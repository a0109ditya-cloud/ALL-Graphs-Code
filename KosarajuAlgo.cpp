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
    
    void toposort(int curr, vector<bool>& vis, stack<int>& s){
        vis[curr] = true;
        
        for(auto i : adj[curr]){
            if(!vis[i]){
                toposort(i, vis, s);
            }
        }
        s.push(curr);
    }
    
    
    void dfs(int curr, vector<bool>& vis, vector<vector<int>> transpose){
        vis[curr] = true;
        cout << curr << " ";
        for(auto i : transpose[curr]){
            if(!vis[i]){
                dfs(i, vis, transpose);
            }
        }
    }
    
    
    void kosaraju(){
        stack<int> s;
        vector<bool> vis(n, false);
        
        for(int i=0;i<n;i++){
            if(!vis[i]){
                toposort(i, vis, s);
            }
        }
        
        vector<vector<int>> transpose(n);
        
        for(int i=0;i<n;i++){
            vis[i] = false;
            
            for(int j : adj[i]){
                transpose[j].push_back(i);
            }
        }
        
        cout << "prnting the scc : " << endl;
        while(!s.empty()){
            int v = s.top();
            s.pop();
            
            if(!vis[v]){
                dfs(v, vis, transpose);
                cout << endl;
            }
        }
    }
    
};
