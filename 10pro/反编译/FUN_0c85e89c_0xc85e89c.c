// FUN_0c85e89c @ 0xc85e89c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e89c(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *piVar11;
  code *unaff_r9;
  code *unaff_r10;
  code *pcVar12;
  undefined4 unaff_r11;
  bool bVar13;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  while (param_4 != 0x7d) {
    if (((int)unaff_r5 - (int)(param_1 + 1) < 1) ||
       (param_1 = (byte *)func_0x0c4c8538(param_1 + 1,0x7d), param_1 == (byte *)0x0))
    goto LAB_0c85e66c;
    param_4 = (uint)*param_1;
  }
  if ((unaff_r5 == param_1) ||
     (iVar10 = (int)param_1 - *(int *)(unaff_r7 + 0x28), *(int *)(unaff_r7 + 0x20) = iVar10,
     iVar10 == -1)) {
LAB_0c85e66c:
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
    }
    goto LAB_0c85e088;
  }
  iVar10 = unaff_r7 + 0x50;
  FUN_0c14d9c0(iVar10,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x50) != '\0') {
    iVar2 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar6 = *(uint *)(iVar2 + 0x4c);
    bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) != 0x20;
    *(int *)(unaff_r7 + 0x14) = iVar2;
    uVar8 = 0x2cb39ffd;
    if (bVar13) {
      uVar8 = 0x2cb39ffc;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar13;
    uVar9 = (uint)!bVar13;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    if (uVar6 == 0xffffffff) {
      *(uint *)(unaff_r7 + 8) = uVar9;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,iVar2);
      piVar11 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar8 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
      FUN_0c150fa0(uVar5);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x28);
      uVar9 = *(uint *)(unaff_r7 + 8);
    }
    else {
      *(uint *)(unaff_r7 + 0x28) = uVar6 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0xc);
      if (iVar2 < 2) {
        if ((uVar9 == 0) ||
           (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                              (*(int **)(unaff_r7 + 0x18),0x2cb39ffc), iVar2 == 1))
        goto LAB_0c85f094;
      }
      else {
        if (uVar9 != 0) {
          *(int *)(unaff_r7 + 8) = iVar2;
          iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                            (*(int **)(unaff_r7 + 0x18),0x2cb39ffc);
          iVar2 = *(int *)(unaff_r7 + 8);
          if (iVar3 != 1) goto LAB_0c85eaa0;
        }
        iVar3 = iVar2 + -1;
        if (iVar3 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar3 * '\x02';
          iVar2 = unaff_r7 + 0x5d;
        }
        else {
          uVar6 = iVar2 + 0xfU & 0xfffffff0;
          *(int *)(unaff_r7 + 4) = iVar3;
          *(uint *)(unaff_r7 + 8) = uVar6;
          iVar2 = FUN_0c689664(uVar6);
          iVar3 = *(int *)(unaff_r7 + 4);
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 8) | 1;
          *(int *)(unaff_r7 + 0x60) = iVar3;
          *(int *)(unaff_r7 + 100) = iVar2;
        }
        uVar8 = *(undefined4 *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x28) = iVar3;
        iVar2 = func_0x0c4c8980(iVar2,uVar8);
        iVar3 = *(int *)(unaff_r7 + 0x28);
        *(undefined1 *)(iVar2 + iVar3) = 0;
        iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar13 = iVar2 < 0;
        if (bVar13) {
          iVar2 = *(int *)(unaff_r7 + 100);
        }
        pcVar12 = *(code **)(**(int **)(unaff_r7 + 0x18) + 0x30);
        if (!bVar13) {
          iVar2 = unaff_r7 + 0x5d;
        }
        *(int *)(unaff_r7 + 0x28) = iVar3;
        iVar2 = (*pcVar12)(*(int **)(unaff_r7 + 0x18),iVar2);
        if (*(int *)(unaff_r7 + 0x28) == iVar2) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(unaff_r7 + 0x5c);
          }
LAB_0c85f094:
          if ((*(int *)(unaff_r7 + 0x10) == 0) ||
             (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                                (*(int **)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc)),
             iVar2 == 1)) {
            *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0xc) = 0;
            goto LAB_0c85eab6;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(unaff_r7 + 0x5c);
        }
      }
    }
