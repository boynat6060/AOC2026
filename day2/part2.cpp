#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <list>
using namespace std;

//Challenge:  for every letter in program, jump to its next instance in the loop {r o y g b v}.  count the distance.  Now make it go the farthest by reordering the program.

int main() {
  string program = "ooybrovvorvbvrvbobbybovorvyvvbbrrbboobovvvyvbvvvvvyovyoboboyoobobvovyrrybvvobvyvvobryovyvyooovyybvooyyobyorvvvvovoyvvbboyyoobrvrvobryrvooooyvroyoryvbbobbryvrbvbvvovroboyyyrbyoovrvvvyovbyvvobovbvbvrovorbrvyovovybyvvyovvbvrbbybvoovooobvyvbvoovroyvbvbrvvorbyovrbyvbyyvborrooboovyyyybyvvyovvovoorooyovvbbyyvyyvvrvbbvvbyyyryvyoyvvvvyvbvvyorrovvvyovovbyroobvryovvbbvovoobvrvvobbbroyvvooyrovyyvobbboovbovvyobvrovvbvbvbvovoborybybobvyboyryrovrovboovbvybvvbvovobvyyyovrvvboboyyvvrorbrbbrrovvyvyyroyrrvovrbvyvoooovyboovryvvoybrvvobbvobyoooobbbvrobvyyyvvvvyvvyybvoyoyovorooovovrvyvbvvvoyrooovbboyovryrvboyvvbrbvovbyyoyovvyvvyobvvyovyvvvvbvvyrovvobyvobrbvrvbyybbyvyvovyyyorvbovyyvbvoroyorbboyrobvroyovvyyrovvovorvvyvoyoovovvybobovrvvovorborvvryrbvvryyvvvrybybvoyvyovybyvyrboyyvrrbvvrovvorvrvybbbyvobbrovvvvvrvvbvrboyryryoovrovyooybyorrooorovyyvbvyobovyvovvoooyoyvvvvobvvvvvvobvyybbbyvyyyvoovvyyvbbrbybbvoyvrooobvorbooobrvvorbvbovroyvrvvbvvbvbrr";
  char pathLoop[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  char distLoop[6] = {'r', 'v', 'b', 'g', 'y', 'o'};
  vector<char> programVec;
  int distance = 0;
  int index = 0;
  list<char> tempSort;

  for (int i = 0; i < program.length(); i++) {
    programVec.push_back(program.at(i));//every char in program becomes its own element in programVec
  }

  for (int i = 0; i < 6; i++) {
    for (int e = 0; e < programVec.size(); e++) {//loops through the ent
        if (programVec.at(e) == distLoop[i]) {
            tempSort.push_back(programVec.at(e));//starting at r, everything matching gets added to tempSort and swaps increments.
        }
    }
  }

  vector<char> programVec2;
  int tempSize = tempSort.size();

  for (int i = 0; i < tempSize; i++) {
    programVec2.push_back(tempSort.front());
    tempSort.pop_front();
  }

  cout << programVec2.front() << " " << programVec2.back() << endl;

  for (int i = 0; i < programVec.size(); i++) {
    char currentTarget = programVec2.at(i);
    char currentLetter = pathLoop[index];//sets the current letter to check from pathLoop

    if (currentLetter == currentTarget) {
      distance = distance + 6; // adds 6 to distance beacause we made a full loop (but we dont actually loop because there is no need)
    }
    for (int e = 1; currentLetter != currentTarget; e++) {  
      index++;//every leter that gets checked adds to index, because we are done with it
      if (index == 6) {
        index = 0;// if we go past the loop, go back to start
      }
      currentLetter = pathLoop[index];//advances to the next letter
      distance++;//tracks our distance.
    }
  }

  cout << "Total jumps: " << distance << endl;
  
  return 0;
}
