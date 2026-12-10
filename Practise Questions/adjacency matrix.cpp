
#include <iostream>
using namespace std;

class Graph
{
public:
    int arr[5][5];

    Graph()
    {
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                arr[i][j] = 0;
            }
        }
    }

    void addEdge(int u, int v)
    {
        arr[u][v] = 1;
        arr[v][u] = 1;
    }

    void display()
    {
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << arr[i][j] << " ";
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

