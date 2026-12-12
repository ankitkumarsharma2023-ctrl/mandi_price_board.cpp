
#include <iostream>
#include <string>
using namespace std;

class Market;

class Commodity
{
    string name;
    float price;

public:
    Commodity()
    {
        name = "";
        price = 0;
    }

    Commodity(string n, float p)
    {
        if (p <= 0)
            throw "Invalid Price!";

        name = n;
        price = p;
    }

    // Overloading > operator
    bool operator>(Commodity c)
    {
        return price > c.price;
    }

    // Overloading += operator
    void operator+=(float amount)
    {
        if (price + amount <= 0)
            throw "Invalid Price Update!";

        price += amount;
    }

    // Friend function
    friend void comparePrice(Commodity c, Market m);

    void display()
    {
        cout << name << "\t\t" << price << endl;
    }

    float getPrice()
    {
        return price;
    }

    string getName()
    {
        return name;
    }
};

class Market
{
    float referencePrice;

public:
    Market(float p)
    {
        if (p <= 0)
            throw "Invalid Reference Price!";

        referencePrice = p;
    }

    friend void comparePrice(Commodity c, Market m);
};

// Friend function definition
void comparePrice(Commodity c, Market m)
{
    if (c.price > m.referencePrice)
        cout << c.name << " is above reference price." << endl;
    else if (c.price < m.referencePrice)
        cout << c.name << " is below reference price." << endl;
    else
        cout << c.name << " is equal to reference price." << endl;
}

int main()
{
    try
    {
        Commodity c[5] = {
            Commodity("Wheat", 2500),
            Commodity("Rice", 3000),
            Commodity("Maize", 2200),
            Commodity("Mustard", 4500),
            Commodity("Barley", 2000)
        };

        Market m(2800);

        cout << "===== MANDI PRICE BOARD =====" << endl;
        cout << "Commodity\tPrice" << endl;

        for (int i = 0; i < 5; i++)
        {
            c[i].display();
        }

        // Find highest price
        int highest = 0;

        for (int i = 1; i < 5; i++)
        {
            if (c[i] > c[highest])
                highest = i;
        }

        cout << "\nHighest Price Commodity: "
             << c[highest].getName() << endl;

        // Update price using += operator
        c[0] += 100;

        cout << "\nAfter Updating Wheat Price:" << endl;
        c[0].display();

        // Compare with reference price
        cout << "\n===== REFERENCE PRICE COMPARISON =====" << endl;

        for (int i = 0; i < 5; i++)
        {
            comparePrice(c[i], m);
        }
    }
    catch (const char* msg)
    {
        cout << "Error: " << msg << endl;
    }

    return 0;
}










// #include <iostream>
// #include <string>
// #include <stdexcept>
// using namespace std;

// class Market;

// class Commodity
// {
// private:
//     string name;
//     double price;

// public:
//     // Default constructor
//     Commodity()
//     {
//         name = "";
//         price = 0;
//     }

//     // Parameterized constructor
//     Commodity(string n, double p)
//     {
//         if (p <= 0)
//         {
//             throw invalid_argument("Price must be greater than zero!");
//         }

//         name = n;
//         price = p;
//     }

//     // Overloading > operator
//     bool operator>(const Commodity &c) const
//     {
//         return price > c.price;
//     }

//     // Overloading += operator
//     Commodity& operator+=(double amount)
//     {
//         if (price + amount <= 0)
//         {
//             throw invalid_argument("Invalid price update!");
//         }

//         price += amount;
//         return *this;
//     }

//     // Friend function
//     friend void comparePrice(const Commodity &c, const Market &m);

//     // Display function
//     void display() const
//     {
//         cout << name << "\t\t" << price << endl;
//     }

//     string getName() const
//     {
//         return name;
//     }
// };

// class Market
// {
// private:
//     double referencePrice;

// public:
//     Market(double p)
//     {
//         if (p <= 0)
//         {
//             throw invalid_argument("Invalid reference price!");
//         }

//         referencePrice = p;
//     }

//     // Friend function
//     friend void comparePrice(const Commodity &c, const Market &m);
// };

// // Friend function definition
// void comparePrice(const Commodity &c, const Market &m)
// {
//     cout << c.name << " : ";

//     if (c.price > m.referencePrice)
//     {
//         cout << "Above reference price";
//     }
//     else if (c.price < m.referencePrice)
//     {
//         cout << "Below reference price";
//     }
//     else
//     {
//         cout << "Equal to reference price";
//     }

//     cout << endl;
// }

// int main()
// {
//     try
//     {
//         Commodity c[5] = {
//             Commodity("Wheat", 2500),
//             Commodity("Rice", 3000),
//             Commodity("Maize", 2200),
//             Commodity("Mustard", 4500),
//             Commodity("Barley", 2000)
//         };

//         Market m(2800);

//         cout << "========== MANDI PRICE BOARD ==========" << endl;

//         cout << "\nCommodity\tPrice" << endl;
//         cout << "---------------------------------------" << endl;

//         for (int i = 0; i < 5; i++)
//         {
//             c[i].display();
//         }

//         // Finding highest price
//         int highest = 0;

//         for (int i = 1; i < 5; i++)
//         {
//             if (c[i] > c[highest])
//             {
//                 highest = i;
//             }
//         }

//         cout << "\nHighest Price Commodity: "
//              << c[highest].getName() << endl;

//         // Updating price using += operator
//         c[0] += 100;

//         cout << "\nAfter Updating Wheat Price:" << endl;
//         c[0].display();

//         // Comparing prices with market reference price
//         cout << "\n===== REFERENCE PRICE COMPARISON =====" << endl;

//         for (int i = 0; i < 5; i++)
//         {
//             comparePrice(c[i], m);
//         }
//     }
//     catch (const exception &e)
//     {
//         cout << "\nError: " << e.what() << endl;
//     }

//     return 0;
// }