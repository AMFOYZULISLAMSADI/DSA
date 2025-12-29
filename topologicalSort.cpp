#include <bits/stdc++.h>
using namespace std;
//Graph must be DIRECTED ACYCLIC GRAPH
int indeg[1000];
vector<int> adj_list[1000];
set<int>se;
queue<int>q;
vector<int>toplist;
void topsort(){
    while(!q.empty()){
        int top=q.front();
        q.pop();
        toplist.push_back(top);

        for(int i=0;i<adj_list[top].size();i++){
            int v=adj_list[top][i];
            if(indeg[v]>0){
                indeg[v]--;
            }
            if(indeg[v]==0){
                q.push(v);
            }
        }
    }
}
int main(){
    int n,e;
    cin>>n>>e;
    

    char u,v;
    int uu,vv;
    for(int i=1;i<=e;i++){
        cin>>u>>v;
        uu=u-'A'+1;
        vv=v-'A'+1;
        indeg[vv]++;
        adj_list[uu].push_back(vv);

        se.insert(uu);
        se.insert(vv);
    }

    for(auto &it:se){
        if(indeg[it]==0){
            q.push(it);
        }
    }
    topsort();
    for(int x:toplist){
        char z=(x+'A'-1);
        cout<<z<<" ";
    }
    return 0;
}