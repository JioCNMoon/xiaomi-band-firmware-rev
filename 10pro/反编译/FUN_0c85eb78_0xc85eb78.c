// FUN_0c85eb78 @ 0xc85eb78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85eb78(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  int *piVar7;
  int unaff_r9;
  code *unaff_r10;
  code *pcVar8;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar9;
  
  if (in_ZR == '\0') {
    unaff_r10 = (code *)0x0;
  }
  piVar7 = *(int **)(unaff_r9 + 0x18);
  *(uint *)(unaff_r7 + 0x20) = (uint)(in_ZR == '\0');
  if (param_3 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28));
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(unaff_r9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = param_3 & 0xff;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c85ebc4:
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar5,*(uint *)(iVar5 + 0x10) | 5);
  }
  else {
    iVar5 = *(int *)(unaff_r9 + 0xc);
    if (iVar5 < 2) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar5 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,unaff_r10), iVar5 == 1))
      goto LAB_0c85f064;
      goto LAB_0c85ebc4;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar2 = *piVar7;
      *(int *)(unaff_r7 + 0x10) = iVar5;
      pcVar8 = *(code **)(iVar2 + 0x30);
      iVar2 = (*pcVar8)(piVar7,0x2cc2b850,unaff_r10);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      unaff_r10 = pcVar8;
      if (iVar2 != 1) goto LAB_0c85ebc4;
    }
    unaff_r10 = (code *)(iVar5 + -1);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar5 = unaff_r7 + 0x5d;
    }
    else {
      uVar3 = iVar5 + 0xfU & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x10) = uVar3;
      iVar5 = FUN_0c689664(uVar3);
      *(code **)(unaff_r7 + 0x60) = unaff_r10;
      *(int *)(unaff_r7 + 100) = iVar5;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
    }
    iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
    unaff_r10[iVar5] = (code)0x0;
    iVar5 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar9 = iVar5 < 0;
    if (bVar9) {
      iVar5 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar9) {
      iVar5 = unaff_r7 + 0x5d;
    }
    pcVar8 = (code *)(**(code **)(*piVar7 + 0x30))(piVar7,iVar5,unaff_r10);
    if (unaff_r10 != pcVar8) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
      }
      goto LAB_0c85ebc4;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
    }
LAB_0c85f064:
    if ((*(int *)(unaff_r7 + 0x20) != 0) &&
       (iVar5 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x14)), iVar5 != 1))
    goto LAB_0c85ebc4;
    *(undefined4 *)(unaff_r9 + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar5 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar3 = *(uint *)(iVar5 + 0x4c);
  bVar9 = (*(uint *)(iVar5 + 4) & 0xb0) == 0x20;
  if (bVar9) {
    unaff_r10 = (code *)0x17;
  }
  uVar6 = 0x2cca57a7;
  if (!bVar9) {
    uVar6 = 0x2cca5790;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
  if (bVar9) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar7 = *(int **)(iVar5 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
  if (uVar3 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar5);
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar3 & 0xff;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c85ec70:
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar5,*(uint *)(iVar5 + 0x10) | 5);
  }
  else {
    iVar2 = *(int *)(iVar5 + 0xc);
    if (iVar2 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cca5790,0x17), iVar2 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar4 = *piVar7;
      *(int *)(unaff_r7 + 0x10) = iVar2;
      unaff_r10 = *(code **)(iVar4 + 0x30);
      iVar4 = (*unaff_r10)(piVar7,0x2cca5790,0x17);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      if (iVar4 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar2 + -0x17);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar2 = unaff_r7 + 0x5d;
    }
    else {
      uVar3 = iVar2 - 7U & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x10) = uVar3;
      iVar2 = FUN_0c689664(uVar3);
      *(code **)(unaff_r7 + 0x60) = unaff_r10;
      *(int *)(unaff_r7 + 100) = iVar2;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
    }
    iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
    unaff_r10[iVar2] = (code)0x0;
    iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar9 = iVar2 < 0;
    if (bVar9) {
      iVar2 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar9) {
      iVar2 = unaff_r7 + 0x5d;
    }
    pcVar8 = (code *)(**(code **)(*piVar7 + 0x30))(piVar7,iVar2,unaff_r10);
    if (unaff_r10 != pcVar8) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
      }
      goto LAB_0c85ec70;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
    }
LAB_0c85f026:
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x14),0x17);
      if (iVar2 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ed32;
  iVar5 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar3 = *(uint *)(iVar5 + 0x4c);
  bVar9 = (*(uint *)(iVar5 + 4) & 0xb0) == 0x20;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
  if (!bVar9) {
    uVar6 = 1;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
  if (bVar9) {
    unaff_r10 = (code *)0x1;
  }
  uVar6 = 0x2cc92861;
  if (!bVar9) {
    unaff_r10 = (code *)0x0;
    uVar6 = 0x2cc92860;
  }
  piVar7 = *(int **)(iVar5 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
  if (uVar3 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar5);
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar6 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar3 & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar2 = *(int *)(iVar5 + 0xc);
    if (iVar2 < 2) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,unaff_r10), iVar2 == 1))
      goto LAB_0c85efec;
    }
    else {
      if (unaff_r10 != (code *)0x0) {
        iVar4 = *piVar7;
        *(int *)(unaff_r7 + 0x14) = iVar2;
        iVar4 = (**(code **)(iVar4 + 0x30))(piVar7,_FUN_0c85ed64,unaff_r10);
        iVar2 = *(int *)(unaff_r7 + 0x14);
        if (iVar4 != 1) goto LAB_0c85ed1c;
      }
      iVar4 = iVar2 + -1;
      if (iVar4 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar4 * '\x02';
        iVar2 = unaff_r7 + 0x5d;
      }
      else {
        uVar3 = iVar2 + 0xfU & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x14) = uVar3;
        iVar2 = FUN_0c689664(uVar3);
        *(int *)(unaff_r7 + 0x60) = iVar4;
        *(int *)(unaff_r7 + 100) = iVar2;
        *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
      }
      iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x20),iVar4);
      *(undefined1 *)(iVar2 + iVar4) = 0;
      iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar9 = iVar2 < 0;
      if (bVar9) {
        iVar2 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar9) {
        iVar2 = unaff_r7 + 0x5d;
      }
      iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar2,iVar4);
      if (iVar4 == iVar2) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
LAB_0c85efec:
        if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
           (iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x18)),
           iVar2 == 1)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          goto LAB_0c85ed32;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
      }
    }
  }
LAB_0c85ed1c:
  iVar5 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar5,*(uint *)(iVar5 + 0x10) | 5);
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  FUN_0c85de20(*(undefined4 *)(unaff_r7 + 0x2c),**(undefined4 **)(unaff_r7 + 0x118),unaff_r7 + 0x30,
               *(undefined4 *)(*(int *)(unaff_r7 + 0x118) + 4));
  BleTurningOff();
  BleTurningOff();
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa0) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x6c);
  FUN_0c14d9a8(unaff_r7 + 0x68,0x2ccca610);
  iIK(unaff_r7 + 0xa0);
  return;
}


