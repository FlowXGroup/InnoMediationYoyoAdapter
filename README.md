# InnoMediationYoyoAdapter

InnoMediation 自定义 Adapter（预编译），对接 **YoAdCore**（后台 `sdkName`: `yoyo`）。

## 版本

| Adapter | YoAdCore | InnoMediationSDK |
|---------|----------|------------------|
| `2.6.0.0.0001` | `2.6.0.0` | `4.1.1.05192` |

## 接入

```ruby
platform :ios, '13.0'
use_frameworks!

pod 'YoAdCore', '2.6.0.0'
pod 'InnoMediationYoyoAdapter',
  :git => 'https://github.com/FlowXGroup/InnoMediationYoyoAdapter.git',
  :tag => '2.6.0.0.0001'
```

- **InnoMediationSDK `4.1.1.05192`（或兼容版本）**：由宿主 App **手动链入**（本 Pod 不包含聚合 SDK）
- **YoAdCore / Yoyo Adapter**：由 CocoaPods 拉取

## 仓库内容

- `dist/InnoMediationYoAdAdapter.xcframework`（预编译）
- `InnoMediationYoyoAdapter.podspec`
- 不含 Adapter 源码

## License

Copyright © FlowXGroup. All rights reserved.
