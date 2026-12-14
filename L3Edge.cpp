
#include <iostream>
using namespace std;

int main()
{
    int n, e;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    int a[20][20] = {0};
    int degree[20] = {0};
    int color[20] = {0};
    int vertex[20];

    // Input edges
    cout << "Enter edges:\n";

    for(int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;

        a[u-1][v-1] = 1;
        a[v-1][u-1] = 1;
    }

    // Calculate degree
    for(int i = 0; i < n; i++)
    {
        vertex[i] = i;

        for(int j = 0; j < n; j++)
        {
            degree[i] += a[i][j];
        }
    }

    // Sort vertices by descending degree
    for(int i = 0; i < n-1; i++)
    {
        for(int j = i+1; j < n; j++)
        {
            if(degree[vertex[i]] < degree[vertex[j]])
            {
                int temp = vertex[i];
                vertex[i] = vertex[j];
                vertex[j] = temp;
            }
        }
    }

    // Welch-Powell Algorithm
    int c = 0;

    for(int i = 0; i < n; i++)
    {
        if(color[vertex[i]] == 0)
        {
            c++;
            color[vertex[i]] = c;

            for(int j = i+1; j < n; j++)
            {
                if(color[vertex[j]] == 0)
                {
                    int k;

                 for(k = 0; k < n; k++)
                    {
                     if(a[vertex[j]][k] == 1 && color[k] == c)
                        break;
                    }

                    if(k == n)
                    color[vertex[j]] = c;
                    
                }
            }
        }
    }

    // Display result
    cout << "\nVertex\tDegree\tColor\n";

    for(int i = 0; i < n; i++)
    {
        cout << vertex[i]+1 << "\t"
             << degree[vertex[i]] << "\t"
             << color[vertex[i]] << endl;
    }

    cout << "\nTotal number of colors used: " << c;

    return 0;
}
