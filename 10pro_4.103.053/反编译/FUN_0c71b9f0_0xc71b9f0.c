// FUN_0c71b9f0 @ 0xc71b9f0  (thumb)

int FUN_0c71b9f0(void)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auStack_160 [48];
  int iStack_130;
  
  iVar3 = FUN_0c71a46c();
  if (iVar3 == 0) {
    iVar3 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    uVar4 = 0;
    iVar7 = 0;
    do {
      puVar1 = (uint *)(iVar3 + 0x38);
      iVar3 = *(int *)(iVar3 + 0xd0);
      bVar10 = CARRY4(*puVar1,uVar4);
      uVar4 = *puVar1 + uVar4;
      iVar7 = iVar7 + (uint)bVar10;
      iVar9 = iVar9 + 1;
    } while (iVar3 != 0);
    iVar3 = FUN_0ca9dd58(uVar4,iVar7,1000,0);
  }
  iVar7 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc7eaa8,0x2cc7e328,0x2cdd7128,iVar3,iVar9);
  iVar5 = FUN_0c2807d8(uRam200fdf10,auStack_160,0x2cc7daac,0);
  if (iVar5 < 0) {
    FUN_0c27f214(auStack_160);
    FUN_0ca4ef40(3,0,0x2cc7ead8,0x2cc7e328,0x2cdd7114,iVar7,iVar9);
    return iVar3;
  }
  iVar9 = *(int *)(iStack_130 + 0xc);
  uVar8 = *(uint *)(iStack_130 + 0x20);
  uVar4 = *(uint *)(iStack_130 + 8);
  iVar5 = *(int *)(iStack_130 + 0x24);
  lVar2 = (ulonglong)uVar8 * (ulonglong)uVar4;
  FUN_0c27f214(auStack_160);
  fVar6 = (float)FUN_0ca9dc2c((int)lVar2,
                              uVar4 * iVar5 + uVar8 * iVar9 + (int)((ulonglong)lVar2 >> 0x20));
  fVar11 = (fVar6 * 9.536743e-07 - 100.0) / 7.5;
  iVar9 = iVar3;
  if (-1 < (int)((uint)(fVar11 < 0.0) << 0x1f)) {
    fVar11 = fVar11 * 60.0 * 60.0;
    iVar9 = (uint)(0.0 < fVar11) * (int)fVar11 + iVar3;
  }
  iVar5 = iVar9;
  uVar12 = FUN_0ca9d35c(fVar6 * 9.536743e-07);
  FUN_0ca4ef40(6,0,0x2cc7eaf4,0x2cc7e328,0x2cdd7114,iVar7,uVar12,iVar3,iVar5);
  return iVar9;
}


