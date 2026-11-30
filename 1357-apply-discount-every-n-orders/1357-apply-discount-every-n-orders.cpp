class Cashier {
public:
    unordered_map<int,int>price;
    int discount,n,cnt=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount) {
        
        for(int i=0;i<products.size();i++){
            price[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double payment=0;
        cnt++;
        for(int i=0;i<product.size();i++){
            payment+=price[product[i]]*amount[i];
        }
        if(cnt%n==0){
            payment -= payment * discount / 100.0;
        }
        return  payment;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */