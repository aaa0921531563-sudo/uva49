#include <iostream>
#include<cctype>
#include<string>
using namespace std;

int main() {
    string keyboard="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string s;
    while(getline(cin,s)){
        for(char c:s){
            if(c==' ') cout<<' ';
            else {
                c=tolower(c);
                int sit=keyboard.find(c);
                cout<<keyboard[sit-2];
            }
        }
        cout<<'\n';
    }
    return 0;
}



