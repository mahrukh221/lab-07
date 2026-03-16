#include <iostream>
using namespace std;

class Currency {
protected:
    double amount;
    string currencyCode;
    string currencySymbol;
    double exchangeRate;

public:
    Currency(double a, string code, string symbol, double rate) {
        amount = a;
        currencyCode = code;
        currencySymbol = symbol;
        exchangeRate = rate;
    }

    virtual double convertToBase() {
        return amount * exchangeRate;
    }

    double convertToTarget(Currency &c) {
        double base = convertToBase();
        return base / c.exchangeRate;
    }

    virtual void displayCurrency() {
        cout << currencyCode <<":"<< currencySymbol << amount << endl;
    }
};

class Dollar : public Currency {
public:
    Dollar(double a) : Currency(a, "USD","$",1.0) {}

    void displayCurrency() {
        cout << "Dollar Amount:$" << amount << endl;
    }
};

class Euro : public Currency {
public:
    Euro(double a) : Currency(a,"EUR","€",3.4) {}

    void displayCurrency() {
        cout << "Euro Amount: €" << amount << endl;
    }
};

class Rupee : public Currency {
public:
    Rupee(double a) : Currency(a, "INR", "Rs", 0.20) {}

    void displayCurrency() {
        cout << "Rupee Amount: Rs " << amount << endl;
    }
};

int main() {
    Dollar d(1200);
    Euro e(43);
    Rupee r(200);

    d.displayCurrency();
    e.displayCurrency();
    r.displayCurrency();

    cout << "Dollar to Euro: " << d.convertToTarget(e) << endl;
    cout << "Euro to Rupee: " << e.convertToTarget(r) << endl;
    cout << "Rupee to Dollar: " << r.convertToTarget(d) << endl;

    return 0;
}
