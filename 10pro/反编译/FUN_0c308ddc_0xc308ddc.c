// FUN_0c308ddc @ 0xc308ddc  (thumb)

void FUN_0c308ddc(void)

{
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 0x24) = in_r3;
  if ((uint)*(byte *)(unaff_r9 + 0x54) != *(uint *)(unaff_r7 + 0x24)) {
    *unaff_r10 = 0xfffffc1d;
    unaff_r10[2] = unaff_r10[2] + 2;
    unaff_r10[10] = *(undefined4 *)(unaff_r9 + 4);
    return;
  }
  *unaff_r10 = 0xfffffc1f;
  unaff_r10[10] = 0;
  return;
}


