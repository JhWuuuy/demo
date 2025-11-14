#include <iostream>
#include <algorithm>
#include <cmath>
#include <bits/stdc++.h>

using namespace std;

int n,k;
const int N=25;
int res=0;
int arr[N];
int rec[N];

bool judge(int num){
    if(num<=1) return false;
    
    if(num==2) return true;
    
    if(num%2==0) return false;

    for(int i=3;i<num;i++){
        if(num%i==0){
            return false;
        }
    }
    return true;
}

void dfs(int x,int start){
    if(x>k){
        int sum=0;
        for(int i=1;i<=k;i++){
            sum+=rec[i];
        }
        if(judge(sum)==true) res++;
        return;
    }

    for(int i=start;i<=n;i++){
        rec[x]=arr[i];
        dfs(x+1,i+1);
        rec[x]=0;
    }
}

int main(){
    scanf("%d %d",&n,&k);
    for(int i=1;i<=n;i++){
        scanf("%d",&arr[i]);
    }
    dfs(1,1);
    printf("%d",res);
    cout<<1<<"i am the best,i will be success"<<endl;
    cout<<2<<endl;
    cout<<"学人精模仿者，没有心存善念之人，偷窥者，不注重他人感受之人，不尊重他人之人无边界感之人，必定受到果报"<<endl;
    cout<<"feature2 of test1.cpp"<<endl;

    return 0;
}
