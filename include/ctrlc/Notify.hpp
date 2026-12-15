// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phiarc-org/CtrlC
// =======================================================================
// Path /src/Notify.hpp
// Header file for Notify.


#pragma once
#include <string>

namespace Notify
{
    bool Common(const std::string& message);
    bool Ready();
    bool Status(const std::string& message);
}
