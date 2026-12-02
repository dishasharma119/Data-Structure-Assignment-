
#include <iostream>
#include <queue>
using namespace std;

class Graph
{
    int n;
    int adj[10][10];
    int visited[10];

public:

    void input()
    {
        cout << "Enter number of vertices: ";
        cin >> n;

        cout << "Enter adjacency matrix:\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                cin >> adj[i][j];
            }
        }
    }

    void BFS(int start)
    {
        queue<int> q;

        for(int i = 0; i < n; i++)
            visited[i] = 0;

        visited[start] = 1;
        q.push(start);

        cout << "BFS Traversal: ";

        while(!q.empty())
        {
            int v = q.front();
            q.pop();

            cout << v << " ";

            for(int i = 0; i < n; i++)
            {
                if(adj[v][i] == 1 && visited[i] == 0)
                {
                    visited[i] = 1;
                    q.push(i);
                }
            }
        }
    }
};

int main()
{
    Graph g;
    int start;

    g.input();

    cout << "Enter starting vertex: ";
    cin >> start;

    g.BFS(start);

    return 0;
}

