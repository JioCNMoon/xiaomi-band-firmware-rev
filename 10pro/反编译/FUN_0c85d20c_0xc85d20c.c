// FUN_0c85d20c @ 0xc85d20c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85d20c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  int *piVar10;
  int *unaff_r8;
  int iVar11;
  int unaff_r10;
  uint uVar12;
  int unaff_r11;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  *(char *)(unaff_r6 + 5) = (char)unaff_r4;
  if ((unaff_r11 == 0) || (iVar3 = (**(code **)(*unaff_r8 + 0x30))(), iVar3 == 7)) {
    if (unaff_r10 == 0) {
      *(undefined4 *)(unaff_r4 + 0xc) = 0;
    }
    else {
      iVar3 = (**(code **)(*unaff_r8 + 0x30))();
      if (iVar3 != 7) goto LAB_0c85c0f0;
      *(undefined4 *)(unaff_r4 + 0xc) = 0;
    }
  }
  else {
LAB_0c85c0f0:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
    uVar6 = 0x2cb5aaf4;
    if (!bVar14) {
      uVar6 = 0x2cb5aaf5;
    }
    bVar13 = !bVar14;
    piVar10 = *(int **)(iVar3 + 0x18);
    if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar3 + 0x4c) = uVar8;
    }
    else {
      uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
    }
    if (piVar10 != (int *)0x0) {
      iVar11 = *(int *)(iVar3 + 0xc);
      if (iVar11 < 2) {
        if ((!bVar13) ||
           (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar11 == 1)) {
joined_r0x0c85d1ee:
          if ((!bVar14) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            goto LAB_0c85c1a2;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar1 == 1)) {
        iVar1 = iVar11 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar9 = iVar11 + 0xfU & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar9);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
        iVar11 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar1) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
        if (iVar1 == iVar11) {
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
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85c1a2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
    uVar6 = 0x2cb343d8;
    if (!bVar14) {
      uVar6 = 0x2cb343d9;
    }
    bVar13 = !bVar14;
    piVar10 = *(int **)(iVar3 + 0x18);
    if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar3 + 0x4c) = uVar8;
    }
    else {
      uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
    }
    if (piVar10 != (int *)0x0) {
      iVar11 = *(int *)(iVar3 + 0xc);
      if (iVar11 < 2) {
        if ((!bVar13) ||
           (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uRam0c85d210,bVar13), iVar11 == 1)) {
joined_r0x0c85d1b2:
          if ((!bVar14) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            goto LAB_0c85c23e;
          }
        }
      }
      else if ((!bVar13) ||
              (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar1 == 1)) {
        iVar1 = iVar11 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar9 = iVar11 + 0xfU & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar9);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
        iVar11 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar1) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
        if (iVar1 == iVar11) {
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
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85c23e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r7 + 0x28);
    iVar3 = *(int *)(unaff_r7 + 0x2c);
  }
  else {
    uVar8 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
    iVar3 = unaff_r7 + 0x25;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar11 = iVar3 + uVar8;
    if ((*(uint *)(iVar1 + 4) & 0xb0) != 0x20) {
      iVar11 = iVar3;
    }
    piVar10 = *(int **)(iVar1 + 0x18);
    if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
      uVar9 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar1 + 0x4c) = uVar9;
    }
    else {
      uVar9 = *(uint *)(iVar1 + 0x4c) & 0xff;
    }
    if (piVar10 != (int *)0x0) {
      iVar7 = *(int *)(iVar1 + 0xc);
      iVar4 = iVar11 - iVar3;
      *(int *)(unaff_r7 + 8) = iVar7;
      if ((int)uVar8 < iVar7) {
        if (0 < iVar4) {
          iVar7 = *piVar10;
          *(int *)(unaff_r7 + 4) = iVar4;
          iVar4 = (**(code **)(iVar7 + 0x30))(piVar10,iVar3);
          if (iVar4 != *(int *)(unaff_r7 + 4)) goto LAB_0c85c2c6;
        }
        iVar4 = *(int *)(unaff_r7 + 8) - uVar8;
        if (iVar4 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar4 * '\x02';
          iVar7 = unaff_r7 + 0x3d;
        }
        else {
          uVar12 = iVar4 + 0x10U & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar12);
          *(int *)(unaff_r7 + 0x40) = iVar4;
          *(int *)(unaff_r7 + 0x44) = iVar7;
          *(uint *)(unaff_r7 + 0x3c) = uVar12 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar7,uVar9,iVar4);
        iVar7 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar4) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar14) {
          iVar7 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar14) {
          iVar7 = unaff_r7 + 0x3d;
        }
        iVar7 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar7,iVar4);
        if (iVar4 != iVar7) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto LAB_0c85c2c6;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
      else if (0 < iVar4) {
        iVar7 = *piVar10;
        *(int *)(unaff_r7 + 8) = iVar4;
        iVar4 = (**(code **)(iVar7 + 0x30))(piVar10,iVar3);
        if (iVar4 != *(int *)(unaff_r7 + 8)) goto LAB_0c85c2c6;
      }
      iVar3 = (iVar3 + uVar8) - iVar11;
      if ((iVar3 < 1) ||
         (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar3), iVar3 == iVar11)) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_0c85be9e;
      }
    }
