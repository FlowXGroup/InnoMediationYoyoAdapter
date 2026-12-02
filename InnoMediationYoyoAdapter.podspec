Pod::Spec.new do |s|
  s.name             = 'InnoMediationYoyoAdapter'
  # 与 +platformSDKVersion 一致：YoAdCore 版本 + Adapter 后缀
  s.version          = '2.6.0.0.0001'
  s.summary          = 'InnoMediation YoAd (YoAdCore / 纵量) Adapter'
  s.description      = 'Prebuilt custom mediation adapter bridging InnoMediationSDK and YoAdCore (sdkName: yoyo).'
  s.homepage         = 'https://github.com/FlowXGroup/InnoMediationYoyoAdapter'
  s.license          = { :type => 'Copyright', :text => 'Copyright © FlowXGroup. All rights reserved.' }
  s.author           = { 'FlowXGroup' => 'https://github.com/FlowXGroup' }
  s.source           = { :git => 'https://github.com/FlowXGroup/InnoMediationYoyoAdapter.git', :tag => s.version.to_s }

  s.ios.deployment_target = '13.0'
  s.requires_arc = true
  s.static_framework = true

  # 预编译产物；宿主自行手动链入 InnoMediationSDK
  # YoAdCore 由本 Pod 依赖拉取，宿主不必再单独 pod 'YoAdCore'
  s.vendored_frameworks = 'dist/InnoMediationYoAdAdapter.xcframework'
  s.dependency 'YoAdCore', '2.6.0.0'

  s.pod_target_xcconfig = {
    'OTHER_LDFLAGS' => '-ObjC'
  }
  s.user_target_xcconfig = {
    'OTHER_LDFLAGS' => '-ObjC'
  }
end
