#include <iostream>
using namespace std;

int main()
{
    string s1 = "ABCBDAB";
    string s2 = "BDCAB";

    int n = s1.size();
    int m = s2.size();

    int dp[100][100];

    // initialize
    for(int i = 0; i <= n; i++)
        dp[i][0] = 0;

    for(int j = 0; j <= m; j++)
        dp[0][j] = 0;

    // build dp table
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(s1[i-1] == s2[j-1])
            {
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else
            {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }

    cout << "Length of LCS = " << dp[n][m];

    return 0;
}
