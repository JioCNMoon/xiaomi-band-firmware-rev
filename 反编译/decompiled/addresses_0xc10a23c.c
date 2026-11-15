/* addresses @ 0xc10a23c */

undefined4 addresses(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r9;
  undefined8 uVar1;
  
  *(uint *)(unaff_r5 + 0x20) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 8) = param_3;
  *(short *)(unaff_r5 + 0x58) = (short)unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x24) = 0;
  uVar1 = func_0x0c67e7ac(unaff_r6 + unaff_r9 + -1,
                          (uint)CARRY4(unaff_r6,unaff_r9) - (uint)(unaff_r6 + unaff_r9 == 0));
  *(undefined8 *)(unaff_r5 + 0x60) = uVar1;
  func_0x0c126bf4();
  return 0;
}

