#ifndef _ACCOUNT_
#define _ACCOUNT_
#include<iostream>
#include<string>
using namespace std;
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
    }//void set(double amt){balance =amt;}

    void display(){
        cout<<balance<<endl;
    }
    //int get(){return balance;}

    //outside the class
    void deposit(double money);
    int withdraw(double amount);
};

#endif
// method.cpp jennycs youtube
