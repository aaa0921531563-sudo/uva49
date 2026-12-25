#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
#include <algorithm>
using namespace std;
bool cmp(pair<int,int> a, pair<int,int> b){
    if(a.first != b.first){
        return a.first < b.first;
    }
    else{
        return a.second > b.second;
    }
}
int main() {
    string s;
    bool first = true;
    while(getline(cin,s)){    
        vector<pair<int,int>> v;
        int freq[128]={0};       
        for(int i=0;i<s.length();i++){
                freq[s[i]]++;
        }
        for(int i=0;i<128;i++){
            if(freq[i]>0){
                v.push_back({freq[i],i});
            }
        }
        sort(v.begin(), v.end(), cmp);
        if(!first){
            cout << '\n';
        }
        first = false;
        for(int i=0;i<v.size();i++){
            cout<<v[i].second<<" "<<v[i].first<<'\n';
        }
     
    }

    return 0;
}