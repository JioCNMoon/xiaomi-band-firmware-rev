/* parameter @ 0xc1394ec */

uint parameter(void)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  
  func_0x0c1365e4(*(undefined4 *)(unaff_r4 + 0x2c));
  uVar1 = func_0x0c136244(*(undefined4 *)(unaff_r4 + 0x2c));
  if (unaff_r5 == uVar1) {
    *(short *)(unaff_r4 + 0x3a) = (short)uVar1;
    return uVar1 & 0xffff;
  }
  func_0x0c13cb34();
  return uVar1;
}

