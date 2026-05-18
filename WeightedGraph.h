#pragma once
#ifndef WEIGHTEDGRAPH_H
#define WEIGHTEDGRAPH_H

#include <iostream>
using namespace std;

#define MAXVERTEXS 50


struct Edge
{
    int adj;
    int weight;
};

class WeightedGraph
{
private:
    Edge edges[MAXVERTEXS][MAXVERTEXS];
    int numVertices;

public:
    
    WeightedGraph(int n);

    
    void addEdge(int from, int to, int weight);
    void removeEdge(int from, int to);
    bool isAdjacent(int from, int to);
    int getWeight(int from, int to);

    
    void display();
};

#endif