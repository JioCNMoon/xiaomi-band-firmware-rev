// FUN_0c85cc14 @ 0xc85cc14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85cc14(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 in_r3;
  int iVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  uint uVar11;
  int unaff_r11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  *(undefined1 *)(unaff_r7 + 0x3c) = in_r3;
  iVar1 = func_0x0c4c8980(unaff_r7 + 0x3d);
  *(undefined1 *)(iVar1 + unaff_r11) = 0;
  iVar1 = (**(code **)(*unaff_r8 + 0x30))();
  if (unaff_r11 == iVar1) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    if ((unaff_r10 != 0) && (iVar1 = (**(code **)(*unaff_r8 + 0x30))(), iVar1 != 1))
    goto LAB_0c85cc62;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
LAB_0c85cc62:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x1c);
    iVar1 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    uVar7 = (uint)(*(byte *)(unaff_r7 + 0x18) >> 1);
    iVar1 = unaff_r7 + 0x19;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    unaff_r10 = iVar1 + uVar7;
    if ((*(uint *)(iVar8 + 4) & 0xb0) != 0x20) {
      unaff_r10 = iVar1;
    }
    piVar10 = *(int **)(iVar8 + 0x18);
    if (*(uint *)(iVar8 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar8);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar8 + 0x4c) = uVar3;
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(uint *)(iVar8 + 0x4c) & 0xff;
    }
    if (piVar10 != (int *)0x0) {
      iVar6 = *(int *)(iVar8 + 0xc);
      iVar12 = unaff_r10 - iVar1;
      *(int *)(unaff_r7 + 4) = iVar6;
      if ((int)uVar7 < iVar6) {
        if ((iVar12 < 1) ||
           (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar1,iVar12), iVar6 == iVar12)) {
          iVar6 = *(int *)(unaff_r7 + 4) - uVar7;
          if (iVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar6 + 0x10U & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar6;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,*(undefined4 *)(unaff_r7 + 8),iVar6);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar6) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar12,iVar6);
          if (iVar12 == iVar6) {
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
      else if ((iVar12 < 1) ||
              (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar1,iVar12), iVar6 == iVar12)) {
LAB_0c85d0ae:
        iVar1 = (iVar1 + uVar7) - unaff_r10;
        if ((iVar1 < 1) ||
           (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,unaff_r10,iVar1), iVar1 == iVar6)) {
          *(undefined4 *)(iVar8 + 0xc) = 0;
          goto LAB_0c85cd0e;
        }
      }
    }
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c85cd0e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x28) != 0) {
LAB_0c85cd28:
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) == 0x20;
        if (bVar14) {
          unaff_r10 = 1;
        }
        uVar3 = 0x2cc2b850;
        if (bVar14) {
          uVar3 = 0x2cc2b851;
        }
        else {
          unaff_r10 = 0;
        }
        piVar10 = *(int **)(iVar1 + 0x18);
        if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
          piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
          uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar1 + 0x4c) = uVar7;
        }
        else {
          uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
        }
        if (piVar10 != (int *)0x0) {
          iVar8 = *(int *)(iVar1 + 0xc);
          if (iVar8 < 2) {
            if ((unaff_r10 == 0) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,unaff_r10), iVar8 == 1)) {
LAB_0c85d648:
              if ((bVar14) ||
                 (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,!bVar14), iVar8 == 1)) {
                *(undefined4 *)(iVar1 + 0xc) = 0;
                goto LAB_0c85bfd6;
              }
            }
          }
          else if ((unaff_r10 == 0) ||
                  (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,unaff_r10), iVar6 == 1)
                  ) {
            iVar6 = iVar8 + -1;
            if (iVar6 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
              iVar8 = unaff_r7 + 0x3d;
            }
            else {
              uVar9 = iVar8 + 0xfU & 0xfffffff0;
              iVar8 = FUN_0c689664(uVar9);
              *(int *)(unaff_r7 + 0x40) = iVar6;
              *(int *)(unaff_r7 + 0x44) = iVar8;
              *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
            iVar8 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar6) = 0;
            bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar13) {
              iVar8 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar13) {
              iVar8 = unaff_r7 + 0x3d;
            }
            iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
            if (iVar6 == iVar8) {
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
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
      }
