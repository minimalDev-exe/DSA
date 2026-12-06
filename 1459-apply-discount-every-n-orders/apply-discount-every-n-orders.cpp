class Cashier {
public:
    int cnt = 0;
    double disc;
    unordered_map<int,int>m;
    int nn;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0; i<products.size(); i++){
            m[products[i]]=prices[i];
        }
        cnt = 0;
        nn = n;
        disc = ((100.0-discount)/100.0);
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0;
        for(int i=0; i<product.size(); i++){
            bill+=(double)m[product[i]]*amount[i];
        }
        if(cnt%nn==0){
            bill = bill*disc;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */