//
//  ADCustomAdapterYoAdNativeExpressAdView.h
//  InnoMediationYoAdAdapter
//

#import <UIKit/UIKit.h>
#import <InnoMediationSDK/ADRFMediationCustomAdapterNativeAdView.h>
#import <YoAdCore/YoAdCore.h>

NS_ASSUME_NONNULL_BEGIN

@class ADCustomAdapterYoAdNativeExpressAdView;

@protocol ADCustomAdapterYoAdNativeExpressAdViewDelegate <NSObject>
- (void)customNativeExpressViewRenderSuccess:(ADCustomAdapterYoAdNativeExpressAdView *)nativeView;
@end

@interface ADCustomAdapterYoAdNativeExpressAdView : ADRFMediationCustomAdapterNativeAdView

@property (nonatomic, strong, nullable) id mark;
@property (nonatomic, weak, nullable) id<ADCustomAdapterYoAdNativeExpressAdViewDelegate> delegate;
@property (nonatomic, strong, nullable) id<YoFeedAd> yoFeedAd;
@property (nonatomic, strong, nullable) UIView *yoAdView;
@property (nonatomic, weak, nullable) UIViewController *rootViewController;

@end

NS_ASSUME_NONNULL_END
