/*
 * PR Details:
 * Description of Changes:
 *   This PR implements Breadth-First Search (BFS) and Depth-First Search (DFS) traversals for an undirected graph.
 *   The graph is represented using an adjacency matrix.
 *   Users can input the number of vertices, edges, and the starting node for traversal.
 *
 *
 * Author: Rakesh Jena
 */

#include <iostream>
#include <queue>
using namespace std;

// Maximum number of vertices in the graph
#define MAX 20

class Graph
{
    int V; // Number of vertices
    int adj[MAX][MAX]; // Adjacency matrix to represent the graph

public:
    // Constructor to initialize the graph with V vertices
    Graph(int V)
    {
        this->V = V;
        // Initialize adjacency matrix with 0 (no edges)
        for (int i = 0; i < V; i++)
        {
            for (int j = 0; j < V; j++)
            {
                adj[i][j] = 0;
            }
        }
    }

    // Function to add an undirected edge between vertices u and v
    void addEdge(int u, int v)
    {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    // Function to perform BFS traversal starting from a given node
    void BFS(int start)
    {
        bool visited[MAX] = {false}; // Track visited nodes
        queue<int> q; // Queue for BFS
        visited[start] = true; // Mark the starting node as visited
        q.push(start); // Enqueue the starting node

        cout << "BFS Traversal: ";
        while (!q.empty())
        {
            int node = q.front(); // Dequeue a node
            q.pop();
            cout << node << " "; // Print the node

            // Enqueue all adjacent nodes that haven't been visited
            for (int i = 0; i < V; i++)
            {
                if (adj[node][i] == 1 && !visited[i])
                {
                    visited[i] = true;
                    q.push(i);
                }
            }
        }
        cout << endl;
    }

    // Helper function for DFS (recursive)
    void DFSUtil(int node, bool visited[])
    {
        visited[node] = true; // Mark the current node as visited
        cout << node << " "; // Print the node

        // Recursively visit all adjacent nodes that haven't been visited
        for (int i = 0; i < V; i++)
        {
            if (adj[node][i] == 1 && !visited[i])
            {
                DFSUtil(i, visited);
            }
        }
    }

    // Function to perform DFS traversal starting from a given node
    void DFS(int start)
    {
        bool visited[MAX] = {false}; // Track visited nodes
        cout << "DFS Traversal: ";
        DFSUtil(start, visited); // Call the helper function
        cout << endl;
    }
};

int main()
{
    int V, E; // Number of vertices and edges
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    // Create a graph with V vertices
    Graph g(V);

    // Read E edges from the user
    cout << "Enter " << E << " edges (u v):" << endl;
    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;
        g.addEdge(u, v); // Add the edge to the graph
    }

    // Read the starting node for traversal
    int start;
    cout << "Enter starting node: ";
    cin >> start;

    // Perform BFS and DFS traversals
    g.BFS(start);
    g.DFS(start);

    return 0;
}
