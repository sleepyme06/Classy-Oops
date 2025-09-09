#include<iostream>
#include<fstream>
using namespace std;
 
int main()
{
    string name;
    cin>>name;
    int age;
    cin>>age;

    ofstream fo;
    fo.open("trial.txt");
    fo<<name<<endl;
    fo<<age<<endl;
    fo.close();
    cout<<"file written"<<endl;

    // cout<<"reading the file...."<<endl;
    // ifstream fi;
    // fi.open("trial.txt");
    // char c=fi.get();
    // while(!fi.eof()){
    //     cout<<c;
    //     c=fi.get();
    // }
    // fi.close();
    
    return 0;
}