// FUN_0c85e620 @ 0xc85e620  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e620(code *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1_01;
  undefined4 uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar14;
  code *pcVar15;
  code *unaff_r10;
  undefined4 unaff_r11;
  bool bVar16;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  int iStack_10;
  
  pcVar13 = unaff_r10 + param_4;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  while (param_1 = (code *)func_0x0c4c8538(param_1,0x22,param_3 + -6), param_1 != (code *)0x0) {
    iVar2 = FUN_0c130b48(param_1,0x2cca57a8,7);
    if (iVar2 == 0) {
      uVar12 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      if ((pcVar13 != param_1) && (pcVar15 = param_1 + -unaff_r8, pcVar15 != (code *)0xffffffff)) {
        *(int *)(unaff_r7 + 0x28) = unaff_r8;
        goto LAB_0c85e86a;
      }
      break;
    }
    param_1 = param_1 + 1;
    param_3 = (int)pcVar13 - (int)param_1;
    if (param_3 < 7) break;
  }
LAB_0c85e66c:
  FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
  if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c85e088;
  goto LAB_0c85e67e;
LAB_0c85e86a:
  pcVar3 = (code *)func_0x0c4c8538();
  if (pcVar3 == (code *)0x0) goto LAB_0c85e874;
  if (*pcVar3 == (code)0x2c) {
    iVar2 = *(int *)(unaff_r7 + 0x28);
    if ((pcVar13 == pcVar3) ||
       (*(int *)(unaff_r7 + 0x20) = (int)pcVar3 - iVar2, (int)pcVar3 - iVar2 == -1))
    goto LAB_0c85e876;
    goto LAB_0c85ea22;
  }
  if ((int)pcVar13 - (int)(pcVar3 + 1) < 1) goto LAB_0c85e874;
  goto LAB_0c85e86a;
LAB_0c85ea22:
  iVar2 = unaff_r7 + 0x50;
  FUN_0c14d9c0(iVar2,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x50) != '\0') {
    iVar4 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar8 = *(uint *)(iVar4 + 0x4c);
    bVar16 = (*(uint *)(iVar4 + 4) & 0xb0) != 0x20;
    *(int *)(unaff_r7 + 0x14) = iVar4;
    uVar10 = 0x2cb39ffd;
    if (bVar16) {
      uVar10 = 0x2cb39ffc;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar16;
    uVar11 = (uint)!bVar16;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    if (uVar8 == 0xffffffff) {
      *(uint *)(unaff_r7 + 8) = uVar11;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,iVar4);
      piVar14 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar14 + 0x1c))(piVar14,0x20);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x28) = uVar10;
      FUN_0c150fa0(uVar7);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x28);
      uVar11 = *(uint *)(unaff_r7 + 8);
    }
    else {
      *(uint *)(unaff_r7 + 0x28) = uVar8 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0xc);
      if (iVar4 < 2) {
        if ((uVar11 == 0) ||
           (iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                              (*(int **)(unaff_r7 + 0x18),0x2cb39ffc), iVar4 == 1))
        goto LAB_0c85f094;
      }
      else {
        if (uVar11 != 0) {
          *(int *)(unaff_r7 + 8) = iVar4;
          iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                            (*(int **)(unaff_r7 + 0x18),0x2cb39ffc);
          iVar4 = *(int *)(unaff_r7 + 8);
          if (iVar5 != 1) goto LAB_0c85eaa0;
        }
        iVar5 = iVar4 + -1;
        if (iVar5 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar5 * '\x02';
          iVar4 = unaff_r7 + 0x5d;
        }
        else {
          uVar8 = iVar4 + 0xfU & 0xfffffff0;
          *(int *)(unaff_r7 + 4) = iVar5;
          *(uint *)(unaff_r7 + 8) = uVar8;
          iVar4 = FUN_0c689664(uVar8);
          iVar5 = *(int *)(unaff_r7 + 4);
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 8) | 1;
          *(int *)(unaff_r7 + 0x60) = iVar5;
          *(int *)(unaff_r7 + 100) = iVar4;
        }
        uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x28) = iVar5;
        iVar4 = func_0x0c4c8980(iVar4,uVar10);
        iVar5 = *(int *)(unaff_r7 + 0x28);
        *(undefined1 *)(iVar4 + iVar5) = 0;
        iVar4 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar16 = iVar4 < 0;
        if (bVar16) {
          iVar4 = *(int *)(unaff_r7 + 100);
        }
        pcVar13 = *(code **)(**(int **)(unaff_r7 + 0x18) + 0x30);
        if (!bVar16) {
          iVar4 = unaff_r7 + 0x5d;
        }
        *(int *)(unaff_r7 + 0x28) = iVar5;
        iVar4 = (*pcVar13)(*(int **)(unaff_r7 + 0x18),iVar4);
        if (*(int *)(unaff_r7 + 0x28) == iVar4) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(unaff_r7 + 0x5c);
          }
LAB_0c85f094:
          if ((*(int *)(unaff_r7 + 0x10) == 0) ||
             (iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                                (*(int **)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc)),
             iVar4 == 1)) {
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
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85eab6:
  Nfc_NfcID_OPEN_TAI(iVar2);
  uVar8 = *(int *)(unaff_r7 + 0x20) - (int)pcVar15;
  if (unaff_r10 < pcVar15) {
LAB_0c85f574:
    uVar10 = heapcheck();
    if (param_5 != (undefined4 *)0x0) {
      uStack_14 = uVar12;
      iStack_10 = iVar2;
      uVar12 = app_weather_get_local_icon();
      Ala_finalize(&uStack_20,uVar12,0x2cb31d9c);
      FUN_0c85de20(uVar10,*param_5,&uStack_20,param_5[1],param_5[2],param_5[3],param_5[4],0);
      BleTurningOff(uVar12,extraout_r1_01,uStack_20,uStack_1c);
    }
    return;
  }
  uVar11 = (int)unaff_r10 - (int)pcVar15;
  if (uVar8 <= (uint)((int)unaff_r10 - (int)pcVar15)) {
    uVar11 = uVar8;
  }
  if (0xffffffef < uVar11) goto LAB_0c85f574;
  if (uVar11 < 0xb) {
    *(char *)(unaff_r7 + 0x50) = (char)(uVar11 << 1);
    iVar4 = unaff_r7 + 0x51;
    if (uVar11 != 0) goto LAB_0c85ee46;
  }
  else {
    unaff_r10 = (code *)(uVar11 + 0x10 & 0xfffffff0);
    iVar4 = FUN_0c689664(unaff_r10);
    *(uint *)(unaff_r7 + 0x54) = uVar11;
    *(int *)(unaff_r7 + 0x58) = iVar4;
    *(uint *)(unaff_r7 + 0x50) = (uint)unaff_r10 | 1;
LAB_0c85ee46:
    iVar4 = func_0x0c4c7d80(iVar4,param_1,uVar11);
  }
  *(undefined1 *)(iVar4 + uVar11) = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x50);
  bVar16 = (bVar1 & 1) == 0;
  if (bVar16) {
    bVar1 = bVar1 >> 1;
  }
  uVar8 = (uint)bVar1;
  if (bVar16) {
    iVar4 = unaff_r7 + 0x51;
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x54);
    iVar4 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') {
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
  }
  else {
    unaff_r10 = (code *)(unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc));
    uVar11 = *(uint *)(unaff_r10 + 4);
    *(uint *)(unaff_r7 + 0x14) = iVar4 + uVar8;
    iVar5 = iVar4 + uVar8;
    if ((uVar11 & 0xb0) != 0x20) {
      iVar5 = iVar4;
    }
    uVar11 = *(uint *)(unaff_r10 + 0x4c);
    uVar10 = *(undefined4 *)(unaff_r10 + 0x18);
    *(int *)(unaff_r7 + 0x18) = iVar5;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
    if (uVar11 == 0xffffffff) {
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,unaff_r10);
      piVar14 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar14 + 0x1c))(piVar14,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar11 & 0xff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    }
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      iVar9 = *(int *)(unaff_r10 + 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x18) - iVar4;
      if ((int)uVar8 < iVar9) {
        if (0 < iVar5) {
          *(int *)(unaff_r7 + 8) = iVar9;
          iVar9 = **(int **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0xc) = iVar5;
          iVar4 = (**(code **)(iVar9 + 0x30))(*(int **)(unaff_r7 + 0x20),iVar4);
          iVar9 = *(int *)(unaff_r7 + 8);
          if (iVar4 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c85ee14;
        }
        iVar9 = iVar9 - uVar8;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar9 * '\x02';
          iVar4 = unaff_r7 + 0x5d;
        }
        else {
          uVar8 = iVar9 + 0x10U & 0xfffffff0;
          iVar4 = FUN_0c689664(uVar8);
          *(uint *)(unaff_r7 + 0x5c) = uVar8 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar9;
          *(int *)(unaff_r7 + 100) = iVar4;
        }
        iVar4 = func_0x0c4c8980(iVar4,*(undefined4 *)(unaff_r7 + 0x10),iVar9);
        *(undefined1 *)(iVar4 + iVar9) = 0;
        iVar4 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar16 = iVar4 < 0;
        if (bVar16) {
          iVar4 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar16) {
          iVar4 = unaff_r7 + 0x5d;
        }
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                          (*(int **)(unaff_r7 + 0x20),iVar4,iVar9);
        if (iVar9 != iVar4) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
          goto LAB_0c85ee14;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
      else if (0 < iVar5) {
        *(int *)(unaff_r7 + 0x10) = iVar5;
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))(*(int **)(unaff_r7 + 0x20),iVar4);
        if (iVar4 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c85ee14;
      }
      iVar4 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x18);
      if ((iVar4 < 1) ||
         (iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                            (*(int **)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x18),iVar4),
         iVar4 == iVar5)) {
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        goto LAB_0c85eb2e;
      }
    }
LAB_0c85ee14:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar4 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar8 = *(uint *)(iVar4 + 0x4c);
    bVar16 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
    if (bVar16) {
      unaff_r10 = (code *)0x1;
    }
    uVar10 = 0x2cc2b851;
    if (!bVar16) {
      uVar10 = 0x2cc2b850;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
    if (!bVar16) {
      unaff_r10 = (code *)0x0;
    }
    piVar14 = *(int **)(iVar4 + 0x18);
    *(uint *)(unaff_r7 + 0x20) = (uint)!bVar16;
    if (uVar8 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar4);
      piVar6 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      *(uint *)(unaff_r7 + 0x18) = uVar8 & 0xff;
    }
    if (piVar14 != (int *)0x0) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,0x2cc2b850,unaff_r10), iVar5 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar9 = *piVar14;
          *(int *)(unaff_r7 + 0x10) = iVar5;
          pcVar13 = *(code **)(iVar9 + 0x30);
          iVar9 = (*pcVar13)(piVar14,0x2cc2b850,unaff_r10);
          iVar5 = *(int *)(unaff_r7 + 0x10);
          unaff_r10 = pcVar13;
          if (iVar9 != 1) goto LAB_0c85ebc4;
        }
        unaff_r10 = (code *)(iVar5 + -1);
        if ((int)unaff_r10 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
          iVar5 = unaff_r7 + 0x5d;
        }
        else {
          uVar8 = iVar5 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar8;
          iVar5 = FUN_0c689664(uVar8);
          *(code **)(unaff_r7 + 0x60) = unaff_r10;
          *(int *)(unaff_r7 + 100) = iVar5;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
        }
        iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
        unaff_r10[iVar5] = (code)0x0;
        iVar5 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar16 = iVar5 < 0;
        if (bVar16) {
          iVar5 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar16) {
          iVar5 = unaff_r7 + 0x5d;
        }
        pcVar13 = (code *)(**(code **)(*piVar14 + 0x30))(piVar14,iVar5,unaff_r10);
        if (unaff_r10 == pcVar13) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85f064:
          if ((*(int *)(unaff_r7 + 0x20) == 0) ||
             (iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,*(undefined4 *)(unaff_r7 + 0x14)),
             iVar5 == 1)) {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ebc4:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar4 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar8 = *(uint *)(iVar4 + 0x4c);
  bVar16 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
  if (bVar16) {
    unaff_r10 = (code *)0x17;
  }
  uVar10 = 0x2cca57a7;
  if (!bVar16) {
    uVar10 = 0x2cca5790;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
  if (bVar16) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar14 = *(int **)(iVar4 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
  if (uVar8 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar4);
    piVar6 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar8 & 0xff;
  }
  if (piVar14 == (int *)0x0) {
LAB_0c85ec70:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
  else {
    iVar5 = *(int *)(iVar4 + 0xc);
    if (iVar5 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,0x2cca5790,0x17), iVar5 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar9 = *piVar14;
      *(int *)(unaff_r7 + 0x10) = iVar5;
      unaff_r10 = *(code **)(iVar9 + 0x30);
      iVar9 = (*unaff_r10)(piVar14,0x2cca5790,0x17);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      if (iVar9 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar5 + -0x17);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar5 = unaff_r7 + 0x5d;
    }
    else {
      uVar8 = iVar5 - 7U & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x10) = uVar8;
      iVar5 = FUN_0c689664(uVar8);
      *(code **)(unaff_r7 + 0x60) = unaff_r10;
      *(int *)(unaff_r7 + 100) = iVar5;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
    }
    iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
    unaff_r10[iVar5] = (code)0x0;
    iVar5 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar16 = iVar5 < 0;
    if (bVar16) {
      iVar5 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar16) {
      iVar5 = unaff_r7 + 0x5d;
    }
    pcVar13 = (code *)(**(code **)(*piVar14 + 0x30))(piVar14,iVar5,unaff_r10);
    if (unaff_r10 != pcVar13) {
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
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,*(undefined4 *)(unaff_r7 + 0x14),0x17);
      if (iVar5 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar4 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar8 = *(uint *)(iVar4 + 0x4c);
    bVar16 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
    if (!bVar16) {
      uVar10 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
    if (bVar16) {
      unaff_r10 = (code *)0x1;
    }
    uVar10 = 0x2cc92861;
    if (!bVar16) {
      unaff_r10 = (code *)0x0;
      uVar10 = 0x2cc92860;
    }
    piVar14 = *(int **)(iVar4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
    if (uVar8 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar4);
      piVar6 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    }
    else {
      *(uint *)(unaff_r7 + 0x20) = uVar8 & 0xff;
    }
    if (piVar14 != (int *)0x0) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,0x2cc92860,unaff_r10), iVar5 == 1))
        goto LAB_0c85efec;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar9 = *piVar14;
          *(int *)(unaff_r7 + 0x14) = iVar5;
          iVar9 = (**(code **)(iVar9 + 0x30))(piVar14,_FUN_0c85ed64,unaff_r10);
          iVar5 = *(int *)(unaff_r7 + 0x14);
          if (iVar9 != 1) goto LAB_0c85ed1c;
        }
        iVar9 = iVar5 + -1;
        if (iVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar9 * '\x02';
          iVar5 = unaff_r7 + 0x5d;
        }
        else {
          uVar8 = iVar5 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x14) = uVar8;
          iVar5 = FUN_0c689664(uVar8);
          *(int *)(unaff_r7 + 0x60) = iVar9;
          *(int *)(unaff_r7 + 100) = iVar5;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
        }
        iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(unaff_r7 + 0x20),iVar9);
        *(undefined1 *)(iVar5 + iVar9) = 0;
        iVar5 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar16 = iVar5 < 0;
        if (bVar16) {
          iVar5 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar16) {
          iVar5 = unaff_r7 + 0x5d;
        }
        iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,iVar5,iVar9);
        if (iVar9 == iVar5) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85efec:
          if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
             (iVar5 = (**(code **)(*piVar14 + 0x30))(piVar14,*(undefined4 *)(unaff_r7 + 0x18)),
             iVar5 == 1)) {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85ed32;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ed1c:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize(iVar2,uVar12);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  FUN_0c85de20(*(undefined4 *)(unaff_r7 + 0x2c),**(undefined4 **)(unaff_r7 + 0x118),unaff_r7 + 0x30,
               *(undefined4 *)(*(int *)(unaff_r7 + 0x118) + 4));
  BleTurningOff(uVar12,extraout_r1,*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54)
               );
  BleTurningOff(uVar12,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x30),
                *(undefined4 *)(unaff_r7 + 0x34));
  goto LAB_0c85e088;
LAB_0c85e874:
  iVar2 = *(int *)(unaff_r7 + 0x28);
LAB_0c85e876:
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (((unaff_r10 < pcVar15) || ((int)unaff_r10 <= (int)pcVar15)) ||
       ((int)pcVar13 - (int)param_1 < 1)) {
      FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
      goto LAB_0c85e088;
    }
LAB_0c85e894:
    *(int *)(unaff_r7 + 0x28) = iVar2;
    pcVar3 = param_1;
    while (pcVar3 = (code *)func_0x0c4c8538(pcVar3,0x7d), pcVar3 != (code *)0x0) {
      if (*pcVar3 == (code)0x7d) {
        if ((pcVar13 != pcVar3) &&
           (iVar2 = (int)pcVar3 - *(int *)(unaff_r7 + 0x28), *(int *)(unaff_r7 + 0x20) = iVar2,
           iVar2 != -1)) goto LAB_0c85ea22;
        break;
      }
      pcVar3 = pcVar3 + 1;
      if ((int)pcVar13 - (int)pcVar3 < 1) break;
    }
    goto LAB_0c85e66c;
  }
  if (((pcVar15 <= unaff_r10) && ((int)pcVar15 < (int)unaff_r10)) &&
     (0 < (int)pcVar13 - (int)param_1)) goto LAB_0c85e894;
  FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
LAB_0c85e67e:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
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