LAB_0c85eaa0:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85eab6:
  Nfc_NfcID_OPEN_TAI(iVar10);
  uVar6 = *(int *)(unaff_r7 + 0x20) - (int)unaff_r9;
  if (unaff_r10 < unaff_r9) {
LAB_0c85f574:
    uVar8 = heapcheck();
    if (param_5 != (undefined4 *)0x0) {
      uVar5 = app_weather_get_local_icon();
      Ala_finalize(&uStack_20,uVar5,0x2cb31d9c);
      FUN_0c85de20(uVar8,*param_5,&uStack_20,param_5[1],param_5[2],param_5[3],param_5[4],0);
      BleTurningOff(uVar5,extraout_r1,uStack_20,uStack_1c);
    }
    return;
  }
  uVar9 = (int)unaff_r10 - (int)unaff_r9;
  if (uVar6 <= (uint)((int)unaff_r10 - (int)unaff_r9)) {
    uVar9 = uVar6;
  }
  if (0xffffffef < uVar9) goto LAB_0c85f574;
  if (uVar9 < 0xb) {
    *(char *)(unaff_r7 + 0x50) = (char)(uVar9 << 1);
    iVar2 = unaff_r7 + 0x51;
    if (uVar9 != 0) goto LAB_0c85ee46;
  }
  else {
    unaff_r10 = (code *)(uVar9 + 0x10 & 0xfffffff0);
    iVar2 = FUN_0c689664(unaff_r10);
    *(uint *)(unaff_r7 + 0x54) = uVar9;
    *(int *)(unaff_r7 + 0x58) = iVar2;
    *(uint *)(unaff_r7 + 0x50) = (uint)unaff_r10 | 1;
LAB_0c85ee46:
    iVar2 = func_0x0c4c7d80(iVar2);
  }
  *(undefined1 *)(iVar2 + uVar9) = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x50);
  bVar13 = (bVar1 & 1) == 0;
  if (bVar13) {
    bVar1 = bVar1 >> 1;
  }
  uVar6 = (uint)bVar1;
  if (bVar13) {
    iVar2 = unaff_r7 + 0x51;
  }
  else {
    uVar6 = *(uint *)(unaff_r7 + 0x54);
    iVar2 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') {
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
  }
  else {
    unaff_r10 = (code *)(unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc));
    uVar9 = *(uint *)(unaff_r10 + 4);
    *(uint *)(unaff_r7 + 0x14) = iVar2 + uVar6;
    iVar3 = iVar2 + uVar6;
    if ((uVar9 & 0xb0) != 0x20) {
      iVar3 = iVar2;
    }
    uVar9 = *(uint *)(unaff_r10 + 0x4c);
    uVar8 = *(undefined4 *)(unaff_r10 + 0x18);
    *(int *)(unaff_r7 + 0x18) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    if (uVar9 == 0xffffffff) {
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,unaff_r10);
      piVar11 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar8 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar9 & 0xff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    }
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      iVar7 = *(int *)(unaff_r10 + 0xc);
      iVar3 = *(int *)(unaff_r7 + 0x18) - iVar2;
      if ((int)uVar6 < iVar7) {
        if (0 < iVar3) {
          *(int *)(unaff_r7 + 8) = iVar7;
          iVar7 = **(int **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0xc) = iVar3;
          iVar2 = (**(code **)(iVar7 + 0x30))(*(int **)(unaff_r7 + 0x20),iVar2);
          iVar7 = *(int *)(unaff_r7 + 8);
          if (iVar2 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c85ee14;
        }
        iVar7 = iVar7 - uVar6;
        if (iVar7 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar7 * '\x02';
          iVar2 = unaff_r7 + 0x5d;
        }
        else {
          uVar6 = iVar7 + 0x10U & 0xfffffff0;
          iVar2 = FUN_0c689664(uVar6);
          *(uint *)(unaff_r7 + 0x5c) = uVar6 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar7;
          *(int *)(unaff_r7 + 100) = iVar2;
        }
        iVar2 = func_0x0c4c8980(iVar2,*(undefined4 *)(unaff_r7 + 0x10),iVar7);
        *(undefined1 *)(iVar2 + iVar7) = 0;
        iVar2 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar13 = iVar2 < 0;
        if (bVar13) {
          iVar2 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar13) {
          iVar2 = unaff_r7 + 0x5d;
        }
        iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                          (*(int **)(unaff_r7 + 0x20),iVar2,iVar7);
        if (iVar7 != iVar2) {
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
        iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))(*(int **)(unaff_r7 + 0x20),iVar2);
        if (iVar2 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c85ee14;
      }
      iVar2 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x18);
      if ((iVar2 < 1) ||
         (iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                            (*(int **)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x18),iVar2),
         iVar2 == iVar3)) {
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        goto LAB_0c85eb2e;
      }
    }
