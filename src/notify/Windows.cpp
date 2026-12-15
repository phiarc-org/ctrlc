// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phiarc-org/CtrlC
// =======================================================================
// Path /src/notify/Windows.cpp
// Notify for Windows.


#include <ctrlc/Notify.hpp>

namespace Notify
{
    bool Common(const std::string& message)
    {
        return true;
    }

    bool Ready()
    {
        return true;
    }

    bool Status(const std::string& message)
    {
        return true;
    }
}
