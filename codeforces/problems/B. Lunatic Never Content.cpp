// problem-url: https://codeforces.com/problemset/problem/1826/B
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
    int ans = abs(v[0] - v[n - 1]);
    for (int i = 0; i < n / 2; i++)
      ans = gcd(abs(v[i] - v[n - i - 1]), ans);
    cout << ans << endl;
  }
  return 0;
}
