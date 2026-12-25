#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include<map>
#include<sstream>
using namespace std;

int main() {
    int n;
    cin>>n;   
    cin.ignore();  
    map<string,int> country ;
    for(int i=0;i<n;i++){
        string s;
        getline(cin,s);
     
        int pos=s.find(' ');
        string c=s.substr(0,pos);;
        country[c]++;
    }
    for(auto p:country){
    cout << p.first << ' ' << p.second << '\n';
    }   
    return 0;
}