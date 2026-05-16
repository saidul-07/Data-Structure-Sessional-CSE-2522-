//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Graph{
    public:
         int vertices;
          vector<vector<int>>adj;
        Graph(int v){
            vertices = v;
            adj.resize(v);
        }
        void AddEdge(int u,int v){
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        void dfs(int source,vector<bool>&visited,vector<int>&component){
               // cout<<source<<' ';
               component.push_back(source);
                visited[source] = true;
                for(auto neighbor : adj[source]){
                    if(!visited[neighbor])
                         dfs(neighbor,visited,component);
                }
        }
        void Fulldfs(){
            vector<bool>visited(vertices,false);
            cout<<"DFS traversal all components :"<<endl;
            for(int i = 0; i<vertices; i++){
                if(!visited[i]){
                    cout<<"Starting new components "<<i<<" : ";
                    vector<int>component;
                    dfs(i,visited,component);
                    for(auto u : component) cout<<u<<' ';
                    cout<<endl;
                }
            }
        }
        void is_connected(){
            vector<bool>visited(vertices,false);
            vector<int>component;
            dfs(0,visited,component);
            for(auto u : visited){
                if(!u){
                    cout<<"Graph is Not Connected"<<endl;
                    return;
                }
            }
            cout<<"Graph is Connected"<<endl;
        }
};
int main(){

    Graph g(7);
    g.AddEdge(0,1);
    g.AddEdge(1,2);
    g.AddEdge(1,3);
    g.AddEdge(3,4);
    g.AddEdge(5,6);

    //vector<bool>visited(g.vertices,false);
    //g.dfs(3,visited);

    g.Fulldfs();
    g.is_connected();
    
    return 0;
}