LAB_0c85bfd6:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
        uVar3 = 0x2cb5aaf4;
        if (!bVar14) {
          uVar3 = 0x2cb5aaf5;
        }
        bVar13 = !bVar14;
        piVar10 = *(int **)(iVar1 + 0x18);
        if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
          piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar1 + 0x4c) = uVar7;
        }
        else {
          uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
        }
        if (piVar10 != (int *)0x0) {
          iVar8 = *(int *)(iVar1 + 0xc);
          if (iVar8 < 2) {
            if ((!bVar13) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,_FUN_0c85d528,bVar13), iVar8 == 1)) {
joined_r0x0c85d2ec:
              if ((!bVar14) ||
                 (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
                *(undefined4 *)(iVar1 + 0xc) = 0;
                goto LAB_0c85c06a;
              }
            }
          }
          else if ((!bVar13) ||
                  (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar6 == 1)) {
            iVar6 = iVar8 + -1;
            if (iVar6 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
              iVar8 = unaff_r7 + 0x3d;
            }
            else {
              uVar9 = iVar8 + 0xfU & 0xfffffff0;
              iVar8 = FUN_0c689664(uVar9);
              *(int *)(unaff_r7 + 0x40) = iVar6;
              *(int *)(unaff_r7 + 0x44) = iVar8;
              *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
            iVar8 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar6) = 0;
            bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar13) {
              iVar8 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar13) {
              iVar8 = unaff_r7 + 0x3d;
            }
            iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
            if (iVar6 == iVar8) {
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
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
      }
