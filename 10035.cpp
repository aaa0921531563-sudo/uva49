#include <iostream>
using namespace std;

int main() {
    int n,t;

    while (cin >> n >>t) {
        if(n==0&&t==0) break;
        int c=0;
        int ct=0;
       while(n>0||t>0){
        int sum=n%10+t%10+c;
        if(sum>=10){
        ct++;
        c=1;
    }
        else c=0;
        
        n/=10;
        t/=10;

       }
    if (ct == 0)
            cout << "No carry operation." << endl;
        else if (ct == 1)
            cout << "1 carry operation." << endl;
        else
            cout <<ct<< " carry operations." << endl;
    }

     

    return 0;
}