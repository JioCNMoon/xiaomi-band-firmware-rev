// FUN_0c85eb00 @ 0xc85eb00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85eb00(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar6;
  int *piVar7;
  int iVar8;
  code *unaff_r10;
  code *pcVar9;
  undefined4 unaff_r11;
  bool bVar10;
  
  if ((unaff_r8 & 1) == 0) {
    uVar6 = unaff_r8 >> 1;
    iVar8 = unaff_r7 + 0x51;
  }
  else {
    uVar6 = *(uint *)(unaff_r7 + 0x54);
    iVar8 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') {
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
  }
  else {
    unaff_r10 = (code *)(unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc));
    uVar5 = *(uint *)(unaff_r10 + 4);
    *(uint *)(unaff_r7 + 0x14) = iVar8 + uVar6;
    iVar3 = iVar8 + uVar6;
    if ((uVar5 & 0xb0) != 0x20) {
      iVar3 = iVar8;
    }
    uVar5 = *(uint *)(unaff_r10 + 0x4c);
    uVar4 = *(undefined4 *)(unaff_r10 + 0x18);
    *(int *)(unaff_r7 + 0x18) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    if (uVar5 == 0xffffffff) {
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,unaff_r10);
      piVar7 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar4 = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar5 & 0xff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    }
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      iVar2 = *(int *)(unaff_r10 + 0xc);
      iVar3 = *(int *)(unaff_r7 + 0x18) - iVar8;
      if ((int)uVar6 < iVar2) {
        if (0 < iVar3) {
          *(int *)(unaff_r7 + 8) = iVar2;
          iVar2 = **(int **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0xc) = iVar3;
          iVar8 = (**(code **)(iVar2 + 0x30))(*(int **)(unaff_r7 + 0x20),iVar8);
          iVar2 = *(int *)(unaff_r7 + 8);
          if (iVar8 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c85ee14;
        }
        iVar2 = iVar2 - uVar6;
        if (iVar2 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar2 * '\x02';
          iVar8 = unaff_r7 + 0x5d;
        }
        else {
          uVar6 = iVar2 + 0x10U & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar6);
          *(uint *)(unaff_r7 + 0x5c) = uVar6 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar2;
          *(int *)(unaff_r7 + 100) = iVar8;
        }
        iVar8 = func_0x0c4c8980(iVar8,*(undefined4 *)(unaff_r7 + 0x10),iVar2);
        *(undefined1 *)(iVar8 + iVar2) = 0;
        iVar8 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar10 = iVar8 < 0;
        if (bVar10) {
          iVar8 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar10) {
          iVar8 = unaff_r7 + 0x5d;
        }
        iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                          (*(int **)(unaff_r7 + 0x20),iVar8,iVar2);
        if (iVar2 != iVar8) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
          goto LAB_0c85ee14;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
      else if (0 < iVar3) {
        *(int *)(unaff_r7 + 0x10) = iVar3;
        iVar8 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))(*(int **)(unaff_r7 + 0x20),iVar8);
        if (iVar8 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c85ee14;
      }
      iVar8 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x18);
      if ((iVar8 < 1) ||
         (iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                            (*(int **)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x18),iVar8),
         iVar8 == iVar3)) {
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        goto LAB_0c85eb2e;
      }
    }
