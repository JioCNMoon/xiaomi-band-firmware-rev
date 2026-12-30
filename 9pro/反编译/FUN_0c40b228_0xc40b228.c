// FUN_0c40b228 @ 0xc40b228  (thumb)

void FUN_0c40b228(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 uint param_6,int param_7,uint param_8,int param_9,int param_10)

{
  float *pfVar1;
  int unaff_r4;
  float *pfVar2;
  int unaff_r5;
  int unaff_r7;
  float *pfVar3;
  int unaff_r8;
  short unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar4;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s12_03;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  int iStack0000001c;
  
  do {
    iStack0000001c = param_4;
    fVar4 = (float)FUN_0c409ef4(param_1);
    *(float *)(unaff_r4 + -0x10) = fVar4;
    *(float *)(unaff_r4 + -0x10) =
         *(float *)(unaff_r8 + -0x10) + extraout_s13 + extraout_s12 * fVar4;
    fVar4 = (float)FUN_0c409ef4(iStack0000001c + unaff_r11);
    *(float *)(unaff_r4 + -0xc) = fVar4;
    *(float *)(unaff_r4 + -0xc) =
         *(float *)(unaff_r8 + -0xc) + extraout_s13_00 + extraout_s12_00 * fVar4;
    fVar4 = (float)FUN_0c409ef4(unaff_r10);
    *(float *)(unaff_r4 + -8) = fVar4;
    *(float *)(unaff_r4 + -8) =
         *(float *)(unaff_r8 + -8) + extraout_s13_01 + extraout_s12_01 * fVar4;
    fVar4 = (float)FUN_0c409ef4(unaff_r11 + unaff_r10);
    *(float *)(unaff_r4 + -4) = fVar4;
    unaff_r9 = unaff_r9 + -1;
    *(float *)(unaff_r4 + -4) =
         *(float *)(unaff_r8 + -4) + extraout_s13_02 + extraout_s12_02 * fVar4;
    param_1 = iStack0000001c + unaff_r7;
    unaff_r10 = unaff_r10 + unaff_r7;
    unaff_r4 = unaff_r4 + 0x10;
    unaff_r8 = unaff_r8 + 0x10;
    param_4 = param_1;
  } while (unaff_r9 != 0);
  param_7 = unaff_r7 * unaff_r5 + param_7;
  pfVar3 = (float *)(param_9 + unaff_r5 * 0x10);
  pfVar2 = (float *)(param_10 + unaff_r5 * 0x10);
  pfVar1 = pfVar3 + (param_8 & 3);
  for (; pfVar3 != pfVar1; pfVar3 = pfVar3 + 1) {
    fVar4 = (float)FUN_0c409ef4(param_7);
    *pfVar2 = fVar4;
    *pfVar2 = *pfVar3 + extraout_s13_03 + extraout_s12_03 * fVar4;
    pfVar2 = pfVar2 + 1;
    param_7 = param_7 + (param_6 & 0xffff);
  }
  return;
}


