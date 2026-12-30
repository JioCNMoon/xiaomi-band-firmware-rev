// FUN_0c887acc @ 0xc887acc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c887acc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  code *pcVar10;
  int unaff_r9;
  int *piVar11;
  int *unaff_r10;
  undefined4 uVar12;
  undefined4 unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar13;
  undefined8 uVar14;
  
  if (in_ZR || in_NG != in_OV) {
    if ((param_3 == 0) || (iVar3 = (**(code **)(*unaff_r10 + 0x30))(), iVar3 == 1))
    goto LAB_0c887d48;
LAB_0c887b3e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
  else {
    if (param_3 != 0) {
      iVar3 = (**(code **)(*unaff_r10 + 0x30))();
      if (iVar3 != 1) goto LAB_0c887b3e;
      param_4 = *(int *)(unaff_r7 + 0xc);
    }
    iVar3 = param_4 + -1;
    if (iVar3 < 0xb) {
      *(char *)(unaff_r7 + 0x44) = (char)iVar3 * '\x02';
      iVar9 = unaff_r7 + 0x45;
    }
    else {
      uVar5 = param_4 + 0xfU & 0xfffffff0;
      *(int *)(unaff_r7 + 8) = iVar3;
      *(uint *)(unaff_r7 + 0xc) = uVar5;
      iVar9 = FUN_0c689664(uVar5);
      iVar3 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x48) = iVar3;
      *(int *)(unaff_r7 + 0x4c) = iVar9;
      *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0xc) | 1;
    }
    uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar3;
    iVar3 = func_0x0c4c8980(iVar9,uVar7);
    iVar9 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar3 + iVar9) = 0;
    *(int *)(unaff_r7 + 0x14) = iVar9;
    iVar3 = (**(code **)(*unaff_r10 + 0x30))();
    if (*(int *)(unaff_r7 + 0x14) != iVar3) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      goto LAB_0c887b3e;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
    }
LAB_0c887d48:
    if ((unaff_r9 != 0) && (iVar3 = (**(code **)(*unaff_r10 + 0x30))(), iVar3 != 1))
    goto LAB_0c887b3e;
    *(undefined4 *)(unaff_r8 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  piVar1 = (int *)FUN_0c14dd80();
  FUN_0c14d9c0(unaff_r7 + 0x30,piVar1);
  if (*(char *)(unaff_r7 + 0x30) != '\0') {
    unaff_r8 = (int)piVar1 + *(int *)(*piVar1 + -0xc);
    uVar5 = *(uint *)(unaff_r8 + 0x4c);
    bVar13 = (*(uint *)(unaff_r8 + 4) & 0xb0) == 0x20;
    if (bVar13) {
      unaff_r9 = 0;
    }
    bVar13 = !bVar13;
    iVar3 = _FUN_0c8874a4;
    if (bVar13) {
      unaff_r9 = 1;
      iVar3 = _FUN_0c8874a4 + -1;
    }
    uVar6 = (uint)!bVar13;
    *(int *)(unaff_r7 + 0x10) = iVar3;
    piVar11 = *(int **)(unaff_r8 + 0x18);
    if (uVar5 == 0xffffffff) {
      *(uint *)(unaff_r7 + 0xc) = uVar6;
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r8);
      piVar4 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x2c),0x200f7174);
      uVar7 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x2c));
      uVar6 = *(uint *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = uVar5 & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      iVar3 = *(int *)(unaff_r8 + 0xc);
      if (iVar3 < 2) {
        if ((uVar6 == 0) || (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc2b850), iVar3 == 1)
           ) goto LAB_0c887d80;
      }
      else {
        if (uVar6 != 0) {
          iVar9 = *piVar11;
          *(int *)(unaff_r7 + 0xc) = iVar3;
          iVar9 = (**(code **)(iVar9 + 0x30))(piVar11,0x2cc2b850);
          iVar3 = *(int *)(unaff_r7 + 0xc);
          if (iVar9 != 1) goto LAB_0c887314;
        }
        iVar9 = iVar3 + -1;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x44) = (char)iVar9 * '\x02';
          iVar3 = unaff_r7 + 0x45;
        }
        else {
          uVar5 = iVar3 + 0xfU & 0xfffffff0;
          *(int *)(unaff_r7 + 8) = iVar9;
          *(uint *)(unaff_r7 + 0xc) = uVar5;
          iVar3 = FUN_0c689664(uVar5);
          iVar9 = *(int *)(unaff_r7 + 8);
          *(int *)(unaff_r7 + 0x48) = iVar9;
          *(int *)(unaff_r7 + 0x4c) = iVar3;
          *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0xc) | 1;
        }
        uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
        *(int *)(unaff_r7 + 0x14) = iVar9;
        iVar3 = func_0x0c4c8980(iVar3,uVar7);
        iVar9 = 0;
        iVar8 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)(iVar3 + iVar8) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar8;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0;
        if (bVar13) {
          iVar9 = *(int *)(unaff_r7 + 0x4c);
        }
        if (!bVar13) {
          iVar9 = unaff_r7 + 0x45;
        }
        iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar9);
        if (*(int *)(unaff_r7 + 0x14) == iVar3) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
          }
