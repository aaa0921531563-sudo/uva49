#include <iostream>
using namespace std;

const int MAXN = 500;
long long phi[MAXN + 1];
long long gcdSum[MAXN + 1];
long long ans[MAXN + 1];
int main()
{
    for(int i = 0; i <= MAXN; i++)
        phi[i] = i;

    for(int i = 2; i <= MAXN; i++)
    {
        if(phi[i] == i)
        {
            for(int j = i; j <= MAXN; j += i)
                phi[j] = phi[j] / i * (i - 1);
        }
    }
    for(int i = 1; i <= MAXN; i++)
    {
        for(int j = 2; i * j <= MAXN; j++)
        {
            gcdSum[i * j] += (long long)i * phi[j];
        }
    }
    for(int i = 2; i <= MAXN; i++)
    {
        ans[i] = ans[i - 1] + gcdSum[i];
    }

    int N;
    while(cin >> N && N)
    {
        cout << ans[N] << '\n';
    }

    return 0;
}