#include <bits/stdc++.h>
using namespace std;
// time complexity O((V+E)logV)
//must be weighted graph
//can be directed or undirected
vector <pair<int,int>> adj_list[1000];
priority_queue<pair<int,int>, vector<pair<int,int>>,greater<pair<int,int>>> pq;
int cost[1000];
int parent[1000];

void dijkstra(int s){
    for(int i=0;i<1000;i++){
        cost[i]=INT_MAX;
    }
    cost[s]=0;
    parent[s]=s;
    pq.push({cost[s],s});

    while(!pq.empty()){
        int u=pq.top().second;
        pq.pop();

        for(int i=0;i<adj_list[u].size();i++){
            int v=adj_list[u][i].first;
            int weight=adj_list[u][i].second;

            if(cost[u]+ weight<cost[v]){
                cost[v]=cost[u]+weight;
                parent[v]=u;
                pq.push({cost[v],v});
            }
        }

    }
}

int main(){
    int nodes,edges;cin>>nodes>>edges;
    int u,v,w;
    for(int i=1;i<=edges;i++){
        cin>>u>>v>>w;
        adj_list[u].push_back({v,w});
    }
    int source,dest;
    cin>>source>>dest;
    dijkstra(source);
    cout<<cost[dest]<<"\n";

    cout<<"traceback: ";
    int x=dest;
    vector<int> traceback;
    traceback.push_back(x);
    while(parent[x]!=x){
        traceback.push_back(parent[x]);
        x=parent[x];
    }
    reverse(traceback.begin(),traceback.end());
    for(auto x: traceback) cout<<x<<" ";
/*
input
6 8

1 2 7
1 3 12
2 3 2
2 4 9
3 5 10
4 6 1
5 4 4
5 6 5

1 6
*/
}