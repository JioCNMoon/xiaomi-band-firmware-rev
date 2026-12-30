// FUN_0c7ab352 @ 0xc7ab352  (thumb)

undefined4 FUN_0c7ab352(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_r3;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  
  iVar10 = unaff_r7 + 0x38 + *(int *)(in_r3 + -0xc);
  uVar5 = *(uint *)(iVar10 + 0x4c);
  bVar13 = (*(uint *)(iVar10 + 4) & 0xb0) != 0x20;
  piVar12 = *(int **)(iVar10 + 0x18);
  uVar3 = 0x2cc8ae6c;
  if (bVar13) {
    uVar4 = 9;
  }
  else {
    uVar4 = 0;
    uVar3 = 0x2cc8ae75;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  if (bVar13) {
    iVar9 = 0;
  }
  else {
    iVar9 = 9;
  }
  if (uVar5 == 0xffffffff) {
    *(int *)(unaff_r7 + 0xc) = iVar9;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x2c;
    FUN_0c14bd84(unaff_r7 + 0x2c,iVar10);
    piVar2 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
    iVar9 = *(int *)(unaff_r7 + 0xc);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar5 & 0xff;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x2c;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c7ab420:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
  else {
    iVar6 = *(int *)(iVar10 + 0xc);
    *(int *)(unaff_r7 + 0xc) = iVar6;
    if (iVar6 < 10) {
      if ((iVar9 == 0) || (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc8ae6c,9), iVar9 == 9)
         ) goto LAB_0c7ab544;
      goto LAB_0c7ab420;
    }
    if (iVar9 != 0) {
      iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc8ae6c,9);
      if (iVar9 != 9) goto LAB_0c7ab420;
      iVar6 = *(int *)(unaff_r7 + 0xc);
    }
    iVar9 = iVar6 + -9;
    if (iVar9 < 0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)iVar9 * '\x02';
      iVar6 = unaff_r7 + 0x2d;
    }
    else {
      uVar5 = iVar6 + 7U & 0xfffffff0;
      *(int *)(unaff_r7 + 8) = iVar9;
      *(uint *)(unaff_r7 + 0xc) = uVar5;
      iVar6 = FUN_0c689664(uVar5);
      iVar9 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x30) = iVar9;
      *(int *)(unaff_r7 + 0x34) = iVar6;
      *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 0xc) | 1;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar9;
    iVar9 = func_0x0c4c8980(iVar6,uVar3);
    iVar6 = 0;
    iVar7 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar9 + iVar7) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar7;
    bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
    if (bVar13) {
      iVar6 = *(int *)(unaff_r7 + 0x34);
    }
    if (!bVar13) {
      iVar6 = unaff_r7 + 0x2d;
    }
    iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar6);
    if (*(int *)(unaff_r7 + 0x14) != iVar9) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
      goto LAB_0c7ab420;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    }
