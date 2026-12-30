// FUN_0c85ea4e @ 0xc85ea4e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85ea4e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 )

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  int *piVar10;
  code *unaff_r9;
  code *unaff_r10;
  code *pcVar11;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar12;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(int *)(unaff_r7 + 0x14) = param_1;
  uVar8 = 0x2cb39ffd;
  if (in_ZR == '\0') {
    uVar8 = 0x2cb39ffc;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
  *(uint *)(unaff_r7 + 0x10) = (uint)(in_ZR == '\0');
  uVar7 = (uint)(in_ZR != '\0');
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  if (param_2 == 0xffffffff) {
    *(uint *)(unaff_r7 + 8) = uVar7;
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    FUN_0c14bd84(unaff_r7 + 0x5c,param_1);
    piVar10 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar8 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
    FUN_0c150fa0(uVar4);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x28);
    uVar7 = *(uint *)(unaff_r7 + 8);
  }
  else {
    *(uint *)(unaff_r7 + 0x28) = param_2 & 0xff;
  }
  if (*(int *)(unaff_r7 + 0x18) == 0) {
LAB_0c85eaa0:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
  }
  else {
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0xc);
    if (iVar6 < 2) {
      if ((uVar7 == 0) ||
         (iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                            (*(int **)(unaff_r7 + 0x18),0x2cb39ffc), iVar6 == 1)) goto LAB_0c85f094;
      goto LAB_0c85eaa0;
    }
    if (uVar7 != 0) {
      *(int *)(unaff_r7 + 8) = iVar6;
      iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                        (*(int **)(unaff_r7 + 0x18),0x2cb39ffc);
      iVar6 = *(int *)(unaff_r7 + 8);
      if (iVar2 != 1) goto LAB_0c85eaa0;
    }
    iVar2 = iVar6 + -1;
    if (iVar2 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)iVar2 * '\x02';
      iVar6 = unaff_r7 + 0x5d;
    }
    else {
      uVar7 = iVar6 + 0xfU & 0xfffffff0;
      *(int *)(unaff_r7 + 4) = iVar2;
      *(uint *)(unaff_r7 + 8) = uVar7;
      iVar6 = FUN_0c689664(uVar7);
      iVar2 = *(int *)(unaff_r7 + 4);
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 8) | 1;
      *(int *)(unaff_r7 + 0x60) = iVar2;
      *(int *)(unaff_r7 + 100) = iVar6;
    }
    uVar8 = *(undefined4 *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 0x28) = iVar2;
    iVar6 = func_0x0c4c8980(iVar6,uVar8);
    iVar2 = *(int *)(unaff_r7 + 0x28);
    *(undefined1 *)(iVar6 + iVar2) = 0;
    iVar6 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar12 = iVar6 < 0;
    if (bVar12) {
      iVar6 = *(int *)(unaff_r7 + 100);
    }
    pcVar11 = *(code **)(**(int **)(unaff_r7 + 0x18) + 0x30);
    if (!bVar12) {
      iVar6 = unaff_r7 + 0x5d;
    }
    *(int *)(unaff_r7 + 0x28) = iVar2;
    iVar6 = (*pcVar11)(*(int **)(unaff_r7 + 0x18),iVar6);
    if (*(int *)(unaff_r7 + 0x28) != iVar6) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(unaff_r7 + 0x5c);
      }
      goto LAB_0c85eaa0;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      FUN_0c85b0e8(unaff_r7 + 0x5c);
    }
