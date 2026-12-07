# FLSSpeechRuntime

iOS 17+ 的本地语音运行时桥接。通过远端 SPM 接入本仓库，链接 `FLSSpeechRuntime` 产品，`import FLSSpeechBridge` 后调用 `FLSCreateRecognizer` 和 `FLSCreateSpeaker`。模型文件由宿主应用维护，不随该包发布。

厂商模块 SherpaOnnx、OnnxRuntime 及二进制内容保持不变。嵌入版本字符串分别为 sherpa-onnx 1.12.20、ONNX Runtime 1.17.1；原始下载归档与构建配方未保留，不宣称与上游 Release 字节相同。来源、原文件 SHA-256 和迁移记录见 `Provenance/`，Apache 2.0、MIT 和第三方声明见 `Licenses/`。

二进制仅通过 v0.1.0 Release 的 XCFramework ZIP 分发，Package.swift 固定地址和 checksum。ZIP 根目录直接包含 XCFramework。Git 历史排除 Vendor、构建缓存、账号及模型。桥接维持原行为，不证明模型识别质量或真机转写已验收。
