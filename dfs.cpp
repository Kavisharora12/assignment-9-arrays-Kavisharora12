#include<iostream>
#include<list>
#include<queue>
using namespace std;
class graph{
    int V;
    list<int>*l;
    public:
    graph(int V){
        this->V = V;
        l = new list<int>[V];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    void printadlist(){
        for(int i = 0 ; i<V; i++){
            cout<<i<<" -> ";
            for(int v : l[i]){
                cout<<v<<" ";
            }
            cout<<endl;
        }
    }
    void dfsHelper(int u, vector<bool>&vis){
        cout<<u<<" ";
        vis[u] = true;
        for(int v : l[u]){
            if(!vis[v]){
                dfsHelper(v,vis);
            }
    }
}
    void dfs(int source){
        vector<bool>vis(V,false);
        dfsHelper(source,vis);
    }

};
int main(){
    graph g(5);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,3);
    g.addEdge(2,4);
    g.printadlist();
    g.dfs(0);
    return 0;
};