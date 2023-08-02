#pragma once

#include <vector>

namespace engine::tools {
    class Node {
    public:
        virtual std::vector<Node *> checkForNeighbours() = 0;

    private:
    };
}