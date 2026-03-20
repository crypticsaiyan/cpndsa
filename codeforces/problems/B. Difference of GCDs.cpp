// problem-url: https://codeforces.com/problemset/problem/1708/B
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
  int t, n, l, r;
  cin >> t;
  while (t--) {
    cin >> n >> l >> r;
    if ((r - l + 1) < n)
      cout << "NO\n";
    else {
      cout << "YES\n";
      for (int i = l; i < l + n; i++)
        cout << i << " ";
      cout << endl;
    }
  }
  return 0;
}
