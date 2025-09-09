//gfg copy constructor and destructors in cpp read....
#include<iostream>
using namespace std;
/*
Yes, you can call a constructor inside a method, but not in the way you might call a regular function or method. In C++, constructors are special functions that are automatically invoked when an object is created. You cannot explicitly call a constructor like a regular method; instead, you create a new object, which implicitly calls the constructor

Creating an Object Inside a Method:
When you create an object inside a method, the constructor is automatically invoked to initialize the object

Delegating Constructors:

Using Constructors in Dynamic Allocation:
*/

class Car{
    public:
    string name;
    int seats;
    int price;
    //default constructor exits even when it is not declared and not any other is cronstrucot is created too.
    Car(){cout<<"default"<<endl;}//default constructor

    //order of parameter in this constructor matter
    //only two or one paramter is also valid
    //we can overwrite the values too..
    //mutiple constructor possible with diff no and order of var 
    //inside and outside the class
    //class_name(){}
    Car(string s,int se,int p){//parametric constructor
        cout<<"parameter"<<endl;
        name=s;
        seats=se;
        price=p;
    }

    //copy constructor
    Car(Car& c){
        cout<<"copy"<<endl;
        name=c.name;
        seats=c.seats;
        price=c.price;
    }

    //inside
    //Car() {}

    //outside
    Car(string name);
};

Car::Car(string name) {
   this-> name=name;
}

void print(Car ca)
{
    cout<<"hello"<<endl;
    cout<<ca.name<<" "<<ca.seats<<" "<<ca.price<<endl;
}
int main()
{
    //constructor calling

    // Car honda("HondaCity",5,1200000);
    // cout<<honda.name<<" "<<honda.seats<<" "<<honda.price<<endl;
    // // print(honda);

    Car swift;
   swift.name="SwiftDezire";
   swift.seats=5;
   swift.price=600000;
   cout<<swift.name<<" "<<swift.seats<<" "<<swift.price<<endl;

    // honda.price=1500000;//overwritting..
    // cout<<"after:"<<honda.name<<" "<<honda.seats<<" "<<honda.price<<endl;

    // Car porshe=swift; //deep copy
    Car porshe(swift);//deep copy
    print(porshe);
    porshe.name="porshe";
    print(porshe);

    // Car maruti("maruti");
    // // print(maruti);
    // maruti.seats=5;maruti.price=000;
    // cout<<maruti.name<<" "<<maruti.seats<<" "<<maruti.price<<endl;

    //$$move constructors,result two copy???
    return 0;
}
//destructors ~class_name(){}