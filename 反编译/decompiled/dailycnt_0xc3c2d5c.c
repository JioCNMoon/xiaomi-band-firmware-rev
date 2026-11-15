/* dailycnt @ 0xc3c2d5c */

void dailycnt(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined4 unaff_r6;
  
  *param_1 = unaff_r6;
  uVar1 = (undefined1)unaff_r5;
  *(undefined1 *)(param_1 + 3) = uVar1;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 0x10) = unaff_r5;
  *(undefined1 *)((int)param_1 + 0x46) = uVar1;
  func_0x0c4c89d4(param_1 + 0x12);
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  *(undefined4 *)(unaff_r4 + 0x74) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  *(undefined1 *)(unaff_r4 + 0x84) = uVar1;
  uVar2 = func_0x0c6a1028();
  func_0x0c130d74(6,uRam0c3c2dac,uRam0c3c2da8,uVar2);
  return;
}

