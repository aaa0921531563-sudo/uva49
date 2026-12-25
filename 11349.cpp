#include<iostream>
using namespace std;
int main(){
    int  T;
    cin>>T;
    for(int k=1;k<=T;k++){
        int n;
        char N, eq;
        cin >> N >> eq >> n;
        long long matrix[105][105];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    bool sym=true;
     for (int i = 0; i < n;i++) {
        for (int j = 0; j < n; j++) {
            if(matrix[i][j]<0) {
            sym=false;
        }
        else if(matrix[i][j]!=matrix[n-1-i][n-1-j]){
            sym=false;
                }
                }

    }
    if(sym) cout<<"Test #"<<k<<": Symmetric."<<'\n';
    else cout<<"Test #"<<k<<": Non-symmetric."<<'\n';
    }
   return 0;


}



//Test #1: Symmetric.
//Test #2: Non-symmetric.
