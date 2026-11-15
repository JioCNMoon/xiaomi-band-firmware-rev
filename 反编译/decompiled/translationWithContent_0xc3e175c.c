/* translationWithContent @ 0xc3e175c */

void translationWithContent(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 in_r12;
  
  uVar1 = (uint)*(byte *)(param_3 + 0xc);
  *(undefined4 *)(uVar1 + 0x14) = param_2;
  *(undefined4 *)(uVar1 + 0x18) = param_2;
  *(undefined4 *)(uVar1 + 0x2c) = param_2;
  *(undefined4 *)(uVar1 + 0x30) = param_2;
  *(undefined4 *)(uVar1 + 0x34) = param_2;
  *(undefined4 *)(uVar1 + 0x38) = param_2;
  *(undefined4 *)(uVar1 + 0x48) = param_2;
  *(undefined4 *)(uVar1 + 0x4c) = param_2;
  *(undefined4 *)(uVar1 + 0x50) = param_2;
  *(undefined4 *)(uVar1 + 0x54) = param_2;
  *(undefined4 *)(uVar1 + 0x58) = param_2;
  *(undefined4 *)(uVar1 + 0x5c) = param_2;
  *(undefined4 *)(uVar1 + 8) = unaff_r6;
  *(undefined1 *)(uVar1 + 0x1c) = in_r12;
  *(char *)(uVar1 + 0xc) = (char)param_2;
  *(undefined4 *)(uVar1 + 0x20) = param_4;
  *(undefined4 *)(uVar1 + 0x28) = param_2;
  *(undefined4 *)(uVar1 + 0x10) = unaff_r5;
  *(undefined4 *)(uVar1 + 0x3c) = param_2;
  func_0x0c4c89d4(uVar1 + 0x60,param_2,0x20);
  return;
}

