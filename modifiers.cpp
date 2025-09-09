#include<iostream>
using namespace std;
/*
modifiers
1.public
2.private
3.protect

Public: Interface methods, constructors, destructors, constants that users need access to, and static methods for class-level operations.
Private: Data members (attributes), helper methods, and any internal logic that shouldn’t be exposed.
*/

class Account{
    private://by default also private
    double balance;
    string name;
};

int main()
{
    Account shanaya;
    // shanaya.name="Shanaya_Verma";
    //error because name is a private data member
    return 0;
}