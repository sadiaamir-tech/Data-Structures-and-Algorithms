
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

class Graph
{
public:
    Node* head[5];

    Graph()
    {
        for (int i = 0; i < 5; i++)
        {
            head[i] = NULL;
        }
    }

    void addEdge(int u, int v)
    {
        // u se v ka connection
        Node* newNode = new Node(v);
        newNode->next = head[u];
        head[u] = newNode;

        // v se u ka connection
        newNode = new Node(u);
        newNode->next = head[v];
        head[v] = newNode;
    }

    void display()
    {
        for (int i = 0; i < 5; i++)
        {
            cout << i << " -> ";

            Node* temp = head[i];

            while (temp != NULL)
            {
                cout << temp->data << " ";
                temp = temp->next;
            }

            cout << endl;
        }
    }
};

int main()
{
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.display();

    return 0;
}

