#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

bool isACorner(vector<coord> pointList, int x, int y) {
  for (coord point : pointList) {
    if (point.x = x && point.y = y) {
      return true;
    }
  }
}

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

  int numSquare = 0;

  for (int index1 = 0; index1 < pointList.size(); index1++) {
    for (int index2 = index1 + 1; index2 < pointList.size(); index2++) {
      coord leftPoint = pointList.at(index1);
      coord rightPoint = pointList.at(index2);

      if (leftPoint.y != rightPoint.y) {
        continue;
      }

      int sideDist = rightPoint.x - leftPoint.x;
      int match = leftPoint.y + sideDist;

      if (isACorner(pointList, leftPoint.x, match) && isACorner(pointList, rightPoint.x, match)) {
        numSquare++;
      }
    }
  }

  cout << "Square found: " << numSquare << endl;
  
  return 0;
}
