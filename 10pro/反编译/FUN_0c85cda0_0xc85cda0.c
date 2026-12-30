// FUN_0c85cda0 @ 0xc85cda0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85cda0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  uint uVar8;
  int *unaff_r6;
  int unaff_r7;
  int *piVar9;
  int unaff_r8;
  int iVar10;
  int unaff_r9;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  iVar11 = unaff_r8 + -1;
  if (iVar11 < 0xb) {
    *(char *)(unaff_r7 + 0x3c) = (char)iVar11 * '\x02';
    iVar6 = unaff_r7 + 0x3d;
  }
  else {
    uVar7 = unaff_r8 + 0xfU & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar7);
    *(int *)(unaff_r7 + 0x40) = iVar11;
    *(int *)(unaff_r7 + 0x44) = iVar6;
    *(uint *)(unaff_r7 + 0x3c) = uVar7 | 1;
  }
  iVar6 = func_0x0c4c8980(iVar6);
  *(undefined1 *)(iVar6 + iVar11) = 0;
  iVar6 = (**(code **)(*unaff_r6 + 0x30))();
  if (iVar11 == iVar6) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    if ((unaff_r9 != 0) && (iVar11 = (**(code **)(*unaff_r6 + 0x30))(), iVar11 != 1))
    goto LAB_0c85cdfc;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
LAB_0c85cdfc:
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb5aaf4;
    if (!bVar14) {
      uVar4 = 0x2cb5aaf5;
    }
    bVar13 = !bVar14;
    piVar9 = *(int **)(iVar11 + 0x18);
    if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar11 + 0x4c) = uVar7;
    }
    else {
      uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar6 = *(int *)(iVar11 + 0xc);
      if (iVar6 < 2) {
        if ((!bVar13) ||
           (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,_FUN_0c85d528,bVar13), iVar6 == 1)) {
joined_r0x0c85d2ec:
          if ((!bVar14) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1))
          {
            *(undefined4 *)(iVar11 + 0xc) = 0;
            goto LAB_0c85c06a;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,bVar13), iVar1 == 1)) {
        iVar1 = iVar6 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar6 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar6 + 0xfU & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar6;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
        iVar6 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar1) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar6 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar6 = unaff_r7 + 0x3d;
        }
        iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
        if (iVar1 == iVar6) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d2ec;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
