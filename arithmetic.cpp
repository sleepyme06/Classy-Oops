#include<iostream>
using namespace std;
class arithmetic{
    int a,b;
    public:
    arithmetic(){}
    arithmetic(int x,int y){
        a=x;
        b=y;
    }
    void diplay(){
        cout<<a<<b<<endl;
    }

    void operator-(arithmetic &q){
        a-=q.a;
        b-=q.b;
    }
    friend arithmetic operator+(arithmetic &q,arithmetic &e);
 
};
    arithmetic operator+(arithmetic &q,arithmetic &e){
        arithmetic w;
        w.a=q.a+e.a;
        w.b=q.b+e.b;
        return w;
    }
int main()
{   
    arithmetic u1(9,8);
    arithmetic u2(8,9);
    arithmetic u3;
    u3=operator+(u1,u2);
    u3.diplay();
    u1-u2;
    u1.diplay();
    return 0;
}