LAB_0c85c2c6:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85be9e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r7 + 0x34);
  }
  else {
    uVar8 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar6 = 0x2cc2b850;
      if (!bVar14) {
        uVar6 = 0x2cc2b851;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar3 + 0x4c) = uVar8;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar11 = *(int *)(iVar3 + 0xc);
        if (iVar11 < 2) {
          if ((!bVar13) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,bVar13), iVar11 == 1)) {
joined_r0x0c85d3d6:
            if ((!bVar14) ||
               (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c85c3ee;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,bVar13), iVar1 == 1)) {
          iVar1 = iVar11 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar11 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar11 + 0xfU & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar11;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
          iVar11 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar11 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar11 = unaff_r7 + 0x3d;
          }
          iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
          if (iVar1 == iVar11) {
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
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c85c3ee:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar6 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar6 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar3 + 0x4c) = uVar8;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar11 = *(int *)(iVar3 + 0xc);
        if (iVar11 < 2) {
          if ((!bVar13) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,_FUN_0c85d528,bVar13), iVar11 == 1)) {
joined_r0x0c85d39a:
            if ((!bVar14) ||
               (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c85c4e4;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar11 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar11 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar11 + 0xfU & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar11;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
          iVar11 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar11 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar11 = unaff_r7 + 0x3d;
          }
          iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
          if (iVar1 == iVar11) {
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
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c85c4e4:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      uVar6 = 0x2ccaf18c;
      if ((*(uint *)(iVar3 + 4) & 0xb0) == 0x20) {
        iVar11 = 6;
        iVar1 = 0;
        uVar6 = 0x2ccaf192;
      }
      else {
        iVar11 = 0;
        iVar1 = 6;
      }
      piVar10 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar3 + 0x4c) = uVar8;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar4 = *(int *)(iVar3 + 0xc);
        if (iVar4 < 7) {
          if ((iVar11 == 0) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2ccaf18c,6), iVar11 == 6)) {
LAB_0c85d606:
            if (iVar1 == 0) {
LAB_0c85d690:
              *(int *)(iVar3 + 0xc) = iVar1;
              goto LAB_0c85c5da;
            }
LAB_0c85d60c:
            iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,6);
            if (iVar11 == 6) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c85c5da;
            }
          }
        }
        else if ((iVar11 == 0) ||
                (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2ccaf18c,6), iVar11 == 6)) {
          iVar11 = iVar4 + -6;
          if (iVar11 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar11 * '\x02';
            iVar4 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar4 + 10U & 0xfffffff0;
            iVar4 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar11;
            *(int *)(unaff_r7 + 0x44) = iVar4;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar4,uVar8,iVar11);
          iVar4 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar11) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar4 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar4 = unaff_r7 + 0x3d;
          }
          iVar4 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar4,iVar11);
          if (iVar11 == iVar4) {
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
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c85c5da:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar6 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar6 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar3 + 0x4c) = uVar8;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar11 = *(int *)(iVar3 + 0xc);
        if (iVar11 < 2) {
          if ((!bVar13) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar11 == 1)) {
joined_r0x0c85d556:
            if ((!bVar14) ||
               (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c85c6ec;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar1 == 1)) {
          iVar1 = iVar11 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar11 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar11 + 0xfU & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar11;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
          iVar11 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar11 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar11 = unaff_r7 + 0x3d;
          }
          iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
          if (iVar1 == iVar11) {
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
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c85c6ec:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar6 = 0x2cb343d8;
      if (!bVar14) {
        uVar6 = 0x2cb343d9;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar3 + 0x4c) = uVar8;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar11 = *(int *)(iVar3 + 0xc);
        if (iVar11 < 2) {
          if ((!bVar13) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar11 == 1)) {
joined_r0x0c85d504:
            if ((!bVar14) ||
               (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c85c7e2;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar1 == 1)) {
          iVar1 = iVar11 + -1;
          if (iVar1 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
            iVar11 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar11 + 0xfU & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar1;
            *(int *)(unaff_r7 + 0x44) = iVar11;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
          iVar11 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar1) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar11 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar11 = unaff_r7 + 0x3d;
          }
          iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
          if (iVar1 == iVar11) {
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
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c85c7e2:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
      uVar8 = *(uint *)(unaff_r7 + 0x34);
      iVar3 = *(int *)(unaff_r7 + 0x38);
    }
    else {
      uVar8 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
      iVar3 = unaff_r7 + 0x31;
    }
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      iVar11 = iVar3 + uVar8;
      if ((*(uint *)(iVar1 + 4) & 0xb0) != 0x20) {
        iVar11 = iVar3;
      }
      piVar10 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar6;
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar1 + 0x4c) = uVar6;
      }
      else {
        *(uint *)(unaff_r7 + 8) = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar4 = *(int *)(iVar1 + 0xc);
        iVar7 = iVar11 - iVar3;
        if ((int)uVar8 < iVar4) {
          if (0 < iVar7) {
            iVar5 = *piVar10;
            *(int *)(unaff_r7 + 4) = iVar4;
            iVar5 = (**(code **)(iVar5 + 0x30))(piVar10,iVar3,iVar7);
            iVar4 = *(int *)(unaff_r7 + 4);
            if (iVar5 != iVar7) goto LAB_0c85c862;
          }
          iVar4 = iVar4 - uVar8;
          if (iVar4 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar4 * '\x02';
            iVar7 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar4 + 0x10U & 0xfffffff0;
            iVar7 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar4;
            *(int *)(unaff_r7 + 0x44) = iVar7;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar7,*(undefined4 *)(unaff_r7 + 8),iVar4);
          iVar7 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar4) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar7 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar7 = unaff_r7 + 0x3d;
          }
          iVar7 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar7,iVar4);
          if (iVar4 == iVar7) {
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
        else if ((iVar7 < 1) ||
                (iVar4 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar3,iVar7), iVar4 == iVar7)) {
LAB_0c85d0e0:
          iVar3 = (iVar3 + uVar8) - iVar11;
          if ((iVar3 < 1) ||
             (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar3), iVar3 == iVar11)) {
            *(undefined4 *)(iVar1 + 0xc) = 0;
            goto LAB_0c85c878;
          }
        }
      }
