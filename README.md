# Lumd
A simple init system designed for Lumen kernel.

Lumd is built by Lumen's makefile, not by this one directly. Lumen globs
`src/` and `include/` as prerequisites of `$(INIT_BIN)` and runs this project's
own `make`, so a normal `make -C ../Lumen` picks up changes here.

Two consequences worth knowing:

- Do not add a new source root without adding it to `INIT_INPUTS` in
  `../Lumen/makefile`. Files outside `src/` and `include/` are invisible to that
  dependency graph, so edits to them get embedded stale.
- Lumen embeds `build/lumd.bin` with `incbin`. If you are unsure whether a
  change actually made it into the running image, check the binary rather than
  assuming:

  ```sh
  make && strings ../Lumd/build/lumd.bin | grep <path you just added>
  ```

  A missing string means a build problem, not a runtime one.

## Building standalone

```sh
USER_CFLAGS="-I../Lumen/include" make
```

`USER_CFLAGS` is required: Lumd includes `<lumen/user/syslib.h>`, and without
that include path the build fails with
`fatal error: lumen/user/syslib.h: No such file or directory`.
