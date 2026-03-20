#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fo(i, n) for (int i = 0; i < n; i++)
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pv(v)         \
  for (auto x : v)    \
  {                   \
    cout << x << " "; \
  }                   \
  cout << endl
#define pa(i, n, arr)         \
  for (int i = 0; i < n; i++) \
  {                           \
    cout << arr[i] << " ";    \
  }                           \
  cout << endl
#define vi vector<int>

// string str; getline(cin, str);

int32_t main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  cout.tie(NULL);
  int t;
  cin >> t;
  while (t--)
  {
    int a, b, c, m;
    cin >> a >> b >> c >> m;
    int a1, b1, c1, ab, bc, ca, abc;
    abc = m / lcm(a, lcm(b, c));
    bc = m / lcm(b, c) - abc;
    ab = m / lcm(a, b) - abc;
    ca = m / lcm(c, a) - abc;
    a1 = m / a - ab - ca - abc;
    b1 = m / b - ab - bc - abc;
    c1 = m / c - bc - ca - abc;
    cout << a1 * 6 + (ab + ca) * 3 + abc * 2 << " " << b1 * 6 + (bc + ab) * 3 + abc * 2 << " " << c1 * 6 + (bc + ca) * 3 + abc * 2 << endl;
  }
  return 0;
}