// FUN_0c85d5d4 @ 0xc85d5d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85d5d4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_r3;
  int unaff_r4;
  uint uVar6;
  int unaff_r7;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  iVar2 = (**(code **)(in_r3 + 0x30))();
  if (iVar2 == 1) {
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
    uVar5 = 0x2cc872e0;
    if ((*(uint *)(iVar2 + 4) & 0xb0) == 0x20) {
      iVar12 = 9;
      unaff_r10 = 0;
      uVar5 = 0x2cc872e9;
    }
    else {
      iVar12 = 0;
      unaff_r10 = 9;
    }
    piVar7 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar2 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar9 = *(int *)(iVar2 + 0xc);
      if (iVar9 < 10) {
        if ((iVar12 == 0) ||
           (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc872e0,9), iVar12 == 9)) {
LAB_0c85d4c2:
          if (unaff_r10 == 0) {
LAB_0c85d698:
            *(uint *)(iVar2 + 0xc) = unaff_r10;
            goto LAB_0c85ca74;
          }
LAB_0c85d4ca:
          iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,9);
          if (iVar12 == 9) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85ca74;
          }
        }
      }
      else if ((iVar12 == 0) ||
              (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc872e0,9), iVar12 == 9)) {
        iVar12 = iVar9 + -9;
        if (iVar12 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
          iVar9 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar9 + 7U & 0xfffffff0;
          iVar9 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar12;
          *(int *)(unaff_r7 + 0x44) = iVar9;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar9,uVar6,iVar12);
        iVar9 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar12) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar9 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar9 = unaff_r7 + 0x3d;
        }
        iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar12);
        if (iVar12 == iVar9) {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d4c2;
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          if (unaff_r10 != 0) goto LAB_0c85d4ca;
          goto LAB_0c85d698;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85ca74:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb5aaf4;
    if (!bVar13) {
      uVar5 = 0x2cb5aaf5;
    }
    bVar14 = !bVar13;
    unaff_r10 = (uint)bVar13;
    piVar7 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar2 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar12 = *(int *)(iVar2 + 0xc);
      if (iVar12 < 2) {
        if ((!bVar14) ||
           (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar14), iVar12 == 1)) {
joined_r0x0c85d48a:
          if ((unaff_r10 == 0) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,unaff_r10), iVar12 == 1)) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85cb6a;
          }
        }
      }
      else if ((!bVar14) ||
              (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar9 == 1)) {
        iVar9 = iVar12 + -1;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
          iVar12 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar12 + 0xfU & 0xfffffff0;
          iVar12 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar9;
          *(int *)(unaff_r7 + 0x44) = iVar12;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
        iVar12 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar9) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar12 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar12 = unaff_r7 + 0x3d;
        }
        iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
        if (iVar9 == iVar12) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d48a;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85cb6a:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb343d8;
    if (!bVar13) {
      uVar5 = 0x2cb343d9;
    }
    bVar14 = !bVar13;
    unaff_r10 = (uint)bVar13;
    piVar7 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar2 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar12 = *(int *)(iVar2 + 0xc);
      if (iVar12 < 2) {
        if ((!bVar14) ||
           (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar14), iVar12 == 1)) {
joined_r0x0c85d592:
          if ((unaff_r10 == 0) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,unaff_r10), iVar12 == 1)) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85cc78;
          }
        }
      }
      else if ((!bVar14) ||
              (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar14), iVar9 == 1)) {
        iVar9 = iVar12 + -1;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
          iVar12 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar12 + 0xfU & 0xfffffff0;
          iVar12 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar9;
          *(int *)(unaff_r7 + 0x44) = iVar12;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
        iVar12 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar9) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar12 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar12 = unaff_r7 + 0x3d;
        }
        iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
        if (iVar9 == iVar12) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85d592;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85cc78:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    uVar10 = *(uint *)(unaff_r7 + 0x20);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x18) >> 1);
    uVar10 = unaff_r7 + 0x19;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    unaff_r10 = uVar10 + uVar6;
    if ((*(uint *)(iVar2 + 4) & 0xb0) != 0x20) {
      unaff_r10 = uVar10;
    }
    piVar7 = *(int **)(iVar2 + 0x18);
    if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
      piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      *(undefined4 *)(unaff_r7 + 8) = uVar5;
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar2 + 0x4c) = uVar5;
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(uint *)(iVar2 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar12 = *(int *)(iVar2 + 0xc);
      iVar9 = unaff_r10 - uVar10;
      *(int *)(unaff_r7 + 4) = iVar12;
      if ((int)uVar6 < iVar12) {
        if ((iVar9 < 1) ||
           (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar10,iVar9), iVar12 == iVar9)) {
          iVar12 = *(int *)(unaff_r7 + 4) - uVar6;
          if (iVar12 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
            iVar9 = unaff_r7 + 0x3d;
          }
          else {
            uVar11 = iVar12 + 0x10U & 0xfffffff0;
            iVar9 = FUN_0c689664(uVar11);
            *(int *)(unaff_r7 + 0x40) = iVar12;
            *(int *)(unaff_r7 + 0x44) = iVar9;
            *(uint *)(unaff_r7 + 0x3c) = uVar11 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar9,*(undefined4 *)(unaff_r7 + 8),iVar12);
          iVar9 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar12) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar9 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar9 = unaff_r7 + 0x3d;
          }
          iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar12);
          if (iVar9 == iVar12) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
            goto LAB_0c85d0ae;
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
        }
      }
      else if ((iVar9 < 1) ||
              (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar10,iVar9), iVar12 == iVar9)) {
LAB_0c85d0ae:
        iVar12 = (uVar10 + uVar6) - unaff_r10;
        if ((iVar12 < 1) ||
           (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,unaff_r10,iVar12), iVar12 == iVar9)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          goto LAB_0c85cd0e;
        }
      }
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85cd0e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x28) != 0) {
LAB_0c85cd28:
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) == 0x20;
        if (bVar13) {
          unaff_r10 = 1;
        }
        uVar5 = 0x2cc2b850;
        if (bVar13) {
          uVar5 = 0x2cc2b851;
        }
        else {
          unaff_r10 = 0;
        }
        piVar7 = *(int **)(iVar2 + 0x18);
        if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
          piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
          uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar2 + 0x4c) = uVar6;
        }
        else {
          uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
        }
        if (piVar7 != (int *)0x0) {
          iVar12 = *(int *)(iVar2 + 0xc);
          if (iVar12 < 2) {
            if ((unaff_r10 == 0) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,unaff_r10), iVar12 == 1)) {
LAB_0c85d648:
              if ((bVar13) ||
                 (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,!bVar13), iVar12 == 1)) {
                *(undefined4 *)(iVar2 + 0xc) = 0;
                goto LAB_0c85bfd6;
              }
            }
          }
          else if ((unaff_r10 == 0) ||
                  (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,unaff_r10), iVar9 == 1))
          {
            iVar9 = iVar12 + -1;
            if (iVar9 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
              iVar12 = unaff_r7 + 0x3d;
            }
            else {
              uVar10 = iVar12 + 0xfU & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar10);
              *(int *)(unaff_r7 + 0x40) = iVar9;
              *(int *)(unaff_r7 + 0x44) = iVar12;
              *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
            iVar12 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar9) = 0;
            bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar14) {
              iVar12 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar14) {
              iVar12 = unaff_r7 + 0x3d;
            }
            iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
            if (iVar9 == iVar12) {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),
                             *(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
              }
              goto LAB_0c85d648;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
          }
        }
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
      }
