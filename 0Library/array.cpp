#include <bits/stdc++.h>
using namespace std;

int a[100000];
int n = 100000;

template <class T>
int bins(T key, int ok = 0, int ng = n)
{
    auto isOK = [](int idx, T key)
    {
        if (a[idx] < key)
            return true;
        else
            return false;
    };

    while (abs(ng - ok) > 1)
    {
        int mid = (ng + ok) / 2;
        if (isOK(mid, key))
            ok = mid;
        else
            ng = mid;
    }
    return ok;
}

template <class T>
T bist(T key, T ok, T ng)
{
    auto isOK = [](T mid, T key)
    {
        if (mid <= key)
            return true;
        else
            return false;
    };

    for (int i = 0; i < 100; i++)
    {
        T mid = (ng + ok) / 2;
        if (isOK(mid, key))
            ok = mid;
        else
            ng = mid;
    }
    return ok;
}

template <class T>
vector<vector<T>> rot(vector<vector<T>> mat)
{
    int n = mat.size(), m, mat[0].size();
    vector<vector<T>> ret(m, n);
    for (int j = 0; j < m; j++)
    {
        for (int i = 0; i < n; i++)
        {
            ret[i][j] = mat[j][i];
        }
    }
    return ret;
}