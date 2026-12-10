#include "array_ops.h"
#include <cassert>
int main(){int a[]={3,-1,9,4};assert(minIndex(a,4)==1);assert(maxIndex(a,4)==2);swapExtremes(a,4);int b[]={3,9,-1,4};assert(equal(a,a+4,b));int c[]={7};swapExtremes(c,1);assert(c[0]==7);cout<<"All tests passed\n";}
