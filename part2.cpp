#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <cstddef>
using namespace std;

//Challenge:  Check map for axis and diagonal squares.

struct coord {
  size_t x;
  size_t y;
};

bool isACorner(vector<coord> pointList, int x, int y) {
  for (coord point : pointList) {
    if (point.x == x && point.y == y) {
      return true;
    }
  }
  return false;
}

int main() {
  vector<string> grid;
  ifstream file("map.txt");
  string line;
  while (getline(file, line)) {
    grid.push_back(line);
  }

  vector<coord> pointList;

  for (size_t row = 0; row < grid.size(); row++) {
    for (size_t col = 0; col < grid[row].size(); col++) {
      char point = grid[row][col];

      if (point == '#') {
        pointList.push_back({col, row});
      }
    }
  }

  int numSquare = 0;

  for (size_t index1 = 0; index1 < pointList.size(); index1++) {
    for (size_t index2 = index1 + 1; index2 < pointList.size(); index2++) {
      coord leftPoint = pointList.at(index1);
      coord rightPoint = pointList.at(index2);

      if (leftPoint.y != rightPoint.y) {
        continue;
      }

      int sideDist = rightPoint.x - leftPoint.x;
      int match1 = leftPoint.y + sideDist;
      int match2 = leftPoint.y - sideDist;


      if (isACorner(pointList, leftPoint.x, match1) && isACorner(pointList, rightPoint.x, match1)) {
        numSquare++;
      }

      if (isACorner(pointList, leftPoint.x, match2) && isACorner(pointList, rightPoint.x, match2)) {
        numSquare++;
      }
    }
  }

  cout << "Squares found: " << numSquare / 2 << endl;
  
  return 0;
}
