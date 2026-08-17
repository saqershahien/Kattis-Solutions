#include <bits/stdc++.h>
using namespace std;
vector<string> ch = {
    "xxxxxx...xx...xx...xx...xx...xxxxxx",
    "....x....x....x....x....x....x....x",
    "xxxxx....x....xxxxxxx....x....xxxxx",
    "xxxxx....x....xxxxxx....x....xxxxxx",
    "x...xx...xx...xxxxxx....x....x....x",
    "xxxxxx....x....xxxxx....x....xxxxxx",
    "xxxxxx....x....xxxxxx...xx...xxxxxx",
    "xxxxx....x....x....x....x....x....x",
    "xxxxxx...xx...xxxxxxx...xx...xxxxxx",
    "xxxxxx...xx...xxxxxx....x....xxxxxx",
    ".......x....x..xxxxx..x....x.......",
};
vector<string> matrix(7);
vector<string> ans(7);

int num1;
int num2;
bool add = false;
int main()
{
   // freopen("input.txt", "r", stdin);
    // reading
    for (auto &r : matrix)
    {
        cin >> r;
    }
    int cnt = 0;
    for (int i = 0; i < matrix[0].size(); i += 6)
    {
        string s = "";
        for (int j = 0; j < 7; j++)
        {
            s += matrix[j].substr(i, 5);
        }
        for (int k = 0; k < ch.size(); k++)
        {
            if (s == ch[k])
            {
                if (k == 10)
                {
                    add = true;
                    break;
                }
                if (!add)
                {
                    num1 = (num1 * 10) + k;
                }
                if (add)
                {
                    num2 = (num2 * 10) + k;
                }
            }
        }
    }
   // cout << num1 + num2 << "\n";
    int total = num1 + num2;

    while (total > 0)
    {
        int q = total % 10;
        total = total / 10;
        // cout << ch[q];
        for (int i = 0; i < ans.size(); i++)
        {
            //  cout << ch[q].substr(i*5, 5)<<endl;
            ans[i] = ch[q].substr(i * 5, 5) + "." + ans[i];
        }
    }
    for (auto &x : ans)
    {
        x.pop_back();
    }
    for (auto x : ans)
    {
        cout << x << "\n";
    }
}