LAB_0c85c862:
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c85c878:
    Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
  uVar6 = 0x2cc92860;
  if (!bVar14) {
    uVar6 = 0x2cc92861;
  }
  bVar13 = !bVar14;
  piVar10 = *(int **)(iVar3 + 0x18);
  if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar3);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar3 + 0x4c) = uVar8;
  }
  else {
    uVar8 = *(uint *)(iVar3 + 0x4c) & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar11 = *(int *)(iVar3 + 0xc);
    if (iVar11 < 2) {
      if ((!bVar13) ||
         (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc92860,bVar13), iVar11 == 1)) {
LAB_0c85ceba:
        if ((!bVar14) ||
           (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar6,bVar14), iVar11 == 1)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc92860,bVar13), iVar1 == 1)) {
      iVar1 = iVar11 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
        iVar11 = unaff_r7 + 0x3d;
      }
      else {
        uVar9 = iVar11 + 0xfU & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar9);
        *(int *)(unaff_r7 + 0x40) = iVar1;
        *(int *)(unaff_r7 + 0x44) = iVar11;
        *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
      }
      uVar15 = func_0x0c4c8980(iVar11,uVar8,iVar1);
      iVar11 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined1 *)((int)uVar15 + iVar1) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar13) {
        iVar11 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar13) {
        iVar11 = unaff_r7 + 0x3d;
      }
      iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar11,iVar1);
      if (iVar1 == iVar11) {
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


