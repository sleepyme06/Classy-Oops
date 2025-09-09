#include<iostream>
using namespace std;

//class class_name{ attributes(by default private) }object declare(optional);
// class is named grp of prop and funtions
//class start with capital letter and ends with semicolon
//blueprint 
//user defined data type
class Student{
    public:
    string name;
    int age;
    double cgp;
    //constructors
    Student(){}
    Student(string n,int a,double c){
        name=n;
        age=a;
        cgp=c;
    }
};//objects dec(optional)

int main()
{   
    //object dec
    Student s1;//memory stack

    //pointer to object
    Student *s2=new Student();//memory heap--dynamic allocation
    // Student* s2=&s1; static allocation
    Student *s3=new Student("ari",19,10);
    
    //access using dot operator(.)
    //initalize
    s1.name="shanaya";
    s1.age=18;
    //input
    cout<<"enter cgpa:";
    cin>>s1.cgp;
    //output
    cout<<"name:"<<s1.name<<" "<<"age:"<<s1.age<<" "<<"cgpa:"<<s1.cgp<<endl;

    (*s2).name="aarti";
    (*s2).age=18;
    s2->cgp=9.8;//s2->cgp == (*s2).cgp
    cout<<"name:"<<(*s2).name<<" "<<"age:"<<(*s2).age<<" "<<"cgpa:"<<s2->cgp<<endl;
    cout<<"name:"<<(*s3).name<<" "<<"age:"<<(*s3).age<<" "<<"cgpa:"<<s3->cgp<<endl;
    return 0;
}
//pointers college wallah oops video