#include <iostream>
#include <string>
#include <algorithm> 
#include <utility>
#include <vector>
using namespace std;
bool cmp(pair<char,int> a, pair<char,int> b){
    if(a.second != b.second)
        return a.second > b.second;

    return a.first < b.first;
}

int main() {
    int n;
    cin >> n;    
    cin.ignore();
    vector<int> cnt(26,0); 

    for(int i=0;i<n;i++){   
        string s;
    getline(cin,s);
   
        for(int j=0;j<s.length();j++){
               if (isalpha(s[j]))
               {
                char c=toupper(s[j]);
                cnt[c-'A']++;
               }
             }}  
        vector<pair<char, int>> v;
        for(int k=0;k<26;k++){
            if(cnt[k]>0)  v.push_back({k+'A', cnt[k]});
            }

            sort(v.begin(), v.end(), cmp);
           for (int j = 0; j < v.size(); j++) {
                    cout<< v[j].first << " " << v[j].second << "\n";
             }
    
    return 0;
}