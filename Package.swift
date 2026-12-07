// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "FLSSpeechRuntime",
    platforms: [.iOS(.v17)],
    products: [.library(name: "FLSSpeechRuntime", targets: ["FLSSpeechBridge"])],
    targets: [
        .binaryTarget(name: "SherpaOnnx", url: "https://github.com/YFCasually/FLSSpeechRuntime/releases/download/v0.1.0/sherpa-onnx.zip", checksum: "b01d9810aa80658d7a8d7261b30166c622008fe3ada373ff476719ca502a9432"),
        .binaryTarget(name: "OnnxRuntime", url: "https://github.com/YFCasually/FLSSpeechRuntime/releases/download/v0.1.0/onnxruntime.zip", checksum: "0b6d0d2d462ec9195cd6b915d33759937b5a416448a987bd6e639d1000b0b0bc"),
        .target(
            name: "FLSSpeechBridge",
            dependencies: ["SherpaOnnx", "OnnxRuntime"],
            linkerSettings: [.linkedLibrary("c++"), .linkedFramework("Accelerate"), .linkedFramework("CoreML")]
        )
    ]
)
