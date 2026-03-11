#include <iostream>
#include <vector>
#include <climits>
#include <stack>
using namespace std;


template <class T>
class Graph {
    int V; 
    vector<vector<pair<int, T>>> adj; 

public:
    Graph(int v) {
        V = v;
        adj.resize(V);
    }

   
    void addEdge(int u, int v, T w) {
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); 
    }

    
    void DFS(int start) {
        vector<bool> visited(V, false);
        stack<int> st;
        int count = 0;  

        st.push(start);
        cout << "DFS Traversal: ";

        while (!st.empty()) {
            int node = st.top();
            st.pop();

            if (!visited[node]) {
                cout << node << " ";
                visited[node] = true;
                count++; 

              
                for (auto &nbr : adj[node]) {
                    if (!visited[nbr.first])
                        st.push(nbr.first);
                }
            }
        }
        cout << endl;
        cout << "No. of elements visited = " << count << endl;
    }

   
    void dijkstra(int src, int dest) {
        vector<T> dist(V, INT_MAX);
        vector<bool> visited(V, false);
        dist[src] = 0;

        for (int i = 0; i < V - 1; i++) {
            int u = -1;
            for (int j = 0; j < V; j++) {
                if (!visited[j] && (u == -1 || dist[j] < dist[u]))
                    u = j;
            }

            visited[u] = true;

            for (auto &edge : adj[u]) {
                int v = edge.first;
                T w = edge.second;
                if (!visited[v] && dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                }
            }
        }

        cout << "Shortest distance from " << src << " to " << dest << " = " << dist[dest] << endl;
    }
};


int main() {
    Graph<int> g(5);

    g.addEdge(0, 1, 10);
    g.addEdge(0, 4, 5);
    g.addEdge(1, 2, 1);
    g.addEdge(1, 4, 2);
    g.addEdge(2, 3, 4);
    g.addEdge(3, 0, 7);
    g.addEdge(4, 2, 9);

    g.DFS(0);           
    g.dijkstra(0, 3);  

    return 0;
}