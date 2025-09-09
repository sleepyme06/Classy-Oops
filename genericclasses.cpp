#include<iostream>
using namespace std;
template<typename T>
class Calc{
    public:
    T add(T x, T y){
      return x+y;
    }

    T subtract(T x, T y){
        return x-y;
    }
    
    T multiply(T x,T y){
        return x*y;
    }

};

int main()
{
    Calc<int>ic;
    int a,b;
    cin>>a>>b;
    cout<<"add:"<<ic.add(a,b)<<endl;
    cout<<"subtract:"<<ic.subtract(a,b)<<endl;
    cout<<"multiply:"<<ic.multiply(a,b)<<endl;

    return 0;
}