#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
       int day;
       cin>>day;
       int days[3651]={0};
       int partys;
       cin>>partys;
       for(int j=0;j<partys;j++){
            int d;
            cin>>d;
            for(int k=d;k<=day;k+=d){
                days[k]=1;
            } 
       }
     
     int cnt=0;
       for(int j=1;j<=day;j++){
        if(j%7!=0&&j%7!=6&&days[j]==1)
        cnt++;}
        cout<<cnt<<'\n';
}
    return 0;
}