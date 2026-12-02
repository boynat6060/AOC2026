#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
  int testArray[10] = {1, 1, 4, 2, 5, 2, 5, 2, 5, 5};
  int length = sizeof(testArray) / sizeof(testArray[0]);
  int uniNums[2000];
  int freqCount[2000];
  int uniAmt = 0;

  //loops through the data
  for (int i = 0; i < length; i++) {
    int current = testArray[i];
    bool found = false;

    //loops through the unique numbers array.  if the number already exists, its count increases.
    for (int e = 0; e < uniAmt; e++) {
      if (uniNums[e] == current) {
        freqCount[e]++;
        found = true;
        break;
      }
    }

    //if we havent seen it before, we add it to our list and set its count to 1.
    if (!found) {
      uniNums[uniAmt] = current;
      freqCount[uniAmt] = 1;
      uniAmt++;
    }
    
  }

  for (int i = 0; i < uniAmt; i++) {
    for (int e = i + 1; e < uniAmt; e++) {
      if (freqCount[e] > freqCount[i]) {
        int tempFreq = freqCount[i];
        freqCount[i] = freqCount[e];
        freqCount[e] = tempFreq;

        int tempUni = uniNums[i];
        uniNums[i] = uniNums[e];
        uniNums[e] = tempUni;
      }
    }
  }

  cout << "The most common numbers are:\n";
  for (int i = 0; i < 3; i++) {
    cout << uniNums[i] << " with " << freqCount[i] << " instances.\n";
  }

  int prod = uniNums[0] * uniNums[1] * uniNums[2];

  cout << "Final answer: " << prod << endl;
  
  return 0;
}