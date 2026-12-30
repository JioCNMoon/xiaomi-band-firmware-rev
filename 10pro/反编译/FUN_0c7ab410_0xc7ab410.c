// FUN_0c7ab410 @ 0xc7ab410  (thumb)

undefined4 FUN_0c7ab410(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  code *pcVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  
  if (in_r3 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  iVar10 = *(int *)(unaff_r6 + 4);
  iVar1 = func_0x0c4c85b0(iVar10);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) != '\0') {
    unaff_r8 = unaff_r7 + 0x38 + *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc);
    uVar4 = *(uint *)(unaff_r8 + 4);
    *(int *)(unaff_r7 + 0xc) = iVar10 + iVar1;
    iVar5 = iVar10 + iVar1;
    if ((uVar4 & 0xb0) != 0x20) {
      iVar5 = iVar10;
    }
    uVar4 = *(uint *)(unaff_r8 + 0x4c);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r8 + 0x18);
    if (uVar4 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r8);
      piVar11 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
      uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar4 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar6 = *(int *)(unaff_r8 + 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x14) - iVar10;
      if (iVar1 < iVar6) {
        if (0 < iVar5) {
          *(int *)(unaff_r7 + 4) = iVar6;
          iVar6 = **(int **)(unaff_r7 + 0x18);
          *(int *)(unaff_r7 + 8) = iVar5;
          iVar10 = (**(code **)(iVar6 + 0x30))(*(int **)(unaff_r7 + 0x18),iVar10);
          iVar6 = *(int *)(unaff_r7 + 4);
          if (iVar10 != *(int *)(unaff_r7 + 8)) goto LAB_0c7ab112;
        }
        iVar6 = iVar6 - iVar1;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)iVar6 * '\x02';
          iVar1 = unaff_r7 + 0x2d;
        }
        else {
          uVar4 = iVar6 + 0x10U & 0xfffffff0;
          iVar1 = FUN_0c689664(uVar4);
          *(int *)(unaff_r7 + 0x30) = iVar6;
          *(int *)(unaff_r7 + 0x34) = iVar1;
          *(uint *)(unaff_r7 + 0x2c) = uVar4 | 1;
        }
        uVar13 = func_0x0c4c8980(iVar1,*(undefined4 *)(unaff_r7 + 0x10),iVar6);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        *(undefined1 *)((int)uVar13 + iVar6) = 0;
        bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
        if (bVar12) {
          iVar1 = *(int *)(unaff_r7 + 0x34);
        }
        if (!bVar12) {
          iVar1 = unaff_r7 + 0x2d;
        }
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),iVar1,iVar6);
        if (iVar1 != iVar6) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
          }
          goto LAB_0c7ab112;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
        }
      }
      else if (0 < iVar5) {
        *(int *)(unaff_r7 + 0x10) = iVar5;
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))(*(int **)(unaff_r7 + 0x18),iVar10)
        ;
        if (iVar1 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c7ab112;
      }
      iVar1 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
      if ((iVar1 < 1) ||
         (iVar10 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                             (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar1),
         iVar1 == iVar10)) {
        *(undefined4 *)(unaff_r8 + 0xc) = 0;
        goto LAB_0c7ab128;
      }
    }
LAB_0c7ab112:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
LAB_0c7ab128:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) == '\0') goto LAB_0c7ab224;
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  uVar4 = *(uint *)(iVar1 + 0x4c);
  bVar12 = (*(uint *)(iVar1 + 4) & 0xb0) == 0x20;
  if (bVar12) {
    unaff_r8 = 0xb;
  }
  uVar7 = 0x2cc8ae83;
  if (!bVar12) {
    uVar7 = 0x2cc8ae78;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  if (bVar12) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0xb;
    unaff_r8 = 0;
  }
  piVar11 = *(int **)(iVar1 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
  if (uVar4 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar1);
    piVar3 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar7 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar4 & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c7ab20e:
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
    FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
  }
  else {
    iVar10 = *(int *)(iVar1 + 0xc);
    if (iVar10 < 0xc) {
      if ((unaff_r8 == 0) ||
         (iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc8ae78,0xb), iVar10 == 0xb))
      goto LAB_0c7ab582;
      goto LAB_0c7ab20e;
    }
    if (unaff_r8 != 0) {
      iVar5 = *piVar11;
      *(int *)(unaff_r7 + 0xc) = iVar10;
      iVar5 = (**(code **)(iVar5 + 0x30))(piVar11,0x2cc8ae78,0xb);
      iVar10 = *(int *)(unaff_r7 + 0xc);
      if (iVar5 != 0xb) goto LAB_0c7ab20e;
    }
    iVar5 = iVar10 + -0xb;
    if (iVar5 < 0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)iVar5 * '\x02';
      iVar10 = unaff_r7 + 0x2d;
    }
    else {
      uVar4 = iVar10 + 5U & 0xfffffff0;
      *(int *)(unaff_r7 + 0xc) = iVar5;
      iVar10 = FUN_0c689664(uVar4);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      *(uint *)(unaff_r7 + 0x2c) = uVar4 | 1;
      *(int *)(unaff_r7 + 0x30) = iVar5;
      *(int *)(unaff_r7 + 0x34) = iVar10;
    }
    uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    iVar10 = func_0x0c4c8980(iVar10,uVar7);
    iVar5 = 0;
    iVar6 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar10 + iVar6) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar6;
    bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
    if (bVar12) {
      iVar5 = *(int *)(unaff_r7 + 0x34);
    }
    if (!bVar12) {
      iVar5 = unaff_r7 + 0x2d;
    }
    iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar5);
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
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    else {
      iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,*(undefined4 *)(unaff_r7 + 0x10),0xb);
      if (iVar10 != 0xb) goto LAB_0c7ab20e;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
  }