LAB_0c85c06a:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    uVar4 = 0x2cc87300;
    if ((*(uint *)(iVar11 + 4) & 0xb0) == 0x20) {
      iVar6 = 7;
      iVar1 = 0;
      uVar4 = 0x2cc87307;
    }
    else {
      iVar6 = 0;
      iVar1 = 7;
    }
    piVar9 = *(int **)(iVar11 + 0x18);
    if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar11 + 0x4c) = uVar7;
    }
    else {
      uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar10 = *(int *)(iVar11 + 0xc);
      if (iVar10 < 8) {
        if ((iVar6 == 0) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc87300,7), iVar6 == 7)
           ) {
LAB_0c85d232:
          if (iVar1 == 0) {
LAB_0c85d628:
            *(int *)(iVar11 + 0xc) = iVar1;
            goto LAB_0c85c106;
          }
LAB_0c85d23a:
          iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,7);
          if (iVar6 == 7) {
            *(undefined4 *)(iVar11 + 0xc) = 0;
            goto LAB_0c85c106;
          }
        }
      }
      else if ((iVar6 == 0) ||
              (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc87300,7), iVar6 == 7)) {
        iVar6 = iVar10 + -7;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
          iVar10 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar10 + 9U & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar6;
          *(int *)(unaff_r7 + 0x44) = iVar10;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar10,uVar7,iVar6);
        iVar10 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar6) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar14) {
          iVar10 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar14) {
          iVar10 = unaff_r7 + 0x3d;
        }
        iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar10,iVar6);
        if (iVar6 == iVar10) {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d232;
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          if (iVar1 != 0) goto LAB_0c85d23a;
          goto LAB_0c85d628;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
LAB_0c85c106:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb5aaf4;
    if (!bVar14) {
      uVar4 = 0x2cb5aaf5;
    }
    bVar13 = !bVar14;
    piVar9 = *(int **)(iVar11 + 0x18);
    if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar11 + 0x4c) = uVar7;
    }
    else {
      uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar6 = *(int *)(iVar11 + 0xc);
      if (iVar6 < 2) {
        if ((!bVar13) ||
           (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,bVar13), iVar6 == 1)) {
joined_r0x0c85d1ee:
          if ((!bVar14) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1))
          {
            *(undefined4 *)(iVar11 + 0xc) = 0;
            goto LAB_0c85c1a2;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,bVar13), iVar1 == 1)) {
        iVar1 = iVar6 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar6 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar6 + 0xfU & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar6;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
        iVar6 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar1) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar6 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar6 = unaff_r7 + 0x3d;
        }
        iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
        if (iVar1 == iVar6) {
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
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
LAB_0c85c1a2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
    uVar4 = 0x2cb343d8;
    if (!bVar14) {
      uVar4 = 0x2cb343d9;
    }
    bVar13 = !bVar14;
    piVar9 = *(int **)(iVar11 + 0x18);
    if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar11 + 0x4c) = uVar7;
    }
    else {
      uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar6 = *(int *)(iVar11 + 0xc);
      if (iVar6 < 2) {
        if ((!bVar13) ||
           (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb343d8,bVar13), iVar6 == 1)) {
joined_r0x0c85d1b2:
          if ((!bVar14) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1))
          {
            *(undefined4 *)(iVar11 + 0xc) = 0;
            goto LAB_0c85c23e;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb343d8,bVar13), iVar1 == 1)) {
        iVar1 = iVar6 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar6 = unaff_r7 + 0x3d;
        }
        else {
          uVar8 = iVar6 + 0xfU & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar6;
          *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
        iVar6 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar1) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar6 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar6 = unaff_r7 + 0x3d;
        }
        iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
        if (iVar1 == iVar6) {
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
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
LAB_0c85c23e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x28);
    iVar11 = *(int *)(unaff_r7 + 0x2c);
  }
  else {
    uVar7 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
    iVar11 = unaff_r7 + 0x25;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar6 = iVar11 + uVar7;
    if ((*(uint *)(iVar1 + 4) & 0xb0) != 0x20) {
      iVar6 = iVar11;
    }
    piVar9 = *(int **)(iVar1 + 0x18);
    if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar1 + 0x4c) = uVar8;
    }
    else {
      uVar8 = *(uint *)(iVar1 + 0x4c) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar5 = *(int *)(iVar1 + 0xc);
      iVar10 = iVar6 - iVar11;
      *(int *)(unaff_r7 + 8) = iVar5;
      if ((int)uVar7 < iVar5) {
        if (0 < iVar10) {
          iVar5 = *piVar9;
          *(int *)(unaff_r7 + 4) = iVar10;
          iVar10 = (**(code **)(iVar5 + 0x30))(piVar9,iVar11);
          if (iVar10 != *(int *)(unaff_r7 + 4)) goto LAB_0c85c2c6;
        }
        iVar10 = *(int *)(unaff_r7 + 8) - uVar7;
        if (iVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
          iVar5 = unaff_r7 + 0x3d;
        }
        else {
          uVar12 = iVar10 + 0x10U & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar12);
          *(int *)(unaff_r7 + 0x40) = iVar10;
          *(int *)(unaff_r7 + 0x44) = iVar5;
          *(uint *)(unaff_r7 + 0x3c) = uVar12 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar5,uVar8,iVar10);
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar10) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar14) {
          iVar5 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar14) {
          iVar5 = unaff_r7 + 0x3d;
        }
        iVar5 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar5,iVar10);
        if (iVar10 != iVar5) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto LAB_0c85c2c6;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
      else if (0 < iVar10) {
        iVar5 = *piVar9;
        *(int *)(unaff_r7 + 8) = iVar10;
        iVar10 = (**(code **)(iVar5 + 0x30))(piVar9,iVar11);
        if (iVar10 != *(int *)(unaff_r7 + 8)) goto LAB_0c85c2c6;
      }
      iVar11 = (iVar11 + uVar7) - iVar6;
      if ((iVar11 < 1) ||
         (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar11), iVar11 == iVar6)) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_0c85be9e;
      }
    }
LAB_0c85c2c6:
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
  }
