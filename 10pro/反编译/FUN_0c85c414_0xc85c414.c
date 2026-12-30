// FUN_0c85c414 @ 0xc85c414  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c85c414(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  
  in_r3 = unaff_r4 + in_r3;
  bVar13 = (*(uint *)(in_r3 + 4) & 0xb0) != 0x20;
  iVar4 = unaff_r6 + -1;
  if (!bVar13) {
    iVar4 = unaff_r6;
  }
  bVar12 = !bVar13;
  piVar7 = *(int **)(in_r3 + 0x18);
  if (*(uint *)(in_r3 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,in_r3);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
    uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(in_r3 + 0x4c) = uVar6;
  }
  else {
    uVar6 = *(uint *)(in_r3 + 0x4c) & 0xff;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c85c4ce:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(in_r3 + 0xc);
    if (1 < iVar8) {
      if ((!bVar12) || (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar12), iVar1 == 1)
         ) {
        iVar1 = iVar8 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar8 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar8 + 0xfU & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar8;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar8,uVar6,iVar1);
        iVar8 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar1) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar8 = unaff_r7 + 0x3d;
        }
        iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
        if (iVar1 == iVar8) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          }
          goto joined_r0x0c85dc64;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
        }
      }
      goto LAB_0c85c4ce;
    }
    if ((bVar12) && (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,_FUN_0c85d528,bVar12), iVar8 != 1)
       ) goto LAB_0c85c4ce;
joined_r0x0c85dc64:
    if ((bVar13) && (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,bVar13), iVar4 != 1))
    goto LAB_0c85c4ce;
    *(undefined4 *)(in_r3 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    uVar5 = 0x2ccaf18c;
    if ((*(uint *)(iVar4 + 4) & 0xb0) == 0x20) {
      iVar8 = 6;
      iVar1 = 0;
      uVar5 = 0x2ccaf192;
    }
    else {
      iVar8 = 0;
      iVar1 = 6;
    }
    piVar7 = *(int **)(iVar4 + 0x18);
    if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar4);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar4 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar9 = *(int *)(iVar4 + 0xc);
      if (iVar9 < 7) {
        if ((iVar8 == 0) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar8 == 6)
           ) {
LAB_0c85d606:
          if (iVar1 == 0) {
LAB_0c85d690:
            *(int *)(iVar4 + 0xc) = iVar1;
            goto LAB_0c85c5da;
          }
LAB_0c85d60c:
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,6);
          if (iVar8 == 6) {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85c5da;
          }
        }
      }
      else if ((iVar8 == 0) ||
              (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2ccaf18c,6), iVar8 == 6)) {
        iVar8 = iVar9 + -6;
        if (iVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar8 * '\x02';
          iVar9 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar9 + 10U & 0xfffffff0;
          iVar9 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar8;
          *(int *)(unaff_r7 + 0x44) = iVar9;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar9,uVar6,iVar8);
        iVar9 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar8) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar9 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar9 = unaff_r7 + 0x3d;
        }
        iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar9,iVar8);
        if (iVar8 == iVar9) {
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
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85c5da:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar13 = (*(uint *)(iVar4 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb5aaf4;
    if (!bVar13) {
      uVar5 = 0x2cb5aaf5;
    }
    bVar12 = !bVar13;
    piVar7 = *(int **)(iVar4 + 0x18);
    if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar4);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar4 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar8 = *(int *)(iVar4 + 0xc);
      if (iVar8 < 2) {
        if ((!bVar12) ||
           (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar12), iVar8 == 1)) {
joined_r0x0c85d556:
          if ((!bVar13) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar8 == 1))
          {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85c6ec;
          }
        }
      }
      else if ((!bVar12) ||
              (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb5aaf4,bVar12), iVar1 == 1)) {
        iVar1 = iVar8 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar8 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar8 + 0xfU & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar8;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar8,uVar6,iVar1);
        iVar8 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar1) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar8 = unaff_r7 + 0x3d;
        }
        iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
        if (iVar1 == iVar8) {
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
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85c6ec:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    bVar13 = (*(uint *)(iVar4 + 4) & 0xb0) != 0x20;
    uVar5 = 0x2cb343d8;
    if (!bVar13) {
      uVar5 = 0x2cb343d9;
    }
    bVar12 = !bVar13;
    piVar7 = *(int **)(iVar4 + 0x18);
    if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(unaff_r7 + 0x3c,iVar4);
      piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,0x200f7174);
      uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(unaff_r7 + 0x3c);
      *(uint *)(iVar4 + 0x4c) = uVar6;
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x4c) & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar8 = *(int *)(iVar4 + 0xc);
      if (iVar8 < 2) {
        if ((!bVar12) ||
           (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar12), iVar8 == 1)) {
joined_r0x0c85d504:
          if ((!bVar13) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar8 == 1))
          {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85c7e2;
          }
        }
      }
      else if ((!bVar12) ||
              (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cb343d8,bVar12), iVar1 == 1)) {
        iVar1 = iVar8 + -1;
        if (iVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
          iVar8 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar8 + 0xfU & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar1;
          *(int *)(unaff_r7 + 0x44) = iVar8;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar8,uVar6,iVar1);
        iVar8 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar1) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar12) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar12) {
          iVar8 = unaff_r7 + 0x3d;
        }
        iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
        if (iVar1 == iVar8) {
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
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85c7e2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x34);
    iVar4 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
    iVar4 = unaff_r7 + 0x31;
  }
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) != '\0') {
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    iVar8 = iVar4 + uVar6;
    if ((*(uint *)(iVar1 + 4) & 0xb0) != 0x20) {
      iVar8 = iVar4;
    }
    piVar7 = *(int **)(iVar1 + 0x18);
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
    if (piVar7 != (int *)0x0) {
      iVar9 = *(int *)(iVar1 + 0xc);
      iVar11 = iVar8 - iVar4;
      if ((int)uVar6 < iVar9) {
        if (0 < iVar11) {
          iVar3 = *piVar7;
          *(int *)(unaff_r7 + 4) = iVar9;
          iVar3 = (**(code **)(iVar3 + 0x30))(piVar7,iVar4,iVar11);
          iVar9 = *(int *)(unaff_r7 + 4);
          if (iVar3 != iVar11) goto LAB_0c85c862;
        }
        iVar9 = iVar9 - uVar6;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar9 * '\x02';
          iVar11 = unaff_r7 + 0x3d;
        }
        else {
          uVar10 = iVar9 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar10);
          *(int *)(unaff_r7 + 0x40) = iVar9;
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar11,*(undefined4 *)(unaff_r7 + 8),iVar9);
        iVar11 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar9) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
        if (bVar13) {
          iVar11 = *(int *)(unaff_r7 + 0x44);
        }
        if (!bVar13) {
          iVar11 = unaff_r7 + 0x3d;
        }
        iVar11 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar11,iVar9);
        if (iVar9 == iVar11) {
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
              (iVar9 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar11), iVar9 == iVar11)) {
LAB_0c85d0e0:
        iVar4 = (iVar4 + uVar6) - iVar8;
        if ((iVar4 < 1) ||
           (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar4), iVar4 == iVar8)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          goto LAB_0c85beb0;
        }
      }
    }
