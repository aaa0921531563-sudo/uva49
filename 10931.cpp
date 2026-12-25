#include <iostream>
#include<string>
using namespace std;
int main(){
long long n;
while(cin>>n&&n!=0){
    string binary="";
    int sum=0;
    long long a=n;
    while(a>0){
        binary =char(a%2+'0')+binary;
        if(a%2==1)
        sum++;
        a/=2;
    }

    cout << "The parity of " <<binary<< " is " << sum<< " (mod 2)." << endl;
    }
    return 0;
}

