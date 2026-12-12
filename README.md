# chunklen

Chunked text uploads need a quick byte count for each line before they are sent.

```
g++ -std=c++17 -Wall -Wextra -Werror chunklen.cpp -o chunklen.exe && chunklen.exe chunklen-test.txt
```

```
chunk 1: 6
chunk 2: 6
```

The command exits successfully when the input passes the check.

```
g++ -std=c++17 -Wall -Wextra -Werror -DTOOL_NO_MAIN chunklen.cpp test_chunklen.cpp -o test_chunklen.exe
test_chunklen.exe
```

No third-party libraries are used.

What is not built yet is in [ROADMAP.md](ROADMAP.md): UTF-8 code-point counts, binary chunks, and a library API.
