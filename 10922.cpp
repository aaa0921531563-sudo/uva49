#include <iostream>
#include<cmath>
#include<cctype>
#include<string>
using namespace std;

int main() {
    string s;
    string olds;
    while(cin>>s&&s!="0"){
        olds=s;
        int sum=0;
        for(int i=0;i<s.length();i++){
            sum+=s[i]-'0';
        }
        if(sum%9!=0) cout<<olds<<" is not a multiple of 9.\n";
        else {
            int degree=1;
            int sum2=sum;   
            s=to_string(sum2);
            while(sum2!=9){
                sum2=0;
                for(int i=0;i<s.length();i++){
                    sum2+=s[i]-'0';
                }
                s=to_string(sum2);
                degree++;
            }
            cout<<olds<<" is a multiple of 9 and has 9-degree "<<degree<<".\n";
        }

    }
    return 0;
}


