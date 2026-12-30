// FUN_0c6ce080 @ 0xc6ce080  (thumb)

void FUN_0c6ce080(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  float fVar1;
  float extraout_s6;
  float extraout_s7;
  undefined4 in_s15;
  
  *(undefined4 *)(param_3 + 4) = in_s15;
  if (in_ZR == '\0') {
    fVar1 = (float)FUN_0c6cdbd8(unaff_r4 + unaff_r7);
    *(float *)(param_6 + 8) = fVar1;
    *(float *)(param_6 + 8) = *(float *)(param_5 + 8) + extraout_s7 + fVar1 * extraout_s6;
  }
  return;
}


