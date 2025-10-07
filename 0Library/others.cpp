#include <bits/stdc++.h>
using namespace std;

std::string input()
{
  string str;
  cin >> str;
  return str;
}

void yout(bool prop, string y = "Yes", string n = "No")
{
  if (prop)
  {
    cout << y << endl;
  }
  else
  {
    cout << n << endl;
  }
}
