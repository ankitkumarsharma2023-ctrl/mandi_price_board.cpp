//                                                           QUESTION NO 1
// #include<iostream>
// using namespace std;

// class BankAccount
// {
// private:
//     int acc_no;
//     string name;
//     float balance;

// public:
//     BankAccount()
//     {
//         acc_no = 100001;
//         name = "Ankit Kumar Sharma";
//         balance = 10000;
//     }

//     void deposit()
//     {
//         balance = balance + 5000;
//         cout << "Deposited: 5000" << endl;
//     }

//     void withdraw()
//     {
//         if(balance >= 2000)
//         {
//             balance = balance - 2000;
//             cout << "Withdrawn: 2000" << endl;
//         }
//         else
//             cout << "Insufficient Balance" << endl;
//     }

//     void display()
//     {
//         cout << "\nAccount Number: " << acc_no << endl;
//         cout << "Account Holder: " << name << endl;
//         cout << "Available Balance: " << balance << endl;
//     }
// };

// int main()
// {
//     BankAccount b;

//     b.deposit();
//     b.withdraw();
//     b.display();

//     return 0;
// }


//                                                         QUESTION NO 2


// #include<iostream>
// using namespace std;

// class Employee
// {
//     public:
//         int id;
//         string name;

//         void input()
//         {
//             cout<<"Enter ID: ";
//             cin>>id;
//             cout<<"Enter Name: ";
//             cin>>name;
//         }

//         void display()
//         {
//             cout<<"ID: "<<id<<endl;
//             cout<<"Name: "<<name<<endl;
//         }
// };

// class PermanentEmployee : public Employee
// {
//     public:
//         void salary()
//         {
//             display();
//             cout<<"Salary: "<<28000<<endl;
//         }
// };

// class ContractEmployee : public Employee
// {
//     public:
//         void salary()
//         {
//             display();
//             cout<<"Salary: "<<10000<<endl;
//         }
// };

// int main()
// {
//     PermanentEmployee p;
//     ContractEmployee c;

//     cout<<"Permanent Employee"<<endl;
//     p.input();
//     p.salary();

//     cout<<"\nContract Employee"<<endl;
//     c.input();
//     c.salary();

//     return 0;
// }


//                                                      QUESTION NO 4

#include<iostream>
using namespace std;
class cab
{
    public:
    virtual void fare(int km,int wait)=0;
};
class mini : public cab
{
    public:
        void fare(int km, int wait)
        {
            cout<<"Mini Fare: "<<km*10+wait*2+50<<endl;
        }
};
class sedan : public cab
{
    public:
        void fare(int km, int wait)
        {
            cout<<"Sedan Fare: "<<km*15+wait*2+70<<endl;
        }
};
class SUV :