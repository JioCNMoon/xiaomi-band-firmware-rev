// FUN_0c85c040 @ 0xc85c040  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85c040(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  uint uVar6;
  uint uVar7;
  int unaff_r7;
  int *unaff_r8;
  int *piVar8;
  int unaff_r9;
  int iVar9;
  int unaff_r10;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  iVar1 = (**(code **)(*unaff_r8 + 0x30))();
  if (iVar1 == 1) {
    iVar1 = unaff_r9 + -1;
    if (iVar1 < 0xb) {
      *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
      iVar12 = unaff_r7 + 0x3d;
    }
    else {
      uVar6 = unaff_r9 + 0xfU & 0xfffffff0;
      iVar12 = FUN_0c689664(uVar6);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      *(int *)(unaff_r7 + 0x44) = iVar12;
      *(uint *)(unaff_r7 + 0x3c) = uVar6 | 1;
    }
    iVar12 = func_0x0c4c8980(iVar12);
    *(undefined1 *)(iVar12 + iVar1) = 0;
    iVar12 = (**(code **)(*unaff_r8 + 0x30))();
    if (iVar1 != iVar12) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
      }
      goto LAB_0c85c054;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    if ((unaff_r10 != 0) && (iVar1 = (**(code **)(*unaff_r8 + 0x30))(), iVar1 != 1))
    goto LAB_0c85c054;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
