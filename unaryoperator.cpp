#include<iostream>
using namespace std;
class unary{
    int a,b;
    public:
    unary(int x,int y){
        a=x;
        b=y;
    }
    void diplay(){
        cout<<a<<b<<endl;
    }

    void operator!(){
        a=!a;b=!b;
    }
    void operator++(){
        ++a;
        ++b;
    }
    void operator++(int){
        a++;
        b++;
    }
    friend void  operator-(unary &g);
};
    void operator -(unary &g){
        g.a=-g.a;
        g.b=-g.b;
    }
int main()
{   
    unary u1(9,-8);
    u1.diplay();
    operator-(u1);
    u1.diplay();
    !u1;
    u1.diplay();
    ++u1;
    u1.diplay();
    u1++;
    u1.diplay();
    return 0;
}