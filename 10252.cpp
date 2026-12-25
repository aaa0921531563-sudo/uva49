#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string a,b;
    while(getline(cin,a)&&getline(cin,b)){
        int c1[26]={0};
        int c2[26]={0};
     for(int i=0;i<a.size();i++){
                c1[a[i]-'a']++;
        }
     for(int i=0;i<b.size();i++){
                c2[b[i]-'a']++;
        }
    for(int i=0;i<26;i++){
        int a1=min(c1[i],c2[i]);
        for(int j=0;j<a1;j++)
        cout<<char('a'+i);
    }
    cout<<endl;
    }
    return 0;
}