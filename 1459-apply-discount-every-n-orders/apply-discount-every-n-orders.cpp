class Cashier {
public:
    int n;
    int discount;
    int customerNum = 0;
    map<int,int> mp;   
      
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for(int i=0; i<products.size(); i++){
            mp[products[i]] = prices[i];
        }

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customerNum++;
        //first get the total of the basket
        double bill = 0;
        for(int i=0; i<product.size(); i++){
            bill += mp[product[i]]*amount[i];
        }

        //check if the customer is eligible for the discount
        if(customerNum%n == 0){
            bill = bill*((100-discount)/100.0);
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */