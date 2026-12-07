#include "FLSSpeechBridge.h"

const SherpaOnnxOnlineRecognizer *FLSCreateRecognizer(const char *encoder, const char *decoder,
                                                    const char *joiner, const char *tokens) {
    SherpaOnnxOnlineRecognizerConfig config = {0};
    config.feat_config.sample_rate = 16000;
    config.feat_config.feature_dim = 80;
    config.model_config.transducer.encoder = encoder;
    config.model_config.transducer.decoder = decoder;
    config.model_config.transducer.joiner = joiner;
    config.model_config.tokens = tokens;
    config.model_config.num_threads = 2;
    config.model_config.provider = "cpu";
    config.decoding_method = "modified_beam_search";
    config.enable_endpoint = 1;
    config.rule1_min_trailing_silence = 2.4f;
    config.rule2_min_trailing_silence = 1.2f;
    config.rule3_min_utterance_length = 18;
    return SherpaOnnxCreateOnlineRecognizer(&config);
}

const SherpaOnnxSpeakerEmbeddingExtractor *FLSCreateSpeaker(const char *model) {
    SherpaOnnxSpeakerEmbeddingExtractorConfig config = {0};
    config.model = model;
    config.num_threads = 2;
    config.provider = "cpu";
    return SherpaOnnxCreateSpeakerEmbeddingExtractor(&config);
}
