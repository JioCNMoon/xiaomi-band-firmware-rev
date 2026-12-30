// FUN_0c85e62c @ 0xc85e62c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85e62c(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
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
  code *pcVar12;
  char *unaff_r4;
  undefined4 uVar13;
  char *unaff_r5;
  int unaff_r6;
  int iVar14;
  int unaff_r8;
  int *piVar15;
  code *pcVar16;
  code *unaff_r10;
  undefined4 unaff_r11;
  bool bVar17;
  undefined4 *in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  int iStack_10;
  
  iVar14 = (int)unaff_r4[unaff_r6];
  pcVar2 = (char *)(int)unaff_r5[unaff_r6];
  while (iVar3 = FUN_0c130b48(pcVar2), iVar3 != 0) {
    iVar3 = (int)unaff_r5 - (int)(unaff_r4 + 1);
    if ((iVar3 < 7) ||
       (pcVar2 = (char *)func_0x0c4c8538(unaff_r4 + 1,0x22,iVar3 + -6), unaff_r4 = pcVar2,
       pcVar2 == (char *)0x0)) goto LAB_0c85e66c;
  }
  uVar13 = *(undefined4 *)(iVar14 + 0x28);
  *(undefined4 *)(iVar14 + 0x1c) = 0;
  if ((unaff_r5 != unaff_r4) &&
     (pcVar16 = (code *)(unaff_r4 + -unaff_r8), pcVar16 != (code *)0xffffffff)) {
    *(int *)(iVar14 + 0x28) = unaff_r8;
    goto LAB_0c85e86a;
  }
LAB_0c85e66c:
  FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
  if (*(int *)(iVar14 + 0x24) == 0) goto LAB_0c85e088;
  goto LAB_0c85e67e;
LAB_0c85e86a:
  pcVar2 = (char *)func_0x0c4c8538();
  if (pcVar2 == (char *)0x0) goto LAB_0c85e874;
  if (*pcVar2 == ',') {
    iVar3 = *(int *)(iVar14 + 0x28);
    if ((unaff_r5 == pcVar2) ||
       (*(int *)(iVar14 + 0x20) = (int)pcVar2 - iVar3, (int)pcVar2 - iVar3 == -1))
    goto LAB_0c85e876;
    goto LAB_0c85ea22;
  }
  if ((int)unaff_r5 - (int)(pcVar2 + 1) < 1) goto LAB_0c85e874;
  goto LAB_0c85e86a;
