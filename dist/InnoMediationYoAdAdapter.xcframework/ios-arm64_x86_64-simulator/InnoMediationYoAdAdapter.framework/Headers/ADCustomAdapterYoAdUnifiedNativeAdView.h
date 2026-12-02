//
//  ADCustomAdapterYoAdUnifiedNativeAdView.h
//  InnoMediationYoAdAdapter
//

#import <UIKit/UIKit.h>
#import <YoAdCore/YoAdCore.h>
#import <InnoMediationSDK/ADRFMediationCustomAdapterNativeAdView.h>
#import <InnoMediationSDK/ADRFMediationAdapterNativeAdData.h>

NS_ASSUME_NONNULL_BEGIN

@class ADCustomAdapterYoAdUnifiedNativeAdView;

@protocol ADCustomAdapterYoAdUnifiedNativeAdViewDelegate <NSObject>
- (void)yoAdAdapter_unifiedNativeAdViewDidFinishRegister:(ADCustomAdapterYoAdUnifiedNativeAdView *)view;
- (void)yoAdAdapter_unifiedNativeAdViewDidExpose:(ADCustomAdapterYoAdUnifiedNativeAdView *)view;
- (void)yoAdAdapter_unifiedNativeAdViewDidClick:(ADCustomAdapterYoAdUnifiedNativeAdView *)view;
- (void)yoAdAdapter_unifiedNativeAdViewDidClose:(ADCustomAdapterYoAdUnifiedNativeAdView *)view;
@end

@interface ADCustomAdapterYoAdUnifiedNativeAdView : ADRFMediationCustomAdapterNativeAdView

@property (nonatomic, strong, nullable) id mark;
@property (nonatomic, strong, nullable) id<YoSelfRenderAd> yoAd;
@property (nonatomic, weak, nullable) UIViewController *viewController;
@property (nonatomic, weak, nullable) id<ADCustomAdapterYoAdUnifiedNativeAdViewDelegate> adapterDelegate;

@end

NS_ASSUME_NONNULL_END
