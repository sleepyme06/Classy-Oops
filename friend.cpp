#include<iostream>
#include<algorithm>
using namespace std;
class b;//forward declartion
class a{
    int x;
    public:
    a(int a){
        x=a;
    }
    friend int sum(a&,b&);
};
class b{
    int y;
    public:
    b(int b){
        y=b;
    }
    friend int sum(a&,b&);
};

int sum(a &c,b &d){
    return c.x+d.y;
}

int main()
{
    a A(9);
    b B(8);
    cout<<sum(A,B);
    return 0;
}