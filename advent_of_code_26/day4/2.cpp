#include <bits/stdc++.h>

using namespace std;

int count(string &code) {
  // [sz][sz][sz]..
  for (int sz = 1; sz <= code.size(); sz++) {
    int flag = 0;
    for (int i = 0; i < sz; i++) {
      char prev = '?';
      for (int k = i; k < code.size(); k += sz) {
        if (prev == '?') {
          prev = code[k];
        }
        if (code[k] != '?' && prev != code[k]) {
          flag = 1;
          break;
        }
      }
      if (flag)
        break;
    }
    if (!flag)
      return sz;
  }
  return code.size();
}

int main() {
  fstream file("input.txt", ios::in);
  int total = 0;
  string full, code;
  while (getline(file, code)) {
    full += code;
  }
  file.close();

  cout << count(full);
  return 0;
}
