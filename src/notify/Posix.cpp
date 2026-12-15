// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phiarc-org/CtrlC
// =======================================================================
// Path /src/notify/Posix.cpp
// Notify for Unix.


#include <ctrlc/Notify.hpp>

#include <systemd/sd-daemon.h>

namespace Notify
{
    void NotifyStatus(const std::string& message)
    {
        sd_notify(0, message.c_str());
    }
}
