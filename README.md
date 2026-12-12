# chunklen

Chunked text uploads need a quick byte count for each line before they are sent.

```
g++ -std=c++17 -Wall -Wextra -Werror chunklen.cpp -o chunklen.exe && chunklen.exe chunklen-test.txt
```

```
chunk 1: 6
chunk 2: 6
```

## How it works

`chunklen` opens the supplied file in binary mode and reads it one line at a time. It prints the byte length of each line in the order it appears, so callers can inspect the chunks before sending them. The current count is based on bytes returned by `getline`, including the file's line handling rather than decoded characters.

```
g++ -std=c++17 -Wall -Wextra -Werror -DTOOL_NO_MAIN chunklen.cpp test_chunklen.cpp -o test_chunklen.exe
test_chunklen.exe
```

No third-party libraries are used.

Further work is tracked in [ROADMAP.md](ROADMAP.md).