LAB_0c85f094:
    if ((*(int *)(unaff_r7 + 0x10) != 0) &&
       (iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc)), iVar6 != 1))
    goto LAB_0c85eaa0;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0xc) = 0;
  }
  Nfc_NfcID_OPEN_TAI();
  uVar7 = *(int *)(unaff_r7 + 0x20) - (int)unaff_r9;
  if (unaff_r10 < unaff_r9) {
LAB_0c85f574:
    uVar8 = heapcheck();
    if (param_5 != (undefined4 *)0x0) {
      uVar4 = app_weather_get_local_icon();
      Ala_finalize(&uStack_20,uVar4,0x2cb31d9c);
      FUN_0c85de20(uVar8,*param_5,&uStack_20,param_5[1],param_5[2],param_5[3],param_5[4],0);
      BleTurningOff(uVar4,extraout_r1,uStack_20,uStack_1c);
    }
    return;
  }
  uVar9 = (int)unaff_r10 - (int)unaff_r9;
  if (uVar7 <= (uint)((int)unaff_r10 - (int)unaff_r9)) {
    uVar9 = uVar7;
  }
  if (0xffffffef < uVar9) goto LAB_0c85f574;
  if (uVar9 < 0xb) {
    *(char *)(unaff_r7 + 0x50) = (char)(uVar9 << 1);
    iVar6 = unaff_r7 + 0x51;
    if (uVar9 != 0) goto LAB_0c85ee46;
  }
  else {
    unaff_r10 = (code *)(uVar9 + 0x10 & 0xfffffff0);
    iVar6 = FUN_0c689664(unaff_r10);
    *(uint *)(unaff_r7 + 0x54) = uVar9;
    *(int *)(unaff_r7 + 0x58) = iVar6;
    *(uint *)(unaff_r7 + 0x50) = (uint)unaff_r10 | 1;
LAB_0c85ee46:
    iVar6 = func_0x0c4c7d80(iVar6);
  }
  *(undefined1 *)(iVar6 + uVar9) = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x50);
  bVar12 = (bVar1 & 1) == 0;
  if (bVar12) {
    bVar1 = bVar1 >> 1;
  }
  uVar7 = (uint)bVar1;
  if (bVar12) {
    iVar6 = unaff_r7 + 0x51;
  }
  else {
    uVar7 = *(uint *)(unaff_r7 + 0x54);
    iVar6 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') {
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
  }
  else {
    unaff_r10 = (code *)(unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc));
    uVar9 = *(uint *)(unaff_r10 + 4);
    *(uint *)(unaff_r7 + 0x14) = iVar6 + uVar7;
    iVar2 = iVar6 + uVar7;
    if ((uVar9 & 0xb0) != 0x20) {
      iVar2 = iVar6;
    }
    uVar9 = *(uint *)(unaff_r10 + 0x4c);
    uVar8 = *(undefined4 *)(unaff_r10 + 0x18);
    *(int *)(unaff_r7 + 0x18) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    if (uVar9 == 0xffffffff) {
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,unaff_r10);
      piVar10 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar8 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar9 & 0xff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    }
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      iVar5 = *(int *)(unaff_r10 + 0xc);
      iVar2 = *(int *)(unaff_r7 + 0x18) - iVar6;
      if ((int)uVar7 < iVar5) {
        if (0 < iVar2) {
          *(int *)(unaff_r7 + 8) = iVar5;
          iVar5 = **(int **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0xc) = iVar2;
          iVar6 = (**(code **)(iVar5 + 0x30))(*(int **)(unaff_r7 + 0x20),iVar6);
          iVar5 = *(int *)(unaff_r7 + 8);
          if (iVar6 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c85ee14;
        }
        iVar5 = iVar5 - uVar7;
        if (iVar5 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar5 * '\x02';
          iVar6 = unaff_r7 + 0x5d;
        }
        else {
          uVar7 = iVar5 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar7);
          *(uint *)(unaff_r7 + 0x5c) = uVar7 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar5;
          *(int *)(unaff_r7 + 100) = iVar6;
        }
        iVar6 = func_0x0c4c8980(iVar6,*(undefined4 *)(unaff_r7 + 0x10),iVar5);
        *(undefined1 *)(iVar6 + iVar5) = 0;
        iVar6 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar12 = iVar6 < 0;
        if (bVar12) {
          iVar6 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar12) {
          iVar6 = unaff_r7 + 0x5d;
        }
        iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                          (*(int **)(unaff_r7 + 0x20),iVar6,iVar5);
        if (iVar5 != iVar6) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
          goto LAB_0c85ee14;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
      else if (0 < iVar2) {
        *(int *)(unaff_r7 + 0x10) = iVar2;
        iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))(*(int **)(unaff_r7 + 0x20),iVar6);
        if (iVar6 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c85ee14;
      }
      iVar6 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x18);
      if ((iVar6 < 1) ||
         (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                            (*(int **)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x18),iVar6),
         iVar6 == iVar2)) {
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        goto LAB_0c85eb2e;
      }
    }