LAB_0c7ab544:
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      *(undefined4 *)(iVar10 + 0xc) = 0;
    }
    else {
      iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x10),9);
      if (iVar9 != 9) goto LAB_0c7ab420;
      *(undefined4 *)(iVar10 + 0xc) = 0;
    }
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  iVar6 = *(int *)(unaff_r6 + 4);
  iVar9 = func_0x0c4c85b0(iVar6);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) != '\0') {
    iVar10 = unaff_r7 + 0x38 + *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc);
    uVar5 = *(uint *)(iVar10 + 4);
    *(int *)(unaff_r7 + 0xc) = iVar6 + iVar9;
    iVar7 = iVar6 + iVar9;
    if ((uVar5 & 0xb0) != 0x20) {
      iVar7 = iVar6;
    }
    uVar5 = *(uint *)(iVar10 + 0x4c);
    *(int *)(unaff_r7 + 0x14) = iVar7;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
    if (uVar5 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar10);
      piVar12 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
      uVar3 = (**(code **)(*piVar12 + 0x1c))(piVar12,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
      *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar5 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar8 = *(int *)(iVar10 + 0xc);
      iVar7 = *(int *)(unaff_r7 + 0x14) - iVar6;
      if (iVar9 < iVar8) {
        if (0 < iVar7) {
          *(int *)(unaff_r7 + 4) = iVar8;
          iVar8 = **(int **)(unaff_r7 + 0x18);
          *(int *)(unaff_r7 + 8) = iVar7;
          iVar6 = (**(code **)(iVar8 + 0x30))(*(int **)(unaff_r7 + 0x18),iVar6);
          iVar8 = *(int *)(unaff_r7 + 4);
          if (iVar6 != *(int *)(unaff_r7 + 8)) goto LAB_0c7ab112;
        }
        iVar8 = iVar8 - iVar9;
        if (iVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)iVar8 * '\x02';
          iVar9 = unaff_r7 + 0x2d;
        }
        else {
          uVar5 = iVar8 + 0x10U & 0xfffffff0;
          iVar9 = FUN_0c689664(uVar5);
          *(int *)(unaff_r7 + 0x30) = iVar8;
          *(int *)(unaff_r7 + 0x34) = iVar9;
          *(uint *)(unaff_r7 + 0x2c) = uVar5 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar9,*(undefined4 *)(unaff_r7 + 0x10),iVar8);
        iVar9 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar8) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
        if (bVar13) {
          iVar9 = *(int *)(unaff_r7 + 0x34);
        }
        if (!bVar13) {
          iVar9 = unaff_r7 + 0x2d;
        }
        iVar9 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),iVar9,iVar8);
        if (iVar9 != iVar8) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
          }
          goto LAB_0c7ab112;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
        }
      }
      else if (0 < iVar7) {
        *(int *)(unaff_r7 + 0x10) = iVar7;
        iVar9 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))(*(int **)(unaff_r7 + 0x18),iVar6);
        if (iVar9 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c7ab112;
      }
      iVar9 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
      if ((iVar9 < 1) ||
         (iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                            (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar9),
         iVar9 == iVar6)) {
        *(undefined4 *)(iVar10 + 0xc) = 0;
        goto LAB_0c7ab128;
      }
    }
LAB_0c7ab112:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
  }
LAB_0c7ab128:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) == '\0') goto LAB_0c7ab224;
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  uVar5 = *(uint *)(iVar9 + 0x4c);
  bVar13 = (*(uint *)(iVar9 + 4) & 0xb0) == 0x20;
  if (bVar13) {
    iVar10 = 0xb;
  }
  uVar3 = 0x2cc8ae83;
  if (!bVar13) {
    uVar3 = 0x2cc8ae78;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  if (bVar13) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xb;
    iVar10 = 0;
  }
  piVar12 = *(int **)(iVar9 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  if (uVar5 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar9);
    piVar2 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar5 & 0xff;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c7ab20e:
    iVar10 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
  }
  else {
    iVar6 = *(int *)(iVar9 + 0xc);
    if (iVar6 < 0xc) {
      if ((iVar10 == 0) ||
         (iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc8ae78,0xb), iVar10 == 0xb))
      goto LAB_0c7ab582;
      goto LAB_0c7ab20e;
    }
    if (iVar10 != 0) {
      iVar10 = *piVar12;
      *(int *)(unaff_r7 + 0xc) = iVar6;
      iVar10 = (**(code **)(iVar10 + 0x30))(piVar12,0x2cc8ae78,0xb);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      if (iVar10 != 0xb) goto LAB_0c7ab20e;
    }
    iVar10 = iVar6 + -0xb;
    if (iVar10 < 0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)iVar10 * '\x02';
      iVar6 = unaff_r7 + 0x2d;
    }
    else {
      uVar5 = iVar6 + 5U & 0xfffffff0;
      *(int *)(unaff_r7 + 0xc) = iVar10;
      iVar6 = FUN_0c689664(uVar5);
      iVar10 = *(int *)(unaff_r7 + 0xc);
      *(uint *)(unaff_r7 + 0x2c) = uVar5 | 1;
      *(int *)(unaff_r7 + 0x30) = iVar10;
      *(int *)(unaff_r7 + 0x34) = iVar6;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar10;
    iVar10 = func_0x0c4c8980(iVar6,uVar3);
    iVar6 = 0;
    iVar7 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar10 + iVar7) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar7;
    bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
    if (bVar13) {
      iVar6 = *(int *)(unaff_r7 + 0x34);
    }
    if (!bVar13) {
      iVar6 = unaff_r7 + 0x2d;
    }
    iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar6);
    if (*(int *)(unaff_r7 + 0x14) != iVar10) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
      goto LAB_0c7ab20e;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    }
