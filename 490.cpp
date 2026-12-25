#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string s;  
    vector<string>  num;   
    while(getline(cin,s)){
        num.push_back(s);  
    }  
    int maxl=0;
    for(int i=0;i<num.size();i++){
        if(num[i].length()>maxl) maxl=num[i].length();
    }
   
    for(int col=0; col<maxl; col++){ 
        for(int row=num.size()-1; row>=0; row--){
            if(col<num[row].length()){
                cout<<num[row][col];
            }
            else cout<<" ";
        } 
     cout<<'\n';
    
    }
   
    
 
   return 0;


}