#include "graph.h"
#include <iostream>
#include <bits/stdc++.h>

Vertex::Vertex()
{
}


Vertex::Vertex(int val){
        value = val;
        visited = false;
}



bool Vertex::addAsNeighbour(Vertex *neighbour){
        auto it = find(neighbours.begin(), neighbours.end(), neighbour);
        if(it!=neighbours.end()) return false;
        this->neighbours.push_back(neighbour);
        return true;
}

void Vertex::printNeighbours(){
        for(Vertex *neighbour : neighbours){
                cout<< "\t Vertex " << neighbour->value;
        }
        cout<<endl;
}

bool Vertex::isInGraph(Graph *G, Vertex *v){
        if(G->searchVertices(v))        return true;
        return false;
}

Edge::Edge(Vertex *v, Vertex *u, int distance){
        this->v = v;
        this->u = u;
        this->distance = distance;
}


void Edge::print_edges(){
        cout << "Edge from vertex: " << v->value << "\tto vertex: " << u->value << "with distance : " << distance << endl;
}

//Graph::Graph(){}

bool Graph::searchVertices(Vertex *v){
        if(!v)  return false;
        auto comp = [](const Vertex *v1, const Vertex *v2) {
                return v1->value < v2->value;
        };

        sort(this->vertices.begin(), this->vertices.end(), comp);
        if(binary_search(this->vertices.begin(), this->vertices.end(), v, comp))
                return true;
        return false;
}

void Graph::drawGraph(){
        for(Vertex *v : this->vertices)
        cout<<"Vertex: " << v->value << endl;;
}

void GraphUtils::DFS(Graph *G, Vertex *v) {
        // 1. Mark as currently visiting (in the recursion stack)
        v->setState(gray); 
        cout << "Visiting vertex: " << v->value << "\n";   
        // 2. Iterate ONLY over the direct connections
        for (Vertex *w : v->getNeighbours()) { 
                // Unvisited node -> Discover it!
                if (w->getState() == white) {
                // (If you need to color the Edge object, handle that here)
                
                DFS(G, w); 
                }
                // Node is currently in our recursion stack -> Cycle / Back Edge!
                else if (w->getState() == gray) {
                // (If you need to color the Edge object, handle that here)
                }
        }

        // 3. We are completely done with this node and its branches
        v->setState(black); 
}

void GraphUtils::BFS(Graph *G, Vertex *v){

}
