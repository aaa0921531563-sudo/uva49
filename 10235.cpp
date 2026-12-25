#include <iostream>
#include <vector>
using namespace std;

int main() {  
    vector<bool> prime(1000001, true);
    prime[0] = prime[1] = false;
  for(int i=2;i*i<1000001;i++){
    if(prime[i]){
      for(int j=i*i;j<1000001;j+=i) prime[j]=false;
    }
  }
    long long n;

    while(cin>>n){   
      long long ori=n;
      int rev=0;
      if(prime[n]==false) cout<<n<<" is not prime."<<'\n';
      else{
       while(n>0){
        rev=rev*10+n%10;
        n/=10;
       }
       if(prime[rev]) {
        if(ori==rev) cout<<ori<<" is prime."<<'\n';
        else cout<<ori<<" is emirp."<<'\n';
       }
       else cout<<ori<<" is prime."<<'\n';

      }

    }
    return 0;
}


