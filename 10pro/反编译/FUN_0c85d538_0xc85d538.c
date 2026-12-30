// FUN_0c85d538 @ 0xc85d538  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85d538(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r7;
  int *piVar8;
  int *unaff_r8;
  int iVar9;
  uint uVar10;
  int unaff_r10;
  int iVar11;
  int unaff_r11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if (((unaff_r11 == 0) || (iVar3 = (**(code **)(*unaff_r8 + 0x30))(), iVar3 == 1)) &&
     ((unaff_r10 == 0 || (iVar3 = (**(code **)(*unaff_r8 + 0x30))(), iVar3 == 1)))) {
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar13 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb343d8;
    if (!bVar13) {
      uVar5 = 0x2cb343d9;
    }
    bVar12 = !bVar13;
    piVar8 = *(int **)(iVar3 + 0x18);
    if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar3 + 0x4c) = uVar7;
    }
    else {
      uVar7 = *(uint *)(iVar3 + 0x4c) & 0xff;
    }
    if (piVar8 != (int *)0x0) {
      iVar9 = *(int *)(iVar3 + 0xc);
      if (iVar9 < 2) {
        if ((!bVar12) ||
           (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb343d8,bVar12), iVar9 == 1)) {
joined_r0x0c85d504:
          if ((!bVar13) || (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar5,bVar13), iVar9 == 1))
          {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            goto LAB_0c85c7e2;
          }
        }
      }
      else if ((!bVar12) ||
              (iVar1 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb343d8,bVar12), iVar1 == 1)) {
        iVar1 = iVar9 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar9 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar9 + 0xfU & 0xfffffff0;
          iVar9 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar9;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar9,uVar7,iVar1);
        iVar9 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar1) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar9 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar9 = unaff_r7 + 0x3d;
        }
        iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9,iVar1);
        if (iVar1 == iVar9) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d504;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85c7e2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x34);
    iVar3 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    uVar7 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
    iVar3 = unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar9 = iVar3 + uVar7;
    if ((*(uint *)(iVar1 + 4) & 0xb0) != 0x20) {
      iVar9 = iVar3;
    }
    piVar8 = *(int **)(iVar1 + 0x18);
    if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      *(undefined4 *)(unaff_r7 + 8) = uVar5;
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar1 + 0x4c) = uVar5;
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(uint *)(iVar1 + 0x4c) & 0xff;
    }
    if (piVar8 != (int *)0x0) {
      iVar6 = *(int *)(iVar1 + 0xc);
      iVar11 = iVar9 - iVar3;
      if ((int)uVar7 < iVar6) {
        if (0 < iVar11) {
          iVar4 = *piVar8;
          *(int *)(unaff_r7 + 4) = iVar6;
          iVar4 = (**(code **)(iVar4 + 0x30))(piVar8,iVar3,iVar11);
          iVar6 = *(int *)(unaff_r7 + 4);
          if (iVar4 != iVar11) goto LAB_0c85c862;
        }
        iVar6 = iVar6 - uVar7;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar6 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar6;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar11,*(undefined4 *)(unaff_r7 + 8),iVar6);
        iVar11 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar6) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar11,iVar6);
        if (iVar6 == iVar11) {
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
              (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar3,iVar11), iVar6 == iVar11)) {
LAB_0c85d0e0:
        iVar3 = (iVar3 + uVar7) - iVar9;
        if ((iVar3 < 1) ||
           (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9,iVar3), iVar3 == iVar9)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85beb0;
        }
      }
    }
LAB_0c85c862:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85beb0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar13 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
  uVar5 = 0x2cc92860;
  if (!bVar13) {
    uVar5 = 0x2cc92861;
  }
  bVar12 = !bVar13;
  piVar8 = *(int **)(iVar3 + 0x18);
  if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar3 + 0x4c) = uVar7;
  }
  else {
    uVar7 = *(uint *)(iVar3 + 0x4c) & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar9 = *(int *)(iVar3 + 0xc);
    if (iVar9 < 2) {
      if ((!bVar12) || (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860,bVar12), iVar9 == 1)
         ) {
LAB_0c85ceba:
        if ((!bVar13) || (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar5,bVar13), iVar9 == 1)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar12) ||
            (iVar1 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860,bVar12), iVar1 == 1)) {
      iVar1 = iVar9 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
        iVar9 = unaff_r7 + 0x3d;
      }
      else {
        uVar10 = iVar9 + 0xfU & 0xfffffff0;
        iVar9 = FUN_0c689664(uVar10);
        *(int *)(unaff_r7 + 0x40) = iVar1;
        *(int *)(unaff_r7 + 0x44) = iVar9;
        *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
      }
      uVar14 = func_0x0c4c8980(iVar9,uVar7,iVar1);
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar1) = 0;
      bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar12) {
        iVar9 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar12) {
        iVar9 = unaff_r7 + 0x3d;
      }
      iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9,iVar1);
      if (iVar1 == iVar9) {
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
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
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


