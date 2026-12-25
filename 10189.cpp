#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, m;
    int tc = 1;

    while (cin >> n >> m)
    {
        if (n == 0 && m == 0)
            break;

        vector<string> field(n);

        for (int i = 0; i < n; i++)
            cin >> field[i];

        if (tc > 1)
            cout << '\n';

        cout << "Field #" << tc++ << ":\n";

        int dx[8] = {-1,-1,-1,0,0,1,1,1};
        int dy[8] = {-1,0,1,-1,1,-1,0,1};

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (field[i][j] == '*')
                {
                    cout << '*';
                }
                else
                {
                    int cnt = 0;

                    for (int k = 0; k < 8; k++)
                    {
                        int nx = i + dx[k];
                        int ny = j + dy[k];

                        if (nx >= 0 && nx < n &&
                            ny >= 0 && ny < m &&
                            field[nx][ny] == '*')
                        {
                            cnt++;
                        }
                    }

                    cout << cnt;
                }
            }

            cout << '\n';
        }
    }

    return 0;
}