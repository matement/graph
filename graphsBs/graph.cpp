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
