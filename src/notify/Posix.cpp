// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phiarc-org/CtrlC
// =======================================================================
// Path /src/notify/Posix.cpp
// Notify for Unix.


#include <format>
#include <ctrlc/Notify.hpp>

#include <systemd/sd-daemon.h>

namespace Notify
{
    bool Common(const std::string& message)
    {
        return sd_notify(0, "STATUS=%s", message.c_str()) > 0;
    }

    bool Ready()
    {
        return Common("READY=1");
    }

    bool Status(const std::string& message)
    {
        return Common(std::string("STATUS=") + message);
    }
}
