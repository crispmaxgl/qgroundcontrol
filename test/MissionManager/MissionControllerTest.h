#pragma once

#include <memory>

#include "MissionControllerManagerTest.h"
#include "UnitTest.h"

class MissionController;
class PlanMasterController;
class VisualMissionItem;

class MissionControllerTest : public MissionControllerManagerTest
{
    Q_OBJECT

public:
    ~MissionControllerTest() override;

private slots:
    void cleanup() override;

    void _testLoadJsonSectionAvailable();
    void _testGlobalAltFrame();
    void _testFlightPathSegmentCacheReuse();
    void _testSplitSegmentTracksSegmentRebuild_data();
    void _testSplitSegmentTracksSegmentRebuild();
    void _testGimbalRecalc();
    void _testVehicleYawRecalc();
    void _testMissionReposition();
    void _testMissionOffset();
    void _testMissionRotate();
    void _testMissionTransformsInvalidHome();
    void _testLoadPlanRoundTripComplexItems();
    void _testInsertSurveyAppliesAltFrameInMixedMode();
    void _testInsertNonSurveyComplexItemMixedModeNoCrash();
    void _testInsertComplexItemFromKML();
    void _testInsertValidityHomePositionGating();
    void _testSetHomePositionWithTakeoffItem_data();
    void _testSetHomePositionWithTakeoffItem();
    void _testLandToolInsertsSingleRtl_data();
    void _testLandToolInsertsSingleRtl();

    // Parameterized tests - runs once per autopilot type
    UT_PARAMETERIZED_TEST(_testEmptyVehicle);

private:
    void _initForFirmwareType(MAV_AUTOPILOT firmwareType);
    /// Offline planning controllers with no connected vehicle
    void _initOffline(MAV_AUTOPILOT firmwareType, int vehicleClass);
    void _setupVisualItemSignals(VisualMissionItem* visualItem);

    std::unique_ptr<PlanMasterController> _masterController;
    MissionController* _missionController = nullptr;
};
