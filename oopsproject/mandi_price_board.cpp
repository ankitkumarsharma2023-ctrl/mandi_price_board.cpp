
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Market;

// Commodity class
class Commodity {
private:
    string name;
    float price;

public:
    Commodity() {
        name = "";
        price = 0;
    }

    Commodity(string n, float p) {
        if (p <= 0)
            throw invalid_argument("Invalid price");

        name = n;
        price = p;
    }

    void input(string n) {
        name = n;

        cout << "Enter price of " << name << ": ";
        cin >> price;

        if (cin.fail() || price <= 0)
            throw invalid_argument("Price must be positive");
    }

    // Overloading > operator
    bool operator>(Commodity c) {
        return price > c.price;
    }

    // Overloading += operator
    void operator+=(float amount) {
        if (price + amount <= 0)
            throw invalid_argument("Invalid updated price");

        price += amount;
    }

    void display() {
        cout << name << "\t" << price << endl;
    }

    friend void comparePrice(Commodity, Market);
};

// Market class
class Market {
private:
    float referencePrice;

public:
    Market(float p) {
        if (p <= 0)
            throw invalid_argument("Invalid reference price");

        referencePrice = p;
    }

    friend void comparePrice(Commodity, Market);
};

// Friend function
void comparePrice(Commodity c, Market m) {

    cout << c.name << " : ";

    if (c.price > m.referencePrice)
        cout << "Above reference price";
    else if (c.price < m.referencePrice)
        cout << "Below reference price";
    else
        cout << "Equal to reference price";

    cout << endl;
}

// PriceBoard class
class PriceBoard {
private:
    Commodity items[3];

public:
    void inputPrices() {
        items[0].input("Tomato");
        items[1].input("Potato");
        items[2].input("Rice");
    }

    void updatePrice() {
        int choice;
        float amount;

        cout << "\n1. Tomato\n2. Potato\n3. Rice\n";
        cout << "Select commodity: ";
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 3)
            throw invalid_argument("Invalid choice");

        cout << "Enter price change: ";
        cin >> amount;

        if (cin.fail())
            throw invalid_argument("Invalid amount");

        items[choice - 1] += amount;

        cout << "Price updated successfully!\n";
    }

    void display(Market m) {

        cout << "\n----- MANDI PRICE BOARD -----\n";
        cout << "Commodity\tPrice\n";

        for (int i = 0; i < 3; i++) {
            items[i].display();
        }

        // Find highest price
        int highest = 0;

        for (int i = 1; i < 3; i++) {
            if (items[i] > items[highest])
                highest = i;
        }

        cout << "\nHighest price: ";
        items[highest].display();

        cout << "\nReference price comparison:\n";

        for (int i = 0; i < 3; i++) {
            comparePrice(items[i], m);
        }
    }
};

// Main function
int main() {

    try {
        float refPrice;

        cout << "Enter reference price: ";
        cin >> refPrice;

        if (cin.fail())
            throw invalid_argument("Invalid input");

        Market m(refPrice);

        PriceBoard board;

        board.inputPrices();

        int choice;

        do {
            cout << "\n1. Display Price Board";
            cout << "\n2. Update Price";
            cout << "\n3. Exit";

            cout << "\nEnter choice: ";
            cin >> choice;

            if (cin.fail())
                throw invalid_argument("Invalid choice");

            if (choice == 1) {
                board.display(m);
            }
            else if (choice == 2) {
                board.updatePrice();
            }
            else if (choice == 3) {
                cout << "Program ended.";
            }
            else {
                cout << "Wrong choice!";
            }

        } while (choice != 3);

    }
    catch (exception& e) {
        cout << "\nError: " << e.what();
    }

    return 0;
}