#pragma once
#include <iostream>
#include <iomanip>
#include <random>
#include <algorithm>
#include <cmath>
using namespace std;
void fill(int* a,int n,mt19937& g,int i=0){if(i==n)return; a[i]=uniform_int_distribution<int>(-20,50)(g);fill(a,n,g,i+1);}
template<class T> void print(const T* a,int n,int i=0){if(i==n){cout<<'\n';return;} cout<<setw(6)<<a[i];print(a,n,i+1);}
int minIndex(const int* a,int n,int i=1,int b=0){return i==n?b:minIndex(a,n,i+1,a[i]<a[b]?i:b);}
int maxIndex(const int* a,int n,int i=1,int b=0){return i==n?b:maxIndex(a,n,i+1,a[i]>a[b]?i:b);}
void swapExtremes(int* a,int n){if(n>1)swap(a[minIndex(a,n)],a[maxIndex(a,n)]);}
