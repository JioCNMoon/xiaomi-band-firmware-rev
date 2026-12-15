// FUN_0c41856a @ 0xc41856a  (thumb)

uint * FUN_0c41856a(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  char *pcVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar18;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
  char acStack_10c [8];
  undefined4 uStack_104;
  int *piStack_100;
  char *pcStack_fc;
  int iStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  uint uStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  byte bStack_c0;
  int *piStack_b8;
  uint uStack_b4;
  int *piStack_b0;
  undefined4 auStack_ac [8];
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [18];
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_c4 = 0x144;
  bStack_c0 = (byte)param_4;
  iStack_f8 = 0;
  iStack_f4 = 0;
  piStack_f0 = (int *)0x0;
  piStack_ec = (int *)0x0;
  piStack_e8 = (int *)0x0;
  uStack_e4 = 0x100;
  piStack_c8 = (int *)0x100;
  piStack_e0 = &iStack_f8;
  piStack_dc = (int *)FUN_0c9c1e5c(param_4);
  piStack_d8 = piStack_dc;
  piStack_d4 = (int *)FUN_0ca57fd4(0x100);
  piStack_cc = piStack_d4 + 0x40;
  piStack_d0 = piStack_d4 + 2;
  if (piStack_d4 != (int *)0x0) {
    *piStack_d4 = 0;
    *(undefined1 *)(piStack_d4 + 1) = 0;
  }
  piVar6 = (int *)((int)piStack_ec + 1);
  piVar11 = piStack_e8;
  piVar13 = piStack_ec;
  if (piStack_e8 < piVar6) goto LAB_0c418acc;
LAB_0c4185d0:
  *(undefined1 *)piVar13 = 0x7b;
  pcVar4 = (char *)0x2cc1c5a8;
  do {
    pcVar15 = pcVar4;
    pcVar4 = pcVar15 + 1;
  } while (*pcVar4 != '\0');
  piStack_ec = piVar6;
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,0x2cc1c5a8,pcVar15 + -0x2cc1c5a7);
  FUN_0c417068(param_2,2,&piStack_e0);
  pcVar4 = (char *)0x2cc1c5b0;
  do {
    pcVar15 = pcVar4;
    pcVar4 = pcVar15 + 1;
  } while (*pcVar4 != '\0');
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,0x2cc1c5b0,pcVar15 + -0x2cc1c5af);
  FUN_0c417068(param_2,0,&piStack_e0);
  pbVar1 = (byte *)0x2cc1c5b8;
  do {
    pbVar14 = pbVar1;
    pbVar1 = pbVar14 + 1;
    piVar11 = (int *)(uint)*pbVar1;
  } while (piVar11 != (int *)0x0);
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,0x2cc1c5b8,pbVar14 + -0x2cc1c5b7);
  piVar16 = piStack_d0;
  unaff_r10 = piStack_d4;
  unaff_r11 = (int *)((int)piStack_d0 - (int)piStack_d4);
  piVar6 = unaff_r10;
  if (piStack_d0 == piStack_d4) {
    piVar13 = (int *)(uint)bStack_c0;
    if (piVar13 != (int *)0x0) {
      iVar12 = FUN_0ca3dfe4(0x2cc1c558,0x1c4,0);
      piVar11 = (int *)0x0;
      goto LAB_0c418eba;
    }
    piVar8 = piStack_d0 + 2;
    bStack_c0 = 1;
    piVar11 = piStack_cc;
    if (piStack_cc < piVar8) goto LAB_0c418bb2;
LAB_0c418b9e:
    piStack_d0 = piVar8;
    if (piVar16 != (int *)0x0) goto LAB_0c4186ca;
  }
  else {
    if (unaff_r11 < (int *)0x8) {
      FUN_0ca3dfe4(0x2cc09334,0x90);
LAB_0c418bb2:
      if (unaff_r10 == (int *)0x0) {
        piVar8 = piStack_c8;
        piVar13 = piStack_dc;
        if (piStack_dc == (int *)0x0) {
          piStack_d8 = (int *)FUN_0c9c1e5c(1);
          piVar8 = piStack_c8;
          piVar13 = piStack_dc;
          piStack_dc = piStack_d8;
        }
      }
      else {
        piVar13 = (int *)((int)piVar11 + (1 - (int)unaff_r10));
        piVar8 = (int *)((int)piVar11 + (((uint)piVar13 >> 1) - (int)unaff_r10));
      }
      piVar11 = unaff_r11 + 2;
      if (unaff_r11 + 2 < piVar8) {
        piVar11 = piVar8;
      }
      if (piVar11 == (int *)0x0) goto LAB_0c418e12;
      piStack_d4 = (int *)norflash_calib_magic_word_valid_3(unaff_r10,piVar11);
      piVar16 = (int *)((int)piStack_d4 + (int)unaff_r11);
      piVar13 = (int *)((int)piStack_d4 + (int)piVar11);
      piVar8 = piVar16 + 2;
      piStack_d0 = piVar16;
      piStack_cc = piVar13;
      if (piVar13 < piVar8) goto LAB_0c418b0a;
      goto LAB_0c418b9e;
    }
    piVar11 = (int *)0x0;
    if (piStack_d0[-2] == 0) {
      iVar12 = 0;
      if ((char)piStack_d0[-1] == '\0') goto LAB_0c4189d0;
    }
    else {
      if ((char)piStack_d0[-1] == '\0') {
        if ((piStack_d0[-2] & 1U) == 0) {
          piVar11 = (int *)0x2c;
        }
        else {
          piVar11 = (int *)0x3a;
        }
        puVar2 = (undefined1 *)FUN_0c4121e0(piStack_e0);
        *puVar2 = (char)piVar11;
      }
      else {
        puVar2 = (undefined1 *)FUN_0c4121e0(piStack_e0);
        *puVar2 = 0x2c;
      }
      iVar12 = piVar16[-2];
      if (((char)piVar16[-1] == '\0') && (-1 < iVar12 << 0x1f)) {
LAB_0c4189d0:
        FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
        goto LAB_0c4189dc;
      }
    }
    piVar16[-2] = iVar12 + 1;
    piVar11 = piStack_cc;
    piVar8 = piVar16 + 2;
    if (piStack_cc < piVar16 + 2) goto LAB_0c418bb2;
LAB_0c4186ca:
    piStack_d0 = piVar8;
    *piVar16 = 0;
    *(undefined1 *)(piVar16 + 1) = 0;
  }
  piVar16 = piStack_e0;
  piVar13 = (int *)piStack_e0[3];
  uVar9 = (int)piVar13 + 1;
  if ((uint)piStack_e0[4] < uVar9) {
    iVar12 = piStack_e0[2];
    if (iVar12 == 0) {
      if (*piStack_e0 == 0) {
        iVar5 = FUN_0c9c1e5c(1);
        iVar12 = piVar16[2];
        piVar13 = (int *)piVar16[3];
        *piVar16 = iVar5;
        piVar16[1] = iVar5;
      }
      piVar6 = (int *)piVar16[5];
    }
    else {
      iVar5 = piStack_e0[4] - iVar12;
      piVar6 = (int *)(iVar5 + (iVar5 + 1U >> 1));
    }
    unaff_r10 = (int *)((int)piVar13 - iVar12);
    piVar11 = (int *)((int)unaff_r10 + 1);
    if ((int *)((int)unaff_r10 + 1) < piVar6) {
      piVar11 = piVar6;
    }
    if (piVar11 == (int *)0x0) goto LAB_0c418e18;
    iVar12 = norflash_calib_magic_word_valid_3(iVar12,piVar11);
    piVar13 = (int *)(iVar12 + (int)unaff_r10);
    uVar9 = (int)piVar13 + 1;
    piVar16[2] = iVar12;
    piVar16[3] = (int)piVar13;
    piVar16[4] = iVar12 + (int)piVar11;
    piVar6 = unaff_r10;
    if ((uint)(iVar12 + (int)piVar11) < uVar9) goto LAB_0c418b0a;
  }
  piVar16[3] = uVar9;
  *(undefined1 *)piVar13 = 0x7b;
  pcVar4 = (char *)0x2cc1c5c0;
  do {
    pcVar15 = pcVar4;
    pcVar4 = pcVar15 + 1;
  } while (*pcVar4 != '\0');
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,0x2cc1c5c0,pcVar15 + -0x2cc1c5bf);
  FUN_0c417cf8(param_2,param_2[0x2b],&piStack_e0);
  pcVar4 = (char *)0x2cbe381c;
  do {
    pcVar15 = pcVar4;
    pcVar4 = pcVar15 + 1;
  } while (*pcVar4 != '\0');
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,0x2cbe381c,pcVar15 + -0x2cbe381b);
  FUN_0c415304(&piStack_e0,3);
  piVar16 = piStack_d0;
  unaff_r10 = piStack_d4;
  piVar13 = piStack_d0 + 2;
  if (piStack_cc < piVar13) {
    if (piStack_d4 == (int *)0x0) {
      piVar13 = piStack_c8;
      if (piStack_dc == (int *)0x0) {
        piStack_114 = piStack_d4;
        piStack_dc = (int *)FUN_0c9c1e5c(1);
        piVar13 = piStack_c8;
        piStack_d8 = piStack_dc;
      }
    }
    else {
      piVar13 = (int *)((int)piStack_cc +
                       (((uint)((int)piStack_cc + (1 - (int)piStack_d4)) >> 1) - (int)piStack_d4));
    }
    piVar16 = (int *)((int)piVar16 - (int)unaff_r10);
    piVar11 = piVar16 + 2;
    if (piVar16 + 2 < piVar13) {
      piVar11 = piVar13;
    }
    piVar13 = unaff_r10;
    if (piVar11 == (int *)0x0) {
LAB_0c418e12:
      FUN_0ca57f88(unaff_r10);
      unaff_r10 = piVar6;
      goto LAB_0c418b0a;
    }
    piStack_d4 = (int *)norflash_calib_magic_word_valid_3(unaff_r10,piVar11);
    piVar16 = (int *)((int)piVar16 + (int)piStack_d4);
    piStack_cc = (int *)((int)piStack_d4 + (int)piVar11);
    piVar13 = piVar16 + 2;
    unaff_r10 = piVar6;
    piStack_d0 = piVar16;
    if (piStack_cc < piVar13) goto LAB_0c418b0a;
  }
  if (piVar16 != (int *)0x0) {
    *piVar16 = 0;
    *(undefined1 *)(piVar16 + 1) = 0;
  }
  piVar6 = (int *)piStack_e0[3];
  uVar9 = (int)piVar6 + 1;
  piVar16 = piStack_e0;
  piStack_d0 = piVar13;
  if ((uint)piStack_e0[4] < uVar9) {
    iVar12 = piStack_e0[2];
    if (iVar12 == 0) goto LAB_0c418e6a;
    iVar5 = piStack_e0[4] - iVar12;
    piVar13 = (int *)(iVar5 + (iVar5 + 1U >> 1));
    goto LAB_0c418d54;
  }
LAB_0c41876e:
  piVar16[3] = uVar9;
  *(undefined1 *)piVar6 = 0x7b;
  pbVar1 = (byte *)0x2cc23d44;
  do {
    pbVar14 = pbVar1;
    pbVar1 = pbVar14 + 1;
    uVar9 = (uint)*pbVar1;
  } while (uVar9 != 0);
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,0x2cc23d44,pbVar14 + -0x2cc23d43);
  auStack_78[0] = 0x2cda9d54;
  piStack_b8 = (int *)0x2cda9d40;
  uStack_b4 = uVar9;
  FUN_0c9b2158(auStack_78,auStack_ac);
  piVar11 = (int *)0x2cda9dcc;
  uStack_2c = 0xffffffff;
  unaff_r10 = (int *)0x2cda9de0;
  auStack_78[0] = 0x2cda9df4;
  piStack_b8 = (int *)0x2cda9dcc;
  piStack_b0 = (int *)0x2cda9de0;
  uStack_30 = uVar9;
  FUN_0c9b2530(auStack_ac);
  uStack_7c = 0x18;
  auStack_ac[0] = 0x2cda430c;
  uStack_8c = uVar9;
  uStack_88 = uVar9;
  uStack_84 = uVar9;
  uStack_80 = uVar9;
  uVar3 = FUN_0c43ede8(param_2,*(undefined2 *)((int)param_2 + 0xe2),0);
  param_2 = (int *)FUN_0c9b2a98(&piStack_b0,uVar3);
  FUN_0c9b2588(acStack_10c,param_2);
  if (acStack_10c[0] != '\0') {
    piVar16 = (int *)(*(int *)(*param_2 + -0xc) + (int)param_2);
    bVar18 = (piVar16[1] & 0xb0U) != 0x20;
    uStack_120 = 0x2cc1ce28;
    if (bVar18) {
      piStack_118 = (int *)0x2;
    }
    else {
      piStack_118 = (int *)0x0;
      uStack_120 = 0x2cc1ce2a;
    }
    piStack_114 = (int *)piVar16[6];
    if (bVar18) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)0x2;
    }
    if (piVar16[0x13] == 0xffffffff) {
      FUN_0c9b212c(&uStack_104,piVar16);
      piVar6 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
      piStack_11c = (int *)(**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c9b60ec(&uStack_104);
      piVar16[0x13] = (int)piStack_11c;
      piStack_124 = piVar13;
    }
    else {
      piStack_11c = (int *)(piVar16[0x13] & 0xff);
    }
    unaff_r11 = &uStack_104;
    if (piStack_114 == (int *)0x0) goto LAB_0c418a46;
    piStack_124 = (int *)piVar16[3];
    if (2 < (int)piStack_124) goto LAB_0c418b14;
    if (piVar13 == (int *)0x0) goto LAB_0c418a74;
    iVar12 = (**(code **)(*piStack_114 + 0x30))(piStack_114,0x2cc1ce28,2);
    if (iVar12 == 2) goto LAB_0c418a74;
    goto LAB_0c418a46;
  }
  unaff_r11 = &uStack_104;
