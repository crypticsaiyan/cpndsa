// problem-url: https://codeforces.com/problemset/problem/1820/B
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
  int t, n;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    int n = s.size();
    int maxs = 0, temp = 0, c0 = 0, c1 = 0;
    for (int i = 0; i < n; i++) {
      if (s[i] == '1') {
        c1++;
        temp++;
      } else {
        temp = 0;
        c0++;
      }
      maxs = max(maxs, temp);
    }
    int start = 0, end = 0;
    if (c0) {
      for (int i = 0; i < n; i++) {
        if (s[i] == '0')
          break;
        else
          start++;
      }
      for (int i = n - 1; i >= 0; i--) {
        if (s[i] == '0')
          break;
        else
          end++;
      }
    }
    maxs = max(maxs, start + end);
    int ans = (maxs % 2) ? ((maxs + 1) / 2) * ((maxs + 1) / 2)
                         : (maxs / 2) * (maxs / 2 + 1);
    if (c1 == n)
      ans = n * n;
    cout << ans << endl;
  }
  return 0;
}