LAB_0c85ee14:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar2 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar6 = *(uint *)(iVar2 + 0x4c);
    bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) == 0x20;
    if (bVar13) {
      unaff_r10 = (code *)0x1;
    }
    uVar8 = 0x2cc2b851;
    if (!bVar13) {
      uVar8 = 0x2cc2b850;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
    if (!bVar13) {
      unaff_r10 = (code *)0x0;
    }
    piVar11 = *(int **)(iVar2 + 0x18);
    *(uint *)(unaff_r7 + 0x20) = (uint)!bVar13;
    if (uVar6 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar2);
      piVar4 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar8 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      *(uint *)(unaff_r7 + 0x18) = uVar6 & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      iVar3 = *(int *)(iVar2 + 0xc);
      if (iVar3 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc2b850,unaff_r10), iVar3 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar7 = *piVar11;
          *(int *)(unaff_r7 + 0x10) = iVar3;
          pcVar12 = *(code **)(iVar7 + 0x30);
          iVar7 = (*pcVar12)(piVar11,0x2cc2b850,unaff_r10);
          iVar3 = *(int *)(unaff_r7 + 0x10);
          unaff_r10 = pcVar12;
          if (iVar7 != 1) goto LAB_0c85ebc4;
        }
        unaff_r10 = (code *)(iVar3 - 1);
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
        bVar13 = iVar3 < 0;
        if (bVar13) {
          iVar3 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar13) {
          iVar3 = unaff_r7 + 0x5d;
        }
        pcVar12 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar3,unaff_r10);
        if (unaff_r10 == pcVar12) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85f064:
          if ((*(int *)(unaff_r7 + 0x20) == 0) ||
             (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,*(undefined4 *)(unaff_r7 + 0x14)),
             iVar3 == 1)) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ebc4:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar2 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar6 = *(uint *)(iVar2 + 0x4c);
  bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) == 0x20;
  if (bVar13) {
    unaff_r10 = (code *)0x17;
  }
  uVar8 = 0x2cca57a7;
  if (!bVar13) {
    uVar8 = 0x2cca5790;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
  if (bVar13) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar11 = *(int **)(iVar2 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
  if (uVar6 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar2);
    piVar4 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar8 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar6 & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c85ec70:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
  else {
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca5790,0x17), iVar3 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar7 = *piVar11;
      *(int *)(unaff_r7 + 0x10) = iVar3;
      unaff_r10 = *(code **)(iVar7 + 0x30);
      iVar7 = (*unaff_r10)(piVar11,0x2cca5790,0x17);
      iVar3 = *(int *)(unaff_r7 + 0x10);
      if (iVar7 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar3 - 0x17);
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
    bVar13 = iVar3 < 0;
    if (bVar13) {
      iVar3 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar13) {
      iVar3 = unaff_r7 + 0x5d;
    }
    pcVar12 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar3,unaff_r10);
    if (unaff_r10 != pcVar12) {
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
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,*(undefined4 *)(unaff_r7 + 0x14),0x17);
      if (iVar3 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar2 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar6 = *(uint *)(iVar2 + 0x4c);
    bVar13 = (*(uint *)(iVar2 + 4) & 0xb0) == 0x20;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x1c);
    if (!bVar13) {
      uVar8 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
    if (bVar13) {
      unaff_r10 = (code *)0x1;
    }
    uVar8 = 0x2cc92861;
    if (!bVar13) {
      unaff_r10 = (code *)0x0;
      uVar8 = 0x2cc92860;
    }
    piVar11 = *(int **)(iVar2 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
    if (uVar6 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar2);
      piVar4 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar8 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    }
    else {
      *(uint *)(unaff_r7 + 0x20) = uVar6 & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      iVar3 = *(int *)(iVar2 + 0xc);
      if (iVar3 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc92860,unaff_r10), iVar3 == 1))
        goto LAB_0c85efec;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar7 = *piVar11;
          *(int *)(unaff_r7 + 0x14) = iVar3;
          iVar7 = (**(code **)(iVar7 + 0x30))(piVar11,_FUN_0c85ed64,unaff_r10);
          iVar3 = *(int *)(unaff_r7 + 0x14);
          if (iVar7 != 1) goto LAB_0c85ed1c;
        }
        iVar7 = iVar3 + -1;
        if (iVar7 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar7 * '\x02';
          iVar3 = unaff_r7 + 0x5d;
        }
        else {
          uVar6 = iVar3 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x14) = uVar6;
          iVar3 = FUN_0c689664(uVar6);
          *(int *)(unaff_r7 + 0x60) = iVar7;
          *(int *)(unaff_r7 + 100) = iVar3;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
        }
        iVar3 = func_0x0c4c8980(iVar3,*(undefined4 *)(unaff_r7 + 0x20),iVar7);
        *(undefined1 *)(iVar3 + iVar7) = 0;
        iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar13 = iVar3 < 0;
        if (bVar13) {
          iVar3 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar13) {
          iVar3 = unaff_r7 + 0x5d;
        }
        iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar3,iVar7);
        if (iVar7 == iVar3) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85efec:
          if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
             (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,*(undefined4 *)(unaff_r7 + 0x18)),
             iVar3 == 1)) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            goto LAB_0c85ed32;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ed1c:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize(iVar10);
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
LAB_0c85e088:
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


