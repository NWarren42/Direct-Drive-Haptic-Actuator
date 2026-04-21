/*
 * STP_CTL.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "STP_CTL".
 *
 * Model version              : 1.63
 * Simulink Coder version : 9.1 (R2019a) 23-Nov-2018
 * C source code generated on : Tue Apr 21 13:55:49 2026
 *
 * Target selection: quarc_win64.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_STP_CTL_h_
#define RTW_HEADER_STP_CTL_h_
#include <stddef.h>
#include <float.h>
#include <math.h>
#include <string.h>
#ifndef STP_CTL_COMMON_INCLUDES_
# define STP_CTL_COMMON_INCLUDES_
#include <stdio.h>
#include <string.h>
#include "rtwtypes.h"
#include "zero_crossing_types.h"
#include "simstruc.h"
#include "fixedpoint.h"
#include "dt_info.h"
#include "ext_work.h"
#include "hil.h"
#include "quanser_messages.h"
#include "quanser_extern.h"
#endif                                 /* STP_CTL_COMMON_INCLUDES_ */

#include "STP_CTL_types.h"

/* Shared type includes */
#include "multiword_types.h"
#include "rt_nonfinite.h"
#include "rt_defines.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetBlockIO
# define rtmGetBlockIO(rtm)            ((rtm)->blockIO)
#endif

#ifndef rtmSetBlockIO
# define rtmSetBlockIO(rtm, val)       ((rtm)->blockIO = (val))
#endif

#ifndef rtmGetChecksums
# define rtmGetChecksums(rtm)          ((rtm)->Sizes.checksums)
#endif

#ifndef rtmSetChecksums
# define rtmSetChecksums(rtm, val)     ((rtm)->Sizes.checksums = (val))
#endif

#ifndef rtmGetConstBlockIO
# define rtmGetConstBlockIO(rtm)       ((rtm)->constBlockIO)
#endif

#ifndef rtmSetConstBlockIO
# define rtmSetConstBlockIO(rtm, val)  ((rtm)->constBlockIO = (val))
#endif

#ifndef rtmGetContStateDisabled
# define rtmGetContStateDisabled(rtm)  ((rtm)->contStateDisabled)
#endif

#ifndef rtmSetContStateDisabled
# define rtmSetContStateDisabled(rtm, val) ((rtm)->contStateDisabled = (val))
#endif

#ifndef rtmGetContStates
# define rtmGetContStates(rtm)         ((rtm)->contStates)
#endif

#ifndef rtmSetContStates
# define rtmSetContStates(rtm, val)    ((rtm)->contStates = (val))
#endif

#ifndef rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag
# define rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm) ((rtm)->CTOutputIncnstWithState)
#endif

#ifndef rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag
# define rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm, val) ((rtm)->CTOutputIncnstWithState = (val))
#endif

#ifndef rtmGetCtrlRateMdlRefTiming
# define rtmGetCtrlRateMdlRefTiming(rtm) ()
#endif

#ifndef rtmSetCtrlRateMdlRefTiming
# define rtmSetCtrlRateMdlRefTiming(rtm, val) ()
#endif

#ifndef rtmGetCtrlRateMdlRefTimingPtr
# define rtmGetCtrlRateMdlRefTimingPtr(rtm) ()
#endif

#ifndef rtmSetCtrlRateMdlRefTimingPtr
# define rtmSetCtrlRateMdlRefTimingPtr(rtm, val) ()
#endif

#ifndef rtmGetCtrlRateNumTicksToNextHit
# define rtmGetCtrlRateNumTicksToNextHit(rtm) ()
#endif

#ifndef rtmSetCtrlRateNumTicksToNextHit
# define rtmSetCtrlRateNumTicksToNextHit(rtm, val) ()
#endif

#ifndef rtmGetDataMapInfo
# define rtmGetDataMapInfo(rtm)        ()
#endif

#ifndef rtmSetDataMapInfo
# define rtmSetDataMapInfo(rtm, val)   ()
#endif

#ifndef rtmGetDefaultParam
# define rtmGetDefaultParam(rtm)       ((rtm)->defaultParam)
#endif

#ifndef rtmSetDefaultParam
# define rtmSetDefaultParam(rtm, val)  ((rtm)->defaultParam = (val))
#endif

#ifndef rtmGetDerivCacheNeedsReset
# define rtmGetDerivCacheNeedsReset(rtm) ((rtm)->derivCacheNeedsReset)
#endif

#ifndef rtmSetDerivCacheNeedsReset
# define rtmSetDerivCacheNeedsReset(rtm, val) ((rtm)->derivCacheNeedsReset = (val))
#endif

#ifndef rtmGetDirectFeedThrough
# define rtmGetDirectFeedThrough(rtm)  ((rtm)->Sizes.sysDirFeedThru)
#endif

#ifndef rtmSetDirectFeedThrough
# define rtmSetDirectFeedThrough(rtm, val) ((rtm)->Sizes.sysDirFeedThru = (val))
#endif

#ifndef rtmGetErrorStatusFlag
# define rtmGetErrorStatusFlag(rtm)    ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatusFlag
# define rtmSetErrorStatusFlag(rtm, val) ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetFinalTime
# define rtmGetFinalTime(rtm)          ((rtm)->Timing.tFinal)
#endif

#ifndef rtmSetFinalTime
# define rtmSetFinalTime(rtm, val)     ((rtm)->Timing.tFinal = (val))
#endif

#ifndef rtmGetFirstInitCondFlag
# define rtmGetFirstInitCondFlag(rtm)  ()
#endif

#ifndef rtmSetFirstInitCondFlag
# define rtmSetFirstInitCondFlag(rtm, val) ()
#endif

#ifndef rtmGetIntgData
# define rtmGetIntgData(rtm)           ()
#endif

#ifndef rtmSetIntgData
# define rtmSetIntgData(rtm, val)      ()
#endif

#ifndef rtmGetMdlRefGlobalTID
# define rtmGetMdlRefGlobalTID(rtm)    ()
#endif

#ifndef rtmSetMdlRefGlobalTID
# define rtmSetMdlRefGlobalTID(rtm, val) ()
#endif

#ifndef rtmGetMdlRefTriggerTID
# define rtmGetMdlRefTriggerTID(rtm)   ()
#endif

#ifndef rtmSetMdlRefTriggerTID
# define rtmSetMdlRefTriggerTID(rtm, val) ()
#endif

#ifndef rtmGetModelMappingInfo
# define rtmGetModelMappingInfo(rtm)   ((rtm)->SpecialInfo.mappingInfo)
#endif

#ifndef rtmSetModelMappingInfo
# define rtmSetModelMappingInfo(rtm, val) ((rtm)->SpecialInfo.mappingInfo = (val))
#endif

#ifndef rtmGetModelName
# define rtmGetModelName(rtm)          ((rtm)->modelName)
#endif

#ifndef rtmSetModelName
# define rtmSetModelName(rtm, val)     ((rtm)->modelName = (val))
#endif

#ifndef rtmGetNonInlinedSFcns
# define rtmGetNonInlinedSFcns(rtm)    ()
#endif

#ifndef rtmSetNonInlinedSFcns
# define rtmSetNonInlinedSFcns(rtm, val) ()
#endif

#ifndef rtmGetNumBlockIO
# define rtmGetNumBlockIO(rtm)         ((rtm)->Sizes.numBlockIO)
#endif

#ifndef rtmSetNumBlockIO
# define rtmSetNumBlockIO(rtm, val)    ((rtm)->Sizes.numBlockIO = (val))
#endif

#ifndef rtmGetNumBlockParams
# define rtmGetNumBlockParams(rtm)     ((rtm)->Sizes.numBlockPrms)
#endif

#ifndef rtmSetNumBlockParams
# define rtmSetNumBlockParams(rtm, val) ((rtm)->Sizes.numBlockPrms = (val))
#endif

#ifndef rtmGetNumBlocks
# define rtmGetNumBlocks(rtm)          ((rtm)->Sizes.numBlocks)
#endif

#ifndef rtmSetNumBlocks
# define rtmSetNumBlocks(rtm, val)     ((rtm)->Sizes.numBlocks = (val))
#endif

#ifndef rtmGetNumContStates
# define rtmGetNumContStates(rtm)      ((rtm)->Sizes.numContStates)
#endif

#ifndef rtmSetNumContStates
# define rtmSetNumContStates(rtm, val) ((rtm)->Sizes.numContStates = (val))
#endif

#ifndef rtmGetNumDWork
# define rtmGetNumDWork(rtm)           ((rtm)->Sizes.numDwork)
#endif

#ifndef rtmSetNumDWork
# define rtmSetNumDWork(rtm, val)      ((rtm)->Sizes.numDwork = (val))
#endif

#ifndef rtmGetNumInputPorts
# define rtmGetNumInputPorts(rtm)      ((rtm)->Sizes.numIports)
#endif

#ifndef rtmSetNumInputPorts
# define rtmSetNumInputPorts(rtm, val) ((rtm)->Sizes.numIports = (val))
#endif

#ifndef rtmGetNumNonSampledZCs
# define rtmGetNumNonSampledZCs(rtm)   ((rtm)->Sizes.numNonSampZCs)
#endif

#ifndef rtmSetNumNonSampledZCs
# define rtmSetNumNonSampledZCs(rtm, val) ((rtm)->Sizes.numNonSampZCs = (val))
#endif

#ifndef rtmGetNumOutputPorts
# define rtmGetNumOutputPorts(rtm)     ((rtm)->Sizes.numOports)
#endif

#ifndef rtmSetNumOutputPorts
# define rtmSetNumOutputPorts(rtm, val) ((rtm)->Sizes.numOports = (val))
#endif

#ifndef rtmGetNumPeriodicContStates
# define rtmGetNumPeriodicContStates(rtm) ((rtm)->Sizes.numPeriodicContStates)
#endif

#ifndef rtmSetNumPeriodicContStates
# define rtmSetNumPeriodicContStates(rtm, val) ((rtm)->Sizes.numPeriodicContStates = (val))
#endif

#ifndef rtmGetNumSFcnParams
# define rtmGetNumSFcnParams(rtm)      ((rtm)->Sizes.numSFcnPrms)
#endif

#ifndef rtmSetNumSFcnParams
# define rtmSetNumSFcnParams(rtm, val) ((rtm)->Sizes.numSFcnPrms = (val))
#endif

#ifndef rtmGetNumSFunctions
# define rtmGetNumSFunctions(rtm)      ((rtm)->Sizes.numSFcns)
#endif

#ifndef rtmSetNumSFunctions
# define rtmSetNumSFunctions(rtm, val) ((rtm)->Sizes.numSFcns = (val))
#endif

#ifndef rtmGetNumSampleTimes
# define rtmGetNumSampleTimes(rtm)     ((rtm)->Sizes.numSampTimes)
#endif

#ifndef rtmSetNumSampleTimes
# define rtmSetNumSampleTimes(rtm, val) ((rtm)->Sizes.numSampTimes = (val))
#endif

#ifndef rtmGetNumU
# define rtmGetNumU(rtm)               ((rtm)->Sizes.numU)
#endif

#ifndef rtmSetNumU
# define rtmSetNumU(rtm, val)          ((rtm)->Sizes.numU = (val))
#endif

#ifndef rtmGetNumY
# define rtmGetNumY(rtm)               ((rtm)->Sizes.numY)
#endif

#ifndef rtmSetNumY
# define rtmSetNumY(rtm, val)          ((rtm)->Sizes.numY = (val))
#endif

#ifndef rtmGetOdeF
# define rtmGetOdeF(rtm)               ()
#endif

#ifndef rtmSetOdeF
# define rtmSetOdeF(rtm, val)          ()
#endif

#ifndef rtmGetOdeY
# define rtmGetOdeY(rtm)               ()
#endif

#ifndef rtmSetOdeY
# define rtmSetOdeY(rtm, val)          ()
#endif

#ifndef rtmGetOffsetTimeArray
# define rtmGetOffsetTimeArray(rtm)    ((rtm)->Timing.offsetTimesArray)
#endif

#ifndef rtmSetOffsetTimeArray
# define rtmSetOffsetTimeArray(rtm, val) ((rtm)->Timing.offsetTimesArray = (val))
#endif

#ifndef rtmGetOffsetTimePtr
# define rtmGetOffsetTimePtr(rtm)      ((rtm)->Timing.offsetTimes)
#endif

#ifndef rtmSetOffsetTimePtr
# define rtmSetOffsetTimePtr(rtm, val) ((rtm)->Timing.offsetTimes = (val))
#endif

#ifndef rtmGetOptions
# define rtmGetOptions(rtm)            ((rtm)->Sizes.options)
#endif

#ifndef rtmSetOptions
# define rtmSetOptions(rtm, val)       ((rtm)->Sizes.options = (val))
#endif

#ifndef rtmGetParamIsMalloced
# define rtmGetParamIsMalloced(rtm)    ()
#endif

#ifndef rtmSetParamIsMalloced
# define rtmSetParamIsMalloced(rtm, val) ()
#endif

#ifndef rtmGetPath
# define rtmGetPath(rtm)               ((rtm)->path)
#endif

#ifndef rtmSetPath
# define rtmSetPath(rtm, val)          ((rtm)->path = (val))
#endif

#ifndef rtmGetPerTaskSampleHits
# define rtmGetPerTaskSampleHits(rtm)  ()
#endif

#ifndef rtmSetPerTaskSampleHits
# define rtmSetPerTaskSampleHits(rtm, val) ()
#endif

#ifndef rtmGetPerTaskSampleHitsArray
# define rtmGetPerTaskSampleHitsArray(rtm) ((rtm)->Timing.perTaskSampleHitsArray)
#endif

#ifndef rtmSetPerTaskSampleHitsArray
# define rtmSetPerTaskSampleHitsArray(rtm, val) ((rtm)->Timing.perTaskSampleHitsArray = (val))
#endif

#ifndef rtmGetPerTaskSampleHitsPtr
# define rtmGetPerTaskSampleHitsPtr(rtm) ((rtm)->Timing.perTaskSampleHits)
#endif

#ifndef rtmSetPerTaskSampleHitsPtr
# define rtmSetPerTaskSampleHitsPtr(rtm, val) ((rtm)->Timing.perTaskSampleHits = (val))
#endif

#ifndef rtmGetPeriodicContStateIndices
# define rtmGetPeriodicContStateIndices(rtm) ((rtm)->periodicContStateIndices)
#endif

#ifndef rtmSetPeriodicContStateIndices
# define rtmSetPeriodicContStateIndices(rtm, val) ((rtm)->periodicContStateIndices = (val))
#endif

#ifndef rtmGetPeriodicContStateRanges
# define rtmGetPeriodicContStateRanges(rtm) ((rtm)->periodicContStateRanges)
#endif

#ifndef rtmSetPeriodicContStateRanges
# define rtmSetPeriodicContStateRanges(rtm, val) ((rtm)->periodicContStateRanges = (val))
#endif

#ifndef rtmGetPrevZCSigState
# define rtmGetPrevZCSigState(rtm)     ((rtm)->prevZCSigState)
#endif

#ifndef rtmSetPrevZCSigState
# define rtmSetPrevZCSigState(rtm, val) ((rtm)->prevZCSigState = (val))
#endif

#ifndef rtmGetRTWExtModeInfo
# define rtmGetRTWExtModeInfo(rtm)     ((rtm)->extModeInfo)
#endif

#ifndef rtmSetRTWExtModeInfo
# define rtmSetRTWExtModeInfo(rtm, val) ((rtm)->extModeInfo = (val))
#endif

#ifndef rtmGetRTWGeneratedSFcn
# define rtmGetRTWGeneratedSFcn(rtm)   ((rtm)->Sizes.rtwGenSfcn)
#endif

#ifndef rtmSetRTWGeneratedSFcn
# define rtmSetRTWGeneratedSFcn(rtm, val) ((rtm)->Sizes.rtwGenSfcn = (val))
#endif

#ifndef rtmGetRTWLogInfo
# define rtmGetRTWLogInfo(rtm)         ()
#endif

#ifndef rtmSetRTWLogInfo
# define rtmSetRTWLogInfo(rtm, val)    ()
#endif

#ifndef rtmGetRTWRTModelMethodsInfo
# define rtmGetRTWRTModelMethodsInfo(rtm) ()
#endif

#ifndef rtmSetRTWRTModelMethodsInfo
# define rtmSetRTWRTModelMethodsInfo(rtm, val) ()
#endif

#ifndef rtmGetRTWSfcnInfo
# define rtmGetRTWSfcnInfo(rtm)        ((rtm)->sfcnInfo)
#endif

#ifndef rtmSetRTWSfcnInfo
# define rtmSetRTWSfcnInfo(rtm, val)   ((rtm)->sfcnInfo = (val))
#endif

#ifndef rtmGetRTWSolverInfo
# define rtmGetRTWSolverInfo(rtm)      ((rtm)->solverInfo)
#endif

#ifndef rtmSetRTWSolverInfo
# define rtmSetRTWSolverInfo(rtm, val) ((rtm)->solverInfo = (val))
#endif

#ifndef rtmGetRTWSolverInfoPtr
# define rtmGetRTWSolverInfoPtr(rtm)   ((rtm)->solverInfoPtr)
#endif

#ifndef rtmSetRTWSolverInfoPtr
# define rtmSetRTWSolverInfoPtr(rtm, val) ((rtm)->solverInfoPtr = (val))
#endif

#ifndef rtmGetReservedForXPC
# define rtmGetReservedForXPC(rtm)     ((rtm)->SpecialInfo.xpcData)
#endif

#ifndef rtmSetReservedForXPC
# define rtmSetReservedForXPC(rtm, val) ((rtm)->SpecialInfo.xpcData = (val))
#endif

#ifndef rtmGetRootDWork
# define rtmGetRootDWork(rtm)          ((rtm)->dwork)
#endif

#ifndef rtmSetRootDWork
# define rtmSetRootDWork(rtm, val)     ((rtm)->dwork = (val))
#endif

#ifndef rtmGetSFunctions
# define rtmGetSFunctions(rtm)         ((rtm)->childSfunctions)
#endif

#ifndef rtmSetSFunctions
# define rtmSetSFunctions(rtm, val)    ((rtm)->childSfunctions = (val))
#endif

#ifndef rtmGetSampleHitArray
# define rtmGetSampleHitArray(rtm)     ((rtm)->Timing.sampleHitArray)
#endif

#ifndef rtmSetSampleHitArray
# define rtmSetSampleHitArray(rtm, val) ((rtm)->Timing.sampleHitArray = (val))
#endif

#ifndef rtmGetSampleHitPtr
# define rtmGetSampleHitPtr(rtm)       ((rtm)->Timing.sampleHits)
#endif

#ifndef rtmSetSampleHitPtr
# define rtmSetSampleHitPtr(rtm, val)  ((rtm)->Timing.sampleHits = (val))
#endif

#ifndef rtmGetSampleTimeArray
# define rtmGetSampleTimeArray(rtm)    ((rtm)->Timing.sampleTimesArray)
#endif

#ifndef rtmSetSampleTimeArray
# define rtmSetSampleTimeArray(rtm, val) ((rtm)->Timing.sampleTimesArray = (val))
#endif

#ifndef rtmGetSampleTimePtr
# define rtmGetSampleTimePtr(rtm)      ((rtm)->Timing.sampleTimes)
#endif

#ifndef rtmSetSampleTimePtr
# define rtmSetSampleTimePtr(rtm, val) ((rtm)->Timing.sampleTimes = (val))
#endif

#ifndef rtmGetSampleTimeTaskIDArray
# define rtmGetSampleTimeTaskIDArray(rtm) ((rtm)->Timing.sampleTimeTaskIDArray)
#endif

#ifndef rtmSetSampleTimeTaskIDArray
# define rtmSetSampleTimeTaskIDArray(rtm, val) ((rtm)->Timing.sampleTimeTaskIDArray = (val))
#endif

#ifndef rtmGetSampleTimeTaskIDPtr
# define rtmGetSampleTimeTaskIDPtr(rtm) ((rtm)->Timing.sampleTimeTaskIDPtr)
#endif

#ifndef rtmSetSampleTimeTaskIDPtr
# define rtmSetSampleTimeTaskIDPtr(rtm, val) ((rtm)->Timing.sampleTimeTaskIDPtr = (val))
#endif

#ifndef rtmGetSelf
# define rtmGetSelf(rtm)               ()
#endif

#ifndef rtmSetSelf
# define rtmSetSelf(rtm, val)          ()
#endif

#ifndef rtmGetSimMode
# define rtmGetSimMode(rtm)            ((rtm)->simMode)
#endif

#ifndef rtmSetSimMode
# define rtmSetSimMode(rtm, val)       ((rtm)->simMode = (val))
#endif

#ifndef rtmGetSimTimeStep
# define rtmGetSimTimeStep(rtm)        ((rtm)->Timing.simTimeStep)
#endif

#ifndef rtmSetSimTimeStep
# define rtmSetSimTimeStep(rtm, val)   ((rtm)->Timing.simTimeStep = (val))
#endif

#ifndef rtmGetStartTime
# define rtmGetStartTime(rtm)          ((rtm)->Timing.tStart)
#endif

#ifndef rtmSetStartTime
# define rtmSetStartTime(rtm, val)     ((rtm)->Timing.tStart = (val))
#endif

#ifndef rtmGetStepSize
# define rtmGetStepSize(rtm)           ((rtm)->Timing.stepSize)
#endif

#ifndef rtmSetStepSize
# define rtmSetStepSize(rtm, val)      ((rtm)->Timing.stepSize = (val))
#endif

#ifndef rtmGetStopRequestedFlag
# define rtmGetStopRequestedFlag(rtm)  ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequestedFlag
# define rtmSetStopRequestedFlag(rtm, val) ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetTaskCounters
# define rtmGetTaskCounters(rtm)       ()
#endif

#ifndef rtmSetTaskCounters
# define rtmSetTaskCounters(rtm, val)  ()
#endif

#ifndef rtmGetTaskTimeArray
# define rtmGetTaskTimeArray(rtm)      ((rtm)->Timing.tArray)
#endif

#ifndef rtmSetTaskTimeArray
# define rtmSetTaskTimeArray(rtm, val) ((rtm)->Timing.tArray = (val))
#endif

#ifndef rtmGetTimePtr
# define rtmGetTimePtr(rtm)            ((rtm)->Timing.t)
#endif

#ifndef rtmSetTimePtr
# define rtmSetTimePtr(rtm, val)       ((rtm)->Timing.t = (val))
#endif

#ifndef rtmGetTimingData
# define rtmGetTimingData(rtm)         ((rtm)->Timing.timingData)
#endif

#ifndef rtmSetTimingData
# define rtmSetTimingData(rtm, val)    ((rtm)->Timing.timingData = (val))
#endif

#ifndef rtmGetU
# define rtmGetU(rtm)                  ((rtm)->inputs)
#endif

#ifndef rtmSetU
# define rtmSetU(rtm, val)             ((rtm)->inputs = (val))
#endif

#ifndef rtmGetVarNextHitTimesListPtr
# define rtmGetVarNextHitTimesListPtr(rtm) ((rtm)->Timing.varNextHitTimesList)
#endif

#ifndef rtmSetVarNextHitTimesListPtr
# define rtmSetVarNextHitTimesListPtr(rtm, val) ((rtm)->Timing.varNextHitTimesList = (val))
#endif

#ifndef rtmGetY
# define rtmGetY(rtm)                  ((rtm)->outputs)
#endif

#ifndef rtmSetY
# define rtmSetY(rtm, val)             ((rtm)->outputs = (val))
#endif

#ifndef rtmGetZCCacheNeedsReset
# define rtmGetZCCacheNeedsReset(rtm)  ((rtm)->zCCacheNeedsReset)
#endif

#ifndef rtmSetZCCacheNeedsReset
# define rtmSetZCCacheNeedsReset(rtm, val) ((rtm)->zCCacheNeedsReset = (val))
#endif

#ifndef rtmGetZCSignalValues
# define rtmGetZCSignalValues(rtm)     ((rtm)->zcSignalValues)
#endif

#ifndef rtmSetZCSignalValues
# define rtmSetZCSignalValues(rtm, val) ((rtm)->zcSignalValues = (val))
#endif

#ifndef rtmGet_TimeOfLastOutput
# define rtmGet_TimeOfLastOutput(rtm)  ((rtm)->Timing.timeOfLastOutput)
#endif

#ifndef rtmSet_TimeOfLastOutput
# define rtmSet_TimeOfLastOutput(rtm, val) ((rtm)->Timing.timeOfLastOutput = (val))
#endif

#ifndef rtmGetdX
# define rtmGetdX(rtm)                 ((rtm)->derivs)
#endif

#ifndef rtmSetdX
# define rtmSetdX(rtm, val)            ((rtm)->derivs = (val))
#endif

#ifndef rtmGettimingBridge
# define rtmGettimingBridge(rtm)       ()
#endif

#ifndef rtmSettimingBridge
# define rtmSettimingBridge(rtm, val)  ()
#endif

#ifndef rtmGetChecksumVal
# define rtmGetChecksumVal(rtm, idx)   ((rtm)->Sizes.checksums[idx])
#endif

#ifndef rtmSetChecksumVal
# define rtmSetChecksumVal(rtm, idx, val) ((rtm)->Sizes.checksums[idx] = (val))
#endif

#ifndef rtmGetDWork
# define rtmGetDWork(rtm, idx)         ((rtm)->dwork[idx])
#endif

#ifndef rtmSetDWork
# define rtmSetDWork(rtm, idx, val)    ((rtm)->dwork[idx] = (val))
#endif

#ifndef rtmGetOffsetTime
# define rtmGetOffsetTime(rtm, idx)    ((rtm)->Timing.offsetTimes[idx])
#endif

#ifndef rtmSetOffsetTime
# define rtmSetOffsetTime(rtm, idx, val) ((rtm)->Timing.offsetTimes[idx] = (val))
#endif

#ifndef rtmGetSFunction
# define rtmGetSFunction(rtm, idx)     ((rtm)->childSfunctions[idx])
#endif

#ifndef rtmSetSFunction
# define rtmSetSFunction(rtm, idx, val) ((rtm)->childSfunctions[idx] = (val))
#endif

#ifndef rtmGetSampleTime
# define rtmGetSampleTime(rtm, idx)    ((rtm)->Timing.sampleTimes[idx])
#endif

#ifndef rtmSetSampleTime
# define rtmSetSampleTime(rtm, idx, val) ((rtm)->Timing.sampleTimes[idx] = (val))
#endif

#ifndef rtmGetSampleTimeTaskID
# define rtmGetSampleTimeTaskID(rtm, idx) ((rtm)->Timing.sampleTimeTaskIDPtr[idx])
#endif

#ifndef rtmSetSampleTimeTaskID
# define rtmSetSampleTimeTaskID(rtm, idx, val) ((rtm)->Timing.sampleTimeTaskIDPtr[idx] = (val))
#endif

#ifndef rtmGetVarNextHitTimeList
# define rtmGetVarNextHitTimeList(rtm, idx) ((rtm)->Timing.varNextHitTimesList[idx])
#endif

#ifndef rtmSetVarNextHitTimeList
# define rtmSetVarNextHitTimeList(rtm, idx, val) ((rtm)->Timing.varNextHitTimesList[idx] = (val))
#endif

#ifndef rtmIsContinuousTask
# define rtmIsContinuousTask(rtm, tid) 0
#endif

#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

#ifndef rtmIsSampleHit
# define rtmIsSampleHit(rtm, sti, tid) ((rtm)->Timing.sampleHits[(rtm)->Timing.sampleTimeTaskIDPtr[sti]])
#endif

#ifndef rtmGetStopRequested
# define rtmGetStopRequested(rtm)      ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
# define rtmSetStopRequested(rtm, val) ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
# define rtmGetStopRequestedPtr(rtm)   (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
# define rtmGetT(rtm)                  (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmSetT
# define rtmSetT(rtm, val)                                       /* Do Nothing */
#endif

#ifndef rtmGetTFinal
# define rtmGetTFinal(rtm)             ((rtm)->Timing.tFinal)
#endif

#ifndef rtmSetTFinal
# define rtmSetTFinal(rtm, val)        ((rtm)->Timing.tFinal = (val))
#endif

#ifndef rtmGetTPtr
# define rtmGetTPtr(rtm)               ((rtm)->Timing.t)
#endif

#ifndef rtmSetTPtr
# define rtmSetTPtr(rtm, val)          ((rtm)->Timing.t = (val))
#endif

#ifndef rtmGetTStart
# define rtmGetTStart(rtm)             ((rtm)->Timing.tStart)
#endif

#ifndef rtmSetTStart
# define rtmSetTStart(rtm, val)        ((rtm)->Timing.tStart = (val))
#endif

#ifndef rtmGetTaskTime
# define rtmGetTaskTime(rtm, sti)      (rtmGetTPtr((rtm))[(rtm)->Timing.sampleTimeTaskIDPtr[sti]])
#endif

#ifndef rtmSetTaskTime
# define rtmSetTaskTime(rtm, sti, val) (rtmGetTPtr((rtm))[sti] = (val))
#endif

#ifndef rtmGetTimeOfLastOutput
# define rtmGetTimeOfLastOutput(rtm)   ((rtm)->Timing.timeOfLastOutput)
#endif

#ifdef rtmGetRTWSolverInfo
#undef rtmGetRTWSolverInfo
#endif

#define rtmGetRTWSolverInfo(rtm)       &((rtm)->solverInfo)

/* Definition for use in the target main file */
#define STP_CTL_rtModel                RT_MODEL_STP_CTL_T

/* Block signals (default storage) */
typedef struct {
  real_T FFWDTorqueNm;                 /* '<Root>/Tune Gain' */
  real_T MeasuredTorqueNm;             /* '<Root>/Use Torque  Reading' */
  real_T NProdOut;                     /* '<S38>/NProd Out' */
  real_T Sum;                          /* '<S44>/Sum' */
  real_T x0;                           /* '<S51>/x0' */
  real_T DiscreteTimeIntegrator1;      /* '<S51>/Discrete-Time Integrator1' */
  real_T DriverProtection;             /* '<S5>/Driver Protection' */
  real_T TmpSignalConversionAtSavingTorq[3];
  real_T TmpSignalConversionAtSavingTo_o[3];
  real_T Product;                      /* '<S51>/Product' */
  real_T Product1;                     /* '<S51>/Product1' */
  real_T position_rad;                 /* '<S4>/MATLAB Function2' */
  real_T Fx;                           /* '<S3>/FTNanoConversion' */
  real_T Fy;                           /* '<S3>/FTNanoConversion' */
  real_T Fz;                           /* '<S3>/FTNanoConversion' */
  real_T Tx;                           /* '<S3>/FTNanoConversion' */
  real_T Ty;                           /* '<S3>/FTNanoConversion' */
  real_T Tz;                           /* '<S3>/FTNanoConversion' */
  real_T V_offset;                     /* '<Root>/MATLAB Function' */
} B_STP_CTL_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T Filter_DSTATE;                /* '<S30>/Filter' */
  real_T DiscreteTimeIntegrator1_DSTATE;/* '<S51>/Discrete-Time Integrator1' */
  real_T DiscreteTimeIntegrator_DSTATE;/* '<S51>/Discrete-Time Integrator' */
  real_T HILInitialize_AIMinimums[8];  /* '<Root>/HIL Initialize' */
  real_T HILInitialize_AIMaximums[8];  /* '<Root>/HIL Initialize' */
  real_T HILInitialize_AOVoltages[2];  /* '<Root>/HIL Initialize' */
  real_T HILInitialize_FilterFrequency[8];/* '<Root>/HIL Initialize' */
  real_T HILInitialize_POSortedFreqs;  /* '<Root>/HIL Initialize' */
  real_T HILInitialize_POValues;       /* '<Root>/HIL Initialize' */
  real_T HILInitialize1_AIMinimums[16];/* '<Root>/HIL Initialize1' */
  real_T HILInitialize1_AIMaximums[16];/* '<Root>/HIL Initialize1' */
  real_T lastPosition;                 /* '<S4>/MATLAB Function2' */
  real_T voltage_zero[6];              /* '<S3>/FTNanoConversion' */
  real_T zero_sum[6];                  /* '<S3>/FTNanoConversion' */
  real_T zero_count;                   /* '<S3>/FTNanoConversion' */
  t_card HILInitialize_Card;           /* '<Root>/HIL Initialize' */
  t_card HILInitialize1_Card;          /* '<Root>/HIL Initialize1' */
  void *HILReadEncoder_PWORK;          /* '<S4>/HIL Read Encoder' */
  void *ReadFTNano25_PWORK;            /* '<S3>/Read F//T Nano25' */
  struct {
    void *LoggedData;
  } CompensationTorqueNm_PWORK;        /* '<Root>/Compensation Torque [Nm]' */

  struct {
    void *LoggedData;
  } DetentCompensationVoltageContri;
                         /* '<Root>/Detent Compensation Voltage Contribution' */

  struct {
    void *LoggedData;
  } MeasuredTorqueNm_PWORK;            /* '<Root>/Measured Torque [Nm]' */

  struct {
    void *LoggedData[2];
  } MotorRotationStats_PWORK;          /* '<Root>/Motor Rotation Stats' */

  struct {
    void *LoggedData;
  } ControlVoltage_PWORK;              /* '<S5>/Control Voltage' */

  void *HILWriteAnalog_PWORK;          /* '<S5>/HIL Write Analog' */
  struct {
    void *FilePtr;
  } ToFile_PWORK;                      /* '<S5>/To File' */

  struct {
    void *LoggedData;
  } MeasuredForcesN_PWORK;             /* '<S3>/Measured Forces [N]' */

  struct {
    void *LoggedData;
  } MeasuredTorquesNm_PWORK;           /* '<S3>/Measured Torques [Nm]' */

  struct {
    void *FilePtr;
  } SavingTorques_PWORK;               /* '<S3>/Saving Torques' */

  struct {
    void *FilePtr;
  } SavingTorques1_PWORK;              /* '<S3>/Saving Torques1' */

  struct {
    void *LoggedData;
  } ToWorkspace_PWORK;                 /* '<S3>/To Workspace' */

  struct {
    void *LoggedData;
  } ToWorkspace3_PWORK;                /* '<S3>/To Workspace3' */

  struct {
    void *FilePtr;
  } SavingTorques1_PWORK_p;            /* '<S4>/Saving Torques1' */

  struct {
    void *FilePtr;
  } SavingTorques2_PWORK;              /* '<S4>/Saving Torques2' */

  struct {
    void *FilePtr;
  } SavingTorques3_PWORK;              /* '<S4>/Saving Torques3' */

  struct {
    void *LoggedData;
  } ToWorkspace1_PWORK;                /* '<S4>/To Workspace1' */

  int32_T HILInitialize_DOStates[2];   /* '<Root>/HIL Initialize' */
  int32_T HILInitialize_QuadratureModes[8];/* '<Root>/HIL Initialize' */
  int32_T HILInitialize_InitialEICounts[8];/* '<Root>/HIL Initialize' */
  int32_T HILInitialize_POModeValues;  /* '<Root>/HIL Initialize' */
  int32_T HILInitialize_POAlignValues; /* '<Root>/HIL Initialize' */
  int32_T HILInitialize_POPolarityVals;/* '<Root>/HIL Initialize' */
  int32_T HILReadEncoder_Buffer;       /* '<S4>/HIL Read Encoder' */
  uint32_T HILInitialize_POSortedChans;/* '<Root>/HIL Initialize' */
  struct {
    int_T Count;
    int_T Decimation;
  } ToFile_IWORK;                      /* '<S5>/To File' */

  struct {
    int_T Count;
    int_T Decimation;
  } SavingTorques_IWORK;               /* '<S3>/Saving Torques' */

  struct {
    int_T Count;
    int_T Decimation;
  } SavingTorques1_IWORK;              /* '<S3>/Saving Torques1' */

  struct {
    int_T Count;
    int_T Decimation;
  } SavingTorques1_IWORK_o;            /* '<S4>/Saving Torques1' */

  struct {
    int_T Count;
    int_T Decimation;
  } SavingTorques2_IWORK;              /* '<S4>/Saving Torques2' */

  struct {
    int_T Count;
    int_T Decimation;
  } SavingTorques3_IWORK;              /* '<S4>/Saving Torques3' */

  boolean_T HILInitialize_DOBits[2];   /* '<Root>/HIL Initialize' */
  boolean_T lastEncoder_not_empty;     /* '<S4>/MATLAB Function2' */
  boolean_T is_zeroed;                 /* '<S3>/FTNanoConversion' */
  boolean_T zeroing_active;            /* '<S3>/FTNanoConversion' */
} DW_STP_CTL_T;

/* Backward compatible GRT Identifiers */
#define rtB                            STP_CTL_B
#define BlockIO                        B_STP_CTL_T
#define rtP                            STP_CTL_P
#define Parameters                     P_STP_CTL_T
#define rtDWork                        STP_CTL_DW
#define D_Work                         DW_STP_CTL_T

/* Parameters (default storage) */
struct P_STP_CTL_T_ {
  real_T tau_lut[10000];               /* Variable: tau_lut
                                        * Referenced by: '<Root>/Harmonic Torque From Position'
                                        */
  real_T theta_lut[10000];             /* Variable: theta_lut
                                        * Referenced by: '<Root>/Harmonic Torque From Position'
                                        */
  real_T PIDController_InitialConditionF;
                              /* Mask Parameter: PIDController_InitialConditionF
                               * Referenced by: '<S30>/Filter'
                               */
  real_T DiscreteSecondOrderLowPassFilte;
                              /* Mask Parameter: DiscreteSecondOrderLowPassFilte
                               * Referenced by: '<S51>/bandwidth'
                               */
  real_T DiscreteSecondOrderLowPassFil_o;
                              /* Mask Parameter: DiscreteSecondOrderLowPassFil_o
                               * Referenced by: '<S51>/zeta'
                               */
  uint32_T HILReadEncoder_channels;   /* Mask Parameter: HILReadEncoder_channels
                                       * Referenced by: '<S4>/HIL Read Encoder'
                                       */
  uint32_T ReadFTNano25_channels[6];   /* Mask Parameter: ReadFTNano25_channels
                                        * Referenced by: '<S3>/Read F//T Nano25'
                                        */
  uint32_T HILWriteAnalog_channels;   /* Mask Parameter: HILWriteAnalog_channels
                                       * Referenced by: '<S5>/HIL Write Analog'
                                       */
  real_T Constant4_Value;              /* Expression: 0
                                        * Referenced by: '<Root>/Constant4'
                                        */
  real_T Constant7_Value;              /* Expression: 0
                                        * Referenced by: '<Root>/Constant7'
                                        */
  real_T Constant6_Value;              /* Expression: 1
                                        * Referenced by: '<Root>/Constant6'
                                        */
  real_T Constant1_Value;              /* Expression: 1
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T ZeroTorqueVoltage_Value;      /* Expression: 2.5
                                        * Referenced by: '<S5>/Zero Torque Voltage'
                                        */
  real_T NoPD_Value;                   /* Expression: 0
                                        * Referenced by: '<Root>/No PD'
                                        */
  real_T TuneGain1_Gain;               /* Expression: -1
                                        * Referenced by: '<Root>/Tune Gain1'
                                        */
  real_T _Value;                       /* Expression: 0
                                        * Referenced by: '<Root>/ '
                                        */
  real_T VoltageCenterV_Value;         /* Expression: 2.5
                                        * Referenced by: '<Root>/Voltage Center [V]'
                                        */
  real_T HILInitialize_OOTerminate;/* Expression: set_other_outputs_at_terminate
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  real_T HILInitialize_OOExit;    /* Expression: set_other_outputs_at_switch_out
                                   * Referenced by: '<Root>/HIL Initialize'
                                   */
  real_T HILInitialize_OOStart;        /* Expression: set_other_outputs_at_start
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_OOEnter;    /* Expression: set_other_outputs_at_switch_in
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  real_T HILInitialize_AOFinal[2];     /* Expression: final_analog_outputs
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_POFinal;        /* Expression: final_pwm_outputs
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_AIHigh;         /* Expression: analog_input_maximums
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_AILow;          /* Expression: analog_input_minimums
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_AOHigh[2];      /* Expression: analog_output_maximums
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_AOLow[2];       /* Expression: analog_output_minimums
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_AOInitial[2];   /* Expression: initial_analog_outputs
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_AOWatchdog;     /* Expression: watchdog_analog_outputs
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_EIFrequency;    /* Expression: encoder_filter_frequency
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_POFrequency;    /* Expression: pwm_frequency
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize_POInitial;      /* Expression: initial_pwm_outputs
                                        * Referenced by: '<Root>/HIL Initialize'
                                        */
  real_T HILInitialize1_OOTerminate;
                                   /* Expression: set_other_outputs_at_terminate
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  real_T HILInitialize1_OOExit;   /* Expression: set_other_outputs_at_switch_out
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  real_T HILInitialize1_OOStart;       /* Expression: set_other_outputs_at_start
                                        * Referenced by: '<Root>/HIL Initialize1'
                                        */
  real_T HILInitialize1_OOEnter;   /* Expression: set_other_outputs_at_switch_in
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  real_T HILInitialize1_POFinal;       /* Expression: final_pwm_outputs
                                        * Referenced by: '<Root>/HIL Initialize1'
                                        */
  real_T HILInitialize1_AIHigh;        /* Expression: analog_input_maximums
                                        * Referenced by: '<Root>/HIL Initialize1'
                                        */
  real_T HILInitialize1_AILow;         /* Expression: analog_input_minimums
                                        * Referenced by: '<Root>/HIL Initialize1'
                                        */
  real_T HILInitialize1_POFrequency;   /* Expression: pwm_frequency
                                        * Referenced by: '<Root>/HIL Initialize1'
                                        */
  real_T HILInitialize1_POInitial;     /* Expression: initial_pwm_outputs
                                        * Referenced by: '<Root>/HIL Initialize1'
                                        */
  real_T Constant3_Value;              /* Expression: (2*pi/100)/2
                                        * Referenced by: '<Root>/Constant3'
                                        */
  real_T SampleTime_Value;             /* Expression: 1/1000
                                        * Referenced by: '<S4>/Sample Time'
                                        */
  real_T Constant_Value;               /* Expression: 2*pi
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T TuneGain_Gain;                /* Expression: 1
                                        * Referenced by: '<Root>/Tune Gain'
                                        */
  real_T FreeSpaceTorqueNm_Value;      /* Expression: 0
                                        * Referenced by: '<Root>/Free Space Torque [Nm]'
                                        */
  real_T StepperControllerP_Value;     /* Expression: 20
                                        * Referenced by: '<Root>/Stepper Controller P'
                                        */
  real_T StepperControllerD_Value;     /* Expression: 0.01
                                        * Referenced by: '<Root>/Stepper Controller D'
                                        */
  real_T Filter_gainval;               /* Computed Parameter: Filter_gainval
                                        * Referenced by: '<S30>/Filter'
                                        */
  real_T StepperControllerDerivativeFilt;/* Expression: 50
                                          * Referenced by: '<Root>/Stepper Controller Derivative Filter'
                                          */
  real_T x0_Value;                     /* Expression: input_init
                                        * Referenced by: '<S51>/x0'
                                        */
  real_T DiscreteTimeIntegrator1_gainval;
                          /* Computed Parameter: DiscreteTimeIntegrator1_gainval
                           * Referenced by: '<S51>/Discrete-Time Integrator1'
                           */
  real_T Constant2_Value;              /* Expression: 0
                                        * Referenced by: '<Root>/Constant2'
                                        */
  real_T OverrotationWatchdog_Threshold;/* Expression: 4*2*pi
                                         * Referenced by: '<Root>/Overrotation Watchdog'
                                         */
  real_T Switch_Threshold;             /* Expression: 0
                                        * Referenced by: '<S5>/Switch'
                                        */
  real_T DriverProtection_UpperSat;    /* Expression: 5
                                        * Referenced by: '<S5>/Driver Protection'
                                        */
  real_T DriverProtection_LowerSat;    /* Expression: 0
                                        * Referenced by: '<S5>/Driver Protection'
                                        */
  real_T Constant_Value_c;             /* Expression: 2
                                        * Referenced by: '<S51>/Constant'
                                        */
  real_T DiscreteTimeIntegrator_gainval;
                           /* Computed Parameter: DiscreteTimeIntegrator_gainval
                            * Referenced by: '<S51>/Discrete-Time Integrator'
                            */
  real_T DiscreteTimeIntegrator_IC;    /* Expression: 0
                                        * Referenced by: '<S51>/Discrete-Time Integrator'
                                        */
  int32_T HILInitialize_CKChannels[2];
                                 /* Computed Parameter: HILInitialize_CKChannels
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  int32_T HILInitialize_CKModes[2]; /* Computed Parameter: HILInitialize_CKModes
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  int32_T HILInitialize_DOWatchdog;
                                 /* Computed Parameter: HILInitialize_DOWatchdog
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  int32_T HILInitialize_EIInitial;/* Computed Parameter: HILInitialize_EIInitial
                                   * Referenced by: '<Root>/HIL Initialize'
                                   */
  int32_T HILInitialize_POModes;    /* Computed Parameter: HILInitialize_POModes
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  int32_T HILInitialize1_EIInitial;
                                 /* Computed Parameter: HILInitialize1_EIInitial
                                  * Referenced by: '<Root>/HIL Initialize1'
                                  */
  int32_T HILInitialize1_POModes;  /* Computed Parameter: HILInitialize1_POModes
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  uint32_T HILInitialize_AIChannels[8];
                                 /* Computed Parameter: HILInitialize_AIChannels
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  uint32_T HILInitialize_AOChannels[2];
                                 /* Computed Parameter: HILInitialize_AOChannels
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  uint32_T HILInitialize_DOChannels[2];
                                 /* Computed Parameter: HILInitialize_DOChannels
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  uint32_T HILInitialize_EIChannels[8];
                                 /* Computed Parameter: HILInitialize_EIChannels
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  uint32_T HILInitialize_EIQuadrature;
                               /* Computed Parameter: HILInitialize_EIQuadrature
                                * Referenced by: '<Root>/HIL Initialize'
                                */
  uint32_T HILInitialize_POChannels;
                                 /* Computed Parameter: HILInitialize_POChannels
                                  * Referenced by: '<Root>/HIL Initialize'
                                  */
  uint32_T HILInitialize1_AIChannels[16];
                                /* Computed Parameter: HILInitialize1_AIChannels
                                 * Referenced by: '<Root>/HIL Initialize1'
                                 */
  uint32_T HILInitialize1_EIQuadrature;
                              /* Computed Parameter: HILInitialize1_EIQuadrature
                               * Referenced by: '<Root>/HIL Initialize1'
                               */
  boolean_T HILInitialize_Active;    /* Computed Parameter: HILInitialize_Active
                                      * Referenced by: '<Root>/HIL Initialize'
                                      */
  boolean_T HILInitialize_AOTerminate;
                                /* Computed Parameter: HILInitialize_AOTerminate
                                 * Referenced by: '<Root>/HIL Initialize'
                                 */
  boolean_T HILInitialize_AOExit;    /* Computed Parameter: HILInitialize_AOExit
                                      * Referenced by: '<Root>/HIL Initialize'
                                      */
  boolean_T HILInitialize_DOTerminate;
                                /* Computed Parameter: HILInitialize_DOTerminate
                                 * Referenced by: '<Root>/HIL Initialize'
                                 */
  boolean_T HILInitialize_DOExit;    /* Computed Parameter: HILInitialize_DOExit
                                      * Referenced by: '<Root>/HIL Initialize'
                                      */
  boolean_T HILInitialize_POTerminate;
                                /* Computed Parameter: HILInitialize_POTerminate
                                 * Referenced by: '<Root>/HIL Initialize'
                                 */
  boolean_T HILInitialize_POExit;    /* Computed Parameter: HILInitialize_POExit
                                      * Referenced by: '<Root>/HIL Initialize'
                                      */
  boolean_T HILInitialize_CKPStart;/* Computed Parameter: HILInitialize_CKPStart
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_CKPEnter;/* Computed Parameter: HILInitialize_CKPEnter
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_CKStart;  /* Computed Parameter: HILInitialize_CKStart
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_CKEnter;  /* Computed Parameter: HILInitialize_CKEnter
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_AIPStart;/* Computed Parameter: HILInitialize_AIPStart
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_AIPEnter;/* Computed Parameter: HILInitialize_AIPEnter
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_AOPStart;/* Computed Parameter: HILInitialize_AOPStart
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_AOPEnter;/* Computed Parameter: HILInitialize_AOPEnter
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_AOStart;  /* Computed Parameter: HILInitialize_AOStart
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_AOEnter;  /* Computed Parameter: HILInitialize_AOEnter
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_AOReset;  /* Computed Parameter: HILInitialize_AOReset
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_DOPStart;/* Computed Parameter: HILInitialize_DOPStart
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_DOPEnter;/* Computed Parameter: HILInitialize_DOPEnter
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_DOStart;  /* Computed Parameter: HILInitialize_DOStart
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_DOEnter;  /* Computed Parameter: HILInitialize_DOEnter
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_DOReset;  /* Computed Parameter: HILInitialize_DOReset
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_EIPStart;/* Computed Parameter: HILInitialize_EIPStart
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_EIPEnter;/* Computed Parameter: HILInitialize_EIPEnter
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_EIStart;  /* Computed Parameter: HILInitialize_EIStart
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_EIEnter;  /* Computed Parameter: HILInitialize_EIEnter
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_POPStart;/* Computed Parameter: HILInitialize_POPStart
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_POPEnter;/* Computed Parameter: HILInitialize_POPEnter
                                    * Referenced by: '<Root>/HIL Initialize'
                                    */
  boolean_T HILInitialize_POStart;  /* Computed Parameter: HILInitialize_POStart
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_POEnter;  /* Computed Parameter: HILInitialize_POEnter
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_POReset;  /* Computed Parameter: HILInitialize_POReset
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_OOReset;  /* Computed Parameter: HILInitialize_OOReset
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_DOFinal;  /* Computed Parameter: HILInitialize_DOFinal
                                     * Referenced by: '<Root>/HIL Initialize'
                                     */
  boolean_T HILInitialize_DOInitial;
                                  /* Computed Parameter: HILInitialize_DOInitial
                                   * Referenced by: '<Root>/HIL Initialize'
                                   */
  boolean_T HILInitialize1_Active;  /* Computed Parameter: HILInitialize1_Active
                                     * Referenced by: '<Root>/HIL Initialize1'
                                     */
  boolean_T HILInitialize1_AOTerminate;
                               /* Computed Parameter: HILInitialize1_AOTerminate
                                * Referenced by: '<Root>/HIL Initialize1'
                                */
  boolean_T HILInitialize1_AOExit;  /* Computed Parameter: HILInitialize1_AOExit
                                     * Referenced by: '<Root>/HIL Initialize1'
                                     */
  boolean_T HILInitialize1_DOTerminate;
                               /* Computed Parameter: HILInitialize1_DOTerminate
                                * Referenced by: '<Root>/HIL Initialize1'
                                */
  boolean_T HILInitialize1_DOExit;  /* Computed Parameter: HILInitialize1_DOExit
                                     * Referenced by: '<Root>/HIL Initialize1'
                                     */
  boolean_T HILInitialize1_POTerminate;
                               /* Computed Parameter: HILInitialize1_POTerminate
                                * Referenced by: '<Root>/HIL Initialize1'
                                */
  boolean_T HILInitialize1_POExit;  /* Computed Parameter: HILInitialize1_POExit
                                     * Referenced by: '<Root>/HIL Initialize1'
                                     */
  boolean_T HILInitialize1_CKPStart;
                                  /* Computed Parameter: HILInitialize1_CKPStart
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_CKPEnter;
                                  /* Computed Parameter: HILInitialize1_CKPEnter
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_CKStart;/* Computed Parameter: HILInitialize1_CKStart
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_CKEnter;/* Computed Parameter: HILInitialize1_CKEnter
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_AIPStart;
                                  /* Computed Parameter: HILInitialize1_AIPStart
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_AIPEnter;
                                  /* Computed Parameter: HILInitialize1_AIPEnter
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_AOPStart;
                                  /* Computed Parameter: HILInitialize1_AOPStart
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_AOPEnter;
                                  /* Computed Parameter: HILInitialize1_AOPEnter
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_AOStart;/* Computed Parameter: HILInitialize1_AOStart
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_AOEnter;/* Computed Parameter: HILInitialize1_AOEnter
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_AOReset;/* Computed Parameter: HILInitialize1_AOReset
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_DOPStart;
                                  /* Computed Parameter: HILInitialize1_DOPStart
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_DOPEnter;
                                  /* Computed Parameter: HILInitialize1_DOPEnter
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_DOStart;/* Computed Parameter: HILInitialize1_DOStart
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_DOEnter;/* Computed Parameter: HILInitialize1_DOEnter
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_DOReset;/* Computed Parameter: HILInitialize1_DOReset
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_EIPStart;
                                  /* Computed Parameter: HILInitialize1_EIPStart
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_EIPEnter;
                                  /* Computed Parameter: HILInitialize1_EIPEnter
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_EIStart;/* Computed Parameter: HILInitialize1_EIStart
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_EIEnter;/* Computed Parameter: HILInitialize1_EIEnter
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_POPStart;
                                  /* Computed Parameter: HILInitialize1_POPStart
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_POPEnter;
                                  /* Computed Parameter: HILInitialize1_POPEnter
                                   * Referenced by: '<Root>/HIL Initialize1'
                                   */
  boolean_T HILInitialize1_POStart;/* Computed Parameter: HILInitialize1_POStart
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_POEnter;/* Computed Parameter: HILInitialize1_POEnter
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_POReset;/* Computed Parameter: HILInitialize1_POReset
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_OOReset;/* Computed Parameter: HILInitialize1_OOReset
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_DOFinal;/* Computed Parameter: HILInitialize1_DOFinal
                                    * Referenced by: '<Root>/HIL Initialize1'
                                    */
  boolean_T HILInitialize1_DOInitial;
                                 /* Computed Parameter: HILInitialize1_DOInitial
                                  * Referenced by: '<Root>/HIL Initialize1'
                                  */
  boolean_T HILReadEncoder_Active;  /* Computed Parameter: HILReadEncoder_Active
                                     * Referenced by: '<S4>/HIL Read Encoder'
                                     */
  boolean_T ReadFTNano25_Active;      /* Computed Parameter: ReadFTNano25_Active
                                       * Referenced by: '<S3>/Read F//T Nano25'
                                       */
  boolean_T HILWriteAnalog_Active;  /* Computed Parameter: HILWriteAnalog_Active
                                     * Referenced by: '<S5>/HIL Write Analog'
                                     */
  uint8_T EnableStepper_CurrentSetting;
                             /* Computed Parameter: EnableStepper_CurrentSetting
                              * Referenced by: '<Root>/Enable Stepper'
                              */
  uint8_T EnablePD_CurrentSetting;/* Computed Parameter: EnablePD_CurrentSetting
                                   * Referenced by: '<Root>/Enable PD'
                                   */
  uint8_T EnableDetentCompensation_Curren;
                          /* Computed Parameter: EnableDetentCompensation_Curren
                           * Referenced by: '<Root>/Enable Detent Compensation'
                           */
  uint8_T ResetZero_CurrentSetting;
                                 /* Computed Parameter: ResetZero_CurrentSetting
                                  * Referenced by: '<Root>/Reset Zero'
                                  */
  uint8_T UseTorqueReading_CurrentSetting;
                          /* Computed Parameter: UseTorqueReading_CurrentSetting
                           * Referenced by: '<Root>/Use Torque  Reading'
                           */
};

