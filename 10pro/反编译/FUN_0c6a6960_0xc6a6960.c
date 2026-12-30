// FUN_0c6a6960 @ 0xc6a6960  (thumb)

undefined4 FUN_0c6a6960(byte *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  float *pfVar2;
  int unaff_r6;
  int unaff_r7;
  byte in_r12;
  
  while( true ) {
    pfVar2 = (float *)(unaff_r4 + unaff_r5 * 4);
    in_r12 = in_r12 + 1;
    *pfVar2 = *pfVar2 + -*(float *)(unaff_r6 + param_4 * 4) * *(float *)(param_3 + param_2 * 4);
    uVar1 = (uint)*param_1;
    param_2 = (uint)in_r12;
    if (param_2 == uVar1) break;
    unaff_r6 = *(int *)(param_1 + 4);
    unaff_r5 = uVar1 + unaff_r7;
    param_4 = uVar1 - param_2;
  }
  return 0;
}


