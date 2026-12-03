#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

int main() {
  vector<string> grid;
  ifstream file("map.txt");
  string line;
  while (getline(file, line)) {
    grid.push_back(line);
  }

  struct coord {
    int x;
    int y;
  };

  vector<coord> pointList;

  for (int row = 0; row < grid.size(); row++) {
    for (int col = 0; col < grid[row].size(); col++) {
      char point = grid[row][col];

      if (point == '#') {
        pointList.push_back({col, row});
      }
    }
  }

  
  
  return 0;
}
