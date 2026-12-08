/* include/transcribe/atlas_asr_run.h - Atlas ASR offline decode controls. */
#ifndef TRANSCRIBE_ATLAS_ASR_RUN_H
#define TRANSCRIBE_ATLAS_ASR_RUN_H

#include "transcribe.h"

#ifdef __cplusplus
extern "C" {
#endif

/* 'ATLS' little-endian. Accepted only by atlas_asr in the RUN slot. */
#define TRANSCRIBE_EXT_KIND_ATLAS_ASR_RUN 0x534C5441u

enum transcribe_atlas_asr_decode_mode {
    /* CTC greedy supplies a length hint, then accurate AED greedy runs. */
    TRANSCRIBE_ATLAS_ASR_DECODE_AED_GREEDY = 0,
    /* Return the fast CTC greedy result without running AED. */
    TRANSCRIBE_ATLAS_ASR_DECODE_CTC_GREEDY = 1,
};

struct transcribe_atlas_asr_run_ext {
    struct transcribe_ext ext;
    enum transcribe_atlas_asr_decode_mode decode_mode;
    /* 0 = model default (256); otherwise 1..model maximum. */
    int32_t max_tokens;
};

TRANSCRIBE_API void transcribe_atlas_asr_run_ext_init(struct transcribe_atlas_asr_run_ext * ext);

#ifdef __cplusplus
}
#endif
#endif /* TRANSCRIBE_ATLAS_ASR_RUN_H */