LAB_0c887d80:
          if ((unaff_r9 == 0) ||
             (iVar3 = (**(code **)(*piVar11 + 0x30))
                                (piVar11,*(undefined4 *)(unaff_r7 + 0x10),unaff_r9), iVar3 == 1)) {
            *(undefined4 *)(unaff_r8 + 0xc) = 0;
            goto LAB_0c887326;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
      }
    }
LAB_0c887314:
    iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c887326:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r7 + 0x3c);
    iVar3 = *(int *)(unaff_r7 + 0x40);
  }
  else {
    uVar5 = (uint)(*(byte *)(unaff_r7 + 0x38) >> 1);
    iVar3 = unaff_r7 + 0x39;
  }
  FUN_0c14d9c0(unaff_r7 + 0x30);
  if (*(char *)(unaff_r7 + 0x30) != '\0') {
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc);
    *(uint *)(unaff_r7 + 0x10) = iVar3 + uVar5;
    unaff_r8 = unaff_r6 + iVar9;
    uVar6 = *(uint *)(unaff_r8 + 0x4c);
    iVar9 = iVar3 + uVar5;
    if ((*(uint *)(unaff_r8 + 4) & 0xb0) != 0x20) {
      iVar9 = iVar3;
    }
    piVar1 = *(int **)(unaff_r8 + 0x18);
    *(int *)(unaff_r7 + 0x14) = iVar9;
    if (uVar6 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r8);
      piVar11 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x2c),0x200f7174);
      uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x2c));
      *(undefined4 *)(unaff_r8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
    }
    else {
      *(uint *)(unaff_r7 + 0xc) = uVar6 & 0xff;
    }
    if (piVar1 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r8 + 0xc);
      iVar9 = *(int *)(unaff_r7 + 0x14) - iVar3;
      if ((int)uVar5 < iVar8) {
        if (0 < iVar9) {
          iVar2 = *piVar1;
          *(int *)(unaff_r7 + 4) = iVar8;
          pcVar10 = *(code **)(iVar2 + 0x30);
          *(int *)(unaff_r7 + 8) = iVar9;
          iVar3 = (*pcVar10)(piVar1,iVar3);
          iVar8 = *(int *)(unaff_r7 + 4);
          if (iVar3 != *(int *)(unaff_r7 + 8)) goto LAB_0c88740e;
        }
        iVar8 = iVar8 - uVar5;
        if (iVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x44) = (char)iVar8 * '\x02';
          iVar3 = unaff_r7 + 0x45;
        }
        else {
          uVar5 = iVar8 + 0x10U & 0xfffffff0;
          iVar3 = FUN_0c689664(uVar5);
          *(int *)(unaff_r7 + 0x48) = iVar8;
          *(int *)(unaff_r7 + 0x4c) = iVar3;
          *(uint *)(unaff_r7 + 0x44) = uVar5 | 1;
        }
        uVar14 = func_0x0c4c8980(iVar3,*(undefined4 *)(unaff_r7 + 0xc),iVar8);
        iVar3 = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined1 *)((int)uVar14 + iVar8) = 0;
        bVar13 = (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0;
        if (bVar13) {
          iVar3 = *(int *)(unaff_r7 + 0x4c);
        }
        if (!bVar13) {
          iVar3 = unaff_r7 + 0x45;
        }
        iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar3,iVar8);
        if (iVar3 != iVar8) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
          }
          goto LAB_0c88740e;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
      }
      else if (0 < iVar9) {
        iVar8 = *piVar1;
        *(int *)(unaff_r7 + 0xc) = iVar9;
        iVar3 = (**(code **)(iVar8 + 0x30))(piVar1,iVar3);
        if (iVar3 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c88740e;
      }
      iVar3 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14);
      if ((iVar3 < 1) ||
         (iVar9 = (**(code **)(*piVar1 + 0x30))(piVar1,*(int *)(unaff_r7 + 0x14),iVar3),
         iVar3 == iVar9)) {
        *(undefined4 *)(unaff_r8 + 0xc) = 0;
        goto LAB_0c887420;
      }
    }
