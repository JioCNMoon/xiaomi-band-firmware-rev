// FUN_0c1c2c16 @ 0xc1c2c16  (thumb)

void FUN_0c1c2c16(void)

{
  int iVar1;
  short sVar2;
  uint unaff_r4;
  short sVar3;
  uint unaff_r6;
  int unaff_r7;
  short *unaff_r9;
  bool bVar4;
  
  iVar1 = FUN_0c1c0ad4();
  if (iVar1 == 1) {
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1f) {
      unaff_r6 = unaff_r6 & ~((int)unaff_r6 >> 0x1f);
    }
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1e) {
      unaff_r6 = unaff_r6 & (int)unaff_r6 >> 0x1f;
    }
    sVar3 = (short)unaff_r6;
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1d) {
      unaff_r4 = unaff_r4 & ~((int)unaff_r4 >> 0x1f);
    }
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1c) {
      unaff_r4 = unaff_r4 & (int)unaff_r4 >> 0x1f;
    }
    sVar2 = (short)unaff_r4;
    bVar4 = *(int *)(unaff_r7 + 8) == 0;
    if (bVar4) {
      sVar3 = 0;
    }
    if (bVar4) {
      sVar2 = 0;
    }
    *unaff_r9 = *unaff_r9 + sVar3;
    unaff_r9[1] = unaff_r9[1] + sVar2;
    FUN_0c1c24bc();
  }
  return;
}


