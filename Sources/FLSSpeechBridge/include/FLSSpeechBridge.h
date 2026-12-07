#pragma once
#include <sherpa-onnx/c-api/c-api.h>

const SherpaOnnxOnlineRecognizer *FLSCreateRecognizer(const char *encoder, const char *decoder,
                                                    const char *joiner, const char *tokens);
const SherpaOnnxSpeakerEmbeddingExtractor *FLSCreateSpeaker(const char *model);
