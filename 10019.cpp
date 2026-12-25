#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        int x=t,y=t;
        int cnt=0;
        while(x>0){
            if(x%2==1) cnt++;
            x/=2;
        }
        int a=1;
        int b=0;
        while(y>0){
            int dig=y%10;
            b+=dig*a;
            a*=16;
            y/=10;
        }
           int cnt2=0;
        while(b>0){
            if(b%2==1) cnt2++;
            b/=2;
        }
        cout<<cnt<<" "<<cnt2<<'\n';
    }

    return 0;
}