/* Handler @ 0xc403a64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Handler(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  unaff_r7[8] = param_4;
  uVar1 = _DAT_0c403aa8;
  unaff_r7[1] = param_1;
  unaff_r7[10] = unaff_r5;
  unaff_r7[0xb] = param_2;
  unaff_r7[0xc] = param_3;
  unaff_r7[4] = uVar1;
  *unaff_r7 = unaff_r4;
  func_0x0c4c7d34();
  func_0x0c9b3a34(uRam0c403aac);
  return;
}

