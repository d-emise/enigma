#pragma once
#include <cstdint>
#include <string>

/*
 * Nexus offsets — version-dd5930ab197f4590
 * Published: 2026-12-17T00:10:06.901Z
 * Offsets: 583   FFlags: 15537   Checked in the calibration place: 498
 * https://nexus-auth.nexusunderground.workers.dev/offsets
 */

namespace Offsets {
    inline std::string ClientVersion = "version-dd5930ab197f4590";
    namespace AirProperties {
        inline constexpr uintptr_t AirDensity = 0x18;
        inline constexpr uintptr_t GlobalWind = 0x3C;
    }
    namespace AnimationTrack {
        inline constexpr uintptr_t Animation = 0xA0;
        inline constexpr uintptr_t Animator = 0xF8;
        inline constexpr uintptr_t IsPlaying = 0xCC;
        inline constexpr uintptr_t Looped = 0xCD;
        inline constexpr uintptr_t Speed = 0xBC;
        inline constexpr uintptr_t TimePosition = 0xC0;
    }
    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x940;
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
        inline constexpr uintptr_t Position = 0xAC;
    }
    namespace BTools {
        inline constexpr uintptr_t CloneTool = 0x74DE488;
        inline constexpr uintptr_t GrabTool = 0x74DE158;
        inline constexpr uintptr_t HammerTool = 0x74DDFC0;
    }
    namespace BasePart {
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t ClusterNode = 0x180;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
    }
    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t CurveSize0 = 0x16C;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t Texture = 0x128;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureSpeed = 0x18C;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }
    namespace BillboardGui {
        inline constexpr uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t LightInfluence = 0x584;
        inline constexpr uintptr_t MaxDistance = 0x588;
        inline constexpr uintptr_t Size = 0x528;
        inline constexpr uintptr_t StudsOffset = 0x550;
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
    namespace BufferD3D11 {
        inline constexpr uintptr_t ElementSize = 0x48;
        inline constexpr uintptr_t VTableRva = 0x75B30E8;
    }
    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }
    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x28;
    }
    namespace CallInfo {
        inline constexpr uintptr_t base = 0x0;
        inline constexpr uintptr_t func = 0x8;
        inline constexpr uintptr_t proto = 0x18;
        inline constexpr uintptr_t savedpc = 0x20;
        inline constexpr uintptr_t size = 0x30;
        inline constexpr uintptr_t top = 0x10;
    }
    namespace Camera {
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Focus = 0xF0;
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xC0;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }
    namespace CharacterMesh {
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
    }
    namespace ClickDetector {
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MouseIcon = 0xB0;
    }
    namespace Closure {
        inline constexpr uintptr_t debugname = 0x18;
        inline constexpr uintptr_t env = 0x10;
        inline constexpr uintptr_t f = 0x28;
        inline constexpr uintptr_t isC = 0x5;
        inline constexpr uintptr_t nupvalues = 0x6;
        inline constexpr uintptr_t proto = 0x18;
        inline constexpr uintptr_t stacksize = 0x3;
        inline constexpr uintptr_t uprefs = 0x20;
        inline constexpr uintptr_t upvals = 0x30;
    }
    namespace Clothing {
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Template = 0xE8;
    }
    namespace Clouds {
        inline constexpr uintptr_t Cover = 0xA4;
        inline constexpr uintptr_t Density = 0xA8;
        inline constexpr uintptr_t Enabled = 0xAC;
    }
    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t Contrast = 0xE4;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Saturation = 0xE8;
        inline constexpr uintptr_t TintColor = 0xD0;
    }
    namespace ColorGradingEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TonemapperPreset = 0xA0;
    }
    namespace DataModel {
        inline constexpr uintptr_t CreatorId = 0x198;
        inline constexpr uintptr_t GameId = 0x1A0;
        inline constexpr uintptr_t GameLoaded = 0x480;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A8;
        inline constexpr uintptr_t PlaceVersion = 0x1C4;
        inline constexpr uintptr_t PrimitiveCount = 0x460;
        inline constexpr uintptr_t ServerIP = 0x5D0;
        inline constexpr uintptr_t ToRenderView1 = 0x1E0;
        inline constexpr uintptr_t ToRenderView2 = 0x8;
        inline constexpr uintptr_t ToRenderView3 = 0x28;
        inline constexpr uintptr_t Workspace = 0x168;
    }
    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
        inline constexpr uintptr_t NearIntensity = 0xAC;
    }
    namespace DeviceD3D11Gfx {
        inline constexpr uintptr_t ContextObj = 0x1F0;
        inline constexpr uintptr_t ContextObjToContext = 0x18;
        inline constexpr uintptr_t ContextObjVTableRva = 0x75B2DE0;
        inline constexpr uintptr_t ContextPtr = 0x1A0;
        inline constexpr uintptr_t DevicePtr = 0x198;
        inline constexpr uintptr_t SwapChainPtr = 0x80;
        inline constexpr uintptr_t VTableRva = 0x75B2950;
    }
    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
        inline constexpr uintptr_t CursorIcon = 0xB0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MaxDragAngle = 0x270;
        inline constexpr uintptr_t MaxDragTranslation = 0x234;
        inline constexpr uintptr_t MaxForce = 0x274;
        inline constexpr uintptr_t MaxTorque = 0x278;
        inline constexpr uintptr_t MinDragAngle = 0x27C;
        inline constexpr uintptr_t MinDragTranslation = 0x240;
        inline constexpr uintptr_t ReferenceInstance = 0x1B8;
        inline constexpr uintptr_t Responsiveness = 0x288;
    }
    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x9C92450;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }
    namespace FastCluster {
        inline constexpr uintptr_t AlphaByte = 0x14;
        inline constexpr uintptr_t BBoxMaxX = 0xA4;
        inline constexpr uintptr_t BBoxMaxY = 0xA8;
        inline constexpr uintptr_t BBoxMaxZ = 0xAC;
        inline constexpr uintptr_t BBoxMinX = 0x98;
        inline constexpr uintptr_t BBoxMinY = 0x9C;
        inline constexpr uintptr_t BBoxMinZ = 0xA0;
        inline constexpr uintptr_t ContextPtr = 0x8;
        inline constexpr uintptr_t DecalMaterialPtr = 0x48;
        inline constexpr uintptr_t EntityBegin = 0x48;
        inline constexpr uintptr_t EntityEnd = 0x50;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t MaterialStride = 0x88;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t Subobject = 0x90;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t TechniqueBegin = 0x0;
        inline constexpr uintptr_t TechniqueEnd = 0x8;
        inline constexpr uintptr_t VTableRva = 0x7617648;
        inline constexpr uintptr_t VTableRvaSub = 0x7617508;
        inline constexpr uintptr_t Vtable = 0x76185B0;
    }
    namespace FastClusterBinding {
        inline constexpr uintptr_t Cluster = 0x60;
        inline constexpr uintptr_t Owner = 0x10;
        inline constexpr uintptr_t Primitive = 0x8;
        inline constexpr uintptr_t VTableRva = 0x76184D0;
    }
    namespace FastClusterEntity {
        inline constexpr uintptr_t BBoxMaxX = 0xA4;
        inline constexpr uintptr_t BBoxMaxY = 0xA8;
        inline constexpr uintptr_t BBoxMaxZ = 0xAC;
        inline constexpr uintptr_t BBoxMinX = 0x98;
        inline constexpr uintptr_t BBoxMinY = 0x9C;
        inline constexpr uintptr_t BBoxMinZ = 0xA0;
        inline constexpr uintptr_t ContextPtr = 0x8;
        inline constexpr uintptr_t DecalMaterialPtr = 0x48;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x76185B0;
    }
    namespace FileMeshData {
        inline constexpr uintptr_t AABBMax = 0x18C;
        inline constexpr uintptr_t AABBMin = 0x180;
        inline constexpr uintptr_t Faces = 0x30;
        inline constexpr uintptr_t FacesEnd = 0x38;
        inline constexpr uintptr_t Vertices = 0x0;
        inline constexpr uintptr_t VerticesEnd = 0x8;
    }
    namespace GCObject {
        inline constexpr uintptr_t FIXEDBIT = 0x3;
        inline constexpr uintptr_t marked = 0x2;
        inline constexpr uintptr_t memcat = 0x1;
        inline constexpr uintptr_t tt = 0x0;
    }
    namespace GeometryD3D11 {
        inline constexpr uintptr_t IndexBuffer = 0x80;
        inline constexpr uintptr_t VTableRva = 0x75B3130;
        inline constexpr uintptr_t VertexBuffer = 0x50;
        inline constexpr uintptr_t VertexLayout = 0x40;
    }
    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF4;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }
    namespace GuiBase3d {
        inline constexpr uintptr_t Color3 = 0xC0;
        inline constexpr uintptr_t Visible = 0xD0;
    }
    namespace GuiObject {
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2FC;
        inline constexpr uintptr_t BorderColor3 = 0x2E4;
        inline constexpr uintptr_t Image = 0x740;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2A8;
        inline constexpr uintptr_t RichText = 0xB25;
        inline constexpr uintptr_t Rotation = 0x32C;
        inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t Text = 0xA38;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }
    namespace GuiService {
        inline constexpr uintptr_t MenuIsOpen = 0x135;
    }
    namespace HandleAdornment {
        inline constexpr uintptr_t AlwaysOnTop = 0x144;
        inline constexpr uintptr_t CFrame = 0x100;
    }
    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xA0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t HumanoidRootPart = 0x5D0;
        inline constexpr uintptr_t HumanoidState = 0x8A8;
        inline constexpr uintptr_t HumanoidStateID = 0x20;
        inline constexpr uintptr_t IsWalking = 0x2B4;
        inline constexpr uintptr_t Jump = 0x1D4;
        inline constexpr uintptr_t JumpHeight = 0x198;
        inline constexpr uintptr_t JumpPower = 0x19C;
        inline constexpr uintptr_t MaxHealth = 0x1A0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr uintptr_t MoveDirection = 0x134;
        inline constexpr uintptr_t MoveToPart = 0x100;
        inline constexpr uintptr_t MoveToPoint = 0x158;
        inline constexpr uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr uintptr_t NameOcclusion = 0x1AC;
        inline constexpr uintptr_t PlatformStand = 0x1D5;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D7;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t Walkspeed = 0x1C8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39C;
    }
    namespace Instance {
        inline constexpr uintptr_t AttributeCount = 0x10;
        inline constexpr uintptr_t AttributeExtensions = 0x38;
        inline constexpr uintptr_t AttributeSlots = 0x8;
        inline constexpr uintptr_t AttributeToNext = 0x58;
        inline constexpr uintptr_t AttributeToType = 0x8;
        inline constexpr uintptr_t AttributeToValue = 0x18;
        inline constexpr uintptr_t AttributeTypeName = 0x8;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t This = 0x8;
    }
    namespace InstancedBinding {
        inline constexpr uintptr_t Cluster = 0x68;
        inline constexpr uintptr_t Entity = 0x70;
        inline constexpr uintptr_t Part = 0x10;
        inline constexpr uintptr_t Primitive = 0x8;
        inline constexpr uintptr_t VTableRva = 0x76162F8;
    }
    namespace InstancedEntity {
        inline constexpr uintptr_t AllBindings = 0x130;
        inline constexpr uintptr_t AllBindingsEnd = 0x138;
        inline constexpr uintptr_t Bindings = 0xD0;
        inline constexpr uintptr_t BindingsEnd = 0xD8;
        inline constexpr uintptr_t Cluster = 0x8;
        inline constexpr uintptr_t MeshResource = 0x98;
        inline constexpr uintptr_t VTableRva = 0x7616438;
    }
    namespace JointInstance {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }
    namespace LRUNode {
        inline constexpr uintptr_t CachedItem = 0x38;
    }
    namespace LayerCollector {
        inline constexpr uintptr_t Enabled = 0x260;
    }
    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t AmbientOcclusionIntensity = 0x100;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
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
        inline constexpr uintptr_t RenderPath = 0x136;
        inline constexpr uintptr_t ShadowSoftness = 0x12C;
        inline constexpr uintptr_t Sky = 0x1B8;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t SunPosition = 0x168;
    }
    namespace LocalScript {
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
    }
    namespace LuaVM {
        inline constexpr uintptr_t collectgarbage = 0x21A2160;
    }
    namespace Luau {
        inline constexpr uintptr_t BooleanType = 0x1;
        inline constexpr uintptr_t NodeKey = 0x10;
        inline constexpr uintptr_t NodeKeyTag = 0x1C;
        inline constexpr uintptr_t NodeSize = 0x20;
        inline constexpr uintptr_t NumberType = 0x3;
        inline constexpr uintptr_t StringType = 0x5;
        inline constexpr uintptr_t TStringData = 0x18;
        inline constexpr uintptr_t TStringHash = 0x10;
        inline constexpr uintptr_t TStringHashCoding = 0x4;
        inline constexpr uintptr_t TStringLen = 0x14;
        inline constexpr uintptr_t TValueTag = 0xC;
        inline constexpr uintptr_t TableArray = 0x28;
        inline constexpr uintptr_t TableLsizenode = 0x4;
        inline constexpr uintptr_t TableMetatable = 0x10;
        inline constexpr uintptr_t TableNode = 0x20;
        inline constexpr uintptr_t TableReadonly = 0x6;
        inline constexpr uintptr_t TableSafeEnv = 0x3;
        inline constexpr uintptr_t TableSizeArray = 0x8;
        inline constexpr uintptr_t TableTag = 0x6;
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
        inline constexpr uintptr_t FillModeByte = 0x11;
        inline constexpr uintptr_t Flags2 = 0x20;
        inline constexpr uintptr_t MatFlags = 0x18;
        inline constexpr uintptr_t Param = 0x1C;
        inline constexpr uintptr_t ShaderProgram = 0x28;
        inline constexpr uintptr_t Stride = 0x88;
    }
    namespace MeshContentProvider {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t Cache = 0xC0;
        inline constexpr uintptr_t Head = 0x8;
        inline constexpr uintptr_t LRUHolder = 0xC0;
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
        inline constexpr uintptr_t Next = 0x0;
    }
    namespace MeshData {
        inline constexpr uintptr_t FaceEnd = 0x38;
        inline constexpr uintptr_t FaceStart = 0x30;
        inline constexpr uintptr_t VertexEnd = 0x8;
        inline constexpr uintptr_t VertexStart = 0x0;
    }
    namespace MeshPart {
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t MeshSize = 0x208;
        inline constexpr uintptr_t Texture = 0x340;
    }
    namespace MeshResource {
        inline constexpr uintptr_t VTableRva = 0x7613738;
    }
    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xD8;
        inline constexpr uintptr_t AnimationId = 0xA8;
        inline constexpr uintptr_t StringLength = 0x10;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Model {
        inline constexpr uintptr_t PrimaryPart = 0x258;
        inline constexpr uintptr_t Scale = 0x144;
    }
    namespace ModuleScript {
        inline constexpr uintptr_t ByteCode = 0x120;
        inline constexpr uintptr_t GUID = 0xB8;
    }
    namespace MouseCommand {
        inline constexpr uintptr_t Workspace = 0x50;
    }
    namespace MouseService {
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xD8;
        inline constexpr uintptr_t MousePosition = 0xBC;
    }
    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4E8;
        inline constexpr uintptr_t Brightness = 0x544;
        inline constexpr uintptr_t Drag = 0x548;
        inline constexpr uintptr_t Lifetime = 0x50C;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t Rate = 0x570;
        inline constexpr uintptr_t RotSpeed = 0x514;
        inline constexpr uintptr_t Rotation = 0x51C;
        inline constexpr uintptr_t Speed = 0x524;
        inline constexpr uintptr_t SpreadAngle = 0x52C;
        inline constexpr uintptr_t Texture = 0x498;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }
    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t CameraMode = 0x3A8;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t HealthDisplayDistance = 0x3D0;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t LocaleId = 0x790;
        inline constexpr uintptr_t MaxZoomDistance = 0x3A0;
        inline constexpr uintptr_t MinZoomDistance = 0x3A4;
        inline constexpr uintptr_t ModelInstance = 0x2D0;
        inline constexpr uintptr_t Mouse = 0x1390;
        inline constexpr uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t TeamColor = 0x3EC;
        inline constexpr uintptr_t UserId = 0xB8;
    }
    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xB0;
        inline constexpr uintptr_t Workspace = 0x138;
    }
    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t Flags = 0x1BE;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t Owner = 0x220;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Size = 0x1C4;
    }
    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x1;
        inline constexpr uintptr_t CanCollide = 0x2;
        inline constexpr uintptr_t CanQuery = 0x8;
        inline constexpr uintptr_t CanTouch = 0x4;
    }
    namespace Proto {
        inline constexpr uintptr_t code = 0x50;
        inline constexpr uintptr_t codeCoding = 0x0;
        inline constexpr uintptr_t debugname = 0x40;
        inline constexpr uintptr_t debugnameCoding = 0x1;
        inline constexpr uintptr_t k = 0x48;
        inline constexpr uintptr_t kCoding = 0x0;
        inline constexpr uintptr_t linedefined = 0xA0;
        inline constexpr uintptr_t linegaplog2 = 0xBC;
        inline constexpr uintptr_t maxstacksize = 0x4;
        inline constexpr uintptr_t numparams = 0x7;
        inline constexpr uintptr_t nups = 0x5;
        inline constexpr uintptr_t p = 0x18;
        inline constexpr uintptr_t pCoding = 0x0;
        inline constexpr uintptr_t sizecode = 0xB0;
        inline constexpr uintptr_t sizek = 0xA4;
        inline constexpr uintptr_t sizelineinfo = 0xA8;
        inline constexpr uintptr_t sizep = 0xB4;
        inline constexpr uintptr_t source = 0x68;
        inline constexpr uintptr_t sourceCoding = 0x3;
    }
    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x98;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t GamepadKeyCode = 0x124;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t KeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
    }
    namespace ProximityPromptService {
        inline constexpr uintptr_t Enabled = 0xD0;
        inline constexpr uintptr_t MaxPromptsVisible = 0xCC;
    }
    namespace RenderJob {
        inline constexpr uintptr_t FakeDataModel = 0x38;
        inline constexpr uintptr_t RealDataModel = 0x1F0;
        inline constexpr uintptr_t RenderView = 0x1E0;
    }
    namespace RenderQueue {
        inline constexpr uintptr_t AlwaysOnTop = 0xD;
    }
    namespace RenderView {
        inline constexpr uintptr_t DeviceD3D11 = 0x10;
        inline constexpr uintptr_t LightingValid = 0x278;
        inline constexpr uintptr_t SkyValid = 0x63D;
        inline constexpr uintptr_t VisualEngine = 0x20;
    }
    namespace RunService {
        inline constexpr uintptr_t HeartbeatTask = 0xD8;
    }
    namespace Script {
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
    }
    namespace ScriptContext {
        inline constexpr uintptr_t LuaThreads = 0x3B0;
        inline constexpr uintptr_t LuaVmStride = 0x320;
    }
    namespace Seat {
        inline constexpr uintptr_t Occupant = 0x200;
    }
    namespace SelectionBox {
        inline constexpr uintptr_t LineThickness = 0xFC;
        inline constexpr uintptr_t SurfaceTransparency = 0x100;
    }
    namespace Sky {
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyboxBk = 0xE0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRt = 0x1A0;
        inline constexpr uintptr_t SkyboxUp = 0x1D0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x234;
        inline constexpr uintptr_t SunTextureId = 0x200;
    }
    namespace Sound {
        inline constexpr uintptr_t IsPlaying = 0x118;
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t SoundGroup = 0xD0;
        inline constexpr uintptr_t SoundId = 0xB0;
        inline constexpr uintptr_t Volume = 0x110;
    }
    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1D8;
        inline constexpr uintptr_t Enabled = 0x1D9;
        inline constexpr uintptr_t ForcefieldDuration = 0x1D0;
        inline constexpr uintptr_t Neutral = 0x1DA;
        inline constexpr uintptr_t TeamColor = 0x1D4;
    }
    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
    }
    namespace SunRaysEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
    }
    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1D8;
        inline constexpr uintptr_t Color = 0x1C0;
        inline constexpr uintptr_t ColorMap = 0xB0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;
        inline constexpr uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr uintptr_t EmissiveTint = 0x1CC;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
    }
    namespace TaskScheduler {
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFPS = 0xB0;
        inline constexpr uintptr_t Pointer = 0x9C22AF8;
    }
    namespace Team {
        inline constexpr uintptr_t BrickColor = 0xA0;
    }
    namespace TechniqueArray {
        inline constexpr uintptr_t BeginOffset = 0x0;
        inline constexpr uintptr_t EndOffset = 0x8;
        inline constexpr uintptr_t EntryStride = 0x88;
    }
    namespace Terrain {
        inline constexpr uintptr_t Decoration = 0x230;
        inline constexpr uintptr_t GrassLength = 0x218;
        inline constexpr uintptr_t MaterialColors = 0x4E8;
        inline constexpr uintptr_t WaterColor = 0x208;
        inline constexpr uintptr_t WaterReflectance = 0x220;
        inline constexpr uintptr_t WaterTransparency = 0x224;
        inline constexpr uintptr_t WaterWaveSize = 0x228;
        inline constexpr uintptr_t WaterWaveSpeed = 0x22C;
    }
    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8;
        inline constexpr uintptr_t Texture_Texture = 0x1C8;
    }
    namespace Tool {
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x4A4;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t TextureId = 0x358;
        inline constexpr uintptr_t Tooltip = 0x460;
    }
    namespace Udata {
        inline constexpr uintptr_t data = 0x10;
        inline constexpr uintptr_t len = 0x4;
        inline constexpr uintptr_t metatable = 0x8;
        inline constexpr uintptr_t metatableCoding = 0x4;
    }
    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x310;
    }
    namespace UpVal {
        inline constexpr uintptr_t v = 0x8;
        inline constexpr uintptr_t value = 0x10;
    }
    namespace UserInputService {
        inline constexpr uintptr_t WindowInputState = 0x290;
    }
    namespace VehicleSeat {
        inline constexpr uintptr_t MaxSpeed = 0x208;
        inline constexpr uintptr_t SteerFloat = 0x20C;
        inline constexpr uintptr_t ThrottleFloat = 0x210;
        inline constexpr uintptr_t Torque = 0x214;
        inline constexpr uintptr_t TurnSpeed = 0x218;
    }
    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8E878F8;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }
    namespace WeldConstraint {
        inline constexpr uintptr_t Part0 = 0xA0;
        inline constexpr uintptr_t Part1 = 0xB0;
    }
    namespace WindowInputState {
        inline constexpr uintptr_t CurrentTextBox = 0x48;
    }
    namespace Workspace {
        inline constexpr uintptr_t CurrentCamera = 0x4D0;
        inline constexpr uintptr_t CurrentCommand = 0x8D8;
        inline constexpr uintptr_t DistributedGameTime = 0x4F0;
        inline constexpr uintptr_t FallHeightEnabled = 0x5BE;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA28;
        inline constexpr uintptr_t StickyCommand = 0x8E8;
        inline constexpr uintptr_t World = 0x430;
    }
    namespace World {
        inline constexpr uintptr_t AirProperties = 0x2B0;
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28C;
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t Primitives = 0x320;
        inline constexpr uintptr_t worldStepsPerSec = 0x8F8;
    }
    namespace WorldRoot {
        inline constexpr uintptr_t RaycastBoundDesc = 0x8AD16B0;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
    }
    namespace global_State {
        inline constexpr uintptr_t mainthread = 0x1E8;
    }
    namespace lua_State {
        inline constexpr uintptr_t base = 0x30;
        inline constexpr uintptr_t base_ci = 0x80;
        inline constexpr uintptr_t ci = 0x40;
        inline constexpr uintptr_t end_ci = 0x78;
        inline constexpr uintptr_t global = 0x20;
        inline constexpr uintptr_t gt = 0x70;
        inline constexpr uintptr_t stack = 0x38;
        inline constexpr uintptr_t stack_last = 0x28;
        inline constexpr uintptr_t top = 0x18;
    }
}
