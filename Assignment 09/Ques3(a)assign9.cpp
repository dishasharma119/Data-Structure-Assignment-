
#include <iostream>
#include <algorithm>
using namespace std;

class Graph
{
    int n, e;

    struct Edge
    {
        int u, v, w;
    };

    Edge edges[20];

    int parent[10];

public:

    void input()
    {
        cout << "Enter number of vertices: ";
        cin >> n;

        cout << "Enter number of edges: ";
        cin >> e;

        cout << "Enter edges (u v weight):\n";

        for(int i = 0; i < e; i++)
        {
            cin >> edges[i].u
                >> edges[i].v
                >> edges[i].w;
        }
    }

    int find(int x)
    {
        while(parent[x] != x)
            x = parent[x];

        return x;
    }

    void Kruskal()
    {
        for(int i = 0; i < n; i++)
            parent[i] = i;

        sort(edges, edges + e,
             [](Edge a, Edge b)
             {
                 return a.w < b.w;
             });

        int count = 0;
        int total = 0;

        cout << "\nMinimum Spanning Tree:\n";

        for(int i = 0; i < e; i++)
        {
            int a = find(edges[i].u);
            int b = find(edges[i].v);

            if(a != b)
            {
                cout << edges[i].u << " - "
                     << edges[i].v << " : "
                     << edges[i].w << endl;

                parent[a] = b;

                total += edges[i].w;
                count++;

                if(count == n - 1)
                    break;
            }
        }

        if(count != n - 1)
            cout << "MST is not possible";
        else
            cout << "Total MST Weight: " << total;
    }
};

int main()
{
    Graph g;

    g.input();
    g.Kruskal();

    return 0;
}

