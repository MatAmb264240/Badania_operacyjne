#include "Astar.h"
#include "Node.h"
#include "Graph.h"
#include <fstream>

void save_city_order_to_file(const std::vector<Point>& cities, const std::vector<int>& route, const std::string& filename) {
    std::ofstream outfile(filename);
    if (outfile.is_open()) {
        for (int i : route) {
            const Point& city = cities[i];
            outfile << i << " " << city.x << " " << city.y << "\n";
        }
        outfile.close();
        std::cout << "Dane zapisane do pliku: " << filename << std::endl;
    } else {
        std::cout << "Nie udało się otworzyć pliku do zapisu." << std::endl;
    }
}

int main() {

    map::Graph graph(15, 10);

    A::Astar astar(graph);
    map::Cell start(1,1);
    map::Cell end(10,9);
    int path = astar.calculate(start, end);
    
    std::cout<<std::endl<< path <<std::endl;
    return 0;
}