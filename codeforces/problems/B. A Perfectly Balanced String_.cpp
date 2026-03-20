// problem-url: https://codeforces.com/problemset/problem/1673/B
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fo(i, n) for (int i = 0; i < n; i++)
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pv(v)                                                                  \
  for (auto x : v) {                                                           \
    cout << x << " ";                                                          \
  }                                                                            \
  cout << endl
#define pa(i, n, arr)                                                          \
  for (int i = 0; i < n; i++) {                                                \
    cout << arr[i] << " ";                                                     \
  }                                                                            \
  cout << endl
#define vi vector<int>

// string str; getline(cin, str);

int32_t main() {
  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    map<char, int> mp;
    for (int i = 0; i < s.size(); i++)
      mp[s[i]]++;
    int diff = mp.size();
    mp.clear();
    int flag = 0;
    string base = s.substr(0, diff);
    for (int i = 0; i < diff; i++)
      if (mp[base[i]]) {
        flag = 1;
        break;
      }
    for (int i = diff; i < s.size(); i += diff)
      if (i + diff >= s.size()) {
        if (s.substr(i) != base.substr(0, s.substr(i).size())) {
          flag = 1;
          break;
        }
      } else if (s.substr(i, diff) != base.substr(0, diff)) {
        flag = 1;
        break;
      }
    if (flag)
      cout << "NO\n";
    else
      cout << "YES\n";
  }
  return 0;
}
