#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=1;i<=T;i++){
            int a,b;
            cin>>a>>b;
            int sum=0;
    for(int k=a;k<=b;k++){
        if(k%2==1){
            sum+=k;
        }
    }
cout<<"Case"<<" "<<i<<":"<<" "<<sum<<endl;


    }
return 0;

}