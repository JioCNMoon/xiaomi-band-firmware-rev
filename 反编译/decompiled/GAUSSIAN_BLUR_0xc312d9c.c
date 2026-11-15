/* GAUSSIAN_BLUR @ 0xc312d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GAUSSIAN_BLUR(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *param_1 = param_3;
  uVar1 = _DAT_0c312de0;
  *(undefined4 **)(unaff_r5 + 4) = param_1;
  func_0x0c130d74(6,uVar1,_DAT_0c312de4);
  return 0;
}

