#include "graph.h"
#include <iostream>
#include <random>

int main(){
        Graph *G = new Graph();
        for(int i = 0; i<16; i++){
                Vertex *v = new Vertex(i+1);
                G->vertices.push_back(v);
        }
        int n = G->vertices.size();
        for(int i = 0; i<n; i++){
                if(i == n-1){
                        G->vertices[i]->addAsNeighbour(G->vertices[0]);
                }
                if(G->searchVertices(G->vertices[i+1])){
                        if(i==0){
                                if(G->vertices[i]->addAsNeighbour(G->vertices[G->vertices.size()-1]));
                        }
                        if(G->vertices[i]->addAsNeighbour(G->vertices[i+1]));
                        if(G->vertices[i+1]->addAsNeighbour(G->vertices[i]));
                }
        }

        for(int i = 0; i<n; i++){
                int opposite = (i + (n / 2)) % n;
                if(G->vertices[i]->addAsNeighbour(G->vertices[opposite]));
                if(G->vertices[opposite]->addAsNeighbour(G->vertices[i]));
        }

        for(Vertex *v : G->vertices){
                cout << "Vertex: " << v->value << ":\t";
                v->printNeighbours();
        }

        std::random_device rd; // obtain a random number from hardware
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> distr(1, 10);

        for(Vertex *v : G->vertices){
                for(Vertex *u : v->getNeighbours()){
                        Edge *e = new Edge(v, u, distr(gen));
                        G->edges.push_back(e);
                }
        }

        for(Edge *e : G->edges){
                e->print_edges();
        }
        cout<<"\n\n\n";
        GraphUtils::DFS(G, G->vertices[0]);
}