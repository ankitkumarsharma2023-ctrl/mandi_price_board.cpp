// #include<iostream>
// using namespace std;
// class A {
//     public:
//     void displayA()
//     {
//         cout<<"base class" <<endl;

//     }
    

// };
// class B : public A
// {
//     public:
//     void displayB()
//     {
//         cout<<"derived class" <<endl;

//     }
// };
// int main()
// {
//     B obj;
//     obj.displayA();
//     obj.displayB();
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int a = 10;
//     int *ptr= new int(100);
//     cout<<a<<endl;
//     cout<<*ptr<<endl;
//     delete ptr;
//     cout<<*ptr<<endl;
// }


// #include<iostream>
// using namespace std;
// class hello{
//     public:
//     int value;
//     hello(int a)
//     {
//         value=a;
//     }
//     hello(hello& ss)
//     {
//         value=ss.value;
//         cout<<value<<"copy constructor"<<endl;
//     }
    
// };

//     int main()
// {
//     hello s1(10);

// }


// #include<iostream>
// using namespace std;
// class hello{
//     private:
//     int a=10;
//     friend void hi(hello);
// };
// void hi(hello ss)
// {
//     ss.a=0;
//     cout<<ss.a<<endl;
// }
// int main()
// {
//     hello s1;
//     hi(s1);
// }


// #include<iostream>
// using namespace std;
// class hello{
//     private:
//     int a=10;
//     // friend void hi(hello);
//     friend class hello2;
// };
// class hello2{
//     public:
//     void hi(hello ss)
//     {
//         ss.a=100;
//         cout<<ss.a<<endl;
//     }
// };
// int main()
// {
//     hello s1;
//     hello2 s2;
//     s2.hi(s1);
// }


// #include<iostream>
// using namespace std;
// class A{
//     public:
//     void student(int roll){
//         cout<<roll<<endl;
//     }
// };
// class B : public A{
//     public:
//     void student2(int fee){
//         cout<<fee<<endl;
//     }
// };
// int main(){
//     B s1;
//     s1.student(55);
//     s1.student2(4444);
// }
//                                FUNCTION OVERRIDE


// #include<iostream>
// using namespace std;
// class hello{
//     public:
//     virtual void hi()
//     {
//         cout<<"main function"<<endl;
//     }
// };
// class hello2:public hello{
//     public:
//     void hi() override
//     {
//         cout<<"child of hello"<<endl;
//     }
// };
// int main(){
//     hello*s1;
//     hello2 s2;
//     s1=&s2;
//     s1->hi();
// }


// #include<iostream>
// using namespace std;
// class hello{
//     private:
//     int a=10;
//     friend void hi(hello);

// };
// void hi (hello ss)
// {
//     cout<<ss.a<<endl;
// }
// int main()
// {
//     hello s1;
//     hello s2;
//     hi(s1);
// }

// #include<iostream>
// using namespace std;
// class hello
// {

//     public:
//     virtual void hi()
//     {
//         cout<<"parent class"<<endl;
//     }
// };
// class hello2:public hello{
//     public:
//         void hi() override
//         {
//             cout<<"This is a child of hello"<<endl;
//         }
// };
// int main()
// {
//     hello* s1;
//     hello2 s2;
//     s1=&s2;
//     s1->hi();
// }

//                                                                                       UNIT-4


// #include<iostream>
// #include<fstream>
// using namespace std;

// int main()
// {
//     ofstream s1("section_A.txt");
//     s1<<"hello this is a text of section A"<<endl;
// }
       
// #include<fstream>
// using namespace std;

// #include<iostream>
// int main()
// {
//     string name,surname,roll,city,
//     cout<<"Enter your name"<<endl;
//     cin>>name;
//     cout<<"Enter your surname"<<endl;
//     cin>>surname;
//     cout<<"Enter your city"<<endl;
//     cin>>city;
//     cout<<"Enter your roll number"<<endl;
//     cin>>roll;
//     ofstream s1("section_A.txt");
//     s1<<"hello this is a text of section A"<<endl;
// }

// #include<iostream>
// using namespace std;
// class hello{
//     public:
//     virtual void hi(int a,int b)
//     {
//         cout<<a+b<<endl;
//         cout<<"parent class"<<endl;
//     }
// };
// class hello2:public hello{
//     public:
//     void hi(int a, int b)override
//     {
        
//     }
// }



//                              OPERATOR OVERLOADING 
// #include<iostream>
// using namespace std;
// class hello{
//     public:
//         int num;
//         hello(int a)
//         {
//             num=a;
//         }
//         void operator++()
//         {
//             ++num;
//         }
//         void hi()
//         {
//             cout<<"This is the updated value of num "<<num<<endl;
//         }
// };
// int main()
// {
//     hello s1(100);
//     ++s1;
//     s1.hi();
// }



// #include<iostream>
// using namespace std;
// class hello
// {
//     public:
//         int num;
//         void hi()
//         {
//             cout<<"enter the number"<<endl;
//             cin>>num;
//         }
//         bool operator <(hello ss)
//         {
//             return num<ss.num;
//         }
//         int hi2()
//         {
//             return num;
//         }
// };
// int main()
// {
//     hello s1,s2;
//     s1.hi();
//     s2.hi();
//     if(s1<s2)
//     {
//         cout<<"smallet number is "<<s1.hi2()<<endl;
//     }
//     else
//     {
//         cout<<"smallet number is "<<s2.hi2()<<endl;
//     }
// }


// #include<iostream>
// using namespace std;
// class hello{
//     public:
//         virtual void hi()
//         {
//             cout<<"this is a parent class"<<endl;

//         }
// };
// class hello2:public hello{
//     public:
//          void hi()override{
//             cout<<"this is a parent class"<<endl;
//          }
// };
// int main()
// {
//     hello* s1;
//     hello2 s2;
//     s1->hi();
// }

// #include<iostream>
// using namespace std;
// class hello{
//     public:
//         virtual void hi()=0;
// };
// class hello2:public hello{
//     public:
//         void hi()override
//         {
             
//         }
// };




//  #include<iostream>
//  using namespace std;
//  class bankaccount;
//  {
//     private:
//     int account_number;
//     string name;
//     float balance;

//     public:
//     bank account()
//     {
//         account number = 1001;
//         name ="Ankit";
//         balance = 10000;
//     }
//     void deposit()
//     {
//         balance = 5000;
//     }
//     void withdraw()
//     {
//         if(balance=>2000)
//         balance = 2000;
//         else
//         cout<<"insufficient balance";

//     }
//     void display()
//     {
        
//     }
//  }