LAB_0c85ee14:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar8 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar6 = *(uint *)(iVar8 + 0x4c);
    bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) == 0x20;
    if (bVar10) {
      unaff_r10 = (code *)0x1;
    }
    uVar4 = 0x2cc2b851;
    if (!bVar10) {
      uVar4 = 0x2cc2b850;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
    if (!bVar10) {
      unaff_r10 = (code *)0x0;
    }
    piVar7 = *(int **)(iVar8 + 0x18);
    *(uint *)(unaff_r7 + 0x20) = (uint)!bVar10;
    if (uVar6 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar8);
      piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      *(uint *)(unaff_r7 + 0x18) = uVar6 & 0xff;
    }
    if (piVar7 != (int *)0x0) {
      iVar3 = *(int *)(iVar8 + 0xc);
      if (iVar3 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc2b850,unaff_r10), iVar3 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar2 = *piVar7;
          *(int *)(unaff_r7 + 0x10) = iVar3;
          pcVar9 = *(code **)(iVar2 + 0x30);
          iVar2 = (*pcVar9)(piVar7,0x2cc2b850,unaff_r10);
          iVar3 = *(int *)(unaff_r7 + 0x10);
          unaff_r10 = pcVar9;
          if (iVar2 != 1) goto LAB_0c85ebc4;
        }
        unaff_r10 = (code *)(iVar3 + -1);
        if ((int)unaff_r10 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
          iVar3 = unaff_r7 + 0x5d;
        }
        else {
          uVar6 = iVar3 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          iVar3 = FUN_0c689664(uVar6);
          *(code **)(unaff_r7 + 0x60) = unaff_r10;
          *(int *)(unaff_r7 + 100) = iVar3;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
        }
        iVar3 = func_0x0c4c8980(iVar3,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
        unaff_r10[iVar3] = (code)0x0;
        iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar10 = iVar3 < 0;
        if (bVar10) {
          iVar3 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar10) {
          iVar3 = unaff_r7 + 0x5d;
        }
        pcVar9 = (code *)(**(code **)(*piVar7 + 0x30))(piVar7,iVar3,unaff_r10);
        if (unaff_r10 == pcVar9) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85f064:
          if ((*(int *)(unaff_r7 + 0x20) == 0) ||
             (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x14)),
             iVar3 == 1)) {
            *(undefined4 *)(iVar8 + 0xc) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ebc4:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar8 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar6 = *(uint *)(iVar8 + 0x4c);
  bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) == 0x20;
  if (bVar10) {
    unaff_r10 = (code *)0x17;
  }
  uVar4 = 0x2cca57a7;
  if (!bVar10) {
    uVar4 = 0x2cca5790;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  if (bVar10) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar7 = *(int **)(iVar8 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  if (uVar6 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar8);
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar6 & 0xff;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c85ec70:
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
  }
  else {
    iVar3 = *(int *)(iVar8 + 0xc);
    if (iVar3 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cca5790,0x17), iVar3 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar2 = *piVar7;
      *(int *)(unaff_r7 + 0x10) = iVar3;
      unaff_r10 = *(code **)(iVar2 + 0x30);
      iVar2 = (*unaff_r10)(piVar7,0x2cca5790,0x17);
      iVar3 = *(int *)(unaff_r7 + 0x10);
      if (iVar2 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar3 + -0x17);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar3 = unaff_r7 + 0x5d;
    }
    else {
      uVar6 = iVar3 - 7U & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x10) = uVar6;
      iVar3 = FUN_0c689664(uVar6);
      *(code **)(unaff_r7 + 0x60) = unaff_r10;
      *(int *)(unaff_r7 + 100) = iVar3;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
    }
    iVar3 = func_0x0c4c8980(iVar3,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
    unaff_r10[iVar3] = (code)0x0;
    iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar10 = iVar3 < 0;
    if (bVar10) {
      iVar3 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar10) {
      iVar3 = unaff_r7 + 0x5d;
    }
    pcVar9 = (code *)(**(code **)(*piVar7 + 0x30))(piVar7,iVar3,unaff_r10);
    if (unaff_r10 != pcVar9) {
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
      *(undefined4 *)(iVar8 + 0xc) = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x14),0x17);
      if (iVar3 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar8 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ed32;
  iVar8 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar6 = *(uint *)(iVar8 + 0x4c);
  bVar10 = (*(uint *)(iVar8 + 4) & 0xb0) == 0x20;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
  if (!bVar10) {
    uVar4 = 1;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  if (bVar10) {
    unaff_r10 = (code *)0x1;
  }
  uVar4 = 0x2cc92861;
  if (!bVar10) {
    unaff_r10 = (code *)0x0;
    uVar4 = 0x2cc92860;
  }
  piVar7 = *(int **)(iVar8 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  if (uVar6 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar8);
    piVar1 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar6 & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar3 = *(int *)(iVar8 + 0xc);
    if (iVar3 < 2) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc92860,unaff_r10), iVar3 == 1))
      goto LAB_0c85efec;
    }
    else {
      if (unaff_r10 != (code *)0x0) {
        iVar2 = *piVar7;
        *(int *)(unaff_r7 + 0x14) = iVar3;
        iVar2 = (**(code **)(iVar2 + 0x30))(piVar7,_FUN_0c85ed64,unaff_r10);
        iVar3 = *(int *)(unaff_r7 + 0x14);
        if (iVar2 != 1) goto LAB_0c85ed1c;
      }
      iVar2 = iVar3 + -1;
      if (iVar2 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar2 * '\x02';
        iVar3 = unaff_r7 + 0x5d;
      }
      else {
        uVar6 = iVar3 + 0xfU & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x14) = uVar6;
        iVar3 = FUN_0c689664(uVar6);
        *(int *)(unaff_r7 + 0x60) = iVar2;
        *(int *)(unaff_r7 + 100) = iVar3;
        *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
      }
      iVar3 = func_0x0c4c8980(iVar3,*(undefined4 *)(unaff_r7 + 0x20),iVar2);
      *(undefined1 *)(iVar3 + iVar2) = 0;
      iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar10 = iVar3 < 0;
      if (bVar10) {
        iVar3 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar10) {
        iVar3 = unaff_r7 + 0x5d;
      }
      iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar3,iVar2);
      if (iVar2 == iVar3) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
LAB_0c85efec:
        if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
           (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,*(undefined4 *)(unaff_r7 + 0x18)),
           iVar3 == 1)) {
          *(undefined4 *)(iVar8 + 0xc) = 0;
          goto LAB_0c85ed32;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
      }
    }
  }
LAB_0c85ed1c:
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar8,*(uint *)(iVar8 + 0x10) | 5);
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


