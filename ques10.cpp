//Write a program to determine the shortest path from a given node s to the other nodes
//of a graph using the Dijkstra’s algorithm.

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    int graph[20][20];

    cout << "Enter adjacency matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    int source;

    cout << "Enter source vertex: ";
    cin >> source;

    int dist[20];
    int visited[20];

    // Initialize
    for(int i = 0; i < n; i++)
    {
        dist[i] = 9999;
        visited[i] = 0;
    }

    dist[source] = 0;

    // Dijkstra Algorithm
    for(int count = 0; count < n - 1; count++)
    {
        int min = 9999;
        int u;

        // Find minimum distance vertex
        for(int i = 0; i < n; i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        visited[u] = 1;

        // Update distances
        for(int v = 0; v < n; v++)
        {
            if(graph[u][v] != 0 && !visited[v] &&
               dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest distances from source vertex " << source << ":\n";

    for(int i = 0; i < n; i++)
    {
        cout << "To vertex " << i << " = " << dist[i] << endl;
    }

    return 0;
}
//Output:
//Enter number of vertices: 5
//Enter adjacency matrix:
//0 10 0 30 100
//10 0 50 0 0
//0 50 0 20 10
//30 0 20 0 60
//100 0 10 60 0
//Enter source vertex: 0
//Shortest distances from source vertex 0:
//To vertex 0 = 0
//To vertex 1 = 10
//To vertex 2 = 30
//To vertex 3 = 25
//To vertex 4 = 45