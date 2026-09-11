#include <bits/stdc++.h>
using namespace std;
map<char, int> pizza;
int n, ans;
int main()
{
    cin >> n;
    while (n--)
    {
        char pizza_size;
        int q;
        cin >> pizza_size >> q;
        pizza[pizza_size] = pizza[pizza_size] + q;
    }
    for (const auto &pair : pizza)
    {
        if (pair.second != 0 && pair.first == 'S')
        {
            ans += pair.second / 6 + bool(pair.second % 6);
        }
        else if (pair.second != 0 && pair.first == 'M')
        {
            ans += pair.second / 8 + bool(pair.second % 8);
        }
        else if (pair.second != 0 && pair.first == 'L')
        {
            ans += pair.second / 12 + bool(pair.second % 12);
        }
    }
    cout << ans;
}