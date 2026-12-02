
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

    void Dijkstra(int source)
    {
        int dist[10];
        int visited[10] = {0};

        for(int i = 0; i < n; i++)
            dist[i] = INT_MAX;

        dist[source] = 0;

        for(int count = 0; count < n; count++)
        {
            int min = INT_MAX;
            int u = -1;

            // Find minimum distance vertex
            for(int i = 0; i < n; i++)
            {
                if(visited[i] == 0 && dist[i] < min)
                {
                    min = dist[i];
                    u = i;
                }
            }

            if(u == -1)
                break;

            visited[u] = 1;

            // Update adjacent vertices
            for(int v = 0; v < n; v++)
            {
                if(adj[u][v] != 0 &&
                   visited[v] == 0 &&
                   dist[u] != INT_MAX &&
                   dist[u] + adj[u][v] < dist[v])
                {
                    dist[v] = dist[u] + adj[u][v];
                }
            }
        }

        cout << "\nShortest Distances from "
             << source << ":\n";

        for(int i = 0; i < n; i++)
        {
            if(dist[i] == INT_MAX)
                cout << source << " to " << i
                     << " = INF" << endl;
            else
                cout << source << " to " << i
                     << " = " << dist[i] << endl;
        }
    }
};

int main()
{
    Graph g;
    int source;

    g.input();

    cout << "Enter source vertex: ";
    cin >> source;

    g.Dijkstra(source);

    return 0;
}

