#include <iostream>
#include <string>
#include <vector>
using namespace std;

int grid(int r, int c, int n, int m, string ans)
{
    if (r == n - 1 && c == m - 1)
    {
        cout << ans << endl;
        return 1;
    }

    if (r >= n || c >= m)
    {
        return 0;
    }
    // Right
    int val1 = grid(r, c + 1, n, m, ans + "R");
    // Down
    int val2 = grid(r + 1, c, n, m, ans + "D");

    return val1 + val2;
}

int main()
{
    int n = 3;
    int m = 3;
    string ans = "";
    cout << grid(0, 1, n, m, ans);
    return 0;
}