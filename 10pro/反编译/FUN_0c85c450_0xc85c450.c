// FUN_0c85c450 @ 0xc85c450  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85c450(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r7;
  int *unaff_r8;
  int *piVar7;
  int unaff_r9;
  int iVar8;
  uint uVar9;
  int unaff_r10;
  int iVar10;
  int unaff_r11;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if (unaff_r9 < 2) {
    if ((unaff_r11 != 0) && (iVar1 = (**(code **)(*unaff_r8 + 0x30))(), iVar1 != 1))
    goto LAB_0c85c4ce;
joined_r0x0c85d39a:
    if ((unaff_r10 != 0) && (iVar1 = (**(code **)(*unaff_r8 + 0x30))(), iVar1 != 1))
    goto LAB_0c85c4ce;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
    if ((unaff_r11 == 0) || (iVar1 = (**(code **)(*unaff_r8 + 0x30))(), iVar1 == 1)) {
      iVar1 = unaff_r9 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
        iVar4 = unaff_r7 + 0x3d;
      }
      else {
        uVar6 = unaff_r9 + 0xfU & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar6);
        *(int *)(unaff_r7 + 0x40) = iVar1;
        *(int *)(unaff_r7 + 0x44) = iVar4;
        *(uint *)(unaff_r7 + 0x3c) = uVar6 | 1;
      }
      iVar4 = func_0x0c4c8980(iVar4);
      *(undefined1 *)(iVar4 + iVar1) = 0;
      iVar4 = (**(code **)(*unaff_r8 + 0x30))();
      if (iVar1 == iVar4) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
        goto joined_r0x0c85d39a;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
      }
    }
