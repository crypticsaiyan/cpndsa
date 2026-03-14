// problem-url: https://codeforces.com/problemset/problem/1850/E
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
    for (auto &x : v)
      cin >> x;
    int h = 1e9, l = 1;
    while (l <= h) {
      int mid = l + (h - l) / 2;
      int curr = 0;
      for (int i = 0; i < n; i++) {
        curr += (v[i] + mid) * (v[i] + mid);
        if (curr > c)
          break;
      }
      if (curr == c) {
        cout << mid / 2 << endl;
        break;
      } else if (curr > c)
        h = mid - 1;
      else
        l = mid + 1;
    }
  }
  return 0;
}
