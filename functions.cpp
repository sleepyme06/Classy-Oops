#include<iostream>
using namespace std;
class ComplexNo{
    int real;
    int imgaginary;
    public:
    //constructor
    ComplexNo(){}
    ComplexNo(int r,int i){
        real=r;
        imgaginary=i;
    }
    void display(){
        cout<<real<<"+"<<imgaginary<<"i"<<endl;
    }
    int getReal(){
        return real;
    }
    int getImaginary(){
        return imgaginary;
    }
    //function inside the class for one object
    ComplexNo add(ComplexNo &cn){
    int r,i;
    r=real+cn.getReal();
    i=imgaginary+cn.getImaginary();
    return ComplexNo(r,i);}

    ComplexNo add(ComplexNo &cn,ComplexNo&cn1){
    int r,i;
    r=real+cn.getReal()+cn1.getReal();
    i=imgaginary+cn.getImaginary()+cn1.getImaginary();
    return ComplexNo(r,i);
}
};
//outside(normal function)
// ComplexNo add(ComplexNo cn1,ComplexNo cn2){
//     int r,i;
//     r=cn1.getReal()+cn2.getReal();
//     i=cn1.getImaginary()+cn2.getImaginary();
//     ComplexNo temp(r,i);
//     return temp;
// }

void add(ComplexNo cn1,ComplexNo cn2){
    int r,i;
    r=cn1.getReal()+cn2.getReal();
    i=cn1.getImaginary()+cn2.getImaginary();
    ComplexNo temp(r,i);
    temp.display();
}
int main()
{   
    ComplexNo cn1(5,6);
    cn1.display();
    ComplexNo cn2(6,5);
    cn2.display();
    // ComplexNo cn3=add(cn1,cn2); outside
    // ComplexNo cn3=cn1.add(cn2); inside
    ComplexNo cn3(11,11);
    cn3.display();
    // ComplexNo cn4=cn3.add(cn1,cn2);
    // cn4.display();
    //pointer to object  https://www.javatpoint.com/pointer-to-an-object-in-cpp
    // ComplexNo *pt1=&cn4;
    // cout<<pt1<<endl<<"by pointer:"<<endl;
    // pt1->display();
    // can not call cunstructors using pointers
    // pt1=cn3.add(cn1,cn2);
    //$use add by pointer 
    
    return 0;
}