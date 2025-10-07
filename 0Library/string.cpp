#include<bits/stdc++.h>
using namespace std;

vector<int> mp(string s){
    int j=-1;
    vector<int> A(s.size()+1);
    A[0]=-1;
    for(int i=0; i<s.size(); i++){
        while(j>=0 && s[i]!=s[j]) j=A[j];
        j++;
        A[i+1]=j;
    }
    return A;
}



vector<int> kmp(string s){
    int j=-1;
    vector<int> A(s.size()+1);
    A[0]=-1;
    for(int i=0; i<s.size(); i++){
        while(j>=0 && s[i]!=s[j]) j=A[j];
        j++;
        if(s[i+1]==s[j])A[i+1]=A[j];
        else A[i+1]=j;
    }
    return A;
}



//A[i]:= SとS[i:]の先頭文字列一致数、重なる場合も有効なので注意
vector<int> zalgo(string s){
    vector<int>A(s.size());
    A[0]=s.size();
    int i=1, j=0;
    while(i<s.size()){
        while(i<s.size() && s[j]==s[i+j]) ++j;
        A[i]=j;
        if(j==0){++i; continue;}
        int k=1;
        while(i+k<s.size() && k+A[k]<j)A[i+k]=A[k],++k;
        i+=k; j-=k;
    }
    return A;
}




vector<int> manachan(string s){
    vector<int> R(s.size());
    int i=0;
    int j=0;
    while(i<s.size()){
        while(i-j>=0 && i+j<s.size() && s[i-j]==s[i+j]) j++;
        R[i]=j;
        int k=1;
        while(i-k>=0 && i+k<s.size() && k+R[i-k]<j) R[i-k],k++;
        i+=k;
        j-=k;
    }
}

