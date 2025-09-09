#include<iostream>
using namespace std;
 
int main()
{   
    //dividing by zero typess kuch hai...
    int num,den,result=0;
    cout<<"enter:";
    cin>>num>>den;
    try{
        if(den==0)
        throw den;
        result=num/den;//exception
    }
    catch(int x){
        cout<<"EXCEPTION!!!!!"<<endl;
    }
    cout<<"output:"<<result<<endl;
    return 0;
}