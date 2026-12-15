// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phi-amateur-radio-community/ldpc-matrix-generator
// =======================================================================
// Path /test/Main.cpp
// Test CtrlC.


#include <iostream>
#include <thread>

#include <ctrlc/Exit.hpp>
#include <ctrlc/Notify.hpp>

int main(const int argc, char* argv[])
{
    {
        std::cout
            << Notify::Ready() << std::endl
            << Notify::Status("Test Status Message") << std::endl;
    }
    {
        Exit::Init();
        std::cout << "Waiting" << std::endl;
        Exit::Wait();
        std::cout << "Wait 1s" << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
        std::cout << "Done" << std::endl;
    }
    return 0;
}
