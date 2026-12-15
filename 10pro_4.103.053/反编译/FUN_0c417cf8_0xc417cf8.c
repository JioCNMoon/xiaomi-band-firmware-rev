// FUN_0c417cf8 @ 0xc417cf8  (thumb)

void FUN_0c417cf8(byte *param_1,uint param_2,int *param_3)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;
  byte *extraout_r1;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  char *pcVar18;
  byte *pbVar19;
  byte *unaff_r10;
  int *piVar20;
  byte *unaff_r11;
  byte *in_r12;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  int *in_stack_00000250;
  byte *pbStack_dc;
  char acStack_cc [8];
  undefined4 uStack_c4;
  byte *pbStack_c0;
  byte *pbStack_bc;
  byte *pbStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [8];
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [18];
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c415304(param_3,3);
  puVar15 = (undefined4 *)param_3[4];
  pbVar6 = (byte *)param_3[5];
  pbVar10 = (byte *)(puVar15 + 2);
  if (pbVar6 < pbVar10) {
    iVar4 = param_3[3];
    if (iVar4 == 0) {
      if (param_3[1] == 0) {
        iVar4 = FUN_0c9c1e5c(1);
        puVar15 = (undefined4 *)param_3[4];
        param_3[1] = iVar4;
        param_3[2] = iVar4;
        iVar4 = param_3[3];
      }
      pbVar6 = (byte *)param_3[6];
    }
    else {
      pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - iVar4)) >> 1) - iVar4);
    }
    iVar8 = (int)puVar15 - iVar4;
    pbVar19 = (byte *)(iVar8 + 8);
    if ((byte *)(iVar8 + 8) < pbVar6) {
      pbVar19 = pbVar6;
    }
    if (pbVar19 == (byte *)0x0) {
      FUN_0ca57f88();
      param_3[3] = 0;
      param_3[4] = iVar8;
      param_3[5] = 0;
      goto LAB_0c417fd8;
    }
    iVar4 = norflash_calib_magic_word_valid_3(iVar4,pbVar19);
    puVar15 = (undefined4 *)(iVar8 + iVar4);
    pbVar10 = (byte *)(puVar15 + 2);
    param_3[4] = (int)puVar15;
    param_3[5] = (int)(pbVar19 + iVar4);
    param_3[3] = iVar4;
    if (pbVar19 + iVar4 < pbVar10) goto LAB_0c417fd8;
  }
  param_3[4] = (int)pbVar10;
  if (puVar15 != (undefined4 *)0x0) {
    *puVar15 = 0;
    *(undefined1 *)(puVar15 + 1) = 0;
  }
  piVar16 = (int *)*param_3;
  pbVar13 = (byte *)piVar16[3];
  pbVar6 = (byte *)piVar16[4];
  pbVar10 = pbVar13 + 1;
  if (pbVar6 < pbVar10) {
    iVar4 = piVar16[2];
    if (iVar4 == 0) {
      if (*piVar16 == 0) {
        iVar4 = FUN_0c9c1e5c(1);
        pbVar13 = (byte *)piVar16[3];
        *piVar16 = iVar4;
        piVar16[1] = iVar4;
        iVar4 = piVar16[2];
      }
      pbVar6 = (byte *)piVar16[5];
    }
    else {
      pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - iVar4)) >> 1) - iVar4);
    }
    unaff_r10 = pbVar13 + -iVar4;
    pbVar19 = unaff_r10 + 1;
    if (unaff_r10 + 1 < pbVar6) {
      pbVar19 = pbVar6;
    }
    if (pbVar19 == (byte *)0x0) {
      FUN_0ca57f88();
      piVar16[2] = 0;
      piVar16[3] = (int)unaff_r10;
      piVar16[4] = 0;
      goto LAB_0c417fd8;
    }
    iVar4 = norflash_calib_magic_word_valid_3(iVar4,pbVar19);
    pbVar13 = unaff_r10 + iVar4;
    pbVar10 = pbVar13 + 1;
    piVar16[2] = iVar4;
    piVar16[3] = (int)pbVar13;
    piVar16[4] = (int)(pbVar19 + iVar4);
    if (pbVar19 + iVar4 < pbVar10) goto LAB_0c417fd8;
  }
  piVar16[3] = (int)pbVar10;
  *pbVar13 = 0x7b;
  pbVar6 = (byte *)0x2cbdacdc;
  do {
    pbVar10 = pbVar6;
    pbVar6 = pbVar10 + 1;
    uVar17 = (uint)*pbVar6;
  } while (uVar17 != 0);
  FUN_0c415304(param_3,5);
  FUN_0c41225c(param_3,0x2cbdacdc,pbVar10 + -0x2cbdacdb);
  auStack_78[0] = 0x2cda9d54;
  pbStack_b8 = (byte *)0x2cda9d40;
  uStack_b4 = uVar17;
  FUN_0c9b2158(auStack_78,auStack_ac);
  pbVar19 = (byte *)0x2cda9dcc;
  uStack_2c = 0xffffffff;
  auStack_78[0] = 0x2cda9df4;
  uStack_b0 = 0x2cda9de0;
  pbStack_b8 = (byte *)0x2cda9dcc;
  uStack_30 = uVar17;
  FUN_0c9b2530(auStack_ac);
  uStack_7c = 0x18;
  auStack_ac[0] = 0x2cda430c;
  uStack_8c = uVar17;
  uStack_88 = uVar17;
  uStack_84 = uVar17;
  uStack_80 = uVar17;
  uStack_c4 = func_0x0c596100(param_2,0x50000,0x48);
  uVar3 = FUN_0c43ede8(param_1,uStack_c4,0);
  piVar16 = (int *)FUN_0c9b2a98(&uStack_b0,uVar3);
  FUN_0c9b2588(acStack_cc,piVar16);
  if (acStack_cc[0] == '\0') goto LAB_0c417de2;
  iVar4 = *(int *)(*piVar16 + -0xc) + (int)piVar16;
  bVar22 = (*(uint *)(iVar4 + 4) & 0xb0) != 0x20;
  piVar20 = *(int **)(iVar4 + 0x18);
  uVar3 = 0x2cc1ce28;
  if (!bVar22) {
    uVar3 = 0x2cc1ce2a;
  }
  if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,iVar4);
    piVar5 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    unaff_r11 = (byte *)(**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(byte **)(iVar4 + 0x4c) = unaff_r11;
    pbStack_dc = unaff_r11;
  }
  else {
    pbStack_dc = (byte *)(*(uint *)(iVar4 + 0x4c) & 0xff);
  }
  if (piVar20 != (int *)0x0) {
    unaff_r11 = *(byte **)(iVar4 + 0xc);
    if ((int)unaff_r11 < 3) {
      if ((bVar22) || (iVar8 = (**(code **)(*piVar20 + 0x30))(piVar20,0x2cc1ce28,2), iVar8 == 2)) {
LAB_0c4180d6:
        if (!bVar22) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          goto LAB_0c417de2;
        }
        iVar8 = (**(code **)(*piVar20 + 0x30))(piVar20,uVar3,2);
        if (iVar8 == 2) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          goto LAB_0c417de2;
        }
      }
    }
    else if ((bVar22) || (iVar8 = (**(code **)(*piVar20 + 0x30))(piVar20,0x2cc1ce28,2), iVar8 == 2))
    {
      pbVar6 = unaff_r11 + -2;
      if ((int)pbVar6 < 0xb) {
        uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)pbVar6 * '\x02');
        pbVar10 = (byte *)((int)&uStack_c4 + 1);
      }
      else {
        unaff_r11 = (byte *)((uint)(unaff_r11 + 0xe) & 0xfffffff0);
        pbVar10 = (byte *)FUN_0c9c1e5c(unaff_r11);
        uStack_c4 = (uint)unaff_r11 | 1;
        pbStack_c0 = pbVar6;
        pbStack_bc = pbVar10;
      }
      iVar8 = func_0x0c596e18(pbVar10,pbStack_dc);
      pbVar6[iVar8] = 0;
      bVar21 = (int)(uStack_c4 << 0x1f) < 0;
      pbVar10 = (byte *)0x0;
      if (bVar21) {
        pbVar10 = pbStack_bc;
      }
      if (!bVar21) {
        pbVar10 = (byte *)((int)&uStack_c4 + 1);
      }
      pbVar10 = (byte *)(**(code **)(*piVar20 + 0x30))(piVar20,pbVar10);
      if (pbVar6 == pbVar10) {
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(pbStack_bc,uStack_c4 & 0xfffffffe);
        }
        goto LAB_0c4180d6;
      }
      if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(pbStack_bc,uStack_c4 & 0xfffffffe);
      }
    }
  }
  iVar4 = *(int *)(*piVar16 + -0xc) + (int)piVar16;
  FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c417de2:
  FUN_0c9b27e8(acStack_cc);
  FUN_0c3b0f18(&uStack_c4,auStack_ac);
  param_2 = uStack_c4 & 1;
  pbVar6 = pbStack_bc;
  if ((uStack_c4 & 1) == 0) {
    pbVar6 = (byte *)((int)&uStack_c4 + 1);
  }
  pbVar10 = pbVar6;
  if (*pbVar6 == 0) {
    unaff_r10 = (byte *)0x2;
    uVar17 = 0;
  }
  else {
    do {
      pbVar10 = pbVar10 + 1;
    } while (*pbVar10 != 0);
    uVar17 = (int)pbVar10 - (int)pbVar6;
    unaff_r10 = (byte *)(uVar17 * 6 + 2);
  }
  FUN_0c415304(param_3,5);
  piVar16 = (int *)*param_3;
  puVar11 = (undefined1 *)piVar16[3];
  puVar7 = (undefined1 *)piVar16[4];
  if (puVar7 < puVar11 + (int)unaff_r10) {
    iVar4 = piVar16[2];
    if (iVar4 == 0) {
      if (*piVar16 == 0) {
        iVar4 = FUN_0c9c1e5c(1);
        *piVar16 = iVar4;
        piVar16[1] = iVar4;
        iVar4 = piVar16[2];
        puVar11 = (undefined1 *)piVar16[3];
      }
      pbVar10 = (byte *)piVar16[5];
    }
    else {
      in_r12 = puVar7 + (1 - iVar4);
      pbVar10 = puVar7 + (((uint)in_r12 >> 1) - iVar4);
    }
    unaff_r11 = puVar11 + -iVar4;
    unaff_r10 = unaff_r10 + (int)unaff_r11;
    if (unaff_r10 < pbVar10) {
      unaff_r10 = pbVar10;
    }
    if (unaff_r10 == (byte *)0x0) {
      FUN_0ca57f88();
      iVar4 = 0;
    }
    else {
      iVar4 = norflash_calib_magic_word_valid_3(iVar4,unaff_r10);
    }
    piVar16[3] = (int)(unaff_r11 + iVar4);
    piVar16[4] = (int)(unaff_r10 + iVar4);
    piVar16[2] = iVar4;
    piVar16 = (int *)*param_3;
    puVar11 = (undefined1 *)piVar16[3];
    puVar7 = (undefined1 *)piVar16[4];
  }
  param_1 = pbVar6;
  if (puVar7 < puVar11 + 1) goto LAB_0c417fd8;
  piVar16[3] = (int)(puVar11 + 1);
  *puVar11 = 0x22;
  if (uVar17 == 0) goto LAB_0c417e80;
  iVar4 = 0x2cdabe4c;
  do {
    iVar8 = *param_3;
    pbVar10 = pbVar6 + 1;
    bVar2 = *pbVar6;
    uVar12 = (uint)bVar2;
    in_r12 = *(byte **)(iVar8 + 0xc);
    unaff_r10 = (byte *)(uint)*(byte *)(iVar4 + uVar12);
    unaff_r11 = *(byte **)(iVar8 + 0x10);
    pbVar6 = in_r12 + 1;
    if (unaff_r10 != (byte *)0x0) goto LAB_0c418008;
    if (unaff_r11 < pbVar6) goto LAB_0c417fd8;
    *(byte **)(iVar8 + 0xc) = pbVar6;
    *in_r12 = bVar2;
    pbVar6 = pbVar10;
LAB_0c417e7a:
  } while ((uint)((int)pbVar6 - (int)param_1) < uVar17);
