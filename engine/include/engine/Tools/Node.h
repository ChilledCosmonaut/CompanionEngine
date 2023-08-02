#pragma once

#include <vector>

namespace CompanionEngine::tools {
    class Node {
    public:
        virtual std::vector<Node *> checkForNeighbours() = 0;

    private:
    };
}