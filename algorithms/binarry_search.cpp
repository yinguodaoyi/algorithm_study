#include<iostream>
using namespace std;
int a[1010];
int n,q;
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int l=1,r=n;
	cin>>q;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(q>a[mid]) l=mid+1;
		else r=mid-1;
	}
	cout<<a[l];
}