LAB_0c88740e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c887420:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  FUN_0c14d9c0(unaff_r7 + 0x30);
  if (*(char *)(unaff_r7 + 0x30) == '\0') goto LAB_0c887526;
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  uVar5 = *(uint *)(iVar3 + 0x4c);
  bVar13 = (*(uint *)(iVar3 + 4) & 0xb0) == 0x20;
  uVar7 = 0x2cc8c9e1;
  if (bVar13) {
    unaff_r8 = 0;
  }
  bVar13 = !bVar13;
  if (bVar13) {
    unaff_r8 = 1;
    uVar7 = 0x2cc8c9e0;
  }
  uVar6 = (uint)!bVar13;
  piVar1 = *(int **)(iVar3 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  if (uVar5 == 0xffffffff) {
    uVar12 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(uint *)(unaff_r7 + 0xc) = uVar6;
    FUN_0c14bd84(uVar12,iVar3);
    piVar11 = (int *)FUN_0c151908(uVar12,0x200f7174);
    uVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    FUN_0c150fa0(uVar12);
    uVar6 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar5 & 0xff;
  }
  if (piVar1 != (int *)0x0) {
    iVar9 = *(int *)(iVar3 + 0xc);
    if (iVar9 < 2) {
      if ((uVar6 == 0) || (iVar9 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc8c9e0), iVar9 == 1)) {
LAB_0c887cd4:
        if ((unaff_r8 == 0) ||
           (iVar9 = (**(code **)(*piVar1 + 0x30))(piVar1,*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
           iVar9 == 1)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          goto LAB_0c887526;
        }
      }
    }
    else if ((uVar6 == 0) || (iVar8 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc8c9e0), iVar8 == 1))
    {
      iVar8 = iVar9 + -1;
      if (iVar8 < 0xb) {
        *(char *)(unaff_r7 + 0x44) = (char)iVar8 * '\x02';
        iVar9 = unaff_r7 + 0x45;
      }
      else {
        uVar5 = iVar9 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0xc) = iVar8;
        iVar9 = FUN_0c689664(uVar5);
        iVar8 = *(int *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 0x48) = iVar8;
        *(int *)(unaff_r7 + 0x4c) = iVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar5 | 1;
      }
      uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x14) = iVar8;
      iVar9 = func_0x0c4c8980(iVar9,uVar7);
      iVar8 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar9 + iVar8) = 0;
      *(int *)(unaff_r7 + 0x14) = iVar8;
      iVar9 = (uint)*(byte *)(unaff_r7 + 0x44) << 0x1f;
      bVar13 = iVar9 < 0;
      if (bVar13) {
        iVar9 = *(int *)(unaff_r7 + 0x4c);
      }
      if (!bVar13) {
        iVar9 = unaff_r7 + 0x45;
      }
      iVar9 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar9);
      if (*(int *)(unaff_r7 + 0x14) == iVar9) {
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
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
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


