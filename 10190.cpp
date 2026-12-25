#include <iostream>
#include <vector>
using namespace std;
int main() {
    long long n,m;
    while(cin>>n>>m){
        vector<long long> num;
        num.push_back(n);
     if(n<=1 || m<=1){
    cout<<"Boring!\n";
    continue;
}
        else if(m<=1)  cout<<"Boring!"<<'\n'; 
        else {
            bool br=false;
            while(n>0){
                if(n==1) break;
                 if(n%m!=0){
                    br=true;
                    break;
                }    
                num.push_back(n/m);
               
                 n/=m;
            }     
          if(br)
          cout<<"Boring!"<<'\n';
          else {
          for(size_t i=0;i<num.size();i++){
            if(i) cout<<" ";
            cout<<num[i];
          } 
          cout<<'\n';}
}
    }
    return 0;
}

