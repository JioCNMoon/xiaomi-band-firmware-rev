// FUN_0c85d51c @ 0xc85d51c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85d51c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  int *piVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  
  *(undefined4 *)(unaff_r4 + 0xc) = in_r3;
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r7 + 0x34);
    iVar9 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    uVar5 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
    iVar9 = unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar8 = iVar9 + uVar5;
    if ((*(uint *)(iVar6 + 4) & 0xb0) != 0x20) {
      iVar8 = iVar9;
    }
    piVar7 = *(int **)(iVar6 + 0x18);
    if (*(uint *)(iVar6 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar6);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar6 + 0x4c) = uVar3;
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(uint *)(iVar6 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar11 = iVar8 - iVar9;
      if ((int)uVar5 < iVar4) {
        if (0 < iVar11) {
          iVar2 = *piVar7;
          *(int *)(unaff_r7 + 4) = iVar4;
          iVar2 = (**(code **)(iVar2 + 0x30))(piVar7,iVar9,iVar11);
          iVar4 = *(int *)(unaff_r7 + 4);
          if (iVar2 != iVar11) goto LAB_0c85c862;
        }
        iVar4 = iVar4 - uVar5;
        if (iVar4 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar4 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar4 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar4;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar11,*(undefined4 *)(unaff_r7 + 8),iVar4);
        iVar11 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar4) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar11,iVar4);
        if (iVar4 == iVar11) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto LAB_0c85d0e0;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
      else if ((iVar11 < 1) ||
              (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar11), iVar4 == iVar11)) {
LAB_0c85d0e0:
        iVar9 = (iVar9 + uVar5) - iVar8;
        if ((iVar9 < 1) ||
           (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar9), iVar9 == iVar8)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          goto LAB_0c85beb0;
        }
      }
    }
LAB_0c85c862:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
LAB_0c85beb0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar13 = (*(uint *)(iVar9 + 4) & 0xb0) != 0x20;
  uVar3 = 0x2cc92860;
  if (!bVar13) {
    uVar3 = 0x2cc92861;
  }
  bVar12 = !bVar13;
  piVar7 = *(int **)(iVar9 + 0x18);
  if (*(uint *)(iVar9 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar9);
    piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar9 + 0x4c) = uVar5;
  }
  else {
    uVar5 = *(uint *)(iVar9 + 0x4c) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)(iVar9 + 0xc);
    if (iVar8 < 2) {
      if ((!bVar12) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar12), iVar8 == 1)
         ) {
LAB_0c85ceba:
        if ((!bVar13) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar3,bVar13), iVar8 == 1)) {
          *(undefined4 *)(iVar9 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar12) ||
            (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar12), iVar6 == 1)) {
      iVar6 = iVar8 + -1;
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
        iVar8 = unaff_r7 + 0x3d;
      }
      else {
        uVar10 = iVar8 + 0xfU & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar10);
        *(int *)(unaff_r7 + 0x40) = iVar6;
        *(int *)(unaff_r7 + 0x44) = iVar8;
        *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
      }
      uVar14 = func_0x0c4c8980(iVar8,uVar5,iVar6);
      iVar8 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar6) = 0;
      bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar12) {
        iVar8 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar12) {
        iVar8 = unaff_r7 + 0x3d;
      }
      iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar6);
      if (iVar6 == iVar8) {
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
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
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


