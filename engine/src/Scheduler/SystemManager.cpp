//
// Created by GoPJo on 10.08.2024.
//

#include "SystemManager.h"
namespace CompanionEngine::Scheduler {

    void SystemManager::RegisterSystem(std::shared_ptr<System> system) {
        // Query dependency count
        uint dependencyCount = NULL;
        systemList.push_back(system);

        if(dependencyCount <= 0) {
            // Needs special treatment with nullptr stub
            singleDependencySystem.emplace(nullptr, system);
        }
        else if (dependencyCount == 1) {
            // Standard case

        }
        else {
            // Handle multiple dependencies
        }
    }
}
