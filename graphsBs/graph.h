#pragma once
#include <vector>
using namespace std;

typedef struct Graph;
enum vstate_t {white, gray, black};        //white = unvisited, gray = visited, black = visited
enum estate_t {treeEdge, backEdge, forEdge, crossEdge};
class Vertex{
        public: int value;
        private: bool visited;
        private: vector<Vertex*> neighbours;
        vstate_t state;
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
        public: void setState(vstate_t state){
                this->state = state;
        }
        public: vstate_t getState() {return state;}
        
};

class Edge{
        private: Vertex *v;
                Vertex *u;
                int distance;
                estate_t state;

        public: Edge(Vertex *v, Vertex *u, int distance);

                int getDistanceVtoU(Vertex v, Vertex u);
                int getDistanceUtoV(Vertex v, Vertex u);
                void print_edges();
                Vertex* getv(){return v;}
                Vertex* getu(){return u;}
                void setState(estate_t state){
                        this->state = state;
                }
                estate_t getState(){return state;}
};

struct Graph{
        vector<Edge *> edges;
        vector<Vertex*> vertices;
        bool searchVertices(Vertex *v);
        void drawGraph();
};

namespace GraphUtils{
        void DFS(Graph* G, Vertex* v);
        void BFS(Graph* G, Vertex* v);
}