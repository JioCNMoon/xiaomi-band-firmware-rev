// FUN_0c887a78 @ 0xc887a78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c887a78(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  code *pcVar10;
  int unaff_r9;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 unaff_r11;
  bool bVar14;
  undefined8 uVar15;
  
  iVar9 = unaff_r6 + *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc);
  uVar4 = *(uint *)(iVar9 + 0x4c);
  bVar14 = (*(uint *)(iVar9 + 4) & 0xb0) == 0x20;
  uVar7 = 0x2cb39ff9;
  if (bVar14) {
    unaff_r9 = 0;
  }
  bVar14 = !bVar14;
  if (bVar14) {
    unaff_r9 = 1;
    uVar7 = 0x2cb39ff8;
  }
  uVar3 = (uint)!bVar14;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  piVar12 = *(int **)(iVar9 + 0x18);
  if (uVar4 == 0xffffffff) {
    *(uint *)(unaff_r7 + 0xc) = uVar3;
    *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0x44;
    FUN_0c14bd84(unaff_r7 + 0x44,iVar9);
    piVar11 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x2c),0x200f7174);
    uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x2c));
    uVar3 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar4 & 0xff;
    *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0x44;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c887b3e:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)(iVar9 + 0xc);
    *(int *)(unaff_r7 + 0xc) = iVar8;
    if (iVar8 < 2) {
      if ((uVar3 == 0) || (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cb39ff8), iVar8 == 1))
      goto LAB_0c887d48;
      goto LAB_0c887b3e;
    }
    if (uVar3 != 0) {
      iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cb39ff8);
      if (iVar8 != 1) goto LAB_0c887b3e;
      iVar8 = *(int *)(unaff_r7 + 0xc);
    }
    iVar5 = iVar8 + -1;
    if (iVar5 < 0xb) {
      *(char *)(unaff_r7 + 0x44) = (char)iVar5 * '\x02';
      iVar8 = unaff_r7 + 0x45;
    }
    else {
      uVar4 = iVar8 + 0xfU & 0xfffffff0;
      *(int *)(unaff_r7 + 8) = iVar5;
      *(uint *)(unaff_r7 + 0xc) = uVar4;
      iVar8 = FUN_0c689664(uVar4);
      iVar5 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x48) = iVar5;
      *(int *)(unaff_r7 + 0x4c) = iVar8;
      *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0xc) | 1;
    }
    uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    iVar8 = func_0x0c4c8980(iVar8,uVar7);
    iVar5 = 0;
    iVar6 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar8 + iVar6) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar6;
    bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0;
    if (bVar14) {
      iVar5 = *(int *)(unaff_r7 + 0x4c);
    }
    if (!bVar14) {
      iVar5 = unaff_r7 + 0x45;
    }
    iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar5);
    if (*(int *)(unaff_r7 + 0x14) != iVar8) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      goto LAB_0c887b3e;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
    }
