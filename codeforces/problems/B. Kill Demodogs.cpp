// problem-url: https://codeforces.com/problemset/problem/1731/B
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
static int const MOD = 1e9 + 7;

int32_t main() {
  int t, n;
  cin >> t;
  while (t--) {
    cin >> n;
    cout << (((((n * (n + 1)) % MOD) * (4 * n - 1)) % MOD) * 337) % MOD << endl;
  }
  return 0;
}
