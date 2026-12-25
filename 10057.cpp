#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;  
int a[1000000];
int main() {
    int n;
    while(cin>>n){

        for(int j=0;j<n;j++){
            cin>>a[j];            
        }
        sort(a,a+n);
        int mid1 = (n-1)/2;
        int mid2 = n/2;
        int ans3=a[mid2]-a[mid1]+1;
        int cnt = 0;
        for(int k=0;k<n;k++){
            if(a[k] >= a[mid1] && a[k] <= a[mid2]){
          cnt++;
            }   
        }
    cout<<a[mid1]<<" "<<cnt<<" "<<ans3<<'\n';


}
    return 0;
}