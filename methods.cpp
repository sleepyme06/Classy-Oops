#include<iostream>
// #include"Account.h"
using namespace std;

/*
three ways:
inside the class
outside the class
seperate specification from implementation
*/

class Account{
    private://by default also private
    double balance;
    string name;
    //access these member var within the class

    //getter and setter methods
    public:
    //inside the class
    void set(){
        cout<<"enter balance:";
        cin>>balance;
        // balance=amount;
    }//void set(double amt){balance =amt;}

    void display(){
        cout<<balance<<endl;
    }
    //int get(){return balance;}

    //outside the class
    void deposit(double money);
    int withdraw(double amount);
};

void Account::deposit(double mon){
    balance+=mon;
    display();
}

int Account::withdraw(double mon){
    return balance-=mon;
}

int main()
{
    Account shanaya;
    shanaya.set();//set(100);
    // cout<<shanaya.get()<<endl; or store in var then print..
    shanaya.deposit(325.9);
    shanaya.withdraw(30.2);
    shanaya.display();
    Account aarti;
    aarti.set();
    aarti.display();
    shanaya.display();
    return 0;
}