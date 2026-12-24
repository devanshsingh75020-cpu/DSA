class Cashier {
public:
    unordered_map<int,int>mp;
    int dis;
    int N;
    int cnt=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0; i<products.size(); i++){
            mp[products[i]]=prices[i];
        }
        dis=discount;
        N=n;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        for(int i=0; i<amount.size(); i++){
              bill+=(amount[i]*mp[product[i]]);
        }

        cnt++;

        if(cnt % N == 0) {
            bill = bill * (100.0 - dis) / 100.0;
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */