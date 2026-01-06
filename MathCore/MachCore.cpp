#include "MachCore.h"
#define MathCore_Export
int Add(int a, int b) {
	return a + b;
}
int minus(int a, int b) {
	return a - b;
}
int multi(int a, int b) {
	return a * b;
}
int divide(int a, int b) {
	if (b != 0) {
		return a / b;
	}
}