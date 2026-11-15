/* kPending @ 0xc4f7bb4 */

uint kPending(void)

{
  uint uVar1;
  uint unaff_r4;
  
  uVar1 = func_0x0c407ee4();
  if (uVar1 != 0) {
    unaff_r4 = uVar1;
  }
  return unaff_r4 & 0xff | ((unaff_r4 << 0x10) >> 0x18) << 8 | ((unaff_r4 << 8) >> 0x18) << 0x10 |
         unaff_r4 & 0xff000000;
}

