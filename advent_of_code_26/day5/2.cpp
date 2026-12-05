#include <bits/stdc++.h>
using namespace std;

int op(int inp, string op) {
  if (op == "[bksp]")
    return (inp / 10);

  if (op == "[oct]") {
    string out = "";
    int temp = inp;
    while (temp > 0) {
      out += to_string(temp % 8);
      temp /= 8;
    }
    reverse(out.begin(), out.end());
    if (out == "")
      return 0;
    return stoi(out);
  }

  if (op[1] == '*') {
    int m = stoi(op.substr(2, op.size() - 1));
    return inp * m;
  }

  if (op[1] == '/') {
    int m = stoi(op.substr(2, op.size() - 1));
    return inp / m;
  }

  string temp = to_string(inp);

  // [A->B]
  if (op[2] == '-') {
    for (int i = 0; i < temp.size(); i++) {
      if (temp[i] == op[1])
        temp[i] = op[4];
    }
    return stoi(temp);
  }

  temp += op[1];
  return stoi(temp);
}

int main() {
  fstream file("input.txt", ios::in);
  vector<string> ops;
  string temp;
  while (file >> temp) {
    ops.push_back(temp);
  }

  file.close();

  unordered_set<int> visited;
  visited.insert(0);

  queue<int> q;
  q.push(0);

  while (!q.empty()) {
    int curr = q.front();
    q.pop();
    for (string &opn : ops) {
      int next = op(curr, opn);
      if (next >= 10000)
        continue;
      if (visited.find(next) == visited.end()) {
        visited.insert(next);
        q.push(next);
      }
    }
  }

  cout << accumulate(visited.begin(), visited.end(), 0);
  return 0;
}
