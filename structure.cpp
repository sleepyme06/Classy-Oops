#include<iostream>
using namespace std;
//defining
struct user{
    //initalising
    
    //by default public
    string firstName;
    string lastName;
    string getStatus() const{
        return status;
    }
    void set(){
        cout<<"enter status:";
        cin>>status;
    }
    void Set(string s){
        status=s;
    }
    private:
    string status;
};

int main()
{   
    user me;
    //access
    me.firstName="shanaya";
    me.lastName="verma";
    me.set();
    cout<<me.firstName<<" "<<me.lastName<<endl<<"status:"<<me.getStatus()<<endl;
    //array
    user mee[10];
    mee[0].firstName="manaya";
    mee[0].Set("silver");
    cout<<mee[0].firstName<<endl<<"stattus:"<<mee[0].getStatus();
    return 0;
    //$$pointer to structure
    user *pt=&me;
    //access using (->) operator
    (*pt).firstName;
    pt->firstName;
    //dynamicstructure
    user *m=new user();
    m->Set("gold");
    cout<<m->getStatus()<<endl;
}