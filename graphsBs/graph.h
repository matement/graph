#pragma once
#include <vector>
using namespace std;

typedef struct Graph;

class Vertex{
        public: int value;
        private: bool visited;
        private: vector<Vertex*> neighbours;
        //enum state = {}

        public: Vertex();
        public: Vertex(int val);
        public: bool addAsNeighbour(Vertex *neighbour);
        public: void printNeighbours();
        public: bool operator==(const Vertex& other) const {
                return this->value == other.value; 
        }
        private: bool isInGraph(Graph* G, Vertex *v);
        public: vector<Vertex*> getNeighbours() const{
                return neighbours;
        }

};

class Edge{
        private: Vertex *v;
        private: Vertex *u;
        private: int distance;

        public: Edge(Vertex *v, Vertex *u, int distance);

                int getDistanceVtoU(Vertex v, Vertex u);
                int getDistanceUtoV(Vertex v, Vertex u);
                void print_edges();
        
};

struct Graph{
        vector<Edge *> edges;
        vector<Vertex*> vertices;

        bool searchVertices(Vertex *v);
        void drawGraph();
};