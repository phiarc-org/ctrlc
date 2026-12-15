// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phiarc-org/CtrlC
// =======================================================================
// Path /src/exit/Windows.cpp
// Exit for Windows.


#include <ctrlc/Exit.hpp>

#include <windows.h>
#include <stdexcept>

namespace Exit
{
    namespace
    {
        HANDLE interrupt_event = nullptr;

        BOOL WINAPI ConsoleHandler(const DWORD type)
        {
            if (type == CTRL_C_EVENT)
            {
                if (interrupt_event != nullptr)
                    SetEvent(interrupt_event);

                return TRUE;
            }

            return FALSE;
        }
    }

    void Init() {}

    void Wait()
    {
        const HANDLE event = CreateEventW(
            nullptr,
            TRUE,
            FALSE,
            nullptr
        );

        if (event == nullptr)
            throw std::runtime_error("CreateEventW failed");

        interrupt_event = event;

        if (!SetConsoleCtrlHandler(ConsoleHandler, TRUE))
        {
            CloseHandle(event);
            interrupt_event = nullptr;
            throw std::runtime_error("SetConsoleCtrlHandler failed");
        }

        WaitForSingleObject(event, INFINITE);

        SetConsoleCtrlHandler(ConsoleHandler, FALSE);

        interrupt_event = nullptr;
        CloseHandle(event);
    }
}