LAB_0c85ea22:
  iVar3 = iVar14 + 0x50;
  FUN_0c14d9c0(iVar3,iVar14 + 0x68);
  if (*(char *)(iVar14 + 0x50) != '\0') {
    iVar4 = iVar14 + 0x68 + *(int *)(*(int *)(iVar14 + 0x68) + -0xc);
    uVar8 = *(uint *)(iVar4 + 0x4c);
    bVar17 = (*(uint *)(iVar4 + 4) & 0xb0) != 0x20;
    *(int *)(iVar14 + 0x14) = iVar4;
    uVar10 = 0x2cb39ffd;
    if (bVar17) {
      uVar10 = 0x2cb39ffc;
    }
    *(undefined4 *)(iVar14 + 0xc) = uVar10;
    *(uint *)(iVar14 + 0x10) = (uint)bVar17;
    uVar11 = (uint)!bVar17;
    *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    if (uVar8 == 0xffffffff) {
      *(uint *)(iVar14 + 8) = uVar11;
      *(int *)(iVar14 + 0x28) = iVar14 + 0x5c;
      FUN_0c14bd84(iVar14 + 0x5c,iVar4);
      piVar15 = (int *)FUN_0c151908(*(undefined4 *)(iVar14 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      uVar7 = *(undefined4 *)(iVar14 + 0x28);
      *(undefined4 *)(iVar14 + 0x28) = uVar10;
      FUN_0c150fa0(uVar7);
      *(undefined4 *)(*(int *)(iVar14 + 0x14) + 0x4c) = *(undefined4 *)(iVar14 + 0x28);
      uVar11 = *(uint *)(iVar14 + 8);
    }
    else {
      *(uint *)(iVar14 + 0x28) = uVar8 & 0xff;
    }
    if (*(int *)(iVar14 + 0x18) != 0) {
      iVar4 = *(int *)(*(int *)(iVar14 + 0x14) + 0xc);
      if (iVar4 < 2) {
        if ((uVar11 == 0) ||
           (iVar4 = (**(code **)(**(int **)(iVar14 + 0x18) + 0x30))
                              (*(int **)(iVar14 + 0x18),0x2cb39ffc), iVar4 == 1)) goto LAB_0c85f094;
      }
      else {
        if (uVar11 != 0) {
          *(int *)(iVar14 + 8) = iVar4;
          iVar5 = (**(code **)(**(int **)(iVar14 + 0x18) + 0x30))
                            (*(int **)(iVar14 + 0x18),0x2cb39ffc);
          iVar4 = *(int *)(iVar14 + 8);
          if (iVar5 != 1) goto LAB_0c85eaa0;
        }
        iVar5 = iVar4 + -1;
        if (iVar5 < 0xb) {
          *(char *)(iVar14 + 0x5c) = (char)iVar5 * '\x02';
          iVar4 = iVar14 + 0x5d;
        }
        else {
          uVar8 = iVar4 + 0xfU & 0xfffffff0;
          *(int *)(iVar14 + 4) = iVar5;
          *(uint *)(iVar14 + 8) = uVar8;
          iVar4 = FUN_0c689664(uVar8);
          iVar5 = *(int *)(iVar14 + 4);
          *(uint *)(iVar14 + 0x5c) = *(uint *)(iVar14 + 8) | 1;
          *(int *)(iVar14 + 0x60) = iVar5;
          *(int *)(iVar14 + 100) = iVar4;
        }
        uVar10 = *(undefined4 *)(iVar14 + 0x28);
        *(int *)(iVar14 + 0x28) = iVar5;
        iVar4 = func_0x0c4c8980(iVar4,uVar10);
        iVar5 = *(int *)(iVar14 + 0x28);
        *(undefined1 *)(iVar4 + iVar5) = 0;
        iVar4 = (uint)*(byte *)(iVar14 + 0x5c) << 0x1f;
        bVar17 = iVar4 < 0;
        if (bVar17) {
          iVar4 = *(int *)(iVar14 + 100);
        }
        pcVar12 = *(code **)(**(int **)(iVar14 + 0x18) + 0x30);
        if (!bVar17) {
          iVar4 = iVar14 + 0x5d;
        }
        *(int *)(iVar14 + 0x28) = iVar5;
        iVar4 = (*pcVar12)(*(int **)(iVar14 + 0x18),iVar4);
        if (*(int *)(iVar14 + 0x28) == iVar4) {
          if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(iVar14 + 0x5c);
          }
LAB_0c85f094:
          if ((*(int *)(iVar14 + 0x10) == 0) ||
             (iVar4 = (**(code **)(**(int **)(iVar14 + 0x18) + 0x30))
                                (*(int **)(iVar14 + 0x18),*(undefined4 *)(iVar14 + 0xc)), iVar4 == 1
             )) {
            *(undefined4 *)(*(int *)(iVar14 + 0x14) + 0xc) = 0;
            goto LAB_0c85eab6;
          }
        }
        else if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(iVar14 + 0x5c);
        }
      }
    }
LAB_0c85eaa0:
    iVar4 = *(int *)(*(int *)(iVar14 + 0x68) + -0xc) + iVar14 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85eab6:
  Nfc_NfcID_OPEN_TAI(iVar3);
  uVar8 = *(int *)(iVar14 + 0x20) - (int)pcVar16;
  if (unaff_r10 < pcVar16) {
LAB_0c85f574:
    uVar10 = heapcheck();
    if (in_stack_00000000 != (undefined4 *)0x0) {
      uStack_14 = uVar13;
      iStack_10 = iVar3;
      uVar13 = app_weather_get_local_icon();
      Ala_finalize(&uStack_20,uVar13,0x2cb31d9c);
      FUN_0c85de20(uVar10,*in_stack_00000000,&uStack_20,in_stack_00000000[1],in_stack_00000000[2],
                   in_stack_00000000[3],in_stack_00000000[4],0);
      BleTurningOff(uVar13,extraout_r1_01,uStack_20,uStack_1c);
    }
    return;
  }
  uVar11 = (int)unaff_r10 - (int)pcVar16;
  if (uVar8 <= (uint)((int)unaff_r10 - (int)pcVar16)) {
    uVar11 = uVar8;
  }
  if (0xffffffef < uVar11) goto LAB_0c85f574;
  if (uVar11 < 0xb) {
    *(char *)(iVar14 + 0x50) = (char)(uVar11 << 1);
    iVar4 = iVar14 + 0x51;
    if (uVar11 != 0) goto LAB_0c85ee46;
  }
  else {
    unaff_r10 = (code *)(uVar11 + 0x10 & 0xfffffff0);
    iVar4 = FUN_0c689664(unaff_r10);
    *(uint *)(iVar14 + 0x54) = uVar11;
    *(int *)(iVar14 + 0x58) = iVar4;
    *(uint *)(iVar14 + 0x50) = (uint)unaff_r10 | 1;
LAB_0c85ee46:
    iVar4 = func_0x0c4c7d80(iVar4,unaff_r4,uVar11);
  }
  *(undefined1 *)(iVar4 + uVar11) = 0;
  bVar1 = *(byte *)(iVar14 + 0x50);
  bVar17 = (bVar1 & 1) == 0;
  if (bVar17) {
    bVar1 = bVar1 >> 1;
  }
  uVar8 = (uint)bVar1;
  if (bVar17) {
    iVar4 = iVar14 + 0x51;
  }
  else {
    uVar8 = *(uint *)(iVar14 + 0x54);
    iVar4 = *(int *)(iVar14 + 0x58);
  }
  FUN_0c14d9c0(iVar14 + 0x3c,iVar14 + 0x68);
  if (*(char *)(iVar14 + 0x3c) == '\0') {
    *(int *)(iVar14 + 0x28) = iVar14 + 0x5c;
  }
  else {
    unaff_r10 = (code *)(iVar14 + 0x68 + *(int *)(*(int *)(iVar14 + 0x68) + -0xc));
    uVar11 = *(uint *)(unaff_r10 + 4);
    *(uint *)(iVar14 + 0x14) = iVar4 + uVar8;
    iVar5 = iVar4 + uVar8;
    if ((uVar11 & 0xb0) != 0x20) {
      iVar5 = iVar4;
    }
    uVar11 = *(uint *)(unaff_r10 + 0x4c);
    uVar10 = *(undefined4 *)(unaff_r10 + 0x18);
    *(int *)(iVar14 + 0x18) = iVar5;
    *(undefined4 *)(iVar14 + 0x20) = uVar10;
    if (uVar11 == 0xffffffff) {
      *(int *)(iVar14 + 0x28) = iVar14 + 0x5c;
      FUN_0c14bd84(iVar14 + 0x5c,unaff_r10);
      piVar15 = (int *)FUN_0c151908(*(undefined4 *)(iVar14 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      *(undefined4 *)(iVar14 + 0x10) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(iVar14 + 0x28));
      *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(iVar14 + 0x10);
    }
    else {
      *(uint *)(iVar14 + 0x10) = uVar11 & 0xff;
      *(int *)(iVar14 + 0x28) = iVar14 + 0x5c;
    }
    if (*(int *)(iVar14 + 0x20) != 0) {
      iVar9 = *(int *)(unaff_r10 + 0xc);
      iVar5 = *(int *)(iVar14 + 0x18) - iVar4;
      if ((int)uVar8 < iVar9) {
        if (0 < iVar5) {
          *(int *)(iVar14 + 8) = iVar9;
          iVar9 = **(int **)(iVar14 + 0x20);
          *(int *)(iVar14 + 0xc) = iVar5;
          iVar4 = (**(code **)(iVar9 + 0x30))(*(int **)(iVar14 + 0x20),iVar4);
          iVar9 = *(int *)(iVar14 + 8);
          if (iVar4 != *(int *)(iVar14 + 0xc)) goto LAB_0c85ee14;
        }
        iVar9 = iVar9 - uVar8;
        if (iVar9 < 0xb) {
          *(char *)(iVar14 + 0x5c) = (char)iVar9 * '\x02';
          iVar4 = iVar14 + 0x5d;
        }
        else {
          uVar8 = iVar9 + 0x10U & 0xfffffff0;
          iVar4 = FUN_0c689664(uVar8);
          *(uint *)(iVar14 + 0x5c) = uVar8 | 1;
          *(int *)(iVar14 + 0x60) = iVar9;
          *(int *)(iVar14 + 100) = iVar4;
        }
        iVar4 = func_0x0c4c8980(iVar4,*(undefined4 *)(iVar14 + 0x10),iVar9);
        *(undefined1 *)(iVar4 + iVar9) = 0;
        iVar4 = (uint)*(byte *)(iVar14 + 0x5c) << 0x1f;
        bVar17 = iVar4 < 0;
        if (bVar17) {
          iVar4 = *(int *)(iVar14 + 100);
        }
        if (!bVar17) {
          iVar4 = iVar14 + 0x5d;
        }
        iVar4 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x30))
                          (*(int **)(iVar14 + 0x20),iVar4,iVar9);
        if (iVar9 != iVar4) {
          if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
          }
          goto LAB_0c85ee14;
        }
        if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
        }
      }
      else if (0 < iVar5) {
        *(int *)(iVar14 + 0x10) = iVar5;
        iVar4 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x30))(*(int **)(iVar14 + 0x20),iVar4);
        if (iVar4 != *(int *)(iVar14 + 0x10)) goto LAB_0c85ee14;
      }
      iVar4 = *(int *)(iVar14 + 0x14) - *(int *)(iVar14 + 0x18);
      if ((iVar4 < 1) ||
         (iVar5 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x30))
                            (*(int **)(iVar14 + 0x20),*(int *)(iVar14 + 0x18),iVar4), iVar4 == iVar5
         )) {
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        goto LAB_0c85eb2e;
      }
    }
