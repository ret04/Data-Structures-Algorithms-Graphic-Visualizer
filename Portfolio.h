//
// Created by Ryan Takeshita on 12/11/23.
//

#ifndef FINALPORTFOLIO_PORTFOLIO_H
#define FINALPORTFOLIO_PORTFOLIO_H
#include <vector>
#include "GUIComponent.h"


class Portfolio {

private:
    std::vector<GUIComponent*> programs;

public:
    void loadProgram(GUIComponent& program);
    GUIComponent* getProgram(int i);


};


#endif //FINALPORTFOLIO_PORTFOLIO_H
