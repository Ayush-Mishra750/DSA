class Cashier {
private:
    int n, discount;
    int customerCount = 0;
    unordered_map<int, int> mpp;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            mpp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            bill += mpp[product[i]] * amount[i];
        }

        customerCount++;

        if (customerCount % n == 0) {
            bill = bill * (100 - discount) / 100.0;
        }

        return bill;
    }
};