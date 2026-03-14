// problem-url: https://codeforces.com/problemset/problem/1832/B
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
  int t, n, k;
  cin >> t;
  while (t--) {
    cin >> n >> k;
    vector<int> v(n);
    for (auto &x : v)
      cin >> x;
    sort(v.begin(), v.end());
    vector<int> prefix(n + 1);
    prefix[0] = 0;
    for (int i = 1; i <= n; i++)
      prefix[i] = prefix[i - 1] + v[i - 1];
    int ans = 0;
    for (int i = 0; i <= k; i++)
      ans = max(ans, prefix[n - k + i] - prefix[2 * i]);
    cout << ans << endl;
  }
  return 0;
}