LAB_0c85be9e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x34);
  }
  else {
    uVar7 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
  }
  if (uVar7 != 0) {
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cc2b850;
      if (!bVar14) {
        uVar4 = 0x2cc2b851;
      }
      bVar13 = !bVar14;
      piVar9 = *(int **)(iVar11 + 0x18);
      if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar11 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
      }
      if (piVar9 != (int *)0x0) {
        iVar6 = *(int *)(iVar11 + 0xc);
        if (iVar6 < 2) {
          if ((!bVar13) ||
             (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc2b850,bVar13), iVar6 == 1)) {
joined_r0x0c85d3d6:
            if ((!bVar14) ||
               (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1)) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
              goto LAB_0c85c3ee;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc2b850,bVar13), iVar1 == 1)) {
          iVar1 = iVar6 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar6 = unaff_r7 + 0x3d;
          }
          else {
            uVar8 = iVar6 + 0xfU & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar8);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar6;
            *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
          iVar6 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar6 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar6 = unaff_r7 + 0x3d;
          }
          iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
          if (iVar1 == iVar6) {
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
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
    }
LAB_0c85c3ee:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar9 = *(int **)(iVar11 + 0x18);
      if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar11 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
      }
      if (piVar9 != (int *)0x0) {
        iVar6 = *(int *)(iVar11 + 0xc);
        if (iVar6 < 2) {
          if ((!bVar13) ||
             (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,_FUN_0c85d528,bVar13), iVar6 == 1)) {
joined_r0x0c85d39a:
            if ((!bVar14) ||
               (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1)) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
              goto LAB_0c85c4e4;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar6 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar6 = unaff_r7 + 0x3d;
          }
          else {
            uVar8 = iVar6 + 0xfU & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar8);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar6;
            *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
          iVar6 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar6 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar6 = unaff_r7 + 0x3d;
          }
          iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
          if (iVar1 == iVar6) {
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
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
    }
LAB_0c85c4e4:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      uVar4 = 0x2ccaf18c;
      if ((*(uint *)(iVar11 + 4) & 0xb0) == 0x20) {
        iVar6 = 6;
        iVar1 = 0;
        uVar4 = 0x2ccaf192;
      }
      else {
        iVar6 = 0;
        iVar1 = 6;
      }
      piVar9 = *(int **)(iVar11 + 0x18);
      if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar11 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
      }
      if (piVar9 != (int *)0x0) {
        iVar10 = *(int *)(iVar11 + 0xc);
        if (iVar10 < 7) {
          if ((iVar6 == 0) ||
             (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2ccaf18c,6), iVar6 == 6)) {
LAB_0c85d606:
            if (iVar1 == 0) {
LAB_0c85d690:
              *(int *)(iVar11 + 0xc) = iVar1;
              goto LAB_0c85c5da;
            }
LAB_0c85d60c:
            iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,6);
            if (iVar6 == 6) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
              goto LAB_0c85c5da;
            }
          }
        }
        else if ((iVar6 == 0) ||
                (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2ccaf18c,6), iVar6 == 6)) {
          iVar6 = iVar10 + -6;
          if (iVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
            iVar10 = unaff_r7 + 0x3d;
          }
          else {
            uVar8 = iVar10 + 10U & 0xfffffff0;
            iVar10 = FUN_0c689664(uVar8);
            *(int *)(unaff_r7 + 0x40) = iVar6;
            *(int *)(unaff_r7 + 0x44) = iVar10;
            *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar10,uVar7,iVar6);
          iVar10 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar6) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar10 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar10 = unaff_r7 + 0x3d;
          }
          iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar10,iVar6);
          if (iVar6 == iVar10) {
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d606;
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
            if (iVar1 != 0) goto LAB_0c85d60c;
            goto LAB_0c85d690;
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
        }
      }
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
    }
LAB_0c85c5da:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar4 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar9 = *(int **)(iVar11 + 0x18);
      if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar11 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
      }
      if (piVar9 != (int *)0x0) {
        iVar6 = *(int *)(iVar11 + 0xc);
        if (iVar6 < 2) {
          if ((!bVar13) ||
             (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,bVar13), iVar6 == 1)) {
joined_r0x0c85d556:
            if ((!bVar14) ||
               (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1)) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
              goto LAB_0c85c6ec;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar6 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar6 = unaff_r7 + 0x3d;
          }
          else {
            uVar8 = iVar6 + 0xfU & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar8);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar6;
            *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
          iVar6 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar6 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar6 = unaff_r7 + 0x3d;
          }
          iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
          if (iVar1 == iVar6) {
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
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
    }
