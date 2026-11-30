class Cashier {
public:
unordered_map<int,int>m;
int cnt = 0;
int nth = 0;
int discnt = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

       for(int i =0; i<products.size();i++){
           m[products[i]] = prices[i];
        }
        nth = n;
         discnt = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        cnt++;
        int l = product.size();
        for(int i = 0; i<l;i++){
            bill +=m[product[i]] *amount[i];
        }
        double dicnt  = 0;
        if(cnt % nth == 0){
           dicnt = bill * (discnt/ 100.0);
        }
        return bill - dicnt;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */