// problem-url: https://codeforces.com/problemset/problem/1669/F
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
    vi v(n);
    for (auto &x : v)
      cin >> x;
    vi a(n), b(n);
    a[0] = v[0];
    b[n - 1] = v[n - 1];
    for (int i = 1; i < n; i++)
      a[i] = v[i] + a[i - 1];
    for (int i = 1; i < n; i++)
      b[n - 1 - i] = v[n - 1 - i] + b[n - i];
    int i = 0, j = n - 1;
    int x = -1, y = -1;
    while (i < j) {
      if (a[i] == b[j]) {
        x = i;
        y = (n - 1) - j;
        i++;
        j--;
      } else if (a[i] > b[j])
        j--;
      else
        i++;
    }
    cout << x + y + 2 << endl;
  }
  return 0;
}
