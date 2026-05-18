#include "WeightedGraph.h"


WeightedGraph::WeightedGraph(int n)
{
    numVertices = n;

    for (int i = 0; i < numVertices; i++)
    {
        for (int j = 0; j < numVertices; j++)
        {
            edges[i][j].adj = 0;
            edges[i][j].weight = 0;
        }
    }
}


void WeightedGraph::addEdge(int from, int to, int weight)
{
    if (from < numVertices && to < numVertices)
    {
        edges[from][to].adj = 1;
        edges[from][to].weight = weight;
    }
    else
    {
        cout << "Invalid vertices!" << endl;
    }
}


void WeightedGraph::removeEdge(int from, int to)
{
    if (from < numVertices && to < numVertices)
    {
        edges[from][to].adj = 0;
        edges[from][to].weight = 0;
    }
    else
    {
        cout << "Invalid vertices!" << endl;
    }
}


bool WeightedGraph::isAdjacent(int from, int to)
{
    if (from < numVertices && to < numVertices)
    {
        return (edges[from][to].adj == 1);
    }

    return false;
}


int WeightedGraph::getWeight(int from, int to)
{
    if (isAdjacent(from, to))
    {
        return edges[from][to].weight;
    }

    return -1;
}


void WeightedGraph::display()
{
    cout << "\nAdjacency Matrix with Weights:\n\n";

    cout << "   ";

    for (int i = 0; i < numVertices; i++)
    {
        cout << i << "   ";
    }

    cout << endl;

    for (int i = 0; i < numVertices; i++)
    {
        cout << i << "  ";

        for (int j = 0; j < numVertices; j++)
        {
            if (edges[i][j].adj == 1)
            {
                cout << edges[i][j].weight << "   ";
            }
            else
            {
                cout << "0   ";
            }
        }

        cout << endl;
    }
}