LAB_0c85ee14:
    iVar4 = *(int *)(*(int *)(iVar14 + 0x68) + -0xc) + iVar14 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(iVar14 + 0x3c);
  FUN_0c14d9c0(iVar14 + 0x3c,iVar14 + 0x68);
  if (*(char *)(iVar14 + 0x3c) != '\0') {
    iVar4 = iVar14 + 0x68 + *(int *)(*(int *)(iVar14 + 0x68) + -0xc);
    uVar8 = *(uint *)(iVar4 + 0x4c);
    bVar17 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
    if (bVar17) {
      unaff_r10 = (code *)0x1;
    }
    uVar10 = 0x2cc2b851;
    if (!bVar17) {
      uVar10 = 0x2cc2b850;
    }
    *(undefined4 *)(iVar14 + 0x14) = uVar10;
    if (!bVar17) {
      unaff_r10 = (code *)0x0;
    }
    piVar15 = *(int **)(iVar4 + 0x18);
    *(uint *)(iVar14 + 0x20) = (uint)!bVar17;
    if (uVar8 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(iVar14 + 0x28),iVar4);
      piVar6 = (int *)FUN_0c151908(*(undefined4 *)(iVar14 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      *(undefined4 *)(iVar14 + 0x18) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(iVar14 + 0x28));
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar14 + 0x18);
    }
    else {
      *(uint *)(iVar14 + 0x18) = uVar8 & 0xff;
    }
    if (piVar15 != (int *)0x0) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc2b850,unaff_r10), iVar5 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar9 = *piVar15;
          *(int *)(iVar14 + 0x10) = iVar5;
          pcVar16 = *(code **)(iVar9 + 0x30);
          iVar9 = (*pcVar16)(piVar15,0x2cc2b850,unaff_r10);
          iVar5 = *(int *)(iVar14 + 0x10);
          unaff_r10 = pcVar16;
          if (iVar9 != 1) goto LAB_0c85ebc4;
        }
        unaff_r10 = (code *)(iVar5 + -1);
        if ((int)unaff_r10 < 0xb) {
          *(char *)(iVar14 + 0x5c) = (char)unaff_r10 * '\x02';
          iVar5 = iVar14 + 0x5d;
        }
        else {
          uVar8 = iVar5 + 0xfU & 0xfffffff0;
          *(uint *)(iVar14 + 0x10) = uVar8;
          iVar5 = FUN_0c689664(uVar8);
          *(code **)(iVar14 + 0x60) = unaff_r10;
          *(int *)(iVar14 + 100) = iVar5;
          *(uint *)(iVar14 + 0x5c) = *(uint *)(iVar14 + 0x10) | 1;
        }
        iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(iVar14 + 0x18),unaff_r10);
        unaff_r10[iVar5] = (code)0x0;
        iVar5 = (uint)*(byte *)(iVar14 + 0x5c) << 0x1f;
        bVar17 = iVar5 < 0;
        if (bVar17) {
          iVar5 = *(int *)(iVar14 + 100);
        }
        if (!bVar17) {
          iVar5 = iVar14 + 0x5d;
        }
        pcVar16 = (code *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar5,unaff_r10);
        if (unaff_r10 == pcVar16) {
          if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
          }
