// FUN_0c85d390 @ 0xc85d390  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85d390(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  int *piVar6;
  int *unaff_r8;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r10;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if ((param_1 == 1) &&
     ((unaff_r10 == 0 || (iVar2 = (**(code **)(*unaff_r8 + 0x30))(), iVar2 == 1)))) {
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    uVar4 = 0x2ccaf18c;
    if ((*(uint *)(iVar2 + 4) & 0xb0) == 0x20) {
      iVar10 = 6;
      iVar9 = 0;
      uVar4 = 0x2ccaf192;
    }
    else {
      iVar10 = 0;
      iVar9 = 6;
    }
    piVar6 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar2 + 0x4c) = uVar5;
    }
    else {
      uVar5 = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar7 = *(int *)(iVar2 + 0xc);
      if (iVar7 < 7) {
        if ((iVar10 == 0) ||
           (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2ccaf18c,6), iVar10 == 6)) {
LAB_0c85d606:
          if (iVar9 == 0) {
LAB_0c85d690:
            *(int *)(iVar2 + 0xc) = iVar9;
            goto LAB_0c85c5da;
          }
LAB_0c85d60c:
          iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,6);
          if (iVar10 == 6) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85c5da;
          }
        }
      }
      else if ((iVar10 == 0) ||
              (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2ccaf18c,6), iVar10 == 6)) {
        iVar10 = iVar7 + -6;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
          iVar7 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar7 + 10U & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar10;
          *(int *)(unaff_r7 + 0x44) = iVar7;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar7,uVar5,iVar10);
        iVar7 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar10) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar7 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar7 = unaff_r7 + 0x3d;
        }
        iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar7,iVar10);
        if (iVar10 == iVar7) {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d606;
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          if (iVar9 != 0) goto LAB_0c85d60c;
          goto LAB_0c85d690;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85c5da:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar12 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb5aaf4;
    if (!bVar12) {
      uVar4 = 0x2cb5aaf5;
    }
    bVar13 = !bVar12;
    piVar6 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar2 + 0x4c) = uVar5;
    }
    else {
      uVar5 = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar10 = *(int *)(iVar2 + 0xc);
      if (iVar10 < 2) {
        if ((!bVar13) ||
           (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb5aaf4,bVar13), iVar10 == 1)) {
joined_r0x0c85d556:
          if ((!bVar12) ||
             (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,bVar12), iVar10 == 1)) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85c6ec;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar9 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb5aaf4,bVar13), iVar9 == 1)) {
        iVar9 = iVar10 + -1;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
          iVar10 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar10 + 0xfU & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar9;
          *(int *)(unaff_r7 + 0x44) = iVar10;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar10,uVar5,iVar9);
        iVar10 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar9) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar10 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar10 = unaff_r7 + 0x3d;
        }
        iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar9);
        if (iVar9 == iVar10) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d556;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85c6ec:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar12 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb343d8;
    if (!bVar12) {
      uVar4 = 0x2cb343d9;
    }
    bVar13 = !bVar12;
    piVar6 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar2 + 0x4c) = uVar5;
    }
    else {
      uVar5 = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar10 = *(int *)(iVar2 + 0xc);
      if (iVar10 < 2) {
        if ((!bVar13) ||
           (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb343d8,bVar13), iVar10 == 1)) {
joined_r0x0c85d504:
          if ((!bVar12) ||
             (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,bVar12), iVar10 == 1)) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85c7e2;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar9 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb343d8,bVar13), iVar9 == 1)) {
        iVar9 = iVar10 + -1;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
          iVar10 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar10 + 0xfU & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar9;
          *(int *)(unaff_r7 + 0x44) = iVar10;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar10,uVar5,iVar9);
        iVar10 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar9) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar10 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar10 = unaff_r7 + 0x3d;
        }
        iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar9);
        if (iVar9 == iVar10) {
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
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85c7e2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r7 + 0x34);
    iVar2 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    uVar5 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
    iVar2 = unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar10 = iVar2 + uVar5;
    if ((*(uint *)(iVar9 + 4) & 0xb0) != 0x20) {
      iVar10 = iVar2;
    }
    piVar6 = *(int **)(iVar9 + 0x18);
    if (*(uint *)(iVar9 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar9);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      *(undefined4 *)(unaff_r7 + 8) = uVar4;
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar9 + 0x4c) = uVar4;
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(uint *)(iVar9 + 0x4c) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar7 = *(int *)(iVar9 + 0xc);
      iVar11 = iVar10 - iVar2;
      if ((int)uVar5 < iVar7) {
        if (0 < iVar11) {
          iVar3 = *piVar6;
          *(int *)(unaff_r7 + 4) = iVar7;
          iVar3 = (**(code **)(iVar3 + 0x30))(piVar6,iVar2,iVar11);
          iVar7 = *(int *)(unaff_r7 + 4);
          if (iVar3 != iVar11) goto LAB_0c85c862;
        }
        iVar7 = iVar7 - uVar5;
        if (iVar7 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar7 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar7 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar7;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar11,*(undefined4 *)(unaff_r7 + 8),iVar7);
        iVar11 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar7) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar11,iVar7);
        if (iVar7 == iVar11) {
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
              (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar2,iVar11), iVar7 == iVar11)) {
LAB_0c85d0e0:
        iVar2 = (iVar2 + uVar5) - iVar10;
        if ((iVar2 < 1) ||
           (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar2), iVar2 == iVar10)) {
          *(undefined4 *)(iVar9 + 0xc) = 0;
          goto LAB_0c85beb0;
        }
      }
    }
LAB_0c85c862:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85beb0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar12 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
  uVar4 = 0x2cc92860;
  if (!bVar12) {
    uVar4 = 0x2cc92861;
  }
  bVar13 = !bVar12;
  piVar6 = *(int **)(iVar2 + 0x18);
  if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
    piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar2 + 0x4c) = uVar5;
  }
  else {
    uVar5 = *(uint *)(iVar2 + 0x4c) & 0xff;
  }
  if (piVar6 != (int *)0x0) {
    iVar10 = *(int *)(iVar2 + 0xc);
    if (iVar10 < 2) {
      if ((!bVar13) ||
         (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc92860,bVar13), iVar10 == 1)) {
LAB_0c85ceba:
        if ((!bVar12) || (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,bVar12), iVar10 == 1))
        {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar9 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc92860,bVar13), iVar9 == 1)) {
      iVar9 = iVar10 + -1;
      if (iVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
        iVar10 = unaff_r7 + 0x3d;
      }
      else {
        uVar8 = iVar10 + 0xfU & 0xfffffff0;
        iVar10 = FUN_0c689664(uVar8);
        *(int *)(unaff_r7 + 0x40) = iVar9;
        *(int *)(unaff_r7 + 0x44) = iVar10;
        *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
      }
      uVar14 = func_0x0c4c8980(iVar10,uVar5,iVar9);
      iVar10 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar9) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar13) {
        iVar10 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar13) {
        iVar10 = unaff_r7 + 0x3d;
      }
      iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar9);
      if (iVar9 == iVar10) {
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


