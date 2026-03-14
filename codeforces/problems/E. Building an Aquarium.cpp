// problem-url: https://codeforces.com/problemset/problem/1873/E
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
int calc(const vector<int> &v, int h) {
  int ans = 0;
  for (int i = 0; i < v.size(); i++) {
    if (v[i] >= h)
      break;
    ans += (h - v[i]);
  }
  return ans;
}

int32_t main() {
  int t, n, x;
  cin >> t;
  while (t--) {
    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
      cin >> v[i];
    sort(v.begin(), v.end());
    int r = 1e13, l = 1;
    int ans = 1;
    while (l <= r) {
      int mid = l + (r - l) / 2;
      int w = calc(v, mid);
      if (w <= x) {
        ans = mid;
        l = mid + 1;
      } else
        r = mid - 1;
    }
    cout << ans << endl;
  }
  return 0;
}
