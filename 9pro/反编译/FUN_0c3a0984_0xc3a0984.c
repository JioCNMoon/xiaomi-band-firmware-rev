// FUN_0c3a0984 @ 0xc3a0984  (thumb)

int FUN_0c3a0984(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  char in_ZR;
  
  uVar1 = *(uint *)(param_4 + 4);
  if (in_ZR == '\0') {
    if (unaff_r4 <= uVar1) {
      uVar1 = uVar1 - unaff_r4 * (uVar1 / unaff_r4);
    }
  }
  else {
    uVar1 = uVar1 & param_3;
  }
  *(int *)(*unaff_r8 + uVar1 * 4) = unaff_r5;
  unaff_r8[3] = unaff_r8[3] + 1;
  return unaff_r5 + 0xc;
}


