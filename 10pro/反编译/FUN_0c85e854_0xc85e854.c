// FUN_0c85e854 @ 0xc85e854  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e854(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r1;
  char *in_r3;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  char *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar12;
  code *unaff_r9;
  code *unaff_r10;
  code *pcVar13;
  undefined4 unaff_r11;
  bool bVar14;
  undefined4 *in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(char **)(unaff_r7 + 0x28) = in_r3;
  while (in_r3 = (char *)func_0x0c4c8538(in_r3,0x2c), in_r3 != (char *)0x0) {
    if (*in_r3 == ',') {
      iVar9 = *(int *)(unaff_r7 + 0x28);
      if ((unaff_r5 == in_r3) ||
         (*(int *)(unaff_r7 + 0x20) = (int)in_r3 - iVar9, (int)in_r3 - iVar9 == -1))
      goto LAB_0c85e876;
      goto LAB_0c85ea22;
    }
    in_r3 = in_r3 + 1;
    if ((int)unaff_r5 - (int)in_r3 < 1) break;
  }
  iVar9 = *(int *)(unaff_r7 + 0x28);
LAB_0c85e876:
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (((unaff_r10 < unaff_r9) || ((int)unaff_r10 <= (int)unaff_r9)) ||
       ((int)unaff_r5 - unaff_r8 < 1)) {
      FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
      goto LAB_0c85e088;
    }
LAB_0c85e894:
    *(int *)(unaff_r7 + 0x28) = iVar9;
    while (pcVar2 = (char *)func_0x0c4c8538(), pcVar2 != (char *)0x0) {
      if (*pcVar2 == '}') {
        if ((unaff_r5 != pcVar2) &&
           (iVar9 = (int)pcVar2 - *(int *)(unaff_r7 + 0x28), *(int *)(unaff_r7 + 0x20) = iVar9,
           iVar9 != -1)) goto LAB_0c85ea22;
        break;
      }
      if ((int)unaff_r5 - (int)(pcVar2 + 1) < 1) break;
    }
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
    if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c85e088;
  }
  else {
    if (((unaff_r9 <= unaff_r10) && ((int)unaff_r9 < (int)unaff_r10)) &&
       (0 < (int)unaff_r5 - unaff_r8)) goto LAB_0c85e894;
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
  }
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
LAB_0c85ea22:
  iVar9 = unaff_r7 + 0x50;
  FUN_0c14d9c0(iVar9,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x50) != '\0') {
    iVar3 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar7 = *(uint *)(iVar3 + 0x4c);
    bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
    *(int *)(unaff_r7 + 0x14) = iVar3;
    uVar10 = 0x2cb39ffd;
    if (bVar14) {
      uVar10 = 0x2cb39ffc;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar14;
    uVar11 = (uint)!bVar14;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
    if (uVar7 == 0xffffffff) {
      *(uint *)(unaff_r7 + 8) = uVar11;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,iVar3);
      piVar12 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar12 + 0x1c))(piVar12,0x20);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x28) = uVar10;
      FUN_0c150fa0(uVar6);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x28);
      uVar11 = *(uint *)(unaff_r7 + 8);
    }
    else {
      *(uint *)(unaff_r7 + 0x28) = uVar7 & 0xff;
    }
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0xc);
      if (iVar3 < 2) {
        if ((uVar11 == 0) ||
           (iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                              (*(int **)(unaff_r7 + 0x18),0x2cb39ffc), iVar3 == 1))
        goto LAB_0c85f094;
      }
      else {
        if (uVar11 != 0) {
          *(int *)(unaff_r7 + 8) = iVar3;
          iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                            (*(int **)(unaff_r7 + 0x18),0x2cb39ffc);
          iVar3 = *(int *)(unaff_r7 + 8);
          if (iVar4 != 1) goto LAB_0c85eaa0;
        }
        iVar4 = iVar3 + -1;
        if (iVar4 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar4 * '\x02';
          iVar3 = unaff_r7 + 0x5d;
        }
        else {
          uVar7 = iVar3 + 0xfU & 0xfffffff0;
          *(int *)(unaff_r7 + 4) = iVar4;
          *(uint *)(unaff_r7 + 8) = uVar7;
          iVar3 = FUN_0c689664(uVar7);
          iVar4 = *(int *)(unaff_r7 + 4);
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 8) | 1;
          *(int *)(unaff_r7 + 0x60) = iVar4;
          *(int *)(unaff_r7 + 100) = iVar3;
        }
        uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x28) = iVar4;
        iVar3 = func_0x0c4c8980(iVar3,uVar10);
        iVar4 = *(int *)(unaff_r7 + 0x28);
        *(undefined1 *)(iVar3 + iVar4) = 0;
        iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar14 = iVar3 < 0;
        if (bVar14) {
          iVar3 = *(int *)(unaff_r7 + 100);
        }
        pcVar13 = *(code **)(**(int **)(unaff_r7 + 0x18) + 0x30);
        if (!bVar14) {
          iVar3 = unaff_r7 + 0x5d;
        }
        *(int *)(unaff_r7 + 0x28) = iVar4;
        iVar3 = (*pcVar13)(*(int **)(unaff_r7 + 0x18),iVar3);
        if (*(int *)(unaff_r7 + 0x28) == iVar3) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(unaff_r7 + 0x5c);
          }
