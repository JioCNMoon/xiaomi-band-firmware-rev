// FUN_0c4338bc @ 0xc4338bc  (thumb)

void FUN_0c4338bc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  FUN_0c1d9218();
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c29ebd5;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x6c);
  iVar1 = FUN_0c1d7920(0);
  uVar2 = (iVar1 << 0xf) >> 0x10;
  uVar4 = 100000 / uVar2;
  iVar3 = (int)(short)((short)unaff_r5 + (short)unaff_r6);
  iVar1 = -unaff_r4;
  if (100000 < uVar2) {
    uVar4 = uVar4 + 1;
  }
  if (((iVar3 != iVar1 && iVar3 + unaff_r4 < 0 == SBORROW4(iVar3,iVar1)) ||
      (iVar1 = -*(int *)(unaff_r7 + 0x68),
      iVar3 + *(int *)(unaff_r7 + 0x68) < 0 != SBORROW4(iVar3,iVar1))) && (unaff_r6 == 0)) {
    iVar3 = (int)(short)iVar1;
  }
  *(int *)(unaff_r7 + 0x2c) = iVar3;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c29f687;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  *(uint *)(unaff_r7 + 0x30) = uVar4;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c25831f;
  FUN_0c1dbb58(unaff_r7 + 4);
  return;
}


