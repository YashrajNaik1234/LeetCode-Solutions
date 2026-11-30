class Cashier {
public:
    unordered_map<int, int> price;
    int n, discount;
    int custom_id;
    
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount), custom_id(0) {
        for (int i = 0; i < products.size(); ++i) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++custom_id;
        double ans = 0;
        for (int i = 0; i < product.size(); ++i) {
            ans += price[product[i]] * amount[i];
        }

        if (custom_id % n == 0) ans -= ans * discount / 100;
        return ans;
    }
};
