#include <iostream>
using namespace std;
int main() {
int n;
while(cin>>n){
    int empty=n;
    int sum=n;
    while(empty>=3){
        int change =empty/3;
        sum+=change;
        empty=empty%3+change;
    }
    if(empty==2) sum++;
    cout<<sum<<'\n';;
}


    return 0;
}




//可以用cout<<n+n/2;