LAB_0c85bfd6:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
        uVar5 = 0x2cb5aaf4;
        if (!bVar13) {
          uVar5 = 0x2cb5aaf5;
        }
        bVar14 = !bVar13;
        piVar7 = *(int **)(iVar2 + 0x18);
        if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
          piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar2 + 0x4c) = uVar6;
        }
        else {
          uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
        }
        if (piVar7 != (int *)0x0) {
          iVar12 = *(int *)(iVar2 + 0xc);
          if (iVar12 < 2) {
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar14), iVar12 == 1)) {
joined_r0x0c85d2ec:
              if ((!bVar13) ||
                 (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
                *(undefined4 *)(iVar2 + 0xc) = 0;
                goto LAB_0c85c06a;
              }
            }
          }
          else if ((!bVar14) ||
                  (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar9 == 1)) {
            iVar9 = iVar12 + -1;
            if (iVar9 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
              iVar12 = unaff_r7 + 0x3d;
            }
            else {
              uVar10 = iVar12 + 0xfU & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar10);
              *(int *)(unaff_r7 + 0x40) = iVar9;
              *(int *)(unaff_r7 + 0x44) = iVar12;
              *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
            iVar12 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar9) = 0;
            bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar14) {
              iVar12 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar14) {
              iVar12 = unaff_r7 + 0x3d;
            }
            iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
            if (iVar9 == iVar12) {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),
                             *(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
              }
              goto joined_r0x0c85d2ec;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
          }
        }
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
      }
