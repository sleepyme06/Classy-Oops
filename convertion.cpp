#include<iostream>
using namespace std;
class b;
class a{
    int x;
    public:
    a(){}
    a(int a){
        x=a;
    }
    void display(){
        cout<<x<<endl;
    }
    operator b();
};
class b{
    int y;
    public:
    b(){}
    b(int b){
        y=b;
    }
    void display(){
        cout<<y<<endl;
    }
    operator int(){
        return (y);
    }
    operator a(){
        return a(y);
    }
};

   a:: operator b(){
        return b(x);
    }
int main()
{
    a A(9);
    b B(8);
    int temp=B;//udt to basic
    B=A;//udt to udt
    A=temp;//basic to udt
    A.display();
    B.display();
    return 0;
}