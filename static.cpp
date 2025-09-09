#include<iostream>
using namespace std;
 
//static data member belongs to class it doesnot need object to access it
//static member function have direct control over static data member
// non-static private data member without creating an object, it's not possible directly within the standard C++
class Customer{
    string name;
    int accountNo;
    double balance;
    static int count;
    static double totalBalance;
    public:
    Customer(string n,int an,double b){
        name=n;
        accountNo=an;
        balance=b;
        count++;
        totalBalance+=b;
    }

    void display(){
        cout<<name<<" "<<accountNo<<" "<<balance<<endl;
    }

    static void dip(){
        cout<<"count:"<<count<<" "<<" total balance:"<<totalBalance<<endl;
    }
};
int Customer::count=0;
double Customer::totalBalance=0;
int main()
{
    Customer shanaya("shanaya",10283,5000);
    Customer manaya("manaya",10284,4000);
    shanaya.display();
    Customer::dip();
    return 0;
}
/*
In object-oriented design, using public static methods is a common way to provide controlled access to static members. It avoids the need for friend relationships while still allowing other classes to interact with important data, like totalPayroll, in a controlled and encapsulated manne


Static Data Members
A static data member is shared by all instances of a class. It is initialized once and can be accessed without creating an instance of the class.

Declaration:

Static data members must be defined outside the class definition.


Static Member Functions
A static member function can be called on the class itself, rather than on instances of the class. It can only access static data members and static member functions.

Declaration:

Defined within the class, but requires a definition outside the class.

Static Objects
Static objects are created once and exist for the lifetime of the program. They are initialized the first time they are used and destroyed when the program exits.
*/