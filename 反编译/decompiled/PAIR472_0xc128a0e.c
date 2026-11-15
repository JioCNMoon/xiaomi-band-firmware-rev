/* PAIR472 @ 0xc128a0e */

uint PAIR472(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint unaff_r4;
  
  if (unaff_r4 < 0x100) {
    uVar1 = param_1 << 0x10 | param_3 << 0x18 | unaff_r4 | param_2 << 8;
    uVar1 = unaff_r4 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

