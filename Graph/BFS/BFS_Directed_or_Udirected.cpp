//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Graph{
    public:
        int vertices;
        vector<vector<int>>adj;
        bool directed;
        Graph(int v,int directed = false){
            vertices = v;
            this->directed = directed;
            adj.resize(v);
        }

        void AddEdge(int u, int v){
            if(directed){
                adj[u].push_back(v);
            }
            else{
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
        void BFS(int start,vector<bool>&visited){
            queue<int>q;
            visited[start] = true;
            q.push(start);
            cout<<"BFS visited from "<<start<<" : " ;
            while(!q.empty()){
                int node = q.front();
                q.pop();
                cout<<node<<' ';
                for(int neighbor : adj[node]){
                    if(!visited[neighbor]){
                        q.push(neighbor);
                        visited[neighbor] = true;
                    }
                }
            }
            cout<<endl;
        }
        void FULLBFS(){
            vector<bool>visited(vertices,false);
            for(int i = 0; i<vertices; i++){
                if(!visited[i]){
                    BFS(i,visited);
                }
            }
        }
        vector<int> neighbor(int x){
            return adj[x];
        }
        int out_degree(int x){
            return adj[x].size();
        }
        int in_degree(int x){
            int indegree = 0;
            for(int i = 0; i<vertices; i++){
                for(auto neighbor : adj[i]){
                    if(neighbor == x) indegree++;
                }
            }
            return indegree;
        }
        void degree(int v){
            cout<<"Degree of vertex "<<v<<" : ";
            if(directed){
                cout<<"in-degree "<<in_degree(v)<<" & out-degree : "<<out_degree(v)<<endl;
            }
            else cout<<out_degree(v)<<endl;
        }
        bool is_connected(){
           vector<bool>visited(vertices+1,false);
           BFS(1,visited);
           for(int i = 1; i<=vertices; i++)
                if(!visited[i]) return false;
           return true;
        }
        void count_components(){
            vector<bool>visited(vertices+1,false);
            int compo = 0;
            for(int i = 1; i<=vertices; i++){
                if(!visited[i]){
                    BFS(i,visited);
                    compo++;
                }
            }
            cout<<"Number of Components :"<<compo<<endl;
        }
};
int main(){

    Graph g(6,false);
    g.AddEdge(0,1);
    g.AddEdge(0,2);
    g.AddEdge(1,3);
    g.AddEdge(0,3);
    g.AddEdge(4,5);

    //vector<bool>visited(g.vertices,false);
   // g.BFS(0,visited);
   g.FULLBFS();
   vector<int>adjacency = g.neighbor(1);
   cout<<"Neighbor vertex is : ";
   for(auto u : adjacency)cout<<u<<' ';
   cout<<endl;

   for(int i = 0; i<g.vertices; i++){
     g.degree(i);
   }

   g.is_connected()? cout<<"Graph is Connected": cout<<"Graph Not connected";
   cout<<endl;

   g.count_components();

    return 0;
}