# OffBeat

[![CI](https://github.com/Lucas-Filla/offbeat/actions/workflows/ci.yml/badge.svg)](https://github.com/Lucas-Filla/offbeat/actions/workflows/ci.yml)

A running app that keeps you on pace by ear. Hold your goal pace and your music sounds normal. Fall off and it starts to distort.

![Concept animation: a runner's pace drops below the goal and the music's waveform turns jagged, then smooths out as they get back on pace](docs/offbeat-concept.gif)

*Concept animation. The app doesn't play music yet.*

## Status

In progress.

- [x] C++20 core library with unit tests
- [x] Automatic builds and tests on Linux and Windows
- [x] Convert running speed to pace per mile
- [ ] Compare your pace to your goal
- [ ] Distort music based on how far off pace you are
- [ ] iPhone app

## Build

You need CMake 3.25+, Ninja, and a C++20 compiler. The first build downloads GoogleTest.

```bash
cmake --preset debug
cmake --build --preset debug
ctest --preset debug
```

On Windows, you can also open the folder in Visual Studio with "Desktop development with C++" installed, or run the commands above from a Developer PowerShell.

## Testing

Every push builds and tests the core with GCC and Clang on Linux and MSVC on Windows. The Linux builds also run with AddressSanitizer, UndefinedBehaviorSanitizer, and ThreadSanitizer to catch memory bugs and data races.

## License

[MIT](LICENSE)
