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
  int index = 0;

  for (int i = 0; i < program.length(); i++) {
    programVec.push_back(program.at(i));
  }

  //loop checker
  for (int i = 0; i < programVec.size(); i++) {
    char currentTarget = programVec.at(i);
    char currentLetter = pathLoop[index];

    if (currentLetter == currentTarget) {
      distance = distance + 6;
    }
    for (int e = 1; currentLetter != currentTarget; e++) {  
      index++;
      if (index == 6) {
        index = 0;
      }
      currentLetter = pathLoop[index];
      distance++;
    }
  }

  cout << "Total jumps: " << distance << endl;
  
  return 0;
}
