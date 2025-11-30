#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int findParent(int node, vector<int>& parent) {
    if (parent[node] == node)
        return node;
    return parent[node] = findParent(parent[node], parent);
}

void unionSet(int u, int v, vector<int>& parent) {
    u = findParent(u, parent);
    v = findParent(v, parent);
    parent[v] = u;
}

int main() {
    int V = 5;
    vector<vector<int>> edges = {
        {0, 1, 2},
        {0, 3, 6},
        {1, 2, 3},
        {1, 3, 8},
        {1, 4, 5},
        {2, 4, 7}
    };

    sort(edges.begin(), edges.end(), [](auto& a, auto& b) {
        return a[2] < b[2];
    });

    vector<int> parent(V);
    for (int i = 0; i < V; i++) parent[i] = i;

    int mstWeight = 0;
    cout << "Edges in MST:\n";

    for (auto& e : edges) {
        int u = e[0];
        int v = e[1];
        int w = e[2];

        if (findParent(u, parent) != findParent(v, parent)) {
            cout << u << " - " << v << " (weight " << w << ")\n";
            mstWeight += w;
            unionSet(u, v, parent);
        }
    }

    cout << "Total MST Weight = " << mstWeight << endl;
    return 0;
}