LAB_0c887d48:
    if ((unaff_r9 != 0) &&
       (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x10),unaff_r9),
       iVar8 != 1)) goto LAB_0c887b3e;
    *(undefined4 *)(iVar9 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  piVar12 = (int *)FUN_0c14dd80();
  FUN_0c14d9c0(unaff_r7 + 0x30,piVar12);
  if (*(char *)(unaff_r7 + 0x30) != '\0') {
    iVar9 = (int)piVar12 + *(int *)(*piVar12 + -0xc);
    uVar4 = *(uint *)(iVar9 + 0x4c);
    bVar14 = (*(uint *)(iVar9 + 4) & 0xb0) == 0x20;
    if (bVar14) {
      unaff_r9 = 0;
    }
    bVar14 = !bVar14;
    iVar8 = _FUN_0c8874a4;
    if (bVar14) {
      unaff_r9 = 1;
      iVar8 = _FUN_0c8874a4 + -1;
    }
    uVar3 = (uint)!bVar14;
    *(int *)(unaff_r7 + 0x10) = iVar8;
    piVar11 = *(int **)(iVar9 + 0x18);
    if (uVar4 == 0xffffffff) {
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x2c),iVar9);
      piVar2 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x2c),0x200f7174);
      uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x2c));
      uVar3 = *(uint *)(unaff_r7 + 0xc);
      *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = uVar4 & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      iVar8 = *(int *)(iVar9 + 0xc);
      if (iVar8 < 2) {
        if ((uVar3 == 0) || (iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc2b850), iVar8 == 1)
           ) goto LAB_0c887d80;
      }
      else {
        if (uVar3 != 0) {
          iVar5 = *piVar11;
          *(int *)(unaff_r7 + 0xc) = iVar8;
          iVar5 = (**(code **)(iVar5 + 0x30))(piVar11,0x2cc2b850);
          iVar8 = *(int *)(unaff_r7 + 0xc);
          if (iVar5 != 1) goto LAB_0c887314;
        }
        iVar5 = iVar8 + -1;
        if (iVar5 < 0xb) {
          *(char *)(unaff_r7 + 0x44) = (char)iVar5 * '\x02';
          iVar8 = unaff_r7 + 0x45;
        }
        else {
          uVar4 = iVar8 + 0xfU & 0xfffffff0;
          *(int *)(unaff_r7 + 8) = iVar5;
          *(uint *)(unaff_r7 + 0xc) = uVar4;
          iVar8 = FUN_0c689664(uVar4);
          iVar5 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 0x48) = iVar5;
          *(int *)(unaff_r7 + 0x4c) = iVar8;
          *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0xc) | 1;
        }
        uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
        *(int *)(unaff_r7 + 0x14) = iVar5;
        iVar8 = func_0x0c4c8980(iVar8,uVar7);
        iVar5 = 0;
        iVar6 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)(iVar8 + iVar6) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar6;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0;
        if (bVar14) {
          iVar5 = *(int *)(unaff_r7 + 0x4c);
        }
        if (!bVar14) {
          iVar5 = unaff_r7 + 0x45;
        }
        iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar5);
        if (*(int *)(unaff_r7 + 0x14) == iVar8) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
          }
LAB_0c887d80:
          if ((unaff_r9 == 0) ||
             (iVar8 = (**(code **)(*piVar11 + 0x30))
                                (piVar11,*(undefined4 *)(unaff_r7 + 0x10),unaff_r9), iVar8 == 1)) {
            *(undefined4 *)(iVar9 + 0xc) = 0;
            goto LAB_0c887326;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
      }
    }
LAB_0c887314:
    iVar8 = *(int *)(*piVar12 + -0xc) + (int)piVar12;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c887326:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    uVar4 = *(uint *)(unaff_r7 + 0x3c);
    iVar8 = *(int *)(unaff_r7 + 0x40);
  }
  else {
    uVar4 = (uint)(*(byte *)(unaff_r7 + 0x38) >> 1);
    iVar8 = unaff_r7 + 0x39;
  }
  FUN_0c14d9c0(unaff_r7 + 0x30);
  if (*(char *)(unaff_r7 + 0x30) != '\0') {
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc);
    *(uint *)(unaff_r7 + 0x10) = iVar8 + uVar4;
    iVar9 = unaff_r6 + iVar9;
    uVar3 = *(uint *)(iVar9 + 0x4c);
    iVar5 = iVar8 + uVar4;
    if ((*(uint *)(iVar9 + 4) & 0xb0) != 0x20) {
      iVar5 = iVar8;
    }
    piVar12 = *(int **)(iVar9 + 0x18);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    if (uVar3 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x2c),iVar9);
      piVar11 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x2c),0x200f7174);
      uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x2c));
      *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
    }
    else {
      *(uint *)(unaff_r7 + 0xc) = uVar3 & 0xff;
    }
    if (piVar12 != (int *)0x0) {
      iVar6 = *(int *)(iVar9 + 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x14) - iVar8;
      if ((int)uVar4 < iVar6) {
        if (0 < iVar5) {
          iVar1 = *piVar12;
          *(int *)(unaff_r7 + 4) = iVar6;
          pcVar10 = *(code **)(iVar1 + 0x30);
          *(int *)(unaff_r7 + 8) = iVar5;
          iVar8 = (*pcVar10)(piVar12,iVar8);
          iVar6 = *(int *)(unaff_r7 + 4);
          if (iVar8 != *(int *)(unaff_r7 + 8)) goto LAB_0c88740e;
        }
        iVar6 = iVar6 - uVar4;
        if (iVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x44) = (char)iVar6 * '\x02';
          iVar8 = unaff_r7 + 0x45;
        }
        else {
          uVar4 = iVar6 + 0x10U & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar4);
          *(int *)(unaff_r7 + 0x48) = iVar6;
          *(int *)(unaff_r7 + 0x4c) = iVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar4 | 1;
        }
        uVar15 = func_0x0c4c8980(iVar8,*(undefined4 *)(unaff_r7 + 0xc),iVar6);
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined1 *)((int)uVar15 + iVar6) = 0;
        bVar14 = (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0;
        if (bVar14) {
          iVar8 = *(int *)(unaff_r7 + 0x4c);
        }
        if (!bVar14) {
          iVar8 = unaff_r7 + 0x45;
        }
        iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8,iVar6);
        if (iVar8 != iVar6) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
          }
          goto LAB_0c88740e;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
      }
      else if (0 < iVar5) {
        iVar6 = *piVar12;
        *(int *)(unaff_r7 + 0xc) = iVar5;
        iVar8 = (**(code **)(iVar6 + 0x30))(piVar12,iVar8);
        if (iVar8 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c88740e;
      }
      iVar8 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14);
      if ((iVar8 < 1) ||
         (iVar5 = (**(code **)(*piVar12 + 0x30))(piVar12,*(int *)(unaff_r7 + 0x14),iVar8),
         iVar8 == iVar5)) {
        *(undefined4 *)(iVar9 + 0xc) = 0;
        goto LAB_0c887420;
      }
    }
