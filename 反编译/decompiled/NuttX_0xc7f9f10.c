/* NuttX @ 0xc7f9f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NuttX(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  
  iVar1 = _DAT_0c7f9f34;
  unaff_r4[0x12] = in_r3;
  unaff_r4[0x13] = in_r3;
  unaff_r4[0x15] = in_r3;
  unaff_r4[0x16] = in_r3;
  *unaff_r4 = iVar1;
  unaff_r4[2] = iVar1 + 0x50;
  unaff_r4[0x14] = in_r3;
  unaff_r4[0x17] = in_r3;
  return;
}

