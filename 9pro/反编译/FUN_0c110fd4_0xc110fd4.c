// FUN_0c110fd4 @ 0xc110fd4  (thumb)

int * FUN_0c110fd4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    piVar1 = (int *)(param_4 >> 0x10);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_0c110ddc();
    }
    return piVar1;
  }
  piVar1 = (int *)((param_1 | param_4) & 0xffff);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)0xff;
  }
  FUN_0c110ea4(unaff_r7 + 4);
  return piVar1;
}


