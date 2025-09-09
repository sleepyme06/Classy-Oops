#include<iostream>
using namespace std;
class ComplexNo{
    int real,img;
    public:
    ComplexNo(){}
    ComplexNo(int r,int i){
        real=r;
        img=i;
    }
    void print(){
        cout<<real<<"+"<<img<<"i"<<endl;
    }

    ComplexNo operator +(ComplexNo c){
        ComplexNo temp;
        temp.real=real+c.real;
        temp.img=img+c.img;
        return temp;
    }
};
int main()
{   ComplexNo c1(5,4);
    ComplexNo c2(4,5);
    ComplexNo c3;
    c1.print();
    c2.print();
    c3=c1+c2;
    c3.print();
    return 0;
}