LAB_0c85c06a:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        uVar5 = 0x2cc87300;
        if ((*(uint *)(iVar2 + 4) & 0xb0) == 0x20) {
          iVar12 = 7;
          iVar9 = 0;
          uVar5 = 0x2cc87307;
        }
        else {
          iVar12 = 0;
          iVar9 = 7;
        }
        piVar7 = *(int **)(iVar2 + 0x18);
        if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
          piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar2 + 0x4c) = uVar6;
        }
        else {
          uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
        }
        if (piVar7 != (int *)0x0) {
          iVar8 = *(int *)(iVar2 + 0xc);
          if (iVar8 < 8) {
            if ((iVar12 == 0) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc87300,7), iVar12 == 7)) {
LAB_0c85d232:
              if (iVar9 == 0) {
LAB_0c85d628:
                *(int *)(iVar2 + 0xc) = iVar9;
                goto LAB_0c85c106;
              }
LAB_0c85d23a:
              iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,7);
              if (iVar12 == 7) {
                *(undefined4 *)(iVar2 + 0xc) = 0;
                goto LAB_0c85c106;
              }
            }
          }
          else if ((iVar12 == 0) ||
                  (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc87300,7), iVar12 == 7)) {
            iVar12 = iVar8 + -7;
            if (iVar12 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
              iVar8 = unaff_r7 + 0x3d;
            }
            else {
              uVar10 = iVar8 + 9U & 0xfffffff0;
              iVar8 = FUN_0c689664(uVar10);
              *(int *)(unaff_r7 + 0x40) = iVar12;
              *(int *)(unaff_r7 + 0x44) = iVar8;
              *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar12);
            iVar8 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar12) = 0;
            bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar13) {
              iVar8 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar13) {
              iVar8 = unaff_r7 + 0x3d;
            }
            iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar12);
            if (iVar12 == iVar8) {
              if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d232;
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
              if (iVar9 != 0) goto LAB_0c85d23a;
              goto LAB_0c85d628;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
          }
        }
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
      }
LAB_0c85c106:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
        uVar5 = 0x2cb5aaf4;
        if (!bVar13) {
          uVar5 = 0x2cb5aaf5;
        }
        bVar14 = !bVar13;
        piVar7 = *(int **)(iVar2 + 0x18);
        if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
          piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar2 + 0x4c) = uVar6;
        }
        else {
          uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
        }
        if (piVar7 != (int *)0x0) {
          iVar12 = *(int *)(iVar2 + 0xc);
          if (iVar12 < 2) {
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar12 == 1)) {
joined_r0x0c85d1ee:
              if ((!bVar13) ||
                 (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
                *(undefined4 *)(iVar2 + 0xc) = 0;
                goto LAB_0c85c1a2;
              }
            }
          }
          else if ((!bVar14) ||
                  (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar9 == 1)) {
            iVar9 = iVar12 + -1;
            if (iVar9 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
              iVar12 = unaff_r7 + 0x3d;
            }
            else {
              uVar10 = iVar12 + 0xfU & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar10);
              *(int *)(unaff_r7 + 0x40) = iVar9;
              *(int *)(unaff_r7 + 0x44) = iVar12;
              *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
            iVar12 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar9) = 0;
            bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar14) {
              iVar12 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar14) {
              iVar12 = unaff_r7 + 0x3d;
            }
            iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
            if (iVar9 == iVar12) {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),
                             *(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
              }
              goto joined_r0x0c85d1ee;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
          }
        }
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
      }
