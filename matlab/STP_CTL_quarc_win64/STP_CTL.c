/*
 * STP_CTL.c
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

#include "STP_CTL.h"
#include "STP_CTL_private.h"
#include "STP_CTL_dt.h"

/* Block signals (default storage) */
B_STP_CTL_T STP_CTL_B;

/* Block states (default storage) */
DW_STP_CTL_T STP_CTL_DW;

/* Real-time model */
RT_MODEL_STP_CTL_T STP_CTL_M_;
RT_MODEL_STP_CTL_T *const STP_CTL_M = &STP_CTL_M_;

/*
 * Writes out MAT-file header.  Returns success or failure.
 * Returns:
 *      0 - success
 *      1 - failure
 */
int_T rt_WriteMat4FileHeader(FILE *fp, int32_T m, int32_T n, const char *name)
{
  typedef enum { ELITTLE_ENDIAN, EBIG_ENDIAN } ByteOrder;

  int16_T one = 1;
  ByteOrder byteOrder = (*((int8_T *)&one)==1) ? ELITTLE_ENDIAN : EBIG_ENDIAN;
  int32_T type = (byteOrder == ELITTLE_ENDIAN) ? 0: 1000;
  int32_T imagf = 0;
  int32_T name_len = (int32_T)strlen(name) + 1;
  if ((fwrite(&type, sizeof(int32_T), 1, fp) == 0) ||
      (fwrite(&m, sizeof(int32_T), 1, fp) == 0) ||
      (fwrite(&n, sizeof(int32_T), 1, fp) == 0) ||
      (fwrite(&imagf, sizeof(int32_T), 1, fp) == 0) ||
      (fwrite(&name_len, sizeof(int32_T), 1, fp) == 0) ||
      (fwrite(name, sizeof(char), name_len, fp) == 0)) {
    return(1);
  } else {
    return(0);
  }
}                                      /* end rt_WriteMat4FileHeader */

real_T look1_binlxpw(real_T u0, const real_T bp0[], const real_T table[],
                     uint32_T maxIndex)
{
  real_T frac;
  uint32_T iRght;
  uint32_T iLeft;
  uint32_T bpIdx;

  /* Column-major Lookup 1-D
     Search method: 'binary'
     Use previous index: 'off'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Linear'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Linear'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    iLeft = 0U;
    frac = (u0 - bp0[0U]) / (bp0[1U] - bp0[0U]);
  } else if (u0 < bp0[maxIndex]) {
    /* Binary Search */
    bpIdx = maxIndex >> 1U;
    iLeft = 0U;
    iRght = maxIndex;
    while (iRght - iLeft > 1U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u0 - bp0[iLeft]) / (bp0[iLeft + 1U] - bp0[iLeft]);
  } else {
    iLeft = maxIndex - 1U;
    frac = (u0 - bp0[maxIndex - 1U]) / (bp0[maxIndex] - bp0[maxIndex - 1U]);
  }

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'off'
     Overflow mode: 'portable wrapping'
   */
  return (table[iLeft + 1U] - table[iLeft]) * frac + table[iLeft];
}

real_T rt_modd_snf(real_T u0, real_T u1)
{
  real_T y;
  boolean_T yEq;
  real_T q;
  y = u0;
  if (u1 == 0.0) {
    if (u0 == 0.0) {
      y = u1;
    }
  } else if (rtIsNaN(u0) || rtIsNaN(u1) || rtIsInf(u0)) {
    y = (rtNaN);
  } else if (u0 == 0.0) {
    y = 0.0 / u1;
  } else if (rtIsInf(u1)) {
    if ((u1 < 0.0) != (u0 < 0.0)) {
      y = u1;
    }
  } else {
    y = fmod(u0, u1);
    yEq = (y == 0.0);
    if ((!yEq) && (u1 > floor(u1))) {
      q = fabs(u0 / u1);
      yEq = !(fabs(q - floor(q + 0.5)) > DBL_EPSILON * q);
    }

    if (yEq) {
      y = u1 * 0.0;
    } else {
      if ((u0 < 0.0) != (u1 < 0.0)) {
        y += u1;
      }
    }
  }

  return y;
}

/* Model output function */
void STP_CTL_output(void)
{
  /* local block i/o variables */
  real_T rtb_HILReadEncoder;
  real_T rtb_VoltagesVector[6];
  real_T ft_scaled[6];
  static const real_T b[6] = { 2.74358999457533, 2.74358999457533,
    0.673680494851191, 124.320725320699, 124.320725320699, 160.167805627895 };

  static const real_T a[36] = { -2.59345, -3.34196, 21.13074, 38.96634, 23.09828,
    3.07288, 40.25823, 23.3416, -0.15523, -0.53848, -0.49224, -21.42178, 0.69046,
    0.79626, 22.4436, -40.05073, 22.5017, -0.65685, -40.85809, 23.5157, -2.10572,
    3.99375, -2.03579, -21.37949, -2.34474, 0.98537, 20.9502, -0.5556, -43.85706,
    -0.06343, 0.09469, -42.85635, -0.72066, 0.06201, 1.87404, -20.07838 };

  real_T b_data;
  real_T rtb_Filter;
  real_T rtb_velocity_rads;
  int32_T i;
  real_T tmp[6];
  int32_T i_0;

  /* S-Function (hil_read_encoder_block): '<S4>/HIL Read Encoder' */

  /* S-Function Block: STP_CTL/Subsystem/HIL Read Encoder (hil_read_encoder_block) */
  {
    t_error result = hil_read_encoder(STP_CTL_DW.HILInitialize_Card,
      &STP_CTL_P.HILReadEncoder_channels, 1, &STP_CTL_DW.HILReadEncoder_Buffer);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
    } else {
      rtb_HILReadEncoder = STP_CTL_DW.HILReadEncoder_Buffer;
    }
  }

  /* MATLAB Function: '<S4>/MATLAB Function2' incorporates:
   *  Constant: '<S4>/Sample Time'
   */
  if (!STP_CTL_DW.lastEncoder_not_empty) {
    STP_CTL_DW.lastEncoder_not_empty = true;
  }

  rtb_Filter = rtb_HILReadEncoder / 40000.0 * 2.0 * 3.1415926535897931;
  rtb_velocity_rads = (rtb_Filter - STP_CTL_DW.lastPosition) /
    STP_CTL_P.SampleTime_Value;
  STP_CTL_DW.lastPosition = rtb_Filter;
  STP_CTL_B.position_rad = rtb_Filter;

  /* End of MATLAB Function: '<S4>/MATLAB Function2' */

  /* Gain: '<Root>/Tune Gain' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant3'
   *  Lookup_n-D: '<Root>/Harmonic Torque From Position'
   *  Math: '<Root>/Math Function'
   *  Sum: '<Root>/Sum2'
   */
  STP_CTL_B.FFWDTorqueNm = look1_binlxpw(rt_modd_snf(STP_CTL_P.Constant3_Value +
    STP_CTL_B.position_rad, STP_CTL_P.Constant_Value), STP_CTL_P.theta_lut,
    STP_CTL_P.tau_lut, 9999U) * STP_CTL_P.TuneGain_Gain;

  /* S-Function (hil_read_analog_block): '<S3>/Read F//T Nano25' */

  /* S-Function Block: STP_CTL/Reading Force Sensor/Read F//T Nano25 (hil_read_analog_block) */
  {
    t_error result = hil_read_analog(STP_CTL_DW.HILInitialize1_Card,
      STP_CTL_P.ReadFTNano25_channels, 6, &rtb_VoltagesVector[0]);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
    }
  }

  /* ManualSwitch: '<Root>/Reset Zero' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant7'
   */
  if (STP_CTL_P.ResetZero_CurrentSetting == 1) {
    rtb_Filter = STP_CTL_P.Constant6_Value;
  } else {
    rtb_Filter = STP_CTL_P.Constant7_Value;
  }

  /* End of ManualSwitch: '<Root>/Reset Zero' */

  /* MATLAB Function: '<S3>/FTNanoConversion' */
  if ((rtb_Filter != 0.0) && (!STP_CTL_DW.zeroing_active)) {
    STP_CTL_DW.zeroing_active = true;
    for (i = 0; i < 6; i++) {
      STP_CTL_DW.zero_sum[i] = 0.0;
    }

    STP_CTL_DW.zero_count = 0.0;
  }

  if (STP_CTL_DW.zeroing_active) {
    for (i = 0; i < 6; i++) {
      STP_CTL_DW.zero_sum[i] += rtb_VoltagesVector[i];
    }

    STP_CTL_DW.zero_count++;
    if (STP_CTL_DW.zero_count >= 100.0) {
      for (i = 0; i < 6; i++) {
        STP_CTL_DW.voltage_zero[i] = STP_CTL_DW.zero_sum[i] /
          STP_CTL_DW.zero_count;
      }

      STP_CTL_DW.is_zeroed = true;
      STP_CTL_DW.zeroing_active = false;
    }

    STP_CTL_B.Fx = 0.0;
    STP_CTL_B.Fy = 0.0;
    STP_CTL_B.Fz = 0.0;
    STP_CTL_B.Tx = 0.0;
    STP_CTL_B.Ty = 0.0;
    STP_CTL_B.Tz = 0.0;
  } else if (!STP_CTL_DW.is_zeroed) {
    STP_CTL_DW.zeroing_active = true;
    for (i = 0; i < 6; i++) {
      STP_CTL_DW.zero_sum[i] = rtb_VoltagesVector[i];
    }

    STP_CTL_DW.zero_count = 1.0;
    STP_CTL_B.Fx = 0.0;
    STP_CTL_B.Fy = 0.0;
    STP_CTL_B.Fz = 0.0;
    STP_CTL_B.Tx = 0.0;
    STP_CTL_B.Ty = 0.0;
    STP_CTL_B.Tz = 0.0;
  } else {
    for (i = 0; i < 6; i++) {
      tmp[i] = rtb_VoltagesVector[i] - STP_CTL_DW.voltage_zero[i];
    }

    for (i = 0; i < 6; i++) {
      rtb_Filter = 0.0;
      for (i_0 = 0; i_0 < 6; i_0++) {
        rtb_Filter += a[6 * i_0 + i] * tmp[i_0];
      }

      ft_scaled[i] = rtb_Filter / b[i];
    }

    STP_CTL_B.Fx = ft_scaled[0];
    STP_CTL_B.Fy = ft_scaled[1];
    STP_CTL_B.Fz = ft_scaled[2];
    STP_CTL_B.Tx = ft_scaled[3];
    STP_CTL_B.Ty = ft_scaled[4];
    STP_CTL_B.Tz = ft_scaled[5];
  }

  /* End of MATLAB Function: '<S3>/FTNanoConversion' */

  /* ManualSwitch: '<Root>/Use Torque  Reading' incorporates:
   *  Constant: '<Root>/Constant4'
   */
  if (STP_CTL_P.UseTorqueReading_CurrentSetting == 1) {
    STP_CTL_B.MeasuredTorqueNm = STP_CTL_B.Tz;
  } else {
    STP_CTL_B.MeasuredTorqueNm = STP_CTL_P.Constant4_Value;
  }

  /* End of ManualSwitch: '<Root>/Use Torque  Reading' */
  /* MATLAB Function: '<Root>/MATLAB Function' */
  i = 0;
  if (STP_CTL_B.FFWDTorqueNm < 0.0) {
    i = 1;
  }

  if (0 <= i - 1) {
    b_data = (STP_CTL_B.FFWDTorqueNm - 1.0804) / -0.4313;
  }

  STP_CTL_B.V_offset = 0.0;
  if (STP_CTL_B.FFWDTorqueNm < 0.0) {
    STP_CTL_B.V_offset = b_data - 2.5;
  }

  i = 0;
  if (STP_CTL_B.FFWDTorqueNm > 0.0) {
    i = 1;
  }

  if (0 <= i - 1) {
    b_data = (STP_CTL_B.FFWDTorqueNm - 0.6628) / -0.2647;
  }

  if (STP_CTL_B.FFWDTorqueNm > 0.0) {
    STP_CTL_B.V_offset = b_data - 2.5;
  }

  /* End of MATLAB Function: '<Root>/MATLAB Function' */

  /* Sum: '<Root>/Sum' incorporates:
   *  Constant: '<Root>/Free Space Torque [Nm]'
   */
  rtb_Filter = STP_CTL_P.FreeSpaceTorqueNm_Value - STP_CTL_B.MeasuredTorqueNm;

  /* Product: '<S38>/NProd Out' incorporates:
   *  Constant: '<Root>/Stepper Controller D'
   *  Constant: '<Root>/Stepper Controller Derivative Filter'
   *  DiscreteIntegrator: '<S30>/Filter'
   *  Product: '<S29>/DProd Out'
   *  Sum: '<S30>/SumD'
   */
  STP_CTL_B.NProdOut = (rtb_Filter * STP_CTL_P.StepperControllerD_Value -
                        STP_CTL_DW.Filter_DSTATE) *
    STP_CTL_P.StepperControllerDerivativeFilt;

  /* Sum: '<S44>/Sum' incorporates:
   *  Constant: '<Root>/Stepper Controller P'
   *  Product: '<S40>/PProd Out'
   */
  STP_CTL_B.Sum = rtb_Filter * STP_CTL_P.StepperControllerP_Value +
    STP_CTL_B.NProdOut;

  /* Constant: '<S51>/x0' */
  STP_CTL_B.x0 = STP_CTL_P.x0_Value;

  /* DiscreteIntegrator: '<S51>/Discrete-Time Integrator1' */
  STP_CTL_B.DiscreteTimeIntegrator1 = STP_CTL_DW.DiscreteTimeIntegrator1_DSTATE;

  /* Switch: '<Root>/Overrotation Watchdog' incorporates:
   *  Abs: '<Root>/Abs'
   *  Constant: '<Root>/Constant2'
   *  ManualSwitch: '<Root>/Enable Stepper'
   */
  if (fabs(STP_CTL_B.position_rad) > STP_CTL_P.OverrotationWatchdog_Threshold) {
    rtb_Filter = STP_CTL_P.Constant2_Value;
  } else if (STP_CTL_P.EnableStepper_CurrentSetting == 1) {
    /* ManualSwitch: '<Root>/Enable Stepper' incorporates:
     *  Constant: '<Root>/Constant1'
     */
    rtb_Filter = STP_CTL_P.Constant1_Value;
  } else {
    rtb_Filter = STP_CTL_P.Constant2_Value;
  }

  /* End of Switch: '<Root>/Overrotation Watchdog' */

  /* Switch: '<S5>/Switch' incorporates:
   *  Constant: '<Root>/Voltage Center [V]'
   *  Constant: '<S5>/Zero Torque Voltage'
   *  Sum: '<Root>/Sum1'
   */
  if (rtb_Filter > STP_CTL_P.Switch_Threshold) {
    /* ManualSwitch: '<Root>/Enable Detent Compensation' incorporates:
     *  Constant: '<Root>/ '
     */
    if (STP_CTL_P.EnableDetentCompensation_Curren == 1) {
      rtb_Filter = STP_CTL_B.V_offset;
    } else {
      rtb_Filter = STP_CTL_P._Value;
    }

    /* End of ManualSwitch: '<Root>/Enable Detent Compensation' */

    /* ManualSwitch: '<Root>/Enable PD' incorporates:
     *  Constant: '<Root>/No PD'
     *  Gain: '<Root>/Tune Gain1'
     */
    if (STP_CTL_P.EnablePD_CurrentSetting == 1) {
      b_data = STP_CTL_P.TuneGain1_Gain * STP_CTL_B.Sum;
    } else {
      b_data = STP_CTL_P.NoPD_Value;
    }

    /* End of ManualSwitch: '<Root>/Enable PD' */
    rtb_Filter = (rtb_Filter + b_data) + STP_CTL_P.VoltageCenterV_Value;
  } else {
    rtb_Filter = STP_CTL_P.ZeroTorqueVoltage_Value;
  }

  /* End of Switch: '<S5>/Switch' */

  /* Saturate: '<S5>/Driver Protection' */
  if (rtb_Filter > STP_CTL_P.DriverProtection_UpperSat) {
    STP_CTL_B.DriverProtection = STP_CTL_P.DriverProtection_UpperSat;
  } else if (rtb_Filter < STP_CTL_P.DriverProtection_LowerSat) {
    STP_CTL_B.DriverProtection = STP_CTL_P.DriverProtection_LowerSat;
  } else {
    STP_CTL_B.DriverProtection = rtb_Filter;
  }

  /* End of Saturate: '<S5>/Driver Protection' */
  /* S-Function (hil_write_analog_block): '<S5>/HIL Write Analog' */

  /* S-Function Block: STP_CTL/To TMC4671/HIL Write Analog (hil_write_analog_block) */
  {
    t_error result;
    result = hil_write_analog(STP_CTL_DW.HILInitialize_Card,
      &STP_CTL_P.HILWriteAnalog_channels, 1, &STP_CTL_B.DriverProtection);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
    }
  }

  /* ToFile: '<S5>/To File' */
  {
    if (!(++STP_CTL_DW.ToFile_IWORK.Decimation % 1) &&
        (STP_CTL_DW.ToFile_IWORK.Count * (1 + 1)) + 1 < 100000000 ) {
      FILE *fp = (FILE *) STP_CTL_DW.ToFile_PWORK.FilePtr;
      if (fp != (NULL)) {
        real_T u[1 + 1];
        STP_CTL_DW.ToFile_IWORK.Decimation = 0;
        u[0] = STP_CTL_M->Timing.t[0];
        u[1] = STP_CTL_B.DriverProtection;
        if (fwrite(u, sizeof(real_T), 1 + 1, fp) != 1 + 1) {
          rtmSetErrorStatus(STP_CTL_M,
                            "Error writing to MAT-file AGPI_Voltage_V.mat");
          return;
        }

        if (((++STP_CTL_DW.ToFile_IWORK.Count) * (1 + 1))+1 >= 100000000) {
          (void)fprintf(stdout,
                        "*** The ToFile block will stop logging data before\n"
                        "    the simulation has ended, because it has reached\n"
                        "    the maximum number of elements (100000000)\n"
                        "    allowed in MAT-file AGPI_Voltage_V.mat.\n");
        }
      }
    }
  }

  /* SignalConversion: '<S3>/TmpSignal ConversionAtSaving Torques1Inport1' */
  STP_CTL_B.TmpSignalConversionAtSavingTorq[0] = STP_CTL_B.Fx;
  STP_CTL_B.TmpSignalConversionAtSavingTorq[1] = STP_CTL_B.Fy;
  STP_CTL_B.TmpSignalConversionAtSavingTorq[2] = STP_CTL_B.Fz;

  /* SignalConversion: '<S3>/TmpSignal ConversionAtSaving TorquesInport1' */
  STP_CTL_B.TmpSignalConversionAtSavingTo_o[0] = STP_CTL_B.Tx;
  STP_CTL_B.TmpSignalConversionAtSavingTo_o[1] = STP_CTL_B.Ty;
  STP_CTL_B.TmpSignalConversionAtSavingTo_o[2] = STP_CTL_B.Tz;

  /* ToFile: '<S3>/Saving Torques' */
  {
    if (!(++STP_CTL_DW.SavingTorques_IWORK.Decimation % 1) &&
        (STP_CTL_DW.SavingTorques_IWORK.Count * (3 + 1)) + 1 < 100000000 ) {
      FILE *fp = (FILE *) STP_CTL_DW.SavingTorques_PWORK.FilePtr;
      if (fp != (NULL)) {
        real_T u[3 + 1];
        STP_CTL_DW.SavingTorques_IWORK.Decimation = 0;
        u[0] = STP_CTL_M->Timing.t[0];
        u[1] = STP_CTL_B.TmpSignalConversionAtSavingTo_o[0];
        u[2] = STP_CTL_B.TmpSignalConversionAtSavingTo_o[1];
        u[3] = STP_CTL_B.TmpSignalConversionAtSavingTo_o[2];
        if (fwrite(u, sizeof(real_T), 3 + 1, fp) != 3 + 1) {
          rtmSetErrorStatus(STP_CTL_M,
                            "Error writing to MAT-file Torques_Nm.mat");
          return;
        }

        if (((++STP_CTL_DW.SavingTorques_IWORK.Count) * (3 + 1))+1 >= 100000000)
        {
          (void)fprintf(stdout,
                        "*** The ToFile block will stop logging data before\n"
                        "    the simulation has ended, because it has reached\n"
                        "    the maximum number of elements (100000000)\n"
                        "    allowed in MAT-file Torques_Nm.mat.\n");
        }
      }
    }
  }

  /* ToFile: '<S3>/Saving Torques1' */
  {
    if (!(++STP_CTL_DW.SavingTorques1_IWORK.Decimation % 1) &&
        (STP_CTL_DW.SavingTorques1_IWORK.Count * (3 + 1)) + 1 < 100000000 ) {
      FILE *fp = (FILE *) STP_CTL_DW.SavingTorques1_PWORK.FilePtr;
      if (fp != (NULL)) {
        real_T u[3 + 1];
        STP_CTL_DW.SavingTorques1_IWORK.Decimation = 0;
        u[0] = STP_CTL_M->Timing.t[0];
        u[1] = STP_CTL_B.TmpSignalConversionAtSavingTorq[0];
        u[2] = STP_CTL_B.TmpSignalConversionAtSavingTorq[1];
        u[3] = STP_CTL_B.TmpSignalConversionAtSavingTorq[2];
        if (fwrite(u, sizeof(real_T), 3 + 1, fp) != 3 + 1) {
          rtmSetErrorStatus(STP_CTL_M, "Error writing to MAT-file Forces_N.mat");
          return;
        }

        if (((++STP_CTL_DW.SavingTorques1_IWORK.Count) * (3 + 1))+1 >= 100000000)
        {
          (void)fprintf(stdout,
                        "*** The ToFile block will stop logging data before\n"
                        "    the simulation has ended, because it has reached\n"
                        "    the maximum number of elements (100000000)\n"
                        "    allowed in MAT-file Forces_N.mat.\n");
        }
      }
    }
  }

  /* ToFile: '<S4>/Saving Torques1' */
  {
    if (!(++STP_CTL_DW.SavingTorques1_IWORK_o.Decimation % 1) &&
        (STP_CTL_DW.SavingTorques1_IWORK_o.Count * (1 + 1)) + 1 < 100000000 ) {
      FILE *fp = (FILE *) STP_CTL_DW.SavingTorques1_PWORK_p.FilePtr;
      if (fp != (NULL)) {
        real_T u[1 + 1];
        STP_CTL_DW.SavingTorques1_IWORK_o.Decimation = 0;
        u[0] = STP_CTL_M->Timing.t[0];
        u[1] = rtb_HILReadEncoder;
        if (fwrite(u, sizeof(real_T), 1 + 1, fp) != 1 + 1) {
          rtmSetErrorStatus(STP_CTL_M,
                            "Error writing to MAT-file StepperEncoder_raw.mat");
          return;
        }

        if (((++STP_CTL_DW.SavingTorques1_IWORK_o.Count) * (1 + 1))+1 >=
            100000000) {
          (void)fprintf(stdout,
                        "*** The ToFile block will stop logging data before\n"
                        "    the simulation has ended, because it has reached\n"
                        "    the maximum number of elements (100000000)\n"
                        "    allowed in MAT-file StepperEncoder_raw.mat.\n");
        }
      }
    }
  }

  /* ToFile: '<S4>/Saving Torques2' */
  {
    if (!(++STP_CTL_DW.SavingTorques2_IWORK.Decimation % 1) &&
        (STP_CTL_DW.SavingTorques2_IWORK.Count * (1 + 1)) + 1 < 100000000 ) {
      FILE *fp = (FILE *) STP_CTL_DW.SavingTorques2_PWORK.FilePtr;
      if (fp != (NULL)) {
        real_T u[1 + 1];
        STP_CTL_DW.SavingTorques2_IWORK.Decimation = 0;
        u[0] = STP_CTL_M->Timing.t[0];
        u[1] = STP_CTL_B.position_rad;
        if (fwrite(u, sizeof(real_T), 1 + 1, fp) != 1 + 1) {
          rtmSetErrorStatus(STP_CTL_M,
                            "Error writing to MAT-file StepperEncoder_rad.mat");
          return;
        }

        if (((++STP_CTL_DW.SavingTorques2_IWORK.Count) * (1 + 1))+1 >= 100000000)
        {
          (void)fprintf(stdout,
                        "*** The ToFile block will stop logging data before\n"
                        "    the simulation has ended, because it has reached\n"
                        "    the maximum number of elements (100000000)\n"
                        "    allowed in MAT-file StepperEncoder_rad.mat.\n");
        }
      }
    }
  }

  /* ToFile: '<S4>/Saving Torques3' */
  {
    if (!(++STP_CTL_DW.SavingTorques3_IWORK.Decimation % 1) &&
        (STP_CTL_DW.SavingTorques3_IWORK.Count * (1 + 1)) + 1 < 100000000 ) {
      FILE *fp = (FILE *) STP_CTL_DW.SavingTorques3_PWORK.FilePtr;
      if (fp != (NULL)) {
        real_T u[1 + 1];
        STP_CTL_DW.SavingTorques3_IWORK.Decimation = 0;
        u[0] = STP_CTL_M->Timing.t[0];
        u[1] = STP_CTL_B.DiscreteTimeIntegrator1;
        if (fwrite(u, sizeof(real_T), 1 + 1, fp) != 1 + 1) {
          rtmSetErrorStatus(STP_CTL_M,
                            "Error writing to MAT-file StepperVelocity_rads.mat");
          return;
        }

        if (((++STP_CTL_DW.SavingTorques3_IWORK.Count) * (1 + 1))+1 >= 100000000)
        {
          (void)fprintf(stdout,
                        "*** The ToFile block will stop logging data before\n"
                        "    the simulation has ended, because it has reached\n"
                        "    the maximum number of elements (100000000)\n"
                        "    allowed in MAT-file StepperVelocity_rads.mat.\n");
        }
      }
    }
  }

  /* Product: '<S51>/Product' incorporates:
   *  Constant: '<S51>/Constant'
   *  Constant: '<S51>/bandwidth'
   *  Constant: '<S51>/zeta'
   *  DiscreteIntegrator: '<S51>/Discrete-Time Integrator'
   *  Product: '<S51>/Product2'
   *  Sum: '<S51>/Sum'
   *  Sum: '<S51>/Sum1'
   */
  STP_CTL_B.Product = ((rtb_velocity_rads - STP_CTL_B.DiscreteTimeIntegrator1) -
                       STP_CTL_DW.DiscreteTimeIntegrator_DSTATE *
                       STP_CTL_P.Constant_Value_c *
                       STP_CTL_P.DiscreteSecondOrderLowPassFil_o) *
    STP_CTL_P.DiscreteSecondOrderLowPassFilte;

  /* Product: '<S51>/Product1' incorporates:
   *  Constant: '<S51>/bandwidth'
   *  DiscreteIntegrator: '<S51>/Discrete-Time Integrator'
   */
  STP_CTL_B.Product1 = STP_CTL_P.DiscreteSecondOrderLowPassFilte *
    STP_CTL_DW.DiscreteTimeIntegrator_DSTATE;
}

/* Model update function */
void STP_CTL_update(void)
{
  /* Update for DiscreteIntegrator: '<S30>/Filter' */
  STP_CTL_DW.Filter_DSTATE += STP_CTL_P.Filter_gainval * STP_CTL_B.NProdOut;

  /* Update for DiscreteIntegrator: '<S51>/Discrete-Time Integrator1' */
  STP_CTL_DW.DiscreteTimeIntegrator1_DSTATE +=
    STP_CTL_P.DiscreteTimeIntegrator1_gainval * STP_CTL_B.Product1;

  /* Update for DiscreteIntegrator: '<S51>/Discrete-Time Integrator' */
  STP_CTL_DW.DiscreteTimeIntegrator_DSTATE +=
    STP_CTL_P.DiscreteTimeIntegrator_gainval * STP_CTL_B.Product;

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  if (!(++STP_CTL_M->Timing.clockTick0)) {
    ++STP_CTL_M->Timing.clockTickH0;
  }

  STP_CTL_M->Timing.t[0] = STP_CTL_M->Timing.clockTick0 *
    STP_CTL_M->Timing.stepSize0 + STP_CTL_M->Timing.clockTickH0 *
    STP_CTL_M->Timing.stepSize0 * 4294967296.0;
}

/* Model initialize function */
void STP_CTL_initialize(void)
{
  /* Start for S-Function (hil_initialize_block): '<Root>/HIL Initialize' */

  /* S-Function Block: STP_CTL/HIL Initialize (hil_initialize_block) */
  {
    t_int result;
    t_boolean is_switching;
    result = hil_open("q8", "0", &STP_CTL_DW.HILInitialize_Card);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    is_switching = false;
    result = hil_set_card_specific_options(STP_CTL_DW.HILInitialize_Card, " ", 2);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    if ((STP_CTL_P.HILInitialize_CKPStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_CKPEnter && is_switching)) {
      result = hil_set_clock_mode(STP_CTL_DW.HILInitialize_Card, (t_clock *)
        STP_CTL_P.HILInitialize_CKChannels, 2U, (t_clock_mode *)
        STP_CTL_P.HILInitialize_CKModes);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    result = hil_watchdog_clear(STP_CTL_DW.HILInitialize_Card);
    if (result < 0 && result != -QERR_HIL_WATCHDOG_CLEAR) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    if ((STP_CTL_P.HILInitialize_AIPStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_AIPEnter && is_switching)) {
      {
        int_T i1;
        real_T *dw_AIMinimums = &STP_CTL_DW.HILInitialize_AIMinimums[0];
        for (i1=0; i1 < 8; i1++) {
          dw_AIMinimums[i1] = (STP_CTL_P.HILInitialize_AILow);
        }
      }

      {
        int_T i1;
        real_T *dw_AIMaximums = &STP_CTL_DW.HILInitialize_AIMaximums[0];
        for (i1=0; i1 < 8; i1++) {
          dw_AIMaximums[i1] = STP_CTL_P.HILInitialize_AIHigh;
        }
      }

      result = hil_set_analog_input_ranges(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_AIChannels, 8U,
        &STP_CTL_DW.HILInitialize_AIMinimums[0],
        &STP_CTL_DW.HILInitialize_AIMaximums[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if ((STP_CTL_P.HILInitialize_AOPStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_AOPEnter && is_switching)) {
      result = hil_set_analog_output_ranges(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_AOChannels, 2U,
        STP_CTL_P.HILInitialize_AOLow, STP_CTL_P.HILInitialize_AOHigh);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if ((STP_CTL_P.HILInitialize_AOStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_AOEnter && is_switching)) {
      result = hil_write_analog(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_AOChannels, 2U,
        STP_CTL_P.HILInitialize_AOInitial);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if (STP_CTL_P.HILInitialize_AOReset) {
      STP_CTL_DW.HILInitialize_AOVoltages[0] =
        STP_CTL_P.HILInitialize_AOWatchdog;
      STP_CTL_DW.HILInitialize_AOVoltages[1] =
        STP_CTL_P.HILInitialize_AOWatchdog;
      result = hil_watchdog_set_analog_expiration_state
        (STP_CTL_DW.HILInitialize_Card, STP_CTL_P.HILInitialize_AOChannels, 2U,
         &STP_CTL_DW.HILInitialize_AOVoltages[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    result = hil_set_digital_directions(STP_CTL_DW.HILInitialize_Card, NULL, 0U,
      STP_CTL_P.HILInitialize_DOChannels, 2U);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    if ((STP_CTL_P.HILInitialize_DOStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_DOEnter && is_switching)) {
      STP_CTL_DW.HILInitialize_DOBits[0] = STP_CTL_P.HILInitialize_DOInitial;
      STP_CTL_DW.HILInitialize_DOBits[1] = STP_CTL_P.HILInitialize_DOInitial;
      result = hil_write_digital(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_DOChannels, 2U, (t_boolean *)
        &STP_CTL_DW.HILInitialize_DOBits[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if (STP_CTL_P.HILInitialize_DOReset) {
      STP_CTL_DW.HILInitialize_DOStates[0] = STP_CTL_P.HILInitialize_DOWatchdog;
      STP_CTL_DW.HILInitialize_DOStates[1] = STP_CTL_P.HILInitialize_DOWatchdog;
      result = hil_watchdog_set_digital_expiration_state
        (STP_CTL_DW.HILInitialize_Card, STP_CTL_P.HILInitialize_DOChannels, 2U,
         (const t_digital_state *) &STP_CTL_DW.HILInitialize_DOStates[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if ((STP_CTL_P.HILInitialize_EIPStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_EIPEnter && is_switching)) {
      {
        int_T i1;
        int32_T *dw_QuadratureModes = &STP_CTL_DW.HILInitialize_QuadratureModes
          [0];
        for (i1=0; i1 < 8; i1++) {
          dw_QuadratureModes[i1] = STP_CTL_P.HILInitialize_EIQuadrature;
        }
      }

      result = hil_set_encoder_quadrature_mode(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_EIChannels, 8U, (t_encoder_quadrature_mode *)
        &STP_CTL_DW.HILInitialize_QuadratureModes[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }

      {
        int_T i1;
        real_T *dw_FilterFrequency = &STP_CTL_DW.HILInitialize_FilterFrequency[0];
        for (i1=0; i1 < 8; i1++) {
          dw_FilterFrequency[i1] = STP_CTL_P.HILInitialize_EIFrequency;
        }
      }

      result = hil_set_encoder_filter_frequency(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_EIChannels, 8U,
        &STP_CTL_DW.HILInitialize_FilterFrequency[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if ((STP_CTL_P.HILInitialize_EIStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_EIEnter && is_switching)) {
      {
        int_T i1;
        int32_T *dw_InitialEICounts = &STP_CTL_DW.HILInitialize_InitialEICounts
          [0];
        for (i1=0; i1 < 8; i1++) {
          dw_InitialEICounts[i1] = STP_CTL_P.HILInitialize_EIInitial;
        }
      }

      result = hil_set_encoder_counts(STP_CTL_DW.HILInitialize_Card,
        STP_CTL_P.HILInitialize_EIChannels, 8U,
        &STP_CTL_DW.HILInitialize_InitialEICounts[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }

    if ((STP_CTL_P.HILInitialize_POPStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_POPEnter && is_switching)) {
      uint32_T num_duty_cycle_modes = 0;
      uint32_T num_frequency_modes = 0;
      result = hil_set_pwm_mode(STP_CTL_DW.HILInitialize_Card,
        &STP_CTL_P.HILInitialize_POChannels, 1U, (t_pwm_mode *)
        &STP_CTL_P.HILInitialize_POModes);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }

      if (STP_CTL_P.HILInitialize_POModes == PWM_DUTY_CYCLE_MODE ||
          STP_CTL_P.HILInitialize_POModes == PWM_ONE_SHOT_MODE ||
          STP_CTL_P.HILInitialize_POModes == PWM_TIME_MODE ||
          STP_CTL_P.HILInitialize_POModes == PWM_RAW_MODE) {
        STP_CTL_DW.HILInitialize_POSortedChans =
          STP_CTL_P.HILInitialize_POChannels;
        STP_CTL_DW.HILInitialize_POSortedFreqs =
          STP_CTL_P.HILInitialize_POFrequency;
        num_duty_cycle_modes++;
      } else {
        STP_CTL_DW.HILInitialize_POSortedChans =
          STP_CTL_P.HILInitialize_POChannels;
        STP_CTL_DW.HILInitialize_POSortedFreqs =
          STP_CTL_P.HILInitialize_POFrequency;
        num_frequency_modes++;
      }

      if (num_duty_cycle_modes > 0) {
        result = hil_set_pwm_frequency(STP_CTL_DW.HILInitialize_Card,
          &STP_CTL_DW.HILInitialize_POSortedChans, num_duty_cycle_modes,
          &STP_CTL_DW.HILInitialize_POSortedFreqs);
        if (result < 0) {
          msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
            (_rt_error_message));
          rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
          return;
        }
      }

      if (num_frequency_modes > 0) {
        result = hil_set_pwm_duty_cycle(STP_CTL_DW.HILInitialize_Card,
          &STP_CTL_DW.HILInitialize_POSortedChans, num_frequency_modes,
          &STP_CTL_DW.HILInitialize_POSortedFreqs);
        if (result < 0) {
          msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
            (_rt_error_message));
          rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
          return;
        }
      }
    }

    if ((STP_CTL_P.HILInitialize_POStart && !is_switching) ||
        (STP_CTL_P.HILInitialize_POEnter && is_switching)) {
      result = hil_write_pwm(STP_CTL_DW.HILInitialize_Card,
        &STP_CTL_P.HILInitialize_POChannels, 1U,
        &STP_CTL_P.HILInitialize_POInitial);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }
  }

  /* Start for S-Function (hil_initialize_block): '<Root>/HIL Initialize1' */

  /* S-Function Block: STP_CTL/HIL Initialize1 (hil_initialize_block) */
  {
    t_int result;
    t_boolean is_switching;
    result = hil_open("ni_pci_6034e", "0", &STP_CTL_DW.HILInitialize1_Card);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    is_switching = false;
    result = hil_set_card_specific_options(STP_CTL_DW.HILInitialize1_Card,
      "terminal_board=e_series", 24);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    result = hil_watchdog_clear(STP_CTL_DW.HILInitialize1_Card);
    if (result < 0 && result != -QERR_HIL_WATCHDOG_CLEAR) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
      return;
    }

    if ((STP_CTL_P.HILInitialize1_AIPStart && !is_switching) ||
        (STP_CTL_P.HILInitialize1_AIPEnter && is_switching)) {
      {
        int_T i1;
        real_T *dw_AIMinimums = &STP_CTL_DW.HILInitialize1_AIMinimums[0];
        for (i1=0; i1 < 16; i1++) {
          dw_AIMinimums[i1] = (STP_CTL_P.HILInitialize1_AILow);
        }
      }

      {
        int_T i1;
        real_T *dw_AIMaximums = &STP_CTL_DW.HILInitialize1_AIMaximums[0];
        for (i1=0; i1 < 16; i1++) {
          dw_AIMaximums[i1] = STP_CTL_P.HILInitialize1_AIHigh;
        }
      }

      result = hil_set_analog_input_ranges(STP_CTL_DW.HILInitialize1_Card,
        STP_CTL_P.HILInitialize1_AIChannels, 16U,
        &STP_CTL_DW.HILInitialize1_AIMinimums[0],
        &STP_CTL_DW.HILInitialize1_AIMaximums[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        return;
      }
    }
  }

  /* Start for Constant: '<S51>/x0' */
  STP_CTL_B.x0 = STP_CTL_P.x0_Value;

  /* Start for ToFile: '<S5>/To File' */
  {
    FILE *fp = (NULL);
    char fileName[509] = "AGPI_Voltage_V.mat";
    if ((fp = fopen(fileName, "wb")) == (NULL)) {
      rtmSetErrorStatus(STP_CTL_M, "Error creating .mat file AGPI_Voltage_V.mat");
      return;
    }

    if (rt_WriteMat4FileHeader(fp, 1 + 1, 0, "ans")) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error writing mat file header to file AGPI_Voltage_V.mat");
      return;
    }

    STP_CTL_DW.ToFile_IWORK.Count = 0;
    STP_CTL_DW.ToFile_IWORK.Decimation = -1;
    STP_CTL_DW.ToFile_PWORK.FilePtr = fp;
  }

  /* Start for ToFile: '<S3>/Saving Torques' */
  {
    FILE *fp = (NULL);
    char fileName[509] = "Torques_Nm.mat";
    if ((fp = fopen(fileName, "wb")) == (NULL)) {
      rtmSetErrorStatus(STP_CTL_M, "Error creating .mat file Torques_Nm.mat");
      return;
    }

    if (rt_WriteMat4FileHeader(fp, 3 + 1, 0, "ans")) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error writing mat file header to file Torques_Nm.mat");
      return;
    }

    STP_CTL_DW.SavingTorques_IWORK.Count = 0;
    STP_CTL_DW.SavingTorques_IWORK.Decimation = -1;
    STP_CTL_DW.SavingTorques_PWORK.FilePtr = fp;
  }

  /* Start for ToFile: '<S3>/Saving Torques1' */
  {
    FILE *fp = (NULL);
    char fileName[509] = "Forces_N.mat";
    if ((fp = fopen(fileName, "wb")) == (NULL)) {
      rtmSetErrorStatus(STP_CTL_M, "Error creating .mat file Forces_N.mat");
      return;
    }

    if (rt_WriteMat4FileHeader(fp, 3 + 1, 0, "ans")) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error writing mat file header to file Forces_N.mat");
      return;
    }

    STP_CTL_DW.SavingTorques1_IWORK.Count = 0;
    STP_CTL_DW.SavingTorques1_IWORK.Decimation = -1;
    STP_CTL_DW.SavingTorques1_PWORK.FilePtr = fp;
  }

  /* Start for ToFile: '<S4>/Saving Torques1' */
  {
    FILE *fp = (NULL);
    char fileName[509] = "StepperEncoder_raw.mat";
    if ((fp = fopen(fileName, "wb")) == (NULL)) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error creating .mat file StepperEncoder_raw.mat");
      return;
    }

    if (rt_WriteMat4FileHeader(fp, 1 + 1, 0, "ans")) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error writing mat file header to file StepperEncoder_raw.mat");
      return;
    }

    STP_CTL_DW.SavingTorques1_IWORK_o.Count = 0;
    STP_CTL_DW.SavingTorques1_IWORK_o.Decimation = -1;
    STP_CTL_DW.SavingTorques1_PWORK_p.FilePtr = fp;
  }

  /* Start for ToFile: '<S4>/Saving Torques2' */
  {
    FILE *fp = (NULL);
    char fileName[509] = "StepperEncoder_rad.mat";
    if ((fp = fopen(fileName, "wb")) == (NULL)) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error creating .mat file StepperEncoder_rad.mat");
      return;
    }

    if (rt_WriteMat4FileHeader(fp, 1 + 1, 0, "ans")) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error writing mat file header to file StepperEncoder_rad.mat");
      return;
    }

    STP_CTL_DW.SavingTorques2_IWORK.Count = 0;
    STP_CTL_DW.SavingTorques2_IWORK.Decimation = -1;
    STP_CTL_DW.SavingTorques2_PWORK.FilePtr = fp;
  }

  /* Start for ToFile: '<S4>/Saving Torques3' */
  {
    FILE *fp = (NULL);
    char fileName[509] = "StepperVelocity_rads.mat";
    if ((fp = fopen(fileName, "wb")) == (NULL)) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error creating .mat file StepperVelocity_rads.mat");
      return;
    }

    if (rt_WriteMat4FileHeader(fp, 1 + 1, 0, "ans")) {
      rtmSetErrorStatus(STP_CTL_M,
                        "Error writing mat file header to file StepperVelocity_rads.mat");
      return;
    }

    STP_CTL_DW.SavingTorques3_IWORK.Count = 0;
    STP_CTL_DW.SavingTorques3_IWORK.Decimation = -1;
    STP_CTL_DW.SavingTorques3_PWORK.FilePtr = fp;
  }

  {
    int32_T i;

    /* InitializeConditions for DiscreteIntegrator: '<S30>/Filter' */
    STP_CTL_DW.Filter_DSTATE = STP_CTL_P.PIDController_InitialConditionF;

    /* InitializeConditions for DiscreteIntegrator: '<S51>/Discrete-Time Integrator1' */
    STP_CTL_DW.DiscreteTimeIntegrator1_DSTATE = STP_CTL_B.x0;

    /* InitializeConditions for DiscreteIntegrator: '<S51>/Discrete-Time Integrator' */
    STP_CTL_DW.DiscreteTimeIntegrator_DSTATE =
      STP_CTL_P.DiscreteTimeIntegrator_IC;

    /* SystemInitialize for MATLAB Function: '<S4>/MATLAB Function2' */
    STP_CTL_DW.lastEncoder_not_empty = false;
    STP_CTL_DW.lastPosition = 0.0;

    /* SystemInitialize for MATLAB Function: '<S3>/FTNanoConversion' */
    for (i = 0; i < 6; i++) {
      STP_CTL_DW.voltage_zero[i] = 0.0;
      STP_CTL_DW.zero_sum[i] = 0.0;
    }

    STP_CTL_DW.zero_count = 0.0;
    STP_CTL_DW.is_zeroed = false;
    STP_CTL_DW.zeroing_active = false;

    /* End of SystemInitialize for MATLAB Function: '<S3>/FTNanoConversion' */
  }
}

/* Model terminate function */
void STP_CTL_terminate(void)
{
  /* Terminate for S-Function (hil_initialize_block): '<Root>/HIL Initialize' */

  /* S-Function Block: STP_CTL/HIL Initialize (hil_initialize_block) */
  {
    t_boolean is_switching;
    t_int result;
    t_uint32 num_final_analog_outputs = 0;
    t_uint32 num_final_digital_outputs = 0;
    t_uint32 num_final_pwm_outputs = 0;
    hil_task_stop_all(STP_CTL_DW.HILInitialize_Card);
    hil_monitor_stop_all(STP_CTL_DW.HILInitialize_Card);
    is_switching = false;
    if ((STP_CTL_P.HILInitialize_AOTerminate && !is_switching) ||
        (STP_CTL_P.HILInitialize_AOExit && is_switching)) {
      num_final_analog_outputs = 2U;
    }

    if ((STP_CTL_P.HILInitialize_DOTerminate && !is_switching) ||
        (STP_CTL_P.HILInitialize_DOExit && is_switching)) {
      STP_CTL_DW.HILInitialize_DOBits[0] = STP_CTL_P.HILInitialize_DOFinal;
      STP_CTL_DW.HILInitialize_DOBits[1] = STP_CTL_P.HILInitialize_DOFinal;
      num_final_digital_outputs = 2U;
    }

    if ((STP_CTL_P.HILInitialize_POTerminate && !is_switching) ||
        (STP_CTL_P.HILInitialize_POExit && is_switching)) {
      num_final_pwm_outputs = 1U;
    }

    if (0
        || num_final_analog_outputs > 0
        || num_final_pwm_outputs > 0
        || num_final_digital_outputs > 0
        ) {
      /* Attempt to write the final outputs atomically (due to firmware issue in old Q2-USB). Otherwise write channels individually */
      result = hil_write(STP_CTL_DW.HILInitialize_Card
                         , STP_CTL_P.HILInitialize_AOChannels,
                         num_final_analog_outputs
                         , &STP_CTL_P.HILInitialize_POChannels,
                         num_final_pwm_outputs
                         , STP_CTL_P.HILInitialize_DOChannels,
                         num_final_digital_outputs
                         , NULL, 0
                         , STP_CTL_P.HILInitialize_AOFinal
                         , &STP_CTL_P.HILInitialize_POFinal
                         , (t_boolean *) &STP_CTL_DW.HILInitialize_DOBits[0]
                         , NULL
                         );
      if (result == -QERR_HIL_WRITE_NOT_SUPPORTED) {
        t_error local_result;
        result = 0;

        /* The hil_write operation is not supported by this card. Write final outputs for each channel type */
        if (num_final_analog_outputs > 0) {
          local_result = hil_write_analog(STP_CTL_DW.HILInitialize_Card,
            STP_CTL_P.HILInitialize_AOChannels, num_final_analog_outputs,
            STP_CTL_P.HILInitialize_AOFinal);
          if (local_result < 0) {
            result = local_result;
          }
        }

        if (num_final_pwm_outputs > 0) {
          local_result = hil_write_pwm(STP_CTL_DW.HILInitialize_Card,
            &STP_CTL_P.HILInitialize_POChannels, num_final_pwm_outputs,
            &STP_CTL_P.HILInitialize_POFinal);
          if (local_result < 0) {
            result = local_result;
          }
        }

        if (num_final_digital_outputs > 0) {
          local_result = hil_write_digital(STP_CTL_DW.HILInitialize_Card,
            STP_CTL_P.HILInitialize_DOChannels, num_final_digital_outputs,
            (t_boolean *) &STP_CTL_DW.HILInitialize_DOBits[0]);
          if (local_result < 0) {
            result = local_result;
          }
        }

        if (result < 0) {
          msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
            (_rt_error_message));
          rtmSetErrorStatus(STP_CTL_M, _rt_error_message);
        }
      }
    }

    hil_task_delete_all(STP_CTL_DW.HILInitialize_Card);
    hil_monitor_delete_all(STP_CTL_DW.HILInitialize_Card);
    hil_close(STP_CTL_DW.HILInitialize_Card);
    STP_CTL_DW.HILInitialize_Card = NULL;
  }

  /* Terminate for S-Function (hil_initialize_block): '<Root>/HIL Initialize1' */

  /* S-Function Block: STP_CTL/HIL Initialize1 (hil_initialize_block) */
  {
    hil_task_stop_all(STP_CTL_DW.HILInitialize1_Card);
    hil_monitor_stop_all(STP_CTL_DW.HILInitialize1_Card);
    hil_task_delete_all(STP_CTL_DW.HILInitialize1_Card);
    hil_monitor_delete_all(STP_CTL_DW.HILInitialize1_Card);
    hil_close(STP_CTL_DW.HILInitialize1_Card);
    STP_CTL_DW.HILInitialize1_Card = NULL;
  }

  /* Terminate for ToFile: '<S5>/To File' */
  {
    FILE *fp = (FILE *) STP_CTL_DW.ToFile_PWORK.FilePtr;
    if (fp != (NULL)) {
      char fileName[509] = "AGPI_Voltage_V.mat";
      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M, "Error closing MAT-file AGPI_Voltage_V.mat");
        return;
      }

      if ((fp = fopen(fileName, "r+b")) == (NULL)) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error reopening MAT-file AGPI_Voltage_V.mat");
        return;
      }

      if (rt_WriteMat4FileHeader(fp, 1 + 1, STP_CTL_DW.ToFile_IWORK.Count, "ans"))
      {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error writing header for ans to MAT-file AGPI_Voltage_V.mat");
      }

      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M, "Error closing MAT-file AGPI_Voltage_V.mat");
        return;
      }

      STP_CTL_DW.ToFile_PWORK.FilePtr = (NULL);
    }
  }

  /* Terminate for ToFile: '<S3>/Saving Torques' */
  {
    FILE *fp = (FILE *) STP_CTL_DW.SavingTorques_PWORK.FilePtr;
    if (fp != (NULL)) {
      char fileName[509] = "Torques_Nm.mat";
      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M, "Error closing MAT-file Torques_Nm.mat");
        return;
      }

      if ((fp = fopen(fileName, "r+b")) == (NULL)) {
        rtmSetErrorStatus(STP_CTL_M, "Error reopening MAT-file Torques_Nm.mat");
        return;
      }

      if (rt_WriteMat4FileHeader(fp, 3 + 1, STP_CTL_DW.SavingTorques_IWORK.Count,
           "ans")) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error writing header for ans to MAT-file Torques_Nm.mat");
      }

      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M, "Error closing MAT-file Torques_Nm.mat");
        return;
      }

      STP_CTL_DW.SavingTorques_PWORK.FilePtr = (NULL);
    }
  }

  /* Terminate for ToFile: '<S3>/Saving Torques1' */
  {
    FILE *fp = (FILE *) STP_CTL_DW.SavingTorques1_PWORK.FilePtr;
    if (fp != (NULL)) {
      char fileName[509] = "Forces_N.mat";
      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M, "Error closing MAT-file Forces_N.mat");
        return;
      }

      if ((fp = fopen(fileName, "r+b")) == (NULL)) {
        rtmSetErrorStatus(STP_CTL_M, "Error reopening MAT-file Forces_N.mat");
        return;
      }

      if (rt_WriteMat4FileHeader(fp, 3 + 1,
           STP_CTL_DW.SavingTorques1_IWORK.Count, "ans")) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error writing header for ans to MAT-file Forces_N.mat");
      }

      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M, "Error closing MAT-file Forces_N.mat");
        return;
      }

      STP_CTL_DW.SavingTorques1_PWORK.FilePtr = (NULL);
    }
  }

  /* Terminate for ToFile: '<S4>/Saving Torques1' */
  {
    FILE *fp = (FILE *) STP_CTL_DW.SavingTorques1_PWORK_p.FilePtr;
    if (fp != (NULL)) {
      char fileName[509] = "StepperEncoder_raw.mat";
      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error closing MAT-file StepperEncoder_raw.mat");
        return;
      }

      if ((fp = fopen(fileName, "r+b")) == (NULL)) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error reopening MAT-file StepperEncoder_raw.mat");
        return;
      }

      if (rt_WriteMat4FileHeader(fp, 1 + 1,
           STP_CTL_DW.SavingTorques1_IWORK_o.Count, "ans")) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error writing header for ans to MAT-file StepperEncoder_raw.mat");
      }

      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error closing MAT-file StepperEncoder_raw.mat");
        return;
      }

      STP_CTL_DW.SavingTorques1_PWORK_p.FilePtr = (NULL);
    }
  }

  /* Terminate for ToFile: '<S4>/Saving Torques2' */
  {
    FILE *fp = (FILE *) STP_CTL_DW.SavingTorques2_PWORK.FilePtr;
    if (fp != (NULL)) {
      char fileName[509] = "StepperEncoder_rad.mat";
      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error closing MAT-file StepperEncoder_rad.mat");
        return;
      }

      if ((fp = fopen(fileName, "r+b")) == (NULL)) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error reopening MAT-file StepperEncoder_rad.mat");
        return;
      }

      if (rt_WriteMat4FileHeader(fp, 1 + 1,
           STP_CTL_DW.SavingTorques2_IWORK.Count, "ans")) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error writing header for ans to MAT-file StepperEncoder_rad.mat");
      }

      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error closing MAT-file StepperEncoder_rad.mat");
        return;
      }

      STP_CTL_DW.SavingTorques2_PWORK.FilePtr = (NULL);
    }
  }

  /* Terminate for ToFile: '<S4>/Saving Torques3' */
  {
    FILE *fp = (FILE *) STP_CTL_DW.SavingTorques3_PWORK.FilePtr;
    if (fp != (NULL)) {
      char fileName[509] = "StepperVelocity_rads.mat";
      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error closing MAT-file StepperVelocity_rads.mat");
        return;
      }

      if ((fp = fopen(fileName, "r+b")) == (NULL)) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error reopening MAT-file StepperVelocity_rads.mat");
        return;
      }

      if (rt_WriteMat4FileHeader(fp, 1 + 1,
           STP_CTL_DW.SavingTorques3_IWORK.Count, "ans")) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error writing header for ans to MAT-file StepperVelocity_rads.mat");
      }

      if (fclose(fp) == EOF) {
        rtmSetErrorStatus(STP_CTL_M,
                          "Error closing MAT-file StepperVelocity_rads.mat");
        return;
      }

      STP_CTL_DW.SavingTorques3_PWORK.FilePtr = (NULL);
    }
  }
}

/*========================================================================*
 * Start of Classic call interface                                        *
 *========================================================================*/
void MdlOutputs(int_T tid)
{
  STP_CTL_output();
  UNUSED_PARAMETER(tid);
}

void MdlUpdate(int_T tid)
{
  STP_CTL_update();
  UNUSED_PARAMETER(tid);
}

void MdlInitializeSizes(void)
{
}

void MdlInitializeSampleTimes(void)
{
}

void MdlInitialize(void)
{
}

void MdlStart(void)
{
  STP_CTL_initialize();
}

void MdlTerminate(void)
{
  STP_CTL_terminate();
}

/* Registration function */
RT_MODEL_STP_CTL_T *STP_CTL(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize real-time model */
  (void) memset((void *)STP_CTL_M, 0,
                sizeof(RT_MODEL_STP_CTL_T));

  /* Initialize timing info */
  {
    int_T *mdlTsMap = STP_CTL_M->Timing.sampleTimeTaskIDArray;
    mdlTsMap[0] = 0;
    STP_CTL_M->Timing.sampleTimeTaskIDPtr = (&mdlTsMap[0]);
    STP_CTL_M->Timing.sampleTimes = (&STP_CTL_M->Timing.sampleTimesArray[0]);
    STP_CTL_M->Timing.offsetTimes = (&STP_CTL_M->Timing.offsetTimesArray[0]);

    /* task periods */
    STP_CTL_M->Timing.sampleTimes[0] = (0.001);

    /* task offsets */
    STP_CTL_M->Timing.offsetTimes[0] = (0.0);
  }

  rtmSetTPtr(STP_CTL_M, &STP_CTL_M->Timing.tArray[0]);

  {
    int_T *mdlSampleHits = STP_CTL_M->Timing.sampleHitArray;
    mdlSampleHits[0] = 1;
    STP_CTL_M->Timing.sampleHits = (&mdlSampleHits[0]);
  }

  rtmSetTFinal(STP_CTL_M, -1);
  STP_CTL_M->Timing.stepSize0 = 0.001;

  /* External mode info */
  STP_CTL_M->Sizes.checksums[0] = (2874942319U);
  STP_CTL_M->Sizes.checksums[1] = (796660289U);
  STP_CTL_M->Sizes.checksums[2] = (3575346826U);
  STP_CTL_M->Sizes.checksums[3] = (601804190U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[14];
    STP_CTL_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    systemRan[2] = &rtAlwaysEnabled;
    systemRan[3] = &rtAlwaysEnabled;
    systemRan[4] = &rtAlwaysEnabled;
    systemRan[5] = &rtAlwaysEnabled;
    systemRan[6] = &rtAlwaysEnabled;
    systemRan[7] = &rtAlwaysEnabled;
    systemRan[8] = &rtAlwaysEnabled;
    systemRan[9] = &rtAlwaysEnabled;
    systemRan[10] = &rtAlwaysEnabled;
    systemRan[11] = &rtAlwaysEnabled;
    systemRan[12] = &rtAlwaysEnabled;
    systemRan[13] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(STP_CTL_M->extModeInfo,
      &STP_CTL_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(STP_CTL_M->extModeInfo, STP_CTL_M->Sizes.checksums);
    rteiSetTPtr(STP_CTL_M->extModeInfo, rtmGetTPtr(STP_CTL_M));
  }

  STP_CTL_M->solverInfoPtr = (&STP_CTL_M->solverInfo);
  STP_CTL_M->Timing.stepSize = (0.001);
  rtsiSetFixedStepSize(&STP_CTL_M->solverInfo, 0.001);
  rtsiSetSolverMode(&STP_CTL_M->solverInfo, SOLVER_MODE_SINGLETASKING);

  /* block I/O */
  STP_CTL_M->blockIO = ((void *) &STP_CTL_B);
  (void) memset(((void *) &STP_CTL_B), 0,
                sizeof(B_STP_CTL_T));

  /* parameters */
  STP_CTL_M->defaultParam = ((real_T *)&STP_CTL_P);

  /* states (dwork) */
  STP_CTL_M->dwork = ((void *) &STP_CTL_DW);
  (void) memset((void *)&STP_CTL_DW, 0,
                sizeof(DW_STP_CTL_T));

  /* data type transition information */
  {
    static DataTypeTransInfo dtInfo;
    (void) memset((char_T *) &dtInfo, 0,
                  sizeof(dtInfo));
    STP_CTL_M->SpecialInfo.mappingInfo = (&dtInfo);
    dtInfo.numDataTypes = 15;
    dtInfo.dataTypeSizes = &rtDataTypeSizes[0];
    dtInfo.dataTypeNames = &rtDataTypeNames[0];

    /* Block I/O transition table */
    dtInfo.BTransTable = &rtBTransTable;

    /* Parameters transition table */
    dtInfo.PTransTable = &rtPTransTable;
  }

  /* Initialize Sizes */
  STP_CTL_M->Sizes.numContStates = (0);/* Number of continuous states */
  STP_CTL_M->Sizes.numY = (0);         /* Number of model outputs */
  STP_CTL_M->Sizes.numU = (0);         /* Number of model inputs */
  STP_CTL_M->Sizes.sysDirFeedThru = (0);/* The model is not direct feedthrough */
  STP_CTL_M->Sizes.numSampTimes = (1); /* Number of sample times */
  STP_CTL_M->Sizes.numBlocks = (88);   /* Number of blocks */
  STP_CTL_M->Sizes.numBlockIO = (19);  /* Number of block outputs */
  STP_CTL_M->Sizes.numBlockPrms = (20193);/* Sum of parameter "widths" */
  return STP_CTL_M;
}

/*========================================================================*
 * End of Classic call interface                                          *
 *========================================================================*/
