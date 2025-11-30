#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class solution {
public:
    vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) {

        priority_queue<pair<int,int>, 
                       vector<pair<int,int>>, 
                       greater<pair<int,int>>> pq;

        vector<int> dist(V, 1e9);
        dist[S] = 0;
        pq.push({0, S});

        while (!pq.empty()) {
            int dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            for (auto it : adj[node]) {
                int adjnode = it[0];
                int edgeweight = it[1];

                if (dis + edgeweight < dist[adjnode]) {
                    dist[adjnode] = dis + edgeweight;
                    pq.push({dist[adjnode], adjnode});
                }
            }
        }
        return dist;
    }
};

int main() {
    int V = 5;
    vector<vector<int>> adj[V];

    auto addEdge = [&](int u, int v, int w) {
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
        };

    addEdge(0, 1, 2);
    addEdge(0, 2, 4);
    addEdge(1, 2, 1);
    addEdge(1, 3, 7);
    addEdge(2, 4, 3);
    addEdge(3, 4, 1);

    int S = 0;

    solution obj;   
    vector<int> ans = obj.dijkstra(V, adj, S);  

    cout << "Shortest distance from source " << S << ":\n";
    for (int i = 0; i < V; i++) {
        cout << "Node " << i << " = " << ans[i] << endl;
    }

    return 0;
}
