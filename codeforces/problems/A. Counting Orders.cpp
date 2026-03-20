// problem-url: https://codeforces.com/problemset/problem/1827/A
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
static const int MOD = 1e9 + 7;

int32_t main() {
  int t, n;
  cin >> t;
  while (t--) {
    cin >> n;
    vector<int> a(n), b(n);
    for (auto &x : a)
      cin >> x;
    for (auto &x : b)
      cin >> x;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    long long ans = 1;
    for (int i = 0; i < n; i++) {
      int k = lower_bound(b.begin(), b.end(), a[i]) - b.begin() - i;
      if (k <= 0) {
        ans = 0;
        break;
      }
      ans = (ans * k) % MOD;
    }
    cout << ans % MOD << endl;
  }
  return 0;
}
