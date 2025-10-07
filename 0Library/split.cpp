#include <bits/stdc++.h>
using namespace std;

#define all(a) (a).begin(), (a).end()
#define rep(i, n) for (int(i) = 0; (i) < (n); (i)++)
#define sz(x) (int)(x).size()
#define wt(a)                        \
  cout << a[0];                      \
  for (int i = 1; i < a.size(); i++) \
    cout << " " << a[i];             \
  cout << endl;
#define V vector

template <class T>
bool chmax(T &a, const T &b)
{
  return a < b ? a = b, 1 : 0;
}
template <class T>
bool chmin(T &a, const T &b) { return b < a ? a = b, 1 : 0; }
template <class T>
bool xmax(T &a, const T &b) { return a < b ? swap(a, b), 1 : 0; }
template <class T>
bool xmin(T &a, const T &b) { return b < a ? swap(a, b), 1 : 0; }

template <class T>
vector<T> vec(int n, T val)
{
  vector<T> ret(n, val);
  return ret;
}

using ll = long long;

std::vector<std::string> split(std::string str, char del)
{
  int first = 0;
  int last = str.find_first_of(del);

  std::vector<std::string> result;

  if (last == std::string::npos)
  {
    result.push_back(str);
    return result;
  }

  int cnt = 0;
  while (first < str.size())
  {
    std::string subStr(str, first, last - first);

    result.push_back(subStr);

    first = last + 1;
    last = str.find_first_of(del, first);

    if (last == std::string::npos)
    {
      last = str.size();
    }
    cnt++;
  }
  if (cnt + 1 != sz(result))
  {
    result.push_back("");
  }
  return result;
}

std::vector<std::string> split(std::string str, string del)
{
  int subStrSize = del.size();
  int first = 0;
  int last = str.find(del);
  vector<string> result;

  if (last == std::string::npos)
  {
    result.push_back(str);
    return result;
  }
  int cnt = 0;
  while (1)
  {
    if (last == std::string::npos)
    {
      string subStr(str, first, (int)str.size() - first);
      result.push_back(subStr);
      cnt++;
      if (cnt + 1 != sz(result))
      {
        result.push_back("");
      }
      return result;
    }
    string subStr(str, first, last - first);
    first = last + subStrSize;
    last = str.find(del, first);
    result.push_back(subStr);
    cnt++;
  }
  if (cnt + 1 != sz(result))
  {
    result.push_back("");
  }
  return result;
}