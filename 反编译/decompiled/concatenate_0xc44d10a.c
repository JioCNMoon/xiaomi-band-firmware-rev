/* concatenate @ 0xc44d10a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void concatenate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int unaff_r5;
  undefined4 *in_r12;
  
  pcVar1 = *(code **)(unaff_r5 + 0x20);
  *in_r12 = param_1;
  in_r12[1] = param_2;
  in_r12[2] = param_3;
  in_r12[3] = param_4;
  (*pcVar1)(_DAT_0c44d128);
  return;
}

