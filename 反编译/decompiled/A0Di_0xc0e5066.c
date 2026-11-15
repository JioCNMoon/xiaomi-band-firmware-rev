/* A0Di @ 0xc0e5066 */

undefined4 A0Di(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x7c) = param_3;
  *(undefined4 *)(unaff_r4 + 0x80) = param_4;
  *(int *)(unaff_r4 + 0x84) = unaff_r4;
  func_0x0c13c268();
  uVar1 = *puRam0c0e50ac;
  uVar2 = *puRam0c0e50b0;
  *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
  *(uint *)(unaff_r4 + 0x44) = *(uint *)(unaff_r4 + 0x44) | 2;
  **(undefined1 **)(unaff_r4 + 0x84) = 1;
  func_0x0c13c99c();
  return 0;
}

