#include<iostream>
#include<vector>

using namespace std;

void dfs(int src, vector<vector<int>>&adj,  vector<bool>&vis){

    vis[src]=true;

    for(auto it : adj[src]){

        if(!vis[it]){
            dfs(it,adj,vis);
        }
    }
}



int countComponent(int n ,vector<vector<int>>&adj){

    int component=0;

    vector<bool>vis(n,false);

    for(int i =0;i<n;i++){

        if(!vis[i]){
            dfs(i,adj,vis);

            component++;
        }
    }


    return component;

}



int main(){

    cout<<"enter number of node and edges : ";

    int n ,m;
    cin>>n>>m;


    vector<vector<int>>adj(n);


     cout<<"enter nodes u and v : ";
    for(int i =0;i<m;i++){


       
        int u,v;

        cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout<<countComponent(n,adj);

    
}