#include<iostream>
using namespace std;
void check(int v){
    if(v>10) throw "high";
    if(v<0) throw -1;
    throw 2.5;
}
int main()
{
    try{
        check(15);
    }
    catch (const char* s){
        cout<<s<<endl;
    }
    catch(...){
        cout<<"EEEEE!!"<<endl;
    }
    try{
        check(5);
    }
    catch (string s){
        cout<<s<<endl;
    }
    catch(...){
        cout<<"EEEEE!!"<<endl;
    }
    return 0;
}