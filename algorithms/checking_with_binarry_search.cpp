//COCI 2011/2012 #5
#include<iostream>
using namespace std;
int n,m;
int a[1000010];
int l,r;
bool check(int x)
{
	int y=0;
	for(int i=1;i<=n;i++)
	{
		y+=max(a[i]-x,0);
	}
	if(y>=m) return true;
	else return false;
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		r=max(r,a[i]);
	}
	int ans;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(check(mid))
		{
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	cout<<ans;
}
