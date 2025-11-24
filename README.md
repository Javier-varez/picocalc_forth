# Forth interpreter for PicoCalc

The interpreter is an adaptation of [jonesforth](http://git.annexia.org/?p=jonesforth.git;a=blob;f=jonesforth.S;h=45e6e854a5d2a4c3f26af264dfce56379d401425;hb=66c56998125f3ac265a3a1df9821fd52cfeee8cc) for the Cortex-M series processors.

The platform code for the picocalc was taken from the [PicoCalc](https://github.com/clockworkpi/PicoCalc) repository.

## Building and flashing

This has been tested on raspberry pi pico 2 W. You can build it with:

```bash
nix develop
cmake -S . -B build -DPICO_PLATFORM=rp2350 -DPICO_BOARD=pico2_w -G Ninja -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DPICO_SDK_FETCH_FROM_GIT=ON
cmake --build build
```

And flash it with:

```bash
picotool load build/picocalc_forth.uf2
```
