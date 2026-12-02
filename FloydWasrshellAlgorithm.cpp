#include<iostream>
using namespace sdt;
class Graph{
  public:
    int n;
    int wt;
    unordered_map<int, list<bool>> adj;
    Graph(int n){
        this -> n = n;
        this -> wt = wt;
    }
    
    void adj(int a, int b, int direction){
        adj[a].push_back(b);
        
        if(direction == 0){
            adj[b].push_back(a);
        }
    }
    
    void print(){
        for(auto i : adj){
            cout << i.first << "-->";
            for(int j=0;j<i.second;i++){
                cout << j << " ";
            }
            cout << endl;
        }
        
    }
    
    void floydswarshell(){
        const int INF = 1e9;
        vector<vector<int>> dist(n, vector<int> (n, INF));
        for(int i=0;i<n;i++){
            dist[i][i] = 0;
        }
        
        for(int k=0;k<n;k++){
            for(int ji=0;i<n;i++){
                for(int j=0;j<n;j++){
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(dist[i][j] == INF){
                    cout << "INF" << endl;
                }else{
                    cout << dist[i][j] << " ";
                }
            }
            cout << endl;
        }
    }
    
};