LAB_0c85c06a:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        uVar3 = 0x2cc87300;
        if ((*(uint *)(iVar1 + 4) & 0xb0) == 0x20) {
          iVar8 = 7;
          iVar6 = 0;
          uVar3 = 0x2cc87307;
        }
        else {
          iVar8 = 0;
          iVar6 = 7;
        }
        piVar10 = *(int **)(iVar1 + 0x18);
        if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
          piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar1 + 0x4c) = uVar7;
        }
        else {
          uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
        }
        if (piVar10 != (int *)0x0) {
          iVar12 = *(int *)(iVar1 + 0xc);
          if (iVar12 < 8) {
            if ((iVar8 == 0) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc87300,7), iVar8 == 7)) {
LAB_0c85d232:
              if (iVar6 == 0) {
LAB_0c85d628:
                *(int *)(iVar1 + 0xc) = iVar6;
                goto LAB_0c85c106;
              }
LAB_0c85d23a:
              iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,7);
              if (iVar8 == 7) {
                *(undefined4 *)(iVar1 + 0xc) = 0;
                goto LAB_0c85c106;
              }
            }
          }
          else if ((iVar8 == 0) ||
                  (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc87300,7), iVar8 == 7)) {
            iVar8 = iVar12 + -7;
            if (iVar8 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar8 * '\x02';
              iVar12 = unaff_r7 + 0x3d;
            }
            else {
              uVar9 = iVar12 + 9U & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar9);
              *(int *)(unaff_r7 + 0x40) = iVar8;
              *(int *)(unaff_r7 + 0x44) = iVar12;
              *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar12,uVar7,iVar8);
            iVar12 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar8) = 0;
            bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar14) {
              iVar12 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar14) {
              iVar12 = unaff_r7 + 0x3d;
            }
            iVar12 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar12,iVar8);
            if (iVar8 == iVar12) {
              if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d232;
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
              if (iVar6 != 0) goto LAB_0c85d23a;
              goto LAB_0c85d628;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe)
              ;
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
        uVar3 = 0x2cb5aaf4;
        if (!bVar14) {
          uVar3 = 0x2cb5aaf5;
        }
        bVar13 = !bVar14;
        piVar10 = *(int **)(iVar1 + 0x18);
        if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
          piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar1 + 0x4c) = uVar7;
        }
        else {
          uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
        }
        if (piVar10 != (int *)0x0) {
          iVar8 = *(int *)(iVar1 + 0xc);
          if (iVar8 < 2) {
            if ((!bVar13) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar8 == 1)) {
joined_r0x0c85d1ee:
              if ((!bVar14) ||
                 (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
                *(undefined4 *)(iVar1 + 0xc) = 0;
                goto LAB_0c85c1a2;
              }
            }
          }
          else if ((!bVar13) ||
                  (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar6 == 1)) {
            iVar6 = iVar8 + -1;
            if (iVar6 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
              iVar8 = unaff_r7 + 0x3d;
            }
            else {
              uVar9 = iVar8 + 0xfU & 0xfffffff0;
              iVar8 = FUN_0c689664(uVar9);
              *(int *)(unaff_r7 + 0x40) = iVar6;
              *(int *)(unaff_r7 + 0x44) = iVar8;
              *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
            iVar8 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar6) = 0;
            bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar13) {
              iVar8 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar13) {
              iVar8 = unaff_r7 + 0x3d;
            }
            iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
            if (iVar6 == iVar8) {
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
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
      }
LAB_0c85c1a2:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
        uVar3 = 0x2cb343d8;
        if (!bVar14) {
          uVar3 = 0x2cb343d9;
        }
        bVar13 = !bVar14;
        piVar10 = *(int **)(iVar1 + 0x18);
        if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
          piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar1 + 0x4c) = uVar7;
        }
        else {
          uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
        }
        if (piVar10 != (int *)0x0) {
          iVar8 = *(int *)(iVar1 + 0xc);
          if (iVar8 < 2) {
            if ((!bVar13) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar8 == 1)) {
joined_r0x0c85d1b2:
              if ((!bVar14) ||
                 (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
                *(undefined4 *)(iVar1 + 0xc) = 0;
                goto LAB_0c85c23e;
              }
            }
          }
          else if ((!bVar13) ||
                  (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar6 == 1)) {
            iVar6 = iVar8 + -1;
            if (iVar6 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
              iVar8 = unaff_r7 + 0x3d;
            }
            else {
              uVar9 = iVar8 + 0xfU & 0xfffffff0;
              iVar8 = FUN_0c689664(uVar9);
              *(int *)(unaff_r7 + 0x40) = iVar6;
              *(int *)(unaff_r7 + 0x44) = iVar8;
              *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
            iVar8 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar6) = 0;
            bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar13) {
              iVar8 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar13) {
              iVar8 = unaff_r7 + 0x3d;
            }
            iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
            if (iVar6 == iVar8) {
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
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
      }
LAB_0c85c23e:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x28);
        iVar1 = *(int *)(unaff_r7 + 0x2c);
      }
      else {
        uVar7 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
        iVar1 = unaff_r7 + 0x25;
      }
      FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        iVar6 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        iVar8 = iVar1 + uVar7;
        if ((*(uint *)(iVar6 + 4) & 0xb0) != 0x20) {
          iVar8 = iVar1;
        }
        piVar10 = *(int **)(iVar6 + 0x18);
        if (*(uint *)(iVar6 + 0x4c) == 0xffffffff) {
          FUN_0c14bd84(unaff_r7 + 0x3c,iVar6);
          piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
          uVar9 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c150fa0(unaff_r7 + 0x3c);
          *(uint *)(iVar6 + 0x4c) = uVar9;
        }
        else {
          uVar9 = *(uint *)(iVar6 + 0x4c) & 0xff;
        }
        if (piVar10 != (int *)0x0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          iVar12 = iVar8 - iVar1;
          *(int *)(unaff_r7 + 8) = iVar5;
          if ((int)uVar7 < iVar5) {
            if (0 < iVar12) {
              iVar5 = *piVar10;
              *(int *)(unaff_r7 + 4) = iVar12;
              iVar12 = (**(code **)(iVar5 + 0x30))(piVar10,iVar1);
              if (iVar12 != *(int *)(unaff_r7 + 4)) goto LAB_0c85c2c6;
            }
            iVar12 = *(int *)(unaff_r7 + 8) - uVar7;
            if (iVar12 < 0xb) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
              iVar5 = unaff_r7 + 0x3d;
            }
            else {
              uVar11 = iVar12 + 0x10U & 0xfffffff0;
              iVar5 = FUN_0c689664(uVar11);
              *(int *)(unaff_r7 + 0x40) = iVar12;
              *(int *)(unaff_r7 + 0x44) = iVar5;
              *(uint *)(unaff_r7 + 0x3c) = uVar11 | 1;
            }
            uVar15 = func_0x0c4c8980(iVar5,uVar9,iVar12);
            iVar5 = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined1 *)((int)uVar15 + iVar12) = 0;
            bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
            if (bVar14) {
              iVar5 = *(int *)(unaff_r7 + 0x44);
            }
            if (!bVar14) {
              iVar5 = unaff_r7 + 0x3d;
            }
            iVar5 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar5,iVar12);
            if (iVar12 != iVar5) {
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
          else if (0 < iVar12) {
            iVar5 = *piVar10;
            *(int *)(unaff_r7 + 8) = iVar12;
            iVar12 = (**(code **)(iVar5 + 0x30))(piVar10,iVar1);
            if (iVar12 != *(int *)(unaff_r7 + 8)) goto LAB_0c85c2c6;
          }
          iVar1 = (iVar1 + uVar7) - iVar8;
          if ((iVar1 < 1) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar1), iVar1 == iVar8)) {
            *(undefined4 *)(iVar6 + 0xc) = 0;
            goto LAB_0c85c2dc;
          }
        }
