class Cashier {
public:
    int dis  ;
    int custmercount = 0 , disNum  ;  
    unordered_map < int , int > shop ;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
    : dis(discount)  , disNum(n) {
         
        for(int i = 0 ; i < products.size() ; i ++){
            shop[products[i]] = prices[i] ; 
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0.0 ; 
        int i = 0 ; 
        for(auto it : product){

            double cur = 1.0*shop[it]*amount[i] ; 
            bill = bill + cur ; 
            i++ ; 
        }
        custmercount ++ ; 

        if(custmercount % disNum == 0){
            bill = (bill * (100 - dis))/100 ; 
        } 
        return bill ; 

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */