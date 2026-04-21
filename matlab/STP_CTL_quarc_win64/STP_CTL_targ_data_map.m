  function targMap = targDataMap(),

  ;%***********************
  ;% Create Parameter Map *
  ;%***********************
      
    nTotData      = 0; %add to this count as we go
    nTotSects     = 7;
    sectIdxOffset = 0;
    
    ;%
    ;% Define dummy sections & preallocate arrays
    ;%
    dumSection.nData = -1;  
    dumSection.data  = [];
    
    dumData.logicalSrcIdx = -1;
    dumData.dtTransOffset = -1;
    
    ;%
    ;% Init/prealloc paramMap
    ;%
    paramMap.nSections           = nTotSects;
    paramMap.sectIdxOffset       = sectIdxOffset;
      paramMap.sections(nTotSects) = dumSection; %prealloc
    paramMap.nTotData            = -1;
    
    ;%
    ;% Auto data (STP_CTL_P)
    ;%
      section.nData     = 5;
      section.data(5)  = dumData; %prealloc
      
	  ;% STP_CTL_P.tau_lut
	  section.data(1).logicalSrcIdx = 0;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.theta_lut
	  section.data(2).logicalSrcIdx = 1;
	  section.data(2).dtTransOffset = 10000;
	
	  ;% STP_CTL_P.PIDController_InitialConditionF
	  section.data(3).logicalSrcIdx = 2;
	  section.data(3).dtTransOffset = 20000;
	
	  ;% STP_CTL_P.DiscreteSecondOrderLowPassFilte
	  section.data(4).logicalSrcIdx = 3;
	  section.data(4).dtTransOffset = 20001;
	
	  ;% STP_CTL_P.DiscreteSecondOrderLowPassFil_o
	  section.data(5).logicalSrcIdx = 4;
	  section.data(5).dtTransOffset = 20002;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(1) = section;
      clear section
      
      section.nData     = 3;
      section.data(3)  = dumData; %prealloc
      
	  ;% STP_CTL_P.HILReadEncoder_channels
	  section.data(1).logicalSrcIdx = 5;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.ReadFTNano25_channels
	  section.data(2).logicalSrcIdx = 6;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_P.HILWriteAnalog_channels
	  section.data(3).logicalSrcIdx = 7;
	  section.data(3).dtTransOffset = 7;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(2) = section;
      clear section
      
      section.nData     = 52;
      section.data(52)  = dumData; %prealloc
      
	  ;% STP_CTL_P.Constant4_Value
	  section.data(1).logicalSrcIdx = 8;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.Constant7_Value
	  section.data(2).logicalSrcIdx = 9;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_P.Constant6_Value
	  section.data(3).logicalSrcIdx = 10;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_P.Constant1_Value
	  section.data(4).logicalSrcIdx = 11;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_P.ZeroTorqueVoltage_Value
	  section.data(5).logicalSrcIdx = 12;
	  section.data(5).dtTransOffset = 4;
	
	  ;% STP_CTL_P.NoPD_Value
	  section.data(6).logicalSrcIdx = 13;
	  section.data(6).dtTransOffset = 5;
	
	  ;% STP_CTL_P.TuneGain1_Gain
	  section.data(7).logicalSrcIdx = 14;
	  section.data(7).dtTransOffset = 6;
	
	  ;% STP_CTL_P._Value
	  section.data(8).logicalSrcIdx = 15;
	  section.data(8).dtTransOffset = 7;
	
	  ;% STP_CTL_P.VoltageCenterV_Value
	  section.data(9).logicalSrcIdx = 16;
	  section.data(9).dtTransOffset = 8;
	
	  ;% STP_CTL_P.HILInitialize_OOTerminate
	  section.data(10).logicalSrcIdx = 17;
	  section.data(10).dtTransOffset = 9;
	
	  ;% STP_CTL_P.HILInitialize_OOExit
	  section.data(11).logicalSrcIdx = 18;
	  section.data(11).dtTransOffset = 10;
	
	  ;% STP_CTL_P.HILInitialize_OOStart
	  section.data(12).logicalSrcIdx = 19;
	  section.data(12).dtTransOffset = 11;
	
	  ;% STP_CTL_P.HILInitialize_OOEnter
	  section.data(13).logicalSrcIdx = 20;
	  section.data(13).dtTransOffset = 12;
	
	  ;% STP_CTL_P.HILInitialize_AOFinal
	  section.data(14).logicalSrcIdx = 21;
	  section.data(14).dtTransOffset = 13;
	
	  ;% STP_CTL_P.HILInitialize_POFinal
	  section.data(15).logicalSrcIdx = 22;
	  section.data(15).dtTransOffset = 15;
	
	  ;% STP_CTL_P.HILInitialize_AIHigh
	  section.data(16).logicalSrcIdx = 23;
	  section.data(16).dtTransOffset = 16;
	
	  ;% STP_CTL_P.HILInitialize_AILow
	  section.data(17).logicalSrcIdx = 24;
	  section.data(17).dtTransOffset = 17;
	
	  ;% STP_CTL_P.HILInitialize_AOHigh
	  section.data(18).logicalSrcIdx = 25;
	  section.data(18).dtTransOffset = 18;
	
	  ;% STP_CTL_P.HILInitialize_AOLow
	  section.data(19).logicalSrcIdx = 26;
	  section.data(19).dtTransOffset = 20;
	
	  ;% STP_CTL_P.HILInitialize_AOInitial
	  section.data(20).logicalSrcIdx = 27;
	  section.data(20).dtTransOffset = 22;
	
	  ;% STP_CTL_P.HILInitialize_AOWatchdog
	  section.data(21).logicalSrcIdx = 28;
	  section.data(21).dtTransOffset = 24;
	
	  ;% STP_CTL_P.HILInitialize_EIFrequency
	  section.data(22).logicalSrcIdx = 29;
	  section.data(22).dtTransOffset = 25;
	
	  ;% STP_CTL_P.HILInitialize_POFrequency
	  section.data(23).logicalSrcIdx = 30;
	  section.data(23).dtTransOffset = 26;
	
	  ;% STP_CTL_P.HILInitialize_POInitial
	  section.data(24).logicalSrcIdx = 31;
	  section.data(24).dtTransOffset = 27;
	
	  ;% STP_CTL_P.HILInitialize1_OOTerminate
	  section.data(25).logicalSrcIdx = 32;
	  section.data(25).dtTransOffset = 28;
	
	  ;% STP_CTL_P.HILInitialize1_OOExit
	  section.data(26).logicalSrcIdx = 33;
	  section.data(26).dtTransOffset = 29;
	
	  ;% STP_CTL_P.HILInitialize1_OOStart
	  section.data(27).logicalSrcIdx = 34;
	  section.data(27).dtTransOffset = 30;
	
	  ;% STP_CTL_P.HILInitialize1_OOEnter
	  section.data(28).logicalSrcIdx = 35;
	  section.data(28).dtTransOffset = 31;
	
	  ;% STP_CTL_P.HILInitialize1_POFinal
	  section.data(29).logicalSrcIdx = 36;
	  section.data(29).dtTransOffset = 32;
	
	  ;% STP_CTL_P.HILInitialize1_AIHigh
	  section.data(30).logicalSrcIdx = 37;
	  section.data(30).dtTransOffset = 33;
	
	  ;% STP_CTL_P.HILInitialize1_AILow
	  section.data(31).logicalSrcIdx = 38;
	  section.data(31).dtTransOffset = 34;
	
	  ;% STP_CTL_P.HILInitialize1_POFrequency
	  section.data(32).logicalSrcIdx = 39;
	  section.data(32).dtTransOffset = 35;
	
	  ;% STP_CTL_P.HILInitialize1_POInitial
	  section.data(33).logicalSrcIdx = 40;
	  section.data(33).dtTransOffset = 36;
	
	  ;% STP_CTL_P.Constant3_Value
	  section.data(34).logicalSrcIdx = 41;
	  section.data(34).dtTransOffset = 37;
	
	  ;% STP_CTL_P.SampleTime_Value
	  section.data(35).logicalSrcIdx = 42;
	  section.data(35).dtTransOffset = 38;
	
	  ;% STP_CTL_P.Constant_Value
	  section.data(36).logicalSrcIdx = 43;
	  section.data(36).dtTransOffset = 39;
	
	  ;% STP_CTL_P.TuneGain_Gain
	  section.data(37).logicalSrcIdx = 44;
	  section.data(37).dtTransOffset = 40;
	
	  ;% STP_CTL_P.FreeSpaceTorqueNm_Value
	  section.data(38).logicalSrcIdx = 45;
	  section.data(38).dtTransOffset = 41;
	
	  ;% STP_CTL_P.StepperControllerP_Value
	  section.data(39).logicalSrcIdx = 46;
	  section.data(39).dtTransOffset = 42;
	
	  ;% STP_CTL_P.StepperControllerD_Value
	  section.data(40).logicalSrcIdx = 47;
	  section.data(40).dtTransOffset = 43;
	
	  ;% STP_CTL_P.Filter_gainval
	  section.data(41).logicalSrcIdx = 48;
	  section.data(41).dtTransOffset = 44;
	
	  ;% STP_CTL_P.StepperControllerDerivativeFilt
	  section.data(42).logicalSrcIdx = 49;
	  section.data(42).dtTransOffset = 45;
	
	  ;% STP_CTL_P.x0_Value
	  section.data(43).logicalSrcIdx = 50;
	  section.data(43).dtTransOffset = 46;
	
	  ;% STP_CTL_P.DiscreteTimeIntegrator1_gainval
	  section.data(44).logicalSrcIdx = 51;
	  section.data(44).dtTransOffset = 47;
	
	  ;% STP_CTL_P.Constant2_Value
	  section.data(45).logicalSrcIdx = 52;
	  section.data(45).dtTransOffset = 48;
	
	  ;% STP_CTL_P.OverrotationWatchdog_Threshold
	  section.data(46).logicalSrcIdx = 53;
	  section.data(46).dtTransOffset = 49;
	
	  ;% STP_CTL_P.Switch_Threshold
	  section.data(47).logicalSrcIdx = 54;
	  section.data(47).dtTransOffset = 50;
	
	  ;% STP_CTL_P.DriverProtection_UpperSat
	  section.data(48).logicalSrcIdx = 55;
	  section.data(48).dtTransOffset = 51;
	
	  ;% STP_CTL_P.DriverProtection_LowerSat
	  section.data(49).logicalSrcIdx = 56;
	  section.data(49).dtTransOffset = 52;
	
	  ;% STP_CTL_P.Constant_Value_c
	  section.data(50).logicalSrcIdx = 57;
	  section.data(50).dtTransOffset = 53;
	
	  ;% STP_CTL_P.DiscreteTimeIntegrator_gainval
	  section.data(51).logicalSrcIdx = 58;
	  section.data(51).dtTransOffset = 54;
	
	  ;% STP_CTL_P.DiscreteTimeIntegrator_IC
	  section.data(52).logicalSrcIdx = 59;
	  section.data(52).dtTransOffset = 55;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(3) = section;
      clear section
      
      section.nData     = 7;
      section.data(7)  = dumData; %prealloc
      
	  ;% STP_CTL_P.HILInitialize_CKChannels
	  section.data(1).logicalSrcIdx = 60;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.HILInitialize_CKModes
	  section.data(2).logicalSrcIdx = 61;
	  section.data(2).dtTransOffset = 2;
	
	  ;% STP_CTL_P.HILInitialize_DOWatchdog
	  section.data(3).logicalSrcIdx = 62;
	  section.data(3).dtTransOffset = 4;
	
	  ;% STP_CTL_P.HILInitialize_EIInitial
	  section.data(4).logicalSrcIdx = 63;
	  section.data(4).dtTransOffset = 5;
	
	  ;% STP_CTL_P.HILInitialize_POModes
	  section.data(5).logicalSrcIdx = 64;
	  section.data(5).dtTransOffset = 6;
	
	  ;% STP_CTL_P.HILInitialize1_EIInitial
	  section.data(6).logicalSrcIdx = 65;
	  section.data(6).dtTransOffset = 7;
	
	  ;% STP_CTL_P.HILInitialize1_POModes
	  section.data(7).logicalSrcIdx = 66;
	  section.data(7).dtTransOffset = 8;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(4) = section;
      clear section
      
      section.nData     = 8;
      section.data(8)  = dumData; %prealloc
      
	  ;% STP_CTL_P.HILInitialize_AIChannels
	  section.data(1).logicalSrcIdx = 67;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.HILInitialize_AOChannels
	  section.data(2).logicalSrcIdx = 68;
	  section.data(2).dtTransOffset = 8;
	
	  ;% STP_CTL_P.HILInitialize_DOChannels
	  section.data(3).logicalSrcIdx = 69;
	  section.data(3).dtTransOffset = 10;
	
	  ;% STP_CTL_P.HILInitialize_EIChannels
	  section.data(4).logicalSrcIdx = 70;
	  section.data(4).dtTransOffset = 12;
	
	  ;% STP_CTL_P.HILInitialize_EIQuadrature
	  section.data(5).logicalSrcIdx = 71;
	  section.data(5).dtTransOffset = 20;
	
	  ;% STP_CTL_P.HILInitialize_POChannels
	  section.data(6).logicalSrcIdx = 72;
	  section.data(6).dtTransOffset = 21;
	
	  ;% STP_CTL_P.HILInitialize1_AIChannels
	  section.data(7).logicalSrcIdx = 73;
	  section.data(7).dtTransOffset = 22;
	
	  ;% STP_CTL_P.HILInitialize1_EIQuadrature
	  section.data(8).logicalSrcIdx = 74;
	  section.data(8).dtTransOffset = 38;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(5) = section;
      clear section
      
      section.nData     = 73;
      section.data(73)  = dumData; %prealloc
      
	  ;% STP_CTL_P.HILInitialize_Active
	  section.data(1).logicalSrcIdx = 75;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.HILInitialize_AOTerminate
	  section.data(2).logicalSrcIdx = 76;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_P.HILInitialize_AOExit
	  section.data(3).logicalSrcIdx = 77;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_P.HILInitialize_DOTerminate
	  section.data(4).logicalSrcIdx = 78;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_P.HILInitialize_DOExit
	  section.data(5).logicalSrcIdx = 79;
	  section.data(5).dtTransOffset = 4;
	
	  ;% STP_CTL_P.HILInitialize_POTerminate
	  section.data(6).logicalSrcIdx = 80;
	  section.data(6).dtTransOffset = 5;
	
	  ;% STP_CTL_P.HILInitialize_POExit
	  section.data(7).logicalSrcIdx = 81;
	  section.data(7).dtTransOffset = 6;
	
	  ;% STP_CTL_P.HILInitialize_CKPStart
	  section.data(8).logicalSrcIdx = 82;
	  section.data(8).dtTransOffset = 7;
	
	  ;% STP_CTL_P.HILInitialize_CKPEnter
	  section.data(9).logicalSrcIdx = 83;
	  section.data(9).dtTransOffset = 8;
	
	  ;% STP_CTL_P.HILInitialize_CKStart
	  section.data(10).logicalSrcIdx = 84;
	  section.data(10).dtTransOffset = 9;
	
	  ;% STP_CTL_P.HILInitialize_CKEnter
	  section.data(11).logicalSrcIdx = 85;
	  section.data(11).dtTransOffset = 10;
	
	  ;% STP_CTL_P.HILInitialize_AIPStart
	  section.data(12).logicalSrcIdx = 86;
	  section.data(12).dtTransOffset = 11;
	
	  ;% STP_CTL_P.HILInitialize_AIPEnter
	  section.data(13).logicalSrcIdx = 87;
	  section.data(13).dtTransOffset = 12;
	
	  ;% STP_CTL_P.HILInitialize_AOPStart
	  section.data(14).logicalSrcIdx = 88;
	  section.data(14).dtTransOffset = 13;
	
	  ;% STP_CTL_P.HILInitialize_AOPEnter
	  section.data(15).logicalSrcIdx = 89;
	  section.data(15).dtTransOffset = 14;
	
	  ;% STP_CTL_P.HILInitialize_AOStart
	  section.data(16).logicalSrcIdx = 90;
	  section.data(16).dtTransOffset = 15;
	
	  ;% STP_CTL_P.HILInitialize_AOEnter
	  section.data(17).logicalSrcIdx = 91;
	  section.data(17).dtTransOffset = 16;
	
	  ;% STP_CTL_P.HILInitialize_AOReset
	  section.data(18).logicalSrcIdx = 92;
	  section.data(18).dtTransOffset = 17;
	
	  ;% STP_CTL_P.HILInitialize_DOPStart
	  section.data(19).logicalSrcIdx = 93;
	  section.data(19).dtTransOffset = 18;
	
	  ;% STP_CTL_P.HILInitialize_DOPEnter
	  section.data(20).logicalSrcIdx = 94;
	  section.data(20).dtTransOffset = 19;
	
	  ;% STP_CTL_P.HILInitialize_DOStart
	  section.data(21).logicalSrcIdx = 95;
	  section.data(21).dtTransOffset = 20;
	
	  ;% STP_CTL_P.HILInitialize_DOEnter
	  section.data(22).logicalSrcIdx = 96;
	  section.data(22).dtTransOffset = 21;
	
	  ;% STP_CTL_P.HILInitialize_DOReset
	  section.data(23).logicalSrcIdx = 97;
	  section.data(23).dtTransOffset = 22;
	
	  ;% STP_CTL_P.HILInitialize_EIPStart
	  section.data(24).logicalSrcIdx = 98;
	  section.data(24).dtTransOffset = 23;
	
	  ;% STP_CTL_P.HILInitialize_EIPEnter
	  section.data(25).logicalSrcIdx = 99;
	  section.data(25).dtTransOffset = 24;
	
	  ;% STP_CTL_P.HILInitialize_EIStart
	  section.data(26).logicalSrcIdx = 100;
	  section.data(26).dtTransOffset = 25;
	
	  ;% STP_CTL_P.HILInitialize_EIEnter
	  section.data(27).logicalSrcIdx = 101;
	  section.data(27).dtTransOffset = 26;
	
	  ;% STP_CTL_P.HILInitialize_POPStart
	  section.data(28).logicalSrcIdx = 102;
	  section.data(28).dtTransOffset = 27;
	
	  ;% STP_CTL_P.HILInitialize_POPEnter
	  section.data(29).logicalSrcIdx = 103;
	  section.data(29).dtTransOffset = 28;
	
	  ;% STP_CTL_P.HILInitialize_POStart
	  section.data(30).logicalSrcIdx = 104;
	  section.data(30).dtTransOffset = 29;
	
	  ;% STP_CTL_P.HILInitialize_POEnter
	  section.data(31).logicalSrcIdx = 105;
	  section.data(31).dtTransOffset = 30;
	
	  ;% STP_CTL_P.HILInitialize_POReset
	  section.data(32).logicalSrcIdx = 106;
	  section.data(32).dtTransOffset = 31;
	
	  ;% STP_CTL_P.HILInitialize_OOReset
	  section.data(33).logicalSrcIdx = 107;
	  section.data(33).dtTransOffset = 32;
	
	  ;% STP_CTL_P.HILInitialize_DOFinal
	  section.data(34).logicalSrcIdx = 108;
	  section.data(34).dtTransOffset = 33;
	
	  ;% STP_CTL_P.HILInitialize_DOInitial
	  section.data(35).logicalSrcIdx = 109;
	  section.data(35).dtTransOffset = 34;
	
	  ;% STP_CTL_P.HILInitialize1_Active
	  section.data(36).logicalSrcIdx = 110;
	  section.data(36).dtTransOffset = 35;
	
	  ;% STP_CTL_P.HILInitialize1_AOTerminate
	  section.data(37).logicalSrcIdx = 111;
	  section.data(37).dtTransOffset = 36;
	
	  ;% STP_CTL_P.HILInitialize1_AOExit
	  section.data(38).logicalSrcIdx = 112;
	  section.data(38).dtTransOffset = 37;
	
	  ;% STP_CTL_P.HILInitialize1_DOTerminate
	  section.data(39).logicalSrcIdx = 113;
	  section.data(39).dtTransOffset = 38;
	
	  ;% STP_CTL_P.HILInitialize1_DOExit
	  section.data(40).logicalSrcIdx = 114;
	  section.data(40).dtTransOffset = 39;
	
	  ;% STP_CTL_P.HILInitialize1_POTerminate
	  section.data(41).logicalSrcIdx = 115;
	  section.data(41).dtTransOffset = 40;
	
	  ;% STP_CTL_P.HILInitialize1_POExit
	  section.data(42).logicalSrcIdx = 116;
	  section.data(42).dtTransOffset = 41;
	
	  ;% STP_CTL_P.HILInitialize1_CKPStart
	  section.data(43).logicalSrcIdx = 117;
	  section.data(43).dtTransOffset = 42;
	
	  ;% STP_CTL_P.HILInitialize1_CKPEnter
	  section.data(44).logicalSrcIdx = 118;
	  section.data(44).dtTransOffset = 43;
	
	  ;% STP_CTL_P.HILInitialize1_CKStart
	  section.data(45).logicalSrcIdx = 119;
	  section.data(45).dtTransOffset = 44;
	
	  ;% STP_CTL_P.HILInitialize1_CKEnter
	  section.data(46).logicalSrcIdx = 120;
	  section.data(46).dtTransOffset = 45;
	
	  ;% STP_CTL_P.HILInitialize1_AIPStart
	  section.data(47).logicalSrcIdx = 121;
	  section.data(47).dtTransOffset = 46;
	
	  ;% STP_CTL_P.HILInitialize1_AIPEnter
	  section.data(48).logicalSrcIdx = 122;
	  section.data(48).dtTransOffset = 47;
	
	  ;% STP_CTL_P.HILInitialize1_AOPStart
	  section.data(49).logicalSrcIdx = 123;
	  section.data(49).dtTransOffset = 48;
	
	  ;% STP_CTL_P.HILInitialize1_AOPEnter
	  section.data(50).logicalSrcIdx = 124;
	  section.data(50).dtTransOffset = 49;
	
	  ;% STP_CTL_P.HILInitialize1_AOStart
	  section.data(51).logicalSrcIdx = 125;
	  section.data(51).dtTransOffset = 50;
	
	  ;% STP_CTL_P.HILInitialize1_AOEnter
	  section.data(52).logicalSrcIdx = 126;
	  section.data(52).dtTransOffset = 51;
	
	  ;% STP_CTL_P.HILInitialize1_AOReset
	  section.data(53).logicalSrcIdx = 127;
	  section.data(53).dtTransOffset = 52;
	
	  ;% STP_CTL_P.HILInitialize1_DOPStart
	  section.data(54).logicalSrcIdx = 128;
	  section.data(54).dtTransOffset = 53;
	
	  ;% STP_CTL_P.HILInitialize1_DOPEnter
	  section.data(55).logicalSrcIdx = 129;
	  section.data(55).dtTransOffset = 54;
	
	  ;% STP_CTL_P.HILInitialize1_DOStart
	  section.data(56).logicalSrcIdx = 130;
	  section.data(56).dtTransOffset = 55;
	
	  ;% STP_CTL_P.HILInitialize1_DOEnter
	  section.data(57).logicalSrcIdx = 131;
	  section.data(57).dtTransOffset = 56;
	
	  ;% STP_CTL_P.HILInitialize1_DOReset
	  section.data(58).logicalSrcIdx = 132;
	  section.data(58).dtTransOffset = 57;
	
	  ;% STP_CTL_P.HILInitialize1_EIPStart
	  section.data(59).logicalSrcIdx = 133;
	  section.data(59).dtTransOffset = 58;
	
	  ;% STP_CTL_P.HILInitialize1_EIPEnter
	  section.data(60).logicalSrcIdx = 134;
	  section.data(60).dtTransOffset = 59;
	
	  ;% STP_CTL_P.HILInitialize1_EIStart
	  section.data(61).logicalSrcIdx = 135;
	  section.data(61).dtTransOffset = 60;
	
	  ;% STP_CTL_P.HILInitialize1_EIEnter
	  section.data(62).logicalSrcIdx = 136;
	  section.data(62).dtTransOffset = 61;
	
	  ;% STP_CTL_P.HILInitialize1_POPStart
	  section.data(63).logicalSrcIdx = 137;
	  section.data(63).dtTransOffset = 62;
	
	  ;% STP_CTL_P.HILInitialize1_POPEnter
	  section.data(64).logicalSrcIdx = 138;
	  section.data(64).dtTransOffset = 63;
	
	  ;% STP_CTL_P.HILInitialize1_POStart
	  section.data(65).logicalSrcIdx = 139;
	  section.data(65).dtTransOffset = 64;
	
	  ;% STP_CTL_P.HILInitialize1_POEnter
	  section.data(66).logicalSrcIdx = 140;
	  section.data(66).dtTransOffset = 65;
	
	  ;% STP_CTL_P.HILInitialize1_POReset
	  section.data(67).logicalSrcIdx = 141;
	  section.data(67).dtTransOffset = 66;
	
	  ;% STP_CTL_P.HILInitialize1_OOReset
	  section.data(68).logicalSrcIdx = 142;
	  section.data(68).dtTransOffset = 67;
	
	  ;% STP_CTL_P.HILInitialize1_DOFinal
	  section.data(69).logicalSrcIdx = 143;
	  section.data(69).dtTransOffset = 68;
	
	  ;% STP_CTL_P.HILInitialize1_DOInitial
	  section.data(70).logicalSrcIdx = 144;
	  section.data(70).dtTransOffset = 69;
	
	  ;% STP_CTL_P.HILReadEncoder_Active
	  section.data(71).logicalSrcIdx = 145;
	  section.data(71).dtTransOffset = 70;
	
	  ;% STP_CTL_P.ReadFTNano25_Active
	  section.data(72).logicalSrcIdx = 146;
	  section.data(72).dtTransOffset = 71;
	
	  ;% STP_CTL_P.HILWriteAnalog_Active
	  section.data(73).logicalSrcIdx = 147;
	  section.data(73).dtTransOffset = 72;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(6) = section;
      clear section
      
      section.nData     = 5;
      section.data(5)  = dumData; %prealloc
      
	  ;% STP_CTL_P.EnableStepper_CurrentSetting
	  section.data(1).logicalSrcIdx = 148;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_P.EnablePD_CurrentSetting
	  section.data(2).logicalSrcIdx = 149;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_P.EnableDetentCompensation_Curren
	  section.data(3).logicalSrcIdx = 150;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_P.ResetZero_CurrentSetting
	  section.data(4).logicalSrcIdx = 151;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_P.UseTorqueReading_CurrentSetting
	  section.data(5).logicalSrcIdx = 152;
	  section.data(5).dtTransOffset = 4;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(7) = section;
      clear section
      
    
      ;%
      ;% Non-auto Data (parameter)
      ;%
    

    ;%
    ;% Add final counts to struct.
    ;%
    paramMap.nTotData = nTotData;
    


  ;%**************************
  ;% Create Block Output Map *
  ;%**************************
      
    nTotData      = 0; %add to this count as we go
    nTotSects     = 1;
    sectIdxOffset = 0;
    
    ;%
    ;% Define dummy sections & preallocate arrays
    ;%
    dumSection.nData = -1;  
    dumSection.data  = [];
    
    dumData.logicalSrcIdx = -1;
    dumData.dtTransOffset = -1;
    
    ;%
    ;% Init/prealloc sigMap
    ;%
    sigMap.nSections           = nTotSects;
    sigMap.sectIdxOffset       = sectIdxOffset;
      sigMap.sections(nTotSects) = dumSection; %prealloc
    sigMap.nTotData            = -1;
    
    ;%
    ;% Auto data (STP_CTL_B)
    ;%
      section.nData     = 19;
      section.data(19)  = dumData; %prealloc
      
	  ;% STP_CTL_B.FFWDTorqueNm
	  section.data(1).logicalSrcIdx = 0;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_B.MeasuredTorqueNm
	  section.data(2).logicalSrcIdx = 1;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_B.NProdOut
	  section.data(3).logicalSrcIdx = 2;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_B.Sum
	  section.data(4).logicalSrcIdx = 3;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_B.x0
	  section.data(5).logicalSrcIdx = 4;
	  section.data(5).dtTransOffset = 4;
	
	  ;% STP_CTL_B.DiscreteTimeIntegrator1
	  section.data(6).logicalSrcIdx = 5;
	  section.data(6).dtTransOffset = 5;
	
	  ;% STP_CTL_B.DriverProtection
	  section.data(7).logicalSrcIdx = 6;
	  section.data(7).dtTransOffset = 6;
	
	  ;% STP_CTL_B.TmpSignalConversionAtSavingTorq
	  section.data(8).logicalSrcIdx = 7;
	  section.data(8).dtTransOffset = 7;
	
	  ;% STP_CTL_B.TmpSignalConversionAtSavingTo_o
	  section.data(9).logicalSrcIdx = 8;
	  section.data(9).dtTransOffset = 10;
	
	  ;% STP_CTL_B.Product
	  section.data(10).logicalSrcIdx = 9;
	  section.data(10).dtTransOffset = 13;
	
	  ;% STP_CTL_B.Product1
	  section.data(11).logicalSrcIdx = 10;
	  section.data(11).dtTransOffset = 14;
	
	  ;% STP_CTL_B.position_rad
	  section.data(12).logicalSrcIdx = 11;
	  section.data(12).dtTransOffset = 15;
	
	  ;% STP_CTL_B.Fx
	  section.data(13).logicalSrcIdx = 12;
	  section.data(13).dtTransOffset = 16;
	
	  ;% STP_CTL_B.Fy
	  section.data(14).logicalSrcIdx = 13;
	  section.data(14).dtTransOffset = 17;
	
	  ;% STP_CTL_B.Fz
	  section.data(15).logicalSrcIdx = 14;
	  section.data(15).dtTransOffset = 18;
	
	  ;% STP_CTL_B.Tx
	  section.data(16).logicalSrcIdx = 15;
	  section.data(16).dtTransOffset = 19;
	
	  ;% STP_CTL_B.Ty
	  section.data(17).logicalSrcIdx = 16;
	  section.data(17).dtTransOffset = 20;
	
	  ;% STP_CTL_B.Tz
	  section.data(18).logicalSrcIdx = 17;
	  section.data(18).dtTransOffset = 21;
	
	  ;% STP_CTL_B.V_offset
	  section.data(19).logicalSrcIdx = 18;
	  section.data(19).dtTransOffset = 22;
	
      nTotData = nTotData + section.nData;
      sigMap.sections(1) = section;
      clear section
      
    
      ;%
      ;% Non-auto Data (signal)
      ;%
    

    ;%
    ;% Add final counts to struct.
    ;%
    sigMap.nTotData = nTotData;
    


  ;%*******************
  ;% Create DWork Map *
  ;%*******************
      
    nTotData      = 0; %add to this count as we go
    nTotSects     = 7;
    sectIdxOffset = 1;
    
    ;%
    ;% Define dummy sections & preallocate arrays
    ;%
    dumSection.nData = -1;  
    dumSection.data  = [];
    
    dumData.logicalSrcIdx = -1;
    dumData.dtTransOffset = -1;
    
    ;%
    ;% Init/prealloc dworkMap
    ;%
    dworkMap.nSections           = nTotSects;
    dworkMap.sectIdxOffset       = sectIdxOffset;
      dworkMap.sections(nTotSects) = dumSection; %prealloc
    dworkMap.nTotData            = -1;
    
    ;%
    ;% Auto data (STP_CTL_DW)
    ;%
      section.nData     = 15;
      section.data(15)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.Filter_DSTATE
	  section.data(1).logicalSrcIdx = 0;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_DW.DiscreteTimeIntegrator1_DSTATE
	  section.data(2).logicalSrcIdx = 1;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_DW.DiscreteTimeIntegrator_DSTATE
	  section.data(3).logicalSrcIdx = 2;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_DW.HILInitialize_AIMinimums
	  section.data(4).logicalSrcIdx = 3;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_DW.HILInitialize_AIMaximums
	  section.data(5).logicalSrcIdx = 4;
	  section.data(5).dtTransOffset = 11;
	
	  ;% STP_CTL_DW.HILInitialize_AOVoltages
	  section.data(6).logicalSrcIdx = 5;
	  section.data(6).dtTransOffset = 19;
	
	  ;% STP_CTL_DW.HILInitialize_FilterFrequency
	  section.data(7).logicalSrcIdx = 6;
	  section.data(7).dtTransOffset = 21;
	
	  ;% STP_CTL_DW.HILInitialize_POSortedFreqs
	  section.data(8).logicalSrcIdx = 7;
	  section.data(8).dtTransOffset = 29;
	
	  ;% STP_CTL_DW.HILInitialize_POValues
	  section.data(9).logicalSrcIdx = 8;
	  section.data(9).dtTransOffset = 30;
	
	  ;% STP_CTL_DW.HILInitialize1_AIMinimums
	  section.data(10).logicalSrcIdx = 9;
	  section.data(10).dtTransOffset = 31;
	
	  ;% STP_CTL_DW.HILInitialize1_AIMaximums
	  section.data(11).logicalSrcIdx = 10;
	  section.data(11).dtTransOffset = 47;
	
	  ;% STP_CTL_DW.lastPosition
	  section.data(12).logicalSrcIdx = 11;
	  section.data(12).dtTransOffset = 63;
	
	  ;% STP_CTL_DW.voltage_zero
	  section.data(13).logicalSrcIdx = 12;
	  section.data(13).dtTransOffset = 64;
	
	  ;% STP_CTL_DW.zero_sum
	  section.data(14).logicalSrcIdx = 13;
	  section.data(14).dtTransOffset = 70;
	
	  ;% STP_CTL_DW.zero_count
	  section.data(15).logicalSrcIdx = 14;
	  section.data(15).dtTransOffset = 76;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(1) = section;
      clear section
      
      section.nData     = 2;
      section.data(2)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.HILInitialize_Card
	  section.data(1).logicalSrcIdx = 15;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_DW.HILInitialize1_Card
	  section.data(2).logicalSrcIdx = 16;
	  section.data(2).dtTransOffset = 1;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(2) = section;
      clear section
      
      section.nData     = 19;
      section.data(19)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.HILReadEncoder_PWORK
	  section.data(1).logicalSrcIdx = 17;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_DW.ReadFTNano25_PWORK
	  section.data(2).logicalSrcIdx = 18;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_DW.CompensationTorqueNm_PWORK.LoggedData
	  section.data(3).logicalSrcIdx = 19;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_DW.DetentCompensationVoltageContri.LoggedData
	  section.data(4).logicalSrcIdx = 20;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_DW.MeasuredTorqueNm_PWORK.LoggedData
	  section.data(5).logicalSrcIdx = 21;
	  section.data(5).dtTransOffset = 4;
	
	  ;% STP_CTL_DW.MotorRotationStats_PWORK.LoggedData
	  section.data(6).logicalSrcIdx = 22;
	  section.data(6).dtTransOffset = 5;
	
	  ;% STP_CTL_DW.ControlVoltage_PWORK.LoggedData
	  section.data(7).logicalSrcIdx = 23;
	  section.data(7).dtTransOffset = 7;
	
	  ;% STP_CTL_DW.HILWriteAnalog_PWORK
	  section.data(8).logicalSrcIdx = 24;
	  section.data(8).dtTransOffset = 8;
	
	  ;% STP_CTL_DW.ToFile_PWORK.FilePtr
	  section.data(9).logicalSrcIdx = 25;
	  section.data(9).dtTransOffset = 9;
	
	  ;% STP_CTL_DW.MeasuredForcesN_PWORK.LoggedData
	  section.data(10).logicalSrcIdx = 26;
	  section.data(10).dtTransOffset = 10;
	
	  ;% STP_CTL_DW.MeasuredTorquesNm_PWORK.LoggedData
	  section.data(11).logicalSrcIdx = 27;
	  section.data(11).dtTransOffset = 11;
	
	  ;% STP_CTL_DW.SavingTorques_PWORK.FilePtr
	  section.data(12).logicalSrcIdx = 28;
	  section.data(12).dtTransOffset = 12;
	
	  ;% STP_CTL_DW.SavingTorques1_PWORK.FilePtr
	  section.data(13).logicalSrcIdx = 29;
	  section.data(13).dtTransOffset = 13;
	
	  ;% STP_CTL_DW.ToWorkspace_PWORK.LoggedData
	  section.data(14).logicalSrcIdx = 30;
	  section.data(14).dtTransOffset = 14;
	
	  ;% STP_CTL_DW.ToWorkspace3_PWORK.LoggedData
	  section.data(15).logicalSrcIdx = 31;
	  section.data(15).dtTransOffset = 15;
	
	  ;% STP_CTL_DW.SavingTorques1_PWORK_p.FilePtr
	  section.data(16).logicalSrcIdx = 32;
	  section.data(16).dtTransOffset = 16;
	
	  ;% STP_CTL_DW.SavingTorques2_PWORK.FilePtr
	  section.data(17).logicalSrcIdx = 33;
	  section.data(17).dtTransOffset = 17;
	
	  ;% STP_CTL_DW.SavingTorques3_PWORK.FilePtr
	  section.data(18).logicalSrcIdx = 34;
	  section.data(18).dtTransOffset = 18;
	
	  ;% STP_CTL_DW.ToWorkspace1_PWORK.LoggedData
	  section.data(19).logicalSrcIdx = 35;
	  section.data(19).dtTransOffset = 19;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(3) = section;
      clear section
      
      section.nData     = 7;
      section.data(7)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.HILInitialize_DOStates
	  section.data(1).logicalSrcIdx = 36;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_DW.HILInitialize_QuadratureModes
	  section.data(2).logicalSrcIdx = 37;
	  section.data(2).dtTransOffset = 2;
	
	  ;% STP_CTL_DW.HILInitialize_InitialEICounts
	  section.data(3).logicalSrcIdx = 38;
	  section.data(3).dtTransOffset = 10;
	
	  ;% STP_CTL_DW.HILInitialize_POModeValues
	  section.data(4).logicalSrcIdx = 39;
	  section.data(4).dtTransOffset = 18;
	
	  ;% STP_CTL_DW.HILInitialize_POAlignValues
	  section.data(5).logicalSrcIdx = 40;
	  section.data(5).dtTransOffset = 19;
	
	  ;% STP_CTL_DW.HILInitialize_POPolarityVals
	  section.data(6).logicalSrcIdx = 41;
	  section.data(6).dtTransOffset = 20;
	
	  ;% STP_CTL_DW.HILReadEncoder_Buffer
	  section.data(7).logicalSrcIdx = 42;
	  section.data(7).dtTransOffset = 21;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(4) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.HILInitialize_POSortedChans
	  section.data(1).logicalSrcIdx = 43;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(5) = section;
      clear section
      
      section.nData     = 6;
      section.data(6)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.ToFile_IWORK.Count
	  section.data(1).logicalSrcIdx = 44;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_DW.SavingTorques_IWORK.Count
	  section.data(2).logicalSrcIdx = 45;
	  section.data(2).dtTransOffset = 1;
	
	  ;% STP_CTL_DW.SavingTorques1_IWORK.Count
	  section.data(3).logicalSrcIdx = 46;
	  section.data(3).dtTransOffset = 2;
	
	  ;% STP_CTL_DW.SavingTorques1_IWORK_o.Count
	  section.data(4).logicalSrcIdx = 47;
	  section.data(4).dtTransOffset = 3;
	
	  ;% STP_CTL_DW.SavingTorques2_IWORK.Count
	  section.data(5).logicalSrcIdx = 48;
	  section.data(5).dtTransOffset = 4;
	
	  ;% STP_CTL_DW.SavingTorques3_IWORK.Count
	  section.data(6).logicalSrcIdx = 49;
	  section.data(6).dtTransOffset = 5;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(6) = section;
      clear section
      
      section.nData     = 4;
      section.data(4)  = dumData; %prealloc
      
	  ;% STP_CTL_DW.HILInitialize_DOBits
	  section.data(1).logicalSrcIdx = 50;
	  section.data(1).dtTransOffset = 0;
	
	  ;% STP_CTL_DW.lastEncoder_not_empty
	  section.data(2).logicalSrcIdx = 51;
	  section.data(2).dtTransOffset = 2;
	
	  ;% STP_CTL_DW.is_zeroed
	  section.data(3).logicalSrcIdx = 52;
	  section.data(3).dtTransOffset = 3;
	
	  ;% STP_CTL_DW.zeroing_active
	  section.data(4).logicalSrcIdx = 53;
	  section.data(4).dtTransOffset = 4;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(7) = section;
      clear section
      
    
      ;%
      ;% Non-auto Data (dwork)
      ;%
    

    ;%
    ;% Add final counts to struct.
    ;%
    dworkMap.nTotData = nTotData;
    


  ;%
  ;% Add individual maps to base struct.
  ;%

  targMap.paramMap  = paramMap;    
  targMap.signalMap = sigMap;
  targMap.dworkMap  = dworkMap;
  
  ;%
  ;% Add checksums to base struct.
  ;%


  targMap.checksum0 = 2874942319;
  targMap.checksum1 = 796660289;
  targMap.checksum2 = 3575346826;
  targMap.checksum3 = 601804190;

