// FUN_0c4a5e00 @ 0xc4a5e00  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4a5e00(undefined4 param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  uint *puVar11;
  char *pcVar12;
  uint *puVar13;
  char *pcVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  char *pcVar18;
  uint *puVar19;
  char *pcVar20;
  uint *puVar21;
  undefined4 uStack_d0;
  uint uStack_cc;
  char *pcStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  char *pcStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  uint auStack_a8 [6];
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 auStack_7c [18];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  puVar16 = (uint *)*param_2;
  puVar11 = (uint *)param_2[1];
  while (puVar21 = puVar11, puVar11 != puVar16) {
    while (puVar11 = puVar21 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar21[-1],*puVar11 & 0xfffffffe);
      puVar21 = puVar11;
      if (puVar16 == puVar11) goto LAB_0c4a5e26;
    }
  }
LAB_0c4a5e26:
  iStack_b8 = 0x2cdaad10;
  param_2[1] = puVar16;
  auStack_7c[0] = 0x2cdaad24;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_7c,auStack_b0);
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  iStack_b8 = 0x2cdaad48;
  auStack_7c[0] = 0x2cdaad5c;
  FUN_0c9b2530(auStack_b0);
  uStack_80 = 8;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_84 = 0;
  auStack_b0[0] = 0x2cda430c;
  FUN_0c9c2ef4(&uStack_90,param_1);
  uStack_84 = 0;
  uVar6 = uStack_8c;
  uVar7 = uStack_88;
  if ((uStack_90 & 1) == 0) {
    uVar6 = uStack_90 >> 1 & 0x7f;
    uVar7 = (int)&uStack_90 + 1;
  }
  if ((int)(uStack_80 << 0x1c) < 0) {
    auStack_a8[2] = uVar7 + uVar6;
    auStack_a8[0] = uVar7;
    auStack_a8[1] = uVar7;
    uStack_84 = auStack_a8[2];
  }
  if ((int)(uStack_80 << 0x1b) < 0) {
    uVar17 = uVar7 + uVar6;
    if ((uStack_90 & 1) == 0) {
      iVar5 = 10;
    }
    else {
      iVar5 = (uStack_90 & 0xfffffffe) - 1;
    }
    uStack_84 = uVar17;
    FUN_0c9c3194(&uStack_90,iVar5,0);
    auStack_a8[5] = uStack_8c;
    if (-1 < (int)((uStack_90 & 0xff) << 0x1f)) {
      auStack_a8[5] = (uStack_90 & 0xff) >> 1;
    }
    auStack_a8[5] = auStack_a8[5] + uVar7;
    auStack_a8[3] = uVar7;
    auStack_a8[4] = uVar7;
    if ((uStack_80 & 3) != 0) {
      if ((int)uVar6 < 0) {
        if ((int)(uVar6 + 0x80000001) < 0) {
          uVar17 = uVar7 - 1;
        }
        else {
          uVar17 = uVar7 + 0x7fffffff + uVar6 + 0x80000001;
        }
      }
      else if (uVar6 == 0) goto LAB_0c4a5ef0;
      auStack_a8[4] = uVar17;
    }
  }
LAB_0c4a5ef0:
  uStack_d0 = 0;
  uStack_cc = 0;
  pcStack_c8 = (char *)0x0;
LAB_0c4a5efe:
  do {
    FUN_0c9b263c(&uStack_c4,&iStack_b8,1);
    if ((byte)uStack_c4 != '\0') {
      if ((uStack_d0 & 1) == 0) {
        uStack_d0 = CONCAT22(uStack_d0._2_2_,(ushort)(byte)uStack_d0) & 0xffff0001;
      }
      else {
        *pcStack_c8 = '\0';
        uStack_cc = 0;
      }
      iVar5 = 0;
      do {
        piVar2 = *(int **)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc) + 8);
        pbVar8 = (byte *)piVar2[3];
        if (pbVar8 == (byte *)piVar2[4]) {
          uVar6 = (**(code **)(*piVar2 + 0x28))();
          if (uVar6 == 0xffffffff) {
            if (iVar5 == 0) {
              uVar6 = 6;
            }
            else {
              uVar6 = 2;
            }
            goto LAB_0c4a5f5e;
          }
          uVar6 = uVar6 & 0xff;
        }
        else {
          piVar2[3] = (int)(pbVar8 + 1);
          uVar6 = (uint)*pbVar8;
        }
        if (param_3 == uVar6) {
          uVar6 = 0;
          goto LAB_0c4a5f5e;
        }
        iVar5 = iVar5 + 1;
        FUN_0c9c2adc(&uStack_d0);
      } while ((-1 < (int)(uStack_d0 << 0x1f)) || (uStack_cc != 0xffffffef));
      uVar6 = 4;