LAB_0c85c1a2:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
        uVar5 = 0x2cb343d8;
        if (!bVar13) {
          uVar5 = 0x2cb343d9;
        }
        bVar14 = !bVar13;
        piVar7 = *(int **)(iVar2 + 0x18);
        if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
          piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar2 + 0x4c) = uVar6;
        }
        else {
          uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
        }
        if (piVar7 != (int *)0x0) {
          iVar12 = *(int *)(iVar2 + 0xc);
          if (iVar12 < 2) {
            if ((!bVar14) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uRam0c85d210,bVar14), iVar12 == 1)) {
joined_r0x0c85d1b2:
              if ((!bVar13) ||
                 (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
                *(undefined4 *)(iVar2 + 0xc) = 0;
                goto LAB_0c85c23e;
              }
            }
          }
          else if ((!bVar14) ||
                  (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar14), iVar9 == 1)) {
            iVar9 = iVar12 + -1;
            if (iVar9 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
              iVar12 = unaff_r7 + 0x3d;
            }
            else {
              uVar10 = iVar12 + 0xfU & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar10);
              *(int *)(unaff_r7 + 0x40) = iVar9;
              *(int *)(unaff_r7 + 0x44) = iVar12;
              *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
            iVar12 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar9) = 0;
            bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar14) {
              iVar12 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar14) {
              iVar12 = unaff_r7 + 0x3d;
            }
            iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
            if (iVar9 == iVar12) {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),
                             *(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
              }
              goto joined_r0x0c85d1b2;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
          }
        }
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
      }
LAB_0c85c23e:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x28);
        iVar2 = *(int *)(unaff_r7 + 0x2c);
      }
      else {
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
        iVar2 = unaff_r7 + 0x25;
      }
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        iVar12 = iVar2 + uVar6;
        if ((*(uint *)(iVar9 + 4) & 0xb0) != 0x20) {
          iVar12 = iVar2;
        }
        piVar7 = *(int **)(iVar9 + 0x18);
        if (*(uint *)(iVar9 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar9);
          piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar10 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar9 + 0x4c) = uVar10;
        }
        else {
          uVar10 = *(uint *)(iVar9 + 0x4c) & 0xff;
        }
        if (piVar7 != (int *)0x0) {
          iVar4 = *(int *)(iVar9 + 0xc);
          iVar8 = iVar12 - iVar2;
          *(int *)(unaff_r7 + 8) = iVar4;
          if ((int)uVar6 < iVar4) {
            if (0 < iVar8) {
              iVar4 = *piVar7;
              *(int *)(unaff_r7 + 4) = iVar8;
              iVar8 = (**(code **)(iVar4 + 0x30))(piVar7,iVar2);
              if (iVar8 != *(int *)(unaff_r7 + 4)) goto LAB_0c85c2c6;
            }
            iVar8 = *(int *)(unaff_r7 + 8) - uVar6;
            if (iVar8 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar8 * '\x02';
              iVar4 = unaff_r7 + 0x3d;
            }
            else {
              uVar11 = iVar8 + 0x10U & 0xfffffff0;
              iVar4 = FUN_0c689664(uVar11);
              *(int *)(unaff_r7 + 0x40) = iVar8;
              *(int *)(unaff_r7 + 0x44) = iVar4;
              *(uint *)(unaff_r7 + 0x3c) = uVar11 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar4,uVar10,iVar8);
            iVar4 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar8) = 0;
            bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar13) {
              iVar4 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar13) {
              iVar4 = unaff_r7 + 0x3d;
            }
            iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar8);
            if (iVar8 != iVar4) {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),
                             *(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
              }
              goto LAB_0c85c2c6;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
            }
          }
          else if (0 < iVar8) {
            iVar4 = *piVar7;
            *(int *)(unaff_r7 + 8) = iVar8;
            iVar8 = (**(code **)(iVar4 + 0x30))(piVar7,iVar2);
            if (iVar8 != *(int *)(unaff_r7 + 8)) goto LAB_0c85c2c6;
          }
          iVar2 = (iVar2 + uVar6) - iVar12;
          if ((iVar2 < 1) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar2), iVar2 == iVar12)) {
            *(undefined4 *)(iVar9 + 0xc) = 0;
            goto LAB_0c85c2dc;
          }
        }
LAB_0c85c2c6:
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
      }
LAB_0c85c2dc:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    }
  }
  else if (*(byte *)(unaff_r7 + 0x24) >> 1 != 0) goto LAB_0c85cd28;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x34);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
  }
  if (uVar6 != 0) {
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
      uVar5 = 0x2cc2b850;
      if (!bVar13) {
        uVar5 = 0x2cc2b851;
      }
      bVar14 = !bVar13;
      piVar7 = *(int **)(iVar2 + 0x18);
      if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
        piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar2 + 0x4c) = uVar6;
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar12 = *(int *)(iVar2 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar14) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uRam0c85d52c,bVar14), iVar12 == 1)) {
joined_r0x0c85d3d6:
            if ((!bVar13) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
              goto LAB_0c85c3ee;
            }
          }
        }
        else if ((!bVar14) ||
                (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,bVar14), iVar9 == 1)) {
          iVar9 = iVar12 + -1;
          if (iVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar10 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar10);
            *(int *)(unaff_r7 + 0x40) = iVar9;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar9) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
          if (iVar9 == iVar12) {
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
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
    }