LAB_0c7ab582:
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      *(undefined4 *)(iVar9 + 0xc) = 0;
    }
    else {
      iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x10),0xb);
      if (iVar10 != 0xb) goto LAB_0c7ab20e;
      *(undefined4 *)(iVar9 + 0xc) = 0;
    }
  }
LAB_0c7ab224:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  iVar9 = *(int *)(unaff_r5 + 4);
  iVar10 = func_0x0c4c85b0(iVar9);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) == '\0') goto LAB_0c7ab2c2;
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  uVar5 = *(uint *)(iVar7 + 4);
  *(int *)(unaff_r7 + 0x10) = iVar9 + iVar10;
  iVar6 = iVar9 + iVar10;
  if ((uVar5 & 0xb0) != 0x20) {
    iVar6 = iVar9;
  }
  uVar5 = *(uint *)(iVar7 + 0x4c);
  piVar12 = *(int **)(iVar7 + 0x18);
  *(int *)(unaff_r7 + 0x18) = iVar6;
  if (uVar5 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar7);
    piVar2 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar5 & 0xff;
  }
  if (piVar12 != (int *)0x0) {
    iVar8 = *(int *)(iVar7 + 0xc);
    iVar6 = *(int *)(unaff_r7 + 0x18) - iVar9;
    if (iVar10 < iVar8) {
      if (0 < iVar6) {
        iVar1 = *piVar12;
        *(int *)(unaff_r7 + 8) = iVar8;
        pcVar11 = *(code **)(iVar1 + 0x30);
        *(int *)(unaff_r7 + 0xc) = iVar6;
        iVar9 = (*pcVar11)(piVar12,iVar9);
        iVar8 = *(int *)(unaff_r7 + 8);
        if (iVar9 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c7ab2ac;
      }
      iVar8 = iVar8 - iVar10;
      if (iVar8 < 0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)iVar8 * '\x02';
        iVar10 = unaff_r7 + 0x2d;
      }
      else {
        uVar5 = iVar8 + 0x10U & 0xfffffff0;
        iVar10 = FUN_0c689664(uVar5);
        *(int *)(unaff_r7 + 0x30) = iVar8;
        *(int *)(unaff_r7 + 0x34) = iVar10;
        *(uint *)(unaff_r7 + 0x2c) = uVar5 | 1;
      }
      uVar14 = func_0x0c4c8980(iVar10,*(undefined4 *)(unaff_r7 + 0x14),iVar8);
      iVar10 = (int)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)((int)uVar14 + iVar8) = 0;
      bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
      if (bVar13) {
        iVar10 = *(int *)(unaff_r7 + 0x34);
      }
      if (!bVar13) {
        iVar10 = unaff_r7 + 0x2d;
      }
      iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar10,iVar8);
      if (iVar10 != iVar8) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
        }
        goto LAB_0c7ab2ac;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
    }
    else if (0 < iVar6) {
      iVar10 = *piVar12;
      *(int *)(unaff_r7 + 0x14) = iVar6;
      iVar10 = (**(code **)(iVar10 + 0x30))(piVar12,iVar9);
      if (iVar10 != *(int *)(unaff_r7 + 0x14)) goto LAB_0c7ab2ac;
    }
    iVar10 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x18);
    if ((iVar10 < 1) ||
       (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,*(int *)(unaff_r7 + 0x18),iVar10),
       iVar10 == iVar9)) {
      *(undefined4 *)(iVar7 + 0xc) = 0;
      goto LAB_0c7ab2c2;
    }
  }
LAB_0c7ab2ac:
  iVar10 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
LAB_0c7ab2c2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x3c);
  uVar3 = FUN_0c7a70f0();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x38) = 0x2ccca628;
  *(undefined4 *)(unaff_r7 + 0x70) = 0x2ccca63c;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x3c);
  FUN_0c14d9a8(unaff_r7 + 0x38,0x2ccca610);
  iIK(unaff_r7 + 0x70);
  return uVar3;
}


