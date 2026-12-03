class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // Assign unique group IDs to items without a group (group[i] == -1)
        int nextGroupId = m;
        vector<vector<int>> groupToItems(n + m);  // Maps group ID to list of items in that group
        vector<int> itemInDegree(n);              // In-degree for item-level topological sort
        vector<int> groupInDegree(n + m);         // In-degree for group-level topological sort
        vector<vector<int>> itemAdjList(n);       // Adjacency list for item dependencies within same group
        vector<vector<int>> groupAdjList(n + m);  // Adjacency list for group dependencies
      
        // Assign items to groups, creating new groups for ungrouped items
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = nextGroupId++;
            }
            groupToItems[group[i]].push_back(i);
        }
      
        // Build dependency graphs for both items and groups
        for (int currentItem = 0; currentItem < n; ++currentItem) {
            for (int prerequisiteItem : beforeItems[currentItem]) {
                if (group[currentItem] == group[prerequisiteItem]) {
                    // Same group: create item-level dependency
                    ++itemInDegree[currentItem];
                    itemAdjList[prerequisiteItem].push_back(currentItem);
                } else {
                    // Different groups: create group-level dependency
                    ++groupInDegree[group[currentItem]];
                    groupAdjList[group[prerequisiteItem]].push_back(group[currentItem]);
                }
            }
        }
      
        // Create list of all group IDs for topological sorting
        vector<int> allGroups(n + m);
        iota(allGroups.begin(), allGroups.end(), 0);
      
        // Lambda function to perform topological sort using Kahn's algorithm
        auto topologicalSort = [](vector<vector<int>>& adjacencyList, 
                                  vector<int>& inDegree, 
                                  vector<int>& nodes) -> vector<int> {
            queue<int> zeroInDegreeQueue;
          
            // Find all nodes with in-degree 0
            for (int& node : nodes) {
                if (inDegree[node] == 0) {
                    zeroInDegreeQueue.push(node);
                }
            }
          
            vector<int> sortedOrder;
          
            // Process nodes in topological order
            while (!zeroInDegreeQueue.empty()) {
                int currentNode = zeroInDegreeQueue.front();
                zeroInDegreeQueue.pop();
                sortedOrder.push_back(currentNode);
              
                // Decrease in-degree of neighbors
                for (int& neighbor : adjacencyList[currentNode]) {
                    if (--inDegree[neighbor] == 0) {
                        zeroInDegreeQueue.push(neighbor);
                    }
                }
            }
          
            // Return empty vector if cycle detected (not all nodes processed)
            return sortedOrder.size() == nodes.size() ? sortedOrder : vector<int>();
        };
      
        // Sort groups topologically
        vector<int> sortedGroups = topologicalSort(groupAdjList, groupInDegree, allGroups);
        if (sortedGroups.empty()) {
            return vector<int>();  // Cycle detected in group dependencies
        }
      
        // Sort items within each group and build final result
        vector<int> result;
        for (int& groupId : sortedGroups) {
            vector<int> itemsInGroup = groupToItems[groupId];
            vector<int> sortedItemsInGroup = topologicalSort(itemAdjList, itemInDegree, itemsInGroup);
          
            // Check if all items in the group were successfully sorted
            if (itemsInGroup.size() != sortedItemsInGroup.size()) {
                return vector<int>();  // Cycle detected in item dependencies
            }
          
            // Append sorted items to final result
            result.insert(result.end(), sortedItemsInGroup.begin(), sortedItemsInGroup.end());
        }
      
        return result;
    }
};