LAB_0c85f094:
          if ((*(int *)(unaff_r7 + 0x10) == 0) ||
             (iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                                (*(int **)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc)),
             iVar3 == 1)) {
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
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85eab6:
  Nfc_NfcID_OPEN_TAI(iVar9);
  uVar7 = *(int *)(unaff_r7 + 0x20) - (int)unaff_r9;
  if (unaff_r10 < unaff_r9) {
LAB_0c85f574:
    uVar10 = heapcheck();
    if (in_stack_00000000 != (undefined4 *)0x0) {
      uVar6 = app_weather_get_local_icon();
      Ala_finalize(&uStack_20,uVar6,0x2cb31d9c);
      FUN_0c85de20(uVar10,*in_stack_00000000,&uStack_20,in_stack_00000000[1],in_stack_00000000[2],
                   in_stack_00000000[3],in_stack_00000000[4],0);
      BleTurningOff(uVar6,extraout_r1,uStack_20,uStack_1c);
    }
    return;
  }
  uVar11 = (int)unaff_r10 - (int)unaff_r9;
  if (uVar7 <= (uint)((int)unaff_r10 - (int)unaff_r9)) {
    uVar11 = uVar7;
  }
  if (0xffffffef < uVar11) goto LAB_0c85f574;
  if (uVar11 < 0xb) {
    *(char *)(unaff_r7 + 0x50) = (char)(uVar11 << 1);
    iVar3 = unaff_r7 + 0x51;
    if (uVar11 != 0) goto LAB_0c85ee46;
  }
  else {
    unaff_r10 = (code *)(uVar11 + 0x10 & 0xfffffff0);
    iVar3 = FUN_0c689664(unaff_r10);
    *(uint *)(unaff_r7 + 0x54) = uVar11;
    *(int *)(unaff_r7 + 0x58) = iVar3;
    *(uint *)(unaff_r7 + 0x50) = (uint)unaff_r10 | 1;
LAB_0c85ee46:
    iVar3 = func_0x0c4c7d80(iVar3);
  }
  *(undefined1 *)(iVar3 + uVar11) = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x50);
  bVar14 = (bVar1 & 1) == 0;
  if (bVar14) {
    bVar1 = bVar1 >> 1;
  }
  uVar7 = (uint)bVar1;
  if (bVar14) {
    iVar3 = unaff_r7 + 0x51;
  }
  else {
    uVar7 = *(uint *)(unaff_r7 + 0x54);
    iVar3 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') {
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
  }
  else {
    unaff_r10 = (code *)(unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc));
    uVar11 = *(uint *)(unaff_r10 + 4);
    *(uint *)(unaff_r7 + 0x14) = iVar3 + uVar7;
    iVar4 = iVar3 + uVar7;
    if ((uVar11 & 0xb0) != 0x20) {
      iVar4 = iVar3;
    }
    uVar11 = *(uint *)(unaff_r10 + 0x4c);
    uVar10 = *(undefined4 *)(unaff_r10 + 0x18);
    *(int *)(unaff_r7 + 0x18) = iVar4;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
    if (uVar11 == 0xffffffff) {
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
      FUN_0c14bd84(unaff_r7 + 0x5c,unaff_r10);
      piVar12 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar12 + 0x1c))(piVar12,0x20);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = uVar11 & 0xff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x5c;
    }
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      iVar8 = *(int *)(unaff_r10 + 0xc);
      iVar4 = *(int *)(unaff_r7 + 0x18) - iVar3;
      if ((int)uVar7 < iVar8) {
        if (0 < iVar4) {
          *(int *)(unaff_r7 + 8) = iVar8;
          iVar8 = **(int **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0xc) = iVar4;
          iVar3 = (**(code **)(iVar8 + 0x30))(*(int **)(unaff_r7 + 0x20),iVar3);
          iVar8 = *(int *)(unaff_r7 + 8);
          if (iVar3 != *(int *)(unaff_r7 + 0xc)) goto LAB_0c85ee14;
        }
        iVar8 = iVar8 - uVar7;
        if (iVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar8 * '\x02';
          iVar3 = unaff_r7 + 0x5d;
        }
        else {
          uVar7 = iVar8 + 0x10U & 0xfffffff0;
          iVar3 = FUN_0c689664(uVar7);
          *(uint *)(unaff_r7 + 0x5c) = uVar7 | 1;
          *(int *)(unaff_r7 + 0x60) = iVar8;
          *(int *)(unaff_r7 + 100) = iVar3;
        }
        iVar3 = func_0x0c4c8980(iVar3,*(undefined4 *)(unaff_r7 + 0x10),iVar8);
        *(undefined1 *)(iVar3 + iVar8) = 0;
        iVar3 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar14 = iVar3 < 0;
        if (bVar14) {
          iVar3 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar14) {
          iVar3 = unaff_r7 + 0x5d;
        }
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                          (*(int **)(unaff_r7 + 0x20),iVar3,iVar8);
        if (iVar8 != iVar3) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
          goto LAB_0c85ee14;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
      else if (0 < iVar4) {
        *(int *)(unaff_r7 + 0x10) = iVar4;
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))(*(int **)(unaff_r7 + 0x20),iVar3);
        if (iVar3 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c85ee14;
      }
      iVar3 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x18);
      if ((iVar3 < 1) ||
         (iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x30))
                            (*(int **)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x18),iVar3),
         iVar3 == iVar4)) {
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        goto LAB_0c85eb2e;
      }
    }
