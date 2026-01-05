#include "../include/Graph.h"

int main(){
    Graph g;

    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(5, 6);

    int choice;
    do{
        cout << "\n--- Social Network Analysis Tool ---\n";
        cout << "1. Display Network\n";
        cout << "2. Degree Centrality\n";
        cout << "3. BFS Traversal\n";
        cout << "4. Shortest Path\n";
        cout << "5. Communities\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice){
        case 1:
            g.display();
            break;
        case 2:
            g.degreeCentrality();
            break;
        case 3:
            g.bfs(1);
            break;
        case 4:
            g.shortestPath(1, 4);
            break;
        case 5:
            g.connectedComponents();
            break;
        } 
    }while(choice != 0);

    return 0;
}