LAB_0c85c862:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85beb0:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x10);
  FUN_0c14d9c0(unaff_r7 + 0x10,unaff_r7 + 0x48);
  if (*(char *)(unaff_r7 + 0x10) == '\0') goto LAB_0c85bf44;
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  bVar13 = (*(uint *)(iVar4 + 4) & 0xb0) != 0x20;
  uVar5 = 0x2cc92860;
  if (!bVar13) {
    uVar5 = 0x2cc92861;
  }
  bVar12 = !bVar13;
  piVar7 = *(int **)(iVar4 + 0x18);
  if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(unaff_r7 + 0x3c,iVar4);
    piVar2 = (int *)FUN_0c151908(unaff_r7 + 0x3c,_FUN_0c85d20c);
    uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(unaff_r7 + 0x3c);
    *(uint *)(iVar4 + 0x4c) = uVar6;
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0x4c) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)(iVar4 + 0xc);
    if (iVar8 < 2) {
      if ((!bVar12) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar12), iVar8 == 1)
         ) {
LAB_0c85ceba:
        if ((!bVar13) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar5,bVar13), iVar8 == 1)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          goto LAB_0c85bf44;
        }
      }
    }
    else if ((!bVar12) ||
            (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,bVar12), iVar1 == 1)) {
      iVar1 = iVar8 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar1 * '\x02';
        iVar8 = unaff_r7 + 0x3d;
      }
      else {
        uVar10 = iVar8 + 0xfU & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar10);
        *(int *)(unaff_r7 + 0x40) = iVar1;
        *(int *)(unaff_r7 + 0x44) = iVar8;
        *(uint *)(unaff_r7 + 0x3c) = uVar10 | 1;
      }
      uVar14 = func_0x0c4c8980(iVar8,uVar6,iVar1);
      iVar8 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar1) = 0;
      bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
      if (bVar12) {
        iVar8 = *(int *)(unaff_r7 + 0x44);
      }
      if (!bVar12) {
        iVar8 = unaff_r7 + 0x3d;
      }
      iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8,iVar1);
      if (iVar1 == iVar8) {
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
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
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