LAB_0c85c2c6:
        iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
        FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
      }
LAB_0c85c2dc:
      Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
    }
  }
  else if (*(byte *)(unaff_r7 + 0x24) >> 1 != 0) goto LAB_0c85cd28;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r7 + 0x34);
  }
  else {
    uVar7 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
  }
  if (uVar7 != 0) {
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      bVar14 = (*(uint *)(iVar1 + 4) & 0xb0) != 0x20;
      uVar3 = 0x2cc2b850;
      if (!bVar14) {
        uVar3 = 0x2cc2b851;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar1 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar8 = *(int *)(iVar1 + 0xc);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,bVar13), iVar8 == 1)) {
joined_r0x0c85d3d6:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c3ee;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,bVar13), iVar6 == 1)) {
          iVar6 = iVar8 + -1;
          if (iVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
            iVar8 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar6;
            *(int *)(unaff_r7 + 0x44) = iVar8;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar6) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar8 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar8 = unaff_r7 + 0x3d;
          }
          iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
          if (iVar6 == iVar8) {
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
      uVar3 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar3 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar1 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar8 = *(int *)(iVar1 + 0xc);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,_FUN_0c85d528,bVar13), iVar8 == 1)) {
joined_r0x0c85d39a:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c4e4;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar6 == 1)) {
          iVar6 = iVar8 + -1;
          if (iVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
            iVar8 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar6;
            *(int *)(unaff_r7 + 0x44) = iVar8;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar6) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar8 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar8 = unaff_r7 + 0x3d;
          }
          iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
          if (iVar6 == iVar8) {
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
      uVar3 = 0x2ccaf18c;
      if ((*(uint *)(iVar1 + 4) & 0xb0) == 0x20) {
        iVar8 = 6;
        iVar6 = 0;
        uVar3 = 0x2ccaf192;
      }
      else {
        iVar8 = 0;
        iVar6 = 6;
      }
      piVar10 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar1 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar12 = *(int *)(iVar1 + 0xc);
        if (iVar12 < 7) {
          if ((iVar8 == 0) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2ccaf18c,6), iVar8 == 6)) {
LAB_0c85d606:
            if (iVar6 == 0) {
LAB_0c85d690:
              *(int *)(iVar1 + 0xc) = iVar6;
              goto LAB_0c85c5da;
            }
LAB_0c85d60c:
            iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,6);
            if (iVar8 == 6) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c5da;
            }
          }
        }
        else if ((iVar8 == 0) ||
                (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2ccaf18c,6), iVar8 == 6)) {
          iVar8 = iVar12 + -6;
          if (iVar8 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar8 * '\x02';
            iVar12 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar12 + 10U & 0xfffffff0;
            iVar12 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar8;
            *(int *)(unaff_r7 + 0x44) = iVar12;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar12,uVar7,iVar8);
          iVar12 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar8) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar12 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar12 = unaff_r7 + 0x3d;
          }
          iVar12 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar12,iVar8);
          if (iVar8 == iVar12) {
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f)) goto LAB_0c85d606;
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
            if (iVar6 != 0) goto LAB_0c85d60c;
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
      uVar3 = 0x2cb5aaf4;
      if (!bVar14) {
        uVar3 = 0x2cb5aaf5;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar1 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar8 = *(int *)(iVar1 + 0xc);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar8 == 1)) {
joined_r0x0c85d556:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c6ec;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb5aaf4,bVar13), iVar6 == 1)) {
          iVar6 = iVar8 + -1;
          if (iVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
            iVar8 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar6;
            *(int *)(unaff_r7 + 0x44) = iVar8;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar6) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar8 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar8 = unaff_r7 + 0x3d;
          }
          iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
          if (iVar6 == iVar8) {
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
      uVar3 = 0x2cb343d8;
      if (!bVar14) {
        uVar3 = 0x2cb343d9;
      }
      bVar13 = !bVar14;
      piVar10 = *(int **)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(uint *)(iVar1 + 0x4c) = uVar7;
      }
      else {
        uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar8 = *(int *)(iVar1 + 0xc);
        if (iVar8 < 2) {
          if ((!bVar13) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar8 == 1)) {
joined_r0x0c85d504:
            if ((!bVar14) ||
               (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1)) {
              *(undefined4 *)(iVar1 + 0xc) = 0;
              goto LAB_0c85c7e2;
            }
          }
        }
        else if ((!bVar13) ||
                (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cb343d8,bVar13), iVar6 == 1)) {
          iVar6 = iVar8 + -1;
          if (iVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
            iVar8 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar8 + 0xfU & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar6;
            *(int *)(unaff_r7 + 0x44) = iVar8;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar6) = 0;
          bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar13) {
            iVar8 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar13) {
            iVar8 = unaff_r7 + 0x3d;
          }
          iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
          if (iVar6 == iVar8) {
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
      uVar7 = *(uint *)(unaff_r7 + 0x34);
      iVar1 = *(int *)(unaff_r7 + 0x38);
    }
    else {
      uVar7 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
      iVar1 = unaff_r7 + 0x31;
    }
    FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
      iVar8 = iVar1 + uVar7;
      if ((*(uint *)(iVar6 + 4) & 0xb0) != 0x20) {
        iVar8 = iVar1;
      }
      piVar10 = *(int **)(iVar6 + 0x18);
      if (*(uint *)(iVar6 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(unaff_r7 + 0x3c,iVar6);
        piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
        uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        FUN_0c150fa0(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar6 + 0x4c) = uVar3;
      }
      else {
        *(uint *)(unaff_r7 + 8) = *(uint *)(iVar6 + 0x4c) & 0xff;
      }
      if (piVar10 != (int *)0x0) {
        iVar12 = *(int *)(iVar6 + 0xc);
        iVar5 = iVar8 - iVar1;
        if ((int)uVar7 < iVar12) {
          if (0 < iVar5) {
            iVar4 = *piVar10;
            *(int *)(unaff_r7 + 4) = iVar12;
            iVar4 = (**(code **)(iVar4 + 0x30))(piVar10,iVar1,iVar5);
            iVar12 = *(int *)(unaff_r7 + 4);
            if (iVar4 != iVar5) goto LAB_0c85c862;
          }
          iVar12 = iVar12 - uVar7;
          if (iVar12 < 0xb) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar12 * '\x02';
            iVar5 = unaff_r7 + 0x3d;
          }
          else {
            uVar9 = iVar12 + 0x10U & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar9);
            *(int *)(unaff_r7 + 0x40) = iVar12;
            *(int *)(unaff_r7 + 0x44) = iVar5;
            *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
          }
          uVar15 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 8),iVar12);
          iVar5 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined1 *)((int)uVar15 + iVar12) = 0;
          bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
          if (bVar14) {
            iVar5 = *(int *)(unaff_r7 + 0x44);
          }
          if (!bVar14) {
            iVar5 = unaff_r7 + 0x3d;
          }
          iVar5 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar5,iVar12);
          if (iVar12 == iVar5) {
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
                (iVar12 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar1,iVar5), iVar12 == iVar5)) {
LAB_0c85d0e0:
          iVar1 = (iVar1 + uVar7) - iVar8;
          if ((iVar1 < 1) ||
             (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar1), iVar1 == iVar8)) {
            *(undefined4 *)(iVar6 + 0xc) = 0;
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
  uVar3 = 0x2cc92860;
  if (!bVar14) {
    uVar3 = 0x2cc92861;
  }
  bVar13 = !bVar14;
  piVar10 = *(int **)(iVar1 + 0x18);
  if (*(uint *)(iVar1 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar1);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar1 + 0x4c) = uVar7;
  }
  else {
    uVar7 = *(uint *)(iVar1 + 0x4c) & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar8 = *(int *)(iVar1 + 0xc);
    if (iVar8 < 2) {
      if ((!bVar13) ||
         (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc92860,bVar13), iVar8 == 1)) {
LAB_0c85ceba:
        if ((!bVar14) || (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,bVar14), iVar8 == 1))
        {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar13) ||
            (iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc92860,bVar13), iVar6 == 1)) {
      iVar6 = iVar8 + -1;
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
        iVar8 = unaff_r7 + 0x3d;
      }
      else {
        uVar9 = iVar8 + 0xfU & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar9);
        *(int *)(unaff_r7 + 0x40) = iVar6;
        *(int *)(unaff_r7 + 0x44) = iVar8;
        *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
      }
      uVar15 = func_0x0c4c8980(iVar8,uVar7,iVar6);
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      *(undefined1 *)((int)uVar15 + iVar6) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar13) {
        iVar8 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar13) {
        iVar8 = unaff_r7 + 0x3d;
      }
      iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8,iVar6);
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


