#include <bits/stdc++.h>
using namespace std;
const string nl = "\n";
int main()
{
   // freopen("input.txt", "r", stdin);
    int n;
    string s;
    cin >> n >> s;
    bool l, v, lv;
    l = v = lv = false;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'l')
        {
            l = true;
            if (i + 1 < n && s[i + 1] == 'v')
            {
                lv = true;
            }
        }
        else if (s[i] == 'v')
        {
            v = true;
        }
    }
    if (lv){
        cout << 0;
    }
    else if (l || v){
        cout << 1;
    }
    else{
        cout <<2;
    }
    return 0;
}
