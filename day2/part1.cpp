#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

//Challenge:  for every letter in program, jump to its next instance in the loop {r o y g b v}.  count the distance.

int main() {
  string program = "ooybrovvorvbvrvbobbybovorvyvvbbrrbboobovvvyvbvvvvvyovyoboboyoobobvovyrrybvvobvyvvobryovyvyooovyybvooyyobyorvvvvovoyvvbboyyoobrvrvobryrvooooyvroyoryvbbobbryvrbvbvvovroboyyyrbyoovrvvvyovbyvvobovbvbvrovorbrvyovovybyvvyovvbvrbbybvoovooobvyvbvoovroyvbvbrvvorbyovrbyvbyyvborrooboovyyyybyvvyovvovoorooyovvbbyyvyyvvrvbbvvbyyyryvyoyvvvvyvbvvyorrovvvyovovbyroobvryovvbbvovoobvrvvobbbroyvvooyrovyyvobbboovbovvyobvrovvbvbvbvovoborybybobvyboyryrovrovboovbvybvvbvovobvyyyovrvvboboyyvvrorbrbbrrovvyvyyroyrrvovrbvyvoooovyboovryvvoybrvvobbvobyoooobbbvrobvyyyvvvvyvvyybvoyoyovorooovovrvyvbvvvoyrooovbboyovryrvboyvvbrbvovbyyoyovvyvvyobvvyovyvvvvbvvyrovvobyvobrbvrvbyybbyvyvovyyyorvbovyyvbvoroyorbboyrobvroyovvyyrovvovorvvyvoyoovovvybobovrvvovorborvvryrbvvryyvvvrybybvoyvyovybyvyrboyyvrrbvvrovvorvrvybbbyvobbrovvvvvrvvbvrboyryryoovrovyooybyorrooorovyyvbvyobovyvovvoooyoyvvvvobvvvvvvobvyybbbyvyyyvoovvyyvbbrbybbvoyvrooobvorbooobrvvorbvbovroyvrvvbvvbvbrr";
  char pathLoop[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  vector<char> programVec;
  int distance = 0;
  int index = 0;

  for (int i = 0; i < program.length(); i++) {
    programVec.push_back(program.at(i));// for every char in program, add to the end of programVec
  }

  for (int i = 0; i < programVec.size(); i++) {
    char currentTarget = programVec.at(i);//sets currentTarget to the current char in programVec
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