LAB_0c85ee14:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar3 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar7 = *(uint *)(iVar3 + 0x4c);
    bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) == 0x20;
    if (bVar14) {
      unaff_r10 = (code *)0x1;
    }
    uVar10 = 0x2cc2b851;
    if (!bVar14) {
      uVar10 = 0x2cc2b850;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
    if (!bVar14) {
      unaff_r10 = (code *)0x0;
    }
    piVar12 = *(int **)(iVar3 + 0x18);
    *(uint *)(unaff_r7 + 0x20) = (uint)!bVar14;
    if (uVar7 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar3);
      piVar5 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      *(uint *)(unaff_r7 + 0x18) = uVar7 & 0xff;
    }
    if (piVar12 != (int *)0x0) {
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc2b850,unaff_r10), iVar4 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar8 = *piVar12;
          *(int *)(unaff_r7 + 0x10) = iVar4;
          pcVar13 = *(code **)(iVar8 + 0x30);
          iVar8 = (*pcVar13)(piVar12,0x2cc2b850,unaff_r10);
          iVar4 = *(int *)(unaff_r7 + 0x10);
          unaff_r10 = pcVar13;
          if (iVar8 != 1) goto LAB_0c85ebc4;
        }
        unaff_r10 = (code *)(iVar4 - 1);
        if ((int)unaff_r10 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
          iVar4 = unaff_r7 + 0x5d;
        }
        else {
          uVar7 = iVar4 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar7;
          iVar4 = FUN_0c689664(uVar7);
          *(code **)(unaff_r7 + 0x60) = unaff_r10;
          *(int *)(unaff_r7 + 100) = iVar4;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
        }
        iVar4 = func_0x0c4c8980(iVar4,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
        unaff_r10[iVar4] = (code)0x0;
        iVar4 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar14 = iVar4 < 0;
        if (bVar14) {
          iVar4 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar14) {
          iVar4 = unaff_r7 + 0x5d;
        }
        pcVar13 = (code *)(**(code **)(*piVar12 + 0x30))(piVar12,iVar4,unaff_r10);
        if (unaff_r10 == pcVar13) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85f064:
          if ((*(int *)(unaff_r7 + 0x20) == 0) ||
             (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x14)),
             iVar4 == 1)) {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ebc4:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar3 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
  uVar7 = *(uint *)(iVar3 + 0x4c);
  bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) == 0x20;
  if (bVar14) {
    unaff_r10 = (code *)0x17;
  }
  uVar10 = 0x2cca57a7;
  if (!bVar14) {
    uVar10 = 0x2cca5790;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
  if (bVar14) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar12 = *(int **)(iVar3 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
  if (uVar7 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar3);
    piVar5 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
    uVar10 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
    FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = uVar7 & 0xff;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c85ec70:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (iVar4 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca5790,0x17), iVar4 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar8 = *piVar12;
      *(int *)(unaff_r7 + 0x10) = iVar4;
      unaff_r10 = *(code **)(iVar8 + 0x30);
      iVar8 = (*unaff_r10)(piVar12,0x2cca5790,0x17);
      iVar4 = *(int *)(unaff_r7 + 0x10);
      if (iVar8 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar4 - 0x17);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar4 = unaff_r7 + 0x5d;
    }
    else {
      uVar7 = iVar4 - 7U & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x10) = uVar7;
      iVar4 = FUN_0c689664(uVar7);
      *(code **)(unaff_r7 + 0x60) = unaff_r10;
      *(int *)(unaff_r7 + 100) = iVar4;
      *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x10) | 1;
    }
    iVar4 = func_0x0c4c8980(iVar4,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10);
    unaff_r10[iVar4] = (code)0x0;
    iVar4 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
    bVar14 = iVar4 < 0;
    if (bVar14) {
      iVar4 = *(int *)(unaff_r7 + 100);
    }
    if (!bVar14) {
      iVar4 = unaff_r7 + 0x5d;
    }
    pcVar13 = (code *)(**(code **)(*piVar12 + 0x30))(piVar12,iVar4,unaff_r10);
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
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x14),0x17);
      if (iVar4 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  FUN_0c14d9c0(unaff_r7 + 0x3c,unaff_r7 + 0x68);
  if (*(char *)(unaff_r7 + 0x3c) != '\0') {
    iVar3 = unaff_r7 + 0x68 + *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc);
    uVar7 = *(uint *)(iVar3 + 0x4c);
    bVar14 = (*(uint *)(iVar3 + 4) & 0xb0) == 0x20;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
    if (!bVar14) {
      uVar10 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
    if (bVar14) {
      unaff_r10 = (code *)0x1;
    }
    uVar10 = 0x2cc92861;
    if (!bVar14) {
      unaff_r10 = (code *)0x0;
      uVar10 = 0x2cc92860;
    }
    piVar12 = *(int **)(iVar3 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
    if (uVar7 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x28),iVar3);
      piVar5 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x28));
      *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
    }
    else {
      *(uint *)(unaff_r7 + 0x20) = uVar7 & 0xff;
    }
    if (piVar12 != (int *)0x0) {
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc92860,unaff_r10), iVar4 == 1))
        goto LAB_0c85efec;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar8 = *piVar12;
          *(int *)(unaff_r7 + 0x14) = iVar4;
          iVar8 = (**(code **)(iVar8 + 0x30))(piVar12,_FUN_0c85ed64,unaff_r10);
          iVar4 = *(int *)(unaff_r7 + 0x14);
          if (iVar8 != 1) goto LAB_0c85ed1c;
        }
        iVar8 = iVar4 + -1;
        if (iVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x5c) = (char)iVar8 * '\x02';
          iVar4 = unaff_r7 + 0x5d;
        }
        else {
          uVar7 = iVar4 + 0xfU & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x14) = uVar7;
          iVar4 = FUN_0c689664(uVar7);
          *(int *)(unaff_r7 + 0x60) = iVar8;
          *(int *)(unaff_r7 + 100) = iVar4;
          *(uint *)(unaff_r7 + 0x5c) = *(uint *)(unaff_r7 + 0x14) | 1;
        }
        iVar4 = func_0x0c4c8980(iVar4,*(undefined4 *)(unaff_r7 + 0x20),iVar8);
        *(undefined1 *)(iVar4 + iVar8) = 0;
        iVar4 = (uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f;
        bVar14 = iVar4 < 0;
        if (bVar14) {
          iVar4 = *(int *)(unaff_r7 + 100);
        }
        if (!bVar14) {
          iVar4 = unaff_r7 + 0x5d;
        }
        iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar4,iVar8);
        if (iVar8 == iVar4) {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
          }
LAB_0c85efec:
          if ((*(int *)(unaff_r7 + 0x1c) != 1) ||
             (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,*(undefined4 *)(unaff_r7 + 0x18)),
             iVar4 == 1)) {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            goto LAB_0c85ed32;
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(unaff_r7 + 0x28));
        }
      }
    }
LAB_0c85ed1c:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x68) + -0xc) + unaff_r7 + 0x68;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 0x6c);
  Ala_finalize(iVar9);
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
  goto LAB_0c85e088;
}


