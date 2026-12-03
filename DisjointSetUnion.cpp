#include<iostream>
using namespace std;
class disjointunion{
  public:
    int n;
    vector<int> par, rank;
    
    disjointunion(int n){
        this -> n = n;
        for(int i=0;i<n;i++){
            par[i] = i;
            rank[i] = 0;
            
        }
        
        void union(int a, int b){
            para = parent(a);
            parb = parent(b);
            
            if(para == parb){
                return;
            }
            
            else if(rank[para] == rank[parb){
                par[parb] = para;
                rank[para]++;
            }
            
            else if(rank[para] > rank[parb]){
                par[parb] = para;
            }
            
            else{
                par[para] = parb;
            }
        }
        
        void parent(int x){
            if(par[x] == x){
                return;
            }
            
            return parent(par[x]);
        }
    }
};
