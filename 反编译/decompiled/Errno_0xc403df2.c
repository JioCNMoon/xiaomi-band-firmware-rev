/* Errno @ 0xc403df2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Errno(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  uVar1 = _DAT_0c403e34;
  unaff_r7[8] = _DAT_0c403e30;
  uVar2 = _DAT_0c403e38;
  unaff_r7[1] = uVar1;
  unaff_r7[10] = unaff_r5;
  unaff_r7[0xb] = param_2;
  unaff_r7[0xc] = param_3;
  unaff_r7[4] = uVar2;
  *unaff_r7 = unaff_r4;
  func_0x0c4c7d34();
  func_0x0c9b3a34(uRam0c403e3c);
  *puRam0c403e28 = 0xffffff9c;
  return;
}

