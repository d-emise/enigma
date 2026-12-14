#pragma once
#include <cstdint>

// clang-format off
namespace Offsets {
    inline constexpr const char* roblox_version = "version-70bb79661b974de9";

    namespace AccessoryDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t IsLayered = 0xE0;
        inline constexpr uintptr_t Order = 0xD8;
        inline constexpr uintptr_t Puffiness = 0xDC;
    }

    namespace Accoutrement {
        inline constexpr uintptr_t AttachmentPoint = 0xA0;
        inline constexpr uintptr_t BackendAccoutrementState = 0xD0;
    }

    namespace AdPlacement {
        inline constexpr uintptr_t PlacementId = 0x118;
        inline constexpr uintptr_t Visible = 0x124;
    }

    namespace AdPortal {
        inline constexpr uintptr_t PortalVersion = 0xC0;
    }

    namespace AdvSkyRenderGroup {
        inline constexpr uintptr_t DirtyFlags = 0x8;
        inline constexpr uintptr_t Offset = 0xAE8;
        inline constexpr uintptr_t kDirtyMoon = 0x2;
        inline constexpr uintptr_t kDirtyProps = 0x8;
        inline constexpr uintptr_t kDirtySky = 0x1;
        inline constexpr uintptr_t kDirtySun = 0x4;
    }

    namespace AirController {
        inline constexpr uintptr_t BalanceMaxTorque = 0xD4;
        inline constexpr uintptr_t BalanceSpeed = 0xD8;
        inline constexpr uintptr_t MaintainAngularMomentum = 0xE8;
        inline constexpr uintptr_t MaintainLinearMomentum = 0xE9;
        inline constexpr uintptr_t MoveMaxForce = 0xDC;
        inline constexpr uintptr_t TurnSpeedFactor = 0xE4;
    }

    namespace AirProperties {
        inline constexpr uintptr_t AirDensity = 0x18;
        inline constexpr uintptr_t GlobalWind = 0x3C;
    }

    namespace AlignOrientation {
        inline constexpr uintptr_t CFrame = 0x158;
        inline constexpr uintptr_t MaxAngularVelocity = 0x18C;
        inline constexpr uintptr_t MaxTorque = 0x190;
        inline constexpr uintptr_t PrimaryAxisOnly = 0x19C;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x19D;
        inline constexpr uintptr_t Responsiveness = 0x198;
        inline constexpr uintptr_t RigidityEnabled = 0x19E;
    }

    namespace AlignPosition {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x188;
        inline constexpr uintptr_t ForceRelativeTo = 0x15C;
        inline constexpr uintptr_t MaxForce = 0x178;
        inline constexpr uintptr_t MaxVelocity = 0x17C;
        inline constexpr uintptr_t ReactionForceEnabled = 0x189;
        inline constexpr uintptr_t Responsiveness = 0x184;
        inline constexpr uintptr_t RigidityEnabled = 0x18A;
    }

    namespace Alloc {
        inline constexpr uintptr_t Malloc = 0x7540C0;
    }

    namespace AngularVelocity {
        inline constexpr uintptr_t MaxTorque = 0x164;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x16C;
    }

    namespace AnimationClip {
        inline constexpr uintptr_t Loop = 0xB4;
    }

    namespace AnimationConstraint {
        inline constexpr uintptr_t AngularDamping = 0x158;
        inline constexpr uintptr_t EnableSkinning = 0x170;
        inline constexpr uintptr_t IsKinematic = 0x171;
        inline constexpr uintptr_t LinearDamping = 0x160;
        inline constexpr uintptr_t LinearStrength = 0x164;
        inline constexpr uintptr_t MaxForce = 0x168;
        inline constexpr uintptr_t MaxTorque = 0x16C;
    }

    namespace AnimationPlayer {
        inline constexpr uintptr_t AutoPlay = 0x140;
        inline constexpr uintptr_t CurrentFrame = 0x138;
        inline constexpr uintptr_t Enabled = 0x141;
        inline constexpr uintptr_t IsActive = 0x142;
        inline constexpr uintptr_t Loop = 0x144;
        inline constexpr uintptr_t ParametersSerialize = 0xE0;
        inline constexpr uintptr_t Speed = 0x13C;
        inline constexpr uintptr_t TimePosition = 0x130;
    }

    namespace AnimationStreamTrack {
        inline constexpr uintptr_t WeightTarget = 0xA8;
    }

    namespace AnimationTrack {
        inline constexpr uintptr_t Animation = 0xA0;
        inline constexpr uintptr_t Speed = 0xBC;
        inline constexpr uintptr_t TimePosition = 0xC0;
        inline constexpr uintptr_t WeightTarget = 0xC8;
    }

    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x920;
        inline constexpr uintptr_t AnimTrackMetadata0 = 0x38C;
        inline constexpr uintptr_t AnimTrackMetadata1 = 0x390;
        inline constexpr uintptr_t AnimTrackMetadata10 = 0x394;
        inline constexpr uintptr_t AnimTrackMetadata11 = 0x398;
        inline constexpr uintptr_t AnimTrackMetadata12 = 0x39C;
        inline constexpr uintptr_t AnimTrackMetadata13 = 0x3A0;
        inline constexpr uintptr_t AnimTrackMetadata14 = 0x3A4;
        inline constexpr uintptr_t AnimTrackMetadata15 = 0x3A8;
        inline constexpr uintptr_t AnimTrackMetadata2 = 0x3AC;
        inline constexpr uintptr_t AnimTrackMetadata3 = 0x3B0;
        inline constexpr uintptr_t AnimTrackMetadata4 = 0x3B4;
        inline constexpr uintptr_t AnimTrackMetadata5 = 0x3B8;
        inline constexpr uintptr_t AnimTrackMetadata6 = 0x3BC;
        inline constexpr uintptr_t AnimTrackMetadata7 = 0x3C0;
        inline constexpr uintptr_t AnimTrackMetadata8 = 0x3C4;
        inline constexpr uintptr_t AnimTrackMetadata9 = 0x3C8;
        inline constexpr uintptr_t AnimTrackPlayState0 = 0xD8;
        inline constexpr uintptr_t AnimTrackPlayState1 = 0xE8;
        inline constexpr uintptr_t AnimTrackPlayState10 = 0xF8;
        inline constexpr uintptr_t AnimTrackPlayState11 = 0x108;
        inline constexpr uintptr_t AnimTrackPlayState12 = 0x118;
        inline constexpr uintptr_t AnimTrackPlayState13 = 0x128;
        inline constexpr uintptr_t AnimTrackPlayState14 = 0x138;
        inline constexpr uintptr_t AnimTrackPlayState15 = 0x148;
        inline constexpr uintptr_t AnimTrackPlayState2 = 0x158;
        inline constexpr uintptr_t AnimTrackPlayState3 = 0x168;
        inline constexpr uintptr_t AnimTrackPlayState4 = 0x178;
        inline constexpr uintptr_t AnimTrackPlayState5 = 0x188;
        inline constexpr uintptr_t AnimTrackPlayState6 = 0x198;
        inline constexpr uintptr_t AnimTrackPlayState7 = 0x1A8;
        inline constexpr uintptr_t AnimTrackPlayState8 = 0x1B8;
        inline constexpr uintptr_t AnimTrackPlayState9 = 0x1C8;
        inline constexpr uintptr_t AnimTrackWeight0 = 0x1D8;
        inline constexpr uintptr_t AnimTrackWeight1 = 0x1E8;
        inline constexpr uintptr_t AnimTrackWeight10 = 0x1F8;
        inline constexpr uintptr_t AnimTrackWeight11 = 0x208;
        inline constexpr uintptr_t AnimTrackWeight12 = 0x218;
        inline constexpr uintptr_t AnimTrackWeight13 = 0x228;
        inline constexpr uintptr_t AnimTrackWeight14 = 0x238;
        inline constexpr uintptr_t AnimTrackWeight15 = 0x248;
        inline constexpr uintptr_t AnimTrackWeight2 = 0x258;
        inline constexpr uintptr_t AnimTrackWeight3 = 0x268;
        inline constexpr uintptr_t AnimTrackWeight4 = 0x278;
        inline constexpr uintptr_t AnimTrackWeight5 = 0x288;
        inline constexpr uintptr_t AnimTrackWeight6 = 0x298;
        inline constexpr uintptr_t AnimTrackWeight7 = 0x2A8;
        inline constexpr uintptr_t AnimTrackWeight8 = 0x2B8;
        inline constexpr uintptr_t AnimTrackWeight9 = 0x2C8;
        inline constexpr uintptr_t AnimationId0 = 0x2D8;
        inline constexpr uintptr_t AnimationId1 = 0x2E0;
        inline constexpr uintptr_t AnimationId10 = 0x2E8;
        inline constexpr uintptr_t AnimationId11 = 0x2F0;
        inline constexpr uintptr_t AnimationId12 = 0x2F8;
        inline constexpr uintptr_t AnimationId13 = 0x300;
        inline constexpr uintptr_t AnimationId14 = 0x308;
        inline constexpr uintptr_t AnimationId15 = 0x310;
        inline constexpr uintptr_t AnimationId2 = 0x318;
        inline constexpr uintptr_t AnimationId3 = 0x320;
        inline constexpr uintptr_t AnimationId4 = 0x328;
        inline constexpr uintptr_t AnimationId5 = 0x330;
        inline constexpr uintptr_t AnimationId6 = 0x338;
        inline constexpr uintptr_t AnimationId7 = 0x340;
        inline constexpr uintptr_t AnimationId8 = 0x348;
        inline constexpr uintptr_t AnimationId9 = 0x350;
        inline constexpr uintptr_t PreferLodEnabled = 0x3CC;
        inline constexpr uintptr_t RootMotionWeight = 0x388;
    }

    namespace ArcHandles {
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
    }

    namespace AssetDeliveryProxy {
        inline constexpr uintptr_t Interface = 0xB0;
        inline constexpr uintptr_t StartServer = 0xD4;
    }

    namespace AssetService {
        inline constexpr uintptr_t AllowInsertFreeAssets = 0xA8;
    }

    namespace Atmosphere {
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0xBC;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
        inline constexpr uintptr_t StartDistance = 0xC8;
    }

    namespace Attachment {
        inline constexpr uintptr_t Visible = 0xC4;
    }

    namespace Attribute {
        inline constexpr uintptr_t Key = 0x0;
        inline constexpr uintptr_t Size = 0x58;
        inline constexpr uintptr_t TypeIdRva = 0x9A8BB74;
        inline constexpr uintptr_t Value = 0x8;
    }

    namespace AttributesMap {
        inline constexpr uintptr_t Attributes = 0x10;
        inline constexpr uintptr_t Length = 0x0;
    }

    namespace AudioChorus {
        inline constexpr uintptr_t Depth = 0x120;
        inline constexpr uintptr_t Rate = 0x128;
    }

    namespace AudioCompressor {
        inline constexpr uintptr_t Attack = 0x120;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Ratio = 0x128;
        inline constexpr uintptr_t Release = 0x12C;
        inline constexpr uintptr_t Threshold = 0x130;
    }

    namespace AudioDeviceInput {
        inline constexpr uintptr_t Active = 0x160;
        inline constexpr uintptr_t Muted = 0x164;
        inline constexpr uintptr_t MutedByLocalUser = 0x165;
        inline constexpr uintptr_t NoiseSuppression = 0x166;
        inline constexpr uintptr_t Volume = 0x15C;
    }

    namespace AudioDistortion {
        inline constexpr uintptr_t Level = 0x120;
    }

    namespace AudioEcho {
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t DelayTime = 0x120;
        inline constexpr uintptr_t Feedback = 0x128;
        inline constexpr uintptr_t RampTime = 0x12C;
        inline constexpr uintptr_t WetLevel = 0x130;
    }

    namespace AudioEmitter {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x168;
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
    }

    namespace AudioEqualizer {
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t HighGain = 0x128;
        inline constexpr uintptr_t LowGain = 0x12C;
        inline constexpr uintptr_t MidGain = 0x130;
        inline constexpr uintptr_t MidRange = 0x120;
    }

    namespace AudioFader {
        inline constexpr uintptr_t Volume = 0x120;
    }

    namespace AudioFilter {
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Gain = 0x128;
        inline constexpr uintptr_t Q = 0x12C;
    }

    namespace AudioFlanger {
        inline constexpr uintptr_t Depth = 0x120;
        inline constexpr uintptr_t Rate = 0x128;
    }

    namespace AudioGate {
        inline constexpr uintptr_t Attack = 0x128;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Release = 0x12C;
    }

    namespace AudioLimiter {
        inline constexpr uintptr_t Bypass = 0x128;
        inline constexpr uintptr_t MaxLevel = 0x120;
    }

    namespace AudioListener {
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
    }

    namespace AudioPitchShifter {
        inline constexpr uintptr_t Bypass = 0x128;
        inline constexpr uintptr_t Pitch = 0x120;
    }

    namespace AudioPlayer {
        inline constexpr uintptr_t Asset = 0x128;
        inline constexpr uintptr_t AutoLoad = 0x158;
        inline constexpr uintptr_t AutoPlay = 0x159;
        inline constexpr uintptr_t IsPlaying = 0x15A;
        inline constexpr uintptr_t LoopRegion = 0x140;
        inline constexpr uintptr_t Volume = 0x154;
    }

    namespace AudioReverb {
        inline constexpr uintptr_t Bypass = 0x150;
        inline constexpr uintptr_t DecayRatio = 0x120;
        inline constexpr uintptr_t Density = 0x128;
        inline constexpr uintptr_t Diffusion = 0x12C;
        inline constexpr uintptr_t DryLevel = 0x130;
        inline constexpr uintptr_t EarlyDelayTime = 0x134;
        inline constexpr uintptr_t LateDelayTime = 0x13C;
        inline constexpr uintptr_t LowShelfFrequency = 0x140;
        inline constexpr uintptr_t LowShelfGain = 0x144;
        inline constexpr uintptr_t ReferenceFrequency = 0x148;
        inline constexpr uintptr_t WetLevel = 0x14C;
    }

    namespace AudioSearchParams {
        inline constexpr uintptr_t MaxPageSize = 0x148;
    }

    namespace AudioSpeechToText {
        inline constexpr uintptr_t DictationEnabled = 0x188;
        inline constexpr uintptr_t DisableVoiceDetection = 0x189;
        inline constexpr uintptr_t EnableVolumeCheck = 0x18A;
        inline constexpr uintptr_t Enabled = 0x18B;
        inline constexpr uintptr_t Locale = 0x120;
        inline constexpr uintptr_t Streaming = 0x18C;
        inline constexpr uintptr_t Text = 0x140;
        inline constexpr uintptr_t UsageType = 0x160;
        inline constexpr uintptr_t VoiceDetected = 0x18D;
        inline constexpr uintptr_t VoiceDetectedOverride = 0x18E;
    }

    namespace AudioStreamReader {
        inline constexpr uintptr_t SampleRate = 0x120;
    }

    namespace AudioStreamWriter {
        inline constexpr uintptr_t SampleRate = 0x120;
    }

    namespace AudioTextToSpeech {
        inline constexpr uintptr_t AutoLocalize = 0x178;
        inline constexpr uintptr_t IsPlaying = 0x179;
        inline constexpr uintptr_t Pitch = 0x168;
        inline constexpr uintptr_t PlaybackSpeed = 0x16C;
        inline constexpr uintptr_t Speed = 0x170;
        inline constexpr uintptr_t Text = 0x120;
        inline constexpr uintptr_t VoiceId = 0x140;
        inline constexpr uintptr_t Volume = 0x174;
    }

    namespace AudioTremolo {
        inline constexpr uintptr_t Bypass = 0x138;
        inline constexpr uintptr_t Depth = 0x120;
        inline constexpr uintptr_t Frequency = 0x128;
        inline constexpr uintptr_t Shape = 0x12C;
        inline constexpr uintptr_t Skew = 0x130;
        inline constexpr uintptr_t Square = 0x134;
    }

    namespace AudioWindSynthesizer {
        inline constexpr uintptr_t Enabled = 0x134;
        inline constexpr uintptr_t Volume = 0x130;
    }

    namespace AuroraScript {
        inline constexpr uintptr_t LODCriticality = 0x120;
        inline constexpr uintptr_t Priority = 0x124;
    }

    namespace AuroraScriptObject {
        inline constexpr uintptr_t FrameId = 0xB8;
        inline constexpr uintptr_t MaxFrequency = 0xC0;
        inline constexpr uintptr_t PriorFrameInvoked = 0xC4;
    }

    namespace AuroraService {
        inline constexpr uintptr_t BufferFullInputCount = 0xC8;
        inline constexpr uintptr_t InputDropRate = 0xCC;
        inline constexpr uintptr_t LockStepIdOffset = 0xDD;
        inline constexpr uintptr_t OutOfOrderInputCount = 0xD0;
        inline constexpr uintptr_t RollbackOffset = 0xD4;
        inline constexpr uintptr_t TooOldInputCount = 0xD8;
    }

    namespace AvatarAbilityRules {
        inline constexpr uintptr_t EnableClimbing = 0x9C;
        inline constexpr uintptr_t EnableHolding = 0xA0;
        inline constexpr uintptr_t HighFidelityMotionEnabled = 0xA8;
    }

    namespace AvatarAccessoryRules {
        inline constexpr uintptr_t BackAccessoryOverride = 0x98;
        inline constexpr uintptr_t BackAccessoryOverrideStorage = 0x98;
        inline constexpr uintptr_t CustomBackAccessoryEnabled = 0x130;
        inline constexpr uintptr_t CustomBackAccessoryId = 0xA0;
        inline constexpr uintptr_t CustomFaceAccessoryId = 0xA8;
        inline constexpr uintptr_t CustomFrontAccessoryId = 0xB0;
        inline constexpr uintptr_t CustomHairAccessoryId = 0xB8;
        inline constexpr uintptr_t CustomHeadAccessoryId = 0xC0;
        inline constexpr uintptr_t CustomNeckAccessoryId = 0xC8;
        inline constexpr uintptr_t CustomShoulderAccessoryId = 0xD0;
        inline constexpr uintptr_t CustomWaistAccessoryId = 0xD8;
        inline constexpr uintptr_t EnableEmissives = 0x138;
        inline constexpr uintptr_t FaceAccessoryOverride = 0xE0;
        inline constexpr uintptr_t FaceAccessoryOverrideStorage = 0xE0;
        inline constexpr uintptr_t FrontAccessoryOverride = 0xE8;
        inline constexpr uintptr_t FrontAccessoryOverrideStorage = 0xE8;
        inline constexpr uintptr_t HeadAccessoryOverride = 0xF8;
        inline constexpr uintptr_t HeadAccessoryOverrideStorage = 0xF8;
        inline constexpr uintptr_t NeckAccessoryOverride = 0x100;
        inline constexpr uintptr_t NeckAccessoryOverrideStorage = 0x100;
        inline constexpr uintptr_t ShoulderAccessoryOverride = 0x108;
        inline constexpr uintptr_t ShoulderAccessoryOverrideStorage = 0x108;
        inline constexpr uintptr_t WaistAccessoryOverride = 0x110;
        inline constexpr uintptr_t WaistAccessoryOverrideStorage = 0x110;
    }

    namespace AvatarAnimationRules {
        inline constexpr uintptr_t CheerEmoteOverride = 0x98;
        inline constexpr uintptr_t ClimbAnimationOverride = 0xA0;
        inline constexpr uintptr_t ClimbAnimationOverrideStorage = 0xA0;
        inline constexpr uintptr_t CustomClimbAnimationId = 0xA8;
        inline constexpr uintptr_t CustomFallAnimationId = 0xB0;
        inline constexpr uintptr_t CustomIdleAlt1AnimationId = 0xB8;
        inline constexpr uintptr_t CustomIdleAlt2AnimationId = 0xC0;
        inline constexpr uintptr_t CustomIdleAnimationId = 0xC8;
        inline constexpr uintptr_t CustomJumpAnimationId = 0xD0;
        inline constexpr uintptr_t CustomRunAnimationId = 0xD8;
        inline constexpr uintptr_t CustomSwimAnimationId = 0xE0;
        inline constexpr uintptr_t CustomSwimIdleAnimationId = 0xE8;
        inline constexpr uintptr_t Dance2EmoteOverride = 0xF8;
        inline constexpr uintptr_t Dance3EmoteOverride = 0x100;
        inline constexpr uintptr_t DanceEmoteOverride = 0x108;
        inline constexpr uintptr_t FallAnimationOverride = 0x110;
        inline constexpr uintptr_t FallAnimationOverrideStorage = 0x110;
        inline constexpr uintptr_t IdleAltAnimationOverride = 0x118;
        inline constexpr uintptr_t IdleAltAnimationOverrideStorage = 0x118;
        inline constexpr uintptr_t IdleAnimationOverride = 0x120;
        inline constexpr uintptr_t IdleAnimationOverrideStorage = 0x120;
        inline constexpr uintptr_t JumpAnimationOverride = 0x128;
        inline constexpr uintptr_t JumpAnimationOverrideStorage = 0x128;
        inline constexpr uintptr_t LaughEmoteOverride = 0x130;
        inline constexpr uintptr_t MoodAnimationOverride = 0x138;
        inline constexpr uintptr_t MoodAnimationOverrideStorage = 0x138;
        inline constexpr uintptr_t PointEmoteOverride = 0x140;
        inline constexpr uintptr_t RunAnimationOverride = 0x148;
        inline constexpr uintptr_t RunAnimationOverrideStorage = 0x148;
        inline constexpr uintptr_t SwimAnimationOverride = 0x150;
        inline constexpr uintptr_t SwimAnimationOverrideStorage = 0x150;
        inline constexpr uintptr_t SwimIdleAnimationOverride = 0x158;
        inline constexpr uintptr_t SwimIdleAnimationOverrideStorage = 0x158;
        inline constexpr uintptr_t WalkAnimationOverride = 0x160;
        inline constexpr uintptr_t WalkAnimationOverrideStorage = 0x160;
        inline constexpr uintptr_t WaveEmoteOverride = 0x168;
    }

    namespace AvatarBodyRules {
        inline constexpr uintptr_t CustomBodyBundleId = 0x98;
        inline constexpr uintptr_t CustomEyebrowId = 0xA0;
        inline constexpr uintptr_t CustomEyelashId = 0xA8;
        inline constexpr uintptr_t CustomFaceId = 0xB0;
        inline constexpr uintptr_t CustomHeadId = 0xB8;
        inline constexpr uintptr_t CustomLeftArmEnabled = 0x168;
        inline constexpr uintptr_t CustomLeftArmId = 0xC0;
        inline constexpr uintptr_t CustomLeftLegId = 0xC8;
        inline constexpr uintptr_t CustomMoodId = 0xD0;
        inline constexpr uintptr_t CustomRightArmId = 0xD8;
        inline constexpr uintptr_t CustomRightLegEnabled = 0x16C;
        inline constexpr uintptr_t CustomRightLegId = 0xE0;
        inline constexpr uintptr_t CustomTorsoEnabled = 0x16D;
        inline constexpr uintptr_t CustomTorsoId = 0xE8;
        inline constexpr uintptr_t KeepPlayerHead = 0x16E;
        inline constexpr uintptr_t LeftArmOverride = 0xF8;
        inline constexpr uintptr_t LeftArmOverrideStorage = 0xF8;
        inline constexpr uintptr_t LeftLegOverride = 0x100;
        inline constexpr uintptr_t LeftLegOverrideStorage = 0x100;
        inline constexpr uintptr_t RightArmOverride = 0x108;
        inline constexpr uintptr_t RightArmOverrideStorage = 0x108;
        inline constexpr uintptr_t RightLegOverride = 0x110;
        inline constexpr uintptr_t RightLegOverrideStorage = 0x110;
        inline constexpr uintptr_t TorsoOverride = 0x118;
        inline constexpr uintptr_t TorsoOverrideStorage = 0x118;
    }

    namespace AvatarClothingRules {
        inline constexpr uintptr_t ClassicPantsOverride = 0x98;
        inline constexpr uintptr_t ClassicPantsOverrideStorage = 0x98;
        inline constexpr uintptr_t ClassicShirtOverride = 0xA0;
        inline constexpr uintptr_t ClassicShirtOverrideStorage = 0xA0;
        inline constexpr uintptr_t ClassicTShirtOverride = 0xA8;
        inline constexpr uintptr_t ClassicTShirtOverrideStorage = 0xA8;
        inline constexpr uintptr_t CustomClassicPantsAccessoryEnabled = 0x16C;
        inline constexpr uintptr_t CustomClassicPantsAccessoryId = 0xB0;
        inline constexpr uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16D;
        inline constexpr uintptr_t CustomClassicShirtsAccessoryId = 0xB8;
        inline constexpr uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16E;
        inline constexpr uintptr_t CustomClassicTShirtsAccessoryId = 0xC0;
        inline constexpr uintptr_t CustomDressSkirtAccessoryEnabled = 0x16F;
        inline constexpr uintptr_t CustomDressSkirtAccessoryId = 0xC8;
        inline constexpr uintptr_t CustomJacketAccessoryEnabled = 0x170;
        inline constexpr uintptr_t CustomJacketAccessoryId = 0xD0;
        inline constexpr uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
        inline constexpr uintptr_t CustomLeftShoesAccessoryId = 0xD8;
        inline constexpr uintptr_t CustomPantsAccessoryEnabled = 0x172;
        inline constexpr uintptr_t CustomPantsAccessoryId = 0xE0;
        inline constexpr uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
        inline constexpr uintptr_t CustomRightShoesAccessoryId = 0xE8;
        inline constexpr uintptr_t CustomShirtAccessoryEnabled = 0x174;
        inline constexpr uintptr_t CustomShortsAccessoryEnabled = 0x175;
        inline constexpr uintptr_t CustomShortsAccessoryId = 0xF8;
        inline constexpr uintptr_t CustomSweaterAccessoryEnabled = 0x176;
        inline constexpr uintptr_t CustomSweaterAccessoryId = 0x100;
        inline constexpr uintptr_t CustomTShirtAccessoryEnabled = 0x177;
        inline constexpr uintptr_t CustomTShirtAccessoryId = 0x108;
        inline constexpr uintptr_t DressSkirtAccessoryOverride = 0x110;
        inline constexpr uintptr_t DressSkirtAccessoryOverrideStorage = 0x110;
        inline constexpr uintptr_t JacketAccessoryOverride = 0x118;
        inline constexpr uintptr_t JacketAccessoryOverrideStorage = 0x118;
        inline constexpr uintptr_t LeftShoeAccessoryOverride = 0x120;
        inline constexpr uintptr_t LeftShoeAccessoryOverrideStorage = 0x120;
        inline constexpr uintptr_t PantsAccessoryOverride = 0x128;
        inline constexpr uintptr_t PantsAccessoryOverrideStorage = 0x128;
        inline constexpr uintptr_t RightShoeAccessoryOverride = 0x130;
        inline constexpr uintptr_t RightShoeAccessoryOverrideStorage = 0x130;
        inline constexpr uintptr_t ShirtAccessoryOverride = 0x138;
        inline constexpr uintptr_t ShirtAccessoryOverrideStorage = 0x138;
        inline constexpr uintptr_t ShortsAccessoryOverride = 0x140;
        inline constexpr uintptr_t ShortsAccessoryOverrideStorage = 0x140;
        inline constexpr uintptr_t SweaterAccessoryOverride = 0x148;
        inline constexpr uintptr_t SweaterAccessoryOverrideStorage = 0x148;
        inline constexpr uintptr_t TShirtAccessoryOverride = 0x150;
        inline constexpr uintptr_t TShirtAccessoryOverrideStorage = 0x150;
    }

    namespace AvatarCollisionRules {
        inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0xBC;
    }

    namespace AvatarEffectDescription {
        inline constexpr uintptr_t AssetId = 0x98;
    }

    namespace AvatarSettings {
        inline constexpr uintptr_t Loaded = 0xCC;
        inline constexpr uintptr_t RulesSchemaVersion = 0xC8;
    }

    namespace BallSocketConstraint {
        inline constexpr uintptr_t EnableSkinning = 0x170;
        inline constexpr uintptr_t LimitsEnabled = 0x171;
        inline constexpr uintptr_t MaxFrictionTorque = 0x158;
        inline constexpr uintptr_t MaxFrictionTorqueXml = 0x158;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TwistLimitsEnabled = 0x172;
        inline constexpr uintptr_t TwistLowerAngle = 0x164;
        inline constexpr uintptr_t TwistUpperAngle = 0x168;
        inline constexpr uintptr_t UpperAngle = 0x16C;
    }

    namespace BaseCoreGuiConfiguration {
        inline constexpr uintptr_t Enabled = 0x98;
    }

    namespace BasePart {
        inline constexpr uintptr_t AudioCanCollide = 0x11F;
        inline constexpr uintptr_t BackParamA = 0xB0;
        inline constexpr uintptr_t BackParamB = 0xB4;
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t ClusterNode = 0x180;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t PhysicsRepRootRef = 0x278;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t SpecificGravity = 0xAC;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace BaseScript {
        inline constexpr uintptr_t LinkedSource = 0xF0;
    }

    namespace BaseWrap {
        inline constexpr uintptr_t CageMeshContent = 0xA0;
        inline constexpr uintptr_t CageOrigin = 0x148;
        inline constexpr uintptr_t HSRContent = 0xD0;
        inline constexpr uintptr_t HSRData = 0x138;
        inline constexpr uintptr_t HSRMeshIdData = 0x140;
        inline constexpr uintptr_t ImportInProcess = 0x1A8;
        inline constexpr uintptr_t ImportOrigin = 0x178;
    }

    namespace Beam {
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t Color = 0xE0;
        inline constexpr uintptr_t CurveSize0 = 0x16C;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t Enabled = 0x19C;
        inline constexpr uintptr_t FaceCamera = 0x19D;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x17C;
        inline constexpr uintptr_t Segments = 0x180;
        inline constexpr uintptr_t TextureContent = 0x118;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureSpeed = 0x18C;
        inline constexpr uintptr_t Transparency = 0xA0;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BevelMesh {
        inline constexpr uintptr_t Bevel = 0xC8;
        inline constexpr uintptr_t BevelRoundness = 0xCC;
        inline constexpr uintptr_t Bulge = 0xD0;
    }

    namespace BillboardGui {
        inline constexpr uintptr_t Active = 0x58C;
        inline constexpr uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t ClipsDescendants = 0x58E;
        inline constexpr uintptr_t CurrentDistance = 0x574;
        inline constexpr uintptr_t DistanceLowerLimit = 0x578;
        inline constexpr uintptr_t DistanceStep = 0x57C;
        inline constexpr uintptr_t DistanceUpperLimit = 0x580;
        inline constexpr uintptr_t ExtentsOffset = 0x538;
        inline constexpr uintptr_t ExtentsOffsetWorldSpace = 0x544;
        inline constexpr uintptr_t LightInfluence = 0x584;
        inline constexpr uintptr_t MaxDistance = 0x588;
        inline constexpr uintptr_t Size = 0x528;
        inline constexpr uintptr_t SizeOffset = 0x568;
        inline constexpr uintptr_t StudsOffset = 0x550;
        inline constexpr uintptr_t StudsOffsetWorldSpace = 0x55C;
    }

    namespace BloomEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
    }

    namespace BlurEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Size = 0xA0;
    }

    namespace BodyGyro {
        inline constexpr uintptr_t D = 0x2AC;
        inline constexpr uintptr_t P = 0x2B0;
    }

    namespace BodyPartDescription {
        inline constexpr uintptr_t AssetId = 0xC8;
    }

    namespace BodyPosition {
        inline constexpr uintptr_t P = 0x28C;
    }

    namespace Bone {
        inline constexpr uintptr_t Transform = 0x168;
    }

    namespace BoolValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace BoxHandleAdornment {
        inline constexpr uintptr_t DoubleSided = 0x1A0;
    }

    namespace BubbleChatConfiguration {
        inline constexpr uintptr_t AdorneeName = 0xA0;
        inline constexpr uintptr_t BubbleDuration = 0xFC;
        inline constexpr uintptr_t BubblesSpacing = 0x100;
        inline constexpr uintptr_t Enabled = 0x114;
        inline constexpr uintptr_t MaxBubbles = 0x104;
        inline constexpr uintptr_t MaxDistance = 0x108;
        inline constexpr uintptr_t MinimizeDistance = 0x10C;
        inline constexpr uintptr_t TailVisible = 0x115;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t VerticalStudsOffset = 0x110;
    }

    namespace BubbleChatMessageProperties {
        inline constexpr uintptr_t TailVisible = 0x128;
        inline constexpr uintptr_t TextSize = 0x108;
    }

    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x40;
    }

    namespace Camera {
        inline constexpr uintptr_t CFrame = 0xC0;
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t DiagonalFieldOfView = 0x124;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t FieldOfViewMode = 0xC2;
        inline constexpr uintptr_t Focus = 0xF0;
        inline constexpr uintptr_t HeadLocked = 0x14C;
        inline constexpr uintptr_t HeadScale = 0x130;
        inline constexpr uintptr_t MaxAxisFieldOfView = 0x134;
        inline constexpr uintptr_t NearPlaneZ = 0x138;
        inline constexpr uintptr_t OrthographicSize = 0x140;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xB8;
        inline constexpr uintptr_t VRTiltAndRollEnabled = 0x14D;
        inline constexpr uintptr_t ViewStretch = 0x148;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportInt16 = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }

    namespace CanvasGroup {
        inline constexpr uintptr_t GroupTransparency = 0x66C;
        inline constexpr uintptr_t ResolutionScale = 0x670;
    }

    namespace Capability {
        inline constexpr uintptr_t CheckFlagsHelper = 0x2466370;
    }

    namespace CapturesViewConfiguration {
        inline constexpr uintptr_t Open = 0xA0;
    }

    namespace Chams {
        inline constexpr uintptr_t Resolved = 0x1;
        namespace Confirmed {
            inline constexpr uintptr_t FastClusterEntityCOL = 0x74B61D8;
            inline constexpr uintptr_t FastClusterEntityObjectSize = 0x138;
            inline constexpr uintptr_t FastClusterEntityVTable = 0x74B61E0;
            inline constexpr uintptr_t RenderEntityCOL = 0x74B3A18;
            inline constexpr uintptr_t RenderEntityObjectSize = 0x80;
            inline constexpr uintptr_t RenderEntityVTable = 0x74B3A20;
            inline constexpr uintptr_t RenderQueueNameTable = 0x77DA730;
        }
        namespace Fields {
            inline constexpr uintptr_t BasePartClusterSubBackref = 0x130;
            inline constexpr uintptr_t FastClusterEntityVTable = 0x74B61E0;
            inline constexpr uintptr_t FceBBoxMax = 0xA4;
            inline constexpr uintptr_t FceBBoxMin = 0x98;
            inline constexpr uintptr_t FceContextPrimitivePoolPtr = 0x198;
            inline constexpr uintptr_t FceContextPtr = 0x8;
            inline constexpr uintptr_t FcePrimitiveIndexArrayPtr = 0x80;
            inline constexpr uintptr_t FcePrimitivePoolArrayBase = 0x20;
            inline constexpr uintptr_t FcePrimitiveRecordStride = 0x30;
            inline constexpr uintptr_t FcePrimitiveRecordTranslation = 0x24;
            inline constexpr uintptr_t MaterialLayerColorData = 0x24;
            inline constexpr uintptr_t MaterialLayerCullMode = 0x10;
            inline constexpr uintptr_t MaterialLayerFillMode = 0x11;
            inline constexpr uintptr_t MaterialLayerFillModeSolid = 0x0;
            inline constexpr uintptr_t MaterialLayerFillModeWireframe = 0x1;
            inline constexpr uintptr_t MaterialLayerFlags2 = 0x20;
            inline constexpr uintptr_t MaterialLayerMatFlags = 0x18;
            inline constexpr uintptr_t MaterialLayerParam = 0x1C;
            inline constexpr uintptr_t MaterialLayerStride = 0x88;
            inline constexpr uintptr_t RenderEntityQueueIdAlwaysOnTop = 0xD;
            inline constexpr uintptr_t RenderEntityQueueIdAlwaysOnTopAdorns = 0xE;
            inline constexpr uintptr_t RenderEntityQueueIdDecals = 0x2;
            inline constexpr uintptr_t RenderEntityQueueIdGlass = 0x8;
            inline constexpr uintptr_t RenderEntityQueueIdGlassTint = 0x7;
            inline constexpr uintptr_t RenderEntityQueueIdOnTopReadOnlyDepth = 0xC;
            inline constexpr uintptr_t RenderEntityQueueIdOnTopWithDepth = 0xB;
            inline constexpr uintptr_t RenderEntityQueueIdOpaque = 0x0;
            inline constexpr uintptr_t RenderEntityQueueIdOpaqueAdorns = 0x4;
            inline constexpr uintptr_t RenderEntityQueueIdOpaqueCasters = 0x3;
            inline constexpr uintptr_t RenderEntityQueueIdOpaqueWithAlpha = 0x5;
            inline constexpr uintptr_t RenderEntityQueueIdScreen = 0xF;
            inline constexpr uintptr_t RenderEntityQueueIdScreenOnTopOfScene = 0x10;
            inline constexpr uintptr_t RenderEntityQueueIdTerrain = 0x1;
            inline constexpr uintptr_t RenderEntityQueueIdTransparent = 0x9;
            inline constexpr uintptr_t RenderEntityQueueIdTransparentCasters = 0xA;
            inline constexpr uintptr_t RenderEntityQueueIdWater = 0x6;
            inline constexpr uintptr_t RenderEntityRenderQueueId = 0x10;
            inline constexpr uintptr_t RenderEntityTechniqueArrayPtr = 0x70;
            inline constexpr uintptr_t TechniqueArrayBegin = 0x0;
            inline constexpr uintptr_t TechniqueArrayEnd = 0x8;
            inline constexpr uintptr_t TechniqueBlendAlphaDestination = 0x23;
            inline constexpr uintptr_t TechniqueBlendAlphaSource = 0x22;
            inline constexpr uintptr_t TechniqueBlendAlphaToCoverage = 0x24;
            inline constexpr uintptr_t TechniqueBlendColorDestination = 0x21;
            inline constexpr uintptr_t TechniqueBlendColorMask = 0x1C;
            inline constexpr uintptr_t TechniqueBlendColorMaskAll = 0xF;
            inline constexpr uintptr_t TechniqueBlendColorSource = 0x20;
            inline constexpr uintptr_t TechniqueBlendState = 0x1C;
            inline constexpr uintptr_t TechniqueCullMode = 0x10;
            inline constexpr uintptr_t TechniqueCullModeBack = 0x1;
            inline constexpr uintptr_t TechniqueCullModeNone = 0x0;
            inline constexpr uintptr_t TechniqueDepthBias = 0x14;
            inline constexpr uintptr_t TechniqueDepthFunction = 0x18;
            inline constexpr uintptr_t TechniqueDepthFunctionAlways = 0x0;
            inline constexpr uintptr_t TechniqueDepthFunctionEqual = 0x5;
            inline constexpr uintptr_t TechniqueDepthFunctionGreater = 0x3;
            inline constexpr uintptr_t TechniqueDepthFunctionGreaterEqual = 0x4;
            inline constexpr uintptr_t TechniqueDepthFunctionLess = 0x1;
            inline constexpr uintptr_t TechniqueDepthFunctionLessEqual = 0x2;
            inline constexpr uintptr_t TechniqueDepthFunctionNotEqual = 0x6;
            inline constexpr uintptr_t TechniqueDepthState = 0x18;
            inline constexpr uintptr_t TechniqueDepthWrite = 0x19;
            inline constexpr uintptr_t TechniqueFillMode = 0x11;
            inline constexpr uintptr_t TechniqueFillModeSolid = 0x0;
            inline constexpr uintptr_t TechniqueFillModeWireframe = 0x1;
            inline constexpr uintptr_t TechniqueRasterizerState = 0x10;
            inline constexpr uintptr_t TechniqueStageCullModeFront = 0x2;
            inline constexpr uintptr_t TechniqueStencilMode = 0x1A;
            inline constexpr uintptr_t TechniqueStride = 0x88;
        }
        namespace Functions {
            inline constexpr uintptr_t FastClusterBindingConstructor = 0x407BF70;
            inline constexpr uintptr_t FastClusterEntityConstructor = 0x407CA90;
            inline constexpr uintptr_t FastClusterEntityDestructor = 0x407CD60;
            inline constexpr uintptr_t RenderEntityConstructor = 0x3ECA530;
            inline constexpr uintptr_t RenderEntityDestructor = 0x3ECA660;
            inline constexpr uintptr_t RenderEntitySubmit = 0x3EC0CB0;
            inline constexpr uintptr_t TechniqueConstructor = 0x3D96200;
        }
        namespace RttiTypeDescriptors {
            inline constexpr uintptr_t FastClusterEntity = 0x8818CD0;
            inline constexpr uintptr_t RenderEntity = 0x8816BE0;
        }
    }

    namespace ChannelSelectorSoundEffect {
        inline constexpr uintptr_t Channel = 0xE8;
    }

    namespace ChannelTabsConfiguration {
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t Enabled = 0x10C;
        inline constexpr uintptr_t TextSize = 0xB0;
    }

    namespace CharacterMesh {
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace ChatInputBarConfiguration {
        inline constexpr uintptr_t AutocompleteEnabled = 0x124;
        inline constexpr uintptr_t Enabled = 0x125;
        inline constexpr uintptr_t IsFocused = 0x126;
        inline constexpr uintptr_t IsFocusedWrite = 0x126;
        inline constexpr uintptr_t TextSize = 0xD0;
    }

    namespace ChatWindowConfiguration {
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t Enabled = 0x108;
        inline constexpr uintptr_t HeightScale = 0xF4;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t VerticalAlignment = 0x9C;
        inline constexpr uintptr_t WidthScale = 0x104;
    }

    namespace ChatWindowMessageProperties {
        inline constexpr uintptr_t TextSize = 0x130;
    }

    namespace ChorusSoundEffect {
        inline constexpr uintptr_t Depth = 0xE0;
        inline constexpr uintptr_t Rate = 0xE8;
    }

    namespace ClassDescriptor {
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Creator = 0x240;
        inline constexpr uintptr_t EventDescriptors = 0x88;
        inline constexpr uintptr_t FunctionDescriptors = 0xD0;
        inline constexpr uintptr_t PropertyDescriptors = 0x40;
    }

    namespace ClickDetector {
        inline constexpr uintptr_t CursorIconContent = 0xA0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
    }

    namespace ClientBuild {
        inline constexpr uintptr_t ImageSize = 0xA07E000;
        inline constexpr uintptr_t Timestamp = 0x328FB7FF;
    }

    namespace ClimbController {
        inline constexpr uintptr_t AccelerationTime = 0xC8;
        inline constexpr uintptr_t BalanceSpeed = 0xD0;
        inline constexpr uintptr_t MoveMaxForce = 0xD4;
    }

    namespace CloudClientService {
        inline constexpr uintptr_t IsCloudClient = 0xB8;
        inline constexpr uintptr_t SessionTimeLimit = 0xB0;
    }

    namespace Clouds {
        inline constexpr uintptr_t Density = 0xA8;
    }

    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t ColorLutIntensity = 0xE0;
        inline constexpr uintptr_t Contrast = 0xE4;
        inline constexpr uintptr_t Saturation = 0xE8;
        inline constexpr uintptr_t TintColor = 0xD0;
    }

    namespace CompressorSoundEffect {
        inline constexpr uintptr_t Attack = 0xF0;
        inline constexpr uintptr_t GainMakeup = 0xF4;
        inline constexpr uintptr_t Release = 0xFC;
        inline constexpr uintptr_t Threshold = 0x100;
    }

    namespace ConeHandleAdornment {
        inline constexpr uintptr_t Height = 0x190;
        inline constexpr uintptr_t Radius = 0x194;
    }

    namespace ControllerBase {
        inline constexpr uintptr_t MoveSpeedFactor = 0xA0;
    }

    namespace ControllerManager {
        inline constexpr uintptr_t ActiveController = 0x1B8;
        inline constexpr uintptr_t BaseMoveSpeed = 0x21C;
        inline constexpr uintptr_t BaseTurnSpeed = 0x220;
        inline constexpr uintptr_t FacingDirection = 0x1F8;
        inline constexpr uintptr_t UpDirection = 0x210;
    }

    namespace ControllerPartSensor {
        inline constexpr uintptr_t LadderSearchHeight = 0x28C;
        inline constexpr uintptr_t LadderSearchOffset = 0x290;
        inline constexpr uintptr_t SearchDistance = 0x294;
    }

    namespace Coroutine {
        inline constexpr uintptr_t create = 0x24C6DB0;
        inline constexpr uintptr_t finally = 0x24C8A90;
        inline constexpr uintptr_t isyieldable = 0x24C7670;
        inline constexpr uintptr_t running = 0x24C7600;
        inline constexpr uintptr_t status = 0x24C5AA0;
        inline constexpr uintptr_t wrap = 0x24C7330;
        inline constexpr uintptr_t yield = 0x24C75A0;
    }

    namespace Creator {
        inline constexpr uintptr_t HeartbeatStepImpl = 0x48AB3F0;
        inline constexpr uintptr_t MapEnd = 0x8A9E6A0;
        inline constexpr uintptr_t MapStart = 0x8A9E698;
        inline constexpr uintptr_t Resolved = 0x1;
        namespace Confirmed {
            inline constexpr uintptr_t ClassDescLookup = 0x2EDBFE0;
            inline constexpr uintptr_t HeartbeatVtableSlots = 0x40;
            inline constexpr uintptr_t InstanceSetParent = 0xE089F0;
            inline constexpr uintptr_t JobStepVtableIndex = 0x1;
            inline constexpr uintptr_t TaskSchedulerJobCOL = 0x7455AF8;
            inline constexpr uintptr_t TaskSchedulerJobVTable = 0x7455B00;
        }
        namespace Pending {
            inline constexpr uintptr_t ClassDescLookup = 0x2EDBFE0;
            inline constexpr uintptr_t HeartbeatVtableSlots = 0x40;
            inline constexpr uintptr_t InstanceSetParent = 0xE089F0;
            inline constexpr uintptr_t JobStepVtableIndex = 0x1;
        }
        namespace RttiTypeDescriptors {
            inline constexpr uintptr_t TaskSchedulerJob = 0x8638E20;
        }
    }

    namespace CreatorHook {
        inline constexpr uintptr_t HeartbeatStepSlot = 0x8;
        inline constexpr uintptr_t HeartbeatTaskVTableRva = 0x74AC088;
        inline constexpr uintptr_t HeartbeatVtableSlots = 0x40;
        inline constexpr uintptr_t RunServiceHeartbeat = 0xD8;
    }

    namespace CustomEvent {
        inline constexpr uintptr_t PersistedCurrentValue = 0x98;
    }

    namespace CylinderHandleAdornment {
        inline constexpr uintptr_t Angle = 0x190;
        inline constexpr uintptr_t Height = 0x194;
        inline constexpr uintptr_t InnerRadius = 0x198;
    }

    namespace CylindricalConstraint {
        inline constexpr uintptr_t AngularLimitsEnabled = 0x1E8;
        inline constexpr uintptr_t AngularRestitution = 0x1C0;
        inline constexpr uintptr_t AngularSpeed = 0x1C4;
        inline constexpr uintptr_t AngularVelocity = 0x1C8;
        inline constexpr uintptr_t InclinationAngle = 0x1CC;
        inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1D4;
        inline constexpr uintptr_t MotorMaxTorque = 0x1D8;
        inline constexpr uintptr_t RotationAxisVisible = 0x1E9;
        inline constexpr uintptr_t ServoMaxTorque = 0x1DC;
        inline constexpr uintptr_t SoftlockAngularServoUponReachingTarget = 0x1EA;
        inline constexpr uintptr_t TargetAngle = 0x1E0;
        inline constexpr uintptr_t UpperAngle = 0x1E4;
    }

    namespace DataModel {
        inline constexpr uintptr_t Camera = 0x4B0;
        inline constexpr uintptr_t CreatorId = 0x198;
        inline constexpr uintptr_t GameId = 0x1A0;
        inline constexpr uintptr_t GameLoaded = 0x5E8;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A8;
        inline constexpr uintptr_t ServerIP = 0x5D0;
        inline constexpr uintptr_t ServerRegion = 0x128;
        inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace DataModelMesh {
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t VertexColor = 0xB8;
    }

    namespace DataStoreGetOptions {
        inline constexpr uintptr_t UseCache = 0x98;
    }

    namespace DataStoreInfo {
        inline constexpr uintptr_t CreatedTime = 0xB8;
        inline constexpr uintptr_t UpdatedTime = 0xC0;
    }

    namespace DataStoreKeyInfo {
        inline constexpr uintptr_t CreatedTime = 0xB8;
        inline constexpr uintptr_t UpdatedTime = 0xC0;
    }

    namespace DataStoreObjectVersionInfo {
        inline constexpr uintptr_t CreatedTime = 0xB8;
        inline constexpr uintptr_t IsDeleted = 0xC0;
    }

    namespace DataStoreOptions {
        inline constexpr uintptr_t AllScopes = 0x98;
    }

    namespace DataStoreService {
        inline constexpr uintptr_t AutomaticRetry = 0xB0;
    }

    namespace Debris {
        inline constexpr uintptr_t MaxItems = 0xB0;
    }

    namespace DebuggerBreakpoint {
        inline constexpr uintptr_t Line = 0xA0;
        inline constexpr uintptr_t line = 0xA0;
    }

    namespace Decal {
        inline constexpr uintptr_t EmissiveMaskContent = 0xC8;
        inline constexpr uintptr_t LocalizedTextureContent = 0xF8;
        inline constexpr uintptr_t MetalnessMapContent = 0x128;
        inline constexpr uintptr_t NormalMapContent = 0x158;
        inline constexpr uintptr_t RoughnessMapContent = 0x188;
        inline constexpr uintptr_t Specular = 0x274;
        inline constexpr uintptr_t TexturePackContent = 0x1E8;
    }

    namespace DeferredAssetManagerService {
        inline constexpr uintptr_t JoiningPlaceId = 0xB0;
        inline constexpr uintptr_t JoiningUniverseId = 0xB8;
        inline constexpr uintptr_t PregameLoadingScreenOnly = 0xC0;
    }

    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
    }

    namespace Descriptor {
        inline constexpr uintptr_t Name = 0x8;
    }

    namespace DeviceContextD3D11 {
        inline constexpr uintptr_t DrawIndexedRva = 0x2E4FAE0;
        inline constexpr uintptr_t DrawIndexedVTableSlot = 0x1C;
        inline constexpr uintptr_t ImmediateContextPtr = 0x18;
        inline constexpr uintptr_t VTableRva = 0x744F570;
    }

    namespace DeviceD3D11 {
        inline constexpr uintptr_t Context = 0x198;
        inline constexpr uintptr_t ContextPtr = 0x198;
        inline constexpr uintptr_t ContextWrapper = 0x1F0;
        inline constexpr uintptr_t Device = 0x1D8;
        inline constexpr uintptr_t ImmediateContext = 0x198;
        inline constexpr uintptr_t SwapChain = 0x80;
        inline constexpr uintptr_t SwapChainPtr = 0x80;
        inline constexpr uintptr_t VTableRva = 0x744F348;
        inline constexpr uintptr_t Window = 0x78;
    }

    namespace DeviceD3D11Gfx {
        inline constexpr uintptr_t Context = 0x198;
        inline constexpr uintptr_t ContextObj = 0x1F0;
        inline constexpr uintptr_t ContextObjDrawRva = 0x2E4FAE0;
        inline constexpr uintptr_t ContextObjDrawSlot = 0x1C;
        inline constexpr uintptr_t ContextObjToContext = 0x18;
        inline constexpr uintptr_t ContextObjVTableLen = 0x27;
        inline constexpr uintptr_t ContextObjVTableRva = 0x744F570;
        inline constexpr uintptr_t ContextPtr = 0x198;
        inline constexpr uintptr_t DevicePtr = 0x1D8;
        inline constexpr uintptr_t DevicePtrLegacy = 0x268;
        inline constexpr uintptr_t SwapChainPtr = 0x80;
        inline constexpr uintptr_t VTableRva = 0x744F348;
    }

    namespace Dialog {
        inline constexpr uintptr_t ConversationDistance = 0xE8;
        inline constexpr uintptr_t GoodbyeChoiceActive = 0xF8;
        inline constexpr uintptr_t InUse = 0xF9;
        inline constexpr uintptr_t InitialPrompt = 0xB8;
        inline constexpr uintptr_t TriggerDistance = 0xF4;
    }

    namespace DistortionSoundEffect {
        inline constexpr uintptr_t Level = 0xE0;
    }

    namespace DockWidgetPluginGui {
        inline constexpr uintptr_t HostWidgetWasRestored = 0x638;
    }

    namespace DoubleConstrainedValue {
        inline constexpr uintptr_t MaxValue = 0xA0;
    }

    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIconContent = 0x178;
        inline constexpr uintptr_t MaxDragAngle = 0x270;
        inline constexpr uintptr_t MaxTorque = 0x278;
        inline constexpr uintptr_t Responsiveness = 0x288;
        inline constexpr uintptr_t TrackballRadialPullFactor = 0x28C;
        inline constexpr uintptr_t TrackballRollFactor = 0x290;
    }

    namespace EchoSoundEffect {
        inline constexpr uintptr_t Delay = 0xE0;
        inline constexpr uintptr_t Feedback = 0xE8;
        inline constexpr uintptr_t WetLevel = 0xEC;
    }

    namespace EngineWallCheck {
        inline constexpr uintptr_t BoundFnOffset = 0xB0;
        inline constexpr uintptr_t BuildRaycastQueryRva = 0x4EC4590;
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8A015B0;
        inline constexpr uintptr_t RaycastWorkerRva = 0x1517E50;
        inline constexpr uintptr_t RealWrapperRva = 0xE0E4C0;
    }

    namespace EqualizerSoundEffect {
        inline constexpr uintptr_t HighGain = 0xE0;
        inline constexpr uintptr_t MidGain = 0xE8;
    }

    namespace ExperienceInviteOptions {
        inline constexpr uintptr_t InviteUser = 0xF8;
    }

    namespace ExperienceStateCaptureService {
        inline constexpr uintptr_t HiddenSelectionEnabled = 0xAC;
    }

    namespace ExperienceStateRecordingService {
        inline constexpr uintptr_t IsServerDataModelRecorderActive = 0xB8;
    }

    namespace Explosion {
        inline constexpr uintptr_t BlastRadius = 0xE8;
        inline constexpr uintptr_t DestroyJointRadiusPercent = 0xEC;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xF4;
        inline constexpr uintptr_t Visible = 0xFC;
    }

    namespace FFlags {
        inline constexpr uintptr_t DebugDisableFastClusterOcclusionCulling = 0x85802C8;
        inline constexpr uintptr_t DebugDisableModelClusterOcclusionCulling = 0x85805B0;
        inline constexpr uintptr_t FFlagList = 0x897EB28;
        inline constexpr uintptr_t FlagToValue = 0x20;
        inline constexpr uintptr_t TargetTimeDelayFacctorTenths = 0x85492C0;
        inline constexpr uintptr_t ValueGetSet = 0x30;
    }

    namespace FaceControls {
        inline constexpr uintptr_t ChinRaiser = 0xC8;
        inline constexpr uintptr_t ChinRaiserUpperLip = 0xCC;
        inline constexpr uintptr_t Corrugator = 0xD0;
        inline constexpr uintptr_t EyesLookDown = 0xD4;
        inline constexpr uintptr_t EyesLookLeft = 0xD8;
        inline constexpr uintptr_t EyesLookRight = 0xDC;
        inline constexpr uintptr_t EyesLookUp = 0xE0;
        inline constexpr uintptr_t FlatPucker = 0xE4;
        inline constexpr uintptr_t Funneler = 0xE8;
        inline constexpr uintptr_t InternalOverrideFACSData = 0xA0;
        inline constexpr uintptr_t JawDrop = 0xEC;
        inline constexpr uintptr_t JawLeft = 0xF0;
        inline constexpr uintptr_t JawRight = 0xF4;
        inline constexpr uintptr_t LeftBrowLowerer = 0xF8;
        inline constexpr uintptr_t LeftCheekPuff = 0xFC;
        inline constexpr uintptr_t LeftCheekRaiser = 0x100;
        inline constexpr uintptr_t LeftDimpler = 0x104;
        inline constexpr uintptr_t LeftEyeClosed = 0x108;
        inline constexpr uintptr_t LeftEyeUpperLidRaiser = 0x10C;
        inline constexpr uintptr_t LeftInnerBrowRaiser = 0x110;
        inline constexpr uintptr_t LeftLipCornerDown = 0x114;
        inline constexpr uintptr_t LeftLipCornerPuller = 0x118;
        inline constexpr uintptr_t LeftLipStretcher = 0x11C;
        inline constexpr uintptr_t LeftLowerLipDepressor = 0x120;
        inline constexpr uintptr_t LeftNoseWrinkler = 0x124;
        inline constexpr uintptr_t LeftOuterBrowRaiser = 0x128;
        inline constexpr uintptr_t LeftUpperLipRaiser = 0x12C;
        inline constexpr uintptr_t LipPresser = 0x130;
        inline constexpr uintptr_t LipsTogether = 0x134;
        inline constexpr uintptr_t LowerLipSuck = 0x138;
        inline constexpr uintptr_t MouthLeft = 0x13C;
        inline constexpr uintptr_t MouthRight = 0x140;
        inline constexpr uintptr_t Pucker = 0x144;
        inline constexpr uintptr_t RightBrowLowerer = 0x148;
        inline constexpr uintptr_t RightCheekPuff = 0x14C;
        inline constexpr uintptr_t RightCheekRaiser = 0x150;
        inline constexpr uintptr_t RightDimpler = 0x154;
        inline constexpr uintptr_t RightEyeClosed = 0x158;
        inline constexpr uintptr_t RightEyeUpperLidRaiser = 0x15C;
        inline constexpr uintptr_t RightInnerBrowRaiser = 0x160;
        inline constexpr uintptr_t RightLipCornerDown = 0x164;
        inline constexpr uintptr_t RightLipCornerPuller = 0x168;
        inline constexpr uintptr_t RightLipStretcher = 0x16C;
        inline constexpr uintptr_t RightLowerLipDepressor = 0x170;
        inline constexpr uintptr_t RightNoseWrinkler = 0x174;
        inline constexpr uintptr_t RightOuterBrowRaiser = 0x178;
        inline constexpr uintptr_t RightUpperLipRaiser = 0x17C;
        inline constexpr uintptr_t TongueDown = 0x180;
        inline constexpr uintptr_t TongueOut = 0x184;
        inline constexpr uintptr_t TongueUp = 0x188;
        inline constexpr uintptr_t UpperLipSuck = 0x18C;
    }

    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x9B1EF88;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }

    namespace FastCluster {
        inline constexpr uintptr_t MeshEntityVTableRva = 0x74B6228;
        inline constexpr uintptr_t SubobjectOffset = 0x90;
        inline constexpr uintptr_t SubobjectVTableRva = 0x74B4DA8;
        inline constexpr uintptr_t VTableRva = 0x74B4D88;
        inline constexpr uintptr_t VTableRvaAlt = 0x74B4D88;
        inline constexpr uintptr_t VTableRvaSub = 0x74B4D88;
        inline constexpr uintptr_t VTableRvaSubAlt = 0x74B53B8;
    }

    namespace FastClusterBinding {
        inline constexpr uintptr_t Owner = 0x60;
        inline constexpr uintptr_t Primitive_Position = 0xE4;
        inline constexpr uintptr_t Subobject = 0x90;
        inline constexpr uintptr_t VTableRva = 0x74B6108;
        inline constexpr uintptr_t VTableRvaClusterA = 0x74B4820;
        inline constexpr uintptr_t VTableRvaISMesh = 0x74B3FA8;
        inline constexpr uintptr_t VTableRvaITruss = 0x74B3E70;
        inline constexpr uintptr_t VTableRvaInstanced2 = 0x74B3CF0;
    }

    namespace FastClusterEntity {
        inline constexpr uintptr_t AlphaByte = 0x14;
        inline constexpr uintptr_t BBoxMaxX = 0xA4;
        inline constexpr uintptr_t BBoxMaxY = 0xA8;
        inline constexpr uintptr_t BBoxMaxZ = 0xAC;
        inline constexpr uintptr_t BBoxMinX = 0x98;
        inline constexpr uintptr_t BBoxMinY = 0x9C;
        inline constexpr uintptr_t BBoxMinZ = 0xA0;
        inline constexpr uintptr_t CollectedPasses = 0x18;
        inline constexpr uintptr_t ContextPtr = 0x8;
        inline constexpr uintptr_t DecalMaterialPtr = 0x48;
        inline constexpr uintptr_t DrawRva = 0x407CF00;
        inline constexpr uintptr_t DrawVTableSlot = 0x2;
        inline constexpr uintptr_t Highlight = 0xB4;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t PositionVTableSlot = 0x6;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t RenderRva = 0x407D480;
        inline constexpr uintptr_t RenderVTableSlot = 0x5;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x74B61E0;
        namespace ClusterContext {
            inline constexpr uintptr_t PrimitivePoolPtr = 0x198;
        }
        namespace Geometry {
            inline constexpr uintptr_t IndexBufferBegin = 0xF8;
            inline constexpr uintptr_t IndexBufferEnd = 0x108;
            inline constexpr uintptr_t IndexBufferSize = 0x100;
            inline constexpr uintptr_t VertexBufferBegin = 0x118;
            inline constexpr uintptr_t VertexBufferEnd = 0x128;
            inline constexpr uintptr_t VertexBufferSize = 0x120;
        }
        namespace PrimitivePool {
            inline constexpr uintptr_t ArrayBase = 0x20;
        }
        namespace PrimitiveRecord {
            inline constexpr uintptr_t Row0 = 0x0;
            inline constexpr uintptr_t Row1 = 0xC;
            inline constexpr uintptr_t Row2 = 0x18;
            inline constexpr uintptr_t Stride = 0x30;
            inline constexpr uintptr_t Translation = 0x24;
        }
    }

    namespace FastClusterMeshGenerator {
        inline constexpr uintptr_t VTableRva = 0x74B6228;
    }

    namespace FeatureMatchingTable {
        inline constexpr uintptr_t Data = 0xC0;
    }

    namespace FeatureSearchParams {
        inline constexpr uintptr_t AnchorCostScale = 0x68;
        inline constexpr uintptr_t AnchorIgnoresTagFilters = 0x80;
        inline constexpr uintptr_t AnchorRow = 0x6C;
        inline constexpr uintptr_t MaxDistance = 0x70;
        inline constexpr uintptr_t MaxResults = 0x74;
        inline constexpr uintptr_t NormalizationKey = 0x58;
        inline constexpr uintptr_t ReturnChannelCosts = 0x81;
        inline constexpr uintptr_t SelectionSeed = 0x60;
        inline constexpr uintptr_t SelectionTemperature = 0x7C;
    }

    namespace FileMeshData {
        inline constexpr uintptr_t AabbMax = 0x18C;
        inline constexpr uintptr_t AabbMin = 0x180;
        inline constexpr uintptr_t Faces = 0x30;
        inline constexpr uintptr_t FacesEnd = 0x38;
        inline constexpr uintptr_t Vertices = 0x0;
        inline constexpr uintptr_t VerticesEnd = 0x8;
    }

    namespace Fire {
        inline constexpr uintptr_t Enabled = 0xC8;
        inline constexpr uintptr_t Heat = 0xC0;
        inline constexpr uintptr_t Size = 0xC4;
        inline constexpr uintptr_t TimeScale = 0xBC;
        inline constexpr uintptr_t heat_xml = 0xC0;
        inline constexpr uintptr_t size = 0xC4;
        inline constexpr uintptr_t size_xml = 0xC4;
    }

    namespace FlangeSoundEffect {
        inline constexpr uintptr_t Depth = 0xE0;
        inline constexpr uintptr_t Rate = 0xE8;
    }

    namespace FloorWire {
        inline constexpr uintptr_t CycleOffset = 0x130;
        inline constexpr uintptr_t StudsBetweenTextures = 0x134;
        inline constexpr uintptr_t TextureSize = 0x128;
        inline constexpr uintptr_t Velocity = 0x138;
        inline constexpr uintptr_t WireRadius = 0x13C;
    }

    namespace FollowRotationBoneBehavior {
        inline constexpr uintptr_t Weight = 0xB0;
    }

    namespace FollowTwistBoneBehavior {
        inline constexpr uintptr_t CounterRotate = 0xDC;
        inline constexpr uintptr_t Weight = 0xD8;
    }

    namespace ForceField {
        inline constexpr uintptr_t Visible = 0xA0;
    }

    namespace FriendsCallingInstance {
        inline constexpr uintptr_t InitiatorUserId = 0xD8;
        inline constexpr uintptr_t Volume = 0xE8;
    }

    namespace FriendsCallingParticipant {
        inline constexpr uintptr_t IsLocalMuted = 0xB0;
        inline constexpr uintptr_t IsSpeaking = 0xB1;
        inline constexpr uintptr_t UserId = 0x98;
        inline constexpr uintptr_t Volume = 0xAC;
    }

    namespace FunctionDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
    }

    namespace FunctionDescriptors {
        inline constexpr uintptr_t BlockcastRva = 0x8A00C40;
        inline constexpr uintptr_t CloneRva = 0x8A96A80;
        inline constexpr uintptr_t DestroyRva = 0x8A96B40;
        inline constexpr uintptr_t FindPartOnRayRva = 0x8A02150;
        inline constexpr uintptr_t FindPartOnRayWithIgnoreListRva = 0x8A02230;
        inline constexpr uintptr_t FindPartOnRayWithWhitelistRva = 0x8A02310;
        inline constexpr uintptr_t RaycastRva = 0x8A015B0;
        inline constexpr uintptr_t ShapecastRva = 0x8A01830;
        inline constexpr uintptr_t SpherecastRva = 0x8A01AC0;
    }

    namespace FunctionalTest {
        inline constexpr uintptr_t AllowSleep = 0xC0;
        inline constexpr uintptr_t HasMigratedSettingsToTestService = 0xC1;
    }

    namespace Functions {
        inline constexpr uintptr_t Blockcast = 0xE0FB80;
        inline constexpr uintptr_t Clone = 0x150A370;
        inline constexpr uintptr_t Destroy = 0x150A390;
        inline constexpr uintptr_t FindPartOnRay = 0xE17690;
        inline constexpr uintptr_t FindPartOnRayWithIgnoreList = 0xE17710;
        inline constexpr uintptr_t FindPartOnRayWithWhitelist = 0xE177A0;
        inline constexpr uintptr_t FireAllClients = 0xB41120;
        inline constexpr uintptr_t FireClient = 0xB41100;
        inline constexpr uintptr_t FireServer = 0xB41110;
        inline constexpr uintptr_t Print = 0x1D4F3E0;
        inline constexpr uintptr_t Raycast = 0xE0E4C0;
        inline constexpr uintptr_t SetAttribute = 0x1DA3150;
        inline constexpr uintptr_t SetParent = 0xE089F0;
        inline constexpr uintptr_t SetParentInternal = 0x1D9B7D0;
        inline constexpr uintptr_t Shapecast = 0xE10360;
        inline constexpr uintptr_t Spherecast = 0xE0FCD0;
    }

    namespace GamepadService {
        inline constexpr uintptr_t GamepadCursorEnabled = 0xB0;
    }

    namespace GeometryD3D11 {
        inline constexpr uintptr_t VTableRva = 0x744F8D0;
    }

    namespace GetTextBoundsParams {
        inline constexpr uintptr_t Font = 0xC0;
        inline constexpr uintptr_t RichText = 0xD0;
        inline constexpr uintptr_t Size = 0xC8;
        inline constexpr uintptr_t Text = 0xA0;
        inline constexpr uintptr_t Width = 0xCC;
    }

    namespace GroundController {
        inline constexpr uintptr_t AccelerationLean = 0xC8;
        inline constexpr uintptr_t BalanceMaxTorque = 0xD0;
        inline constexpr uintptr_t BalanceSpeed = 0xD4;
        inline constexpr uintptr_t DecelerationTime = 0xD8;
        inline constexpr uintptr_t Friction = 0xDC;
        inline constexpr uintptr_t GroundOffset = 0xE4;
        inline constexpr uintptr_t StandForce = 0xE8;
        inline constexpr uintptr_t StandSpeed = 0xEC;
        inline constexpr uintptr_t TurnSpeedFactor = 0xF0;
    }

    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF0;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }

    namespace GuiBase2d {
        inline constexpr uintptr_t IsNotOccluded = 0x11D;
        inline constexpr uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr uintptr_t TotalGroupScale = 0x118;
    }

    namespace GuiBase3d {
        inline constexpr uintptr_t Transparency = 0xCC;
        inline constexpr uintptr_t Visible = 0xD0;
    }

    namespace GuiButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t Modal = 0x6AD;
        inline constexpr uintptr_t MouseButton1ClickConnectionCount = 0x690;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x694;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x698;
        inline constexpr uintptr_t MouseButton2ClickConnectionCount = 0x69C;
        inline constexpr uintptr_t MouseButton2DownConnectionCount = 0x6A0;
        inline constexpr uintptr_t MouseButton2UpConnectionCount = 0x6A4;
        inline constexpr uintptr_t Selected = 0x6AE;
    }

    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t AnchorPoint = 0x2F0;
        inline constexpr uintptr_t AutomaticSize = 0x2F8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2FC;
        inline constexpr uintptr_t BorderColor = 0x2E4;
        inline constexpr uintptr_t BorderColor3 = 0x2E4;
        inline constexpr uintptr_t BorderMode = 0x300;
        inline constexpr uintptr_t BorderSizePixel = 0x304;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr uintptr_t Draggable = 0x342;
        inline constexpr uintptr_t GuiState = 0x310;
        inline constexpr uintptr_t Interactable = 0x343;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr uintptr_t Position = 0x2A8;
        inline constexpr uintptr_t Rotation = 0xD0;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t SelectionRect2D = 0x2B8;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Text = 0x7D0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }

    namespace GuiService {
        inline constexpr uintptr_t CoreGuiNavigationEnabled = 0x440;
        inline constexpr uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
        inline constexpr uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
        inline constexpr uintptr_t FullscreenViewport = 0xD0;
        inline constexpr uintptr_t GuiNavigationEnabled = 0x134;
        inline constexpr uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
        inline constexpr uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
        inline constexpr uintptr_t MenuIsOpen = 0x135;
        inline constexpr uintptr_t ScreenContextRawScreenScale = 0x12C;
        inline constexpr uintptr_t ScreenContextTopbarInset = 0xE0;
        inline constexpr uintptr_t TouchControlsEnabled = 0x136;
        inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }

    namespace HandleAdornment {
        inline constexpr uintptr_t AlwaysOnTop = 0x144;
        inline constexpr uintptr_t ZIndex = 0x140;
    }

    namespace Handles {
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
    }

    namespace HapticEffect {
        inline constexpr uintptr_t Looped = 0xD4;
        inline constexpr uintptr_t Radius = 0xCC;
    }

    namespace HiddenSurfaceRemovalAsset {
        inline constexpr uintptr_t HSRMeshIdData = 0xB8;
    }

    namespace Highlight {
        inline constexpr uintptr_t Adornee = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A250D0;
        inline constexpr uintptr_t DepthMode = 0x83;
        inline constexpr uintptr_t FillColor = 0xB0;
        inline constexpr uintptr_t FillTransparency = 0xCC;
        inline constexpr uintptr_t LineThickness = 0xD0;
        inline constexpr uintptr_t OutlineColor = 0xBC;
        inline constexpr uintptr_t OutlineTransparency = 0xD4;
    }

    namespace HighlightManager {
        inline constexpr uintptr_t ContextActive = 0x420;
        inline constexpr uintptr_t ContextDepth = 0x20;
        inline constexpr uintptr_t ContextFill = 0x520;
        inline constexpr uintptr_t ContextOutline = 0x1520;
        inline constexpr uintptr_t ContextStride = 0x2520;
        inline constexpr uintptr_t Contexts = 0x100;
        inline constexpr uintptr_t FallbackActive = 0x538;
        inline constexpr uintptr_t FallbackDepth = 0x138;
        inline constexpr uintptr_t FallbackFill = 0x638;
        inline constexpr uintptr_t FallbackOutline = 0x1638;
        inline constexpr uintptr_t GlobalActive = 0x2AAC;
        inline constexpr uintptr_t GlobalDepth = 0x26AC;
        inline constexpr uintptr_t GlobalFill = 0x2BAC;
        inline constexpr uintptr_t GlobalNext = 0x26A8;
        inline constexpr uintptr_t GlobalOutline = 0x3BAC;
        inline constexpr uintptr_t Manager = 0xC10;
        inline constexpr uintptr_t ManagerAlt = 0xC00;
    }

    namespace HingeConstraint {
        inline constexpr uintptr_t AngularSpeed = 0x160;
        inline constexpr uintptr_t AngularVelocity = 0x164;
        inline constexpr uintptr_t CurrentAngle = 0x1E0;
        inline constexpr uintptr_t LimitsEnabled = 0x188;
        inline constexpr uintptr_t LowerAngle = 0x168;
        inline constexpr uintptr_t MotorMaxAcceleration = 0x16C;
        inline constexpr uintptr_t Radius = 0x174;
        inline constexpr uintptr_t Restitution = 0x178;
        inline constexpr uintptr_t ServoMaxTorque = 0x17C;
        inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr uintptr_t TargetAngle = 0x180;
        inline constexpr uintptr_t UpperAngle = 0x184;
    }

    namespace HopperBin {
        inline constexpr uintptr_t BinType = 0x460;
    }

    namespace HttpService {
        inline constexpr uintptr_t HttpEnabled = 0xA8;
    }

    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1CF;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraMaxDistance = 0x164;
        inline constexpr uintptr_t CameraMinDistance = 0x168;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xA0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t FinishedState = 0x1D2;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t Health_XML = 0x184;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t HumanoidState = 0x8A8;
        inline constexpr uintptr_t HumanoidStateID = 0x20;
        inline constexpr uintptr_t InternalAnimationHipHeight = 0x18C;
        inline constexpr uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1D3;
        inline constexpr uintptr_t InternalDisplayName = 0xC0;
        inline constexpr uintptr_t InternalHeadScale = 0x190;
        inline constexpr uintptr_t InternalOriginalHipHeight = 0x194;
        inline constexpr uintptr_t Jump = 0x1D4;
        inline constexpr uintptr_t JumpHeight = 0x198;
        inline constexpr uintptr_t JumpPower = 0x19C;
        inline constexpr uintptr_t JumpReplicate = 0x1D4;
        inline constexpr uintptr_t MaxHealth = 0x1A0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr uintptr_t MoveDirection = 0x134;
        inline constexpr uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr uintptr_t NameOcclusion = 0x1AC;
        inline constexpr uintptr_t NoFloorTimerState = 0x1B4;
        inline constexpr uintptr_t OverrideDefaultCollisions = 0x1DA;
        inline constexpr uintptr_t PlatformStand = 0x1D5;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D7;
        inline constexpr uintptr_t Strafe = 0x1D8;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t TimerState = 0x1C0;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t UsesAvatarCollider = 0x1DA;
        inline constexpr uintptr_t WalkAngleError = 0x1C4;
        inline constexpr uintptr_t WalkSpeed = 0x1C8;
        inline constexpr uintptr_t WalkSpeedCheck = 0x39C;
        inline constexpr uintptr_t WalkToPoint = 0x158;
        inline constexpr uintptr_t Walkspeed = 0x1C8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39C;
        inline constexpr uintptr_t maxHealth = 0x1A0;
    }

    namespace HumanoidDescription {
        inline constexpr uintptr_t AccessoryBlob = 0x150;
        inline constexpr uintptr_t BodyTypeScale = 0x120;
        inline constexpr uintptr_t ClimbAnimation = 0xC0;
        inline constexpr uintptr_t DepthScale = 0x124;
        inline constexpr uintptr_t Face = 0xC8;
        inline constexpr uintptr_t FallAnimation = 0xD0;
        inline constexpr uintptr_t GraphicTShirt = 0xD8;
        inline constexpr uintptr_t HeadScale = 0x128;
        inline constexpr uintptr_t HeightScale = 0x12C;
        inline constexpr uintptr_t IdleAnimation = 0xE0;
        inline constexpr uintptr_t JumpAnimation = 0xE8;
        inline constexpr uintptr_t NumberEmotesLoaded = 0x130;
        inline constexpr uintptr_t Pants = 0xF8;
        inline constexpr uintptr_t ProportionScale = 0x134;
        inline constexpr uintptr_t ResetIncludesBodyParts = 0x13C;
        inline constexpr uintptr_t RunAnimation = 0x100;
        inline constexpr uintptr_t Shirt = 0x108;
        inline constexpr uintptr_t StaticFacialAnimation = 0x13D;
        inline constexpr uintptr_t SwimAnimation = 0x110;
        inline constexpr uintptr_t UseAvatarSettings = 0x13E;
        inline constexpr uintptr_t WalkAnimation = 0x118;
        inline constexpr uintptr_t WidthScale = 0x138;
    }

    namespace HumanoidRigDescription {
        inline constexpr uintptr_t ChestSize = 0x878;
        inline constexpr uintptr_t HeadBaseSize = 0x87C;
        inline constexpr uintptr_t LeftAnkleSize = 0x880;
        inline constexpr uintptr_t LeftClavicleSize = 0x884;
        inline constexpr uintptr_t LeftElbowSize = 0x888;
        inline constexpr uintptr_t LeftHipSize = 0x88C;
        inline constexpr uintptr_t LeftKneeSize = 0x890;
        inline constexpr uintptr_t LeftShoulderSize = 0x894;
        inline constexpr uintptr_t LeftToeBaseSize = 0x898;
        inline constexpr uintptr_t LeftWristSize = 0x89C;
        inline constexpr uintptr_t NeckSize = 0x8A0;
        inline constexpr uintptr_t RightAnkleSize = 0x8A4;
        inline constexpr uintptr_t RightClavicleSize = 0x8A8;
        inline constexpr uintptr_t RightElbowSize = 0x8AC;
        inline constexpr uintptr_t RightHipSize = 0x8B0;
        inline constexpr uintptr_t RightKneeSize = 0x8B4;
        inline constexpr uintptr_t RightShoulderSize = 0x8B8;
        inline constexpr uintptr_t RightToeBaseSize = 0x8BC;
        inline constexpr uintptr_t RightWristSize = 0x8C0;
        inline constexpr uintptr_t RootSize = 0x8C4;
        inline constexpr uintptr_t SpineSize = 0x8C8;
        inline constexpr uintptr_t WaistSize = 0x8CC;
    }

    namespace ICreator {
        inline constexpr uintptr_t Create = 0x0;
    }

    namespace IKControl {
        inline constexpr uintptr_t Enabled = 0x150;
        inline constexpr uintptr_t Priority = 0x140;
        inline constexpr uintptr_t SmoothTime = 0x144;
        inline constexpr uintptr_t Weight = 0x14C;
    }

    namespace ImageButton {
        inline constexpr uintptr_t ImageTransparency = 0xAB4;
        inline constexpr uintptr_t ScaleType = 0xA14;
        inline constexpr uintptr_t SliceScale = 0xAC0;
    }

    namespace ImageHandleAdornment {
        inline constexpr uintptr_t DoubleSided = 0x1C8;
    }

    namespace ImageLabel {
        inline constexpr uintptr_t LocalizedImageContent = 0x760;
        inline constexpr uintptr_t ScaleType = 0x794;
    }

    namespace IncrementalPatchBuilder {
        inline constexpr uintptr_t AddPathsToBundle = 0xB0;
    }

    namespace InputAction {
        inline constexpr uintptr_t Enabled = 0xF4;
    }

    namespace InputBinding {
        inline constexpr uintptr_t ClampMagnitudeToOne = 0x168;
        inline constexpr uintptr_t Deadzone = 0x11C;
        inline constexpr uintptr_t DisplayImage = 0xA0;
        inline constexpr uintptr_t DisplayName = 0xD0;
        inline constexpr uintptr_t PointerIndex = 0x140;
        inline constexpr uintptr_t PressedThreshold = 0x144;
        inline constexpr uintptr_t ReleasedThresholdStorage = 0x14C;
        inline constexpr uintptr_t ResponseCurve = 0x150;
        inline constexpr uintptr_t Scale = 0x158;
        inline constexpr uintptr_t Vector2Scale = 0x124;
    }

    namespace InputContext {
        inline constexpr uintptr_t Priority = 0xA0;
    }

    namespace InputObject {
        inline constexpr uintptr_t MousePosition = 0xBC;
    }

    namespace InsertService {
        inline constexpr uintptr_t AllowInsertFreeModels = 0xA8;
    }

    namespace Instance {
        inline constexpr uintptr_t AddTag = 0x150D040;
        inline constexpr uintptr_t AttributeContainer = 0x48;
        inline constexpr uintptr_t AttributeList = 0x18;
        inline constexpr uintptr_t AttributeToNext = 0x58;
        inline constexpr uintptr_t AttributeToValue = 0x18;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ChildrenStride = 0x10;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t ClearAllChildren = 0x150AC00;
        inline constexpr uintptr_t Clone = 0x150A370;
        inline constexpr uintptr_t ComponentMap = 0x38;
        inline constexpr uintptr_t CreatorFromClass = 0x2EDBFE0;
        inline constexpr uintptr_t Creator_create = 0x18;
        inline constexpr uintptr_t Creator_isCreatable = 0x10;
        inline constexpr uintptr_t Destroy = 0x150A390;
        inline constexpr uintptr_t FindFirstAncestor = 0x150A710;
        inline constexpr uintptr_t FindFirstAncestorImpl = 0x150A6C0;
        inline constexpr uintptr_t FindFirstAncestorOfClass = 0x1140120;
        inline constexpr uintptr_t FindFirstAncestorWhichIsA = 0x150A6C0;
        inline constexpr uintptr_t FindFirstChild = 0x150A420;
        inline constexpr uintptr_t FindFirstChildOfClass = 0x1D99060;
        inline constexpr uintptr_t FindFirstChildWhichIsA = 0x150A3C0;
        inline constexpr uintptr_t FindFirstDescendant = 0x150A670;
        inline constexpr uintptr_t FromExisting = 0x205C8B0;
        inline constexpr uintptr_t GetActor = 0x150A380;
        inline constexpr uintptr_t GetAttribute = 0x1DA3B60;
        inline constexpr uintptr_t GetAttributeChangedSignal = 0x1DA6DF0;
        inline constexpr uintptr_t GetAttributes = 0x150AD80;
        inline constexpr uintptr_t GetChildren = 0xF2B990;
        inline constexpr uintptr_t GetDebugId = 0x150A3A0;
        inline constexpr uintptr_t GetFullName = 0x150A640;
        inline constexpr uintptr_t GetPropertyChangedSignal = 0x505EC30;
        inline constexpr uintptr_t GetStyled = 0x1D9A6A0;
        inline constexpr uintptr_t GetStyledPropertyChangedSignal = 0x1DA7110;
        inline constexpr uintptr_t GetTags = 0x150D100;
        inline constexpr uintptr_t HasTag = 0x150D080;
        inline constexpr uintptr_t InstanceCapabilities = 0x38;
        inline constexpr uintptr_t IsAncestorOf = 0x119DB70;
        inline constexpr uintptr_t IsDescendantOf = 0x119DBC0;
        inline constexpr uintptr_t IsPropertyModified = 0x1D99CC0;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t Remove = 0x1DA5E40;
        inline constexpr uintptr_t RemoveTag = 0x150D0C0;
        inline constexpr uintptr_t ResetPropertyToDefault = 0x1D9A160;
        inline constexpr uintptr_t SetAttribute = 0x1DA3150;
        inline constexpr uintptr_t SetParent = 0xE089F0;
        inline constexpr uintptr_t WhJobVftable = 0x7433F08;
        inline constexpr uintptr_t children = 0xF2B990;
        inline constexpr uintptr_t clone = 0x150A370;
        inline constexpr uintptr_t destroy = 0x150A390;
        inline constexpr uintptr_t findFirstChild = 0x150A420;
        inline constexpr uintptr_t getChildren = 0xF2B990;
        inline constexpr uintptr_t isDescendantOf = 0x119DBC0;
        inline constexpr uintptr_t remove = 0x1DA5E40;
    }

    namespace InstancedEntity2 {
        inline constexpr uintptr_t BBoxMax = 0xC4;
        inline constexpr uintptr_t BBoxMin = 0xB8;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t RenderVTableSlot = 0x5;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x74B3E28;
    }

    namespace IntConstrainedValue {
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t MinValue = 0xA8;
        inline constexpr uintptr_t value = 0xB0;
    }

    namespace IntValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace InternalSyncItem {
        inline constexpr uintptr_t AutoSync = 0xC8;
        inline constexpr uintptr_t Enabled = 0xC9;
    }

    namespace JointInstance {
        inline constexpr uintptr_t Enabled = 0xA0;
    }

    namespace Keyframe {
        inline constexpr uintptr_t Time = 0xA0;
    }

    namespace KeyframeSequence {
        inline constexpr uintptr_t AuthoredHipHeight = 0xC8;
    }

    namespace LRUHolder {
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LRUNode {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t CachedItem = 0x40;
        inline constexpr uintptr_t Next = 0x0;
    }

    namespace Light {
        inline constexpr uintptr_t Brightness = 0xB4;
        inline constexpr uintptr_t Enabled = 0xB8;
        inline constexpr uintptr_t Shadows = 0xB9;
    }

    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t AmbientOcclusionIntensity = 0x100;
        inline constexpr uintptr_t Atmosphere = 0x1C8;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xD0;
        inline constexpr uintptr_t ColorShift_Top = 0xC4;
        inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x10C;
        inline constexpr uintptr_t ExposureCompensation = 0x110;
        inline constexpr uintptr_t FogColor = 0xDC;
        inline constexpr uintptr_t FogEnd = 0x118;
        inline constexpr uintptr_t FogStart = 0x11C;
        inline constexpr uintptr_t GeographicLatitude = 0x120;
        inline constexpr uintptr_t GlobalShadows = 0x134;
        inline constexpr uintptr_t GradientBottom = 0x180;
        inline constexpr uintptr_t GradientTop = 0x140;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t MoonPosition = 0x174;
        inline constexpr uintptr_t OutdoorAmbient = 0xE8;
        inline constexpr uintptr_t Outlines = 0x135;
        inline constexpr uintptr_t PrioritizeLightingQuality = 0x136;
        inline constexpr uintptr_t ShadowSoftness = 0x12C;
        inline constexpr uintptr_t Sky = 0x1B8;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t SunPosition = 0x168;
    }

    namespace LightingParameters {
        inline constexpr uintptr_t GeographicLatitude = 0x120;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t SkyAmbient = 0x140;
        inline constexpr uintptr_t SkyAmbient2 = 0x124;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t TrueMoonPosition = 0x174;
        inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LineForce {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x160;
        inline constexpr uintptr_t Magnitude = 0x158;
    }

    namespace LineHandleAdornment {
        inline constexpr uintptr_t Length = 0x190;
        inline constexpr uintptr_t Thickness = 0x194;
    }

    namespace LocalScript {
        inline constexpr uintptr_t Bytecode = 0x178;
        inline constexpr uintptr_t GUID = 0xB8;
    }

    namespace LocalizationService {
        inline constexpr uintptr_t GameSourceLanguageId = 0xF0;
        inline constexpr uintptr_t IsImageCaptureEnabled = 0x120;
        inline constexpr uintptr_t IsTextScraperRunning = 0x1E0;
        inline constexpr uintptr_t LocaleManifest = 0x370;
        inline constexpr uintptr_t RobloxLocaleId = 0x258;
        inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
        inline constexpr uintptr_t ShouldUseImageLocalizationTable = 0x122;
    }

    namespace LocalizationTable {
        inline constexpr uintptr_t IsExemptFromUGCAnalytics = 0xD0;
        inline constexpr uintptr_t SourceLocaleId = 0xA0;
    }

    namespace LruHolder {
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LruNode {
        inline constexpr uintptr_t CachedItem = 0x40;
        inline constexpr uintptr_t MeshId = 0x10;
        inline constexpr uintptr_t Next = 0x0;
    }

    namespace LuaSourceContainer {
        inline constexpr uintptr_t CachedRemoteSource = 0xA0;
        inline constexpr uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr uintptr_t ScriptGuid = 0xB8;
    }

    namespace Luau {
        inline constexpr uintptr_t EmptyNode = 0x6AE6E70;
        inline constexpr uintptr_t collectgarbage_wrap = 0x2132CB0;
        inline constexpr uintptr_t getfenv_wrap = 0x2137320;
        inline constexpr uintptr_t loadstring = 0x2133D30;
        inline constexpr uintptr_t luaB_assert = 0x2499840;
        inline constexpr uintptr_t luaB_error = 0x2494B90;
        inline constexpr uintptr_t luaB_gcinfo = 0x2497830;
        inline constexpr uintptr_t luaB_getfenv = 0x2496660;
        inline constexpr uintptr_t luaB_getmetatable = 0x2495AC0;
        inline constexpr uintptr_t luaB_newproxy = 0x249A430;
        inline constexpr uintptr_t luaB_next = 0x2498D60;
        inline constexpr uintptr_t luaB_print = 0x2494740;
        inline constexpr uintptr_t luaB_rawequal = 0x2496950;
        inline constexpr uintptr_t luaB_rawget = 0x2496A60;
        inline constexpr uintptr_t luaB_rawlen = 0x2497790;
        inline constexpr uintptr_t luaB_rawset = 0x2496FE0;
        inline constexpr uintptr_t luaB_select = 0x24998F0;
        inline constexpr uintptr_t luaB_setfenv = 0x2496720;
        inline constexpr uintptr_t luaB_setmetatable = 0x2495C40;
        inline constexpr uintptr_t luaB_tonumber = 0x2494800;
        inline constexpr uintptr_t luaB_tostring = 0x249A3D0;
        inline constexpr uintptr_t luaB_type = 0x2497850;
        inline constexpr uintptr_t luaB_typeof = 0x24982E0;
        inline constexpr uintptr_t luaH_dummynode = 0x6AE6E70;
        inline constexpr uintptr_t luaL_tolstring = 0x245EC10;
        inline constexpr uintptr_t luaO_nilobject = 0x6AE6FB8;
        inline constexpr uintptr_t luaO_pushfstring = 0x24ED5A0;
        inline constexpr uintptr_t lua_checkstack = 0x2444390;
        inline constexpr uintptr_t lua_gc = 0x24D69F0;
        inline constexpr uintptr_t lua_getmetatable = 0x2444530;
        inline constexpr uintptr_t lua_next = 0x2444530;
        inline constexpr uintptr_t lua_pushvalue = 0x2445700;
        inline constexpr uintptr_t lua_setfield = 0x2456430;
        inline constexpr uintptr_t lua_setmetatable = 0x2495C74;
        inline constexpr uintptr_t lua_settop = 0x249A486;
        inline constexpr uintptr_t lua_tonumber = 0x24EC860;
        inline constexpr uintptr_t print = 0x1D4F3E0;
        inline constexpr uintptr_t print_wrap = 0x2134910;
        inline constexpr uintptr_t require = 0x2134A30;
        inline constexpr uintptr_t require_impl = 0x7F5C10;
        inline constexpr uintptr_t setfenv_wrap = 0x2137460;
    }

    namespace LuauBit32 {
        inline constexpr uintptr_t arshift = 0x24CCC00;
        inline constexpr uintptr_t band = 0x24CC670;
        inline constexpr uintptr_t bnot = 0x24CC920;
        inline constexpr uintptr_t bor = 0x24CC720;
        inline constexpr uintptr_t btest = 0x24CC6A0;
        inline constexpr uintptr_t bxor = 0x24CC820;
        inline constexpr uintptr_t byteswap = 0x24CD460;
        inline constexpr uintptr_t countlz = 0x24CD1C0;
        inline constexpr uintptr_t countrz = 0x24CD310;
        inline constexpr uintptr_t extract = 0x24CCFC0;
        inline constexpr uintptr_t lrotate = 0x24CCDF0;
        inline constexpr uintptr_t lshift = 0x24CC9B0;
        inline constexpr uintptr_t replace = 0x24CD080;
        inline constexpr uintptr_t rrotate = 0x24CCE70;
        inline constexpr uintptr_t rshift = 0x24CCAD0;
    }

    namespace LuauBuffer {
        inline constexpr uintptr_t copy = 0x24C1490;
        inline constexpr uintptr_t create = 0x24BFA70;
        inline constexpr uintptr_t fill = 0x24C1780;
        inline constexpr uintptr_t fromstring = 0x24BFB20;
        inline constexpr uintptr_t len = 0x24C13E0;
        inline constexpr uintptr_t readbits = 0x24C19D0;
        inline constexpr uintptr_t readf32 = 0x24C27A0;
        inline constexpr uintptr_t readf64 = 0x24C2910;
        inline constexpr uintptr_t readi16 = 0x24C2220;
        inline constexpr uintptr_t readi32 = 0x24C24E0;
        inline constexpr uintptr_t readi8 = 0x24C1F60;
        inline constexpr uintptr_t readstring = 0x24C05E0;
        inline constexpr uintptr_t readu16 = 0x24C2380;
        inline constexpr uintptr_t readu32 = 0x24C2640;
        inline constexpr uintptr_t readu8 = 0x24C20C0;
        inline constexpr uintptr_t tostring = 0x24BFBF0;
        inline constexpr uintptr_t writebits = 0x24C1C10;
        inline constexpr uintptr_t writef32 = 0x24C2EF0;
        inline constexpr uintptr_t writef64 = 0x24C3080;
        inline constexpr uintptr_t writei16 = 0x24C2BF0;
        inline constexpr uintptr_t writei32 = 0x24C2D70;
        inline constexpr uintptr_t writei8 = 0x24C2A70;
        inline constexpr uintptr_t writestring = 0x24C1140;
        inline constexpr uintptr_t writeu16 = 0x24C2BF0;
        inline constexpr uintptr_t writeu32 = 0x24C2D70;
        inline constexpr uintptr_t writeu8 = 0x24C2A70;
    }

    namespace LuauDebug {
        inline constexpr uintptr_t dumpcodesize = 0x212F540;
        inline constexpr uintptr_t dumpheap = 0x212F510;
        inline constexpr uintptr_t dumprefs = 0x212F520;
        inline constexpr uintptr_t getmemorycategory = 0x212F3B0;
        inline constexpr uintptr_t loadmodule = 0x212F3A0;
        inline constexpr uintptr_t profilebegin = 0x212F120;
        inline constexpr uintptr_t profileend = 0x212F240;
        inline constexpr uintptr_t resetmemorycategory = 0x212F3F0;
        inline constexpr uintptr_t setmemorycategory = 0x212F3E0;
        inline constexpr uintptr_t tracerefs = 0x212F530;
    }

    namespace LuauGlobal {
        inline constexpr uintptr_t dummynode = 0x6AE6E70;
    }

    namespace LuauMath {
        inline constexpr uintptr_t abs = 0x24B8EF0;
        inline constexpr uintptr_t acos = 0x24B9660;
        inline constexpr uintptr_t asin = 0x24B9570;
        inline constexpr uintptr_t atan = 0x24B9750;
        inline constexpr uintptr_t atan2 = 0x24B9840;
        inline constexpr uintptr_t ceil = 0x24B99A0;
        inline constexpr uintptr_t clamp = 0x24BB660;
        inline constexpr uintptr_t cos = 0x24B91B0;
        inline constexpr uintptr_t cosh = 0x24B92A0;
        inline constexpr uintptr_t deg = 0x24BA410;
        inline constexpr uintptr_t exp = 0x24BA320;
        inline constexpr uintptr_t floor = 0x24B9A90;
        inline constexpr uintptr_t fmod = 0x24B9B80;
        inline constexpr uintptr_t frexp = 0x24BA5F0;
        inline constexpr uintptr_t isfinite = 0x24BC110;
        inline constexpr uintptr_t isinf = 0x24BC020;
        inline constexpr uintptr_t isnan = 0x24BBF40;
        inline constexpr uintptr_t ldexp = 0x24BA6F0;
        inline constexpr uintptr_t lerp = 0x24BBD60;
        inline constexpr uintptr_t log = 0x24BA070;
        inline constexpr uintptr_t log10 = 0x24BA230;
        inline constexpr uintptr_t map = 0x24BBA80;
        inline constexpr uintptr_t max = 0x24BA9C0;
        inline constexpr uintptr_t min = 0x24BA860;
        inline constexpr uintptr_t modf = 0x24B9CE0;
        inline constexpr uintptr_t noise = 0x24BB320;
        inline constexpr uintptr_t pow = 0x24B9F10;
        inline constexpr uintptr_t rad = 0x24BA500;
        inline constexpr uintptr_t random = 0x24BAB20;
        inline constexpr uintptr_t randomseed = 0x24BAE40;
        inline constexpr uintptr_t round = 0x24BB990;
        inline constexpr uintptr_t sign = 0x24BB890;
        inline constexpr uintptr_t sin = 0x24B8FD0;
        inline constexpr uintptr_t sinh = 0x24B90C0;
        inline constexpr uintptr_t sqrt = 0x24B9E10;
        inline constexpr uintptr_t tan = 0x24B9390;
        inline constexpr uintptr_t tanh = 0x24B9480;
    }

    namespace LuauOs {
        inline constexpr uintptr_t clock = 0x24A29A0;
        inline constexpr uintptr_t date = 0x24A5010;
        inline constexpr uintptr_t difftime = 0x24A5A20;
        inline constexpr uintptr_t time = 0x24A5720;
    }

    namespace LuauString {
        inline constexpr uintptr_t byte = 0x24A7C00;
        inline constexpr uintptr_t char_ = 0x24A7E90;
        inline constexpr uintptr_t find = 0x24AA400;
        inline constexpr uintptr_t format = 0x24ACBC0;
        inline constexpr uintptr_t gmatch = 0x24AA7F0;
        inline constexpr uintptr_t gsub = 0x24AC1F0;
        inline constexpr uintptr_t len = 0x24A5BD0;
        inline constexpr uintptr_t lower = 0x24A7010;
        inline constexpr uintptr_t match = 0x24AA410;
        inline constexpr uintptr_t pack = 0x24B1B60;
        inline constexpr uintptr_t packsize = 0x24B24D0;
        inline constexpr uintptr_t rep = 0x24A72B0;
        inline constexpr uintptr_t reverse = 0x24A6EC0;
        inline constexpr uintptr_t split = 0x24AD150;
        inline constexpr uintptr_t sub = 0x24A5C80;
        inline constexpr uintptr_t unpack = 0x24B2840;
        inline constexpr uintptr_t upper = 0x24A7160;
    }

    namespace LuauTable {
        inline constexpr uintptr_t clear = 0x2478390;
        inline constexpr uintptr_t clone = 0x24785E0;
        inline constexpr uintptr_t concat = 0x2474EE0;
        inline constexpr uintptr_t create = 0x2477620;
        inline constexpr uintptr_t find = 0x2477E00;
        inline constexpr uintptr_t foreach = 0x2471750;
        inline constexpr uintptr_t foreachi = 0x24709F0;
        inline constexpr uintptr_t freeze = 0x24783E0;
        inline constexpr uintptr_t getn = 0x2472BB0;
        inline constexpr uintptr_t insert = 0x2473D90;
        inline constexpr uintptr_t isfrozen = 0x2478530;
        inline constexpr uintptr_t maxn = 0x24728F0;
        inline constexpr uintptr_t move = 0x2474300;
        inline constexpr uintptr_t pack = 0x2475200;
        inline constexpr uintptr_t remove = 0x2473F90;
        inline constexpr uintptr_t sort = 0x24774A0;
        inline constexpr uintptr_t unpack = 0x2475E40;
    }

    namespace LuauUtf8 {
        inline constexpr uintptr_t char_ = 0x24A01B0;
        inline constexpr uintptr_t codepoint = 0x249FE10;
        inline constexpr uintptr_t codes = 0x24A12F0;
        inline constexpr uintptr_t len = 0x249FB30;
        inline constexpr uintptr_t offset = 0x24A0DA0;
    }

    namespace MakeupDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t Order = 0xB4;
    }

    namespace MaterialColors {
        inline constexpr uintptr_t Asphalt = 0x30;
        inline constexpr uintptr_t Basalt = 0x27;
        inline constexpr uintptr_t Brick = 0xF;
        inline constexpr uintptr_t Cobblestone = 0x33;
        inline constexpr uintptr_t Concrete = 0xC;
        inline constexpr uintptr_t CrackedLava = 0x2D;
        inline constexpr uintptr_t Glacier = 0x1B;
        inline constexpr uintptr_t Grass = 0x6;
        inline constexpr uintptr_t Ground = 0x2A;
        inline constexpr uintptr_t Ice = 0x36;
        inline constexpr uintptr_t LeafyGrass = 0x39;
        inline constexpr uintptr_t Limestone = 0x3F;
        inline constexpr uintptr_t Mud = 0x24;
        inline constexpr uintptr_t Pavement = 0x42;
        inline constexpr uintptr_t Rock = 0x18;
        inline constexpr uintptr_t Salt = 0x3C;
        inline constexpr uintptr_t Sand = 0x12;
        inline constexpr uintptr_t Sandstone = 0x21;
        inline constexpr uintptr_t Slate = 0x9;
        inline constexpr uintptr_t Snow = 0x1E;
        inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MaterialLayer {
        inline constexpr uintptr_t ColorData = 0x24;
        inline constexpr uintptr_t Fade = 0xC;
        inline constexpr uintptr_t FillModeByte = 0x11;
        inline constexpr uintptr_t Flags2 = 0x20;
        inline constexpr uintptr_t Id = 0x0;
        inline constexpr uintptr_t Mask = 0x8;
        inline constexpr uintptr_t MatFlags = 0x18;
        inline constexpr uintptr_t Param = 0x1C;
        inline constexpr uintptr_t PassId = 0x4;
        inline constexpr uintptr_t Stride = 0x88;
    }

    namespace MaterialVariant {
        inline constexpr uintptr_t AvgMetalness = 0x1EC;
        inline constexpr uintptr_t AvgRoughness = 0x1F0;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t CustomPhysicalProperties = 0x1C0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t EmissiveStrength = 0x1F8;
        inline constexpr uintptr_t MetalnessMapContent = 0x100;
        inline constexpr uintptr_t NormalMapContent = 0x130;
        inline constexpr uintptr_t RoughnessMapContent = 0x160;
        inline constexpr uintptr_t StudsPerTile = 0x200;
        inline constexpr uintptr_t TexturePackContent = 0x190;
    }

    namespace MemEnforcedLRUCache {
        inline constexpr uintptr_t Head = 0x8;
    }

    namespace MeshContentProvider {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t Cache = 0xC0;
        inline constexpr uintptr_t LRUCache = 0xC0;
        inline constexpr uintptr_t LRUHolder = 0xC0;
        inline constexpr uintptr_t LruHolder = 0xC0;
        inline constexpr uintptr_t MeshData = 0xA8;
        inline constexpr uintptr_t ToMeshData = 0x40;
    }

    namespace MeshData {
        inline constexpr uintptr_t FaceEnd = 0x38;
        inline constexpr uintptr_t FaceStart = 0x30;
        inline constexpr uintptr_t VertexEnd = 0x8;
        inline constexpr uintptr_t VertexStart = 0x0;
    }

    namespace MeshPart {
        inline constexpr uintptr_t JointOffset = 0x368;
        inline constexpr uintptr_t MeshContent = 0x300;
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t Texture = 0x340;
        inline constexpr uintptr_t TextureContent = 0x330;
        inline constexpr uintptr_t TextureId = 0x340;
        inline constexpr uintptr_t VertexCount = 0x378;
    }

    namespace Message {
        inline constexpr uintptr_t Text = 0xA0;
    }

    namespace Misc {
        inline constexpr uintptr_t Castargs = 0x7F9FB0;
    }

    namespace Model {
        inline constexpr uintptr_t ModelMeshCFrame = 0x100;
        inline constexpr uintptr_t ModelMeshData = 0xE0;
        inline constexpr uintptr_t ModelMeshSize = 0x130;
        inline constexpr uintptr_t PrimaryPart = 0x258;
        inline constexpr uintptr_t Scale = 0x144;
        inline constexpr uintptr_t ScaleFactor = 0x144;
        inline constexpr uintptr_t SlimHash = 0xE8;
        inline constexpr uintptr_t SlimNormalizationData = 0xF0;
        inline constexpr uintptr_t WorldPivotData = 0xF8;
    }

    namespace ModuleScript {
        inline constexpr uintptr_t Bytecode = 0x120;
        inline constexpr uintptr_t Confidential = 0x160;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t IsLoaded = 0x138;
        inline constexpr uintptr_t IsRobloxScript = 0x130;
        inline constexpr uintptr_t LinkedSource = 0xF0;
        inline constexpr uintptr_t Source = 0x118;
        inline constexpr uintptr_t UnrestrictedRequireAllowed = 0x130;
    }

    namespace Motor6D {
        inline constexpr uintptr_t EnableSkinning = 0x198;
    }

    namespace MouseService {
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xF8;
        inline constexpr uintptr_t MousePosition = 0xBC;
    }

    namespace NoCollisionConstraint {
        inline constexpr uintptr_t Enabled = 0xC0;
    }

    namespace Noise {
        inline constexpr uintptr_t Seed = 0x9C;
    }

    namespace NotificationService {
        inline constexpr uintptr_t IsConnected = 0xC8;
        inline constexpr uintptr_t IsLuaChatEnabled = 0xC9;
        inline constexpr uintptr_t IsLuaGameDetailsEnabled = 0xCA;
    }

    namespace NumberPose {
        inline constexpr uintptr_t Value = 0xB8;
    }

    namespace NumberValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace PackageLink {
        inline constexpr uintptr_t AutoUpdate = 0x124;
        inline constexpr uintptr_t CanAutoUpdate = 0x125;
        inline constexpr uintptr_t DefaultName = 0xD0;
        inline constexpr uintptr_t HasNewVersion = 0x126;
        inline constexpr uintptr_t ModifiedState = 0x120;
        inline constexpr uintptr_t PackageContentSerialize = 0xA0;
        inline constexpr uintptr_t PackageGuid = 0x110;
        inline constexpr uintptr_t VersionIdSerialize = 0x118;
        inline constexpr uintptr_t VersionNumber = 0x118;
    }

    namespace Packages {
        inline constexpr uintptr_t IsDehydrated = 0xB0;
        inline constexpr uintptr_t ShellPackagesCount = 0xA8;
        inline constexpr uintptr_t SkippedInstancesCount = 0xAC;
    }

    namespace ParabolaAdornment {
        inline constexpr uintptr_t A = 0xE8;
        inline constexpr uintptr_t B = 0xEC;
        inline constexpr uintptr_t C = 0xF0;
        inline constexpr uintptr_t Thickness = 0xF8;
    }

    namespace PartOperation {
        inline constexpr uintptr_t ChildData = 0x330;
        inline constexpr uintptr_t ChildData2 = 0x390;
        inline constexpr uintptr_t Content = 0x300;
        inline constexpr uintptr_t DCDPropertyData = 0x350;
        inline constexpr uintptr_t ManifoldMesh_DEPRECATED = 0x398;
        inline constexpr uintptr_t MeshData = 0x368;
        inline constexpr uintptr_t MeshData2 = 0x3A0;
        inline constexpr uintptr_t OffCentered = 0x3BC;
        inline constexpr uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr uintptr_t UsePartColor = 0x3BD;
    }

    namespace PartOperationAsset {
        inline constexpr uintptr_t MeshData = 0xB8;
    }

    namespace ParticleEmitter {
        inline constexpr uintptr_t AlphaErosion = 0xA0;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x568;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }

    namespace ParticleEmitter2D {
        inline constexpr uintptr_t Acceleration = 0x508;
        inline constexpr uintptr_t BaseWarpStrength = 0xE0;
        inline constexpr uintptr_t Blend = 0x568;
        inline constexpr uintptr_t Brightness = 0x56C;
        inline constexpr uintptr_t Color = 0x420;
        inline constexpr uintptr_t DetailContent = 0x458;
        inline constexpr uintptr_t DetailEnabled = 0x5A0;
        inline constexpr uintptr_t DetailRotSpeed = 0x510;
        inline constexpr uintptr_t DetailRotation = 0x518;
        inline constexpr uintptr_t DetailScrollSpeedX = 0x120;
        inline constexpr uintptr_t DetailScrollSpeedY = 0x160;
        inline constexpr uintptr_t DetailSize = 0x1A0;
        inline constexpr uintptr_t DetailSquash = 0x1E0;
        inline constexpr uintptr_t DetailWarpStrength = 0x220;
        inline constexpr uintptr_t Drag = 0x570;
        inline constexpr uintptr_t EmissionAngle = 0x574;
        inline constexpr uintptr_t EmissionOffset = 0x520;
        inline constexpr uintptr_t EmissionSpread = 0x528;
        inline constexpr uintptr_t Enabled = 0x5A1;
        inline constexpr uintptr_t FlipbookBlendFrames = 0x5A2;
        inline constexpr uintptr_t FlipbookFramerate = 0x530;
        inline constexpr uintptr_t FlipbookSizeX = 0x584;
        inline constexpr uintptr_t FlipbookSizeY = 0x588;
        inline constexpr uintptr_t FlipbookStartRandom = 0x5A3;
        inline constexpr uintptr_t Lifetime = 0x538;
        inline constexpr uintptr_t LightInfluence = 0x58C;
        inline constexpr uintptr_t LockedToParent = 0x5A4;
        inline constexpr uintptr_t Rate = 0x590;
        inline constexpr uintptr_t RotSpeed = 0x540;
        inline constexpr uintptr_t Rotation = 0x548;
        inline constexpr uintptr_t Size = 0x260;
        inline constexpr uintptr_t Speed = 0x550;
        inline constexpr uintptr_t SpreadAngle = 0x594;
        inline constexpr uintptr_t Squash = 0x2A0;
        inline constexpr uintptr_t TextureContent = 0x488;
        inline constexpr uintptr_t TimeScale = 0x598;
        inline constexpr uintptr_t Transparency = 0x2E0;
        inline constexpr uintptr_t WarpContent = 0x4B8;
        inline constexpr uintptr_t WarpEnabled = 0x5A5;
        inline constexpr uintptr_t WarpRotSpeed = 0x558;
        inline constexpr uintptr_t WarpRotation = 0x560;
        inline constexpr uintptr_t WarpScrollSpeedX = 0x320;
        inline constexpr uintptr_t WarpScrollSpeedY = 0x360;
        inline constexpr uintptr_t WarpSize = 0x3A0;
        inline constexpr uintptr_t WarpSquash = 0x3E0;
        inline constexpr uintptr_t ZIndex = 0x59C;
    }

    namespace Path2D {
        inline constexpr uintptr_t SelectedControlPoint = 0xD4;
        inline constexpr uintptr_t Transparency = 0xDC;
    }

    namespace PathfindingLink {
        inline constexpr uintptr_t IsBidirectional = 0xE0;
        inline constexpr uintptr_t Label = 0xA0;
    }

    namespace PathfindingModifier {
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t PassThrough = 0xC0;
    }

    namespace PhysicsActivitySensor {
        inline constexpr uintptr_t Active = 0x250;
    }

    namespace PitchShiftSoundEffect {
        inline constexpr uintptr_t Octave = 0xE0;
    }

    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t AccountAgeReplicate = 0x394;
        inline constexpr uintptr_t AppearanceDidLoad = 0x3FC;
        inline constexpr uintptr_t AutoJumpEnabled = 0x3FD;
        inline constexpr uintptr_t CameraFieldOfView = 0x39C;
        inline constexpr uintptr_t CameraFrustumRequested = 0x3FE;
        inline constexpr uintptr_t CameraMaxZoomDistance = 0x3A0;
        inline constexpr uintptr_t CameraMinZoomDistance = 0x3A4;
        inline constexpr uintptr_t CameraMode = 0x398;
        inline constexpr uintptr_t CameraViewportSize = 0x38C;
        inline constexpr uintptr_t CanLoadCharacterAppearance = 0x3FF;
        inline constexpr uintptr_t Character = 0x2D0;
        inline constexpr uintptr_t CharacterAppearance = 0xC0;
        inline constexpr uintptr_t CharacterAppearanceId = 0x338;
        inline constexpr uintptr_t ChatAvailabilityStatus = 0xE0;
        inline constexpr uintptr_t CloudEditPlayerActive = 0x400;
        inline constexpr uintptr_t CountryRegionCodeReplicate = 0x100;
        inline constexpr uintptr_t DataComplexityLimit = 0x3B0;
        inline constexpr uintptr_t DataReady = 0x401;
        inline constexpr uintptr_t DevEnableMouseLock = 0x402;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t FollowUserId = 0x340;
        inline constexpr uintptr_t FollowUserIdReplicated = 0x340;
        inline constexpr uintptr_t GameplayPaused = 0x403;
        inline constexpr uintptr_t HasRobloxSubscription = 0x404;
        inline constexpr uintptr_t HasVerifiedBadge = 0x405;
        inline constexpr uintptr_t HealthDisplayDistance = 0x3D0;
        inline constexpr uintptr_t InputLatency = 0x3D4;
        inline constexpr uintptr_t InternalCharacterAppearanceLoaded = 0x406;
        inline constexpr uintptr_t InternalSpawnEffectPlayed = 0x407;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t LocaleId = 0x790;
        inline constexpr uintptr_t MaxZoomDistance = 0x3A0;
        inline constexpr uintptr_t MaximumSimulationRadius = 0x3D8;
        inline constexpr uintptr_t MinZoomDistance = 0x3A4;
        inline constexpr uintptr_t ModelInstance = 0x2D0;
        inline constexpr uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr uintptr_t NeedRegionalFallback = 0x408;
        inline constexpr uintptr_t Neutral = 0x409;
        inline constexpr uintptr_t OsPlatform = 0x140;
        inline constexpr uintptr_t PartyId = 0x160;
        inline constexpr uintptr_t PlatformName = 0x180;
        inline constexpr uintptr_t RawJoinData = 0x1A0;
        inline constexpr uintptr_t SimulationRadius = 0x3E8;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t TeamColor = 0x3EC;
        inline constexpr uintptr_t Teleported = 0x40A;
        inline constexpr uintptr_t TeleportedIn = 0x40B;
        inline constexpr uintptr_t UserId = 0xB8;
        inline constexpr uintptr_t VRDevice = 0x1C0;
        inline constexpr uintptr_t VREnabled = 0x40D;
        inline constexpr uintptr_t VoiceChatVolume = 0x3F8;
    }

    namespace PlayerEmulatorService {
        inline constexpr uintptr_t EmulatedCountryCode = 0xB0;
        inline constexpr uintptr_t EmulatedGameLocale = 0xD0;
        inline constexpr uintptr_t PlayerEmulationEnabled = 0x115;
        inline constexpr uintptr_t PrerollAdEnabled = 0x116;
        inline constexpr uintptr_t PseudolocalizationEnabled = 0x117;
        inline constexpr uintptr_t SerializedEmulatedPolicyInfo = 0xF0;
        inline constexpr uintptr_t TextElongationFactor = 0x110;
    }

    namespace PlayerListConfiguration {
        inline constexpr uintptr_t Open = 0xA0;
    }

    namespace Players {
        inline constexpr uintptr_t BanningEnabled = 0x13C;
        inline constexpr uintptr_t CharacterAutoLoads = 0x13D;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t MaxPlayers = 0x130;
        inline constexpr uintptr_t MaxPlayersInternal = 0x130;
        inline constexpr uintptr_t PreferredPlayers = 0x134;
        inline constexpr uintptr_t PreferredPlayersInternal = 0x134;
        inline constexpr uintptr_t RespawnTime = 0x138;
        inline constexpr uintptr_t ServerLogPrefix = 0xC8;
        inline constexpr uintptr_t UseStrafingAnimations = 0x13E;
    }

    namespace Plugin {
        inline constexpr uintptr_t DisableUIDragDetectorDrags = 0xC4;
        inline constexpr uintptr_t IsDebuggable = 0xC5;
    }

    namespace PluginToolbarButton {
        inline constexpr uintptr_t ClickableWhenViewportHidden = 0x110;
        inline constexpr uintptr_t Enabled = 0x111;
    }

    namespace PointLight {
        inline constexpr uintptr_t Range = 0xC0;
    }

    namespace Pose {
        inline constexpr uintptr_t CFrame = 0xB8;
    }

    namespace PoseBase {
        inline constexpr uintptr_t Weight = 0xA8;
    }

    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t CFrame = 0xB0;
        inline constexpr uintptr_t Flags = 0x1BE;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t Orientation = 0xB0;
        inline constexpr uintptr_t Owner = 0x220;
        inline constexpr uintptr_t Part = 0x220;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t PrimitiveFlags = 0x1BE;
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Size = 0x1C4;
    }

    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x2;
        inline constexpr uintptr_t CanCollide = 0x8;
        inline constexpr uintptr_t CanQuery = 0x20;
        inline constexpr uintptr_t CanTouch = 0x10;
    }

    namespace ProceduralModel {
        inline constexpr uintptr_t Dirty = 0x37C;
    }

    namespace PropertyDescriptor {
        inline constexpr uintptr_t GetSetImpl = 0xB8;
        inline constexpr uintptr_t TType = 0x70;
    }

    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x98;
        inline constexpr uintptr_t AutoLocalize = 0x13C;
        inline constexpr uintptr_t ClickablePrompt = 0x13D;
        inline constexpr uintptr_t CollisionGroup = 0xB8;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t FireProximityPrompt = 0x36E6440;
        inline constexpr uintptr_t FocusedPromptPrompt = 0x0;
        inline constexpr uintptr_t FocusedPromptState = 0x14;
        inline constexpr uintptr_t FocusedPromptTimeActivating = 0x10;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t KeyCode = 0x12C;
        inline constexpr uintptr_t KeyboardKeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t MaxIndicatorDistance = 0x134;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
        inline constexpr uintptr_t ServiceCurrentInputType = 0xD8;
        inline constexpr uintptr_t ServiceEnabled = 0xD0;
        inline constexpr uintptr_t ServiceFocusedPromptsBegin = 0xE0;
        inline constexpr uintptr_t ServiceFocusedPromptsEnd = 0xE8;
        inline constexpr uintptr_t UIOffset = 0x118;
    }

    namespace ProximityPromptService {
        inline constexpr uintptr_t Enabled = 0xD0;
        inline constexpr uintptr_t MaxIndicatorsVisible = 0xC8;
        inline constexpr uintptr_t MaxPromptsVisible = 0xCC;
    }

    namespace PyramidHandleAdornment {
        inline constexpr uintptr_t DoubleSided = 0x1A0;
        inline constexpr uintptr_t Height = 0x190;
        inline constexpr uintptr_t Sides = 0x198;
    }

    namespace QWidgetPluginGui {
        inline constexpr uintptr_t CloseButtonEnabled = 0x638;
    }

    namespace QueueMessage {
        inline constexpr uintptr_t PublishedAt = 0xD8;
    }

    namespace RTAnimationTracker {
        inline constexpr uintptr_t Active = 0x124;
        inline constexpr uintptr_t EnableFallbackAudioInput = 0x125;
    }

    namespace RakNet {
        inline constexpr uintptr_t RakNetSend = 0x2E90E00;
        inline constexpr uintptr_t RakPeerReceive = 0x2E91420;
        inline constexpr uintptr_t RakPeerVirtualTable = 0x744FDF0;
        inline constexpr uintptr_t convertItemEnumToString = 0x4CEAA40;
    }

    namespace Raycast {
        inline constexpr uintptr_t BlockCast = 0xE0FB80;
        inline constexpr uintptr_t FastClusterEntityVTable = 0x74B61E0;
        inline constexpr uintptr_t ShapeCast = 0xE10360;
        inline constexpr uintptr_t SphereCast = 0xE0FCD0;
        inline constexpr uintptr_t WorldRootRaycast = 0xE0E4C0;
    }

    namespace RbxTransport {
        inline constexpr uintptr_t AppDestructor = 0x25C5EE0;
        inline constexpr uintptr_t AppRTTI = 0x87CAF50;
        inline constexpr uintptr_t AppReceive = 0x25C7810;
        inline constexpr uintptr_t AppReceiveMaxBytes = 0x25C8150;
        inline constexpr uintptr_t AppReceivePeek = 0x25C7710;
        inline constexpr uintptr_t AppRtti = 0x7B91D38;
        inline constexpr uintptr_t AppSend = 0x25C6920;
        inline constexpr uintptr_t AppTypeDescriptor = 0x87CAF50;
        inline constexpr uintptr_t AppVTable = 0x743A6F0;
        inline constexpr uintptr_t AppVtableSlots = 0x2F;
        inline constexpr uintptr_t ChannelCount = 0xE;
        inline constexpr uintptr_t ClientAppConnection = 0xA40;
        inline constexpr uintptr_t ClientChannelConfig = 0x4189B50;
        inline constexpr uintptr_t ClientChannelMask = 0xA30;
        inline constexpr uintptr_t ClientDestructor = 0x4189D50;
        inline constexpr uintptr_t ClientOpenChannels = 0x418A7B0;
        inline constexpr uintptr_t ClientRTTI = 0x881A778;
        inline constexpr uintptr_t ClientReceive = 0x4189770;
        inline constexpr uintptr_t ClientRtti = 0x7C1C018;
        inline constexpr uintptr_t ClientSend = 0x4189E70;
        inline constexpr uintptr_t ClientTypeDescriptor = 0x881A778;
        inline constexpr uintptr_t ClientVTable = 0x74B6E80;
        inline constexpr uintptr_t StreamAppend = 0x25D12A0;
        inline constexpr uintptr_t StreamClose = 0x25C69A0;
        inline constexpr uintptr_t StreamCreate = 0x57FEEE0;
        inline constexpr uintptr_t StreamDestroy = 0x258DB80;
    }

    namespace RealtimeMedia {
        inline constexpr uintptr_t AudioInputActive = 0x300;
        inline constexpr uintptr_t ForwardInput = 0x301;
    }

    namespace Reflection {
        inline constexpr uintptr_t ClassDescCreatable = 0x10;
        inline constexpr uintptr_t ClassDescFlags = 0x1BC;
        inline constexpr uintptr_t CreatorTable = 0x8A9E690;
        inline constexpr uintptr_t DescriptorNativeOffset = 0x80;
        inline constexpr uintptr_t EntryValue = 0x8;
        inline constexpr uintptr_t NameRegistry = 0x8A9E690;
        inline constexpr uintptr_t NameTable = 0x8;
        inline constexpr uintptr_t TableEmpty = 0x20;
        inline constexpr uintptr_t TableEnd = 0x8A9E6A0;
        inline constexpr uintptr_t TableStart = 0x8A9E698;
        inline constexpr uintptr_t TableStride = 0x10;
        namespace FindPartOnRay {
            inline constexpr uintptr_t Descriptor = 0x8A02150;
            inline constexpr uintptr_t Native = 0xE17690;
            inline constexpr uintptr_t PackedRay = 0x1;
        }
        namespace FindPartOnRayLowercase {
            inline constexpr uintptr_t Descriptor = 0x8A02150;
            inline constexpr uintptr_t Native = 0xE17690;
            inline constexpr uintptr_t PackedRay = 0x1;
        }
        namespace FindPartOnRayWithIgnoreList {
            inline constexpr uintptr_t Descriptor = 0x8A02230;
            inline constexpr uintptr_t Native = 0xE17710;
            inline constexpr uintptr_t PackedRay = 0x1;
        }
        namespace FindPartOnRayWithWhitelist {
            inline constexpr uintptr_t Descriptor = 0x8A02310;
            inline constexpr uintptr_t Native = 0xE177A0;
            inline constexpr uintptr_t PackedRay = 0x1;
        }
        namespace Raycast {
            inline constexpr uintptr_t Descriptor = 0x8A015B0;
            inline constexpr uintptr_t Native = 0xE0E4C0;
            inline constexpr uintptr_t PackedRay = 0x0;
        }
    }

    namespace RemoteEvent {
        inline constexpr uintptr_t BaseVTableRva = 0x74A7CE8;
        inline constexpr uintptr_t DescBaseVTableRva = 0x74A7FB8;
        inline constexpr uintptr_t FireServerRva = 0x3B92A50;
        inline constexpr uintptr_t FireServerVtableSlot = 0x4C;
        inline constexpr uintptr_t HookSlot7 = 0x7;
        inline constexpr uintptr_t HookSlot7RemoteEventFn = 0x3B92C10;
        inline constexpr uintptr_t InstanceVTableRva = 0x74277E8;
        inline constexpr uintptr_t RemoteFuncVTableRva = 0x74AC130;
        inline constexpr uintptr_t VTableRva = 0x74AC680;
        inline constexpr uintptr_t VtableSlotSignalFire = 0x2;
    }

    namespace RenderGroupContainer {
        inline constexpr uintptr_t IntensityScale = 0x1B4;
    }

    namespace RenderJob {
        inline constexpr uintptr_t FakeDataModel = 0x198;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
        inline constexpr uintptr_t RenderView = 0x1E0;
    }

    namespace RenderQueue {
        inline constexpr uintptr_t AlwaysOnTop = 0xD;
        inline constexpr uintptr_t AlwaysOnTopAdorns = 0xE;
        inline constexpr uintptr_t Decals = 0x2;
        inline constexpr uintptr_t Glass = 0x8;
        inline constexpr uintptr_t GlassTint = 0x7;
        inline constexpr uintptr_t OnTopReadOnlyDepth = 0xC;
        inline constexpr uintptr_t OnTopWithDepth = 0xB;
        inline constexpr uintptr_t Opaque = 0x0;
        inline constexpr uintptr_t OpaqueAdorns = 0x4;
        inline constexpr uintptr_t OpaqueCasters = 0x3;
        inline constexpr uintptr_t OpaqueWithAlpha = 0x5;
        inline constexpr uintptr_t Screen = 0xF;
        inline constexpr uintptr_t ScreenOnTopOfBlur = 0x10;
        inline constexpr uintptr_t Terrain = 0x1;
        inline constexpr uintptr_t Transparent = 0x9;
        inline constexpr uintptr_t TransparentCasters = 0xA;
        inline constexpr uintptr_t Water = 0x6;
    }

    namespace RenderView {
        inline constexpr uintptr_t DeviceD3D11 = 0x10;
        inline constexpr uintptr_t LightingValid = 0x278;
        inline constexpr uintptr_t SkyValid = 0x2DC;
        inline constexpr uintptr_t VTableRva = 0x74B1DA8;
        inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace RenderingTest {
        inline constexpr uintptr_t Description = 0xA0;
        inline constexpr uintptr_t PerfTest = 0x124;
        inline constexpr uintptr_t ShouldSkip = 0x125;
        inline constexpr uintptr_t Ticket = 0xC0;
        inline constexpr uintptr_t Timeout = 0x120;
    }

    namespace ReverbSoundEffect {
        inline constexpr uintptr_t DecayTime = 0xE0;
        inline constexpr uintptr_t Diffusion = 0xE8;
        inline constexpr uintptr_t DryLevel = 0xEC;
        inline constexpr uintptr_t WetLevel = 0xF0;
    }

    namespace RigidConstraint {
        inline constexpr uintptr_t EnableSkinning = 0x150;
    }

    namespace RocketPropulsion {
        inline constexpr uintptr_t Active = 0x2B8;
        inline constexpr uintptr_t CartoonFactor = 0x298;
        inline constexpr uintptr_t MaxSpeed = 0x29C;
        inline constexpr uintptr_t MaxThrust = 0x2A0;
        inline constexpr uintptr_t TargetRadius = 0x2A4;
        inline constexpr uintptr_t ThrustD = 0x2A8;
        inline constexpr uintptr_t ThrustP = 0x2AC;
        inline constexpr uintptr_t TurnD = 0x2B0;
        inline constexpr uintptr_t TurnP = 0x2B4;
    }

    namespace RodConstraint {
        inline constexpr uintptr_t Length = 0x158;
        inline constexpr uintptr_t LimitAngle1 = 0x160;
        inline constexpr uintptr_t LimitsEnabled = 0x168;
        inline constexpr uintptr_t Thickness = 0x164;
    }

    namespace RolloutValidation {
        inline constexpr uintptr_t AdditionalFluffOne = 0x1D0;
        inline constexpr uintptr_t AdditionalFluffThree = 0x1D4;
        inline constexpr uintptr_t AdditionalFluffTwo = 0x390;
        inline constexpr uintptr_t CreationVersion = 0x1D8;
        inline constexpr uintptr_t FirstBinaryString = 0xB8;
        inline constexpr uintptr_t FirstSharedExpectedValue = 0xD8;
        inline constexpr uintptr_t FirstSharedString = 0x1B8;
        inline constexpr uintptr_t GenerationStrategy = 0x1DC;
        inline constexpr uintptr_t SecondBinaryExpectedValue = 0xF8;
        inline constexpr uintptr_t SecondBinaryString = 0x118;
        inline constexpr uintptr_t SecondSharedExpectedValue = 0x138;
        inline constexpr uintptr_t SecondSharedString = 0x1C0;
        inline constexpr uintptr_t ThirdBinaryExpectedValue = 0x158;
        inline constexpr uintptr_t ThirdBinaryString = 0x178;
        inline constexpr uintptr_t ThirdSharedExpectedValue = 0x198;
        inline constexpr uintptr_t ThirdSharedString = 0x1C8;
    }

    namespace RopeConstraint {
        inline constexpr uintptr_t Length = 0x158;
        inline constexpr uintptr_t Thickness = 0x160;
        inline constexpr uintptr_t WinchEnabled = 0x174;
        inline constexpr uintptr_t WinchForce = 0x164;
        inline constexpr uintptr_t WinchResponsiveness = 0x168;
        inline constexpr uintptr_t WinchSpeed = 0x16C;
    }

    namespace RunService {
        inline constexpr uintptr_t HeartbeatTask = 0xD8;
    }

    namespace SafetyService {
        inline constexpr uintptr_t IsCaptureModeForReport = 0xA8;
    }

    namespace ScreenGui {
        inline constexpr uintptr_t DisplayOrder = 0x508;
        inline constexpr uintptr_t IgnoreGuiInset = 0x510;
        inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
        inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
    }

    namespace ScreenshotHud {
        inline constexpr uintptr_t CloseButtonPosition = 0xD8;
        inline constexpr uintptr_t UsernameOverlayEnabled = 0xF0;
        inline constexpr uintptr_t Visible = 0xF1;
    }

    namespace Script {
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Source = 0x170;
    }

    namespace ScriptContext {
        inline constexpr uintptr_t RequireBypass = 0xBE0;
        inline constexpr uintptr_t ScriptsDisabled = 0xB0;
    }

    namespace ScriptDebugger {
        inline constexpr uintptr_t CurrentLine = 0xB0;
    }

    namespace Seat {
        inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace SelectionBox {
        inline constexpr uintptr_t LineThickness = 0xFC;
        inline constexpr uintptr_t StudioSelectionBox = 0x104;
        inline constexpr uintptr_t SurfaceTransparency = 0x100;
    }

    namespace SelectionSphere {
        inline constexpr uintptr_t SurfaceTransparency = 0xFC;
    }

    namespace SelfViewConfiguration {
        inline constexpr uintptr_t Open = 0xA0;
    }

    namespace ServerScriptService {
        inline constexpr uintptr_t LoadStringEnabled = 0xB0;
    }

    namespace ShaderManager {
        inline constexpr uintptr_t VTableRva = 0x74B4238;
    }

    namespace SkateboardController {
        inline constexpr uintptr_t Steer = 0x100;
        inline constexpr uintptr_t Throttle = 0x104;
    }

    namespace SkateboardPlatform {
        inline constexpr uintptr_t Steer = 0x214;
        inline constexpr uintptr_t Throttle = 0x218;
    }

    namespace Sky {
        inline constexpr uintptr_t CubeTextures = 0x34CA9A0;
        inline constexpr uintptr_t DrawSkyEnv = 0x3E56E10;
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureContent = 0xA0;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyThread = 0x3E535E0;
        inline constexpr uintptr_t SkyboxBackContent = 0xD0;
        inline constexpr uintptr_t SkyboxBk = 0xE0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRightContent = 0x190;
        inline constexpr uintptr_t SkyboxRt = 0x1A0;
        inline constexpr uintptr_t SkyboxUp = 0x1D0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x234;
        inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace SlimAnimationDataEntity {
        inline constexpr uintptr_t Handle = 0xF8;
        inline constexpr uintptr_t NumBones = 0xFC;
        inline constexpr uintptr_t RootIndex = 0x100;
    }

    namespace Smoke {
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xAC;
        inline constexpr uintptr_t Opacity = 0xB4;
        inline constexpr uintptr_t Size = 0xBC;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t opacity_xml = 0xB4;
        inline constexpr uintptr_t size_xml = 0xBC;
    }

    namespace Sound {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
        inline constexpr uintptr_t AudioContent = 0xA0;
        inline constexpr uintptr_t EmitterSize = 0x104;
        inline constexpr uintptr_t IsPlaying = 0x118;
        inline constexpr uintptr_t LoopRegion = 0xE8;
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t MaxDistance = 0x100;
        inline constexpr uintptr_t MinDistance = 0x104;
        inline constexpr uintptr_t Pitch = 0xFC;
        inline constexpr uintptr_t PlayOnRemove = 0x116;
        inline constexpr uintptr_t PlaybackRegion = 0xF0;
        inline constexpr uintptr_t PlaybackRegionsEnabled = 0x117;
        inline constexpr uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr uintptr_t Playing = 0x118;
        inline constexpr uintptr_t PlayingReplicator = 0x118;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t Volume = 0x110;
        inline constexpr uintptr_t isPlaying = 0x118;
    }

    namespace SoundGroup {
        inline constexpr uintptr_t Volume = 0xA0;
    }

    namespace SoundService {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
        inline constexpr uintptr_t DiffractionEnabled = 0x161;
        inline constexpr uintptr_t DistanceFactor = 0x14C;
        inline constexpr uintptr_t DopplerScale = 0x150;
        inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
        inline constexpr uintptr_t OcclusionEnabled = 0x163;
        inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
        inline constexpr uintptr_t ReverbEnabled = 0x165;
        inline constexpr uintptr_t RolloffScale = 0x158;
        inline constexpr uintptr_t VolumetricAudio = 0xBC;
    }

    namespace Sparkles {
        inline constexpr uintptr_t Enabled = 0xB4;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xAC;
        inline constexpr uintptr_t TimeScale = 0xB0;
    }

    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1D8;
        inline constexpr uintptr_t Duration = 0x1D0;
    }

    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t TextureId = 0x110;
    }

    namespace SphereHandleAdornment {
        inline constexpr uintptr_t DoubleSided = 0x198;
        inline constexpr uintptr_t Radius = 0x190;
    }

    namespace SpotLight {
        inline constexpr uintptr_t Angle = 0xC0;
        inline constexpr uintptr_t Range = 0xC8;
    }

    namespace SpringConstraint {
        inline constexpr uintptr_t Coils = 0x158;
        inline constexpr uintptr_t FreeLength = 0x160;
        inline constexpr uintptr_t LimitsEnabled = 0x17C;
        inline constexpr uintptr_t MaxForce = 0x164;
        inline constexpr uintptr_t MaxLength = 0x168;
        inline constexpr uintptr_t MinLength = 0x16C;
        inline constexpr uintptr_t Stiffness = 0x174;
        inline constexpr uintptr_t Thickness = 0x178;
    }

    namespace StarterGear {
        inline constexpr uintptr_t Loaded = 0x98;
    }

    namespace StarterGui {
        inline constexpr uintptr_t ProcessUserInput = 0x184;
        inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
    }

    namespace StarterPlayer {
        inline constexpr uintptr_t AllowCustomAnimations = 0x118;
        inline constexpr uintptr_t AutoJumpEnabled = 0x119;
        inline constexpr uintptr_t CameraMaxZoomDistance = 0xC4;
        inline constexpr uintptr_t CharacterBreakJointsOnDeath = 0x11A;
        inline constexpr uintptr_t CharacterJumpHeight = 0xD0;
        inline constexpr uintptr_t CharacterJumpPower = 0xD4;
        inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xD8;
        inline constexpr uintptr_t CharacterUseJumpPower = 0x11B;
        inline constexpr uintptr_t CharacterWalkSpeed = 0xDC;
        inline constexpr uintptr_t ClassicDeath = 0x11C;
        inline constexpr uintptr_t CreateDefaultPlayerModule = 0x11D;
        inline constexpr uintptr_t EnableMouseLockOption = 0x11E;
        inline constexpr uintptr_t HealthDisplayDistance = 0x100;
        inline constexpr uintptr_t LoadCharacterAppearance = 0x11F;
        inline constexpr uintptr_t NameDisplayDistance = 0x10C;
        inline constexpr uintptr_t PlayerModuleStatus = 0x110;
        inline constexpr uintptr_t UserEmotesEnabled = 0x120;
    }

    namespace StateMachineTransitionDefinition {
        inline constexpr uintptr_t Priority = 0xD8;
    }

    namespace Stats {
        inline constexpr uintptr_t FrameTime = 0x1E8;
        inline constexpr uintptr_t RenderCPUFrameTime = 0x1EC;
        inline constexpr uintptr_t RenderGPUFrameTime = 0x1F0;
        inline constexpr uintptr_t SceneDrawcallCount = 0x1F8;
        inline constexpr uintptr_t SceneTriangleCount = 0x1F4;
        inline constexpr uintptr_t ShadowsDrawcallCount = 0x210;
        inline constexpr uintptr_t ShadowsTriangleCount = 0x20C;
        inline constexpr uintptr_t UI2DDrawcallCount = 0x200;
        inline constexpr uintptr_t UI2DTriangleCount = 0x1FC;
        inline constexpr uintptr_t UI3DDrawcallCount = 0x208;
        inline constexpr uintptr_t UI3DTriangleCount = 0x204;
    }

    namespace StudioData {
        inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xB0;
    }

    namespace StyleDerive {
        inline constexpr uintptr_t Index = 0xB0;
        inline constexpr uintptr_t Priority = 0xB4;
    }

    namespace StyleQuery {
        inline constexpr uintptr_t IsActive = 0x98;
    }

    namespace StyleRule {
        inline constexpr uintptr_t Index = 0x158;
        inline constexpr uintptr_t Priority = 0x15C;
        inline constexpr uintptr_t Selector = 0x118;
        inline constexpr uintptr_t SelectorError = 0x138;
    }

    namespace SunRaysEffect {
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
    }

    namespace SuperCluster {
        inline constexpr uintptr_t VTableRva = 0x74B53B8;
    }

    namespace SurfaceAppearance {
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t MetalnessMapContent = 0x100;
        inline constexpr uintptr_t NormalMapContent = 0x130;
        inline constexpr uintptr_t RoughnessMapContent = 0x160;
        inline constexpr uintptr_t TexturePackContent = 0x190;
    }

    namespace SurfaceGui {
        inline constexpr uintptr_t ClipsDescendants = 0x635;
        inline constexpr uintptr_t HorizontalCurvature = 0x614;
        inline constexpr uintptr_t MaxDistance = 0x61C;
    }

    namespace SurfaceGuiBase {
        inline constexpr uintptr_t Active = 0x51C;
    }

    namespace SurfaceLight {
        inline constexpr uintptr_t Angle = 0xC0;
        inline constexpr uintptr_t Range = 0xC8;
    }

    namespace SwimController {
        inline constexpr uintptr_t AccelerationTime = 0xC8;
        inline constexpr uintptr_t PitchSpeedFactor = 0xD0;
        inline constexpr uintptr_t RollMaxTorque = 0xD4;
        inline constexpr uintptr_t RollSpeedFactor = 0xD8;
    }

    namespace Task {
        inline constexpr uintptr_t TaskCancel = 0x213D7C0;
        inline constexpr uintptr_t TaskDefer = 0x213C800;
        inline constexpr uintptr_t TaskDelay = 0x213D1F0;
        inline constexpr uintptr_t TaskDesynchronize = 0x213BAA0;
        inline constexpr uintptr_t TaskSpawn = 0x213CCE0;
        inline constexpr uintptr_t TaskSynchronize = 0x213B540;
        inline constexpr uintptr_t TaskWait = 0x213D4F0;
    }

    namespace TaskScheduler {
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFPS = 0xB0;
        inline constexpr uintptr_t MaxFps = 0xB0;
        inline constexpr uintptr_t Pointer = 0x9AAE938;
    }

    namespace Team {
        inline constexpr uintptr_t ChildOrder = 0x98;
        inline constexpr uintptr_t Score = 0x9C;
        inline constexpr uintptr_t TeamColor = 0xA0;
    }

    namespace TechniqueArray {
        inline constexpr uintptr_t Begin = 0x0;
        inline constexpr uintptr_t BeginOffset = 0x0;
        inline constexpr uintptr_t End = 0x8;
        inline constexpr uintptr_t EndOffset = 0x8;
        inline constexpr uintptr_t Stride = 0x88;
    }

    namespace TeleportOptions {
        inline constexpr uintptr_t ForcePublicServer = 0x118;
    }

    namespace TeleportService {
        inline constexpr uintptr_t CustomizedTeleportUI = 0xB0;
    }

    namespace Terrain {
        inline constexpr uintptr_t Decoration = 0x1F0;
        inline constexpr uintptr_t ExpandedTerrainResolved = 0x1F1;
        inline constexpr uintptr_t GrassLength = 0x1D8;
        inline constexpr uintptr_t MaterialColors = 0x4A8;
        inline constexpr uintptr_t SmoothVoxelsUpgraded = 0x1F2;
        inline constexpr uintptr_t WaterColor = 0x1C8;
        inline constexpr uintptr_t WaterReflectance = 0x1E0;
        inline constexpr uintptr_t WaterTransparency = 0x1E4;
        inline constexpr uintptr_t WaterWaveSize = 0x1E8;
        inline constexpr uintptr_t WaterWaveSpeed = 0x1EC;
    }

    namespace TerrainDetail {
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t EmissiveStrength = 0x1CC;
        inline constexpr uintptr_t MetalnessMapContent = 0x100;
        inline constexpr uintptr_t NormalMapContent = 0x130;
        inline constexpr uintptr_t RoughnessMapContent = 0x160;
        inline constexpr uintptr_t StudsPerTile = 0x1D8;
        inline constexpr uintptr_t TexturePackContent = 0x190;
    }

    namespace TestFailure {
        inline constexpr uintptr_t Line = 0xB8;
    }

    namespace TestResult {
        inline constexpr uintptr_t FailedChecks = 0x100;
    }

    namespace TestRunResult {
        inline constexpr uintptr_t Failed = 0x80;
        inline constexpr uintptr_t Passed = 0x84;
        inline constexpr uintptr_t Skipped = 0x88;
        inline constexpr uintptr_t Total = 0x90;
    }

    namespace TestService {
        inline constexpr uintptr_t AutoRuns = 0xF8;
        inline constexpr uintptr_t ErrorCount = 0xE8;
        inline constexpr uintptr_t Is30FpsThrottleEnabled = 0xFC;
        inline constexpr uintptr_t NumberOfPlayers = 0xEC;
        inline constexpr uintptr_t TestCount = 0xF0;
        inline constexpr uintptr_t ThrottlePhysicsToRealtime = 0xFC;
        inline constexpr uintptr_t WarnCount = 0xF4;
    }

    namespace TextBox {
        inline constexpr uintptr_t Confidential = 0xB59;
        inline constexpr uintptr_t ContentText = 0xA30;
        inline constexpr uintptr_t HasFocus = 0xB5A;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xA50;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xA70;
        inline constexpr uintptr_t LocalizedPlaceholderText = 0xA90;
        inline constexpr uintptr_t ManualFocusRelease = 0xB5B;
        inline constexpr uintptr_t MultiLine = 0xB5C;
        inline constexpr uintptr_t OverlayNativeInput = 0xB5D;
        inline constexpr uintptr_t PlaceholderText = 0xAB0;
        inline constexpr uintptr_t ShouldEmitReturnEvents = 0xB5F;
        inline constexpr uintptr_t ShouldEmitTabEvents = 0xB60;
        inline constexpr uintptr_t ShouldEmitUpAndDownArrowEvents = 0xB61;
        inline constexpr uintptr_t TextTruncate = 0xA9C;
    }

    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t Confidential = 0xDA4;
        inline constexpr uintptr_t ContentText = 0xA50;
        inline constexpr uintptr_t FontFace = 0xD58;
        inline constexpr uintptr_t LineHeight = 0xB68;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xCD8;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xCF8;
        inline constexpr uintptr_t LocalizedText = 0xA50;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xD84;
        inline constexpr uintptr_t Modal = 0x6AD;
        inline constexpr uintptr_t RichText = 0xC66;
        inline constexpr uintptr_t Selected = 0x6AE;
        inline constexpr uintptr_t Text = 0xA50;
        inline constexpr uintptr_t TextColor3 = 0xD68;
        inline constexpr uintptr_t TextDirection = 0xC08;
        inline constexpr uintptr_t TextScaled = 0xA39;
        inline constexpr uintptr_t TextSize = 0xD8C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xD74;
        inline constexpr uintptr_t TextStrokeTransparency = 0xD90;
        inline constexpr uintptr_t TextTransparency = 0xD94;
        inline constexpr uintptr_t TextTruncate = 0xD98;
        inline constexpr uintptr_t TextWrapped = 0xC60;
        inline constexpr uintptr_t TextXAlignment = 0xD9C;
        inline constexpr uintptr_t TextYAlignment = 0xBB0;
    }

    namespace TextChannel {
        inline constexpr uintptr_t AddPlayersOnJoin = 0xA8;
    }

    namespace TextChannelWindow {
        inline constexpr uintptr_t IsRendering = 0x678;
        inline constexpr uintptr_t ShowAvatars = 0x679;
    }

    namespace TextChatService {
        inline constexpr uintptr_t CreateDefaultTextChannels = 0x1EC;
        inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ED;
        inline constexpr uintptr_t IsLegacyChatDisabled = 0x1EE;
    }

    namespace TextGenerator {
        inline constexpr uintptr_t Seed = 0xB8;
        inline constexpr uintptr_t Temperature = 0xBC;
        inline constexpr uintptr_t TopP = 0xC0;
    }

    namespace TextLabel {
        inline constexpr uintptr_t Confidential = 0xB24;
        inline constexpr uintptr_t ContentText = 0x7D0;
        inline constexpr uintptr_t FontFace = 0xAD8;
        inline constexpr uintptr_t LineHeight = 0x8E8;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xA58;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xA78;
        inline constexpr uintptr_t LocalizedText = 0x7D0;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xB04;
        inline constexpr uintptr_t OpenTypeFeatures = 0xAE0;
        inline constexpr uintptr_t RichText = 0x9E6;
        inline constexpr uintptr_t Text = 0x7D0;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t TextDirection = 0x988;
        inline constexpr uintptr_t TextScaled = 0x7B9;
        inline constexpr uintptr_t TextSize = 0xB0C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xAF4;
        inline constexpr uintptr_t TextStrokeTransparency = 0xB10;
        inline constexpr uintptr_t TextTransparency = 0xB14;
        inline constexpr uintptr_t TextTruncate = 0xB18;
        inline constexpr uintptr_t TextWrapped = 0x9E0;
        inline constexpr uintptr_t TextXAlignment = 0xB1C;
        inline constexpr uintptr_t TextYAlignment = 0x930;
    }

    namespace TextSource {
        inline constexpr uintptr_t CanSend = 0xE0;
        inline constexpr uintptr_t UserId = 0xD8;
        inline constexpr uintptr_t UserIdReplicated = 0xD8;
        inline constexpr uintptr_t Username = 0xB8;
    }

    namespace Texture {
        inline constexpr uintptr_t OffsetStudsU = 0x2D8;
        inline constexpr uintptr_t StudsPerTileU = 0x2E0;
        inline constexpr uintptr_t StudsPerTileV = 0x2E4;
    }

    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8;
    }

    namespace ThirdPartyUserService {
        inline constexpr uintptr_t HasActiveUser = 0xB0;
    }

    namespace Tool {
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x480;
        inline constexpr uintptr_t GripForward = 0x498;
        inline constexpr uintptr_t GripPos = 0x4A4;
        inline constexpr uintptr_t GripRight = 0x480;
        inline constexpr uintptr_t GripUp = 0x48C;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t ToolTip = 0x460;
        inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace TorsionSpringConstraint {
        inline constexpr uintptr_t Coils = 0x158;
        inline constexpr uintptr_t CurrentAngle = 0x1E0;
        inline constexpr uintptr_t LimitEnabled = 0x174;
        inline constexpr uintptr_t LimitsEnabled = 0x174;
        inline constexpr uintptr_t MaxAngle = 0x160;
        inline constexpr uintptr_t MaxTorque = 0x164;
        inline constexpr uintptr_t Radius = 0x168;
        inline constexpr uintptr_t Restitution = 0x16C;
    }

    namespace Trail {
        inline constexpr uintptr_t Brightness = 0x1A8;
        inline constexpr uintptr_t Color = 0x120;
        inline constexpr uintptr_t Enabled = 0x1CC;
        inline constexpr uintptr_t FaceCamera = 0x1CD;
        inline constexpr uintptr_t Lifetime = 0x1AC;
        inline constexpr uintptr_t LightEmission = 0x1B0;
        inline constexpr uintptr_t LightInfluence = 0x1B4;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x1B8;
        inline constexpr uintptr_t MaxLength = 0x1BC;
        inline constexpr uintptr_t MinLength = 0x1C0;
        inline constexpr uintptr_t TextureContent = 0x158;
        inline constexpr uintptr_t TextureLength = 0x1C4;
        inline constexpr uintptr_t Transparency = 0xA0;
        inline constexpr uintptr_t WidthScale = 0xE0;
    }

    namespace TremoloSoundEffect {
        inline constexpr uintptr_t Depth = 0xE0;
        inline constexpr uintptr_t Frequency = 0xE8;
    }

    namespace TriangleMeshPart {
        inline constexpr uintptr_t InertiaMigrated = 0x240;
        inline constexpr uintptr_t PCDRequestId = 0x238;
        inline constexpr uintptr_t UnscaledVolume = 0x23C;
    }

    namespace Types {
        inline constexpr uintptr_t AllTypes = 0x9A92E28;
    }

    namespace UIDragDetector {
        inline constexpr uintptr_t ActivatedCursorIconContent = 0xB8;
        inline constexpr uintptr_t CursorIconContent = 0xE8;
        inline constexpr uintptr_t DragAxis = 0x190;
        inline constexpr uintptr_t DragRotation = 0x1A0;
        inline constexpr uintptr_t DragUDim2 = 0x150;
        inline constexpr uintptr_t Enabled = 0x1C0;
        inline constexpr uintptr_t MaxDragAngle = 0x1AC;
        inline constexpr uintptr_t MaxDragTranslation = 0x160;
        inline constexpr uintptr_t MinDragAngle = 0x1B0;
        inline constexpr uintptr_t MinDragTranslation = 0x170;
        inline constexpr uintptr_t Selectable = 0x1C1;
        inline constexpr uintptr_t SelectionModeDragSpeed = 0x180;
        inline constexpr uintptr_t SelectionModeRotateSpeed = 0x1B8;
    }

    namespace UIGradient {
        inline constexpr uintptr_t Enabled = 0x140;
        inline constexpr uintptr_t Rotation = 0x130;
        inline constexpr uintptr_t Scale = 0x134;
        inline constexpr uintptr_t Transparency = 0xB8;
    }

    namespace UIPageLayout {
        inline constexpr uintptr_t Animated = 0x164;
        inline constexpr uintptr_t Circular = 0x165;
        inline constexpr uintptr_t GamepadInputEnabled = 0x166;
        inline constexpr uintptr_t Padding = 0x150;
        inline constexpr uintptr_t ScrollWheelInputEnabled = 0x167;
        inline constexpr uintptr_t TouchInputEnabled = 0x168;
    }

    namespace UITableLayout {
        inline constexpr uintptr_t FillEmptySpaceColumns = 0x15C;
        inline constexpr uintptr_t FillEmptySpaceRows = 0x15D;
    }

    namespace UniversalConstraint {
        inline constexpr uintptr_t MaxAngle = 0x158;
        inline constexpr uintptr_t Restitution = 0x160;
    }

    namespace UserInputService {
        inline constexpr uintptr_t BottomBarSize = 0xB0;
        inline constexpr uintptr_t LegacyInputEventsEnabled = 0xD8;
        inline constexpr uintptr_t NavBarSize = 0xB8;
        inline constexpr uintptr_t RightBarSize = 0xC0;
        inline constexpr uintptr_t StatusBarSize = 0xC8;
    }

    namespace VRService {
        inline constexpr uintptr_t AvatarGestures = 0x11C;
        inline constexpr uintptr_t DidPointerHit = 0x11D;
        inline constexpr uintptr_t FadeOutViewOnCollision = 0x11E;
        inline constexpr uintptr_t PointerHitCFrame = 0xD0;
        inline constexpr uintptr_t QuestASWState = 0x11F;
        inline constexpr uintptr_t QuestDisplayRefreshRate = 0x114;
        inline constexpr uintptr_t VRDeviceAvailable = 0x120;
        inline constexpr uintptr_t VRDeviceName = 0xB0;
        inline constexpr uintptr_t VREnabled = 0x121;
        inline constexpr uintptr_t VRSessionActive = 0x122;
    }

    namespace Value {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace VectorForce {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
    }

    namespace VehicleSeat {
        inline constexpr uintptr_t Disabled = 0x224;
        inline constexpr uintptr_t HeadsUpDisplay = 0x225;
        inline constexpr uintptr_t MaxSpeed = 0x210;
        inline constexpr uintptr_t Occupant = 0x1F0;
        inline constexpr uintptr_t Steer = 0x214;
        inline constexpr uintptr_t SteerFloat = 0x214;
        inline constexpr uintptr_t ThrottleFloat = 0x218;
        inline constexpr uintptr_t Torque = 0x21C;
        inline constexpr uintptr_t TurnSpeed = 0x220;
    }

    namespace VersionControlService {
        inline constexpr uintptr_t ScriptCollabEnabled = 0x100;
    }

    namespace VideoDisplay {
        inline constexpr uintptr_t VideoTransparency = 0x75C;
    }

    namespace VideoFrame {
        inline constexpr uintptr_t InternalVideoUsageLabel = 0x698;
        inline constexpr uintptr_t Looped = 0x6E0;
        inline constexpr uintptr_t RollOffMaxDistance = 0x6D0;
        inline constexpr uintptr_t RollOffMinDistance = 0x6D4;
        inline constexpr uintptr_t VideoContent = 0x668;
        inline constexpr uintptr_t Volume = 0x6DC;
    }

    namespace VideoPlayer {
        inline constexpr uintptr_t AutoLoadInStudio = 0x188;
        inline constexpr uintptr_t AutoPlayInStudio = 0x189;
        inline constexpr uintptr_t InternalVideoUsageLabel = 0x150;
        inline constexpr uintptr_t IsPlaying = 0x18A;
        inline constexpr uintptr_t Looping = 0x18B;
        inline constexpr uintptr_t PlaybackSpeed = 0x180;
        inline constexpr uintptr_t PlayingReplicating = 0x18C;
        inline constexpr uintptr_t VideoContent = 0x120;
        inline constexpr uintptr_t Volume = 0x184;
    }

    namespace ViewBase {
        inline constexpr uintptr_t VTableRva = 0x74B2510;
    }

    namespace ViewportFrame {
        inline constexpr uintptr_t CameraCFrame = 0x678;
        inline constexpr uintptr_t CameraFieldOfView = 0x6D8;
        inline constexpr uintptr_t IsMirrored = 0x6E0;
    }

    namespace VisualEngine {
        inline constexpr uintptr_t DeviceD3D11 = 0xD8;
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8D17838;
        inline constexpr uintptr_t RenderGroupContainer = 0xB60;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }

    namespace VisualizationModeCategory {
        inline constexpr uintptr_t Enabled = 0xB8;
    }

    namespace VoiceChatService {
        inline constexpr uintptr_t EnableDefaultVoice = 0x1EC;
        inline constexpr uintptr_t UseNewAudioApi = 0x1ED;
        inline constexpr uintptr_t UseNewControlPaths = 0x1EE;
        inline constexpr uintptr_t UseNewJoinFlow = 0x1EF;
        inline constexpr uintptr_t UseStreamSwitching = 0x1F0;
        inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1F1;
        inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1F2;
    }

    namespace Weld {
        inline constexpr uintptr_t EnableSkinning = 0x170;
    }

    namespace WeldConstraint {
        inline constexpr uintptr_t Enabled = 0xC0;
    }

    namespace Wire {
        inline constexpr uintptr_t SourceName = 0xA0;
        inline constexpr uintptr_t TargetName = 0xC0;
    }

    namespace Workspace {
        inline constexpr uintptr_t AirTurbulenceIntensity = 0x4E8;
        inline constexpr uintptr_t CurrentCamera = 0x4B0;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA00;
        inline constexpr uintptr_t StreamingMinRadius = 0x57C;
        inline constexpr uintptr_t StreamingTargetRadius = 0x580;
        inline constexpr uintptr_t ThrottleLevel = 0x584;
        inline constexpr uintptr_t WatermarkHash = 0x480;
        inline constexpr uintptr_t World = 0x410;
    }

    namespace World {
        inline constexpr uintptr_t AirProperties = 0x2B0;
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t Primitives = 0x320;
        inline constexpr uintptr_t WorldSteps = 0x8F8;
        inline constexpr uintptr_t worldStepsPerSec = 0x8F8;
    }

    namespace WorldModel {
        inline constexpr uintptr_t UseWorkspaceCollisionGroups = 0x478;
    }

    namespace WorldRoot {
        inline constexpr uintptr_t BlockcastDescriptorRva = 0x8A00C40;
        inline constexpr uintptr_t FilterDescendentsVTableRva = 0x7498998;
        inline constexpr uintptr_t FindPartOnRayDescriptorRva = 0x8A02150;
        inline constexpr uintptr_t FindPartOnRayWithIgnoreListDescriptorRva = 0x8A02230;
        inline constexpr uintptr_t FindPartOnRayWithWhitelistDescriptorRva = 0x8A02310;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8A015B0;
        inline constexpr uintptr_t RaycastBoundFn = 0xE0E4C0;
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8A015B0;
        inline constexpr uintptr_t ShapecastDescriptorRva = 0x8A01830;
        inline constexpr uintptr_t SimulationRate = 0x39C;
        inline constexpr uintptr_t SpherecastDescriptorRva = 0x8A01AC0;
        inline constexpr uintptr_t Wind = 0x3A0;
    }

    namespace WrapLayer {
        inline constexpr uintptr_t Color = 0x3E8;
        inline constexpr uintptr_t Enabled = 0x424;
        inline constexpr uintptr_t NonUniformScaleContent = 0x298;
        inline constexpr uintptr_t Order = 0x414;
        inline constexpr uintptr_t Puffiness = 0x418;
        inline constexpr uintptr_t ReferenceMeshContent = 0x2C8;
        inline constexpr uintptr_t ReferenceOrigin = 0x3B8;
        inline constexpr uintptr_t RotateUniformScaleContent = 0x2F8;
        inline constexpr uintptr_t ShrinkFactor = 0x41C;
        inline constexpr uintptr_t TargetShaping = 0x420;
        inline constexpr uintptr_t UniformScaleContent = 0x358;
    }

    namespace WrapTarget {
        inline constexpr uintptr_t Color = 0x298;
        inline constexpr uintptr_t Stiffness = 0x2A8;
    }

    namespace WrapTextureTransfer {
        inline constexpr uintptr_t UVMaxBound = 0xC8;
        inline constexpr uintptr_t UVMinBound = 0xD0;
    }

    namespace Bytecode {
        inline constexpr uintptr_t Capacity = 0x30;
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }

}

namespace enums {
    enum class ReflectionType : int {
        Null = 0x0,
        Bool = 0x1,
        Int = 0x2,
        Int64 = 0x3,
        Float = 0x4,
        Double = 0x5,
        String = 0x6,
        ProtectedString = 0x7,
        Instance = 0x8,
        Instances = 0x9,
        Ray = 0xA,
        Vector2 = 0xB,
        Vector3 = 0xC,
        Vector2int16 = 0xD,
        Vector3int16 = 0xE,
        Rect2D = 0xF,
        CoordinateFrame = 0x10,
        Color3 = 0x11,
        Color3uint8 = 0x12,
        UDim = 0x13,
        UDim2 = 0x14,
        Faces = 0x15,
        Axes = 0x16,
        Region3 = 0x17,
        Region3int16 = 0x18,
        CellId = 0x19,
        GuidData = 0x1A,
        PhysicalProperties = 0x1B,
        BrickColor = 0x1C,
        SystemAddress = 0x1D,
        BinaryString = 0x1E,
        Surface = 0x1F,
        CollectionHandle = 0x20,
        Enum = 0x21,
        Property = 0x22,
        Tuple = 0x23,
        Array = 0x24,
        Dictionary = 0x25,
        Map = 0x26,
        Variant = 0x27,
        GenericFunction = 0x28,
        Function = 0x29,
        ColorSequence = 0x2A,
        ColorSequenceKeypoint = 0x2B,
        NumberRange = 0x2C,
        NumberSequence = 0x2D,
        NumberSequenceKeypoint = 0x2E,
        Connection = 0x30,
        ContentId = 0x31,
        DescribedBase = 0x32,
        RefType = 0x33,
        EventInstance = 0x36,
        TweenInfo = 0x37,
        DockWidgetPluginGuiInfo = 0x38,
        PluginDrag = 0x39,
        Random = 0x3A,
        PathWaypoint = 0x3B,
        FloatCurveKey = 0x3C,
        RotationCurveKey = 0x3D,
        ValueCurveKey = 0x3E,
        SharedString = 0x3F,
        DateTime = 0x40,
        RaycastParams = 0x41,
        RaycastResult = 0x42,
        OverlapParams = 0x43,
        LazyTable = 0x44,
        DebugTable = 0x45,
        CatalogSearchParams = 0x46,
        OptionalCoordinateFrame = 0x47,
        CSGPropertyData = 0x48,
        UniqueId = 0x49,
        Font = 0x4A,
        SharedTable = 0x4B,
        SharedTableIterator = 0x4C,
        AnimationMask = 0x4D,
        AnimationPose = 0x4E,
        ClipEvaluator = 0x4F,
        OpenCloudModel = 0x50,
        InstanceRef = 0x51,
        SecurityCapabilities = 0x52,
        ArticulatedJoint = 0x53,
        AnimationContext = 0x54,
        Secret = 0x55,
        Buffer = 0x56,
        Path2DControlPoint = 0x57,
        ReplicationPV = 0x58,
        FacsReplicationData = 0x59,
        AnimationMaskModifier = 0x5A,
        Content = 0x5B,
        NetAssetHandle = 0x5C,
        NetAssetRef = 0x5D,
        Object = 0x5E,
        AdReward = 0x5F,
        AssetContentMap = 0x60,
        SlimReplicationData = 0x61,
        User = 0x62,
        WebViewParams = 0x63,
        AnimTrackPlayState = 0x64,
        AnimTrackMetadata = 0x65,
        AnimTrackWeight = 0x66,
        ScopedInstanceIdentity = 0x67,
    };

}