/* Real-time Model Data Structure */
struct tag_RTM_STP_CTL_T {
  const char_T *path;
  const char_T *modelName;
  struct SimStruct_tag * *childSfunctions;
  const char_T *errorStatus;
  SS_SimMode simMode;
  RTWExtModeInfo *extModeInfo;
  RTWSolverInfo solverInfo;
  RTWSolverInfo *solverInfoPtr;
  void *sfcnInfo;
  void *blockIO;
  const void *constBlockIO;
  void *defaultParam;
  ZCSigState *prevZCSigState;
  real_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  void *zcSignalValues;
  void *inputs;
  void *outputs;
  boolean_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  void *dwork;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    uint32_T checksums[4];
    uint32_T options;
    int_T numContStates;
    int_T numPeriodicContStates;
    int_T numU;
    int_T numY;
    int_T numSampTimes;
    int_T numBlocks;
    int_T numBlockIO;
    int_T numBlockPrms;
    int_T numDwork;
    int_T numSFcnPrms;
    int_T numSFcns;
    int_T numIports;
    int_T numOports;
    int_T numNonSampZCs;
    int_T sysDirFeedThru;
    int_T rtwGenSfcn;
  } Sizes;

  /*
   * SpecialInfo:
   * The following substructure contains special information
   * related to other components that are dependent on RTW.
   */
  struct {
    const void *mappingInfo;
    void *xpcData;
  } SpecialInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    time_T stepSize;
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    time_T tStart;
    time_T tFinal;
    time_T timeOfLastOutput;
    void *timingData;
    real_T *varNextHitTimesList;
    SimTimeStep simTimeStep;
    boolean_T stopRequestedFlag;
    time_T *sampleTimes;
    time_T *offsetTimes;
    int_T *sampleTimeTaskIDPtr;
    int_T *sampleHits;
    int_T *perTaskSampleHits;
    time_T *t;
    time_T sampleTimesArray[1];
    time_T offsetTimesArray[1];
    int_T sampleTimeTaskIDArray[1];
    int_T sampleHitArray[1];
    int_T perTaskSampleHitsArray[1];
    time_T tArray[1];
  } Timing;
};

