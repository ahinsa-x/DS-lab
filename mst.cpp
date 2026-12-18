#include<iostream>
using namespace std;
 int main()
{
    int n,e;
    cout<<"enter no of vertices";
    cin>>n;
    cout<<"enter no of edges";
    cin>>e;

    int u[100],v[100],w[100];
    cout<<"enter edges and weights\n";
    for(int i=0;i<e;i++)
    {
        cin>>u[i]>>v[i]>>w[i];
    }

    int comp[100];
    for(int i=0;i<n;i++)
    {
        comp[i]=i;
    }

    int mstweight=0, count=0;
    cout<<"edges selected for mst\n";
    for(int i=0; i<e && count<n-1; i++)
    {
        int a=u[i];
        int b=v[i];
        if(comp[a]!=comp[b])
        {
            cout<<a<<" "<<b<<" "<<w[i]<<"\n";
            mstweight+=w[i];
            count++;
            int oldcomp=comp[b], newcomp=comp[a];
            for(int k=0;k<n;k++)
            {
                if(comp[k]==oldcomp)
                comp[k]=newcomp;
            }
        }
    }

    cout<<"total mst weight is "<<mstweight<<"\n";
    return 0;
}