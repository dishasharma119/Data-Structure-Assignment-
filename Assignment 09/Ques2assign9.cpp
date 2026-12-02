
#include <iostream>
#include <stack>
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

    void DFS(int start)
    {
        stack<int> s;

        for(int i = 0; i < n; i++)
            visited[i] = 0;

        s.push(start);
        visited[start] = 1;

        cout << "DFS Traversal: ";

        while(!s.empty())
        {
            int v = s.top();
            s.pop();

            cout << v << " ";

            for(int i = n-1; i >= 0; i--)
            {
                if(adj[v][i] == 1 && visited[i] == 0)
                {
                    visited[i] = 1;
                    s.push(i);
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

    g.DFS(start);

    return 0;
}