LAB_0c85c4ce:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    uVar5 = 0x2ccaf18c;
    if ((*(uint *)(iVar1 + 4) & 0xb0) == 0x20) {
      iVar4 = 6;
      iVar10 = 0;
      uVar5 = 0x2ccaf192;
    }
    else {
      iVar4 = 0;
      iVar10 = 6;
    }
    piVar7 = *(int **)(iVar1 + 0x18);
    if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar1 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar1 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar8 = *(int *)(iVar1 + 0xc);
      if (iVar8 < 7) {
        if ((iVar4 == 0) || (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar4 == 6)
           ) {
LAB_0c85d606:
          if (iVar10 == 0) {
LAB_0c85d690:
            *(int *)(iVar1 + 0xc) = iVar10;
            goto LAB_0c85c5da;
          }
LAB_0c85d60c:
          iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,6);
          if (iVar4 == 6) {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c5da;
          }
        }
      }
      else if ((iVar4 == 0) ||
              (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar4 == 6)) {
        iVar4 = iVar8 + -6;
        if (iVar4 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar4 * '\x02';
          iVar8 = unaff_r7 + 0x3d;
        }
        else {
          uVar9 = iVar8 + 10U & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar9);
          *(int *)(unaff_r7 + 0x40) = iVar4;
          *(int *)(unaff_r7 + 0x44) = iVar8;
          *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar8,uVar6,iVar4);
        iVar8 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar4) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar8 = unaff_r7 + 0x3d;
        }
        iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar4);
        if (iVar4 == iVar8) {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d606;
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          if (iVar10 != 0) goto LAB_0c85d60c;
          goto LAB_0c85d690;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85c5da:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar12 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb5aaf4;
    if (!bVar12) {
      uVar5 = 0x2cb5aaf5;
    }
    bVar13 = !bVar12;
    piVar7 = *(int **)(iVar1 + 0x18);
    if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar1 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar1 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar4 = *(int *)(iVar1 + 0xc);
      if (iVar4 < 2) {
        if ((!bVar13) ||
           (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar4 == 1)) {
joined_r0x0c85d556:
          if ((!bVar12) || (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar12), iVar4 == 1))
          {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c6ec;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar10 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar13), iVar10 == 1)) {
        iVar10 = iVar4 + -1;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
          iVar4 = unaff_r7 + 0x3d;
        }
        else {
          uVar9 = iVar4 + 0xfU & 0xfffffff0;
          iVar4 = FUN_0c689664(uVar9);
          *(int *)(unaff_r7 + 0x40) = iVar10;
          *(int *)(unaff_r7 + 0x44) = iVar4;
          *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar4,uVar6,iVar10);
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar10) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar4 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar4 = unaff_r7 + 0x3d;
        }
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar10);
        if (iVar10 == iVar4) {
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
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85c6ec:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar12 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb343d8;
    if (!bVar12) {
      uVar5 = 0x2cb343d9;
    }
    bVar13 = !bVar12;
    piVar7 = *(int **)(iVar1 + 0x18);
    if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar1 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar1 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar4 = *(int *)(iVar1 + 0xc);
      if (iVar4 < 2) {
        if ((!bVar13) ||
           (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar4 == 1)) {
joined_r0x0c85d504:
          if ((!bVar12) || (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar12), iVar4 == 1))
          {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c7e2;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar10 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar13), iVar10 == 1)) {
        iVar10 = iVar4 + -1;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
          iVar4 = unaff_r7 + 0x3d;
        }
        else {
          uVar9 = iVar4 + 0xfU & 0xfffffff0;
          iVar4 = FUN_0c689664(uVar9);
          *(int *)(unaff_r7 + 0x40) = iVar10;
          *(int *)(unaff_r7 + 0x44) = iVar4;
          *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar4,uVar6,iVar10);
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar10) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar4 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar4 = unaff_r7 + 0x3d;
        }
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar10);
        if (iVar10 == iVar4) {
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
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85c7e2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x34);
    iVar1 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
    iVar1 = unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar10 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar4 = iVar1 + uVar6;
    if ((*(uint *)(iVar10 + 4) & 0xb0) != 0x20) {
      iVar4 = iVar1;
    }
    piVar7 = *(int **)(iVar10 + 0x18);
    if (*(uint *)(iVar10 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar10);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      *(undefined4 *)(unaff_r7 + 8) = uVar5;
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar10 + 0x4c) = uVar5;
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(uint *)(iVar10 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar8 = *(int *)(iVar10 + 0xc);
      iVar11 = iVar4 - iVar1;
      if ((int)uVar6 < iVar8) {
        if (0 < iVar11) {
          iVar3 = *piVar7;
          *(int *)(unaff_r7 + 4) = iVar8;
          iVar3 = (**(code **)(iVar3 + 0x30))(piVar7,iVar1,iVar11);
          iVar8 = *(int *)(unaff_r7 + 4);
          if (iVar3 != iVar11) goto LAB_0c85c862;
        }
        iVar8 = iVar8 - uVar6;
        if (iVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar8 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar9 = iVar8 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar9);
          *(int *)(unaff_r7 + 0x40) = iVar8;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar11,*(undefined4 *)(unaff_r7 + 8),iVar8);
        iVar11 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar8) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar11,iVar8);
        if (iVar8 == iVar11) {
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
              (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar1,iVar11), iVar8 == iVar11)) {
LAB_0c85d0e0:
        iVar1 = (iVar1 + uVar6) - iVar4;
        if ((iVar1 < 1) ||
           (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar1), iVar1 == iVar4)) {
          *(undefined4 *)(iVar10 + 0xc) = 0;
          goto LAB_0c85beb0;
        }
      }
    }
LAB_0c85c862:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85beb0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar12 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
  uVar5 = 0x2cc92860;
  if (!bVar12) {
    uVar5 = 0x2cc92861;
  }
  bVar13 = !bVar12;
  piVar7 = *(int **)(iVar1 + 0x18);
  if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar1 + 0x4c) = uVar6;
  }
  else {
    uVar6 = *(uint *)(iVar1 + 0x4c) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar4 = *(int *)(iVar1 + 0xc);
    if (iVar4 < 2) {
      if ((!bVar13) || (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar13), iVar4 == 1)
         ) {
LAB_0c85ceba:
        if ((!bVar12) || (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar12), iVar4 == 1)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar10 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar13), iVar10 == 1)) {
      iVar10 = iVar4 + -1;
      if (iVar10 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
        iVar4 = unaff_r7 + 0x3d;
      }
      else {
        uVar9 = iVar4 + 0xfU & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar9);
        *(int *)(unaff_r7 + 0x40) = iVar10;
        *(int *)(unaff_r7 + 0x44) = iVar4;
        *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
      }
      uVar14 = func_0x0c4c8980(iVar4,uVar6,iVar10);
      iVar4 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar10) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar13) {
        iVar4 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar13) {
        iVar4 = unaff_r7 + 0x3d;
      }
      iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar10);
      if (iVar10 == iVar4) {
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
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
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


