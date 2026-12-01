#include<iostream>
using namespace std;
int main(){
	int a[]={3, 4, -7, 3, 1, 3, 1, -4, -2, -2};
	int pre[11];
	int d[100];
	pre[1]=a[0];
	for(int i=2;i<=11;i++){
		pre[i]=pre[i-1]+a[i-1];
		d[pre[i]]=1;
	}
	for(int i=1;i<=11;i++){
	    cout<<pre[i]<<" ";
	    
	}
	
}