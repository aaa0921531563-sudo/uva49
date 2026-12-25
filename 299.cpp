#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l,cnt=0;
        cin>>l;
        int s[l];
        for(int j=0;j<l;j++){
            cin>>s[j];
        }
       for(int i=0;i<l-1;i++)
            for(int j=0;j<l-1-i;j++){
                if(s[j] > s[j+1])
            {   
                swap(s[j],s[j+1]);
                cnt++;
            }
            }
        cout<<"Optimal train swapping takes "<<cnt<<" swaps."<<'\n';
    }
 
   return 0;


}



//Optimal train swapping takes 1 swaps.
//Optimal train swapping takes 6 swaps.
//Optimal train swapping takes 1 swaps.
