// FUN_0cb51980 @ 0xcb51980  (thumb)

undefined4
FUN_0cb51980(float *param_1,int param_2,float *param_3,float *param_4,float *param_5,
            undefined4 *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  short sVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  int in_s15;
  float fVar9;
  float afStack_58 [13];
  
  pfVar2 = afStack_58;
  pfVar1 = afStack_58 + 6;
  pfVar3 = afStack_58 + 3;
  afStack_58[0] = *param_1;
  afStack_58[1] = param_1[1];
  afStack_58[2] = param_1[2];
  afStack_58[3] = afStack_58[0];
  afStack_58[4] = afStack_58[1];
  afStack_58[5] = afStack_58[2];
  afStack_58[6] = afStack_58[0];
  afStack_58[7] = afStack_58[1];
  afStack_58[8] = afStack_58[2];
  pfVar7 = afStack_58 + 9;
  afStack_58[9] = (float)uRam2ce9b95c;
  afStack_58[10] = (float)uRam2ce9b960;
  afStack_58[0xb] = (float)uRam2ce9b964;
  pfVar6 = param_1 + 3;
  do {
    pfVar5 = param_1;
    for (sVar4 = 1; fVar9 = *pfVar2, sVar4 < param_2; sVar4 = sVar4 + 1) {
      fVar8 = pfVar5[3];
      fVar9 = (float)FPMaxNum(fVar8,fVar9);
      *pfVar2 = fVar9;
      fVar9 = (float)FPMinNum(*pfVar3,fVar8);
      *pfVar3 = fVar9;
      *pfVar1 = *pfVar1 + fVar8;
      pfVar5 = pfVar5 + 3;
    }
    *pfVar1 = (1.0 / (float)(longlong)in_s15) * *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    param_1 = param_1 + 1;
    *pfVar7 = fVar9 - fVar8;
    pfVar7 = pfVar7 + 1;
    pfVar2 = pfVar2 + 1;
  } while (param_1 != pfVar6);
  *param_3 = afStack_58[0];
  param_3[1] = afStack_58[1];
  param_3[2] = afStack_58[2];
  *param_4 = afStack_58[3];
  param_4[1] = afStack_58[4];
  param_4[2] = afStack_58[5];
  *param_5 = afStack_58[6];
  param_5[1] = afStack_58[7];
  param_5[2] = afStack_58[8];
  *param_6 = afStack_58[9];
  param_6[1] = afStack_58[10];
  param_6[2] = afStack_58[0xb];
  return 1;
}


