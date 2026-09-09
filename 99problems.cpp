#include <bits/stdc++.h>
using namespace std;
int n;
int solver()
{
    if (n <= 100)
        return 99;
    int x = n % 100;
    if (x + 1 == 99 - x)
    {
        return n + (99 - x);
    }
    if (x + 1 > 99 - x)
    {
        return n + (99 - x);
    }
    return n - x - 1;
}
int main()
{
    cin >> n;
    cout << solver();
}