LAB_0c418820:
  FUN_0c9b27e8(acStack_10c);
  FUN_0c3b0f18(unaff_r11,auStack_ac);
  pcVar4 = pcStack_fc;
  param_2 = (int *)(uStack_104 & 1);
  if ((uStack_104 & 1) == 0) {
LAB_0c4189dc:
    piVar6 = param_2;
    if (uStack_104._1_1_ == '\0') {
      FUN_0c415304(&piStack_e0,5);
      FUN_0c41225c(&piStack_e0,(int)&uStack_104 + 1,0);
      goto LAB_0c418870;
    }
    pcVar4 = (char *)((int)&uStack_104 + 1);
    pcVar15 = pcVar4;
  }
  else {
    pcVar15 = pcStack_fc;
    piVar6 = param_2;
    if (*pcStack_fc == '\0') {
      FUN_0c415304(&piStack_e0,5);
      FUN_0c41225c(&piStack_e0,pcVar4,0);
      piStack_114 = (int *)0x0;
      goto LAB_0c418a9e;
    }
  }
  do {
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_0c415304(&piStack_e0,5);
  FUN_0c41225c(&piStack_e0,pcVar15,(int)pcVar4 - (int)pcVar15);
  pcVar4 = pcStack_fc;
  if (piVar6 != (int *)0x0) goto LAB_0c418a9e;
LAB_0c418870:
  do {
    piVar16 = piStack_d0;
    unaff_r11 = piStack_d4;
    param_2 = piStack_e0;
    if (7 < (uint)((int)piStack_d0 - (int)piStack_d4)) {
      piVar13 = (int *)(uint)*(byte *)(piStack_d0 + -1);
      if (piVar13 != (int *)0x0) goto LAB_0c418ac2;
      piVar13 = piStack_d0 + -2;
      puVar10 = (undefined1 *)piStack_e0[3];
      puVar7 = (undefined1 *)piStack_e0[4];
      puVar2 = puVar10 + 1;
      piStack_d0 = piVar13;
      if (puVar7 < puVar2) {
        iVar12 = piStack_e0[2];
        if (iVar12 == 0) {
          if (*piStack_e0 == 0) {
            iVar5 = FUN_0c9c1e5c(1);
            iVar12 = param_2[2];
            puVar10 = (undefined1 *)param_2[3];
            *param_2 = iVar5;
            param_2[1] = iVar5;
          }
          piVar6 = (int *)param_2[5];
        }
        else {
          piVar6 = (int *)(puVar7 + (((uint)(puVar7 + (1 - iVar12)) >> 1) - iVar12));
        }
        piStack_114 = (int *)(puVar10 + -iVar12);
        piVar8 = (int *)((int)piStack_114 + 1);
        if ((int *)((int)piStack_114 + 1) < piVar6) {
          piVar8 = piVar6;
        }
        if (piVar8 == (int *)0x0) {
          FUN_0ca57f88();
          param_2[2] = 0;
          param_2[3] = (int)piStack_114;
          param_2[4] = 0;
          piStack_118 = (int *)0x0;
          goto LAB_0c418b0a;
        }
        iVar12 = norflash_calib_magic_word_valid_3();
        puVar10 = (undefined1 *)((int)piStack_114 + iVar12);
        param_2[2] = iVar12;
        param_2[3] = (int)puVar10;
        puVar2 = puVar10 + 1;
        param_2[4] = (int)piVar8 + iVar12;
        piStack_11c = piStack_114;
        piStack_118 = piVar13;
        piStack_114 = piVar8;
        if ((undefined1 *)((int)piVar8 + iVar12) < puVar2) goto LAB_0c418b0a;
      }
      param_2[3] = (int)puVar2;
      *puVar10 = 0x7d;
      auStack_78[0] = 0x2cda9df4;
      auStack_ac[0] = 0x2cda430c;
      piStack_b8 = piVar11;
      piStack_b0 = unaff_r10;
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_ac);
      FUN_0c9b30c8(&piStack_b8,0x2cda9d9c);
      FUN_0c9b2284(auStack_78);
      piVar6 = param_2;
      piStack_114 = piVar13;
      if (7 < (uint)((int)piVar13 - (int)unaff_r11)) {
        piVar13 = (int *)(uint)*(byte *)(piVar16 + -3);
        if (piVar13 != (int *)0x0) goto LAB_0c418ac2;
        piVar13 = (int *)param_2[3];
        uVar9 = (int)piVar13 + 1;
        piVar11 = piVar16 + -4;
        piStack_d0 = piVar11;
        if ((uint)param_2[4] < uVar9) {
          iVar12 = param_2[2];
          if (iVar12 == 0) {
LAB_0c418eba:
            if (*param_2 == 0) {
              iVar5 = FUN_0c9c1e5c(1);
              iVar12 = param_2[2];
              piVar13 = (int *)param_2[3];
              *param_2 = iVar5;
              param_2[1] = iVar5;
            }
            piVar6 = (int *)param_2[5];
          }
          else {
            iVar5 = param_2[4] - iVar12;
            piVar6 = (int *)(iVar5 + (iVar5 + 1U >> 1));
          }
          unaff_r10 = (int *)((int)piVar13 - iVar12);
          piStack_114 = (int *)((int)unaff_r10 + 1);
          if ((int *)((int)unaff_r10 + 1) < piVar6) {
            piStack_114 = piVar6;
          }
          if (piStack_114 == (int *)0x0) {
            FUN_0ca57f88();
            param_2[2] = 0;
            param_2[3] = (int)unaff_r10;
            param_2[4] = 0;
            goto LAB_0c418b0a;
          }
          iVar12 = norflash_calib_magic_word_valid_3();
          piVar13 = (int *)(iVar12 + (int)unaff_r10);
          uVar9 = (int)piVar13 + 1;
          param_2[2] = iVar12;
          param_2[3] = (int)piVar13;
          param_2[4] = (int)piStack_114 + iVar12;
          if ((uint)((int)piStack_114 + iVar12) < uVar9) goto LAB_0c418b0a;
        }
        param_2[3] = uVar9;
        piVar11 = (int *)((int)piVar11 - (int)unaff_r11);
        *(undefined1 *)piVar13 = 0x7d;
        piVar6 = param_2;
        if ((int *)0x7 < piVar11) break;
      }
    }
    FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
    pcVar4 = pcStack_fc;
LAB_0c418a9e:
    FUN_0c9c1eac(pcVar4,uStack_104 & 0xfffffffe);
  } while( true );
  piVar13 = (int *)(uint)*(byte *)(piVar16 + -5);
  if (piVar13 != (int *)0x0) {
LAB_0c418ac2:
    piVar11 = (int *)0x0;
    FUN_0ca3dfe4(0x2cc1c558,0xd7);
    param_2 = piVar6;
LAB_0c418acc:
    if (piStack_f0 == (int *)0x0) {
      uVar9 = uStack_e4;
      if (iStack_f8 == 0) {
        iStack_f8 = FUN_0c9c1e5c(1);
        uVar9 = uStack_e4;
        piVar13 = piStack_ec;
        iStack_f4 = iStack_f8;
      }
    }
    else {
      uVar9 = (int)piVar11 + (((uint)((int)piVar11 + (1 - (int)piStack_f0)) >> 1) - (int)piStack_f0)
      ;
    }
    piVar11 = (int *)((int)piVar13 - (int)piStack_f0);
    uVar17 = (int)piVar11 + 1U;
    if ((int)piVar11 + 1U < uVar9) {
      uVar17 = uVar9;
    }
    if (uVar17 == 0) {
      FUN_0ca57f88();
      piStack_e8 = (int *)0x0;
      piVar16 = (int *)0x0;
      piStack_f0 = piVar16;
      piStack_ec = piVar11;
    }
    else {
      piStack_f0 = (int *)norflash_calib_magic_word_valid_3(piStack_f0,uVar17);
      piVar13 = (int *)((int)piStack_f0 + (int)piVar11);
      piVar16 = (int *)(uVar17 + (int)piStack_f0);
      piVar6 = (int *)((int)piVar13 + 1);
      piStack_ec = piVar13;
      piStack_e8 = piVar16;
      if (piVar6 <= piVar16) goto LAB_0c4185d0;
    }
    goto LAB_0c418b0a;
  }
  piVar13 = (int *)param_2[3];
  piVar11 = (int *)param_2[4];
  piVar6 = (int *)((int)piVar13 + 1);
  piStack_d0 = piVar16 + -6;
  if (piVar11 < piVar6) {
    iVar12 = param_2[2];
    if (iVar12 == 0) {
      if (*param_2 == 0) {
        iVar12 = FUN_0c9c1e5c(1);
        piVar13 = (int *)param_2[3];
        *param_2 = iVar12;
        param_2[1] = iVar12;
        iVar12 = param_2[2];
      }
      uVar9 = param_2[5];
    }
    else {
      uVar9 = (int)piVar11 + (((uint)((int)piVar11 + (1 - iVar12)) >> 1) - iVar12);
    }
    piVar11 = (int *)((int)piVar13 - iVar12);
    uVar17 = (int)piVar11 + 1U;
    if ((int)piVar11 + 1U < uVar9) {
      uVar17 = uVar9;
    }
    if (uVar17 == 0) {
      FUN_0ca57f88();
      param_2[2] = 0;
      param_2[3] = (int)piVar11;
      param_2[4] = 0;
      piVar16 = (int *)0x0;
      goto LAB_0c418b0a;
    }
    iVar12 = norflash_calib_magic_word_valid_3(iVar12,uVar17);
    piVar13 = (int *)(iVar12 + (int)piVar11);
    piVar16 = (int *)(uVar17 + iVar12);
    piVar6 = (int *)((int)piVar13 + 1);
    param_2[2] = iVar12;
    param_2[3] = (int)piVar13;
    param_2[4] = (int)piVar16;
    if (piVar16 < piVar6) goto LAB_0c418b0a;
  }
  param_2[3] = (int)piVar6;
  *(undefined1 *)piVar13 = 0x7d;
  puVar2 = (undefined1 *)FUN_0c4121e0(&iStack_f8);
  piVar16 = piStack_f0;
  *puVar2 = 0;
  if (piStack_ec == piStack_f0) {
    piVar6 = piStack_ec;
    iVar12 = FUN_0ca3dfe4(0x2cc09334,0x89);
LAB_0c418e6a:
    if (*piVar16 == 0) {
      iVar5 = FUN_0c9c1e5c(1);
      iVar12 = piVar16[2];
      piVar6 = (int *)piVar16[3];
      *piVar16 = iVar5;
      piVar16[1] = iVar5;
    }
    piVar13 = (int *)piVar16[5];
LAB_0c418d54:
    unaff_r10 = (int *)((int)piVar6 - iVar12);
    piVar11 = (int *)((int)unaff_r10 + 1);
    if ((int *)((int)unaff_r10 + 1) < piVar13) {
      piVar11 = piVar13;
    }
    piVar13 = piVar6;
    if (piVar11 == (int *)0x0) {
LAB_0c418e18:
      FUN_0ca57f88();
      piVar16[2] = (int)piVar11;
      piVar16[3] = (int)unaff_r10;
      piVar16[4] = (int)piVar11;
    }
    else {
      iVar12 = norflash_calib_magic_word_valid_3(iVar12,piVar11);
      piVar13 = (int *)(iVar12 + (int)unaff_r10);
      uVar9 = (int)piVar13 + 1;
      piVar16[2] = iVar12;
      piVar16[3] = (int)piVar13;
      piVar16[4] = iVar12 + (int)piVar11;
      piVar6 = piVar13;
      if (uVar9 <= (uint)(iVar12 + (int)piVar11)) goto LAB_0c41876e;
    }
LAB_0c418b0a:
    FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c418b14:
    if ((piVar13 == (int *)0x0) ||
       (iVar12 = (**(code **)(*piStack_114 + 0x30))(piStack_114,0x2cc1ce28,2), iVar12 == 2)) {
      piVar13 = (int *)((int)piStack_124 + -2);
      if ((int)piVar13 < 0xb) {
        uStack_104 = CONCAT31(uStack_104._1_3_,(char)piVar13 * '\x02');
        pcVar4 = (char *)((int)&uStack_104 + 1);
      }
      else {
        piStack_124 = (int *)((int)piStack_124 + 0xeU & 0xfffffff0);
        pcVar4 = (char *)FUN_0c9c1e5c(piStack_124);
        uStack_104 = (uint)piStack_124 | 1;
        piStack_100 = piVar13;
        pcStack_fc = pcVar4;
      }
      iVar12 = func_0x0c596e18(pcVar4,piStack_11c);
      *(undefined1 *)(iVar12 + (int)piVar13) = 0;
      bVar18 = (int)(uStack_104 << 0x1f) < 0;
      pcVar4 = (char *)0x0;
      if (bVar18) {
        pcVar4 = pcStack_fc;
      }
      if (!bVar18) {
        pcVar4 = (char *)((int)&uStack_104 + 1);
      }
      piVar6 = (int *)(**(code **)(*piStack_114 + 0x30))(piStack_114,pcVar4);
      piStack_11c = piVar13;
      if (piVar13 == piVar6) {
        if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(pcStack_fc,uStack_104 & 0xfffffffe);
        }
LAB_0c418a74:
        if (piStack_118 == (int *)0x0) {
          piVar16[3] = 0;
          goto LAB_0c418820;
        }
        iVar12 = (**(code **)(*piStack_114 + 0x30))(piStack_114,uStack_120,2);
        if (iVar12 == 2) {
          piVar16[3] = 0;
          goto LAB_0c418820;
        }
      }
      else if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(pcStack_fc,uStack_104 & 0xfffffffe);
      }
    }
LAB_0c418a46:
    iVar12 = *(int *)(*param_2 + -0xc) + (int)param_2;
    FUN_0c9b213c(iVar12,*(uint *)(iVar12 + 0x10) | 5);
    goto LAB_0c418820;
  }
  piStack_ec = (int *)((int)piStack_ec + -1);
  uVar9 = func_0x0c5975d8(piStack_f0);
  if (uVar9 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar9 << 1);
    if (uVar9 == 0) goto LAB_0c41899a;
  }
  else {
    uVar17 = uVar9 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar17);
    *param_1 = uVar17 | 1;
    param_1[1] = uVar9;
    param_1[2] = (uint)puVar2;
  }
  puVar2 = (undefined1 *)func_0x0c595c58(puVar2,piVar16,uVar9);
LAB_0c41899a:
  puVar2[uVar9] = 0;
  FUN_0ca57f88(unaff_r11);
  if (piStack_d8 != (int *)0x0) {
    FUN_0c9c1eac(piStack_d8,1);
  }
  FUN_0ca57f88(piStack_f0);
  if (iStack_f4 != 0) {
    FUN_0c9c1eac(iStack_f4,1);
  }
  return param_1;
}


