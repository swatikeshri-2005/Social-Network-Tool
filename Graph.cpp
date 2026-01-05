#include "../include/Graph.h"

void Graph::addEdge(int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void Graph::display(){
    for(auto &p:adj){
        cout << p.first << "->";
        for(int v:p.second)
            cout << v << "";
        cout << endl;
    }
}

void Graph::degreeCentrality(){
    cout << "Degree Centrality:\n";
       for (auto &p : adj)
        cout << "Node " << p.first << ": " << p.second.size() << endl;
}
void Graph::bfs(int start){
    unordered_map<int, bool> visited;
    queue <int> q;
    q.push(start);
    visited[start] = true;

    cout << "BFS Traversal:";
    while(!q.empty()){
        int u = q.front(); q.pop();
        cout << u << "";
        for(int v : adj[u]){
            if(!visited[v]){
                visited[v] = true;
                q.push(v);
            }
        }
    }
    cout << endl;
}
void Graph::shortestPath(int src, int dest){
    unordered_map<int, int> parent;
    queue<int> q;
    q.push(src);
    parent[src] = -1;

    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if (!parent.count(v)){
                parent[v] = u;
                q.push(v);
            }
        }
    }
        if (!parent.count(dest)) {
        cout << "No path found.\n";
        return;
}
 vector<int> path;
    for (int v = dest; v != -1; v = parent[v])
        path.push_back(v);

    cout << "Shortest Path: ";
    for (int i = path.size() - 1; i >= 0; i--)
        cout << path[i] << " ";
    cout << endl;
}

void Graph::connectedComponents(){
    unordered_map<int , bool> visited;

    cout << "\nCommunities:\n";
    for(auto &p : adj){
        int node = p.first;
        if(!visited[node]){
            queue<int> q;
            q.push(node);
            visited[node] = true;

            while(!q.empty()){
                int u = q.front(); q.pop();
                cout << u << "";
                for(int v : adj[u]){
                    if(!visited[v]){
                        visited[v] = true;
                        q.push(v);
                    }
                }
            }
            cout << endl;
        }
    }
}