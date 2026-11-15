/* Ca @ 0xc01575c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Ca(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  uint unaff_r8;
  int unaff_r9;
  float fVar1;
  float in_stack_0000003c;
  float in_stack_00000040;
  
  func_0x0c029618(2,param_2,_DAT_0c0157a0,(int)*(char *)(unaff_r9 + 2));
  if ((unaff_r8 < 0x14) &&
     (((fVar1 = fRam0c0157a4, unaff_r4 == 2 ||
       (in_stack_0000003c = in_stack_00000040, fVar1 = fRam0c0157a8, unaff_r4 == 3)) &&
      ((int)((uint)(in_stack_0000003c < fVar1) << 0x1f) < 0)))) {
    unaff_r4 = 1;
  }
  return unaff_r4;
}

