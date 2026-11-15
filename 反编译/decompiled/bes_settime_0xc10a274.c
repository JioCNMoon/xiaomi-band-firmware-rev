/* bes_settime @ 0xc10a274 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_settime(void)

{
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r9;
  undefined8 uVar1;
  
  func_0x0c1241d4(_DAT_0c10a28c,0x302);
  *(uint *)(unaff_r5 + 0x20) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 8) = 0x416d;
  *(short *)(unaff_r5 + 0x58) = (short)unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x24) = 0;
  uVar1 = func_0x0c67e7ac(unaff_r6 + unaff_r9 + -1,
                          (uint)CARRY4(unaff_r6,unaff_r9) - (uint)(unaff_r6 + unaff_r9 == 0));
  *(undefined8 *)(unaff_r5 + 0x60) = uVar1;
  func_0x0c126bf4();
  return 0;
}

