
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int L1(int n){int k=0;while((k+1)*(k+2)/2<n)k++;return k;}
int L2(int n){if(n<=5)return 0;int k=0;while((k+1)*(k+2)/2-2<n)k++;return k;}
int L3(int n){if(n%2)return 0;return (int)sqrt(2.0*n-3);}
int L4(int n){for(int j=1;;j++){long long T=1LL*j*(j+1)/2;if(25*T>n)return 0;
 if(25*T==n&&(j+3)%4<2)return 5*j+2;}}
// exact search: zero-sum-free set of size K in Z/n, increasing elements
int gn,gK,gfound;long long gnodes;
typedef unsigned __int128 u128;
u128 rot(u128 x,int a){u128 mask=gn==128?~(u128)0:(((u128)1<<gn)-1);
 return ((x<<a)|(x>>(gn-a)))&mask;}
void dfs(int start,int sz,u128 sums){
 if(gfound)return;gnodes++;
 if(sz==gK){gfound=1;return;}
 if(sz+(gn-start)<gK)return;
 for(int a=start;a<gn;a++){if(sz+(gn-a)<gK)break;
  if((sums>>((gn-a)%gn))&1)continue;
  dfs(a+1,sz+1,sums|rot(sums,a));if(gfound)return;}}
int main(){
 printf("n,L,method\n");
 long long method_best[5]={0};long long decreases=0;int prevL=-1;
 double maxratio=0;int argmaxratio=0;
 for(int n=1;n<=1000000;n++){int ls[5]={0,L1(n),L2(n),L3(n),L4(n)};int best=0,bm=1;
  for(int m=1;m<=4;m++)if(ls[m]>best){best=ls[m];bm=m;}
  method_best[bm]++;
  if(prevL>=0&&best<prevL)decreases++;
  prevL=best;
  double ratio=best/sqrt(2.0*n);if(ratio>maxratio){maxratio=ratio;argmaxratio=n;}
  if(n<=100000)printf("%d,%d,%d\n",n,best,bm);}
 FILE*f=fopen("summary.txt","w");
 fprintf(f,"N=1000000\ndecreases=%lld\nmax_ratio=%.8f\nargmax_ratio=%d\n",decreases,maxratio,argmaxratio);
 for(int m=1;m<=4;m++)fprintf(f,"method_best_%d=%lld\n",m,method_best[m]);
 fclose(f);
 FILE*e=fopen("exact.csv","w");fprintf(e,"n,a_n,L,nodes_Kplus1\n");
 for(int n=2;n<=50;n++){int ls[5]={0,L1(n),L2(n),L3(n),L4(n)};int best=0;
  for(int m=1;m<=4;m++)if(ls[m]>best)best=ls[m];
  gn=n;gK=best+1;gfound=0;gnodes=0;dfs(1,0,(u128)1);
  fprintf(e,"%d,%d,%d,%lld\n",n,gfound?-1:best,best,gnodes);}
 fclose(e);return 0;}