LAB_0c85c6ec:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
      uVar4 = 0x2cb343d8;
      if (!bVar14) {
        uVar4 = 0x2cb343d9;
      }
      bVar13 = !bVar14;
      piVar9 = *(int **)(iVar11 + 0x18);
      if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar11 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
      }
      if (piVar9 != (int *)0x0) {
        iVar6 = *(int *)(iVar11 + 0xc);
        if (iVar6 < 2) {
          if ((!bVar13) ||
             (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb343d8,bVar13), iVar6 == 1)) {
joined_r0x0c85d504:
            if ((!bVar14) ||
               (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1)) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
              goto LAB_0c85c7e2;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb343d8,bVar13), iVar1 == 1)) {
          iVar1 = iVar6 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar6 = unaff_r7 + 0x3d;
          }
          else {
            uVar8 = iVar6 + 0xfU & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar8);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar6;
            *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
          iVar6 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar6 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar6 = unaff_r7 + 0x3d;
          }
          iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
          if (iVar1 == iVar6) {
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
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
    }
LAB_0c85c7e2:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
      uVar7 = *(uint *)(unaff_r7 + 0x34);
      iVar11 = *(int *)(unaff_r7 + 0x38);
    }
    else {
      uVar7 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
      iVar11 = unaff_r7 + 0x31;
    }
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      iVar6 = iVar11 + uVar7;
      if ((*(uint *)(iVar1 + 4) & 0xb0) != 0x20) {
        iVar6 = iVar11;
      }
      piVar9 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar1 + 0x4c) = uVar4;
      }
      else {
        *(uint *)(unaff_r7 + 8) = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar9 != (int *)0x0) {
        iVar10 = *(int *)(iVar1 + 0xc);
        iVar5 = iVar6 - iVar11;
        if ((int)uVar7 < iVar10) {
          if (0 < iVar5) {
            iVar3 = *piVar9;
            *(int *)(unaff_r7 + 4) = iVar10;
            iVar3 = (**(code **)(iVar3 + 0x30))(piVar9,iVar11,iVar5);
            iVar10 = *(int *)(unaff_r7 + 4);
            if (iVar3 != iVar5) goto LAB_0c85c862;
          }
          iVar10 = iVar10 - uVar7;
          if (iVar10 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar10 * '\x02';
            iVar5 = unaff_r7 + 0x3d;
          }
          else {
            uVar8 = iVar10 + 0x10U & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar8);
            *(int *)(unaff_r7 + 0x40) = iVar10;
            *(int *)(unaff_r7 + 0x44) = iVar5;
            *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 8),iVar10);
          iVar5 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar10) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar5 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar5 = unaff_r7 + 0x3d;
          }
          iVar5 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar5,iVar10);
          if (iVar10 == iVar5) {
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
                (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11,iVar5), iVar10 == iVar5)) {
LAB_0c85d0e0:
          iVar11 = (iVar11 + uVar7) - iVar6;
          if ((iVar11 < 1) ||
             (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar11), iVar11 == iVar6)) {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c878;
          }
        }
      }
LAB_0c85c862:
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
    }
LAB_0c85c878:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar14 = (*(uint *)(iVar11 + 4) & 0xb0) != 0x20;
  uVar4 = 0x2cc92860;
  if (!bVar14) {
    uVar4 = 0x2cc92861;
  }
  bVar13 = !bVar14;
  piVar9 = *(int **)(iVar11 + 0x18);
  if (*(uint *)(iVar11 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar11);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar11 + 0x4c) = uVar7;
  }
  else {
    uVar7 = *(uint *)(iVar11 + 0x4c) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar6 = *(int *)(iVar11 + 0xc);
    if (iVar6 < 2) {
      if ((!bVar13) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc92860,bVar13), iVar6 == 1)
         ) {
LAB_0c85ceba:
        if ((!bVar14) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,bVar14), iVar6 == 1)) {
          *(undefined4 *)(iVar11 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc92860,bVar13), iVar1 == 1)) {
      iVar1 = iVar6 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
        iVar6 = unaff_r7 + 0x3d;
      }
      else {
        uVar8 = iVar6 + 0xfU & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar8);
        *(int *)(unaff_r7 + 0x40) = iVar1;
        *(int *)(unaff_r7 + 0x44) = iVar6;
        *(uint *)(unaff_r7 + 0x3c) = uVar8 | 1;
      }
      uVar15 = func_0x0c4c8980(iVar6,uVar7,iVar1);
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined1 *)((int)uVar15 + iVar1) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar13) {
        iVar6 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar13) {
        iVar6 = unaff_r7 + 0x3d;
      }
      iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6,iVar1);
      if (iVar1 == iVar6) {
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
  iVar11 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar11,*(uint *)(iVar11 + 0x10) | 5);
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


