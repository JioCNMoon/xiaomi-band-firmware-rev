/* J4 @ 0xc25fa1c */

undefined4 J4(void)

{
  undefined4 uVar1;
  code *extraout_r1;
  uint extraout_r1_00;
  int in_r3;
  
  *(undefined1 *)(in_r3 + 4) = 0xc;
  (*(code *)0xc)();
  (*extraout_r1)();
  if ((int)extraout_r1_00 >> 0x1d == 0) {
    uVar1 = 0x2b;
  }
  else {
    uVar1 = func_0x0c25ce38((int)extraout_r1_00 >> 0x1d,extraout_r1_00 & 0xffff);
  }
  return uVar1;
}

