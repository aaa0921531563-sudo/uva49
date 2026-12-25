#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;  
    bool open=true;
 while(getline(cin,s)){
    string news;     
  
    for(int i=0;i<s.length();i++){
  
        if(s[i]!='\"')
        {   
            news.push_back(s[i]);
        }
        else if(open) 
        {
            news.push_back('`');
            news.push_back('`');
            open=false;
        }
        else 
        {
            news.push_back('\'');
            news.push_back('\'');
            open=true;
        }   
    }
    cout<<news<<'\n';

}
   return 0;


}