#include "sk_meta.h"
#include <assert.h>
#include <stdio.h>

int main(void) {
    sk_meta_info_t m;
    sk_parse_metadata("mode=sample rate=48000 one_shot=1", &m);
    assert(m.mode == SK_WAVE_MODE_SAMPLE);
    assert(m.has_rate && (int)m.rate == 48000);
    assert(m.has_one_shot && m.one_shot == 1);

    char out[256];
    sk_format_metadata(&m, out, sizeof(out));
    assert(out[0] != '\0');
    printf("PASS sk_meta v%s: %s\n", SK_META_VERSION, out);
    return 0;
}