LAB_0c88740e:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c887420:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  FUN_0c14d9c0(unaff_r7 + 0x30);
  if (*(char *)(unaff_r7 + 0x30) == '\0') goto LAB_0c887526;
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  uVar4 = *(uint *)(iVar8 + 0x4c);
  bVar14 = (*(uint *)(iVar8 + 4) & 0xb0) == 0x20;
  uVar7 = 0x2cc8c9e1;
  if (bVar14) {
    iVar9 = 0;
  }
  bVar14 = !bVar14;
  if (bVar14) {
    iVar9 = 1;
    uVar7 = 0x2cc8c9e0;
  }
  uVar3 = (uint)!bVar14;
  piVar12 = *(int **)(iVar8 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  if (uVar4 == 0xffffffff) {
    uVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(uint *)(unaff_r7 + 0xc) = uVar3;
    FUN_0c14bd84(uVar13,iVar8);
    piVar11 = (int *)FUN_0c151908(uVar13,0x200f7174);
    uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    FUN_0c150fa0(uVar13);
    uVar3 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar4 & 0xff;
  }
  if (piVar12 != (int *)0x0) {
    iVar5 = *(int *)(iVar8 + 0xc);
    if (iVar5 < 2) {
      if ((uVar3 == 0) || (iVar5 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc8c9e0), iVar5 == 1))
      {
LAB_0c887cd4:
        if ((iVar9 == 0) ||
           (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x10),iVar9),
           iVar9 == 1)) {
          *(undefined4 *)(iVar8 + 0xc) = 0;
          goto LAB_0c887526;
        }
      }
    }
    else if ((uVar3 == 0) ||
            (iVar6 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc8c9e0), iVar6 == 1)) {
      iVar6 = iVar5 + -1;
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x44) = (char)iVar6 * '\x02';
        iVar5 = unaff_r7 + 0x45;
      }
      else {
        uVar4 = iVar5 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0xc) = iVar6;
        iVar5 = FUN_0c689664(uVar4);
        iVar6 = *(int *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 0x48) = iVar6;
        *(int *)(unaff_r7 + 0x4c) = iVar5;
        *(uint *)(unaff_r7 + 0x44) = uVar4 | 1;
      }
      uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x14) = iVar6;
      iVar5 = func_0x0c4c8980(iVar5,uVar7);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar5 + iVar6) = 0;
      *(int *)(unaff_r7 + 0x14) = iVar6;
      iVar5 = (uint)*(byte *)(unaff_r7 + 0x44) << 0x1f;
      bVar14 = iVar5 < 0;
      if (bVar14) {
        iVar5 = *(int *)(unaff_r7 + 0x4c);
      }
      if (!bVar14) {
        iVar5 = unaff_r7 + 0x45;
      }
      iVar5 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar5);
      if (*(int *)(unaff_r7 + 0x14) == iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        goto LAB_0c887cd4;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
    }
  }
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  FUN_0c14bd94(iVar9,*(uint *)(iVar9 + 0x10) | 5);
LAB_0c887526:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c15d1c0();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x24);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
  }
  clearGlobalTimeout(*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c14e034(unaff_r7 + 0x50,0x2ccca584);
  iIK(*(undefined4 *)(unaff_r7 + 0x20));
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  return;
}


