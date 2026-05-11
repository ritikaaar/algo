//Display the data stored in a given graph using the Depth-First Search algorithm.

#include <iostream>
using namespace std;

// Node class
class Node
{
public:
    int data;
    Node* next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

// Linked List class
class LinkedList
{
    Node* head;

public:
    LinkedList()
    {
        head = NULL;
    }

    void insertEnd(int val)
    {
        Node* newNode = new Node(val);

        if(head == NULL)
        {
            head = newNode;
            return;
        }

        Node* temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    void display()
    {
        Node* temp = head;

        while(temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }

    Node* getHead()
    {
        return head;
    }
};

// Graph class
class Graph
{
    int n;
    LinkedList adj[20];

public:

    void createGraph(int vertices)
    {
        n = vertices;
    }

    void addEdge(int u, int v)
    {
        adj[u].insertEnd(v);
        adj[v].insertEnd(u);
    }

    void display()
    {
        for(int i = 0; i < n; i++)
        {
            cout << i << " -> ";
            adj[i].display();
            cout << endl;
        }
    }

    void DFSUtil(int u, int visited[])
    {
        visited[u] = 1;

        cout << u << " ";

        Node* temp = adj[u].getHead();

        while(temp != NULL)
        {
            int v = temp->data;

            if(!visited[v])
            {
                DFSUtil(v, visited);
            }

            temp = temp->next;
        }
    }

    void DFS(int s)
    {
        int visited[20] = {0};

        DFSUtil(s, visited);
    }
};

int main()
{
    Graph g;

    int choice;
    int n;
    int u, v;
    int start;

    while(true)
    {
        cout << "\n----- MENU -----\n";
        cout << "1. Create Graph\n";
        cout << "2. Display Graph\n";
        cout << "3. DFS Traversal\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter number of vertices: ";
                cin >> n;

                g.createGraph(n);

                cout << "Enter edges (u v). Enter -1 -1 to stop:\n";

                while(true)
                {
                    cin >> u >> v;

                    if(u == -1 && v == -1)
                        break;

                    g.addEdge(u, v);
                }

                break;

            case 2:
                cout << "\nAdjacency List:\n";
                g.display();
                break;

            case 3:
                cout << "Enter starting vertex: ";
                cin >> start;

                cout << "DFS Traversal: ";
                g.DFS(start);

                cout << endl;
                break;

            case 4:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}
//Output:
//----- MENU -----
//1. Create Graph
//2. Display Graph
//3. DFS Traversal
//4. Exit
//Enter choice: 1
//Enter number of vertices: 5
//Enter edges (u v). Enter -1 -1 to stop:
//0 1
//0 4
//1 2
//1 3
//1 4
//2 3
//3 4
//-1 -1
//----- MENU -----
//1. Create Graph
//2. Display Graph
//3. DFS Traversal
//4. Exit
//Enter choice: 2
//Adjacency List:
//0 -> 1 4
//1 -> 0 2 3 4
//2 -> 1 3
//3 -> 1 2 4
//4 -> 0 1 3
//----- MENU -----
//1. Create Graph
//2. Display Graph
//3. DFS Traversal
//4. Exit
//Enter choice: 3
//Enter starting vertex: 0
//DFS Traversal: 0 1 2 3 4
//exit
