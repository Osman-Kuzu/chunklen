#include <cassert>
int count_chunks(const char *);
int main() { assert(count_chunks("chunklen-test.txt") == 0); }