LAB_0c85c054:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    uVar4 = 0x2cc87300;
    if ((*(uint *)(iVar1 + 4) & 0xb0) == 0x20) {
      iVar12 = 7;
      iVar10 = 0;
      uVar4 = 0x2cc87307;
    }
    else {
      iVar12 = 0;
      iVar10 = 7;
    }
    piVar8 = *(int **)(iVar1 + 0x18);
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
    if (piVar8 != (int *)0x0) {
      iVar9 = *(int *)(iVar1 + 0xc);
      if (iVar9 < 8) {
        if ((iVar12 == 0) ||
           (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc87300,7), iVar12 == 7)) {
LAB_0c85d232:
          if (iVar10 == 0) {
LAB_0c85d628:
            *(int *)(iVar1 + 0xc) = iVar10;
            goto LAB_0c85c106;
          }
LAB_0c85d23a:
          iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,7);
          if (iVar12 == 7) {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c106;
          }
        }
      }
      else if ((iVar12 == 0) ||
              (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc87300,7), iVar12 == 7)) {
        iVar12 = iVar9 + -7;
        if (iVar12 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
          iVar9 = unaff_r7 + 0x3d;
        }
        else {
          uVar7 = iVar9 + 9U & 0xfffffff0;
          iVar9 = FUN_0c689664(uVar7);
          *(int *)(unaff_r7 + 0x40) = iVar12;
          *(int *)(unaff_r7 + 0x44) = iVar9;
          *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar9,uVar6,iVar12);
        iVar9 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar12) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar14) {
          iVar9 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar14) {
          iVar9 = unaff_r7 + 0x3d;
        }
        iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9,iVar12);
        if (iVar12 == iVar9) {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d232;
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          if (iVar10 != 0) goto LAB_0c85d23a;
          goto LAB_0c85d628;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85c106:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb5aaf4;
    if (!bVar14) {
      uVar4 = 0x2cb5aaf5;
    }
    bVar13 = !bVar14;
    piVar8 = *(int **)(iVar1 + 0x18);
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
    if (piVar8 != (int *)0x0) {
      iVar12 = *(int *)(iVar1 + 0xc);
      if (iVar12 < 2) {
        if ((!bVar13) ||
           (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb5aaf4,bVar13), iVar12 == 1)) {
joined_r0x0c85d1ee:
          if ((!bVar14) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1)) {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c1a2;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb5aaf4,bVar13), iVar10 == 1)) {
        iVar10 = iVar12 + -1;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
          iVar12 = unaff_r7 + 0x3d;
        }
        else {
          uVar7 = iVar12 + 0xfU & 0xfffffff0;
          iVar12 = FUN_0c689664(uVar7);
          *(int *)(unaff_r7 + 0x40) = iVar10;
          *(int *)(unaff_r7 + 0x44) = iVar12;
          *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
        iVar12 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar10) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar12 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar12 = unaff_r7 + 0x3d;
        }
        iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
        if (iVar10 == iVar12) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d1ee;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85c1a2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb343d8;
    if (!bVar14) {
      uVar4 = 0x2cb343d9;
    }
    bVar13 = !bVar14;
    piVar8 = *(int **)(iVar1 + 0x18);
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
    if (piVar8 != (int *)0x0) {
      iVar12 = *(int *)(iVar1 + 0xc);
      if (iVar12 < 2) {
        if ((!bVar13) ||
           (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb343d8,bVar13), iVar12 == 1)) {
joined_r0x0c85d1b2:
          if ((!bVar14) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1)) {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c23e;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb343d8,bVar13), iVar10 == 1)) {
        iVar10 = iVar12 + -1;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
          iVar12 = unaff_r7 + 0x3d;
        }
        else {
          uVar7 = iVar12 + 0xfU & 0xfffffff0;
          iVar12 = FUN_0c689664(uVar7);
          *(int *)(unaff_r7 + 0x40) = iVar10;
          *(int *)(unaff_r7 + 0x44) = iVar12;
          *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
        iVar12 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar10) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar12 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar12 = unaff_r7 + 0x3d;
        }
        iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
        if (iVar10 == iVar12) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d1b2;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85c23e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x28);
    iVar1 = *(int *)(unaff_r7 + 0x2c);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
    iVar1 = unaff_r7 + 0x25;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar10 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar12 = iVar1 + uVar6;
    if ((*(uint *)(iVar10 + 4) & 0xb0) != 0x20) {
      iVar12 = iVar1;
    }
    piVar8 = *(int **)(iVar10 + 0x18);
    if (*(uint *)(iVar10 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar10);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar10 + 0x4c) = uVar7;
    }
    else {
      uVar7 = *(uint *)(iVar10 + 0x4c) & 0xff;
    }
    if (piVar8 != (int *)0x0) {
      iVar5 = *(int *)(iVar10 + 0xc);
      iVar9 = iVar12 - iVar1;
      *(int *)(unaff_r7 + 8) = iVar5;
      if ((int)uVar6 < iVar5) {
        if (0 < iVar9) {
          iVar5 = *piVar8;
          *(int *)(unaff_r7 + 4) = iVar9;
          iVar9 = (**(code **)(iVar5 + 0x30))(piVar8,iVar1);
          if (iVar9 != *(int *)(unaff_r7 + 4)) goto LAB_0c85c2c6;
        }
        iVar9 = *(int *)(unaff_r7 + 8) - uVar6;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
          iVar5 = unaff_r7 + 0x3d;
        }
        else {
          uVar11 = iVar9 + 0x10U & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar11);
          *(int *)(unaff_r7 + 0x40) = iVar9;
          *(int *)(unaff_r7 + 0x44) = iVar5;
          *(uint *)(unaff_r7 + 0x3c) = uVar11 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar5,uVar7,iVar9);
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar9) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar14) {
          iVar5 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar14) {
          iVar5 = unaff_r7 + 0x3d;
        }
        iVar5 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar5,iVar9);
        if (iVar9 != iVar5) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto LAB_0c85c2c6;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
      else if (0 < iVar9) {
        iVar5 = *piVar8;
        *(int *)(unaff_r7 + 8) = iVar9;
        iVar9 = (**(code **)(iVar5 + 0x30))(piVar8,iVar1);
        if (iVar9 != *(int *)(unaff_r7 + 8)) goto LAB_0c85c2c6;
      }
      iVar1 = (iVar1 + uVar6) - iVar12;
      if ((iVar1 < 1) ||
         (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar1), iVar1 == iVar12)) {
        *(undefined4 *)(iVar10 + 0xc) = 0;
        goto LAB_0c85be9e;
      }
    }
