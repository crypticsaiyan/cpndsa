// problem-url: https://codeforces.com/problemset/problem/1631/B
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
    cin >> n;
    vector<int> v(n);
    for (auto &x : v)
      cin >> x;
    int base = v[n - 1];
    int i = n - 2;
    int ans = 0;
    while (i >= 0) {
      if (v[i] != base) {
        ans++;
        i = n - 1 - 2 * (n - 1 - i);
      } else
        i--;
    }
    cout << ans << endl;
  }
  return 0;
}
