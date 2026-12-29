#include <cctype>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

bool has_word(string s, const string& w) {
  for (int i = 0; i < s.size(); i++) {
    if (ispunct((unsigned char)s[i])) {
      s[i] = ' ';
    }
  }
  stringstream ss(s);
  string cur;
  while (ss >> cur) {
    if (cur == w) return true;
  }
  return false;
}

int main() {
  ifstream in("input.txt");
  ofstream out("output.txt");

  string w1, w2;
  in >> w1 >> w2;

  string dummy;
  getline(in, dummy);

  vector<string> lines;
  string line;
  while (getline(in, line)) {
    lines.push_back(line);
  }

  int n = lines.size();
  int idx1 = -1, idx2 = -1;

  for (int i = 0; i < n; i++) {
    if (idx1 == -1 && has_word(lines[i], w1)) {
      idx1 = i;
    }
    if (idx2 == -1 && has_word(lines[i], w2)) {
      idx2 = i;
    }
  }

  if (idx1 != -1 && idx2 != -1) {
    swap(lines[idx1], lines[idx2]);
  }

  out << w1 << " " << w2 << "\n";
  for (int i = 0; i < n; i++) {
    out << lines[i] << "\n";
  }

  return 0;
}