/* CQCA @ 0xc195b58 */

void CQCA(void)

{
  int iVar1;
  uint *unaff_r4;
  uint *unaff_r5;
  
  func_0x0c4c89d4();
  unaff_r4[0x14] = *unaff_r4 << 3;
  unaff_r4[0x15] = *unaff_r4 >> 0x1d | unaff_r4[1] << 3;
  iVar1 = func_0x0c195308();
  if (iVar1 == 0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r5[1] = unaff_r4[3];
    unaff_r5[2] = unaff_r4[4];
    unaff_r5[3] = unaff_r4[5];
  }
  return;
}

