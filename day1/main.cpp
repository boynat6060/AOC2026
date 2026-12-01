#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
  int testArray[10] = {1, 1, 4, 2, 5, 8, 5, 2, 8, 9};
  int length = sizeof(testArray) / sizeof(testArray[0]);
  int current, checkCurrent, topOne, topTwo, topThree, count;

  struct top {
    int number;
    int count;
  };

  top top1;
  top1.count = 0;
  top top2;
  top2.count = 0;
  top top3;
  top3.count = 0;
  
  topOne = 0;
  topTwo = 0;
  topThree = 0;
  for (int num = 0; num < length; num++) {
      current = testArray[num];
      for (int num2 = 0; num2 < (length - num); num2++) {
        count = 0;
        if (testArray[num2] == current) {
          count++;
        }
      }
    for (int num3 = 0; num3 < length; num3++) {
      if (testArray[num3] == current) {
        testArray[num3] = void;
    }
  
  return 0;
}
