#include <iostream>
using namespace std;
int main() {
long long s,d;
while(cin>>s>>d){
    long long sum=s,day=0;
    while(day<d){
        day+=sum;
        if(day>=d){
        cout<<sum<<'\n';
        break;
    }
    sum++;
    }

}

return 0;
}
