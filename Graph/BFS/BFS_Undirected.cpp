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
         void BFS(int start,vector<bool>&visited){
                queue<int>q;
                q.push(start);
                visited[start] = true;
    

                cout<<"BFS Visited From "<<start<<": ";
                while(!q.empty()){
                    int node = q.front();
                    cout<<node<<' ';
                    q.pop();
                    for(auto neighbor : adj[node]){
                        if(!visited[neighbor]){
                            visited[neighbor] = true;
                            q.push(neighbor);
                        }
                    }
                }
                cout<<endl;
         }
         void fullBFS(){
            vector<bool>visited(vertices,false);
            for(int i = 0; i<vertices; i++){
                if(!visited[i]){
                    BFS(i,visited);
                }
            }
         }
         void degree(){
            for(int i = 0; i<vertices; i++){
                cout<<"Degree of "<<i<<" is : "<<adj[i].size()<<endl;
            }
         }
         vector<int> neighbor_vertices(int x){
            return adj[x];
         }
};

int main(){

    Graph g(6);
    g.AddEdge(0,1);
    g.AddEdge(0,2);
    g.AddEdge(1,4);
    g.AddEdge(4,3);
    g.AddEdge(2,5);
    //vector<bool>visited(g.vertices,false);
   // g.BFS(0,visited);
   g.fullBFS();
   g.degree();

   vector<int>adjacency = g.neighbor_vertices(2);
   cout<<"Adjacency vertices : ";
   for(auto u :adjacency) cout<<u<<' ';
   cout<<endl;

    return 0;
}