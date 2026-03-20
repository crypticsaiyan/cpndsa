// problem-url: https://codeforces.com/problemset/problem/1791/G1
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
  int t, n, c;
  cin >> t;
  while (t--) {
    cin >> n >> c;
    vector<int> v(n);
    for (int i = 1; i <= n; i++) {
      int x;
      cin >> x;
      v[i - 1] = x + i;
    }
    sort(v.begin(), v.end());
    int ans = 0, temp = 0;
    for (int i = 0; i < n; i++) {
      temp += v[i];
      if (temp > c)
        break;
      else
        ans++;
    }
    cout << ans << endl;
  }
  return 0;
}
