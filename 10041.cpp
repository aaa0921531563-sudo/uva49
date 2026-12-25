#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){ 
       vector<int> num;
        int don,n;
        cin>>don;
        for(int j=0;j<don;j++)
        {
        cin>>n;
        num.push_back(n);
        }
          sort(num.begin(), num.end());
        int mid=num.size()/2;
        int sum=0;
        for(int i=0;i<num.size();i++){
            sum+=abs(num[i]-num[mid]);
        }
        cout<<sum<<'\n';
    }
   return 0;


}