// problem-url: https://codeforces.com/problemset/problem/1618/C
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
    int g1 = v[0], g2 = v[1];
    for (int i = 0; i < n; i += 2)
      g1 = gcd(g1, v[i]);
    for (int i = 1; i < n; i += 2)
      g2 = gcd(g2, v[i]);
    int flag = 1;
    for (int i = 0; i < n; i += 2)
      if (v[i] % g2 == 0) {
        flag = 0;
        break;
      }
    if (flag)
      cout << g2 << endl;
    else {
      flag = 1;
      for (int i = 1; i < n; i += 2)
        if (v[i] % g1 == 0) {
          flag = 0;
          break;
        }
      if (flag)
        cout << g1 << endl;
      else
        cout << "0\n";
    }
  }
  return 0;
}
