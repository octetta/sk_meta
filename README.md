# sk_meta — v0.1.0

Header-only C99 **audio sample & cue-point metadata** parser and formatter.

## What This Is

`sk_meta.h` is a single-header, zero-dependency C99 library extracted from [`octetta/sk3`](https://github.com/octetta/sk3) for parsing and formatting compact audio metadata strings:
- Sample playback mode (`SK_WAVE_MODE_AUTO`, `SK_WAVE_MODE_SAMPLE`, `SK_WAVE_MODE_OSC`)
- Sample rate (`rate`), `loop` (`start..end`), `release` point, `one_shot`, and `root_note`
- Up to 256 cue markers (`SK_CUE_POINT`, `SK_CUE_LOOP_SUSTAIN`, `SK_CUE_LOOP_RELEASE`, `SK_CUE_SLICE`, `SK_CUE_WORD`)

## Why I'd Use It

- **Zero dependencies**: Pure C99 `static inline` functions — just `#include "sk_meta.h"`.
- **Round-trip safe**: `sk_parse_metadata()` and `sk_format_metadata()` serialize human-readable metadata strings into wave headers, TTS cue outputs, or sampler slots without JSON or heap allocation.

## Where octetta Uses It

- **[`octetta/sk3`](https://github.com/octetta/sk3)** (`src/vendor/sk_meta/`) — Attaches sample rate, loop points, root notes, and word cues to wave slots (including `tts!` speech outputs).
- **`octetta/ksynth` / sample tools** — Lightweight cue-point and loop metadata interchange.

## Quick Example

```c
#include "sk_meta.h"
#include <stdio.h>

int main(void) {
    sk_meta_info_t m;
    sk_parse_metadata("mode=sample rate=48000 one_shot=1 cue=0:1200:hello", &m);
    char buf[256];
    sk_format_metadata(&m, buf, sizeof(buf));
    printf("%s\n", buf);
    return 0;
}
```

## Build & Test

```sh
make test
```

## License

[MIT License](LICENSE)
