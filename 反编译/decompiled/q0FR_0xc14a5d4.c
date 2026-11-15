/* q0FR @ 0xc14a5d4 */

undefined4 q0FR(void)

{
  bool bVar1;
  undefined4 uVar2;
  byte unaff_r5;
  undefined4 unaff_r10;
  int unaff_r11;
  
  uVar2 = 0xc14a5d8;
  *(undefined4 *)(unaff_r11 + 4) = unaff_r10;
  if (0 < *(short *)(unaff_r11 + 0x24)) {
    *(short *)(unaff_r11 + 0x24) = *(short *)(unaff_r11 + 0x24) + -1;
    uVar2 = func_0x0c147124(unaff_r11 + 8);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  func_0x0c145f3c(uVar2);
  return 0;
}

