#include<iostream>
#include<vector>
using namespace std;
//arrays with in class or array of objects(array of class)
class Student{
    
    string name;
    int age;
    double cgp;
    public:
    Student (string n,int a,double c){
        name=n;
        age=a;
        cgp =c;
    }
    Student(){}
    void display(){
        cout<<"name:"<<name<<" "<<"age:"<<age<<endl;
    }
};

int main()
{
    Student na[3];//{class_name(value)}//constructor
    na[0]=Student("arr",18,9.00);
    na[0].display();

    vector<Student>names;
    names.push_back(Student("manaya",17,9.00));
    names[0].display();
    
    // Default Constructor: Automatically called when you create an array of objects.
    // Parameterized Constructor: Requires initialization or usage of a vector for flexibility.
    // No Default Constructor: Causes compilation errors when creating an array of objects without initial values.
    return 0;
}
/*
if there is no default constuctor there is only parameterised constructor then Student na[3]; is invalid butvector<Student>names; this is valid why

the compiler needs to default-construct three Student objects—one for each element. If your class only provides a parameterized constructor and no default constructor, the compiler won't know how to create these objects without explicit parameters, making the declaration invalid.


you are creating an empty vector. No Student objects are constructed at the moment of declaration, so the default constructor is not required.You only create Student objects when you actually add them to the vector (using, for example, push_back), and then you can use the parameterized constructor at that point.
*/