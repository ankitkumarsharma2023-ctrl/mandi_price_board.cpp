#include <iostream>
using namespace std;

class Mobile {
    string brand, model;
    float price;

public:
    
    Mobile(string a, string b, float c) {
        brand = a;
        model = b;
        price = c;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: " << price << endl;
    }

    float getPrice() {
        return price;
    }
};

int main() {
    Mobile m[5] = {
        Mobile("Samsung", "S24", 8000),
        Mobile("Oppo", "C25", 72000),
        Mobile("vivo", "T4 5g", 6000),
        Mobile("OnePlus", "12R", 5000),
        Mobile("Iphone", "15 plus", 4000)
    };

    int max = 0;

    for (int i = 1; i < 5; i++) {
        if (m[i].getPrice() > m[max].getPrice())
            max = i;
    }

    cout << "Mobile with highest price:" << endl;
    m[max].display();

    return 0;
}