LAB_0c85c3ee:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
      uVar5 = 0x2cb5aaf4;
      if (!bVar13) {
        uVar5 = 0x2cb5aaf5;
      }
      bVar14 = !bVar13;
      piVar7 = *(int **)(iVar2 + 0x18);
      if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
        piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar2 + 0x4c) = uVar6;
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar12 = *(int *)(iVar2 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar14) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar14), iVar12 == 1)) {
joined_r0x0c85d39a:
            if ((!bVar13) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
              goto LAB_0c85c4e4;
            }
          }
        }
        else if ((!bVar14) ||
                (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar9 == 1)) {
          iVar9 = iVar12 + -1;
          if (iVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar10 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar10);
            *(int *)(unaff_r7 + 0x40) = iVar9;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar9) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
          if (iVar9 == iVar12) {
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
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
    }
LAB_0c85c4e4:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      uVar5 = 0x2ccaf18c;
      if ((*(uint *)(iVar2 + 4) & 0xb0) == 0x20) {
        iVar12 = 6;
        iVar9 = 0;
        uVar5 = 0x2ccaf192;
      }
      else {
        iVar12 = 0;
        iVar9 = 6;
      }
      piVar7 = *(int **)(iVar2 + 0x18);
      if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
        piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar2 + 0x4c) = uVar6;
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)(iVar2 + 0xc);
        if (iVar8 < 7) {
          if ((iVar12 == 0) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar12 == 6)) {
LAB_0c85d606:
            if (iVar9 == 0) {
LAB_0c85d690:
              *(int *)(iVar2 + 0xc) = iVar9;
              goto LAB_0c85c5da;
            }
LAB_0c85d60c:
            iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,6);
            if (iVar12 == 6) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
              goto LAB_0c85c5da;
            }
          }
        }
        else if ((iVar12 == 0) ||
                (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar12 == 6)) {
          iVar12 = iVar8 + -6;
          if (iVar12 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
            iVar8 = unaff_r7 + 0x3d;
          }
          else {
            uVar10 = iVar8 + 10U & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar10);
            *(int *)(unaff_r7 + 0x40) = iVar12;
            *(int *)(unaff_r7 + 0x44) = iVar8;
            *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar6,iVar12);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar12) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar8 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar8 = unaff_r7 + 0x3d;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar12);
          if (iVar12 == iVar8) {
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
      bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
      uVar5 = 0x2cb5aaf4;
      if (!bVar13) {
        uVar5 = 0x2cb5aaf5;
      }
      bVar14 = !bVar13;
      piVar7 = *(int **)(iVar2 + 0x18);
      if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
        piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar2 + 0x4c) = uVar6;
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar12 = *(int *)(iVar2 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar14) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar12 == 1)) {
joined_r0x0c85d556:
            if ((!bVar13) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
              goto LAB_0c85c6ec;
            }
          }
        }
        else if ((!bVar14) ||
                (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar14), iVar9 == 1)) {
          iVar9 = iVar12 + -1;
          if (iVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar10 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar10);
            *(int *)(unaff_r7 + 0x40) = iVar9;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar9) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
          if (iVar9 == iVar12) {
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
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
    }
LAB_0c85c6ec:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
      uVar5 = 0x2cb343d8;
      if (!bVar13) {
        uVar5 = 0x2cb343d9;
      }
      bVar14 = !bVar13;
      piVar7 = *(int **)(iVar2 + 0x18);
      if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
        piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar2 + 0x4c) = uVar6;
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar12 = *(int *)(iVar2 + 0xc);
        if (iVar12 < 2) {
          if ((!bVar14) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar14), iVar12 == 1)) {
joined_r0x0c85d504:
            if ((!bVar13) ||
               (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1)) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
              goto LAB_0c85c7e2;
            }
          }
        }
        else if ((!bVar14) ||
                (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar14), iVar9 == 1)) {
          iVar9 = iVar12 + -1;
          if (iVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar10 = iVar12 + 0xfU & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar10);
            *(int *)(unaff_r7 + 0x40) = iVar9;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar9) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
          if (iVar9 == iVar12) {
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
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
    }