/* Block parameters (default storage) */
extern P_STP_CTL_T STP_CTL_P;

/* Block signals (default storage) */
extern B_STP_CTL_T STP_CTL_B;

/* Block states (default storage) */
extern DW_STP_CTL_T STP_CTL_DW;

/* Model entry point functions */
extern void STP_CTL_initialize(void);
extern void STP_CTL_output(void);
extern void STP_CTL_update(void);
extern void STP_CTL_terminate(void);

/*====================*
 * External functions *
 *====================*/
extern STP_CTL_rtModel *STP_CTL(void);
extern void MdlInitializeSizes(void);
extern void MdlInitializeSampleTimes(void);
extern void MdlInitialize(void);
extern void MdlStart(void);
extern void MdlOutputs(int_T tid);
extern void MdlUpdate(int_T tid);
extern void MdlTerminate(void);

/* Real-time Model object */
extern RT_MODEL_STP_CTL_T *const STP_CTL_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'STP_CTL'
 * '<S1>'   : 'STP_CTL/MATLAB Function'
 * '<S2>'   : 'STP_CTL/PID Controller'
 * '<S3>'   : 'STP_CTL/Reading Force Sensor'
 * '<S4>'   : 'STP_CTL/Subsystem'
 * '<S5>'   : 'STP_CTL/To TMC4671'
 * '<S6>'   : 'STP_CTL/PID Controller/Anti-windup'
 * '<S7>'   : 'STP_CTL/PID Controller/D Gain'
 * '<S8>'   : 'STP_CTL/PID Controller/Filter'
 * '<S9>'   : 'STP_CTL/PID Controller/Filter ICs'
 * '<S10>'  : 'STP_CTL/PID Controller/I Gain'
 * '<S11>'  : 'STP_CTL/PID Controller/Ideal P Gain'
 * '<S12>'  : 'STP_CTL/PID Controller/Ideal P Gain Fdbk'
 * '<S13>'  : 'STP_CTL/PID Controller/Integrator'
 * '<S14>'  : 'STP_CTL/PID Controller/Integrator ICs'
 * '<S15>'  : 'STP_CTL/PID Controller/N Copy'
 * '<S16>'  : 'STP_CTL/PID Controller/N Gain'
 * '<S17>'  : 'STP_CTL/PID Controller/P Copy'
 * '<S18>'  : 'STP_CTL/PID Controller/Parallel P Gain'
 * '<S19>'  : 'STP_CTL/PID Controller/Reset Signal'
 * '<S20>'  : 'STP_CTL/PID Controller/Saturation'
 * '<S21>'  : 'STP_CTL/PID Controller/Saturation Fdbk'
 * '<S22>'  : 'STP_CTL/PID Controller/Sum'
 * '<S23>'  : 'STP_CTL/PID Controller/Sum Fdbk'
 * '<S24>'  : 'STP_CTL/PID Controller/Tracking Mode'
 * '<S25>'  : 'STP_CTL/PID Controller/Tracking Mode Sum'
 * '<S26>'  : 'STP_CTL/PID Controller/postSat Signal'
 * '<S27>'  : 'STP_CTL/PID Controller/preSat Signal'
 * '<S28>'  : 'STP_CTL/PID Controller/Anti-windup/Disabled'
 * '<S29>'  : 'STP_CTL/PID Controller/D Gain/External Parameters'
 * '<S30>'  : 'STP_CTL/PID Controller/Filter/Disc. Forward Euler Filter'
 * '<S31>'  : 'STP_CTL/PID Controller/Filter ICs/Internal IC - Filter'
 * '<S32>'  : 'STP_CTL/PID Controller/I Gain/Disabled'
 * '<S33>'  : 'STP_CTL/PID Controller/Ideal P Gain/Passthrough'
 * '<S34>'  : 'STP_CTL/PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S35>'  : 'STP_CTL/PID Controller/Integrator/Disabled'
 * '<S36>'  : 'STP_CTL/PID Controller/Integrator ICs/Disabled'
 * '<S37>'  : 'STP_CTL/PID Controller/N Copy/Disabled'
 * '<S38>'  : 'STP_CTL/PID Controller/N Gain/External Parameters'
 * '<S39>'  : 'STP_CTL/PID Controller/P Copy/Disabled'
 * '<S40>'  : 'STP_CTL/PID Controller/Parallel P Gain/External Parameters'
 * '<S41>'  : 'STP_CTL/PID Controller/Reset Signal/Disabled'
 * '<S42>'  : 'STP_CTL/PID Controller/Saturation/Passthrough'
 * '<S43>'  : 'STP_CTL/PID Controller/Saturation Fdbk/Disabled'
 * '<S44>'  : 'STP_CTL/PID Controller/Sum/Sum_PD'
 * '<S45>'  : 'STP_CTL/PID Controller/Sum Fdbk/Disabled'
 * '<S46>'  : 'STP_CTL/PID Controller/Tracking Mode/Disabled'
 * '<S47>'  : 'STP_CTL/PID Controller/Tracking Mode Sum/Passthrough'
 * '<S48>'  : 'STP_CTL/PID Controller/postSat Signal/Forward_Path'
 * '<S49>'  : 'STP_CTL/PID Controller/preSat Signal/Forward_Path'
 * '<S50>'  : 'STP_CTL/Reading Force Sensor/FTNanoConversion'
 * '<S51>'  : 'STP_CTL/Subsystem/Discrete Second-Order Low-Pass Filter'
 * '<S52>'  : 'STP_CTL/Subsystem/MATLAB Function2'
 */
#endif                                 /* RTW_HEADER_STP_CTL_h_ */