LAB_0c4a5f5e:
      FUN_0c9b213c((int)&iStack_b8 + *(int *)(iStack_b8 + -0xc),
                   *(uint *)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc)) | uVar6);
    }
    if ((*(uint *)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc)) & 5) != 0) {
      if ((uStack_d0 & 1) != 0) {
        FUN_0c9c1eac(pcStack_c8,uStack_d0 & 0xfffffffe);
      }
      iStack_b8 = 0x2cdaad48;
      auStack_7c[0] = 0x2cdaad5c;
      auStack_b0[0] = 0x2cda430c;
      if ((int)(uStack_90 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_b0);
      FUN_0c9b2558(&iStack_b8,0x2cdaad30);
      FUN_0c9b2284(auStack_7c);
      return;
    }
    uVar6 = uStack_cc;
    if ((uStack_d0 & 1) == 0) {
      if (param_4 != 0) {
        pcVar18 = (char *)((int)&uStack_d0 + 1);
        goto LAB_0c4a61ea;
      }
      uVar6 = (uint)((byte)uStack_d0 >> 1);
      pcVar12 = (char *)((int)&uStack_d0 + 1);
      pcVar18 = (char *)((int)&uStack_d0 + 1);
    }
    else {
      pcVar12 = pcStack_c8;
      pcVar18 = pcStack_c8;
      if (param_4 != 0) {
LAB_0c4a61ea:
        uVar7 = uStack_cc;
        if ((uStack_d0 & 1) == 0) {
          uVar7 = (uint)((byte)uStack_d0 >> 1);
        }
        pcVar4 = pcVar18;
        do {
          pcVar12 = pcVar4;
          if (pcVar18 + uVar7 <= pcVar12) break;
          pcVar4 = pcVar12 + 1;
        } while (*pcVar12 == ' ');
        if ((uStack_d0 & 1) == 0) {
          uVar6 = (uint)((byte)uStack_d0 >> 1);
        }
      }
    }
    pcVar18 = pcVar18 + uVar6;
    uVar6 = (int)pcVar18 - (int)pcVar12;
    if (0xffffffef < uVar6) goto LAB_0c4a62bc;
    if (uVar6 < 0xb) {
      uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar6 * '\x02');
      pcVar4 = (char *)((int)&uStack_c4 + 1);
    }
    else {
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      pcVar4 = (char *)FUN_0c9c1e5c(uVar7);
      uStack_c4 = uVar7 | 1;
      uStack_c0 = uVar6;
      pcStack_bc = pcVar4;
    }
    pcVar14 = pcVar4;
    if (pcVar18 != pcVar12) {
      if ((uVar6 - 1 < 6) || ((uint)((int)pcVar4 - (int)(pcVar12 + 1)) < 3)) {
        pcVar12 = pcVar12 + -1;
        pcVar14 = pcVar4 + uVar6;
        do {
          pcVar12 = pcVar12 + 1;
          pcVar18 = pcVar4 + 1;
          *pcVar4 = *pcVar12;
          pcVar4 = pcVar18;
        } while (pcVar18 != pcVar14);
      }
      else {
        uVar7 = uVar6 & 0xfffffffc;
        pcVar20 = pcVar4 + uVar7;
        pcVar14 = pcVar12;
        pcVar9 = pcVar4;
        do {
          pcVar10 = pcVar9 + 4;
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar9 = pcVar10;
        } while (pcVar20 != pcVar10);
        if (uVar7 == uVar6) {
          pcVar14 = pcVar4 + uVar7;
        }
        else {
          *pcVar20 = pcVar12[uVar6 & 0xfffffffc];
          if (pcVar18 == pcVar12 + uVar7 + 1) {
            pcVar14 = pcVar4 + uVar6;
          }
          else {
            pcVar14 = pcVar4 + uVar6;
            pcVar20[1] = pcVar12[uVar7 + 1];
            if (pcVar18 != pcVar12 + uVar7 + 2) {
              pcVar20[2] = pcVar12[uVar7 + 2];
            }
          }
        }
      }
    }
    *pcVar14 = '\0';
    puVar11 = (uint *)param_2[1];
    if (puVar11 < (uint *)param_2[2]) {
      if (puVar11 != (uint *)0x0) {
        *puVar11 = uStack_c4;
        puVar11[1] = uStack_c0;
        puVar11[2] = (uint)pcStack_bc;
        param_2[1] = puVar11 + 3;
        goto LAB_0c4a5efe;
      }
      param_2[1] = 0xc;
    }
    else {
      puVar16 = (uint *)*param_2;
      uVar6 = (int)puVar11 - (int)puVar16;
      uVar7 = ((int)uVar6 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar7) {
LAB_0c4a62bc:
        FUN_0ca47fd4();
        (&stack0x000001c8)[uVar6] = (char)uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar17 = (int)param_2[2] - (int)puVar16;
      iVar5 = (int)uVar17 >> 2;
      if (uVar17 < 0x7fffffed) {
        if ((uint)(iVar5 * 0x55555556) < uVar7) {
          iVar5 = uVar6 + 0xc;
          goto LAB_0c4a6094;
        }
        if (iVar5 * 0x55555556 != 0) {
          iVar5 = iVar5 * 8;
          goto LAB_0c4a6094;
        }
        iVar3 = 0;
        iVar5 = 0;
      }
      else {
        iVar5 = -4;
LAB_0c4a6094:
        iVar3 = FUN_0c9c1e5c(iVar5);
        puVar16 = (uint *)*param_2;
        puVar11 = (uint *)param_2[1];
        iVar5 = iVar3 + iVar5;
      }
      puVar21 = (uint *)(iVar3 + uVar6);
      if (puVar21 != (uint *)0x0) {
        *puVar21 = uStack_c4;
        puVar21[1] = uStack_c0;
        puVar21[2] = (uint)pcStack_bc;
        uStack_c4 = 0;
        uStack_c0 = 0;
        pcStack_bc = (char *)0x0;
      }
      puVar15 = puVar11;
      puVar19 = puVar21;
      if (puVar11 == puVar16) {
        *param_2 = puVar21;
        param_2[1] = puVar21 + 3;
        iVar3 = param_2[2];
        param_2[2] = iVar5;
LAB_0c4a6286:
        if (puVar16 != (uint *)0x0) goto LAB_0c4a613c;
      }
      else {
        do {
          puVar13 = puVar15 + -3;
          uVar6 = *puVar13;
          uVar7 = puVar15[-2];
          uVar17 = puVar15[-1];
          puVar15[-3] = 0;
          puVar19[-3] = uVar6;
          puVar19[-2] = uVar7;
          puVar19[-1] = uVar17;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar15 = puVar13;
          puVar19 = puVar19 + -3;
        } while (puVar16 != puVar13);
        iVar1 = -0xc - (int)puVar16;
        puVar16 = (uint *)*param_2;
        puVar15 = (uint *)param_2[1];
        iVar3 = param_2[2];
        *param_2 = puVar21 + ((((uint)((int)puVar11 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                             -3;
        param_2[1] = puVar21 + 3;
        param_2[2] = iVar5;
        if (puVar16 == puVar15) goto LAB_0c4a6286;
        do {
          while (puVar11 = puVar15 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar15[-1],*puVar11 & 0xfffffffe);
            puVar15 = puVar11;
            if (puVar11 == puVar16) goto LAB_0c4a613c;
          }
          puVar15 = puVar11;
        } while (puVar11 != puVar16);
LAB_0c4a613c:
        FUN_0c9c1eac(puVar16,iVar3 - (int)puVar16);
      }
    }
    if (((byte)uStack_c4 & 1) != 0) {
      FUN_0c9c1eac(pcStack_bc,uStack_c4 & 0xfffffffe);
    }
  } while( true );
}