LAB_0c85ee14:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar6 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar7 = *(uint *)(iVar6 + 0x4c);
    bVar12 = (*(uint *)(iVar6 + 4) & 0xb0) == 0x20;
    if (bVar12) {
      unaff_r10 = (code *)0x1;
    }
    uVar8 = 0x2cc2b851;
    if (!bVar12) {
      uVar8 = 0x2cc2b850;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
    if (!bVar12) {
      unaff_r10 = (code *)0x0;
    }
    piVar10 = *(int **)(iVar6 + 0x18);
    *(uint *)(unaff_r7 + 0x20) = (uint)!bVar12;
    if (uVar7 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar6);
      piVar3 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar8 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      *(uint *)(unaff_r7 + 0x18) = uVar7 & 0xff;
    }
    if (piVar10 != (int *)0x0) {
      iVar2 = *(int *)(iVar6 + 0xc);
      if (iVar2 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc2b850,unaff_r10), iVar2 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar5 = *piVar10;
          *(int *)(unaff_r7 + 0x10) = iVar2;
          pcVar11 = *(code **)(iVar5 + 0x30);
          iVar5 = (*pcVar11)(piVar10,0x2cc2b850,unaff_r10);
          iVar2 = *(int *)(unaff_r7 + 0x10);
          unaff_r10 = pcVar11;
          if (iVar5 != 1) goto LAB_0c85ebc4;
        }
        unaff_r10 = (code *)(iVar2 - 1);
        if ((int)unaff_r10 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
          iVar2 = unaff_r7 + 0x5d;
        }
        else {
          uVar7 = iVar2 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar7;
          iVar2 = FUN_0c689664(uVar7);
          *(code **)(unaff_r7 + 0x60) = unaff_r10;
          *(int *)(unaff_r7 + 100) = iVar2;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
        }
        iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
        unaff_r10[iVar2] = (code)0x0;
        iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar12 = iVar2 < 0;
        if (bVar12) {
          iVar2 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar12) {
          iVar2 = unaff_r7 + 0x5d;
        }
        pcVar11 = (code *)(**(code **)(*piVar10 + 0x30))(piVar10,iVar2,unaff_r10);
        if (unaff_r10 == pcVar11) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85f064:
          if ((*(int *)(unaff_r7 + 0x20) == 0) ||
             (iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,*(undefined4 *)(unaff_r7 + 0x14)),
             iVar2 == 1)) {
            *(undefined4 *)(iVar6 + 0xc) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ebc4:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar6 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar7 = *(uint *)(iVar6 + 0x4c);
  bVar12 = (*(uint *)(iVar6 + 4) & 0xb0) == 0x20;
  if (bVar12) {
    unaff_r10 = (code *)0x17;
  }
  uVar8 = 0x2cca57a7;
  if (!bVar12) {
    uVar8 = 0x2cca5790;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
  if (bVar12) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar10 = *(int **)(iVar6 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
  if (uVar7 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar6);
    piVar3 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar8 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar7 & 0xff;
  }
  if (piVar10 == (int *)0x0) {
LAB_0c85ec70:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
  }
  else {
    iVar2 = *(int *)(iVar6 + 0xc);
    if (iVar2 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cca5790,0x17), iVar2 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar5 = *piVar10;
      *(int *)(unaff_r7 + 0x10) = iVar2;
      unaff_r10 = *(code **)(iVar5 + 0x30);
      iVar5 = (*unaff_r10)(piVar10,0x2cca5790,0x17);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      if (iVar5 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar2 - 0x17);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar2 = unaff_r7 + 0x5d;
    }
    else {
      uVar7 = iVar2 - 7U & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x10) = uVar7;
      iVar2 = FUN_0c689664(uVar7);
      *(code **)(unaff_r7 + 0x60) = unaff_r10;
      *(int *)(unaff_r7 + 100) = iVar2;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
    }
    iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
    unaff_r10[iVar2] = (code)0x0;
    iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar12 = iVar2 < 0;
    if (bVar12) {
      iVar2 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar12) {
      iVar2 = unaff_r7 + 0x5d;
    }
    pcVar11 = (code *)(**(code **)(*piVar10 + 0x30))(piVar10,iVar2,unaff_r10);
    if (unaff_r10 != pcVar11) {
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
      *(undefined4 *)(iVar6 + 0xc) = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,*(undefined4 *)(unaff_r7 + 0x14),0x17);
      if (iVar2 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar6 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ed32;
  iVar6 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar7 = *(uint *)(iVar6 + 0x4c);
  bVar12 = (*(uint *)(iVar6 + 4) & 0xb0) == 0x20;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x1c);
  if (!bVar12) {
    uVar8 = 1;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
  if (bVar12) {
    unaff_r10 = (code *)0x1;
  }
  uVar8 = 0x2cc92861;
  if (!bVar12) {
    unaff_r10 = (code *)0x0;
    uVar8 = 0x2cc92860;
  }
  piVar10 = *(int **)(iVar6 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
  if (uVar7 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar6);
    piVar3 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar8 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
  }
  else {
    *(uint *)(unaff_r7 + 0x20) = uVar7 & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar2 = *(int *)(iVar6 + 0xc);
    if (iVar2 < 2) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc92860,unaff_r10), iVar2 == 1))
      goto LAB_0c85efec;
    }
    else {
      if (unaff_r10 != (code *)0x0) {
        iVar5 = *piVar10;
        *(int *)(unaff_r7 + 0x14) = iVar2;
        iVar5 = (**(code **)(iVar5 + 0x30))(piVar10,_FUN_0c85ed64,unaff_r10);
        iVar2 = *(int *)(unaff_r7 + 0x14);
        if (iVar5 != 1) goto LAB_0c85ed1c;
      }
      iVar5 = iVar2 + -1;
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)iVar5 * '\x02';
        iVar2 = unaff_r7 + 0x5d;
      }
      else {
        uVar7 = iVar2 + 0xfU & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x14) = uVar7;
        iVar2 = FUN_0c689664(uVar7);
        *(int *)(unaff_r7 + 0x60) = iVar5;
        *(int *)(unaff_r7 + 100) = iVar2;
        *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
      }
      iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x20),iVar5);
      *(undefined1 *)(iVar2 + iVar5) = 0;
      iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
      bVar12 = iVar2 < 0;
      if (bVar12) {
        iVar2 = *(int *)(unaff_r7 + 100);
      }
      if (!bVar12) {
        iVar2 = unaff_r7 + 0x5d;
      }
      iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar2,iVar5);
      if (iVar5 == iVar2) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
LAB_0c85efec:
        if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
           (iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,*(undefined4 *)(unaff_r7 + 0x18)),
           iVar2 == 1)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          goto LAB_0c85ed32;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
      }
    }
  }
LAB_0c85ed1c:
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
  FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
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


