// FUN_0c85d45c @ 0xc85d45c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85d45c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r7;
  int *piVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar10 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
  uVar4 = 0x2cc92860;
  if (!bVar10) {
    uVar4 = 0x2cc92861;
  }
  bVar9 = !bVar10;
  piVar6 = *(int **)(iVar2 + 0x18);
  if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
    piVar3 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar2 + 0x4c) = uVar5;
  }
  else {
    uVar5 = *(uint *)(iVar2 + 0x4c) & 0xff;
  }
  if (piVar6 != (int *)0x0) {
    iVar7 = *(int *)(iVar2 + 0xc);
    if (iVar7 < 2) {
      if ((!bVar9) || (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc92860,bVar9), iVar7 == 1))
      {
LAB_0c85ceba:
        if ((!bVar10) || (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,bVar10), iVar7 == 1)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar9) ||
            (iVar1 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc92860,bVar9), iVar1 == 1)) {
      iVar1 = iVar7 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
        iVar7 = unaff_r7 + 0x3d;
      }
      else {
        uVar8 = iVar7 + 0xfU & 0xfffffff0;
        iVar7 = FUN_0c689664(uVar8);
        *(int *)(unaff_r7 + 0x40) = iVar1;
        *(int *)(unaff_r7 + 0x44) = iVar7;
        *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
      }
      uVar11 = func_0x0c4c8980(iVar7,uVar5,iVar1);
      iVar7 = (int)((ulonglong)uVar11 >> 0x20);
      *(undefined1 *)((int)uVar11 + iVar1) = 0;
      bVar9 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar9) {
        iVar7 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar9) {
        iVar7 = unaff_r7 + 0x3d;
      }
      iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar7,iVar1);
      if (iVar1 == iVar7) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
        goto LAB_0c85ceba;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
      }
    }
  }
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c85bf44:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca628;
  *(undefined4 *)(unaff_r7 + 0x80) = 0x2ccca63c;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x4c);
  FUN_0c14d9a8(unaff_r7 + 0x48,0x2ccca610);
  iIK(unaff_r7 + 0x80);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f)) {
    return *(undefined4 *)(unaff_r7 + 0xc);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