LAB_0c85c2c6:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85be9e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x34);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
  }
  if (uVar6 != 0) {
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cc2b850;
      if (!bVar14) {
        uVar4 = 0x2cc2b851;
      }
      bVar13 = !bVar14;
      piVar8 = *(int **)(iVar1 + 0x18);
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
      if (piVar8 != (int *)0x0) {
        iVar12 = *(int *)(iVar1 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar13) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc2b850,bVar13), iVar12 == 1)) {
joined_r0x0c85d3d6:
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c3ee;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc2b850,bVar13), iVar10 == 1)) {
          iVar10 = iVar12 + -1;
          if (iVar10 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar7 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar7);
            *(int *)(unaff_r7 + 0x40) = iVar10;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar10) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
          if (iVar10 == iVar12) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
            goto joined_r0x0c85d3d6;
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
        }
      }
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
    }
LAB_0c85c3ee:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar8 = *(int **)(iVar1 + 0x18);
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
      if (piVar8 != (int *)0x0) {
        iVar12 = *(int *)(iVar1 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar13) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,_FUN_0c85d528,bVar13), iVar12 == 1)) {
joined_r0x0c85d39a:
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c4e4;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb5aaf4,bVar13), iVar10 == 1)) {
          iVar10 = iVar12 + -1;
          if (iVar10 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar7 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar7);
            *(int *)(unaff_r7 + 0x40) = iVar10;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar10) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
          if (iVar10 == iVar12) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
            goto joined_r0x0c85d39a;
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
        }
      }
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
    }
