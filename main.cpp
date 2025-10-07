#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

#define all(a) (a).begin(), (a).end()
#define rep(i, n) for (int(i) = 0; (i) < (n); (i)++)
#define sz(x) (int)(x).size()
#define wt(a)                        \
  cout << a[0];                      \
  for (int i = 1; i < a.size(); i++) \
    cout << " " << a[i];             \
  cout << endl;
#define V vector
#define EPS 1e-12
const int MOD = 1e9 + 7;

template <class T>
bool chmax(T &a, const T &b)
{
  return a < b ? a = b, 1 : 0;
}
template <class T>
bool chmin(T &a, const T &b) { return b < a ? a = b, 1 : 0; }
template <class T>
bool xmax(T &a, T &b) { return a < b ? swap(a, b), 1 : 0; }
template <class T>
bool xmin(T &a, T &b) { return b < a ? swap(a, b), 1 : 0; }

template <class T>
vector<T> vec(int n, T val)
{
  vector<T> ret(n, val);
  return ret;
}

using ll = long long;
#define inf = 1e9;
#define linf = 1e18;
std::vector<std::string> split(std::string str, char del);
std::vector<std::string> split(std::string str, string del);
std::string rs();
int ri();
double rd();
ll rll();
ll sqpow(ll a, ll n);
template <class T>
vector<T> vecin(int n, T e)
{
  vector<T> ret(n, e);

  for (int i = 0; i < n; i++)
  {
    cin >> ret[i];
  }
  return ret;
}
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//----------------------main code------------------------
signed main()
{
  int n, q;
  cin >> n >> q;
  vector<int> t(q), u(q), v(q);
  dsu uni(n);
  rep(i, q)
  {
    cin >> t[i] >> u[i] >> v[i];
    if (t[i] == 0)
    {
      uni.merge(u[i], v[i]);
    }
    else
    {
      if (uni.same(u[i], v[i]))
      {
        cout << 1 << endl;
      }
      else
      {
        cout << 0 << endl;
      }
    }
  }
}
//-------------------------------------------------------
/*
g++ -O0 -D_GLIBCXX_DEBUG -I ac-library main.cpp ; ./a.out
*/
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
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

std::string rs()
{
  string str;
  cin >> str;
  return str;
}
int ri()
{
  int x;
  cin >> x;
  return x;
}
double rd()
{
  double x;
  cin >> x;
  return x;
}
ll rll()
{
  ll x;
  cin >> x;
  return x;
}
ll sqpow(ll a, ll n)
{
  if (n == 0)
    return 1;
  if (n == 1)
    return a;
  ll sq = sqpow(a, n / 2);
  if (n % 2 == 0)
    return sq * sq;
  return a * sq * sq;
}