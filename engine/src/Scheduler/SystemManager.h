//
// Created by GoPJo on 10.08.2024.
//

#ifndef SYSTEMMAINTAINER_H
#define SYSTEMMAINTAINER_H
#include <unordered_map>

#include "engine/ECS/System.h"

using namespace CompanionEngine::entityComponentSystem;

namespace CompanionEngine::Scheduler {

    struct DependencyCounter {
        uint16_t dependencyCount;
        uint16_t countdown;
        std::shared_ptr<System> system;
    };

    using SystemList = std::vector<std::shared_ptr<System>>;
    using CounterList = std::vector<DependencyCounter>;

    class SystemManager {
    public:
        void RegisterSystem(std::shared_ptr<System> system);
        void DeregisterSystem(std::shared_ptr<System> system);

    private:
        std::unordered_map<uint64_t, SystemList> singleDependencySystem;
        std::unordered_map<uint64_t, CounterList> multiDependencySystem;

        SystemList systemList;
    };
}



#endif //SYSTEMMAINTAINER_H
