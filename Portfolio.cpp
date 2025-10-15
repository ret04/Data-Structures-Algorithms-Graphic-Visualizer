//
// Created by Ryan Takeshita on 12/11/23.
//

#include "Portfolio.h"

void Portfolio::loadProgram(GUIComponent& program){
    programs.push_back(&program);

}

GUIComponent* Portfolio::getProgram(int i){
    return programs[i];

}