LAB_0c85c7e2:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
      uVar6 = *(uint *)(unaff_r7 + 0x34);
      iVar2 = *(int *)(unaff_r7 + 0x38);
    }
    else {
      uVar6 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
      iVar2 = unaff_r7 + 0x31;
    }
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar9 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      iVar12 = iVar2 + uVar6;
      if ((*(uint *)(iVar9 + 4) & 0xb0) != 0x20) {
        iVar12 = iVar2;
      }
      piVar7 = *(int **)(iVar9 + 0x18);
      if (*(uint *)(iVar9 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar9);
        piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar9 + 0x4c) = uVar5;
      }
      else {
        *(uint *)(unaff_r7 + 8) = *(uint *)(iVar9 + 0x4c) & 0xff;
      }
      if (piVar7 != (int *)0x0) {
        iVar8 = *(int *)(iVar9 + 0xc);
        iVar4 = iVar12 - iVar2;
        if ((int)uVar6 < iVar8) {
          if (0 < iVar4) {
            iVar3 = *piVar7;
            *(int *)(unaff_r7 + 4) = iVar8;
            iVar3 = (**(code **)(iVar3 + 0x30))(piVar7,iVar2,iVar4);
            iVar8 = *(int *)(unaff_r7 + 4);
            if (iVar3 != iVar4) goto LAB_0c85c862;
          }
          iVar8 = iVar8 - uVar6;
          if (iVar8 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar8 * '\x02';
            iVar4 = unaff_r7 + 0x3d;
          }
          else {
            uVar10 = iVar8 + 0x10U & 0xfffffff0;
            iVar4 = FUN_0c689664(uVar10);
            *(int *)(unaff_r7 + 0x40) = iVar8;
            *(int *)(unaff_r7 + 0x44) = iVar4;
            *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar4,*(undefined4 *)(unaff_r7 + 8),iVar8);
          iVar4 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar8) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar4 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar4 = unaff_r7 + 0x3d;
          }
          iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar8);
          if (iVar8 == iVar4) {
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
        else if ((iVar4 < 1) ||
                (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar2,iVar4), iVar8 == iVar4)) {
LAB_0c85d0e0:
          iVar2 = (iVar2 + uVar6) - iVar12;
          if ((iVar2 < 1) ||
             (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar2), iVar2 == iVar12)) {
            *(undefined4 *)(iVar9 + 0xc) = 0;
            goto LAB_0c85c878;
          }
        }
      }
LAB_0c85c862:
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
    }
LAB_0c85c878:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
  uVar5 = 0x2cc92860;
  if (!bVar13) {
    uVar5 = 0x2cc92861;
  }
  bVar14 = !bVar13;
  piVar7 = *(int **)(iVar2 + 0x18);
  if (*(uint *)(iVar2 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar2);
    piVar1 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar2 + 0x4c) = uVar6;
  }
  else {
    uVar6 = *(uint *)(iVar2 + 0x4c) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar12 = *(int *)(iVar2 + 0xc);
    if (iVar12 < 2) {
      if ((!bVar14) ||
         (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar14), iVar12 == 1)) {
LAB_0c85ceba:
        if ((!bVar13) || (iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar12 == 1))
        {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar14) ||
            (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar14), iVar9 == 1)) {
      iVar9 = iVar12 + -1;
      if (iVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
        iVar12 = unaff_r7 + 0x3d;
      }
      else {
        uVar10 = iVar12 + 0xfU & 0xfffffff0;
        iVar12 = FUN_0c689664(uVar10);
        *(int *)(unaff_r7 + 0x40) = iVar9;
        *(int *)(unaff_r7 + 0x44) = iVar12;
        *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
      }
      uVar15 = func_0x0c4c8980(iVar12,uVar6,iVar9);
      iVar12 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined1 *)((int)uVar15 + iVar9) = 0;
      bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar14) {
        iVar12 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar14) {
        iVar12 = unaff_r7 + 0x3d;
      }
      iVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar12,iVar9);
      if (iVar9 == iVar12) {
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


