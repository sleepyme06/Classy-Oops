#include<iostream>
using namespace std;
class Name{

    string name;
    public:
    void set(string n){
        name=n;
    }
    void get()const{
        cout<<name<<endl;
    }
};
int main()
{
    Name shanaya;
    shanaya.set("Shanaya");
    shanaya.get();
    shanaya.set("ari");
    return 0;
}