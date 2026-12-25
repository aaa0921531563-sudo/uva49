#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){

   vector<int> fib;
   fib.push_back(1);
   fib.push_back(2); 
  while(fib.back() <= 100000000){
    fib.push_back(fib[fib.size()-1] + fib[fib.size()-2]);
}
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
    int num;
    cin>>num;
    int old=num;
   string ans="";
   int pos;

    for(int j=fib.size()-1;j>=0;j--){
        if(fib[j] <= num){
            pos = j;
            break;
        }
    }
    for(int j=pos;j>=0;j--){
        if(fib[j]<=num){
            ans+='1';
            num-=fib[j];
        }
        else{
            ans+='0';
        }
    }
    cout<<old<<" = "<<ans<<" (fib)"<<'\n';

  }
   return 0;


}