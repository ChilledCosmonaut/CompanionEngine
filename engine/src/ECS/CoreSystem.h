#pragma once

namespace CompanionEngine::Ecs {
    class CoreSystem {

    public:
        CoreSystem(CoreSystem &&) = delete;
        CoreSystem(const CoreSystem &) = delete;

    protected:
        CoreSystem() = default;
        virtual ~CoreSystem() = default;
    };
}