
#include <iostream>
#include <climits>
using namespace std;

class Graph
{
    int n;
    int adj[10][10];

public:

    void input()
    {
        cout << "Enter number of vertices: ";
        cin >> n;

        cout << "Enter adjacency matrix (0 for no edge):\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                cin >> adj[i][j];
            }
        }
    }

    void Prim()
    {
        int visited[10] = {0};

        visited[0] = 1;

        int count = 0;
        int total = 0;

        cout << "\nMinimum Spanning Tree:\n";

        while(count < n - 1)
        {
            int min = INT_MAX;
            int u = -1, v = -1;

            for(int i = 0; i < n; i++)
            {
                if(visited[i] == 1)
                {
                    for(int j = 0; j < n; j++)
                    {
                        if(visited[j] == 0 &&
                           adj[i][j] != 0 &&
                           adj[i][j] < min)
                        {
                            min = adj[i][j];
                            u = i;
                            v = j;
                        }
                    }
                }
            }

            if(u == -1)
            {
                cout << "MST is not possible";
                return;
            }

            cout << u << " - " << v
                 << " : " << min << endl;

            visited[v] = 1;

            total += min;
            count++;
        }

        cout << "Total MST Weight: " << total;
    }
};

int main()
{
    Graph g;

    g.input();
    g.Prim();

    return 0;
}