LAB_0c7ab224:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  iVar10 = *(int *)(unaff_r5 + 4);
  iVar1 = func_0x0c4c85b0(iVar10);
  FUN_0c14d9c0(unaff_r7 + 0x24,unaff_r7 + 0x38);
  if (*(char *)(unaff_r7 + 0x24) == '\0') goto LAB_0c7ab2c2;
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  uVar4 = *(uint *)(iVar6 + 4);
  *(int *)(unaff_r7 + 0x10) = iVar10 + iVar1;
  iVar5 = iVar10 + iVar1;
  if ((uVar4 & 0xb0) != 0x20) {
    iVar5 = iVar10;
  }
  uVar4 = *(uint *)(iVar6 + 0x4c);
  piVar11 = *(int **)(iVar6 + 0x18);
  *(int *)(unaff_r7 + 0x18) = iVar5;
  if (uVar4 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c),iVar6);
    piVar3 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
    uVar7 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar4 & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar8 = *(int *)(iVar6 + 0xc);
    iVar5 = *(int *)(unaff_r7 + 0x18) - iVar10;
    if (iVar1 < iVar8) {
      if (0 < iVar5) {
        iVar2 = *piVar11;
        *(int *)(unaff_r7 + 8) = iVar8;
        pcVar9 = *(code **)(iVar2 + 0x30);
        *(int *)(unaff_r7 + 0xc) = iVar5;
        iVar10 = (*pcVar9)(piVar11,iVar10);
        iVar8 = *(int *)(unaff_r7 + 8);
        if (iVar10 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c7ab2ac;
      }
      iVar8 = iVar8 - iVar1;
      if (iVar8 < 0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)iVar8 * '\x02';
        iVar1 = unaff_r7 + 0x2d;
      }
      else {
        uVar4 = iVar8 + 0x10U & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar4);
        *(int *)(unaff_r7 + 0x30) = iVar8;
        *(int *)(unaff_r7 + 0x34) = iVar1;
        *(uint *)(unaff_r7 + 0x2c) = uVar4 | 1;
      }
      uVar13 = func_0x0c4c8980(iVar1,*(undefined4 *)(unaff_r7 + 0x14),iVar8);
      iVar1 = (int)((ulonglong)uVar13 >> 0x20);
      *(undefined1 *)((int)uVar13 + iVar8) = 0;
      bVar12 = (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0;
      if (bVar12) {
        iVar1 = *(int *)(unaff_r7 + 0x34);
      }
      if (!bVar12) {
        iVar1 = unaff_r7 + 0x2d;
      }
      iVar1 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar1,iVar8);
      if (iVar1 != iVar8) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
        }
        goto LAB_0c7ab2ac;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
    }
    else if (0 < iVar5) {
      iVar1 = *piVar11;
      *(int *)(unaff_r7 + 0x14) = iVar5;
      iVar1 = (**(code **)(iVar1 + 0x30))(piVar11,iVar10);
      if (iVar1 != *(int *)(unaff_r7 + 0x14)) goto LAB_0c7ab2ac;
    }
    iVar1 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x18);
    if ((iVar1 < 1) ||
       (iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,*(int *)(unaff_r7 + 0x18),iVar1),
       iVar1 == iVar10)) {
      *(undefined4 *)(iVar6 + 0xc) = 0;
      goto LAB_0c7ab2c2;
    }
  }
LAB_0c7ab2ac:
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
LAB_0c7ab2c2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x24);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x3c);
  uVar7 = FUN_0c7a70f0();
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
  return uVar7;
}


