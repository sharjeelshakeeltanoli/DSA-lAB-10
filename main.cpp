#include "WeightedGraph.h"

int main()
{
    
    WeightedGraph g(5);

    cout << "=== WEIGHTED GRAPH IMPLEMENTATION ===" << endl;

    
    g.addEdge(0, 1, 5);
    g.addEdge(0, 2, 3);
    g.addEdge(1, 3, 7);
    g.addEdge(2, 4, 2);
    g.addEdge(3, 4, 6);

   
    g.display();

   
    cout << "\nChecking Adjacency:" << endl;

    cout << "Is 0 adjacent to 1? ";
    cout << (g.isAdjacent(0, 1) ? "Yes" : "No") << endl;

    cout << "Is 1 adjacent to 2? ";
    cout << (g.isAdjacent(1, 2) ? "Yes" : "No") << endl;

    
    cout << "\nWeight between 0 and 1: ";
    cout << g.getWeight(0, 1) << endl;

    cout << "Weight between 2 and 4: ";
    cout << g.getWeight(2, 4) << endl;

    
    cout << "\nRemoving edge 0 -> 2" << endl;
    g.removeEdge(0, 2);

   
    g.display();

    return 0;
}