/* IXF @ 0xc142754 */

undefined4 IXF(int param_1)

{
  bool bVar1;
  int unaff_r8;
  byte unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_cr11;
  
  coprocessor_load(1,in_cr11,&stack0x00000000);
  *(int *)(unaff_r8 + 700) = param_1;
  *(undefined4 *)(unaff_r8 + 0x2c0) = 6;
  *(undefined4 *)(param_1 + unaff_r10 * 4) = unaff_r11;
  *(undefined4 *)(*(int *)(unaff_r8 + 700) + unaff_r10 * 4 + 4) = 0;
  *(int *)(unaff_r8 + 0x2c4) = unaff_r10 + 1;
  func_0x0c12a910();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r9);
  }
  return 0;
}

