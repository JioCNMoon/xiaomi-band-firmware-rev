// FUN_0c50518c @ 0xc50518c  (thumb)

void FUN_0c50518c(int param_1,uint *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,byte param_7)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  byte **ppbVar7;
  byte *pbVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  uint uVar9;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  int extraout_r1_18;
  byte **ppbVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint *unaff_r4;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  byte *pbVar22;
  byte *unaff_r5;
  uint *puVar23;
  undefined4 uVar24;
  byte *pbVar25;
  uint *unaff_r6;
  uint **ppuVar26;
  uint **unaff_r7;
  byte *pbVar27;
  uint *unaff_r8;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  int iVar32;
  byte **ppbVar33;
  byte *in_lr;
  uint *puVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  byte *pbStack_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  uint *puStack_d0;
  uint *puStack_cc;
  uint *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  byte *pbStack_b4;
  uint *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [4];
  int iStack_68;
  int iStack_60;
  int iStack_5c;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  
  uStack_d8._0_4_ = (byte *)(uint)*param_3;
  ppuVar26 = &puStack_d0;
  bVar35 = (int)(byte *)uStack_d8 << 0x1f < 0;
  if (bVar35) {
    uStack_d8._0_4_ = *(byte **)(param_3 + 8);
  }
  uVar18 = (uint)param_7;
  if (!bVar35) {
    uStack_d8._0_4_ = param_3 + 1;
  }
  uStack_c0 = param_5;
  uStack_bc = param_6;
  pbStack_e0 = (byte *)0x189;
  uStack_dc = uVar18;
  FUN_0ca4ef40(6,0,0x2cc26b28,0x2cc26b18);
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar12 = *(uint *)(param_3 + 4);
    pbVar8 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar8 = param_3 + 1;
    uVar12 = (uint)(*param_3 >> 1);
  }
  uVar36 = FUN_0c4c1b7c(*(undefined4 *)(param_1 + 0x10),pbVar8,uVar12,0x2cbe4764);
  uVar12 = (uint)((ulonglong)uVar36 >> 0x20);
  pbStack_b4 = (byte *)uVar36;
  uVar37 = FUN_0c4c0fec();
  uVar28 = (undefined4)((ulonglong)uVar37 >> 0x20);
  if ((int)uVar37 != 0) {
    FUN_0c502f88(param_2,uVar28,(byte *)uVar36,uVar12);
    uVar28 = extraout_r1;
  }
  pbStack_e0 = (byte *)0x2cc01470;
  uVar36 = FUN_0c4c204c(param_2,uVar28,uStack_c0,uStack_bc);
  uStack_c4 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uStack_b8 = (undefined4)uVar36;
  if (uVar18 == 0) {
    pbStack_e0 = (byte *)0x2cbef4a4;
    uVar36 = FUN_0c4c204c(param_2,0x2cbef4a4,uStack_c0,uStack_bc);
    uVar28 = (undefined4)((ulonglong)uVar36 >> 0x20);
    pbStack_e0 = pbStack_b4;
    uStack_dc = uVar12;
    FUN_0c530668(param_2,uVar28,(int)uVar36,uVar28);
    FUN_0c4c1044(param_2,extraout_r1_00,(int)uVar36,uVar28);
    uVar28 = extraout_r1_01;
  }
  else {
    uVar36 = FUN_0c4c0ef4();
    uVar28 = (undefined4)((ulonglong)uVar36 >> 0x20);
    puVar6 = (uint *)uVar36;
    if (puVar6 == (uint *)0x0) {
      puStack_b0 = (uint *)0x0;
      puStack_ac = (uint *)0x0;
      puStack_a0 = (uint *)0x0;
      puStack_9c = (uint *)0x0;
      puStack_a8 = puVar6;
      puStack_98 = puVar6;
      FUN_0c4c0444(auStack_78,param_2,pbStack_b4,uVar12);
      unaff_r6 = param_2;
      while (iVar14 = FUN_0c4c04a8(auStack_78), iVar14 != 0) {
LAB_0c50528a:
        if (iStack_5c == 0) {
          iStack_5c = FUN_0c4c1b0c(auStack_78[0],*(undefined4 *)(iStack_68 + iStack_60 * 8 + 4));
        }
        iVar14 = iStack_5c;
        uVar18 = func_0x0c5975d8(iStack_5c);
        if (uVar18 < 0xb) {
          uStack_90 = (uint *)CONCAT31(uStack_90._1_3_,(char)(uVar18 << 1));
          uVar9 = (int)&uStack_90 + 1;
          if (uVar18 != 0) goto LAB_0c50571e;
        }
        else {
          uVar13 = uVar18 + 0x10 & 0xfffffff0;
          uVar9 = FUN_0c9c1e5c(uVar13);
          unaff_r6 = (uint *)(uVar13 | 1);
          uStack_90 = unaff_r6;
          uStack_8c = uVar18;
          uStack_88 = uVar9;
LAB_0c50571e:
          uVar9 = func_0x0c595c58(uVar9,iVar14,uVar18);
        }
        *(undefined1 *)(uVar9 + uVar18) = 0;
        if (puStack_a8 <= puStack_ac) {
          unaff_r5 = (byte *)((int)puStack_ac - (int)puStack_b0);
          uVar18 = ((int)unaff_r5 >> 2) * -0x55555555 + 1;
          unaff_r4 = puStack_ac;
          unaff_r8 = puStack_b0;
          if (0x15555555 < uVar18) goto LAB_0c505822;
          iVar14 = (int)puStack_a8 - (int)puStack_b0 >> 2;
          if ((uint)((int)puStack_a8 - (int)puStack_b0) < 0x7fffffed) {
            if ((uint)(iVar14 * 0x55555556) < uVar18) {
              unaff_r6 = (uint *)(unaff_r5 + 0xc);
              goto LAB_0c5054f2;
            }
            if (iVar14 * 0x55555556 != 0) {
              unaff_r6 = (uint *)(iVar14 * 8);
              goto LAB_0c5054f2;
            }
            iVar14 = 0;
            puVar6 = (uint *)0x0;
          }
          else {
            unaff_r6 = (uint *)0xfffffffc;
LAB_0c5054f2:
            iVar14 = FUN_0c9c1e5c(unaff_r6);
            puVar6 = (uint *)(iVar14 + (int)unaff_r6);
          }
          puVar4 = puStack_a8;
          puVar20 = puStack_b0;
          puVar34 = (uint *)(unaff_r5 + iVar14);
          if (puVar34 != (uint *)0x0) {
            unaff_r6 = (uint *)0x0;
            *puVar34 = (uint)uStack_90;
            puVar34[1] = uStack_8c;
            puVar34[2] = uStack_88;
            uStack_90 = (uint *)0x0;
            uStack_8c = 0;
            uStack_88 = 0;
          }
          puVar23 = puVar34 + 3;
          puStack_a8 = puVar6;
          if (puStack_ac == puStack_b0) goto LAB_0c5057c8;
          unaff_r6 = (uint *)0x0;
          puStack_c8 = puStack_ac;
          puVar6 = puStack_ac;
          puVar19 = puVar34;
          do {
            puVar21 = puVar6 + -3;
            uVar18 = *puVar21;
            uVar9 = puVar6[-2];
            uVar13 = puVar6[-1];
            puVar6[-3] = 0;
            puVar19[-3] = uVar18;
            puVar19[-2] = uVar9;
            puVar19[-1] = uVar13;
            puVar6[-2] = 0;
            puVar6[-1] = 0;
            puVar6 = puVar21;
            puVar19 = puVar19 + -3;
          } while (puStack_b0 != puVar21);
          iVar14 = -0xc - (int)puStack_b0;
          bVar35 = puStack_b0 == puStack_ac;
          puVar6 = puStack_ac;
          puStack_d0 = puVar23;
          puStack_cc = puVar34;
          puStack_b0 = puVar34 + ((((uint)((int)puStack_ac + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff
                                  ) + 1) * -3;
          puVar34 = puVar34 + ((((uint)((int)puStack_ac + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                              1) * -3;
          puStack_ac = puVar23;
          if (bVar35) {
LAB_0c5057c8:
            puStack_b0 = puVar34;
            puStack_ac = puVar23;
            if (puVar20 != (uint *)0x0) goto LAB_0c505592;
          }
          else {
            do {
              while (puVar34 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar34 << 0x1f)) {
                puVar6 = puVar34;
                if (puVar34 == puVar20) goto LAB_0c505592;
              }
              FUN_0c9c1eac(puVar6[-1],*puVar34 & 0xfffffffe);
              puVar6 = puVar34;
            } while (puVar34 != puVar20);
LAB_0c505592:
            FUN_0c9c1eac(puVar20,(int)puVar4 - (int)puVar20);
          }
          goto LAB_0c5055a4;
        }
        if (puStack_ac != (uint *)0x0) goto code_r0x0c5052c4;
        puStack_ac = (uint *)0xc;
LAB_0c5055a4:
        if (((byte)uStack_90 & 1) != 0) {
          FUN_0c9c1eac(uStack_88,(uint)uStack_90 & 0xfffffffe);
        }
      }
LAB_0c5052e2:
      FUN_0c4c0444(auStack_50,param_2,uStack_b8,uStack_c4);
      while (iVar14 = FUN_0c4c04a8(auStack_50), iVar14 != 0) {
LAB_0c5052fe:
        if (iStack_34 == 0) {
          iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        iVar14 = iStack_34;
        puVar6 = (uint *)func_0x0c5975d8(iStack_34);
        if (puVar6 < (uint *)0xb) {
          uStack_84 = (uint *)CONCAT31(uStack_84._1_3_,(char)((int)puVar6 << 1));
          uVar18 = (int)&uStack_84 + 1;
          if (puVar6 != (uint *)0x0) goto LAB_0c5056f6;
        }
        else {
          uVar18 = FUN_0c9c1e5c((uint)(puVar6 + 4) & 0xfffffff0);
          unaff_r6 = (uint *)((uint)(puVar6 + 4) & 0xfffffff0 | 1);
          uStack_84 = unaff_r6;
          puStack_80 = puVar6;
          uStack_7c = uVar18;
LAB_0c5056f6:
          uVar18 = func_0x0c595c58(uVar18,iVar14,puVar6);
        }
        *(byte *)(uVar18 + (int)puVar6) = 0;
        if (puStack_98 <= puStack_9c) {
          unaff_r5 = (byte *)((int)puStack_9c - (int)puStack_a0);
          uVar18 = ((int)unaff_r5 >> 2) * -0x55555555 + 1;
          unaff_r4 = puStack_9c;
          unaff_r8 = puStack_a0;
          if (0x15555555 < uVar18) goto LAB_0c505822;
          iVar14 = (int)puStack_98 - (int)puStack_a0 >> 2;
          if ((uint)((int)puStack_98 - (int)puStack_a0) < 0x7fffffed) {
            if ((uint)(iVar14 * 0x55555556) < uVar18) {
              unaff_r6 = (uint *)(unaff_r5 + 0xc);
              goto LAB_0c505604;
            }
            if (iVar14 * 0x55555556 != 0) {
              unaff_r6 = (uint *)(iVar14 * 8);
              goto LAB_0c505604;
            }
            iVar14 = 0;
            puVar6 = (uint *)0x0;
          }
          else {
            unaff_r6 = (uint *)0xfffffffc;
LAB_0c505604:
            iVar14 = FUN_0c9c1e5c(unaff_r6);
            puVar6 = (uint *)(iVar14 + (int)unaff_r6);
          }
          puVar4 = puStack_98;
          puVar20 = puStack_a0;
          puVar34 = (uint *)(unaff_r5 + iVar14);
          if (puVar34 != (uint *)0x0) {
            unaff_r6 = (uint *)0x0;
            *puVar34 = (uint)uStack_84;
            puVar34[1] = (uint)puStack_80;
            puVar34[2] = uStack_7c;
            uStack_84 = (uint *)0x0;
            puStack_80 = (uint *)0x0;
            uStack_7c = 0;
          }
          puVar23 = puVar34 + 3;
          puStack_98 = puVar6;
          if (puStack_9c == puStack_a0) goto LAB_0c5057e8;
          unaff_r6 = (uint *)0x0;
          puStack_c8 = puStack_9c;
          puVar6 = puStack_9c;
          puVar19 = puVar34;
          do {
            puVar21 = puVar6 + -3;
            uVar18 = *puVar21;
            uVar9 = puVar6[-2];
            uVar13 = puVar6[-1];
            puVar6[-3] = 0;
            puVar19[-3] = uVar18;
            puVar19[-2] = uVar9;
            puVar19[-1] = uVar13;
            puVar6[-2] = 0;
            puVar6[-1] = 0;
            puVar6 = puVar21;
            puVar19 = puVar19 + -3;
          } while (puStack_a0 != puVar21);
          iVar14 = -0xc - (int)puStack_a0;
          bVar35 = puStack_a0 == puStack_9c;
          puVar6 = puStack_9c;
          puStack_d0 = puVar23;
          puStack_cc = puVar34;
          puStack_a0 = puVar34 + ((((uint)((int)puStack_9c + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff
                                  ) + 1) * -3;
          puVar34 = puVar34 + ((((uint)((int)puStack_9c + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                              1) * -3;
          puStack_9c = puVar23;
          if (bVar35) {
LAB_0c5057e8:
            puStack_a0 = puVar34;
            puStack_9c = puVar23;
            if (puVar20 != (uint *)0x0) goto LAB_0c5056a4;
          }
          else {
            do {
              while( true ) {
                puVar34 = puVar6 + -3;
                unaff_r6 = (uint *)((uint)(byte)*puVar34 << 0x1f);
                if ((int)unaff_r6 < 0) break;
                puVar6 = puVar34;
                if (puVar34 == puVar20) goto LAB_0c5056a4;
              }
              FUN_0c9c1eac(puVar6[-1],*puVar34 & 0xfffffffe);
              puVar6 = puVar34;
            } while (puVar34 != puVar20);
LAB_0c5056a4:
            FUN_0c9c1eac(puVar20,(int)puVar4 - (int)puVar20);
          }
          goto LAB_0c5056b6;
        }
        if (puStack_9c != (uint *)0x0) goto code_r0x0c50533a;
        puStack_9c = (uint *)0xc;
LAB_0c5056b6:
        if (((byte)uStack_84 & 1) != 0) {
          FUN_0c9c1eac(uStack_7c,(uint)uStack_84 & 0xfffffffe);
        }
      }
LAB_0c505358:
      FUN_0c5306c4(&uStack_84,&puStack_b0,&puStack_a0);
      puVar23 = puStack_80;
      puVar34 = uStack_84;
      puStack_c8 = (uint *)uStack_7c;
      FUN_0c4c051c(auStack_50);
      FUN_0c4c051c(auStack_78);
      puVar4 = puStack_a0;
      uVar28 = extraout_r1_02;
      puVar6 = puStack_9c;
      puVar20 = puStack_9c;
      if (puStack_a0 != (uint *)0x0) {
        while (puVar19 = puVar6, puVar4 != puVar6) {
          while (puVar6 = puVar19 + -3, puVar20 = puStack_a0, (int)((uint)(byte)*puVar6 << 0x1f) < 0
                ) {
            FUN_0c9c1eac(puVar19[-1],*puVar6 & 0xfffffffe);
            puVar20 = puStack_a0;
            puVar19 = puVar6;
            if (puVar4 == puVar6) goto LAB_0c5053a2;
          }
        }
LAB_0c5053a2:
        puStack_9c = puVar4;
        FUN_0c9c1eac(puVar20,(int)puStack_98 - (int)puVar20);
        uVar28 = extraout_r1_03;
      }
      puVar4 = puStack_b0;
      puVar6 = puStack_ac;
      puVar20 = puStack_ac;
      if (puStack_b0 != (uint *)0x0) {
        while (puVar19 = puVar6, puVar4 != puVar6) {
          while (puVar6 = puVar19 + -3, puVar20 = puStack_b0, (int)((uint)(byte)*puVar6 << 0x1f) < 0
                ) {
            FUN_0c9c1eac(puVar19[-1],*puVar6 & 0xfffffffe);
            puVar20 = puStack_b0;
            puVar19 = puVar6;
            if (puVar4 == puVar6) goto LAB_0c5053d0;
          }
        }
LAB_0c5053d0:
        puStack_ac = puVar4;
        FUN_0c9c1eac(puVar20,(int)puStack_a8 - (int)puVar20);
        uVar28 = extraout_r1_04;
      }
      if (puVar34 == puVar23) {
        FUN_0c4c1044(param_2,uVar28,pbStack_b4,uVar12);
        FUN_0c4c1044(param_2,extraout_r1_08,uStack_b8,uStack_c4);
        if (puVar34 == (uint *)0x0) {
          return;
        }
      }
      else {
        pbStack_e0 = (byte *)0x2cbef4a4;
        uVar36 = FUN_0c4c204c(param_2,0x2cbef4a4,uStack_c0,uStack_bc);
        uVar28 = (undefined4)((ulonglong)uVar36 >> 0x20);
        pbVar8 = (byte *)((int)puVar34 + 1);
        uStack_c0 = uVar28;
        do {
          if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
            pbVar25 = *(byte **)(pbVar8 + 7);
            pbStack_e0 = pbVar25;
            uVar37 = FUN_0c4c204c(param_2,uVar28,pbStack_b4,uVar12);
            pbStack_e0 = pbVar25;
          }
          else {
            pbStack_e0 = pbVar8;
            uVar37 = FUN_0c4c204c(param_2,uVar28,pbStack_b4,uVar12);
            pbStack_e0 = pbVar8;
          }
          uStack_d8 = uVar37;
          FUN_0c4c1b5c(param_2,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uStack_c0);
          puVar6 = (uint *)(pbVar8 + 0xb);
          pbVar8 = pbVar8 + 0xc;
          uVar28 = extraout_r1_05;
        } while (puVar23 != puVar6);
        FUN_0c4c1044(param_2,extraout_r1_05,(int)uVar36,uStack_c0);
        FUN_0c4c1044(param_2,extraout_r1_06,pbStack_b4,uVar12);
        FUN_0c4c1044(param_2,extraout_r1_07,uStack_b8,uStack_c4);
        if (puVar34 == (uint *)0x0) {
          return;
        }
        do {
          while (puVar6 = puVar23 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
            puVar23 = puVar6;
            if (puVar34 == puVar6) goto LAB_0c50547a;
          }
          FUN_0c9c1eac(puVar23[-1],*puVar6 & 0xfffffffe);
          puVar23 = puVar6;
        } while (puVar34 != puVar6);
      }
LAB_0c50547a:
      FUN_0c9c1e9c(puVar34,(int)puStack_c8 - (int)puVar34);
      return;
    }
  }
  FUN_0c4c1044(param_2,uVar28,pbStack_b4,uVar12);
  uVar38 = CONCAT44(uStack_c4,uStack_b8);
  ppuVar26 = unaff_r7;
code_r0x0c4c1044:
  pbVar8 = (byte *)(uVar38 >> 0x20);
  piVar11 = (int *)uVar38;
  if (uVar38 < 0xfffffff500000000) {
    return;
  }
  *(byte **)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r8;
  *(uint ***)((int)register0x00000054 + -0xc) = ppuVar26;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r6;
  *(byte **)((int)register0x00000054 + -0x14) = unaff_r5;
  ppbVar33 = (byte **)((int)register0x00000054 + -0x18);
  *ppbVar33 = (byte *)unaff_r4;
  FUN_0c271450();
  iVar14 = *piVar11;
  *piVar11 = iVar14 + -1;
  if (0 < iVar14 + -1) {
    return;
  }
  pbVar25 = *(byte **)((int)register0x00000054 + -0x10);
  pbVar27 = *(byte **)((int)register0x00000054 + -8);
  *(byte **)((int)register0x00000054 + -4) = *(byte **)((int)register0x00000054 + -4);
  *(byte **)((int)register0x00000054 + -8) = *(byte **)((int)register0x00000054 + -0xc);
  ppbVar7 = (byte **)((int)register0x00000054 + -0xc);
  *ppbVar7 = *(byte **)((int)register0x00000054 + -0x14);
  *(byte **)((int)register0x00000054 + -0x10) = *ppbVar33;
  uVar18 = param_2[4];
  switch(pbVar8) {
  case (byte *)0xfffffff9:
    pbVar8 = (byte *)(uint)*(byte *)((int)piVar11 + 0xb);
    if (pbVar8 < (byte *)0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar18 + 4))(uVar18 + 0x10);
      return;
    }
  case (byte *)0xfffffff8:
    pbVar17 = *(byte **)((int)register0x00000054 + -0x10);
    pbVar22 = *ppbVar7;
    *(byte **)((int)register0x00000054 + -4) = *(byte **)((int)register0x00000054 + -4);
    *(byte **)((int)register0x00000054 + -8) = *(byte **)((int)register0x00000054 + -8);
    *ppbVar7 = pbVar25;
    *(byte **)((int)register0x00000054 + -0x10) = pbVar22;
    *(byte **)((int)register0x00000054 + -0x14) = pbVar17;
    *ppbVar33 = pbVar8;
    iVar14 = piVar11[3];
    pbVar8 = *(byte **)(uVar18 + 0x38);
    if ((*(byte *)((int)piVar11 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar32 = iVar14 << 2;
    }
    else {
      pbVar25 = *(byte **)(uVar18 + 0x34);
      uVar12 = *(int *)(uVar18 + 0x24) - 1U & piVar11[2] & 0x3fffffffU;
      iVar14 = *(int *)(pbVar25 + uVar12 * 4);
      iVar32 = iVar14 << 2;
      piVar5 = *(int **)(pbVar8 + iVar14 * 4);
      if (piVar11 == *(int **)(pbVar8 + iVar14 * 4)) {
        *(int *)(pbVar25 + uVar12 * 4) = piVar11[3];
        pbVar8 = *(byte **)(uVar18 + 0x38);
      }
      else {
        do {
          piVar3 = piVar5;
          if (iVar14 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar14 = piVar3[3];
          iVar32 = iVar14 << 2;
          piVar5 = *(int **)(pbVar8 + iVar14 * 4);
        } while (piVar11 != *(int **)(pbVar8 + iVar14 * 4));
        piVar3[3] = piVar11[3];
        pbVar8 = *(byte **)(uVar18 + 0x38);
      }
    }
    *(uint *)(pbVar8 + iVar32) = *(int *)(uVar18 + 0x3c) << 1 | 1;
    *(int *)(uVar18 + 0x3c) = iVar14;
    (**(code **)(uVar18 + 4))(uVar18 + 0x10);
    iVar14 = *(int *)(uVar18 + 0x28) + -1;
    *(int *)(uVar18 + 0x28) = iVar14;
    if (-1 < iVar14) {
      return;
    }
    iVar32 = 0;
    pbVar17 = (byte *)0xc2102b7;
    uVar28 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    *(byte **)((int)register0x00000054 + -0x1c) = pbVar17;
    *(byte **)((int)register0x00000054 + -0x20) = pbVar27;
    *(byte ***)((int)register0x00000054 + -0x24) = ppbVar33;
    *(byte **)((int)register0x00000054 + -0x28) = pbVar25;
    *(byte **)((int)register0x00000054 + -0x2c) = pbVar8;
    *(byte **)((int)register0x00000054 + -0x30) = (byte *)((int)pbVar25 >> 0x1d);
    ppbVar33 = (byte **)((int)register0x00000054 + -0x40);
    pbVar8 = *(byte **)((int)register0x00000054 + -0x10);
    if ((iVar14 == -1) && (*(short *)(iVar32 + 6) == 0xf)) {
      puVar16 = *(undefined4 **)(iVar32 + 0x20);
      ppbVar7 = *(byte ***)((int)register0x00000054 + -0xc);
      if ((int)pbVar8 < (int)(uint)*(byte *)(puVar16 + 1)) {
        ppbVar33 = (byte **)((int)register0x00000054 +
                            ((uint)*(byte *)(puVar16 + 1) * -2 + -0x10) * 4);
        ppbVar7 = ppbVar33 + 4;
        if (((int)pbVar8 < 1) ||
           (func_0x0c595e30(ppbVar7,*(byte ***)((int)register0x00000054 + -0xc),(int)pbVar8 << 3),
           (int)pbVar8 < (int)(uint)*(byte *)(puVar16 + 1))) {
          ppbVar10 = ppbVar7 + (int)(pbVar8 + 0x1fffffff) * 2;
          pbVar25 = pbVar8;
          do {
            ppbVar10[2] = (byte *)0x0;
            ppbVar10[3] = (byte *)0x3;
            pbVar25 = pbVar25 + 1;
            ppbVar10 = ppbVar10 + 2;
          } while ((int)pbVar25 < (int)(uint)*(byte *)(puVar16 + 1));
        }
      }
      ppbVar33[3] = (byte *)(puVar16 + 2);
      uVar2 = *(ushort *)((int)puVar16 + 6);
      *ppbVar33 = pbVar8;
      ppbVar33[1] = (byte *)ppbVar7;
      ppbVar33[2] = (byte *)(uint)uVar2;
      (*(code *)*puVar16)(uVar28,(code *)*puVar16,*(byte **)((int)register0x00000054 + -0x18),
                          *(byte **)((int)register0x00000054 + -0x14));
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  default:
LAB_0c2176bc:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case (byte *)0xfffffffd:
    FUN_0ca47fd4();
code_r0x0c2176ca:
    *(undefined1 *)(uVar18 + 0x68) = 0;
    return;
  case (byte *)0xfffffffe:
  case (byte *)0xffffffff:
    goto code_r0x0c21763c;
  }
code_r0x0c5052c4:
  *puStack_ac = (uint)uStack_90;
  puStack_ac[1] = uStack_8c;
  puStack_ac[2] = uStack_88;
  puStack_ac = puStack_ac + 3;
  iVar14 = FUN_0c4c04a8(auStack_78);
  if (iVar14 == 0) goto LAB_0c5052e2;
  goto LAB_0c50528a;
LAB_0c505822:
  in_lr = (byte *)0xc505827;
  uVar36 = FUN_0ca47fd4();
  pbVar8 = (byte *)((ulonglong)uVar36 >> 0x20);
  iVar32 = (int)uVar36;
  uVar28 = *(undefined4 *)(*(int *)(iVar32 + 0x20) + 0x10);
  uVar29 = *(undefined4 *)(*(int *)(iVar32 + 0x20) + 0x14);
  uVar38 = FUN_0c4c16a4(*(undefined4 *)(iVar32 + 0x10),pbVar8,uVar28,uVar29,0x2cc24240);
  iVar14 = (uint)*pbVar8 << 0x1f;
  if (iVar14 < 0) {
    uVar18 = *(uint *)(pbVar8 + 4);
  }
  else {
    uVar18 = (uint)(*pbVar8 >> 1);
  }
  if (uVar18 != 0) {
    FUN_0c50518c(iVar32,*(undefined4 *)(iVar32 + 0x10),pbVar8,pbVar8[0xd],uVar38,pbVar8[0xd]);
    iVar14 = extraout_r1_18;
  }
  uVar24 = *(undefined4 *)(iVar32 + 0x10);
  iVar15 = *(int *)(*(int *)(iVar32 + 100) + 0xf0);
  FUN_0c4c1a20(uVar24,iVar14,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14));
  FUN_0c4c16b4(uVar24,extraout_r1_09,uVar28,uVar29,0x2cc26b70);
  uVar36 = FUN_0c4c1718(*(undefined4 *)(iVar32 + 0x10));
  uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar24 = (undefined4)uVar36;
  uVar30 = *(undefined4 *)(iVar32 + 0x10);
  if ((int)((uint)*(byte *)(iVar32 + 0x6c) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar32 + 0x74);
  }
  else {
    iVar14 = iVar32 + 0x6d;
  }
  FUN_0c4c1778(uVar30,iVar14);
  FUN_0c4c16b4(uVar30,extraout_r1_10,uVar24,uVar31,0x2ccceadc);
  uVar30 = *(undefined4 *)(iVar32 + 0x10);
  if ((int)((uint)*(byte *)(iVar32 + 0x84) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar32 + 0x8c);
  }
  else {
    iVar14 = iVar32 + 0x85;
  }
  FUN_0c4c1778(uVar30,iVar14);
  FUN_0c4c16b4(uVar30,extraout_r1_11,uVar24,uVar31,0x2cc09a88);
  uVar30 = *(undefined4 *)(iVar32 + 0x10);
  if ((int)((uint)*(byte *)(iVar32 + 0x78) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar32 + 0x80);
  }
  else {
    iVar14 = iVar32 + 0x79;
  }
  FUN_0c4c1778(uVar30,iVar14);
  FUN_0c4c16b4(uVar30,extraout_r1_12,uVar24,uVar31,0x2cc2093c);
  FUN_0c4c16b4(*(undefined4 *)(iVar32 + 0x10),extraout_r1_13,uVar28,uVar29,0x2cc26b78);
  uVar36 = FUN_0c4c1718(*(undefined4 *)(iVar32 + 0x10));
  uVar24 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar31 = *(undefined4 *)(iVar32 + 0x10);
  pbVar8 = (byte *)FUN_0c3937e4();
  if ((int)((uint)*pbVar8 << 0x1f) < 0) {
    pbVar8 = *(byte **)(pbVar8 + 8);
  }
  else {
    pbVar8 = pbVar8 + 1;
  }
  FUN_0c4c1778(uVar31,pbVar8);
  FUN_0c4c16b4(uVar31,extraout_r1_14,(int)uVar36,uVar24,0x2cc187dc);
  uVar31 = *(undefined4 *)(iVar32 + 0x10);
  pbVar8 = (byte *)FUN_0c3937d0();
  if ((int)((uint)*pbVar8 << 0x1f) < 0) {
    pbVar8 = *(byte **)(pbVar8 + 8);
  }
  else {
    pbVar8 = pbVar8 + 1;
  }
  FUN_0c4c1778(uVar31,pbVar8);
  FUN_0c4c16b4(uVar31,extraout_r1_15,(int)uVar36,uVar24,0x2cc187e8);
  FUN_0c4c16b4(*(undefined4 *)(iVar32 + 0x10),extraout_r1_16,uVar28,uVar29,0x2cc26b80);
  uVar24 = *(undefined4 *)(iVar32 + 0x10);
  if ((int)((uint)*(byte *)(iVar32 + 0x6c) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar32 + 0x74);
  }
  else {
    iVar14 = iVar32 + 0x6d;
  }
  FUN_0c4c1778(uVar24,iVar14);
  FUN_0c4c16b4(uVar24,extraout_r1_17,uVar28,uVar29,0x2cc7348c);
  uVar24 = *(undefined4 *)(iVar32 + 0x10);
  FUN_0c4c17b8(uVar24,*(undefined4 *)(*(int *)(iVar32 + 0x68) + 4));
  FUN_0c4c16b4(uVar24,0x2cc26b88,uVar28,uVar29,0x2cc26b88);
  param_2 = *(uint **)(iVar32 + 0x10);
  register0x00000054 = (BADSPACEBASE *)&pbStack_e0;
  goto code_r0x0c4c1044;
code_r0x0c50533a:
  *puStack_9c = (uint)uStack_84;
  puStack_9c[1] = (uint)puStack_80;
  puStack_9c[2] = uStack_7c;
  puStack_9c = puStack_9c + 3;
  iVar14 = FUN_0c4c04a8(auStack_50);
  if (iVar14 == 0) goto LAB_0c505358;
  goto LAB_0c5052fe;
code_r0x0c21763c:
  if (*(char *)(uVar18 + 0x68) != '\x02') {
    iVar14 = piVar11[2];
    piVar5 = (int *)piVar11[3];
    *(int **)(iVar14 + 4) = piVar5;
    *piVar5 = iVar14;
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar5 = *(int **)(uVar18 + 0x5c);
    *(int **)(uVar18 + 0x5c) = piVar11 + 2;
    piVar11[2] = uVar18 + 0x58;
    piVar11[3] = (int)piVar5;
    *piVar5 = (int)(piVar11 + 2);
    if (*(char *)(uVar18 + 0x68) == '\0') {
      iVar14 = *(int *)(uVar18 + 0x5c);
      *(undefined1 *)(uVar18 + 0x68) = 1;
      while (uVar18 + 0x58 != iVar14) {
        if (*(int *)(iVar14 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(uVar18,iVar14 + -8);
        iVar14 = *(int *)(uVar18 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


