#include <bits/stdc++.h>
#include <cmath>
using namespace std;

int sum( int a,int b , int  c){
    return pow(a+b,2) +2*c ;
}
int main (){
    int a,b,c;
    cout<<"enter the values of a = ";
    cin>>a;
    cout<<"enter the values of  b = ";
    cin>>b;
    cout<<"enter the values of  c = ";
    cin>>c;
    cout<<sum(a,b,c);

}