LAB_0c417e80:
  iVar4 = *param_3;
  puVar11 = *(undefined1 **)(iVar4 + 0xc);
  puVar7 = puVar11 + 1;
  if (puVar7 <= *(undefined1 **)(iVar4 + 0x10)) {
    *(undefined1 **)(iVar4 + 0xc) = puVar7;
    *puVar11 = 0x22;
    if (param_2 != 0) {
      FUN_0c9c1eac(pbStack_bc,uStack_c4 & 0xfffffffe);
    }
    param_2 = 0x2cbf4c18;
    pcVar1 = (char *)0x2cbf4c18;
    do {
      pcVar18 = pcVar1;
      pcVar1 = pcVar18 + 1;
    } while (*pcVar1 != '\0');
    pbVar6 = (byte *)(pcVar18 + -0x2cbf4c17);
    FUN_0c415304(param_3,5);
    piVar16 = (int *)*param_3;
    unaff_r11 = (byte *)((int)pbVar6 * 6 + 2);
    puVar7 = (undefined1 *)piVar16[3];
    puVar11 = (undefined1 *)piVar16[4];
    param_1 = (byte *)0x0;
    pbVar10 = pbVar6;
    pbVar13 = param_1;
    if (puVar11 < puVar7 + (int)unaff_r11) {
      iVar4 = piVar16[2];
      uVar23 = CONCAT44(puVar7,iVar4);
      if (iVar4 == 0) goto LAB_0c41849a;
      in_r12 = puVar11 + (1 - iVar4);
      pbVar10 = puVar11 + (((uint)in_r12 >> 1) - iVar4);
      goto LAB_0c4183de;
    }
    while (param_1 = pbVar13, puVar7 + 1 <= puVar11) {
      piVar16[3] = (int)(puVar7 + 1);
      *puVar7 = 0x22;
      pbVar6 = pbVar10;
      if (pbVar10 != (byte *)0x0) {
        pbVar14 = (byte *)0x2cbf4c18;
        while( true ) {
          iVar4 = *param_3;
          bVar2 = *pbVar14;
          in_r12 = (byte *)(uint)bVar2;
          pbVar9 = *(byte **)(iVar4 + 0xc);
          param_1 = *(byte **)(iVar4 + 0x10);
          pbVar6 = pbVar9 + 1;
          unaff_r10 = pbVar10;
          if (pbVar13 == (byte *)0x0) {
            if (param_1 < pbVar6) goto LAB_0c417fd8;
            *(byte **)(iVar4 + 0xc) = pbVar6;
            *pbVar9 = bVar2;
          }
          else {
            if (param_1 < pbVar6) goto LAB_0c417fd8;
            *(byte **)(iVar4 + 0xc) = pbVar6;
            *pbVar9 = 0x5c;
            iVar4 = *param_3;
            pbVar6 = *(byte **)(iVar4 + 0xc);
            param_1 = pbVar6 + 1;
            if (*(byte **)(iVar4 + 0x10) < param_1) goto LAB_0c417fd8;
            *(byte **)(iVar4 + 0xc) = param_1;
            *pbVar6 = (byte)pbVar13;
            if (pbVar13 == (byte *)0x75) {
              iVar4 = *param_3;
              puVar7 = *(undefined1 **)(iVar4 + 0xc);
              puVar11 = puVar7 + 1;
              if (*(undefined1 **)(iVar4 + 0x10) < puVar11) goto LAB_0c417fd8;
              *(undefined1 **)(iVar4 + 0xc) = puVar11;
              *puVar7 = 0x30;
              iVar4 = *param_3;
              puVar7 = *(undefined1 **)(iVar4 + 0xc);
              param_1 = puVar7 + 1;
              if (*(byte **)(iVar4 + 0x10) < param_1) goto LAB_0c417fd8;
              *(byte **)(iVar4 + 0xc) = param_1;
              *puVar7 = 0x30;
              iVar4 = *param_3;
              pbVar6 = *(byte **)(iVar4 + 0xc);
              bVar2 = *(byte *)((bVar2 >> 4) + 0x2cdabf4c);
              unaff_r11 = (byte *)(uint)bVar2;
              param_1 = pbVar6 + 1;
              if (*(byte **)(iVar4 + 0x10) < param_1) goto LAB_0c417fd8;
              *(byte **)(iVar4 + 0xc) = param_1;
              *pbVar6 = bVar2;
              iVar4 = *param_3;
              in_r12 = (byte *)((uint)in_r12 & 0xf);
              bVar2 = in_r12[0x2cdabf4c];
              param_1 = (byte *)(uint)bVar2;
              pbVar13 = *(byte **)(iVar4 + 0xc);
              pbVar6 = *(byte **)(iVar4 + 0x10);
              pbVar9 = pbVar13 + 1;
              if (pbVar6 < pbVar9) goto LAB_0c417fd8;
              *(byte **)(iVar4 + 0xc) = pbVar9;
              *pbVar13 = bVar2;
            }
          }
          if (pbVar10 <= pbVar14 + -0x2cbf4c17) break;
          pbVar13 = (byte *)(uint)*(byte *)(pbVar14[1] + 0x2cdabe4c);
          pbVar14 = pbVar14 + 1;
        }
      }
      iVar4 = *param_3;
      puVar11 = *(undefined1 **)(iVar4 + 0xc);
      puVar7 = puVar11 + 1;
      if (*(undefined1 **)(iVar4 + 0x10) < puVar7) break;
      *(undefined1 **)(iVar4 + 0xc) = puVar7;
      *puVar11 = 0x22;
      FUN_0c415304(param_3,1);
      iVar4 = *param_3;
      puVar11 = *(undefined1 **)(iVar4 + 0xc);
      puVar7 = *(undefined1 **)(iVar4 + 0x10);
      if (puVar7 < puVar11 + 5) {
        FUN_0c417008(iVar4,5);
        iVar4 = *param_3;
        puVar11 = *(undefined1 **)(iVar4 + 0xc);
        puVar7 = *(undefined1 **)(iVar4 + 0x10);
      }
      if (puVar7 < puVar11 + 1) break;
      *(undefined1 **)(iVar4 + 0xc) = puVar11 + 1;
      *puVar11 = 0x66;
      iVar4 = *param_3;
      puVar11 = *(undefined1 **)(iVar4 + 0xc);
      puVar7 = puVar11 + 1;
      if (*(undefined1 **)(iVar4 + 0x10) < puVar7) break;
      *(undefined1 **)(iVar4 + 0xc) = puVar7;
      *puVar11 = 0x61;
      iVar4 = *param_3;
      puVar11 = *(undefined1 **)(iVar4 + 0xc);
      puVar7 = puVar11 + 1;
      if (*(undefined1 **)(iVar4 + 0x10) < puVar7) break;
      *(undefined1 **)(iVar4 + 0xc) = puVar7;
      *puVar11 = 0x6c;
      iVar4 = *param_3;
      puVar11 = *(undefined1 **)(iVar4 + 0xc);
      puVar7 = puVar11 + 1;
      if (*(undefined1 **)(iVar4 + 0x10) < puVar7) break;
      *(undefined1 **)(iVar4 + 0xc) = puVar7;
      *puVar11 = 0x73;
      iVar4 = *param_3;
      puVar11 = *(undefined1 **)(iVar4 + 0xc);
      puVar7 = puVar11 + 1;
      if (*(undefined1 **)(iVar4 + 0x10) < puVar7) break;
      *(undefined1 **)(iVar4 + 0xc) = puVar7;
      *puVar11 = 0x65;
      piVar16 = (int *)param_3[4];
      if (7 < (uint)((int)piVar16 - param_3[3])) {
        if ((char)piVar16[-1] == '\0') {
          pbVar6 = (byte *)*param_3;
          param_3[4] = (int)(piVar16 + -2);
          param_1 = *(byte **)(pbVar6 + 0xc);
          pbVar10 = *(byte **)(pbVar6 + 0x10);
          pbVar13 = param_1 + 1;
          if (pbVar13 <= pbVar10) goto LAB_0c418204;
        }
        else {
          FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
          pbVar10 = extraout_r1;
        }
        iVar4 = *(int *)(pbVar6 + 8);
        if (iVar4 == 0) {
          if (*(int *)pbVar6 == 0) {
            uVar3 = FUN_0c9c1e5c(1);
            iVar4 = *(int *)(pbVar6 + 8);
            param_1 = *(byte **)(pbVar6 + 0xc);
            *(undefined4 *)pbVar6 = uVar3;
            *(undefined4 *)(pbVar6 + 4) = uVar3;
          }
          pbVar10 = *(byte **)(pbVar6 + 0x14);
        }
        else {
          pbVar10 = pbVar10 + (((uint)(pbVar10 + (1 - iVar4)) >> 1) - iVar4);
        }
        param_1 = param_1 + -iVar4;
        pbVar14 = param_1 + 1;
        if (param_1 + 1 < pbVar10) {
          pbVar14 = pbVar10;
        }
        if (pbVar14 == (byte *)0x0) {
          FUN_0ca57f88();
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          pbVar6[0xb] = 0;
          *(byte **)(pbVar6 + 0xc) = param_1;
          pbVar6[0x10] = 0;
          pbVar6[0x11] = 0;
          pbVar6[0x12] = 0;
          pbVar6[0x13] = 0;
        }
        else {
          iVar4 = norflash_calib_magic_word_valid_3(iVar4,pbVar14);
          param_1 = param_1 + iVar4;
          pbVar13 = param_1 + 1;
          *(int *)(pbVar6 + 8) = iVar4;
          *(byte **)(pbVar6 + 0xc) = param_1;
          *(byte **)(pbVar6 + 0x10) = pbVar14 + iVar4;
          if (pbVar13 <= pbVar14 + iVar4) {
LAB_0c418204:
            *(byte **)(pbVar6 + 0xc) = pbVar13;
            *param_1 = 0x7d;
            auStack_78[0] = 0x2cda9df4;
            uStack_b0 = 0x2cda9de0;
            auStack_ac[0] = 0x2cda430c;
            pbStack_b8 = pbVar19;
            if ((int)(uStack_8c << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
            }
            FUN_0c9b240c(auStack_ac);
            FUN_0c9b30c8(&pbStack_b8,0x2cda9d9c);
            FUN_0c9b2284(auStack_78);
            return;
          }
        }
        break;
      }
      uVar23 = FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
LAB_0c41849a:
      if (*piVar16 == 0) {
        iVar4 = FUN_0c9c1e5c(1);
        *piVar16 = iVar4;
        piVar16[1] = iVar4;
        uVar23 = *(undefined8 *)(piVar16 + 2);
      }
      pbVar10 = (byte *)piVar16[5];
LAB_0c4183de:
      unaff_r10 = (byte *)((int)((ulonglong)uVar23 >> 0x20) - (int)uVar23);
      unaff_r11 = unaff_r11 + (int)unaff_r10;
      if (unaff_r11 < pbVar10) {
        unaff_r11 = pbVar10;
      }
      if (unaff_r11 == (byte *)0x0) {
        FUN_0ca57f88();
        iVar4 = 0;
      }
      else {
        iVar4 = norflash_calib_magic_word_valid_3((int)uVar23,unaff_r11);
      }
      piVar16[3] = (int)(unaff_r10 + iVar4);
      piVar16[4] = (int)(unaff_r11 + iVar4);
      piVar16[2] = iVar4;
      piVar16 = (int *)*param_3;
      puVar11 = (undefined1 *)piVar16[4];
      pbVar10 = pbVar6;
      pbVar13 = param_1;
      puVar7 = (undefined1 *)piVar16[3];
    }
  }
LAB_0c417fd8:
  do {
    do {
      do {
        do {
          do {
            do {
              uVar12 = 0;
              pbVar6 = (byte *)0xc417fe3;
              iVar4 = FUN_0ca3dfe4(0x2cc09334,0x81);
              software_bkpt(0x4c);
              uVar17 = 0xf8d5a000;
              iVar8 = *(int *)param_1;
              pbVar10 = *(byte **)(param_1 + 0xc);
              param_1 = param_1 + 0x14;
              param_3 = in_stack_00000250;
LAB_0c418008:
            } while (unaff_r11 < pbVar6);
            *(byte **)(iVar8 + 0xc) = pbVar6;
            *in_r12 = 0x5c;
            in_r12 = (byte *)*param_3;
            puVar7 = *(undefined1 **)(in_r12 + 0xc);
            unaff_r11 = puVar7 + 1;
          } while (*(byte **)(in_r12 + 0x10) < unaff_r11);
          *(byte **)(in_r12 + 0xc) = unaff_r11;
          *puVar7 = (char)unaff_r10;
          pbVar6 = pbVar10;
          if (unaff_r10 != (byte *)0x75) goto LAB_0c417e7a;
          in_r12 = (byte *)*param_3;
          puVar7 = *(undefined1 **)(in_r12 + 0xc);
          unaff_r10 = puVar7 + 1;
        } while (*(byte **)(in_r12 + 0x10) < unaff_r10);
        *(byte **)(in_r12 + 0xc) = unaff_r10;
        *puVar7 = 0x30;
        in_r12 = (byte *)*param_3;
        puVar7 = *(undefined1 **)(in_r12 + 0xc);
        unaff_r11 = puVar7 + 1;
        unaff_r10 = (byte *)0x30;
      } while (*(byte **)(in_r12 + 0x10) < unaff_r11);
      *(byte **)(in_r12 + 0xc) = unaff_r11;
      *puVar7 = 0x30;
      in_r12 = (byte *)*param_3;
      pbVar10 = *(byte **)(in_r12 + 0xc);
      bVar2 = *(byte *)((uVar12 >> 4) + 0x2cdabf4c);
      unaff_r11 = (byte *)(uint)bVar2;
      unaff_r10 = pbVar10 + 1;
    } while (*(byte **)(in_r12 + 0x10) < unaff_r10);
    *(byte **)(in_r12 + 0xc) = unaff_r10;
    *pbVar10 = bVar2;
    bVar2 = *(byte *)((uVar12 & 0xf) + 0x2cdabf4c);
    unaff_r10 = (byte *)(uint)bVar2;
    iVar8 = *param_3;
    in_r12 = *(byte **)(iVar8 + 0xc);
  } while (*(byte **)(iVar8 + 0x10) < in_r12 + 1);
  *(byte **)(iVar8 + 0xc) = in_r12 + 1;
  *in_r12 = bVar2;
  goto LAB_0c417e7a;
}


