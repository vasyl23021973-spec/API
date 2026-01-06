#pragma once

#ifdef MathCore_Export
#define MathCore_api __declspec(dllexport)
#else 
#define MathCore_api __declspec(dllimport)
#endif // MathCore_api __declspec(dllexport)

extern "C" MathCore_api int Add(int a, int b); 
extern "C" MathCore_api int minus(int a, int b);
extern "C" MathCore_api int multi(int a, int b);
extern "C" MathCore_api int divide(int a, int b);