LAB_0c85f064:
          if ((*(int *)(iVar14 + 0x20) == 0) ||
             (iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,*(undefined4 *)(iVar14 + 0x14)),
             iVar5 == 1)) {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
        }
      }
    }
LAB_0c85ebc4:
    iVar4 = *(int *)(*(int *)(iVar14 + 0x68) + -0xc) + iVar14 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(iVar14 + 0x3c);
  FUN_0c14d9c0(iVar14 + 0x3c,iVar14 + 0x68);
  if (*(char *)(iVar14 + 0x3c) == '\0') goto LAB_0c85ec86;
  iVar4 = iVar14 + 0x68 + *(int *)(*(int *)(iVar14 + 0x68) + -0xc);
  uVar8 = *(uint *)(iVar4 + 0x4c);
  bVar17 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
  if (bVar17) {
    unaff_r10 = (code *)0x17;
  }
  uVar10 = 0x2cca57a7;
  if (!bVar17) {
    uVar10 = 0x2cca5790;
  }
  *(undefined4 *)(iVar14 + 0x14) = uVar10;
  if (bVar17) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x17;
    unaff_r10 = (code *)0x0;
  }
  piVar15 = *(int **)(iVar4 + 0x18);
  *(undefined4 *)(iVar14 + 0x20) = uVar10;
  if (uVar8 == 0xffffffff) {
    FUN_0c14bd84(*(undefined4 *)(iVar14 + 0x28),iVar4);
    piVar6 = (int *)FUN_0c151908(*(undefined4 *)(iVar14 + 0x28),0x200f7174);
    uVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
    *(undefined4 *)(iVar14 + 0x18) = uVar10;
    FUN_0c150fa0(*(undefined4 *)(iVar14 + 0x28));
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar14 + 0x18);
  }
  else {
    *(uint *)(iVar14 + 0x18) = uVar8 & 0xff;
  }
  if (piVar15 == (int *)0x0) {
LAB_0c85ec70:
    iVar4 = *(int *)(*(int *)(iVar14 + 0x68) + -0xc) + iVar14 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
  else {
    iVar5 = *(int *)(iVar4 + 0xc);
    if (iVar5 < 0x18) {
      if ((unaff_r10 == (code *)0x0) ||
         (iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cca5790,0x17), iVar5 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (unaff_r10 != (code *)0x0) {
      iVar9 = *piVar15;
      *(int *)(iVar14 + 0x10) = iVar5;
      unaff_r10 = *(code **)(iVar9 + 0x30);
      iVar9 = (*unaff_r10)(piVar15,0x2cca5790,0x17);
      iVar5 = *(int *)(iVar14 + 0x10);
      if (iVar9 != 0x17) goto LAB_0c85ec70;
    }
    unaff_r10 = (code *)(iVar5 + -0x17);
    if ((int)unaff_r10 < 0xb) {
      *(char *)(iVar14 + 0x5c) = (char)unaff_r10 * '\x02';
      iVar5 = iVar14 + 0x5d;
    }
    else {
      uVar8 = iVar5 - 7U & 0xfffffff0;
      *(uint *)(iVar14 + 0x10) = uVar8;
      iVar5 = FUN_0c689664(uVar8);
      *(code **)(iVar14 + 0x60) = unaff_r10;
      *(int *)(iVar14 + 100) = iVar5;
      *(uint *)(iVar14 + 0x5c) = *(uint *)(iVar14 + 0x10) | 1;
    }
    iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(iVar14 + 0x18),unaff_r10);
    unaff_r10[iVar5] = (code)0x0;
    iVar5 = (uint)*(byte *)(iVar14 + 0x5c) << 0x1f;
    bVar17 = iVar5 < 0;
    if (bVar17) {
      iVar5 = *(int *)(iVar14 + 100);
    }
    if (!bVar17) {
      iVar5 = iVar14 + 0x5d;
    }
    pcVar16 = (code *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar5,unaff_r10);
    if (unaff_r10 != pcVar16) {
      if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
        FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
      }
      goto LAB_0c85ec70;
    }
    if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
      FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
    }
LAB_0c85f026:
    if (*(int *)(iVar14 + 0x20) == 0) {
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,*(undefined4 *)(iVar14 + 0x14),0x17);
      if (iVar5 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(iVar14 + 0x3c);
  FUN_0c14d9c0(iVar14 + 0x3c,iVar14 + 0x68);
  if (*(char *)(iVar14 + 0x3c) != '\0') {
    iVar4 = iVar14 + 0x68 + *(int *)(*(int *)(iVar14 + 0x68) + -0xc);
    uVar8 = *(uint *)(iVar4 + 0x4c);
    bVar17 = (*(uint *)(iVar4 + 4) & 0xb0) == 0x20;
    uVar10 = *(undefined4 *)(iVar14 + 0x1c);
    if (!bVar17) {
      uVar10 = 1;
    }
    *(undefined4 *)(iVar14 + 0x1c) = uVar10;
    if (bVar17) {
      unaff_r10 = (code *)0x1;
    }
    uVar10 = 0x2cc92861;
    if (!bVar17) {
      unaff_r10 = (code *)0x0;
      uVar10 = 0x2cc92860;
    }
    piVar15 = *(int **)(iVar4 + 0x18);
    *(undefined4 *)(iVar14 + 0x18) = uVar10;
    if (uVar8 == 0xffffffff) {
      FUN_0c14bd84(*(undefined4 *)(iVar14 + 0x28),iVar4);
      piVar6 = (int *)FUN_0c151908(*(undefined4 *)(iVar14 + 0x28),0x200f7174);
      uVar10 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      *(undefined4 *)(iVar14 + 0x20) = uVar10;
      FUN_0c150fa0(*(undefined4 *)(iVar14 + 0x28));
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar14 + 0x20);
    }
    else {
      *(uint *)(iVar14 + 0x20) = uVar8 & 0xff;
    }
    if (piVar15 != (int *)0x0) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 < 2) {
        if ((unaff_r10 == (code *)0x0) ||
           (iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc92860,unaff_r10), iVar5 == 1))
        goto LAB_0c85efec;
      }
      else {
        if (unaff_r10 != (code *)0x0) {
          iVar9 = *piVar15;
          *(int *)(iVar14 + 0x14) = iVar5;
          iVar9 = (**(code **)(iVar9 + 0x30))(piVar15,_FUN_0c85ed64,unaff_r10);
          iVar5 = *(int *)(iVar14 + 0x14);
          if (iVar9 != 1) goto LAB_0c85ed1c;
        }
        iVar9 = iVar5 + -1;
        if (iVar9 < 0xb) {
          *(char *)(iVar14 + 0x5c) = (char)iVar9 * '\x02';
          iVar5 = iVar14 + 0x5d;
        }
        else {
          uVar8 = iVar5 + 0xfU & 0xfffffff0;
          *(uint *)(iVar14 + 0x14) = uVar8;
          iVar5 = FUN_0c689664(uVar8);
          *(int *)(iVar14 + 0x60) = iVar9;
          *(int *)(iVar14 + 100) = iVar5;
          *(uint *)(iVar14 + 0x5c) = *(uint *)(iVar14 + 0x14) | 1;
        }
        iVar5 = func_0x0c4c8980(iVar5,*(undefined4 *)(iVar14 + 0x20),iVar9);
        *(undefined1 *)(iVar5 + iVar9) = 0;
        iVar5 = (uint)*(byte *)(iVar14 + 0x5c) << 0x1f;
        bVar17 = iVar5 < 0;
        if (bVar17) {
          iVar5 = *(int *)(iVar14 + 100);
        }
        if (!bVar17) {
          iVar5 = iVar14 + 0x5d;
        }
        iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,iVar5,iVar9);
        if (iVar9 == iVar5) {
          if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
            FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
          }
