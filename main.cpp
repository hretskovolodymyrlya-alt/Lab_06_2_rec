#include "array_ops.h"
int main(){const int n=10;int a[n];mt19937 g(random_device{}());fill(a,n,g);print(a,n);swapExtremes(a,n);print(a,n);}
