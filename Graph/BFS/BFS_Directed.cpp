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
         }
         void BFS(int start, vector<bool>&visited){
            queue<int>q;
            visited[start] = true;
            q.push(start);
            cout<<"BFS visited from "<<start<<" : ";
            while(!q.empty()){
                int node = q.front();
                q.pop();
                cout<<node<<' ';
                for(auto neighbor: adj[node]){
                    if(!visited[neighbor]){
                        q.push(neighbor);
                        visited[neighbor] = true;
                    }
                }
            }
            cout<<endl;
         }
         void FullBFS(){
            vector<bool>visited(vertices,false);
            for(int i = 0; i<vertices; i++){
                if(!visited[i]){
                    BFS(i,visited);
                }
            }
         }
         int in_degree(int x){
            int indegree = 0;
            for(int i = 0; i<vertices; i++){
                for(auto neighbor: adj[i]){
                    if(neighbor == x) indegree++;
                }
            }
            return indegree;
         }
         int out_degree(int x){
            return adj[x].size();
         }

};
int main(){

    Graph g(6);
    g.AddEdge(0,1);
    g.AddEdge(0,2);
    g.AddEdge(1,3);
    g.AddEdge(0,3);
    g.AddEdge(4,5);

    //vector<bool>visited(g.vertices,false);
    //g.BFS(0,visited);
    g.FullBFS();
    cout<<"In-degree & out-degree of each vertex : "<<endl;
    for(int i = 0; i<g.vertices; i++){
        cout<<"vertex "<<i<<" in-degree = "<<g.in_degree(i)<<" & out-degree = "<<g.out_degree(i)<<endl;
    }

    return 0;
}