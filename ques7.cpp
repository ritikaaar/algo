//Display the data stored in a given graph using the Breadth-First Search algorithm.

#include <iostream>
using namespace std;

void BFS(int graph[100][100], int start, int visited[100], int n) {
    int queue[100];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    while (front < rear) {
        int current = queue[front++];
        cout << current << " ";

        for (int i = 0; i < n; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    cout<<"BFS traversal data: \n";
    while (front < rear) {
        cout << queue[front++] << " ";
    }
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            BFS(graph, i, visited, n);
        }
    }
    cout << endl;
}

int main() {
    int graph[100][100];
    int visited[100] = {0};
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    BFS(graph, start, visited, n);

    return 0;
}
//Output:
//Enter number of vertices: 5
//Enter adjacency matrix:
//0 1 0 0 1
//1 0 1 0 0
//0 1 0 1 0
//0 0 1 0 1
//1 0 0 1 0
//Enter starting vertex: 0
//BFS traversal data:
//0 1 4 2 3
