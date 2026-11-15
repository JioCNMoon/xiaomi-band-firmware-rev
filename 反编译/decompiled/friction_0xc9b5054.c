/* friction @ 0xc9b5054 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void friction(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  uVar1 = _DAT_0c9b5094;
  *param_2 = param_1;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  uVar4 = _DAT_0c9b50a0;
  uVar3 = _DAT_0c9b509c;
  uVar2 = _DAT_0c9b5098;
  *(undefined4 *)(unaff_r7 + 0x18) = uRam0c9b50a4;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  func_0x0c2244b0(unaff_r7 + 4);
  return;
}

