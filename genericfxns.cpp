#include<iostream>
using namespace std;
template<class T>
T add(T x, T y){
    return x+y;
}

template<typename T>
T subtract(T x, T y){
    return x-y;
}

int main()
{
    cout<<add(2,3)<<endl;
    cout<<add<float>(9.1,0.9)<<endl;
    return 0;
}