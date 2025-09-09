#include<iostream>
using namespace std;
class bakchodi{
    int i;
    public:
    void set(int j){
        i=j;
    }
    void get(){
        cout<<i<<endl;
    }
};
int main()
{   
    bakchodi b;
    bakchodi *B=&b;
    B->set(4);
    B->get();
    return 0;
}