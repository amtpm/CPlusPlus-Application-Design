# Module 12 - C++ & AI

## AI System Researched: llama.cpp
llama.cpp is an open-source project that lets large language models (the same kind of AI behind chatbots) run directly on a personal computer instead of a big server. It is written in C and C++.

## What C++ Contributes
- Speed: Running a language model means doing a huge amount of math for every word it generates. C++ is fast enough to do this on a normal laptop or desktop.
- Memory control: AI models are very large. C++ lets the program control exactly how memory is used, so models can fit on everyday hardware.
- Hardware access: C++ can work closely with the CPU and graphics card to get the most performance out of them.
- Portability: The same C++ code can be compiled to run on Windows, Mac, and Linux.

## Where C++ Would Matter in My Book Tracker
My Book Tracker is small, so speed isn't a problem right now. If it grew to a library of millions of books, C++ would help in a few places:
- The sorted array and binary search stay fast even with a very large collection
- Dynamic memory (`new` and `delete[]`) lets the program control how much memory it uses
- The AI book entry check from Module 9 could run a small model locally, the way llama.cpp does, instead of sending every book to an outside service, the same way I've seen it done in Minecraft mods, where downloading the mod also downloads a small AI model for voice detection.
