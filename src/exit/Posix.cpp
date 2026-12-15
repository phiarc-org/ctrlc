// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phiarc-org/CtrlC
// =======================================================================
// Path /src/exit/Posix.cpp
// Exit for Unix.


#include <ctrlc/Exit.hpp>

#include <csignal>
#include <stdexcept>

#include <pthread.h>

namespace Exit
{
    namespace
    {
        sigset_t interrupt_set;
        bool initialized = false;
    }

    void Init()
    {
        if (initialized)
        {
            throw std::logic_error("SignalGuard has already been initialized");
        }

        sigemptyset(&interrupt_set);
        sigaddset(&interrupt_set, SIGINT);

        const int result = pthread_sigmask(
            SIG_BLOCK,
            &interrupt_set,
            nullptr
        );

        if (result != 0)
        {
            throw std::runtime_error("Failed to block SIGINT");
        }

        initialized = true;
    }

    void Wait()
    {
        if (!initialized)
        {
            throw std::logic_error("SignalGuard has not been initialized");
        }

        int signal = 0;

        if (const int result = sigwait(&interrupt_set, &signal); result != 0)
        {
            throw std::runtime_error("Failed to wait for SIGINT");
        }
    }
}
