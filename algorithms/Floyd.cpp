#include<iostream>
using namespace std;
int mp[110][110];
int n,m;
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			mp[i][j]=0x3f3f3f3f;
		}
	}
	for(int i=1;i<=m;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		if(mp[u][v]) mp[u][v]=mp[v][u]=min(mp[u][v],w);
		else mp[u][v]=mp[v][u]=w;
	}
	for(int k=1;k<=n;k++)
	{
		for(int i=1;i<=n;i++)
		{
			if(i==k) continue;
			for(int j=1;j<=n;j++)
			{
				if(i==j || j==k) continue;
				mp[i][j]=min(mp[i][j],mp[i][k]+mp[k][j]);
			}
		}
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int u,v;
		cin>>u>>v;
		cout<<mp[u][v]<<"\n";
	}
}