LAB_0c85efec:
          if ((*(int *)(iVar14 + 0x1c) != 1) ||
             (iVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,*(undefined4 *)(iVar14 + 0x18)),
             iVar5 == 1)) {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            goto LAB_0c85ed32;
          }
        }
        else if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
          FUN_0c85b0e8(*(undefined4 *)(iVar14 + 0x28));
        }
      }
    }
LAB_0c85ed1c:
    iVar4 = *(int *)(*(int *)(iVar14 + 0x68) + -0xc) + iVar14 + 0x68;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
  }
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(iVar14 + 0x3c);
  if ((int)((uint)*(byte *)(iVar14 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(iVar14 + 0x58),*(uint *)(iVar14 + 0x50) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(iVar14 + 0x28),iVar14 + 0x6c);
  Ala_finalize(iVar3,uVar13);
  if ((int)((uint)*(byte *)(iVar14 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(iVar14 + 100),*(uint *)(iVar14 + 0x5c) & 0xfffffffe);
  }
  if (*(int *)(iVar14 + 0x24) != 0) {
    FUN_0c688864(*(undefined4 *)(iVar14 + 0x4c),*(uint *)(iVar14 + 0x44) & 0xfffffffe);
  }
  FUN_0c85de20(*(undefined4 *)(iVar14 + 0x2c),**(undefined4 **)(iVar14 + 0x118),iVar14 + 0x30,
               *(undefined4 *)(*(int *)(iVar14 + 0x118) + 4));
  BleTurningOff(uVar13,extraout_r1,*(undefined4 *)(iVar14 + 0x50),*(undefined4 *)(iVar14 + 0x54));
  BleTurningOff(uVar13,extraout_r1_00,*(undefined4 *)(iVar14 + 0x30),*(undefined4 *)(iVar14 + 0x34))
  ;
  goto LAB_0c85e088;
LAB_0c85e874:
  iVar3 = *(int *)(iVar14 + 0x28);
LAB_0c85e876:
  if (*(int *)(iVar14 + 0x24) == 0) {
    if (((unaff_r10 < pcVar16) || ((int)unaff_r10 <= (int)pcVar16)) ||
       ((int)unaff_r5 - (int)unaff_r4 < 1)) {
      FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
      goto LAB_0c85e088;
    }
LAB_0c85e894:
    *(int *)(iVar14 + 0x28) = iVar3;
    pcVar2 = unaff_r4;
    while (pcVar2 = (char *)func_0x0c4c8538(pcVar2,0x7d), pcVar2 != (char *)0x0) {
      if (*pcVar2 == '}') {
        if ((unaff_r5 != pcVar2) &&
           (iVar3 = (int)pcVar2 - *(int *)(iVar14 + 0x28), *(int *)(iVar14 + 0x20) = iVar3,
           iVar3 != -1)) goto LAB_0c85ea22;
        break;
      }
      pcVar2 = pcVar2 + 1;
      if ((int)unaff_r5 - (int)pcVar2 < 1) break;
    }
    goto LAB_0c85e66c;
  }
  if (((pcVar16 <= unaff_r10) && ((int)pcVar16 < (int)unaff_r10)) &&
     (0 < (int)unaff_r5 - (int)unaff_r4)) goto LAB_0c85e894;
  FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
LAB_0c85e67e:
  FUN_0c688864(*(undefined4 *)(iVar14 + 0x4c),*(uint *)(iVar14 + 0x44) & 0xfffffffe);
LAB_0c85e088:
  *(int *)(iVar14 + 0x68) = unaff_r6;
  *(undefined4 *)(iVar14 + 0xa0) = unaff_r11;
  *(undefined4 *)(iVar14 + 0x6c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(iVar14 + 0x8c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(iVar14 + 0x94),*(uint *)(iVar14 + 0x8c) & 0xfffffffe);
  }
  clearGlobalTimeout(iVar14 + 0x6c);
  FUN_0c14d9a8(iVar14 + 0x68,0x2ccca610);
  iIK(iVar14 + 0xa0);
  return;
}


