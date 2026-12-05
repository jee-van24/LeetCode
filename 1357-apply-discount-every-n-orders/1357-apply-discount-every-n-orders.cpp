class Cashier {
public:
    unordered_map<int,int>ProductPrices;
    int customer=0;
    int N;
    int dis;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<products.size();i++){
            ProductPrices[products[i]]=prices[i];
        }
        N=n;
        dis=discount;

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        double res=0;
        for(int i=0;i<product.size();i++){
            int price=ProductPrices[product[i]];
            int number=amount[i];
            res+=price*number;
        }
        if(customer%N==0){
            res=res*((100.0-dis)/100.0);
        }
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */