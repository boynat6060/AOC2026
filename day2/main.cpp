#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

int main() {
  string program = "ooybrovvorvbvrvbobbybovorvyvvbbrrbboobovvvyvbvvvvvyovyoboboyoobobvovyrrybvvobvyvvobryovyvyooovyybvooyyobyorvvvvovoyvvbboyyoobrvrvobryrvooooyvroyoryvbbobbryvrbvbvvovroboyyyrbyoovrvvvyovbyvvobovbvbvrovorbrvyovovybyvvyovvbvrbbybvoovooobvyvbvoovroyvbvbrvvorbyovrbyvbyyvborrooboovyyyybyvvyovvovoorooyovvbbyyvyyvvrvbbvvbyyyryvyoyvvvvyvbvvyorrovvvyovovbyroobvryovvbbvovoobvrvvobbbroyvvooyrovyyvobbboovbovvyobvrovvbvbvbvovoborybybobvyboyryrovrovboovbvybvvbvovobvyyyovrvvboboyyvvrorbrbbrrovvyvyyroyrrvovrbvyvoooovyboovryvvoybrvvobbvobyoooobbbvrobvyyyvvvvyvvyybvoyoyovorooovovrvyvbvvvoyrooovbboyovryrvboyvvbrbvovbyyoyovvyvvyobvvyovyvvvvbvvyrovvobyvobrbvrvbyybbyvyvovyyyorvbovyyvbvoroyorbboyrobvroyovvyyrovvovorvvyvoyoovovvybobovrvvovorborvvryrbvvryyvvvrybybvoyvyovybyvyrboyyvrrbvvrovvorvrvybbbyvobbrovvvvvrvvbvrboyryryoovrovyooybyorrooorovyyvbvyobovyvovvoooyoyvvvvobvvvvvvobvyybbbyvyyyvoovvyyvbbrbybbvoyvrooobvorbooobrvvorbvbovroyvrvvbvvbvbrr";
  char pathLoop[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  vector<char> programVec;
  int distance = 0;
  int loops = 0;

  for (int i = 0; i < program.length(); i++) {
    programVec.push_back(program.at(i));
  }

  char currentLetter = pathLoop[0];

  for (int i = 0; i < programVec.size(); i++) {
    char currentCommand = programVec.at(i);
    if (currentLetter == currentCommand) {
      loops++;
      break;
    }
    for (int e = 1; currentLetter != currentCommand; e++) {
      currentLetter = programVec.at(i + e)
    }
  }
  
  return 0;
}
