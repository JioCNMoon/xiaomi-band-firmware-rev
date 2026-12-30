// FUN_0c6ce068 @ 0xc6ce068  (thumb)

void FUN_0c6ce068(float param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
                 ,int param_6,int param_7)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  float fVar1;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  
  *(float *)(param_4 + 4) = param_1;
  *(float *)(param_4 + 4) = *(float *)(param_6 + 4) + in_s7 + param_1 * in_s6;
  if (unaff_r5 != 2) {
    fVar1 = (float)FUN_0c6cdbd8(unaff_r4 + unaff_r7);
    *(float *)(param_7 + 8) = fVar1;
    *(float *)(param_7 + 8) = *(float *)(param_6 + 8) + extraout_s7 + fVar1 * extraout_s6;
  }
  return;
}