LAB_0c85c4e4:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      uVar4 = 0x2ccaf18c;
      if ((*(uint *)(iVar1 + 4) & 0xb0) == 0x20) {
        iVar12 = 6;
        iVar10 = 0;
        uVar4 = 0x2ccaf192;
      }
      else {
        iVar12 = 0;
        iVar10 = 6;
      }
      piVar8 = *(int **)(iVar1 + 0x18);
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
      if (piVar8 != (int *)0x0) {
        iVar9 = *(int *)(iVar1 + 0xc);
        if (iVar9 < 7) {
          if ((iVar12 == 0) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2ccaf18c,6), iVar12 == 6)) {
LAB_0c85d606:
            if (iVar10 == 0) {
LAB_0c85d690:
              *(int *)(iVar1 + 0xc) = iVar10;
              goto LAB_0c85c5da;
            }
LAB_0c85d60c:
            iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,6);
            if (iVar12 == 6) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c5da;
            }
          }
        }
        else if ((iVar12 == 0) ||
                (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2ccaf18c,6), iVar12 == 6)) {
          iVar12 = iVar9 + -6;
          if (iVar12 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
            iVar9 = unaff_r7 + 0x3d;
          }
          else {
            uVar7 = iVar9 + 10U & 0xfffffff0;
            iVar9 = FUN_0c689664(uVar7);
            *(int *)(unaff_r7 + 0x40) = iVar12;
            *(int *)(unaff_r7 + 0x44) = iVar9;
            *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar9,uVar6,iVar12);
          iVar9 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar12) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar9 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar9 = unaff_r7 + 0x3d;
          }
          iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9,iVar12);
          if (iVar12 == iVar9) {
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
      bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar8 = *(int **)(iVar1 + 0x18);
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
      if (piVar8 != (int *)0x0) {
        iVar12 = *(int *)(iVar1 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar13) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb5aaf4,bVar13), iVar12 == 1)) {
joined_r0x0c85d556:
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c6ec;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb5aaf4,bVar13), iVar10 == 1)) {
          iVar10 = iVar12 + -1;
          if (iVar10 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar7 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar7);
            *(int *)(unaff_r7 + 0x40) = iVar10;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar10) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
          if (iVar10 == iVar12) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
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
      bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cb343d8;
      if (!bVar14) {
        uVar4 = 0x2cb343d9;
      }
      bVar13 = !bVar14;
      piVar8 = *(int **)(iVar1 + 0x18);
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
      if (piVar8 != (int *)0x0) {
        iVar12 = *(int *)(iVar1 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar13) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb343d8,bVar13), iVar12 == 1)) {
joined_r0x0c85d504:
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c7e2;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cb343d8,bVar13), iVar10 == 1)) {
          iVar10 = iVar12 + -1;
          if (iVar10 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar7 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar7);
            *(int *)(unaff_r7 + 0x40) = iVar10;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar10) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
          if (iVar10 == iVar12) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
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
      iVar12 = iVar1 + uVar6;
      if ((*(uint *)(iVar10 + 4) & 0xb0) != 0x20) {
        iVar12 = iVar1;
      }
      piVar8 = *(int **)(iVar10 + 0x18);
      if (*(uint *)(iVar10 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar10);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar10 + 0x4c) = uVar4;
      }
      else {
        *(uint *)(unaff_r7 + 8) = *(uint *)(iVar10 + 0x4c) & 0xff;
      }
      if (piVar8 != (int *)0x0) {
        iVar9 = *(int *)(iVar10 + 0xc);
        iVar5 = iVar12 - iVar1;
        if ((int)uVar6 < iVar9) {
          if (0 < iVar5) {
            iVar3 = *piVar8;
            *(int *)(unaff_r7 + 4) = iVar9;
            iVar3 = (**(code **)(iVar3 + 0x30))(piVar8,iVar1,iVar5);
            iVar9 = *(int *)(unaff_r7 + 4);
            if (iVar3 != iVar5) goto LAB_0c85c862;
          }
          iVar9 = iVar9 - uVar6;
          if (iVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
            iVar5 = unaff_r7 + 0x3d;
          }
          else {
            uVar7 = iVar9 + 0x10U & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar7);
            *(int *)(unaff_r7 + 0x40) = iVar9;
            *(int *)(unaff_r7 + 0x44) = iVar5;
            *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 8),iVar9);
          iVar5 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar9) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar5 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar5 = unaff_r7 + 0x3d;
          }
          iVar5 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar5,iVar9);
          if (iVar9 == iVar5) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
            goto LAB_0c85d0e0;
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
        }
        else if ((iVar5 < 1) ||
                (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar1,iVar5), iVar9 == iVar5)) {
LAB_0c85d0e0:
          iVar1 = (iVar1 + uVar6) - iVar12;
          if ((iVar1 < 1) ||
             (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar1), iVar1 == iVar12)) {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            goto LAB_0c85c878;
          }
        }
      }
LAB_0c85c862:
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
    }
LAB_0c85c878:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
  uVar4 = 0x2cc92860;
  if (!bVar14) {
    uVar4 = 0x2cc92861;
  }
  bVar13 = !bVar14;
  piVar8 = *(int **)(iVar1 + 0x18);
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
  if (piVar8 != (int *)0x0) {
    iVar12 = *(int *)(iVar1 + 0xc);
    if (iVar12 < 2) {
      if ((!bVar13) ||
         (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860,bVar13), iVar12 == 1)) {
LAB_0c85ceba:
        if ((!bVar14) || (iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar4,bVar14), iVar12 == 1))
        {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc92860,bVar13), iVar10 == 1)) {
      iVar10 = iVar12 + -1;
      if (iVar10 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
        iVar12 = unaff_r7 + 0x3d;
      }
      else {
        uVar7 = iVar12 + 0xfU & 0xfffffff0;
        iVar12 = FUN_0c689664(uVar7);
        *(int *)(unaff_r7 + 0x40) = iVar10;
        *(int *)(unaff_r7 + 0x44) = iVar12;
        *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
      }
      uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar10);
      iVar12 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined1 *)((int)uVar15 + iVar10) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar13) {
        iVar12 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar13) {
        iVar12 = unaff_r7 + 0x3d;
      }
      iVar12 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar12,iVar10);
      if (iVar10 == iVar12) {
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


