// #include<iostream>
// using namespace std;
// class Wall{
//     double length;
//     public:
// }
// int main(){

//     Wall W1;

//     return 0;
// }


// #include<iostream>
// using namespace std;
// class youtube{
//     public:
    
//     youtube(){
//         cout<<"video started..."<<endl;
//     }

//     ~youtube(){
//         cout<<"video ended..."<<endl;

//     }
// };
// int main(){
//     youtube v1;
//     cout<<"video playing..."<<endl;

//     return 0;
// }



// #include<iostream>
// using namespace std;

// class demo
// {
//     int num;
//     public:

//     void input(){
//         cout<<"Enter the value of sum : ";
//         cin>>sum;
//     }
// };
// int cube(demo d)
// {
//     return d.num * d.num * d.num;
// }

// int main()
// {
//     demo d1;
//     d1.input();
//     cube(d1);

//     return 0;
// }
// #include <iostream>
// using namespace std;

// class Mobile {
//     string brand, model;
//     float price;

// public:
//     // Parameterized constructor
//     Mobile(string b, string m, float p) {
//         brand = b;
//         model = m;
//         price = p;
//     }

//     void display() {
//         cout << "Brand: " << brand << endl;
//         cout << "Model: " << model << endl;
//         cout << "Price: " << price << endl;
//     }

//     float getPrice() {
//         return price;
//     }
// };

// int main() {
//     Mobile m[5] = {
//         Mobile("Samsung", "S24", 70000),
//         Mobile("Apple", "iPhone 15", 80000),
//         Mobile("Vivo", "V40", 45000),
//         Mobile("OnePlus", "12R", 55000),
//         Mobile("Google", "Pixel 9", 75000)
//     };

//     int max = 0;

//     for (int i = 1; i < 5; i++) {
//         if (m[i].getPrice() > m[max].getPrice())
//             max = i;
//     }

//     cout << "Mobile with highest price:" << endl;
//     m[max].display();

//     return 0;
// }


//                                                                           10/10/2026
//                                                                  Friend Function and this pointer 



// #include <iostream>
// using namespace std;

// class Demo
// {
//     int n;

// public:
//     friend int cube(Demo d);

//     void input()
//     {
//         cout << "Enter the value of n: ";
//         cin >> n;
//     }
// };

// int cube(Demo d)
// {
//     return d.n * d.n * d.n;
// }

// int main()
// {
//     Demo d1;
//     d1.input();

//     cout << "The cube is: " << cube(d1) << endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;

// class Student
// {
//     int rollNumber;

// public:
//     void SetRoll(int rollNumber)
//     {
//         rollNumber = rollNumber;
//     }

//     void display()
//     {
//         cout << "The Roll Number is : " << rollNumber;
//     }
// };

// int main()
// {
//     Student s1;
//     s1.SetRoll(101);
//     s1.display();

//     return 0;
// }


//                                                                          Experiment 10

#include<iostream>
using namespace std;
template 
