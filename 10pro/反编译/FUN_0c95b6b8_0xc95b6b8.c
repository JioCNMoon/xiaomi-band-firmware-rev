// FUN_0c95b6b8 @ 0xc95b6b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95b6b8(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int ******ppppppiVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *****pppppiVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *******pppppppiVar13;
  undefined1 uVar14;
  byte *pbVar15;
  int *******pppppppiVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *******pppppppiVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  byte *pbVar23;
  int ******ppppppiVar24;
  int *******pppppppiVar25;
  int *******pppppppiVar26;
  int *******pppppppiVar27;
  uint uVar28;
  int *******pppppppiVar29;
  uint uVar30;
  int *piVar31;
  int *piVar32;
  int *unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  int *******pppppppiVar33;
  byte *unaff_r9;
  byte *pbVar34;
  int iVar35;
  int *******unaff_r10;
  int unaff_r11;
  byte *pbVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  char in_ZR;
  bool bVar39;
  char cVar40;
  char cVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  int *******pppppppiVar45;
  undefined8 uVar46;
  undefined1 auStack_170 [4];
  int *******pppppppiStack_16c;
  int *******pppppppiStack_168;
  int *piStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  int *******pppppppiStack_144;
  int *******pppppppiStack_140;
  int *******pppppppiStack_13c;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  uint uStack_12c;
  undefined1 uStack_128;
  undefined2 uStack_127;
  undefined1 uStack_125;
  uint uStack_124;
  uint uStack_120;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_119;
  uint uStack_118;
  uint uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  uint uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined *puStack_dc;
  uint auStack_d8 [2];
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined1 auStack_c8 [4];
  int *******pppppppiStack_c4;
  int ******ppppppiStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined1 uStack_b0;
  int ******ppppppiStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 uStack_94;
  int ******ppppppiStack_90;
  int *******pppppppiStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  int *******pppppppiStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  int *******pppppppiStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *******pppppppiStack_4c;
  int *******pppppppiStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *******pppppppiStack_3c;
  byte *pbStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  int *******pppppppiStack_24;
  int *piStack_20;
  byte *pbStack_1c;
  
  if (in_ZR == '\0') {
    if (param_4 == 3) {
      param_3 = (byte *)((uint)param_3 ^ (uint)unaff_r6[2] << 0x10);
      goto LAB_0c95b9ce;
    }
    if (param_4 == 1) goto LAB_0c95b9d4;
    pppppppiVar33 = (int *******)unaff_r5[1];
  }
  else {
LAB_0c95b9ce:
    param_3 = (byte *)((uint)param_3 ^ (uint)unaff_r6[1] << 8);
LAB_0c95b9d4:
    pppppppiVar33 = (int *******)unaff_r5[1];
    param_3 = (byte *)(((uint)*unaff_r6 ^ (uint)param_3) * 0x5bd1e995);
  }
  if (pppppppiVar33 != (int *******)0x0) {
    param_3 = (byte *)((uint)param_3 ^ (uint)param_3 >> 0xd);
    uVar28 = (int)pppppppiVar33 - 1;
    pppppppiVar29 =
         (int *******)((int)param_3 * 0x5bd1e995 ^ (uint)((int)param_3 * 0x5bd1e995) >> 0xf);
    unaff_r7[4] = (uint)pppppppiVar33 & uVar28;
    if (((uint)pppppppiVar33 & uVar28) == 0) {
      unaff_r10 = (int *******)((uint)pppppppiVar29 & uVar28);
    }
    else {
      unaff_r10 = pppppppiVar29;
      if (pppppppiVar33 <= pppppppiVar29) {
        unaff_r10 = (int *******)
                    ((int)pppppppiVar29 -
                    (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33));
      }
    }
    puVar18 = *(undefined4 **)(*unaff_r5 + (int)unaff_r10 * 4);
    if ((puVar18 != (undefined4 *)0x0) && (unaff_r6 = (byte *)*puVar18, unaff_r6 != (byte *)0x0)) {
      unaff_r7[1] = (int)unaff_r5;
      unaff_r7[2] = param_2;
      do {
        pppppppiVar16 = *(int ********)(unaff_r6 + 4);
        if (pppppppiVar29 == pppppppiVar16) {
LAB_0c95ba52:
          uVar17 = (uint)unaff_r6[8];
          pbVar34 = unaff_r6 + 8;
          param_3 = (byte *)(uVar17 << 0x1f);
          if ((int)param_3 < 0) goto LAB_0c95ba5c;
LAB_0c95ba9c:
          if (unaff_r9 == (byte *)(uVar17 >> 1)) {
            if (unaff_r9 != (byte *)0x0) {
              pbVar15 = (byte *)(unaff_r11 + -1);
              pbVar36 = pbVar34;
              while( true ) {
                pbVar36 = pbVar36 + 1;
                pbVar15 = pbVar15 + 1;
                param_3 = (byte *)(uint)*pbVar15;
                if ((byte *)(uint)*pbVar36 != param_3) break;
                if (pbVar34 + ((uVar17 >> 1) - (int)pbVar36) == (byte *)0x0) goto LAB_0c95bac6;
              }
              goto LAB_0c95ba72;
            }
            goto LAB_0c95bac6;
          }
        }
        else {
          param_3 = (byte *)unaff_r7[4];
          if (param_3 != (byte *)0x0) {
            do {
              if (pppppppiVar33 <= pppppppiVar16) {
                param_3 = (byte *)((uint)pppppppiVar16 / (uint)pppppppiVar33);
                pppppppiVar16 =
                     (int *******)((int)pppppppiVar16 - (int)pppppppiVar33 * (int)param_3);
              }
              if ((unaff_r10 != pppppppiVar16) ||
                 (unaff_r6 = *(byte **)unaff_r6, unaff_r6 == (byte *)0x0)) goto LAB_0c95ba78;
              pppppppiVar16 = *(int ********)(unaff_r6 + 4);
            } while (pppppppiVar29 != pppppppiVar16);
            goto LAB_0c95ba52;
          }
          do {
            if ((unaff_r10 != (int *******)(uVar28 & (uint)pppppppiVar16)) ||
               (unaff_r6 = *(byte **)unaff_r6, unaff_r6 == (byte *)0x0)) goto LAB_0c95ba78;
            pppppppiVar16 = *(int ********)(unaff_r6 + 4);
          } while (pppppppiVar29 != pppppppiVar16);
          uVar17 = (uint)unaff_r6[8];
          pbVar34 = unaff_r6 + 8;
          param_3 = (byte *)(uVar17 << 0x1f);
          if (-1 < (int)param_3) goto LAB_0c95ba9c;
LAB_0c95ba5c:
          if ((*(byte **)(pbVar34 + 4) == unaff_r9) &&
             (param_3 = unaff_r9, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar34 + 8)), iVar5 == 0)) {
LAB_0c95bac6:
            unaff_r5 = (int *)unaff_r7[1];
            if (unaff_r7[2] != 0) goto LAB_0c95b8da;
            goto LAB_0c95bad0;
          }
        }
LAB_0c95ba72:
        unaff_r6 = *(byte **)unaff_r6;
      } while (unaff_r6 != (byte *)0x0);
LAB_0c95ba78:
      unaff_r5 = (int *)unaff_r7[1];
      param_2 = unaff_r7[2];
    }
  }
  pppppppiVar29 = (int *******)(unaff_r7 + 8);
  unaff_r7[7] = (int)pppppppiVar29;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  pppppppiVar33 = pppppppiVar29;
  if (param_2 != 0) {
    uVar28 = *(uint *)(unaff_r7[5] + 4);
    uVar3 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar28 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar28 << 1);
      iVar5 = (int)unaff_r7 + 0x29;
LAB_0c95bd6e:
      func_0x0ca00680(iVar5,uVar3,uVar28 + 1);
      goto LAB_0c95b6f4;
    }
    if (uVar28 < 0xfffffff0) {
      uVar17 = uVar28 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar17);
      unaff_r7[10] = uVar17 | 1;
      unaff_r7[0xb] = uVar28;
      unaff_r7[0xc] = iVar5;
      pppppppiVar33 = (int *******)unaff_r7[7];
      goto LAB_0c95bd6e;
    }
LAB_0c95c218:
    uVar46 = heapcheck();
    puStack_54 = (uint *)uVar46;
    pbStack_1c = unaff_r6;
    piStack_20 = unaff_r5;
    pppppppiStack_24 = pppppppiVar29;
    bVar1 = (byte)*puStack_54;
    iStack_5c = (int)((ulonglong)uVar46 >> 0x20);
    uVar28 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar17 = (uint)(bVar1 >> 1);
      pbVar34 = (byte *)((int)puStack_54 + 1);
    }
    else {
      uVar17 = puStack_54[1];
      pbVar34 = (byte *)puStack_54[2];
    }
    uVar30 = uVar17;
    uVar22 = uVar17;
    pbVar36 = pbVar34;
    if (3 < uVar17) {
      do {
        pbVar15 = pbVar36 + 4;
        uVar30 = uVar30 * 0x5bd1e995 ^
                 (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar36 = pbVar15;
      } while (pbVar15 != pbVar34 + (uVar17 - 4 & 0xfffffffc) + 4);
      uVar22 = uVar17 & 3;
      pbVar36 = pbVar34 + (uVar17 - 4 & 0xfffffffc) + 4;
    }
    if (uVar22 == 2) {
LAB_0c95c592:
      uVar30 = uVar30 ^ (uint)pbVar36[1] << 8;
LAB_0c95c598:
      pppppppiVar33 = *(int ********)(param_3 + 4);
      uVar30 = (*pbVar36 ^ uVar30) * 0x5bd1e995;
    }
    else {
      if (uVar22 == 3) {
        uVar30 = uVar30 ^ (uint)pbVar36[2] << 0x10;
        goto LAB_0c95c592;
      }
      if (uVar22 == 1) goto LAB_0c95c598;
      pppppppiVar33 = *(int ********)(param_3 + 4);
    }
    pbVar15 = pbVar34;
    if (pppppppiVar33 != (int *******)0x0) {
      uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
      pbVar2 = (byte *)((int)pppppppiVar33 - 1);
      pppppppiVar29 = (int *******)(uVar30 ^ uVar30 >> 0xf);
      pbStack_58 = (byte *)((uint)pppppppiVar33 & (uint)pbVar2);
      if ((byte *)((uint)pppppppiVar33 & (uint)pbVar2) == (byte *)0x0) {
        unaff_r10 = (int *******)((uint)pppppppiVar29 & (uint)pbVar2);
      }
      else {
        unaff_r10 = pppppppiVar29;
        if (pppppppiVar33 <= pppppppiVar29) {
          unaff_r10 = (int *******)
                      ((int)pppppppiVar29 -
                      (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33));
        }
      }
      puVar18 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
      if ((puVar18 != (undefined4 *)0x0) && (pbVar36 = (byte *)*puVar18, pbVar36 != (byte *)0x0)) {
        pbStack_64 = param_3;
        uStack_60 = uVar28;
        do {
          pppppppiVar16 = *(int ********)(pbVar36 + 4);
          pbVar15 = pbVar2;
          if (pppppppiVar29 == pppppppiVar16) {
LAB_0c95c616:
            uVar28 = (uint)pbVar36[8];
            pbVar6 = pbVar36 + 8;
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
            if (uVar17 == uVar28 >> 1) {
              if (uVar17 != 0) {
                pbVar7 = pbVar34 + -1;
                pbVar23 = pbVar6;
                while( true ) {
                  pbVar23 = pbVar23 + 1;
                  pbVar7 = pbVar7 + 1;
                  if (*pbVar23 != *pbVar7) break;
                  if (pbVar6 + ((uVar28 >> 1) - (int)pbVar23) == (byte *)0x0) goto LAB_0c95c68a;
                }
                goto LAB_0c95c636;
              }
              goto LAB_0c95c68a;
            }
          }
          else {
            uVar28 = uStack_60;
            param_3 = pbStack_64;
            if (pbStack_58 != (byte *)0x0) {
              do {
                if (pppppppiVar33 <= pppppppiVar16) {
                  pppppppiVar16 =
                       (int *******)
                       ((int)pppppppiVar16 -
                       (int)pppppppiVar33 * ((uint)pppppppiVar16 / (uint)pppppppiVar33));
                }
                if ((unaff_r10 != pppppppiVar16) ||
                   (pbVar36 = *(byte **)pbVar36, pbVar36 == (byte *)0x0)) goto LAB_0c95c298;
                pppppppiVar16 = *(int ********)(pbVar36 + 4);
              } while (pppppppiVar29 != pppppppiVar16);
              goto LAB_0c95c616;
            }
            do {
              if ((unaff_r10 != (int *******)((uint)pbVar2 & (uint)pppppppiVar16)) ||
                 (pbVar36 = *(byte **)pbVar36, pbVar36 == (byte *)0x0)) goto LAB_0c95c298;
              pppppppiVar16 = *(int ********)(pbVar36 + 4);
            } while (pppppppiVar29 != pppppppiVar16);
            uVar28 = (uint)pbVar36[8];
            pbVar6 = pbVar36 + 8;
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
            if ((*(uint *)(pbVar6 + 4) == uVar17) &&
               (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar34,uVar17), iVar5 == 0)) {
LAB_0c95c68a:
              param_3 = pbStack_64;
              if (uStack_60 != 0) goto LAB_0c95c49e;
              goto LAB_0c95c694;
            }
          }
LAB_0c95c636:
          pbVar36 = *(byte **)pbVar36;
          uVar28 = uStack_60;
          param_3 = pbStack_64;
        } while (pbVar36 != (byte *)0x0);
      }
    }
LAB_0c95c298:
    pppppppiVar33 = (int *******)&pppppppiStack_48;
    pppppppiStack_4c = pppppppiVar33;
    pppppppiStack_48 = (int *******)0x0;
    iStack_44 = 0;
    if (uVar28 != 0) {
      pppppppiVar16 = (int *******)puStack_54[1];
      pppppppiVar29 = (int *******)puStack_54[2];
      if (pppppppiVar16 < (int *******)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppiVar16 << 1));
        pbVar34 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
        pppppppiVar19 = pppppppiStack_4c;
        func_0x0ca00680(pbVar34,pppppppiVar29,(int)pppppppiVar16 + 1);
        goto LAB_0c95c2b8;
      }
      if (pppppppiVar16 < (int *******)0xfffffff0) {
        pbVar34 = (byte *)FUN_0c689664((uint)(pppppppiVar16 + 4) & 0xfffffff0);
        uStack_40 = (uint)(pppppppiVar16 + 4) & 0xfffffff0 | 1;
        pppppppiStack_3c = pppppppiVar16;
        pbStack_38 = pbVar34;
        goto LAB_0c95c932;
      }
LAB_0c95cddc:
      uVar3 = 0xc95cde1;
      heapcheck();
      pppppppiVar19 = pppppppiRam2013da30;
      uStack_6c = uVar3;
      pbStack_70 = pbVar15;
      pppppppiStack_74 = unaff_r10;
      pppppppiStack_78 = pppppppiVar29;
      pppppppiStack_7c = pppppppiVar16;
      puStack_80 = (undefined1 *)&pppppppiStack_68;
      pbStack_84 = pbVar36;
      pbStack_88 = param_3;
      pppppppiStack_8c = pppppppiVar33;
      pppppppiVar33 = (int *******)0x0;
      uStack_127 = uRam2cca680c;
      uStack_125 = uRam2cca680e;
      uStack_124 = uStack_124 & 0xffffff00;
      uStack_12c = CONCAT31((int3)uRam2cca6808,0xe);
      uStack_128 = (undefined1)((uint)uRam2cca6808 >> 0x18);
      uStack_108 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_128));
      uStack_10c = uStack_12c;
      uStack_104 = uStack_124;
      uStack_11b = uRam2cca7ac0;
      auStack_c8 = (undefined1  [4])0xa2;
      uStack_119 = uRam2cca7ac2;
      uStack_b0 = 2;
      pppppppiStack_c4 = (int *******)&UNK_0ca1b2c9;
      uStack_118 = uStack_118 & 0xffffff00;
      ppppppiStack_c0 = (int ******)&UNK_0ca1ea91;
      uStack_bc = uStack_12c;
      uStack_b8 = uStack_108;
      uStack_b4 = uStack_124;
      uStack_120 = CONCAT31((int3)uRam2cca7abc,0xe);
      uStack_11c = (undefined1)((uint)uRam2cca7abc >> 0x18);
      uStack_f0 = CONCAT13(uRam2cca7ac2,CONCAT21(uRam2cca7ac0,uStack_11c));
      uStack_f4 = uStack_120;
      uStack_ec = uStack_118;
      puStack_a8 = &UNK_0ca1b315;
      puStack_a4 = &UNK_0ca1eb09;
      uStack_94 = 2;
      ppppppiStack_ac = (int ******)0xa5;
      uStack_a0 = uStack_120;
      uStack_9c = uStack_f0;
      uStack_98 = uStack_118;
      if (pppppppiRam2013da30 != (int *******)0x0) {
        do {
          pppppppiRam2013da2c[(int)pppppppiVar33] = (int ******)0x0;
          pppppppiVar29 = pppppppiRam2013da34;
          pppppppiVar33 = (int *******)((int)pppppppiVar33 + 1);
        } while (pppppppiVar19 != pppppppiVar33);
        pppppppiRam2013da34 = (int *******)0x0;
        uRam2013da38 = 0;
        if (pppppppiVar29 != (int *******)0x0) {
          pppppppiVar33 = &ppppppiStack_ac;
          do {
            pppppppiVar45 = pppppppiVar29 + 2;
            pppppppiVar29[2] = pppppppiVar33[-7];
            pppppppiVar29[3] = pppppppiVar33[-6];
            pppppppiVar29[4] = pppppppiVar33[-5];
            pppppppiStack_134 = pppppppiVar33;
            FUN_0c15daf8(pppppppiVar29 + 5,pppppppiVar33 + -4);
            pppppppiVar19 = (int *******)*pppppppiVar45;
            *(undefined1 *)(pppppppiVar29 + 8) = *(undefined1 *)(pppppppiVar33 + -1);
            pppppppiVar16 = (int *******)*pppppppiVar29;
            pppppppiVar29[1] = (int ******)pppppppiVar19;
            if (pppppppiRam2013da30 == (int *******)0x0) {
              fVar42 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
              pppppppiVar45 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
              if (pppppppiVar45 < (int *******)0x2) {
                pppppppiVar19 = (int *******)FUN_0c689664(8);
                if (pppppppiRam2013da2c != (int *******)0x0) {
                  pppppppiVar45 = (int *******)0x2;
                  pppppppiVar13 = pppppppiRam2013da2c;
                  pppppppiRam2013da2c = pppppppiVar19;
                  goto LAB_0c95e0e8;
                }
                pppppppiVar45 = (int *******)0x2;
                pppppppiRam2013da2c = pppppppiVar19;
                *pppppppiVar19 = (int ******)0x0;
                pppppppiRam2013da30 = (int *******)0x2;
LAB_0c95e104:
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)pppppppiRam2013da2c + iVar5) = 0;
                  pppppppiVar19 = pppppppiRam2013da34;
                  iVar5 = iVar5 + 4;
                } while ((int)pppppppiVar45 * 4 - iVar5 != 0);
                if (pppppppiRam2013da34 != (int *******)0x0) {
                  uVar28 = (int)pppppppiVar45 - 1;
                  pppppppiVar13 = (int *******)pppppppiRam2013da34[1];
                  if ((uVar28 & (uint)pppppppiVar45) != 0) {
                    if (pppppppiVar45 <= pppppppiVar13) {
                      pppppppiVar13 =
                           (int *******)
                           ((int)pppppppiVar13 -
                           (int)pppppppiVar45 * ((uint)pppppppiVar13 / (uint)pppppppiVar45));
                    }
                    pppppppiRam2013da2c[(int)pppppppiVar13] = (int ******)0x2013da34;
                    pppppppiVar27 = (int *******)*pppppppiVar19;
joined_r0x0c95e142:
                    if (pppppppiVar27 != (int *******)0x0) {
                      do {
                        pppppppiVar25 = (int *******)pppppppiVar27[1];
                        if (pppppppiVar45 <= pppppppiVar25) {
                          pppppppiVar25 =
                               (int *******)
                               ((int)pppppppiVar25 -
                               (int)pppppppiVar45 * ((uint)pppppppiVar25 / (uint)pppppppiVar45));
                        }
                        if (pppppppiVar25 != pppppppiVar13) {
                          if (pppppppiRam2013da2c[(int)pppppppiVar25] != (int ******)0x0)
                          goto code_r0x0c95e154;
                          pppppppiRam2013da2c[(int)pppppppiVar25] = (int ******)pppppppiVar19;
                        }
                        pppppppiVar26 = (int *******)*pppppppiVar27;
                        pppppppiVar13 = pppppppiVar25;
                        pppppppiVar19 = pppppppiVar27;
                        pppppppiVar27 = pppppppiVar26;
                        if (pppppppiVar26 == (int *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95e194;
                  }
                  goto LAB_0c95e48c;
                }
              }
              else {
                if (pppppppiVar45 == (int *******)0x0) {
                  pppppppiVar45 = (int *******)0x1;
                }
                pppppppiVar19 = (int *******)((int)pppppppiVar45 + -1);
                if (((uint)pppppppiVar19 & (uint)pppppppiVar45) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                cVar41 = SBORROW4((int)pppppppiVar45,0x40000000);
                cVar40 = (int)(pppppppiVar45 + -0x10000000) < 0;
                pppppppiVar13 = pppppppiRam2013da30;
                if ((int *******)0x3fffffff < pppppppiVar45) goto LAB_0c95e8d0;
                pppppppiVar19 = (int *******)FUN_0c689664((int)pppppppiVar45 << 2);
                bVar39 = pppppppiRam2013da2c != (int *******)0x0;
                pppppppiVar13 = pppppppiRam2013da2c;
                pppppppiRam2013da2c = pppppppiVar19;
                if (bVar39) {
LAB_0c95e0e8:
                  FUN_0c688864(pppppppiVar13,(int)pppppppiRam2013da30 << 2);
                }
                pppppppiRam2013da30 = pppppppiVar45;
                *pppppppiRam2013da2c = (int ******)0x0;
                if (pppppppiVar45 != (int *******)0x1) goto LAB_0c95e104;
                if (pppppppiRam2013da34 == (int *******)0x0) goto LAB_0c95e194;
                uVar28 = 0;
                pppppppiVar13 = (int *******)pppppppiRam2013da34[1];
LAB_0c95e48c:
                pppppppiVar19 = pppppppiRam2013da34;
                pppppppiRam2013da2c[(uint)pppppppiVar13 & uVar28] = (int ******)0x2013da34;
                uVar17 = (uint)pppppppiVar13 & uVar28;
                pppppppiVar45 = (int *******)*pppppppiVar19;
                while (pppppppiVar13 = pppppppiVar45, pppppppiVar13 != (int *******)0x0) {
                  uVar30 = (uint)pppppppiVar13[1] & uVar28;
                  if (uVar30 != uVar17) {
                    if (pppppppiRam2013da2c[uVar30] == (int ******)0x0) {
                      pppppppiRam2013da2c[uVar30] = (int ******)pppppppiVar19;
                    }
                    else {
                      *pppppppiVar19 = *pppppppiVar13;
                      *pppppppiVar13 = (int ******)*pppppppiRam2013da2c[uVar30];
                      *pppppppiRam2013da2c[uVar30] = (int *****)pppppppiVar13;
                      uVar30 = uVar17;
                      pppppppiVar13 = pppppppiVar19;
                    }
                  }
                  uVar17 = uVar30;
                  pppppppiVar19 = pppppppiVar13;
                  pppppppiVar45 = (int *******)*pppppppiVar13;
                }
              }
LAB_0c95e194:
              uVar28 = (int)pppppppiRam2013da30 - 1;
              pppppppiVar19 = (int *******)pppppppiVar29[1];
              pppppppiVar13 = (int *******)((uint)pppppppiRam2013da30 & uVar28);
LAB_0c95e1a4:
              pppppppiVar25 = pppppppiRam2013da30;
              pppppppiVar27 = pppppppiRam2013da2c;
              if (pppppppiVar13 == (int *******)0x0) goto LAB_0c95e2ae;
              if (pppppppiRam2013da30 <= pppppppiVar19) {
                pppppppiVar19 =
                     (int *******)
                     ((int)pppppppiVar19 -
                     (int)pppppppiRam2013da30 * ((uint)pppppppiVar19 / (uint)pppppppiRam2013da30));
              }
              ppppppiVar24 = pppppppiRam2013da2c[(int)pppppppiVar19];
              if (ppppppiVar24 == (int ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
              *pppppppiVar29 = (int ******)*ppppppiVar24;
              *ppppppiVar24 = (int *****)pppppppiVar29;
            }
            else {
              uVar28 = (int)pppppppiRam2013da30 - 1;
              pppppppiVar13 = (int *******)((uint)pppppppiRam2013da30 & uVar28);
              if (pppppppiVar13 == (int *******)0x0) {
                pppppppiStack_138 = (int *******)((uint)pppppppiVar19 & uVar28);
LAB_0c95cf18:
                ppppppiVar24 = pppppppiRam2013da2c[(int)pppppppiStack_138];
                if (ppppppiVar24 == (int ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                pppppiVar8 = *ppppppiVar24;
                if (pppppiVar8 == (int *****)0x0) goto LAB_0c95e310;
                if (pppppppiVar13 == (int *******)0x0) {
                  do {
                    while (pppppppiVar27 = pppppppiStack_138,
                          pppppppiVar19 != (int *******)pppppiVar8[1]) {
                      if ((pppppppiStack_138 != (int *******)(uVar28 & (uint)pppppiVar8[1])) ||
                         (pppppiVar8 = (int *****)*pppppiVar8, pppppiVar8 == (int *****)0x0))
                      goto LAB_0c95e1de;
                    }
                    if ((int ******)pppppiVar8[2] == *pppppppiVar45) goto LAB_0c95cf66;
                    pppppiVar8 = (int *****)*pppppiVar8;
                  } while (pppppiVar8 != (int *****)0x0);
                }
                else {
                  do {
                    pppppppiVar25 = (int *******)pppppiVar8[1];
                    pppppppiVar27 = pppppppiVar13;
                    if (pppppppiVar19 == pppppppiVar25) {
                      if (*pppppppiVar45 == (int ******)pppppiVar8[2]) goto LAB_0c95cf66;
                    }
                    else {
                      if (pppppppiRam2013da30 <= pppppppiVar25) {
                        pppppppiVar25 =
                             (int *******)
                             ((int)pppppppiVar25 -
                             (int)pppppppiRam2013da30 *
                             ((uint)pppppppiVar25 / (uint)pppppppiRam2013da30));
                      }
                      if (pppppppiStack_138 != pppppppiVar25) break;
                    }
                    pppppiVar8 = (int *****)*pppppiVar8;
                  } while (pppppiVar8 != (int *****)0x0);
                }
LAB_0c95e1de:
                pppppppiStack_138 = pppppppiVar27;
                fVar43 = (float)(uRam2013da38 + 1);
                fVar42 = (float)pppppppiRam2013da30 * fRam2013da3c;
                if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c95e208;
                pppppppiVar13 = (int *******)((uint)pppppppiRam2013da30 & uVar28);
                goto LAB_0c95e1a4;
              }
              pppppppiStack_138 = pppppppiVar19;
              if (pppppppiVar19 < pppppppiRam2013da30) goto LAB_0c95cf18;
              pppppppiStack_138 =
                   (int *******)
                   ((int)pppppppiVar19 -
                   (int)pppppppiRam2013da30 * ((uint)pppppppiVar19 / (uint)pppppppiRam2013da30));
              ppppppiVar24 = pppppppiRam2013da2c[(int)pppppppiStack_138];
              if (ppppppiVar24 != (int ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
              fVar43 = (float)(uRam2013da38 + 1);
              fVar42 = (float)pppppppiRam2013da30 * fRam2013da3c;
              if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
              goto LAB_0c95e1a4;
LAB_0c95e208:
              pppppppiVar27 = (int *******)((int)pppppppiRam2013da30 * 2);
              if (pppppppiRam2013da30 < (int *******)0x3) {
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013da3c,0x20,1,0);
                pppppppiVar45 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (pppppppiVar45 < (int *******)((int)pppppppiVar27 + 1)) {
                  pppppppiVar45 = (int *******)((int)pppppppiVar27 + 1);
                }
                pppppppiVar19 = (int *******)((int)pppppppiVar45 + -1);
                if (((uint)pppppppiVar19 & (uint)pppppppiVar45) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                pppppppiVar45 = (int *******)FUN_0c14b6ec(pppppppiVar45);
LAB_0c95e23c:
                if (pppppppiRam2013da30 < pppppppiVar45) goto LAB_0c95e0ce;
                if (pppppppiVar45 < pppppppiRam2013da30) goto LAB_0c95e244;
                goto LAB_0c95e194;
              }
              fVar42 = (float)FPRoundInt(fVar43 / fRam2013da3c,0x20,1,0);
              pppppppiVar19 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
              if (pppppppiVar13 != (int *******)0x0) {
                pppppppiVar27 = (int *******)((int)pppppppiVar27 + 1);
              }
              pppppppiVar45 = pppppppiVar27;
              if (pppppppiVar27 < pppppppiVar19) {
                pppppppiVar45 = pppppppiVar19;
              }
              if (pppppppiVar45 != (int *******)0x1) {
                pppppppiVar19 = (int *******)((int)pppppppiVar45 + -1);
                if (((uint)pppppppiVar19 & (uint)pppppppiVar45) != 0) goto LAB_0c95e372;
                goto LAB_0c95e23c;
              }
              pppppppiVar45 = (int *******)0x2;
LAB_0c95e244:
              pppppppiVar13 = pppppppiRam2013da30;
              fVar42 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
              pppppppiVar27 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
              if (((int *******)0x2 < pppppppiRam2013da30) &&
                 (pppppppiVar19 = (int *******)((int)pppppppiRam2013da30 + -1),
                 ((uint)pppppppiVar19 & (uint)pppppppiRam2013da30) == 0)) {
                if ((int *******)0x1 < pppppppiVar27) {
                  pppppppiVar19 = (int *******)(0x20 - LZCOUNT((int)pppppppiVar27 + -1));
                  pppppppiVar27 = (int *******)(1 << ((uint)pppppppiVar19 & 0xff));
                  if (pppppppiVar45 < pppppppiVar27) goto LAB_0c95e3b6;
                  goto LAB_0c95e3bc;
                }
                if (pppppppiVar27 <= pppppppiVar45) goto LAB_0c95e27a;
                pppppppiVar45 = (int *******)0x1;
LAB_0c95e3c4:
                pppppppiVar13 = (int *******)FUN_0c689664((int)pppppppiVar45 * 4);
                pppppppiVar19 = pppppppiRam2013da2c;
                bVar39 = pppppppiRam2013da2c != (int *******)0x0;
                pppppppiRam2013da2c = pppppppiVar13;
                if (bVar39) {
                  FUN_0c688864(pppppppiVar19,(int)pppppppiRam2013da30 << 2);
                }
                uVar28 = 0;
                pppppppiRam2013da30 = pppppppiVar45;
                *pppppppiRam2013da2c = (int ******)0x0;
                if (pppppppiVar45 == (int *******)0x1) {
                  if (pppppppiRam2013da34 != (int *******)0x0) {
                    pppppppiVar19 = (int *******)pppppppiRam2013da34[1];
LAB_0c95e7c6:
                    pppppppiVar45 = pppppppiRam2013da34;
                    pppppppiRam2013da2c[(uint)pppppppiVar19 & uVar28] = (int ******)0x2013da34;
                    uVar17 = (uint)pppppppiVar19 & uVar28;
                    pppppppiVar19 = (int *******)*pppppppiVar45;
                    while (pppppppiVar13 = pppppppiVar19, pppppppiVar13 != (int *******)0x0) {
                      uVar30 = (uint)pppppppiVar13[1] & uVar28;
                      if (uVar30 != uVar17) {
                        if (pppppppiRam2013da2c[uVar30] == (int ******)0x0) {
                          pppppppiRam2013da2c[uVar30] = (int ******)pppppppiVar45;
                        }
                        else {
                          *pppppppiVar45 = *pppppppiVar13;
                          *pppppppiVar13 = (int ******)*pppppppiRam2013da2c[uVar30];
                          *pppppppiRam2013da2c[uVar30] = (int *****)pppppppiVar13;
                          uVar30 = uVar17;
                          pppppppiVar13 = pppppppiVar45;
                        }
                      }
                      uVar17 = uVar30;
                      pppppppiVar45 = pppppppiVar13;
                      pppppppiVar19 = (int *******)*pppppppiVar13;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppiRam2013da2c + iVar5) = 0;
                    pppppppiVar13 = pppppppiRam2013da34;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppiVar45 * 4 != iVar5);
                  if (pppppppiRam2013da34 != (int *******)0x0) {
                    uVar28 = (int)pppppppiVar45 - 1;
                    pppppppiVar19 = (int *******)pppppppiRam2013da34[1];
                    if ((uVar28 & (uint)pppppppiVar45) == 0) goto LAB_0c95e7c6;
                    if (pppppppiVar45 <= pppppppiVar19) {
                      pppppppiVar19 =
                           (int *******)
                           ((int)pppppppiVar19 -
                           (int)pppppppiVar45 * ((uint)pppppppiVar19 / (uint)pppppppiVar45));
                    }
                    pppppppiRam2013da2c[(int)pppppppiVar19] = (int ******)0x2013da34;
LAB_0c95e432:
                    pppppppiVar25 = pppppppiVar13;
                    pppppppiVar27 = pppppppiVar19;
                    pppppppiVar13 = (int *******)*pppppppiVar25;
                    if (pppppppiVar13 != (int *******)0x0) {
                      while( true ) {
                        pppppppiVar19 = (int *******)pppppppiVar13[1];
                        if (pppppppiVar45 <= pppppppiVar19) {
                          pppppppiVar19 =
                               (int *******)
                               ((int)pppppppiVar19 -
                               (int)pppppppiVar45 * ((uint)pppppppiVar19 / (uint)pppppppiVar45));
                        }
                        if (pppppppiVar19 == pppppppiVar27) goto LAB_0c95e432;
                        if (pppppppiRam2013da2c[(int)pppppppiVar19] == (int ******)0x0) break;
                        *pppppppiVar25 = *pppppppiVar13;
                        *pppppppiVar13 = (int ******)*pppppppiRam2013da2c[(int)pppppppiVar19];
                        *pppppppiRam2013da2c[(int)pppppppiVar19] = (int *****)pppppppiVar13;
                        pppppppiVar13 = (int *******)*pppppppiVar25;
                        if (pppppppiVar13 == (int *******)0x0) goto LAB_0c95e194;
                      }
                      pppppppiRam2013da2c[(int)pppppppiVar19] = (int ******)pppppppiVar25;
                      goto LAB_0c95e432;
                    }
                  }
                }
                goto LAB_0c95e194;
              }
              pppppppiVar27 = (int *******)FUN_0c14b6ec();
              if (pppppppiVar45 < pppppppiVar27) {
LAB_0c95e3b6:
                pppppppiVar45 = pppppppiVar27;
                if (pppppppiVar13 <= pppppppiVar27) goto LAB_0c95e194;
LAB_0c95e3bc:
                cVar41 = SBORROW4((int)pppppppiVar45,0x40000000);
                cVar40 = (int)(pppppppiVar45 + -0x10000000) < 0;
                if (pppppppiVar45 < (int *******)0x40000000) goto LAB_0c95e3c4;
                goto LAB_0c95e8d0;
              }
LAB_0c95e27a:
              pppppppiVar27 = pppppppiRam2013da2c;
              if (pppppppiVar45 != (int *******)0x0) goto LAB_0c95e3bc;
              if (pppppppiRam2013da2c == (int *******)0x0) {
                pppppppiVar27 = (int *******)0x0;
                pppppppiRam2013da2c = pppppppiVar45;
              }
              else {
                pppppppiRam2013da2c = pppppppiVar45;
                FUN_0c688864(pppppppiVar27,(int)pppppppiRam2013da30 << 2);
                pppppppiVar27 = pppppppiRam2013da2c;
              }
              uVar28 = 0xffffffff;
              pppppppiVar19 = (int *******)pppppppiVar29[1];
              pppppppiVar25 = (int *******)0x0;
              pppppppiRam2013da30 = pppppppiVar45;
LAB_0c95e2ae:
              pppppppiVar19 = (int *******)((uint)pppppppiVar19 & uVar28);
              ppppppiVar24 = pppppppiVar27[(int)pppppppiVar19];
              pppppppiVar13 = (int *******)0x0;
              if (ppppppiVar24 != (int ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
              *pppppppiVar29 = (int ******)pppppppiRam2013da34;
              pppppppiRam2013da34 = pppppppiVar29;
              pppppppiRam2013da2c[(int)pppppppiVar19] = (int ******)0x2013da34;
              if (*pppppppiVar29 != (int ******)0x0) {
                pppppppiVar19 = (int *******)(*pppppppiVar29)[1];
                if (pppppppiVar13 == (int *******)0x0) {
                  pppppppiVar19 = (int *******)((uint)pppppppiVar19 & uVar28);
                }
                else if (pppppppiVar25 <= pppppppiVar19) {
                  pppppppiVar19 =
                       (int *******)
                       ((int)pppppppiVar19 -
                       (int)pppppppiVar25 * ((uint)pppppppiVar19 / (uint)pppppppiVar25));
                }
                pppppppiRam2013da2c[(int)pppppppiVar19] = (int ******)pppppppiVar29;
              }
            }
            uRam2013da38 = uRam2013da38 + 1;
            pppppppiVar27 = pppppppiStack_138;
LAB_0c95cf66:
            pppppppiStack_138 = pppppppiVar27;
            if (pppppppiVar16 == (int *******)0x0) goto LAB_0c95cfb2;
            pppppppiVar33 = pppppppiVar33 + 7;
            pppppppiVar29 = pppppppiVar16;
          } while ((int ********)pppppppiVar33 != &pppppppiStack_74);
          bVar1 = *(byte *)(pppppppiVar16 + 5);
          pppppppiVar33 = (int *******)*pppppppiVar16;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(pppppppiVar16[7],(uint)pppppppiVar16[5] & 0xfffffffe);
              FUN_0c688864(pppppppiVar16,0x24);
            }
            else {
              FUN_0c688864(pppppppiVar16,0x24);
            }
            if (pppppppiVar33 == (int *******)0x0) break;
            bVar1 = *(byte *)(pppppppiVar33 + 5);
            pppppppiVar16 = pppppppiVar33;
            pppppppiVar33 = (int *******)*pppppppiVar33;
          }
LAB_0c95cfb2:
          if (pppppppiStack_134 != &ppppppiStack_90) goto LAB_0c95d17e;
LAB_0c95cfbe:
          if ((int)(uStack_a0 << 0x1f) < 0) {
            FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
          }
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
          }
          pppppppiVar33 = pppppppiRam2013da1c;
          pppppppiVar29 = (int *******)0x0;
          uStack_e4 = 0xc0;
          puStack_e0 = &UNK_0ca1b489;
          puStack_dc = &UNK_0ca1b365;
          auStack_d8[0] = 0;
          uStack_cc = 2;
          if (pppppppiRam2013da1c == (int *******)0x0) {
LAB_0c95d2bc:
            pppppppiVar33 = (int *******)auStack_c8;
            pppppppiVar16 = (int *******)0xc0;
            pppppppiStack_134 = pppppppiVar33;
            pppppppiVar13 = pppppppiRam2013da1c;
joined_r0x0c95d2ce:
            pppppppiVar29 = pppppppiVar13;
            pppppppiRam2013da1c = pppppppiVar13;
            if (pppppppiVar13 != (int *******)0x0) {
              uVar28 = (int)pppppppiVar13 - 1;
              if (((uint)pppppppiVar13 & uVar28) == 0) {
                pppppppiVar19 = (int *******)((uint)pppppppiVar16 & uVar28);
              }
              else {
                pppppppiVar19 = pppppppiVar16;
                if (pppppppiVar13 <= pppppppiVar16) {
                  pppppppiVar19 =
                       (int *******)
                       ((int)pppppppiVar16 -
                       (int)pppppppiVar13 * ((uint)pppppppiVar16 / (uint)pppppppiVar13));
                }
              }
              pppppppiVar29 = (int *******)((int)pppppppiVar19 << 2);
              if ((pppppppiRam2013da18[(int)pppppppiVar19] != (int ******)0x0) &&
                 (pppppiVar8 = *pppppppiRam2013da18[(int)pppppppiVar19],
                 pppppiVar8 != (int *****)0x0)) {
                if (((uint)pppppppiVar13 & uVar28) == 0) {
                  do {
                    if (pppppppiVar16 == (int *******)pppppiVar8[1]) {
                      if (pppppppiVar16 == (int *******)pppppiVar8[2]) goto joined_r0x0c95d3fc;
                    }
                    else if (pppppppiVar19 != (int *******)((uint)pppppiVar8[1] & uVar28)) break;
                    pppppiVar8 = (int *****)*pppppiVar8;
                  } while (pppppiVar8 != (int *****)0x0);
                }
                else {
                  do {
                    pppppppiVar45 = (int *******)pppppiVar8[1];
                    if (pppppppiVar16 == pppppppiVar45) {
                      if (pppppppiVar16 == (int *******)pppppiVar8[2]) goto joined_r0x0c95d3fc;
                    }
                    else {
                      if (pppppppiVar13 <= pppppppiVar45) {
                        pppppppiVar45 =
                             (int *******)
                             ((int)pppppppiVar45 -
                             (int)pppppppiVar13 * ((uint)pppppppiVar45 / (uint)pppppppiVar13));
                      }
                      if (pppppppiVar19 != pppppppiVar45) break;
                    }
                    pppppiVar8 = (int *****)*pppppiVar8;
                  } while (pppppiVar8 != (int *****)0x0);
                }
              }
            }
            pppppppiVar45 = (int *******)FUN_0c689664(0x24);
            pppppppiVar19 = pppppppiVar45 + 2;
            if (pppppppiVar19 != (int *******)0x0) {
              ppppppiVar24 = pppppppiVar33[-6];
              pppppppiVar45[2] = pppppppiVar33[-7];
              ppppppiVar4 = pppppppiVar33[-5];
              pppppppiVar45[3] = ppppppiVar24;
              pppppppiVar45[4] = ppppppiVar4;
              if ((int)((uint)*(byte *)(pppppppiVar33 + -4) << 0x1f) < 0) {
                pppppppiVar27 = (int *******)pppppppiVar33[-3];
                pppppppiStack_138 = (int *******)pppppppiVar33[-2];
                if (pppppppiVar27 < (int *******)0xb) {
                  *(char *)(pppppppiVar45 + 5) = (char)((int)pppppppiVar27 << 1);
                  ppppppiVar24 = (int ******)((int)pppppppiVar45 + 0x15);
                  pppppppiStack_13c = pppppppiVar19;
                }
                else {
                  cVar41 = SCARRY4((int)pppppppiVar27,0x11);
                  cVar40 = (int)pppppppiVar27 + 0x11 < 0;
                  pppppppiStack_144 = pppppppiVar19;
                  if ((int *******)0xffffffef < pppppppiVar27) goto LAB_0c95e8d0;
                  pppppppiStack_13c = (int *******)((uint)(pppppppiVar27 + 4) & 0xfffffff0);
                  pppppppiStack_140 = pppppppiVar27;
                  ppppppiVar24 = (int ******)FUN_0c689664(pppppppiStack_13c);
                  pppppppiStack_144[4] = (int ******)pppppppiStack_140;
                  pppppppiStack_144[5] = ppppppiVar24;
                  pppppppiStack_144[3] = (int ******)((uint)pppppppiStack_13c | 1);
                  pppppppiVar27 = pppppppiStack_140;
                  pppppppiStack_13c = pppppppiStack_144;
                }
                func_0x0ca00680(ppppppiVar24,pppppppiStack_138,(int)pppppppiVar27 + 1);
                pppppppiVar19 = pppppppiStack_13c;
              }
              else {
                ppppppiVar24 = pppppppiVar33[-3];
                ppppppiVar4 = pppppppiVar33[-2];
                pppppppiVar45[5] = pppppppiVar33[-4];
                pppppppiVar45[6] = ppppppiVar24;
                pppppppiVar45[7] = ppppppiVar4;
              }
              *(undefined1 *)(pppppppiVar19 + 6) = *(undefined1 *)(pppppppiVar33 + -1);
            }
            fVar42 = fRam2013da28;
            fVar44 = (float)(uRam2013da24 + 1);
            fVar43 = (float)pppppppiVar13 * fRam2013da28;
            pppppppiVar45[1] = (int ******)pppppppiVar16;
            *pppppppiVar45 = (int ******)0x0;
            if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
              pppppppiVar27 = pppppppiRam2013da18;
              if (pppppppiVar13 == (int *******)0x0) {
                pppppppiVar29 = (int *******)0x1;
                goto LAB_0c95d41c;
              }
LAB_0c95d3aa:
              ppppppiVar24 = *(int *******)((int)pppppppiVar27 + (int)pppppppiVar29);
              if (ppppppiVar24 == (int ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
              *pppppppiVar45 = (int ******)*ppppppiVar24;
              *ppppppiVar24 = (int *****)pppppppiVar45;
            }
            else {
              pppppppiVar29 = (int *******)((int)pppppppiVar13 * 2);
              if (pppppppiVar13 < (int *******)0x3) {
                pppppppiVar29 = (int *******)((int)pppppppiVar29 + 1);
              }
              else if (((int)pppppppiVar13 - 1U & (uint)pppppppiVar13) != 0) {
                pppppppiVar29 = (int *******)((int)pppppppiVar29 + 1);
              }
LAB_0c95d41c:
              fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
              pppppppiVar27 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
              if (pppppppiVar27 < pppppppiVar29) {
                pppppppiVar27 = pppppppiVar29;
              }
              if (pppppppiVar27 == (int *******)0x1) {
                if ((int *******)0x1 < pppppppiRam2013da1c) {
                  pppppppiVar27 = (int *******)0x2;
                  goto LAB_0c95d832;
                }
                pppppppiVar29 = (int *******)FUN_0c689664(8);
                if (pppppppiRam2013da18 != (int *******)0x0) {
                  pppppppiVar27 = (int *******)0x2;
                  pppppppiVar19 = pppppppiRam2013da18;
                  pppppppiRam2013da18 = pppppppiVar29;
                  goto LAB_0c95d46a;
                }
                pppppppiRam2013da18 = pppppppiVar29;
                *pppppppiVar29 = (int ******)0x0;
                pppppppiVar27 = (int *******)0x2;
                pppppppiRam2013da1c = (int *******)0x2;
LAB_0c95d488:
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)pppppppiRam2013da18 + iVar5) = 0;
                  pppppppiVar29 = pppppppiRam2013da20;
                  iVar5 = iVar5 + 4;
                } while ((int)pppppppiVar27 * 4 != iVar5);
                if (pppppppiRam2013da20 != (int *******)0x0) {
                  uVar28 = (int)pppppppiVar27 - 1;
                  pppppppiVar19 = (int *******)pppppppiRam2013da20[1];
                  if ((uVar28 & (uint)pppppppiVar27) != 0) {
                    if (pppppppiVar27 <= pppppppiVar19) {
                      pppppppiVar19 =
                           (int *******)
                           ((int)pppppppiVar19 -
                           (int)pppppppiVar27 * ((uint)pppppppiVar19 / (uint)pppppppiVar27));
                    }
                    pppppppiRam2013da18[(int)pppppppiVar19] = (int ******)0x2013da20;
                    pppppppiVar13 = (int *******)*pppppppiVar29;
joined_r0x0c95d4c6:
                    if (pppppppiVar13 != (int *******)0x0) {
                      do {
                        pppppppiVar25 = pppppppiVar13;
                        pppppppiVar26 = (int *******)pppppppiVar25[1];
                        if (pppppppiVar27 <= pppppppiVar26) {
                          pppppppiVar26 =
                               (int *******)
                               ((int)pppppppiVar26 -
                               (int)pppppppiVar27 * ((uint)pppppppiVar26 / (uint)pppppppiVar27));
                        }
                        if (pppppppiVar26 != pppppppiVar19) {
                          if (pppppppiRam2013da18[(int)pppppppiVar26] != (int ******)0x0)
                          goto code_r0x0c95d4d8;
                          pppppppiRam2013da18[(int)pppppppiVar26] = (int ******)pppppppiVar29;
                        }
                        pppppppiVar13 = (int *******)*pppppppiVar25;
                        pppppppiVar29 = pppppppiVar25;
                        pppppppiVar19 = pppppppiVar26;
                        if ((int *******)*pppppppiVar25 == (int *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d518;
                  }
LAB_0c95dd3a:
                  pppppppiVar29 = pppppppiRam2013da20;
                  pppppppiRam2013da18[(uint)pppppppiVar19 & uVar28] = (int ******)0x2013da20;
                  uVar17 = (uint)pppppppiVar19 & uVar28;
                  pppppppiVar19 = (int *******)*pppppppiVar29;
                  while (pppppppiVar13 = pppppppiVar19, pppppppiVar13 != (int *******)0x0) {
                    uVar30 = (uint)pppppppiVar13[1] & uVar28;
                    if (uVar30 != uVar17) {
                      if (pppppppiRam2013da18[uVar30] == (int ******)0x0) {
                        pppppppiRam2013da18[uVar30] = (int ******)pppppppiVar29;
                      }
                      else {
                        *pppppppiVar29 = *pppppppiVar13;
                        *pppppppiVar13 = (int ******)*pppppppiRam2013da18[uVar30];
                        *pppppppiRam2013da18[uVar30] = (int *****)pppppppiVar13;
                        pppppppiVar13 = pppppppiVar29;
                        uVar30 = uVar17;
                      }
                    }
                    uVar17 = uVar30;
                    pppppppiVar29 = pppppppiVar13;
                    pppppppiVar19 = (int *******)*pppppppiVar13;
                  }
                }
              }
              else {
                pppppppiVar19 = (int *******)((int)pppppppiVar27 + -1);
                if (((uint)pppppppiVar19 & (uint)pppppppiVar27) != 0) {
                  pppppppiVar27 = (int *******)FUN_0c14b6ec(pppppppiVar27);
                }
                if (pppppppiRam2013da1c < pppppppiVar27) {
                  cVar41 = SBORROW4((int)pppppppiVar27,0x40000000);
                  cVar40 = (int)(pppppppiVar27 + -0x10000000) < 0;
                  pppppppiVar13 = pppppppiRam2013da1c;
                  if ((int *******)0x3fffffff < pppppppiVar27) goto LAB_0c95e8d0;
                  pppppppiVar29 = (int *******)FUN_0c689664((int)pppppppiVar27 << 2);
                  bVar39 = pppppppiRam2013da18 != (int *******)0x0;
                  pppppppiVar19 = pppppppiRam2013da18;
                  pppppppiRam2013da18 = pppppppiVar29;
                  if (bVar39) {
LAB_0c95d46a:
                    FUN_0c688864(pppppppiVar19,(int)pppppppiRam2013da1c << 2);
                  }
                  pppppppiRam2013da1c = pppppppiVar27;
                  *pppppppiRam2013da18 = (int ******)0x0;
                  if (pppppppiVar27 != (int *******)0x1) goto LAB_0c95d488;
                  if (pppppppiRam2013da20 != (int *******)0x0) {
                    uVar28 = 0;
                    pppppppiVar19 = (int *******)pppppppiRam2013da20[1];
                    goto LAB_0c95dd3a;
                  }
                }
                else {
LAB_0c95d832:
                  pppppppiVar19 = pppppppiVar27;
                  pppppppiVar13 = pppppppiRam2013da1c;
                  if (pppppppiVar19 < pppppppiRam2013da1c) {
                    fVar42 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                    pppppppiVar29 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
                    if ((pppppppiRam2013da1c < (int *******)0x3) ||
                       (((int)pppppppiRam2013da1c - 1U & (uint)pppppppiRam2013da1c) != 0)) {
                      pppppppiVar29 = (int *******)FUN_0c14b6ec();
                      if (pppppppiVar19 < pppppppiVar29) {
LAB_0c95d960:
                        pppppppiVar19 = pppppppiVar29;
                        if (pppppppiVar13 <= pppppppiVar29) goto LAB_0c95d518;
                      }
                      else {
LAB_0c95de86:
                        pppppppiVar29 = pppppppiRam2013da18;
                        if (pppppppiVar19 == (int *******)0x0) {
                          if (pppppppiRam2013da18 == (int *******)0x0) {
                            pppppppiVar27 = (int *******)0x0;
                            pppppppiRam2013da18 = pppppppiVar19;
                          }
                          else {
                            pppppppiRam2013da18 = pppppppiVar19;
                            FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da1c << 2);
                            pppppppiVar27 = pppppppiRam2013da18;
                          }
                          pppppppiVar13 = (int *******)0x0;
                          pppppppiVar29 = (int *******)((int)pppppppiVar16 << 2);
                          pppppppiRam2013da1c = pppppppiVar19;
                          goto LAB_0c95d3aa;
                        }
                      }
LAB_0c95d878:
                      cVar41 = SBORROW4((int)pppppppiVar19,0x40000000);
                      cVar40 = (int)(pppppppiVar19 + -0x10000000) < 0;
                      if ((int *******)0x3fffffff < pppppppiVar19) goto LAB_0c95e8d0;
                    }
                    else {
                      if ((int *******)0x1 < pppppppiVar29) {
                        pppppppiVar29 =
                             (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar29 + -1) & 0xff));
                        if (pppppppiVar19 < pppppppiVar29) goto LAB_0c95d960;
                        goto LAB_0c95d878;
                      }
                      if (pppppppiVar29 <= pppppppiVar19) goto LAB_0c95de86;
                      pppppppiVar19 = (int *******)0x1;
                    }
                    pppppppiStack_138 = pppppppiVar19;
                    pppppppiVar13 = (int *******)FUN_0c689664((int)pppppppiVar19 * 4);
                    pppppppiVar29 = pppppppiRam2013da18;
                    bVar39 = pppppppiRam2013da18 != (int *******)0x0;
                    pppppppiRam2013da18 = pppppppiVar13;
                    if (bVar39) {
                      FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da1c << 2);
                    }
                    uVar28 = 0;
                    pppppppiRam2013da1c = pppppppiStack_138;
                    *pppppppiRam2013da18 = (int ******)0x0;
                    if (pppppppiStack_138 == (int *******)0x1) {
                      if (pppppppiRam2013da20 != (int *******)0x0) {
                        pppppppiVar29 = (int *******)pppppppiRam2013da20[1];
                        goto LAB_0c95e6ce;
                      }
                    }
                    else {
                      iVar5 = 4;
                      do {
                        *(undefined4 *)((int)pppppppiRam2013da18 + iVar5) = 0;
                        pppppppiVar13 = pppppppiRam2013da20;
                        iVar5 = iVar5 + 4;
                      } while ((int)pppppppiVar19 * 4 - iVar5 != 0);
                      if (pppppppiRam2013da20 != (int *******)0x0) {
                        uVar28 = (int)pppppppiStack_138 - 1;
                        pppppppiVar29 = (int *******)pppppppiRam2013da20[1];
                        if ((uVar28 & (uint)pppppppiStack_138) != 0) {
                          if (pppppppiStack_138 <= pppppppiVar29) {
                            pppppppiVar29 =
                                 (int *******)
                                 ((int)pppppppiVar29 -
                                 (int)pppppppiStack_138 *
                                 ((uint)pppppppiVar29 / (uint)pppppppiStack_138));
                          }
                          pppppppiRam2013da18[(int)pppppppiVar29] = (int ******)0x2013da20;
                          pppppppiVar19 = (int *******)*pppppppiVar13;
joined_r0x0c95d8fc:
                          if (pppppppiVar19 != (int *******)0x0) {
                            do {
                              pppppppiVar27 = pppppppiVar19;
                              pppppppiVar25 = (int *******)pppppppiVar27[1];
                              if (pppppppiStack_138 <= pppppppiVar25) {
                                pppppppiVar25 =
                                     (int *******)
                                     ((int)pppppppiVar25 -
                                     (int)pppppppiStack_138 *
                                     ((uint)pppppppiVar25 / (uint)pppppppiStack_138));
                              }
                              if (pppppppiVar25 != pppppppiVar29) {
                                if (pppppppiRam2013da18[(int)pppppppiVar25] != (int ******)0x0)
                                goto code_r0x0c95d914;
                                pppppppiRam2013da18[(int)pppppppiVar25] = (int ******)pppppppiVar13;
                              }
                              pppppppiVar19 = (int *******)*pppppppiVar27;
                              pppppppiVar13 = pppppppiVar27;
                              pppppppiVar29 = pppppppiVar25;
                              if ((int *******)*pppppppiVar27 == (int *******)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c95d518;
                        }
LAB_0c95e6ce:
                        pppppppiVar19 = pppppppiRam2013da20;
                        pppppppiRam2013da18[(uint)pppppppiVar29 & uVar28] = (int ******)0x2013da20;
                        uVar17 = (uint)pppppppiVar29 & uVar28;
                        pppppppiVar29 = (int *******)*pppppppiVar19;
                        while (pppppppiVar13 = pppppppiVar29, pppppppiVar13 != (int *******)0x0) {
                          uVar30 = (uint)pppppppiVar13[1] & uVar28;
                          if (uVar30 != uVar17) {
                            if (pppppppiRam2013da18[uVar30] == (int ******)0x0) {
                              pppppppiRam2013da18[uVar30] = (int ******)pppppppiVar19;
                            }
                            else {
                              *pppppppiVar19 = *pppppppiVar13;
                              *pppppppiVar13 = (int ******)*pppppppiRam2013da18[uVar30];
                              *pppppppiRam2013da18[uVar30] = (int *****)pppppppiVar13;
                              pppppppiVar13 = pppppppiVar19;
                              uVar30 = uVar17;
                            }
                          }
                          uVar17 = uVar30;
                          pppppppiVar19 = pppppppiVar13;
                          pppppppiVar29 = (int *******)*pppppppiVar13;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c95d518:
              pppppppiVar13 = pppppppiRam2013da1c;
              pppppppiVar27 = pppppppiRam2013da18;
              if (((int)pppppppiRam2013da1c - 1U & (uint)pppppppiRam2013da1c) == 0) {
                pppppppiVar16 = (int *******)((uint)pppppppiVar16 & (int)pppppppiRam2013da1c - 1U);
LAB_0c95d6cc:
                pppppppiVar29 = (int *******)((int)pppppppiVar16 << 2);
                goto LAB_0c95d3aa;
              }
              if (pppppppiVar16 < pppppppiRam2013da1c) goto LAB_0c95d6cc;
              iVar5 = (int)pppppppiVar16 -
                      (int)pppppppiRam2013da1c * ((uint)pppppppiVar16 / (uint)pppppppiRam2013da1c);
              pppppppiVar29 = (int *******)(iVar5 * 4);
              ppppppiVar24 = pppppppiRam2013da18[iVar5];
              if (ppppppiVar24 != (int ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
              pppppppiVar16 = pppppppiVar45;
              *pppppppiVar45 = (int ******)pppppppiRam2013da20;
              pppppppiRam2013da20 = pppppppiVar16;
              *(undefined4 *)((int)pppppppiVar27 + (int)pppppppiVar29) = 0x2013da20;
              if (*pppppppiVar45 != (int ******)0x0) {
                pppppppiVar29 = (int *******)(*pppppppiVar45)[1];
                if (((uint)pppppppiVar13 & (int)pppppppiVar13 - 1U) == 0) {
                  pppppppiVar29 = (int *******)((uint)pppppppiVar29 & (int)pppppppiVar13 - 1U);
                }
                else if (pppppppiVar13 <= pppppppiVar29) {
                  pppppppiVar29 =
                       (int *******)
                       ((int)pppppppiVar29 -
                       (int)pppppppiVar13 * ((uint)pppppppiVar29 / (uint)pppppppiVar13));
                }
                pppppppiRam2013da18[(int)pppppppiVar29] = (int ******)pppppppiVar45;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
            if (pppppppiVar33 != pppppppiStack_134) goto LAB_0c95d324;
            goto LAB_0c95d10c;
          }
          do {
            pppppppiRam2013da18[(int)pppppppiVar29] = (int ******)0x0;
            pppppppiVar13 = pppppppiRam2013da20;
            pppppppiVar29 = (int *******)((int)pppppppiVar29 + 1);
          } while (pppppppiVar33 != pppppppiVar29);
          pppppppiRam2013da20 = (int *******)0x0;
          uRam2013da24 = 0;
          if (pppppppiVar13 == (int *******)0x0) goto LAB_0c95d2bc;
          pppppppiVar13[2] = (int ******)0xc0;
          pppppppiVar13[3] = (int ******)&UNK_0ca1b489;
          pppppppiVar13[4] = (int ******)&UNK_0ca1b365;
          FUN_0c15daf8(pppppppiVar13 + 5,auStack_d8);
          *(undefined1 *)(pppppppiVar13 + 8) = uStack_cc;
          pppppppiVar33 = (int *******)pppppppiVar13[2];
          ppppppiVar24 = *pppppppiVar13;
          pppppppiVar13[1] = (int ******)pppppppiVar33;
          if (pppppppiRam2013da1c != (int *******)0x0) {
            uVar17 = (int)pppppppiRam2013da1c - 1;
            uVar28 = (uint)pppppppiRam2013da1c & uVar17;
            if (uVar28 == 0) {
              pppppppiVar29 = (int *******)((uint)pppppppiVar33 & uVar17);
            }
            else {
              pppppppiVar29 = pppppppiVar33;
              if (pppppppiRam2013da1c <= pppppppiVar33) {
                pppppppiVar29 =
                     (int *******)
                     ((int)pppppppiVar33 -
                     (int)pppppppiRam2013da1c * ((uint)pppppppiVar33 / (uint)pppppppiRam2013da1c));
              }
            }
            if ((pppppppiRam2013da18[(int)pppppppiVar29] == (int ******)0x0) ||
               (pppppiVar8 = *pppppppiRam2013da18[(int)pppppppiVar29], pppppiVar8 == (int *****)0x0)
               ) {
              fVar43 = (float)(uRam2013da24 + 1);
              fVar42 = (float)pppppppiRam2013da1c * fRam2013da28;
              if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
              goto LAB_0c95dae0;
LAB_0c95da8c:
              pppppppiVar19 = pppppppiRam2013da1c;
              pppppppiVar29 = pppppppiRam2013da18;
              if (uVar28 == 0) goto LAB_0c95db8a;
              if (pppppppiRam2013da1c <= pppppppiVar33) {
                pppppppiVar33 =
                     (int *******)
                     ((int)pppppppiVar33 -
                     (int)pppppppiRam2013da1c * ((uint)pppppppiVar33 / (uint)pppppppiRam2013da1c));
              }
              ppppppiVar4 = pppppppiRam2013da18[(int)pppppppiVar33];
              if (ppppppiVar4 == (int ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
              *pppppppiVar13 = (int ******)*ppppppiVar4;
              *ppppppiVar4 = (int *****)pppppppiVar13;
            }
            else {
              if (uVar28 == 0) {
                do {
                  while (pppppppiVar33 != (int *******)pppppiVar8[1]) {
                    if ((pppppppiVar29 != (int *******)(uVar17 & (uint)pppppiVar8[1])) ||
                       (pppppiVar8 = (int *****)*pppppiVar8, pppppiVar8 == (int *****)0x0))
                    goto LAB_0c95dc04;
                  }
                  if ((int ******)pppppiVar8[2] == pppppppiVar13[2]) goto LAB_0c95d0ce;
                  pppppiVar8 = (int *****)*pppppiVar8;
                } while (pppppiVar8 != (int *****)0x0);
              }
              else {
                do {
                  pppppppiVar16 = (int *******)pppppiVar8[1];
                  if (pppppppiVar33 == pppppppiVar16) {
                    if (pppppppiVar13[2] == (int ******)pppppiVar8[2]) goto LAB_0c95d0ce;
                  }
                  else {
                    if (pppppppiRam2013da1c <= pppppppiVar16) {
                      pppppppiVar16 =
                           (int *******)
                           ((int)pppppppiVar16 -
                           (int)pppppppiRam2013da1c *
                           ((uint)pppppppiVar16 / (uint)pppppppiRam2013da1c));
                    }
                    if (pppppppiVar29 != pppppppiVar16) break;
                  }
                  pppppiVar8 = (int *****)*pppppiVar8;
                } while (pppppiVar8 != (int *****)0x0);
              }
LAB_0c95dc04:
              fVar43 = (float)(uRam2013da24 + 1);
              fVar42 = (float)pppppppiRam2013da1c * fRam2013da28;
              if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
                uVar28 = (uint)pppppppiRam2013da1c & uVar17;
                goto LAB_0c95da8c;
              }
LAB_0c95dae0:
              pppppppiVar33 = (int *******)((int)pppppppiRam2013da1c * 2);
              if (pppppppiRam2013da1c < (int *******)0x3) {
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013da28,0x20,1,0);
                pppppppiVar16 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (pppppppiVar16 < (int *******)((int)pppppppiVar33 + 1)) {
                  pppppppiVar16 = (int *******)((int)pppppppiVar33 + 1);
                }
                pppppppiVar19 = (int *******)((int)pppppppiVar16 + -1);
                if (((uint)pppppppiVar19 & (uint)pppppppiVar16) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                pppppppiVar16 = (int *******)FUN_0c14b6ec(pppppppiVar16);
LAB_0c95db20:
                if (pppppppiRam2013da1c < pppppppiVar16) goto LAB_0c95d9bc;
                if (pppppppiVar16 < pppppppiRam2013da1c) goto LAB_0c95db28;
                goto LAB_0c95da7e;
              }
              fVar42 = (float)FPRoundInt(fVar43 / fRam2013da28,0x20,1,0);
              pppppppiVar19 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
              if (uVar28 != 0) {
                pppppppiVar33 = (int *******)((int)pppppppiVar33 + 1);
              }
              pppppppiVar16 = pppppppiVar33;
              if (pppppppiVar33 < pppppppiVar19) {
                pppppppiVar16 = pppppppiVar19;
              }
              if (pppppppiVar16 != (int *******)0x1) {
                pppppppiVar19 = (int *******)((int)pppppppiVar16 + -1);
                if (((uint)pppppppiVar19 & (uint)pppppppiVar16) != 0) goto LAB_0c95db14;
                goto LAB_0c95db20;
              }
              pppppppiVar16 = (int *******)0x2;
LAB_0c95db28:
              pppppppiVar29 = pppppppiRam2013da1c;
              fVar42 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              pppppppiVar45 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
              pppppppiVar33 = pppppppiVar16;
              if (((int *******)0x2 < pppppppiRam2013da1c) &&
                 (pppppppiVar19 = (int *******)((int)pppppppiRam2013da1c + -1),
                 ((uint)pppppppiVar19 & (uint)pppppppiRam2013da1c) == 0)) {
                if ((int *******)0x1 < pppppppiVar45) {
                  pppppppiVar19 = (int *******)(0x20 - LZCOUNT((int)pppppppiVar45 + -1));
                  pppppppiVar45 = (int *******)(1 << ((uint)pppppppiVar19 & 0xff));
                  if (pppppppiVar16 < pppppppiVar45) goto LAB_0c95dfb6;
                  goto LAB_0c95dfbc;
                }
                if (pppppppiVar45 <= pppppppiVar16) goto LAB_0c95db58;
                pppppppiVar33 = (int *******)0x1;
LAB_0c95dfc4:
                pppppppiVar16 = (int *******)FUN_0c689664((int)pppppppiVar33 * 4);
                pppppppiVar29 = pppppppiRam2013da18;
                bVar39 = pppppppiRam2013da18 != (int *******)0x0;
                pppppppiRam2013da18 = pppppppiVar16;
                if (bVar39) {
                  FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da1c << 2);
                }
                uVar28 = 0;
                pppppppiRam2013da1c = pppppppiVar33;
                *pppppppiRam2013da18 = (int ******)0x0;
                if (pppppppiVar33 == (int *******)0x1) {
                  if (pppppppiRam2013da20 != (int *******)0x0) {
                    pppppppiVar29 = (int *******)pppppppiRam2013da20[1];
LAB_0c95e82a:
                    pppppppiVar33 = pppppppiRam2013da20;
                    pppppppiRam2013da18[(uint)pppppppiVar29 & uVar28] = (int ******)0x2013da20;
                    uVar17 = (uint)pppppppiVar29 & uVar28;
                    pppppppiVar29 = (int *******)*pppppppiVar33;
                    while (pppppppiVar16 = pppppppiVar29, pppppppiVar16 != (int *******)0x0) {
                      uVar30 = (uint)pppppppiVar16[1] & uVar28;
                      if (uVar30 != uVar17) {
                        if (pppppppiRam2013da18[uVar30] == (int ******)0x0) {
                          pppppppiRam2013da18[uVar30] = (int ******)pppppppiVar33;
                        }
                        else {
                          *pppppppiVar33 = *pppppppiVar16;
                          *pppppppiVar16 = (int ******)*pppppppiRam2013da18[uVar30];
                          *pppppppiRam2013da18[uVar30] = (int *****)pppppppiVar16;
                          pppppppiVar16 = pppppppiVar33;
                          uVar30 = uVar17;
                        }
                      }
                      uVar17 = uVar30;
                      pppppppiVar33 = pppppppiVar16;
                      pppppppiVar29 = (int *******)*pppppppiVar16;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppiRam2013da18 + iVar5) = 0;
                    pppppppiVar16 = pppppppiRam2013da20;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppiVar33 * 4 != iVar5);
                  if (pppppppiRam2013da20 != (int *******)0x0) {
                    uVar28 = (int)pppppppiVar33 - 1;
                    pppppppiVar29 = (int *******)pppppppiRam2013da20[1];
                    if ((uVar28 & (uint)pppppppiVar33) == 0) goto LAB_0c95e82a;
                    if (pppppppiVar33 <= pppppppiVar29) {
                      pppppppiVar29 =
                           (int *******)
                           ((int)pppppppiVar29 -
                           (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33));
                    }
                    pppppppiRam2013da18[(int)pppppppiVar29] = (int ******)0x2013da20;
                    pppppppiVar19 = (int *******)*pppppppiVar16;
                    while (pppppppiVar45 = pppppppiVar19, pppppppiVar45 != (int *******)0x0) {
                      pppppppiVar27 = (int *******)pppppppiVar45[1];
                      if (pppppppiVar33 <= pppppppiVar27) {
                        pppppppiVar27 =
                             (int *******)
                             ((int)pppppppiVar27 -
                             (int)pppppppiVar33 * ((uint)pppppppiVar27 / (uint)pppppppiVar33));
                      }
                      if (pppppppiVar27 != pppppppiVar29) {
                        if (pppppppiRam2013da18[(int)pppppppiVar27] == (int ******)0x0) {
                          pppppppiRam2013da18[(int)pppppppiVar27] = (int ******)pppppppiVar16;
                        }
                        else {
                          *pppppppiVar16 = *pppppppiVar45;
                          *pppppppiVar45 = (int ******)*pppppppiRam2013da18[(int)pppppppiVar27];
                          *pppppppiRam2013da18[(int)pppppppiVar27] = (int *****)pppppppiVar45;
                          pppppppiVar45 = pppppppiVar16;
                          pppppppiVar27 = pppppppiVar29;
                        }
                      }
                      pppppppiVar29 = pppppppiVar27;
                      pppppppiVar16 = pppppppiVar45;
                      pppppppiVar19 = (int *******)*pppppppiVar45;
                    }
                  }
                }
LAB_0c95da7e:
                uVar17 = (int)pppppppiRam2013da1c - 1;
                pppppppiVar33 = (int *******)pppppppiVar13[1];
                uVar28 = (uint)pppppppiRam2013da1c & uVar17;
                goto LAB_0c95da8c;
              }
              pppppppiVar45 = (int *******)FUN_0c14b6ec();
              if (pppppppiVar16 < pppppppiVar45) {
LAB_0c95dfb6:
                pppppppiVar33 = pppppppiVar45;
                if (pppppppiVar29 <= pppppppiVar45) goto LAB_0c95da7e;
LAB_0c95dfbc:
                cVar41 = SBORROW4((int)pppppppiVar33,0x40000000);
                cVar40 = (int)(pppppppiVar33 + -0x10000000) < 0;
                if ((int *******)0x3fffffff < pppppppiVar33) goto LAB_0c95e8d0;
                goto LAB_0c95dfc4;
              }
LAB_0c95db58:
              pppppppiVar29 = pppppppiRam2013da18;
              if (pppppppiVar16 != (int *******)0x0) goto LAB_0c95dfbc;
              bVar39 = pppppppiRam2013da18 != (int *******)0x0;
              pppppppiRam2013da18 = pppppppiVar16;
              if (bVar39) {
                FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da1c << 2);
                pppppppiVar29 = pppppppiRam2013da18;
              }
              pppppppiVar19 = (int *******)0x0;
              uVar17 = 0xffffffff;
              pppppppiVar33 = (int *******)pppppppiVar13[1];
              pppppppiRam2013da1c = pppppppiVar16;
LAB_0c95db8a:
              pppppppiVar33 = (int *******)((uint)pppppppiVar33 & uVar17);
              ppppppiVar4 = pppppppiVar29[(int)pppppppiVar33];
              uVar28 = 0;
              if (ppppppiVar4 != (int ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
              *pppppppiVar13 = (int ******)pppppppiRam2013da20;
              pppppppiRam2013da20 = pppppppiVar13;
              pppppppiRam2013da18[(int)pppppppiVar33] = (int ******)0x2013da20;
              if (*pppppppiVar13 != (int ******)0x0) {
                pppppppiVar33 = (int *******)(*pppppppiVar13)[1];
                if (uVar28 == 0) {
                  pppppppiVar33 = (int *******)((uint)pppppppiVar33 & uVar17);
                }
                else if (pppppppiVar19 <= pppppppiVar33) {
                  pppppppiVar33 =
                       (int *******)
                       ((int)pppppppiVar33 -
                       (int)pppppppiVar19 * ((uint)pppppppiVar33 / (uint)pppppppiVar19));
                }
                pppppppiRam2013da18[(int)pppppppiVar33] = (int ******)pppppppiVar13;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
            if (ppppppiVar24 != (int ******)0x0) {
              bVar1 = *(byte *)(ppppppiVar24 + 5);
              ppppppiVar4 = (int ******)*ppppppiVar24;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppppppiVar24[7],(uint)ppppppiVar24[5] & 0xfffffffe);
                  FUN_0c688864(ppppppiVar24,0x24);
                }
                else {
                  FUN_0c688864(ppppppiVar24,0x24);
                }
                if (ppppppiVar4 == (int ******)0x0) break;
                bVar1 = *(byte *)(ppppppiVar4 + 5);
                ppppppiVar24 = ppppppiVar4;
                ppppppiVar4 = (int ******)*ppppppiVar4;
              }
            }
LAB_0c95d10c:
            if ((int)(auStack_d8[0] << 0x1f) < 0) {
              FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
            }
            ppppppiVar24 = ppppppiRam2013da14;
            pppppppiVar33 = pppppppiRam2013da10;
            pppppppiVar19 = (int *******)((uint)ppppppiRam2013da0c & 0xff);
            pppppppiVar13 = (int *******)0x2013da0c;
            if ((int)pppppppiVar19 << 0x1f < 0) {
              if (pppppppiRam2013da10 < (int *******)0xb) {
                auStack_c8[0] = (char)((int)pppppppiRam2013da10 << 1);
                ppppppiVar4 = (int ******)(auStack_c8 + 1);
              }
              else {
                cVar41 = SCARRY4((int)pppppppiRam2013da10,0x11);
                cVar40 = (int)pppppppiRam2013da10 + 0x11 < 0;
                pppppppiVar16 = pppppppiRam2013da10;
                if ((int *******)0xffffffef < pppppppiRam2013da10) goto LAB_0c95e8d0;
                pppppppiVar29 = pppppppiRam2013da10 + 4;
                ppppppiVar4 = (int ******)FUN_0c689664((uint)pppppppiVar29 & 0xfffffff0);
                auStack_c8 = (undefined1  [4])((uint)pppppppiVar29 & 0xfffffff0 | 1);
                pppppppiStack_c4 = pppppppiVar33;
                ppppppiStack_c0 = ppppppiVar4;
              }
              func_0x0ca00680(ppppppiVar4,ppppppiVar24,(int)pppppppiVar33 + 1);
            }
            else {
              auStack_c8 = (undefined1  [4])ppppppiRam2013da0c;
              pppppppiStack_c4 = pppppppiRam2013da10;
              ppppppiStack_c0 = ppppppiRam2013da14;
            }
            pppppppiStack_134 = (int *******)auStack_c8;
            uVar3 = FUN_0c8cb898();
            FUN_0c95b658(pppppppiStack_134,0x2013da2c,uVar3);
            if ((int)auStack_c8 << 0x1f < 0) {
              FUN_0c688864(ppppppiStack_c0,(uint)auStack_c8 & 0xfffffffe);
            }
            ppppppiVar24 = ppppppiRam2013da14;
            pppppppiVar33 = pppppppiRam2013da10;
            pppppppiVar19 = (int *******)((uint)ppppppiRam2013da0c & 0xff);
            if (-1 < (int)pppppppiVar19 << 0x1f) {
              *pppppppiStack_134 = ppppppiRam2013da0c;
              pppppppiStack_134[1] = (int ******)pppppppiRam2013da10;
              pppppppiStack_134[2] = ppppppiRam2013da14;
              goto LAB_0c95d158;
            }
            if (pppppppiRam2013da10 < (int *******)0xb) {
              auStack_c8[0] = (char)((int)pppppppiRam2013da10 << 1);
              ppppppiVar4 = (int ******)(auStack_c8 + 1);
            }
            else {
              cVar41 = SCARRY4((int)pppppppiRam2013da10,0x11);
              cVar40 = (int)pppppppiRam2013da10 + 0x11 < 0;
              pppppppiVar16 = pppppppiRam2013da10;
              if ((int *******)0xffffffef < pppppppiRam2013da10) goto LAB_0c95e8d0;
              pppppppiVar29 = pppppppiRam2013da10 + 4;
              ppppppiVar4 = (int ******)FUN_0c689664((uint)pppppppiVar29 & 0xfffffff0);
              auStack_c8 = (undefined1  [4])((uint)pppppppiVar29 & 0xfffffff0 | 1);
              pppppppiStack_c4 = pppppppiVar33;
              ppppppiStack_c0 = ppppppiVar4;
            }
            func_0x0ca00680(ppppppiVar4,ppppppiVar24,(int)pppppppiVar33 + 1);
LAB_0c95d158:
            uVar3 = FUN_0c8cb898();
            FUN_0c95c21c(pppppppiStack_134,0x2013da18,uVar3);
            if ((int)auStack_c8 << 0x1f < 0) {
              FUN_0c688864(ppppppiStack_c0,(uint)auStack_c8 & 0xfffffffe);
              return;
            }
            return;
          }
          fVar42 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
          pppppppiVar16 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if (pppppppiVar16 < (int *******)0x2) {
            pppppppiVar33 = (int *******)FUN_0c689664(8);
            if (pppppppiRam2013da18 != (int *******)0x0) {
              pppppppiVar16 = (int *******)0x2;
              pppppppiVar29 = pppppppiRam2013da18;
              pppppppiRam2013da18 = pppppppiVar33;
LAB_0c95d9d6:
              FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da1c << 2);
              goto LAB_0c95d9e4;
            }
            pppppppiVar16 = (int *******)0x2;
            pppppppiRam2013da18 = pppppppiVar33;
            *pppppppiVar33 = (int ******)0x0;
            pppppppiRam2013da1c = (int *******)0x2;
LAB_0c95d9f2:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)pppppppiRam2013da18 + iVar5) = 0;
              pppppppiVar33 = pppppppiRam2013da20;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)pppppppiVar16 * 4);
            if (pppppppiRam2013da20 != (int *******)0x0) {
              uVar28 = (int)pppppppiVar16 - 1;
              pppppppiVar29 = (int *******)pppppppiRam2013da20[1];
              if ((uVar28 & (uint)pppppppiVar16) != 0) {
                if (pppppppiVar16 <= pppppppiVar29) {
                  pppppppiVar29 =
                       (int *******)
                       ((int)pppppppiVar29 -
                       (int)pppppppiVar16 * ((uint)pppppppiVar29 / (uint)pppppppiVar16));
                }
                pppppppiRam2013da18[(int)pppppppiVar29] = (int ******)0x2013da20;
                pppppppiVar19 = (int *******)*pppppppiVar33;
joined_r0x0c95da2c:
                if (pppppppiVar19 != (int *******)0x0) {
                  do {
                    pppppppiVar45 = pppppppiVar19;
                    pppppppiVar27 = (int *******)pppppppiVar45[1];
                    if (pppppppiVar16 <= pppppppiVar27) {
                      pppppppiVar27 =
                           (int *******)
                           ((int)pppppppiVar27 -
                           (int)pppppppiVar16 * ((uint)pppppppiVar27 / (uint)pppppppiVar16));
                    }
                    if (pppppppiVar27 != pppppppiVar29) {
                      if (pppppppiRam2013da18[(int)pppppppiVar27] != (int ******)0x0)
                      goto code_r0x0c95da3e;
                      pppppppiRam2013da18[(int)pppppppiVar27] = (int ******)pppppppiVar33;
                    }
                    pppppppiVar19 = (int *******)*pppppppiVar45;
                    pppppppiVar33 = pppppppiVar45;
                    pppppppiVar29 = pppppppiVar27;
                    if ((int *******)*pppppppiVar45 == (int *******)0x0) break;
                  } while( true );
                }
                goto LAB_0c95da7e;
              }
LAB_0c95def8:
              pppppppiVar33 = pppppppiRam2013da20;
              pppppppiRam2013da18[(uint)pppppppiVar29 & uVar28] = (int ******)0x2013da20;
              uVar17 = (uint)pppppppiVar29 & uVar28;
              pppppppiVar29 = (int *******)*pppppppiVar33;
              while (pppppppiVar16 = pppppppiVar29, pppppppiVar16 != (int *******)0x0) {
                uVar30 = (uint)pppppppiVar16[1] & uVar28;
                if (uVar30 != uVar17) {
                  if (pppppppiRam2013da18[uVar30] == (int ******)0x0) {
                    pppppppiRam2013da18[uVar30] = (int ******)pppppppiVar33;
                  }
                  else {
                    *pppppppiVar33 = *pppppppiVar16;
                    *pppppppiVar16 = (int ******)*pppppppiRam2013da18[uVar30];
                    *pppppppiRam2013da18[uVar30] = (int *****)pppppppiVar16;
                    pppppppiVar16 = pppppppiVar33;
                    uVar30 = uVar17;
                  }
                }
                uVar17 = uVar30;
                pppppppiVar33 = pppppppiVar16;
                pppppppiVar29 = (int *******)*pppppppiVar16;
              }
            }
            goto LAB_0c95da7e;
          }
          if (pppppppiVar16 == (int *******)0x0) {
            pppppppiVar16 = (int *******)0x1;
          }
          pppppppiVar19 = (int *******)((int)pppppppiVar16 + -1);
          if (((uint)pppppppiVar19 & (uint)pppppppiVar16) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
          cVar41 = SBORROW4((int)pppppppiVar16,0x40000000);
          cVar40 = (int)(pppppppiVar16 + -0x10000000) < 0;
          if (pppppppiVar16 < (int *******)0x40000000) {
            pppppppiVar33 = (int *******)FUN_0c689664((int)pppppppiVar16 << 2);
            bVar39 = pppppppiRam2013da18 != (int *******)0x0;
            pppppppiVar29 = pppppppiRam2013da18;
            pppppppiRam2013da18 = pppppppiVar33;
            if (bVar39) goto LAB_0c95d9d6;
LAB_0c95d9e4:
            uVar28 = 0;
            pppppppiRam2013da1c = pppppppiVar16;
            *pppppppiRam2013da18 = (int ******)0x0;
            if (pppppppiVar16 != (int *******)0x1) goto LAB_0c95d9f2;
            if (pppppppiRam2013da20 == (int *******)0x0) goto LAB_0c95da7e;
            pppppppiVar29 = (int *******)pppppppiRam2013da20[1];
            goto LAB_0c95def8;
          }
LAB_0c95e8d0:
          uVar3 = 0xc95e8d5;
          heapcheck();
          iVar5 = iRam0000001f;
          piVar9 = piRam0000001b;
          pppppppiVar29 = pppppppiRam00000017;
          pppppppiVar33 = pppppppiRam00000013;
          puVar38 = auStack_148;
          if (cVar40 != cVar41) {
            puVar37 = auStack_148;
            if (cVar41 != '\0') {
              uStack_14c = uVar3;
              puStack_150 = auStack_148;
              pppppppiStack_154 = pppppppiVar16;
              pppppppiStack_158 = pppppppiVar13;
              puVar38 = auStack_170;
              puVar37 = auStack_170;
              uStack_15c = uRam00000023;
              uRam00000023 = 0x3f800000;
              pppppppiRam00000013 = (int *******)0x0;
              iRam0000001f = 0;
              pppppppiStack_16c = pppppppiVar33;
              pppppppiStack_168 = pppppppiRam00000017;
              pppppppiRam00000017 = (int *******)0x0;
              piStack_164 = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_160 = iVar5;
              if (iVar5 == 0) goto LAB_0c95e942;
              pppppppiVar19 = (int *******)piVar9[1];
              pppppppiVar16 = pppppppiVar33;
              if (((uint)pppppppiVar29 & (int)pppppppiVar29 - 1U) == 0) {
                pppppppiVar19 = (int *******)((uint)pppppppiVar19 & (int)pppppppiVar29 - 1U);
              }
              else {
                puVar37 = auStack_170;
                if (pppppppiVar29 <= pppppppiVar19) {
                  pppppppiVar19 =
                       (int *******)
                       ((int)pppppppiVar19 -
                       (int)pppppppiVar29 * ((uint)pppppppiVar19 / (uint)pppppppiVar29));
                  puVar37 = auStack_170;
                }
              }
            }
            pppppppiVar16[(int)pppppppiVar19] = (int ******)(puVar37 + 0xc);
            puVar38 = puVar37;
            if (iRam0000001f != 0) {
              pppppppiVar33 = (int *******)piRam0000001b[1];
              if (((uint)pppppppiRam00000017 & (int)pppppppiRam00000017 - 1U) == 0) {
                pppppppiVar33 = (int *******)((uint)pppppppiVar33 & (int)pppppppiRam00000017 - 1U);
              }
              else if (pppppppiRam00000017 <= pppppppiVar33) {
                pppppppiVar33 =
                     (int *******)
                     ((int)pppppppiVar33 -
                     (int)pppppppiRam00000017 * ((uint)pppppppiVar33 / (uint)pppppppiRam00000017));
              }
              pppppppiRam00000013[(int)pppppppiVar33] = (int ******)0x1b;
            }
          }
          piVar9 = *(int **)(puVar38 + 0xc);
LAB_0c95e942:
          if (piVar9 != (int *)0x0) {
            bVar1 = *(byte *)(piVar9 + 5);
            piVar11 = (int *)*piVar9;
            while( true ) {
              piVar32 = piVar11;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
                FUN_0c688864(piVar9,0x24);
              }
              else {
                FUN_0c688864(piVar9,0x24);
              }
              if (piVar32 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar32 + 5);
              piVar11 = (int *)*piVar32;
              piVar9 = piVar32;
            }
          }
          iVar5 = *(int *)(puVar38 + 4);
          *(undefined4 *)(puVar38 + 4) = 0;
          if (iVar5 != 0) {
            FUN_0c688864(iVar5,*(int *)(puVar38 + 8) << 2);
          }
          return;
        }
      }
      pppppppiStack_134 = (int *******)auStack_c8;
LAB_0c95d17e:
      pppppppiVar33 = pppppppiStack_134 + 7;
      pppppppiVar16 = (int *******)*pppppppiStack_134;
      pppppppiVar13 = pppppppiRam2013da30;
      do {
        pppppppiVar29 = pppppppiVar13;
        pppppppiRam2013da30 = pppppppiVar13;
        if (pppppppiVar13 != (int *******)0x0) {
          uVar28 = (int)pppppppiVar13 - 1;
          if (((uint)pppppppiVar13 & uVar28) == 0) {
            pppppppiVar19 = (int *******)((uint)pppppppiVar16 & uVar28);
          }
          else {
            pppppppiVar19 = pppppppiVar16;
            if (pppppppiVar13 <= pppppppiVar16) {
              pppppppiVar19 =
                   (int *******)
                   ((int)pppppppiVar16 -
                   (int)pppppppiVar13 * ((uint)pppppppiVar16 / (uint)pppppppiVar13));
            }
          }
          pppppppiVar29 = (int *******)((int)pppppppiVar19 << 2);
          if ((pppppppiRam2013da2c[(int)pppppppiVar19] != (int ******)0x0) &&
             (pppppiVar8 = *pppppppiRam2013da2c[(int)pppppppiVar19], pppppiVar8 != (int *****)0x0))
          {
            if (((uint)pppppppiVar13 & uVar28) == 0) {
              do {
                if (pppppppiVar16 == (int *******)pppppiVar8[1]) {
                  if (pppppppiVar16 == (int *******)pppppiVar8[2]) goto joined_r0x0c95d2b8;
                }
                else if (pppppppiVar19 != (int *******)((uint)pppppiVar8[1] & uVar28)) break;
                pppppiVar8 = (int *****)*pppppiVar8;
              } while (pppppiVar8 != (int *****)0x0);
            }
            else {
              do {
                pppppppiVar45 = (int *******)pppppiVar8[1];
                if (pppppppiVar16 == pppppppiVar45) {
                  if (pppppppiVar16 == (int *******)pppppiVar8[2]) goto joined_r0x0c95d2b8;
                }
                else {
                  if (pppppppiVar13 <= pppppppiVar45) {
                    pppppppiVar45 =
                         (int *******)
                         ((int)pppppppiVar45 -
                         (int)pppppppiVar13 * ((uint)pppppppiVar45 / (uint)pppppppiVar13));
                  }
                  if (pppppppiVar19 != pppppppiVar45) break;
                }
                pppppiVar8 = (int *****)*pppppiVar8;
              } while (pppppiVar8 != (int *****)0x0);
            }
          }
        }
        pppppppiVar45 = (int *******)FUN_0c689664(0x24);
        pppppppiVar19 = pppppppiVar45 + 2;
        if (pppppppiVar19 != (int *******)0x0) {
          ppppppiVar24 = pppppppiVar33[-5];
          pppppppiVar45[2] = pppppppiVar33[-7];
          pppppppiVar45[4] = ppppppiVar24;
          bVar1 = *(byte *)(pppppppiVar33 + -4);
          pppppppiVar45[3] = pppppppiVar33[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            pppppppiVar27 = (int *******)pppppppiVar33[-3];
            pppppppiStack_134 = (int *******)pppppppiVar33[-2];
            if (pppppppiVar27 < (int *******)0xb) {
              *(char *)(pppppppiVar45 + 5) = (char)((int)pppppppiVar27 << 1);
              ppppppiVar24 = (int ******)((int)pppppppiVar45 + 0x15);
              pppppppiStack_138 = pppppppiVar19;
            }
            else {
              cVar41 = SCARRY4((int)pppppppiVar27,0x11);
              cVar40 = (int)pppppppiVar27 + 0x11 < 0;
              pppppppiStack_140 = pppppppiVar19;
              if ((int *******)0xffffffef < pppppppiVar27) goto LAB_0c95e8d0;
              pppppppiStack_138 = (int *******)((uint)(pppppppiVar27 + 4) & 0xfffffff0);
              pppppppiStack_13c = pppppppiVar27;
              ppppppiVar24 = (int ******)FUN_0c689664(pppppppiStack_138);
              pppppppiStack_140[4] = (int ******)pppppppiStack_13c;
              pppppppiStack_140[5] = ppppppiVar24;
              pppppppiStack_140[3] = (int ******)((uint)pppppppiStack_138 | 1);
              pppppppiVar27 = pppppppiStack_13c;
              pppppppiStack_138 = pppppppiStack_140;
            }
            func_0x0ca00680(ppppppiVar24,pppppppiStack_134,(int)pppppppiVar27 + 1);
            pppppppiVar19 = pppppppiStack_138;
          }
          else {
            ppppppiVar24 = pppppppiVar33[-3];
            ppppppiVar4 = pppppppiVar33[-2];
            pppppppiVar45[5] = pppppppiVar33[-4];
            pppppppiVar45[6] = ppppppiVar24;
            pppppppiVar45[7] = ppppppiVar4;
          }
          *(undefined1 *)(pppppppiVar19 + 6) = *(undefined1 *)(pppppppiVar33 + -1);
        }
        fVar42 = fRam2013da3c;
        fVar44 = (float)(uRam2013da38 + 1);
        fVar43 = (float)pppppppiVar13 * fRam2013da3c;
        pppppppiVar45[1] = (int ******)pppppppiVar16;
        *pppppppiVar45 = (int ******)0x0;
        if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
          pppppppiVar27 = pppppppiRam2013da2c;
          if (pppppppiVar13 == (int *******)0x0) {
            pppppppiVar29 = (int *******)0x1;
            goto LAB_0c95d57c;
          }
LAB_0c95d26e:
          ppppppiVar24 = *(int *******)((int)pppppppiVar27 + (int)pppppppiVar29);
          if (ppppppiVar24 == (int ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
          *pppppppiVar45 = (int ******)*ppppppiVar24;
          *ppppppiVar24 = (int *****)pppppppiVar45;
        }
        else {
          pppppppiVar29 = (int *******)((int)pppppppiVar13 * 2);
          if (pppppppiVar13 < (int *******)0x3) {
            pppppppiVar29 = (int *******)((int)pppppppiVar29 + 1);
          }
          else if (((int)pppppppiVar13 - 1U & (uint)pppppppiVar13) != 0) {
            pppppppiVar29 = (int *******)((int)pppppppiVar29 + 1);
          }
LAB_0c95d57c:
          fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
          pppppppiVar27 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if (pppppppiVar27 < pppppppiVar29) {
            pppppppiVar27 = pppppppiVar29;
          }
          if (pppppppiVar27 == (int *******)0x1) {
            if ((int *******)0x1 < pppppppiRam2013da30) {
              pppppppiVar27 = (int *******)0x2;
              goto LAB_0c95d6e8;
            }
            pppppppiVar29 = (int *******)FUN_0c689664(8);
            if (pppppppiRam2013da2c != (int *******)0x0) {
              pppppppiVar27 = (int *******)0x2;
              pppppppiVar19 = pppppppiRam2013da2c;
              pppppppiRam2013da2c = pppppppiVar29;
              goto LAB_0c95d5ca;
            }
            pppppppiRam2013da2c = pppppppiVar29;
            *pppppppiVar29 = (int ******)0x0;
            pppppppiVar27 = (int *******)0x2;
            pppppppiRam2013da30 = (int *******)0x2;
LAB_0c95d5e8:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)pppppppiRam2013da2c + iVar5) = 0;
              pppppppiVar29 = pppppppiRam2013da34;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)pppppppiVar27 * 4);
            if (pppppppiRam2013da34 != (int *******)0x0) {
              uVar28 = (int)pppppppiVar27 - 1;
              pppppppiVar19 = (int *******)pppppppiRam2013da34[1];
              if ((uVar28 & (uint)pppppppiVar27) != 0) {
                if (pppppppiVar27 <= pppppppiVar19) {
                  pppppppiVar19 =
                       (int *******)
                       ((int)pppppppiVar19 -
                       (int)pppppppiVar27 * ((uint)pppppppiVar19 / (uint)pppppppiVar27));
                }
                pppppppiRam2013da2c[(int)pppppppiVar19] = (int ******)0x2013da34;
                pppppppiVar13 = (int *******)*pppppppiVar29;
joined_r0x0c95d626:
                if (pppppppiVar13 != (int *******)0x0) {
                  do {
                    pppppppiVar25 = (int *******)pppppppiVar13[1];
                    if (pppppppiVar27 <= pppppppiVar25) {
                      pppppppiVar25 =
                           (int *******)
                           ((int)pppppppiVar25 -
                           (int)pppppppiVar27 * ((uint)pppppppiVar25 / (uint)pppppppiVar27));
                    }
                    if (pppppppiVar25 != pppppppiVar19) {
                      if (pppppppiRam2013da2c[(int)pppppppiVar25] != (int ******)0x0)
                      goto code_r0x0c95d638;
                      pppppppiRam2013da2c[(int)pppppppiVar25] = (int ******)pppppppiVar29;
                    }
                    pppppppiVar26 = (int *******)*pppppppiVar13;
                    pppppppiVar19 = pppppppiVar25;
                    pppppppiVar29 = pppppppiVar13;
                    pppppppiVar13 = pppppppiVar26;
                    if (pppppppiVar26 == (int *******)0x0) break;
                  } while( true );
                }
                goto LAB_0c95d678;
              }
LAB_0c95dcc8:
              pppppppiVar29 = pppppppiRam2013da34;
              pppppppiRam2013da2c[(uint)pppppppiVar19 & uVar28] = (int ******)0x2013da34;
              uVar17 = (uint)pppppppiVar19 & uVar28;
              pppppppiVar19 = (int *******)*pppppppiVar29;
              while (pppppppiVar13 = pppppppiVar19, pppppppiVar13 != (int *******)0x0) {
                uVar30 = (uint)pppppppiVar13[1] & uVar28;
                if (uVar30 != uVar17) {
                  if (pppppppiRam2013da2c[uVar30] == (int ******)0x0) {
                    pppppppiRam2013da2c[uVar30] = (int ******)pppppppiVar29;
                  }
                  else {
                    *pppppppiVar29 = *pppppppiVar13;
                    *pppppppiVar13 = (int ******)*pppppppiRam2013da2c[uVar30];
                    *pppppppiRam2013da2c[uVar30] = (int *****)pppppppiVar13;
                    uVar30 = uVar17;
                    pppppppiVar13 = pppppppiVar29;
                  }
                }
                uVar17 = uVar30;
                pppppppiVar29 = pppppppiVar13;
                pppppppiVar19 = (int *******)*pppppppiVar13;
              }
            }
          }
          else {
            pppppppiVar19 = (int *******)((int)pppppppiVar27 + -1);
            if (((uint)pppppppiVar19 & (uint)pppppppiVar27) != 0) {
              pppppppiVar27 = (int *******)FUN_0c14b6ec(pppppppiVar27);
            }
            if (pppppppiRam2013da30 < pppppppiVar27) {
              cVar41 = SBORROW4((int)pppppppiVar27,0x40000000);
              cVar40 = (int)(pppppppiVar27 + -0x10000000) < 0;
              pppppppiVar13 = pppppppiRam2013da30;
              if ((int *******)0x3fffffff < pppppppiVar27) goto LAB_0c95e8d0;
              pppppppiVar29 = (int *******)FUN_0c689664((int)pppppppiVar27 << 2);
              bVar39 = pppppppiRam2013da2c != (int *******)0x0;
              pppppppiVar19 = pppppppiRam2013da2c;
              pppppppiRam2013da2c = pppppppiVar29;
              if (bVar39) {
LAB_0c95d5ca:
                FUN_0c688864(pppppppiVar19,(int)pppppppiRam2013da30 << 2);
              }
              pppppppiRam2013da30 = pppppppiVar27;
              *pppppppiRam2013da2c = (int ******)0x0;
              if (pppppppiVar27 != (int *******)0x1) goto LAB_0c95d5e8;
              if (pppppppiRam2013da34 != (int *******)0x0) {
                uVar28 = 0;
                pppppppiVar19 = (int *******)pppppppiRam2013da34[1];
                goto LAB_0c95dcc8;
              }
            }
            else {
LAB_0c95d6e8:
              pppppppiVar19 = pppppppiVar27;
              pppppppiVar13 = pppppppiRam2013da30;
              if (pppppppiVar19 < pppppppiRam2013da30) {
                fVar42 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                pppppppiVar29 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if ((pppppppiRam2013da30 < (int *******)0x3) ||
                   (((int)pppppppiRam2013da30 - 1U & (uint)pppppppiRam2013da30) != 0)) {
                  pppppppiVar29 = (int *******)FUN_0c14b6ec();
                  if (pppppppiVar19 < pppppppiVar29) {
LAB_0c95d81e:
                    pppppppiVar19 = pppppppiVar29;
                    if (pppppppiVar13 <= pppppppiVar29) goto LAB_0c95d678;
                  }
                  else {
LAB_0c95deb8:
                    pppppppiVar29 = pppppppiRam2013da2c;
                    if (pppppppiVar19 == (int *******)0x0) {
                      if (pppppppiRam2013da2c == (int *******)0x0) {
                        pppppppiVar27 = (int *******)0x0;
                        pppppppiRam2013da2c = pppppppiVar19;
                      }
                      else {
                        pppppppiRam2013da2c = pppppppiVar19;
                        FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da30 << 2);
                        pppppppiVar27 = pppppppiRam2013da2c;
                      }
                      pppppppiVar13 = (int *******)0x0;
                      pppppppiVar29 = (int *******)((int)pppppppiVar16 << 2);
                      pppppppiRam2013da30 = pppppppiVar19;
                      goto LAB_0c95d26e;
                    }
                  }
LAB_0c95d72e:
                  cVar41 = SBORROW4((int)pppppppiVar19,0x40000000);
                  cVar40 = (int)(pppppppiVar19 + -0x10000000) < 0;
                  if ((int *******)0x3fffffff < pppppppiVar19) goto LAB_0c95e8d0;
                }
                else {
                  if ((int *******)0x1 < pppppppiVar29) {
                    pppppppiVar29 =
                         (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar29 + -1) & 0xff));
                    if (pppppppiVar19 < pppppppiVar29) goto LAB_0c95d81e;
                    goto LAB_0c95d72e;
                  }
                  if (pppppppiVar29 <= pppppppiVar19) goto LAB_0c95deb8;
                  pppppppiVar19 = (int *******)0x1;
                }
                pppppppiStack_134 = pppppppiVar19;
                pppppppiVar13 = (int *******)FUN_0c689664((int)pppppppiVar19 * 4);
                pppppppiVar29 = pppppppiRam2013da2c;
                bVar39 = pppppppiRam2013da2c != (int *******)0x0;
                pppppppiRam2013da2c = pppppppiVar13;
                if (bVar39) {
                  FUN_0c688864(pppppppiVar29,(int)pppppppiRam2013da30 << 2);
                }
                uVar28 = 0;
                pppppppiRam2013da30 = pppppppiStack_134;
                *pppppppiRam2013da2c = (int ******)0x0;
                if (pppppppiStack_134 == (int *******)0x1) {
                  if (pppppppiRam2013da34 != (int *******)0x0) {
                    pppppppiVar29 = (int *******)pppppppiRam2013da34[1];
                    goto LAB_0c95e73e;
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppiRam2013da2c + iVar5) = 0;
                    pppppppiVar13 = pppppppiRam2013da34;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppiVar19 * 4 - iVar5 != 0);
                  if (pppppppiRam2013da34 != (int *******)0x0) {
                    uVar28 = (int)pppppppiStack_134 - 1;
                    pppppppiVar29 = (int *******)pppppppiRam2013da34[1];
                    if ((uVar28 & (uint)pppppppiStack_134) != 0) {
                      if (pppppppiStack_134 <= pppppppiVar29) {
                        pppppppiVar29 =
                             (int *******)
                             ((int)pppppppiVar29 -
                             (int)pppppppiStack_134 *
                             ((uint)pppppppiVar29 / (uint)pppppppiStack_134));
                      }
                      pppppppiRam2013da2c[(int)pppppppiVar29] = (int ******)0x2013da34;
                      pppppppiVar19 = (int *******)*pppppppiVar13;
joined_r0x0c95d7b2:
                      if (pppppppiVar19 != (int *******)0x0) {
                        do {
                          pppppppiVar27 = (int *******)pppppppiVar19[1];
                          if (pppppppiStack_134 <= pppppppiVar27) {
                            pppppppiVar27 =
                                 (int *******)
                                 ((int)pppppppiVar27 -
                                 (int)pppppppiStack_134 *
                                 ((uint)pppppppiVar27 / (uint)pppppppiStack_134));
                          }
                          if (pppppppiVar27 != pppppppiVar29) {
                            if (pppppppiRam2013da2c[(int)pppppppiVar27] != (int ******)0x0)
                            goto code_r0x0c95d7d2;
                            pppppppiRam2013da2c[(int)pppppppiVar27] = (int ******)pppppppiVar13;
                          }
                          pppppppiVar25 = (int *******)*pppppppiVar19;
                          pppppppiVar13 = pppppppiVar19;
                          pppppppiVar19 = pppppppiVar25;
                          pppppppiVar29 = pppppppiVar27;
                          if (pppppppiVar25 == (int *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d678;
                    }
LAB_0c95e73e:
                    pppppppiVar19 = pppppppiRam2013da34;
                    pppppppiRam2013da2c[(uint)pppppppiVar29 & uVar28] = (int ******)0x2013da34;
                    uVar17 = (uint)pppppppiVar29 & uVar28;
                    pppppppiVar29 = (int *******)*pppppppiVar19;
                    while (pppppppiVar13 = pppppppiVar29, pppppppiVar13 != (int *******)0x0) {
                      uVar30 = (uint)pppppppiVar13[1] & uVar28;
                      if (uVar30 != uVar17) {
                        if (pppppppiRam2013da2c[uVar30] == (int ******)0x0) {
                          pppppppiRam2013da2c[uVar30] = (int ******)pppppppiVar19;
                        }
                        else {
                          *pppppppiVar19 = *pppppppiVar13;
                          *pppppppiVar13 = (int ******)*pppppppiRam2013da2c[uVar30];
                          *pppppppiRam2013da2c[uVar30] = (int *****)pppppppiVar13;
                          pppppppiVar13 = pppppppiVar19;
                          uVar30 = uVar17;
                        }
                      }
                      uVar17 = uVar30;
                      pppppppiVar19 = pppppppiVar13;
                      pppppppiVar29 = (int *******)*pppppppiVar13;
                    }
                  }
                }
              }
            }
          }
LAB_0c95d678:
          pppppppiVar13 = pppppppiRam2013da30;
          pppppppiVar27 = pppppppiRam2013da2c;
          if (((int)pppppppiRam2013da30 - 1U & (uint)pppppppiRam2013da30) == 0) {
            pppppppiVar16 = (int *******)((uint)pppppppiVar16 & (int)pppppppiRam2013da30 - 1U);
LAB_0c95d6d4:
            pppppppiVar29 = (int *******)((int)pppppppiVar16 << 2);
            goto LAB_0c95d26e;
          }
          if (pppppppiVar16 < pppppppiRam2013da30) goto LAB_0c95d6d4;
          iVar5 = (int)pppppppiVar16 -
                  (int)pppppppiRam2013da30 * ((uint)pppppppiVar16 / (uint)pppppppiRam2013da30);
          pppppppiVar29 = (int *******)(iVar5 * 4);
          ppppppiVar24 = pppppppiRam2013da2c[iVar5];
          if (ppppppiVar24 != (int ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
          pppppppiVar16 = pppppppiVar45;
          *pppppppiVar45 = (int ******)pppppppiRam2013da34;
          pppppppiRam2013da34 = pppppppiVar16;
          *(undefined4 *)((int)pppppppiVar27 + (int)pppppppiVar29) = 0x2013da34;
          if (*pppppppiVar45 != (int ******)0x0) {
            pppppppiVar29 = (int *******)(*pppppppiVar45)[1];
            if (((uint)pppppppiVar13 & (int)pppppppiVar13 - 1U) == 0) {
              pppppppiVar29 = (int *******)((uint)pppppppiVar29 & (int)pppppppiVar13 - 1U);
            }
            else if (pppppppiVar13 <= pppppppiVar29) {
              pppppppiVar29 =
                   (int *******)
                   ((int)pppppppiVar29 -
                   (int)pppppppiVar13 * ((uint)pppppppiVar29 / (uint)pppppppiVar13));
            }
            pppppppiRam2013da2c[(int)pppppppiVar29] = (int ******)pppppppiVar45;
          }
        }
        uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
        if (pppppppiVar33 == &ppppppiStack_90) goto LAB_0c95cfbe;
        pppppppiVar33 = pppppppiVar33 + 7;
        pppppppiVar16 = (int *******)pppppppiVar33[-7];
        pppppppiVar13 = pppppppiRam2013da30;
      } while( true );
    }
    uStack_40 = *puStack_54;
    pppppppiStack_3c = (int *******)puStack_54[1];
    pbStack_38 = (byte *)puStack_54[2];
    pppppppiVar19 = pppppppiVar33;
LAB_0c95c2b8:
    pppppppiStack_34 = pppppppiVar19;
    pppppppiStack_30 = pppppppiStack_48;
    iStack_2c = iStack_44;
    if (iStack_44 == 0) {
      pppppppiStack_68 = (int *******)&pppppppiStack_30;
      pppppppiStack_34 = (int *******)&pppppppiStack_30;
    }
    else {
      pppppppiStack_48[2] = (int ******)&pppppppiStack_30;
      pppppppiStack_68 = (int *******)&pppppppiStack_30;
      pppppppiStack_4c = pppppppiVar33;
      pppppppiStack_48 = (int *******)0x0;
      iStack_44 = 0;
    }
    bVar39 = (uStack_40 & 1) == 0;
    bVar1 = (byte)uStack_40;
    if (bVar39) {
      bVar1 = (byte)uStack_40 >> 1;
    }
    pppppppiVar29 = pppppppiStack_3c;
    pbVar15 = pbStack_38;
    if (bVar39) {
      pppppppiVar29 = (int *******)(uint)bVar1;
      pbVar15 = (byte *)((int)&uStack_40 + 1);
    }
    pppppppiVar33 = pppppppiVar29;
    pppppppiVar19 = pppppppiVar29;
    pbVar34 = pbVar15;
    if ((int *******)0x3 < pppppppiVar29) {
      do {
        pbVar36 = pbVar34 + 4;
        pppppppiVar19 =
             (int *******)
             ((*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ (int)pppppppiVar19 * 0x5bd1e995);
        pbVar34 = pbVar36;
      } while (pbVar36 != pbVar15 + ((uint)(pppppppiVar29 + -1) & 0xfffffffc) + 4);
      pppppppiVar33 = (int *******)((uint)pppppppiVar29 & 3);
      pbVar34 = pbVar15 + ((uint)(pppppppiVar29 + -1) & 0xfffffffc) + 4;
    }
    if (pppppppiVar33 == (int *******)0x2) {
LAB_0c95c944:
      pppppppiVar19 = (int *******)((uint)pppppppiVar19 ^ (uint)pbVar34[1] << 8);
LAB_0c95c338:
      pppppppiVar19 = (int *******)(((uint)*pbVar34 ^ (uint)pppppppiVar19) * 0x5bd1e995);
    }
    else {
      if (pppppppiVar33 == (int *******)0x3) {
        pppppppiVar19 = (int *******)((uint)pppppppiVar19 ^ (uint)pbVar34[2] << 0x10);
        goto LAB_0c95c944;
      }
      if (pppppppiVar33 == (int *******)0x1) goto LAB_0c95c338;
    }
    pppppppiVar16 = *(int ********)(param_3 + 4);
    uVar28 = ((uint)pppppppiVar19 ^ (uint)pppppppiVar19 >> 0xd) * 0x5bd1e995;
    pppppppiVar33 = (int *******)(uVar28 ^ uVar28 >> 0xf);
    if (pppppppiVar16 == (int *******)0x0) {
      uStack_60 = 0;
    }
    else {
      uVar28 = (int)pppppppiVar16 - 1;
      pbStack_64 = (byte *)((uint)pppppppiVar16 & uVar28);
      if ((byte *)((uint)pppppppiVar16 & uVar28) == (byte *)0x0) {
        unaff_r10 = (int *******)((uint)pppppppiVar33 & uVar28);
      }
      else {
        unaff_r10 = pppppppiVar33;
        if (pppppppiVar16 <= pppppppiVar33) {
          unaff_r10 = (int *******)
                      ((int)pppppppiVar33 -
                      (int)pppppppiVar16 * ((uint)pppppppiVar33 / (uint)pppppppiVar16));
        }
      }
      piVar9 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
      uStack_60 = (int)unaff_r10 << 2;
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        pbStack_58 = param_3;
        do {
          pppppppiVar19 = (int *******)piVar9[1];
          param_3 = pbStack_58;
          if (pppppppiVar33 == pppppppiVar19) {
LAB_0c95c3ae:
            uVar17 = (uint)*(byte *)(piVar9 + 2);
            pbVar34 = (byte *)(piVar9 + 2);
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
            if (pppppppiVar29 == (int *******)(uVar17 >> 1)) {
              if (pppppppiVar29 == (int *******)0x0) goto LAB_0c95c472;
              pbVar2 = pbVar15 + -1;
              pbVar36 = pbVar34;
              while( true ) {
                pbVar36 = pbVar36 + 1;
                pbVar2 = pbVar2 + 1;
                if (*pbVar36 != *pbVar2) break;
                if (pbVar34 + ((uVar17 >> 1) - (int)pbVar36) == (byte *)0x0) goto LAB_0c95c472;
              }
            }
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (pppppppiVar16 <= pppppppiVar19) {
                  pppppppiVar19 =
                       (int *******)
                       ((int)pppppppiVar19 -
                       (int)pppppppiVar16 * ((uint)pppppppiVar19 / (uint)pppppppiVar16));
                }
                if ((unaff_r10 != pppppppiVar19) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c95c3dc;
                pppppppiVar19 = (int *******)piVar9[1];
              } while (pppppppiVar33 != pppppppiVar19);
              goto LAB_0c95c3ae;
            }
            do {
              if ((unaff_r10 != (int *******)((uint)pppppppiVar19 & uVar28)) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c95c3dc;
              pppppppiVar19 = (int *******)piVar9[1];
            } while (pppppppiVar33 != pppppppiVar19);
            uVar17 = (uint)*(byte *)(piVar9 + 2);
            pbVar34 = (byte *)(piVar9 + 2);
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
            if ((*(int ********)(pbVar34 + 4) == pppppppiVar29) &&
               (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar34 + 8),pbVar15,pppppppiVar29),
               param_3 = pbStack_58, iVar5 == 0)) goto LAB_0c95c472;
          }
          piVar9 = (int *)*piVar9;
          param_3 = pbStack_58;
        } while (piVar9 != (int *)0x0);
      }
    }
LAB_0c95c3dc:
    pbVar36 = (byte *)FUN_0c689664(0x20);
    uVar28 = uStack_40;
    if ((uint *)(pbVar36 + 8) != (uint *)0x0) {
      *(int ********)(pbVar36 + 0x14) = pppppppiStack_34;
      *(int ********)(pbVar36 + 0x18) = pppppppiStack_30;
      *(int *)(pbVar36 + 0x1c) = iStack_2c;
      uStack_40 = 0;
      *(uint *)(pbVar36 + 8) = uVar28;
      *(int ********)(pbVar36 + 0xc) = pppppppiStack_3c;
      *(byte **)(pbVar36 + 0x10) = pbStack_38;
      pppppppiStack_3c = (int *******)0x0;
      pbStack_38 = (byte *)0x0;
      unaff_r10 = pppppppiStack_30;
      if (iStack_2c == 0) {
        *(byte **)(pbVar36 + 0x14) = pbVar36 + 0x18;
      }
      else {
        pppppppiStack_30[2] = (int ******)(pbVar36 + 0x18);
        pppppppiStack_34 = pppppppiStack_68;
        iStack_2c = 0;
        pppppppiStack_30 = (int *******)0x0;
      }
    }
    fVar42 = *(float *)(param_3 + 0x10);
    fVar44 = (float)(*(int *)(param_3 + 0xc) + 1);
    fVar43 = (float)pppppppiVar16 * fVar42;
    *(int ********)(pbVar36 + 4) = pppppppiVar33;
    pbVar36[0] = 0;
    pbVar36[1] = 0;
    pbVar36[2] = 0;
    pbVar36[3] = 0;
    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
      if (pppppppiVar16 == (int *******)0x0) {
        pppppppiVar19 = (int *******)0x1;
        goto LAB_0c95c95c;
      }
      iVar5 = *(int *)param_3;
    }
    else {
      pppppppiVar19 = (int *******)((int)pppppppiVar16 * 2);
      if (pppppppiVar16 < (int *******)0x3) {
        pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
      }
      else if (((int)pppppppiVar16 - 1U & (uint)pppppppiVar16) != 0) {
        pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
      }
LAB_0c95c95c:
      fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
      pppppppiVar29 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pppppppiVar29 < pppppppiVar19) {
        pppppppiVar29 = pppppppiVar19;
      }
      if (pppppppiVar29 == (int *******)0x1) {
        pppppppiVar16 = *(int ********)(param_3 + 4);
        if ((int *******)0x1 < pppppppiVar16) {
          pppppppiVar29 = (int *******)0x2;
          goto LAB_0c95ca8c;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar18;
        if (iVar5 != 0) {
          pppppppiVar29 = (int *******)0x2;
LAB_0c95c9a4:
          FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
          puVar18 = *(undefined4 **)param_3;
          goto LAB_0c95c9ae;
        }
        pppppppiVar29 = (int *******)0x2;
        *puVar18 = 0;
        param_3[4] = 2;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
LAB_0c95c9c0:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar18 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)pppppppiVar29 * 4 == iVar5) break;
          puVar18 = *(undefined4 **)param_3;
        }
        piVar9 = *(int **)(param_3 + 8);
        if (piVar9 != (int *)0x0) {
          uVar28 = (int)pppppppiVar29 - 1;
          pppppppiVar16 = (int *******)piVar9[1];
          if ((uVar28 & (uint)pppppppiVar29) == 0) {
LAB_0c95cca0:
            *(byte **)(*(int *)param_3 + ((uint)pppppppiVar16 & uVar28) * 4) = param_3 + 8;
            uVar17 = (uint)pppppppiVar16 & uVar28;
            piVar11 = (int *)*piVar9;
            while (piVar32 = piVar11, piVar32 != (int *)0x0) {
              uVar30 = piVar32[1] & uVar28;
              if (uVar30 != uVar17) {
                if (*(int *)(*(int *)param_3 + uVar30 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar30 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar32;
                  *piVar32 = **(undefined4 **)(*(int *)param_3 + uVar30 * 4);
                  **(int **)(*(int *)param_3 + uVar30 * 4) = (int)piVar32;
                  uVar30 = uVar17;
                  piVar32 = piVar9;
                }
              }
              uVar17 = uVar30;
              piVar9 = piVar32;
              piVar11 = (int *)*piVar32;
            }
          }
          else {
            if (pppppppiVar29 <= pppppppiVar16) {
              pppppppiVar16 =
                   (int *******)
                   ((int)pppppppiVar16 -
                   (int)pppppppiVar29 * ((uint)pppppppiVar16 / (uint)pppppppiVar29));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppiVar16 * 4) = param_3 + 8;
            for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              pppppppiVar19 = (int *******)piVar11[1];
              if (pppppppiVar29 <= pppppppiVar19) {
                pppppppiVar19 =
                     (int *******)
                     ((int)pppppppiVar19 -
                     (int)pppppppiVar29 * ((uint)pppppppiVar19 / (uint)pppppppiVar29));
              }
              if (pppppppiVar19 != pppppppiVar16) {
                if (*(int *)(*(int *)param_3 + (int)pppppppiVar19 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppiVar19 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(int **)(*(int *)param_3 + (int)pppppppiVar19 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppiVar19 * 4) = piVar11;
                  pppppppiVar19 = pppppppiVar16;
                  piVar11 = piVar9;
                }
              }
              piVar9 = piVar11;
              pppppppiVar16 = pppppppiVar19;
            }
          }
        }
LAB_0c95ca52:
        pppppppiVar16 = *(int ********)(param_3 + 4);
LAB_0c95ca56:
        iVar5 = *(int *)param_3;
        if (((int)pppppppiVar16 - 1U & (uint)pppppppiVar16) == 0) {
          pppppppiVar33 = (int *******)((uint)pppppppiVar33 & (int)pppppppiVar16 - 1U);
        }
        else if (pppppppiVar16 <= pppppppiVar33) {
          uStack_60 = ((int)pppppppiVar33 -
                      (int)pppppppiVar16 * ((uint)pppppppiVar33 / (uint)pppppppiVar16)) * 4;
          goto LAB_0c95c45e;
        }
      }
      else {
        if (((int)pppppppiVar29 - 1U & (uint)pppppppiVar29) != 0) {
          pppppppiVar29 = (int *******)FUN_0c14b6ec(pppppppiVar29);
        }
        pppppppiVar16 = *(int ********)(param_3 + 4);
        if (pppppppiVar16 < pppppppiVar29) {
          if ((int *******)0x3fffffff < pppppppiVar29) goto LAB_0c95cddc;
          puVar18 = (undefined4 *)FUN_0c689664((int)pppppppiVar29 << 2);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar18;
          if (iVar5 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
          uVar28 = 0;
          *(int ********)(param_3 + 4) = pppppppiVar29;
          *puVar18 = 0;
          if (pppppppiVar29 != (int *******)0x1) {
            puVar18 = *(undefined4 **)param_3;
            goto LAB_0c95c9c0;
          }
          piVar9 = *(int **)(param_3 + 8);
          if (piVar9 != (int *)0x0) {
            pppppppiVar16 = (int *******)piVar9[1];
            goto LAB_0c95cca0;
          }
          goto LAB_0c95ca52;
        }
LAB_0c95ca8c:
        if (pppppppiVar16 <= pppppppiVar29) goto LAB_0c95ca56;
        fVar42 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20
                                   ,1,0);
        pppppppiVar19 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
        unaff_r10 = pppppppiVar29;
        if (((int *******)0x2 < pppppppiVar16) &&
           (((int)pppppppiVar16 - 1U & (uint)pppppppiVar16) == 0)) {
          if ((int *******)0x1 < pppppppiVar19) {
            pppppppiVar19 = (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar19 + -1) & 0xff));
            if (pppppppiVar29 < pppppppiVar19) goto LAB_0c95cac0;
            goto LAB_0c95cac4;
          }
          if (pppppppiVar19 <= pppppppiVar29) goto LAB_0c95cd1e;
          unaff_r10 = (int *******)0x1;
LAB_0c95cacc:
          puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar18;
          if (iVar5 == 0) {
            *(int ********)(param_3 + 4) = unaff_r10;
          }
          else {
            FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
            puVar18 = *(undefined4 **)param_3;
            *(int ********)(param_3 + 4) = unaff_r10;
          }
          *puVar18 = 0;
          if (unaff_r10 == (int *******)0x1) {
            piVar9 = *(int **)(param_3 + 8);
            if (piVar9 != (int *)0x0) {
              uVar28 = 0;
              pppppppiVar29 = (int *******)piVar9[1];
LAB_0c95cd6c:
              *(byte **)(*(int *)param_3 + ((uint)pppppppiVar29 & uVar28) * 4) = param_3 + 8;
              uVar17 = (uint)pppppppiVar29 & uVar28;
              piVar11 = (int *)*piVar9;
              while (piVar32 = piVar11, piVar32 != (int *)0x0) {
                uVar30 = piVar32[1] & uVar28;
                if (uVar30 != uVar17) {
                  if (*(int *)(*(int *)param_3 + uVar30 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar30 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar32;
                    *piVar32 = **(undefined4 **)(*(int *)param_3 + uVar30 * 4);
                    **(int **)(*(int *)param_3 + uVar30 * 4) = (int)piVar32;
                    uVar30 = uVar17;
                    piVar32 = piVar9;
                  }
                }
                uVar17 = uVar30;
                piVar9 = piVar32;
                piVar11 = (int *)*piVar32;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*(int *)param_3 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r10 * 4 != iVar5);
            piVar9 = *(int **)(param_3 + 8);
            if (piVar9 != (int *)0x0) {
              uVar28 = (int)unaff_r10 - 1;
              pppppppiVar29 = (int *******)piVar9[1];
              if ((uVar28 & (uint)unaff_r10) == 0) goto LAB_0c95cd6c;
              if (unaff_r10 <= pppppppiVar29) {
                pppppppiVar29 =
                     (int *******)
                     ((int)pppppppiVar29 - (int)unaff_r10 * ((uint)pppppppiVar29 / (uint)unaff_r10))
                ;
              }
              *(byte **)(*(int *)param_3 + (int)pppppppiVar29 * 4) = param_3 + 8;
              for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                pppppppiVar16 = (int *******)piVar11[1];
                if (unaff_r10 <= pppppppiVar16) {
                  pppppppiVar16 =
                       (int *******)
                       ((int)pppppppiVar16 -
                       (int)unaff_r10 * ((uint)pppppppiVar16 / (uint)unaff_r10));
                }
                if (pppppppiVar16 != pppppppiVar29) {
                  if (*(int *)(*(int *)param_3 + (int)pppppppiVar16 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pppppppiVar16 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar11;
                    *piVar11 = **(int **)(*(int *)param_3 + (int)pppppppiVar16 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pppppppiVar16 * 4) = piVar11;
                    pppppppiVar16 = pppppppiVar29;
                    piVar11 = piVar9;
                  }
                }
                piVar9 = piVar11;
                pppppppiVar29 = pppppppiVar16;
              }
            }
          }
          goto LAB_0c95ca52;
        }
        pppppppiVar19 = (int *******)FUN_0c14b6ec();
        if (pppppppiVar29 < pppppppiVar19) {
LAB_0c95cac0:
          unaff_r10 = pppppppiVar19;
          if (pppppppiVar16 <= pppppppiVar19) goto LAB_0c95ca52;
LAB_0c95cac4:
          if ((int *******)0x3fffffff < unaff_r10) goto LAB_0c95cddc;
          goto LAB_0c95cacc;
        }
LAB_0c95cd1e:
        if (pppppppiVar29 != (int *******)0x0) goto LAB_0c95cac4;
        param_3[0] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        if (*(int *)param_3 == 0) {
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          iVar5 = 0;
        }
        else {
          FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
          iVar5 = *(int *)param_3;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
        }
        pppppppiVar16 = (int *******)0x0;
      }
      uStack_60 = (int)pppppppiVar33 << 2;
    }
LAB_0c95c45e:
    puVar18 = *(undefined4 **)(iVar5 + uStack_60);
    if (puVar18 == (undefined4 *)0x0) {
      uVar3 = *(undefined4 *)(param_3 + 8);
      *(byte **)(param_3 + 8) = pbVar36;
      *(undefined4 *)pbVar36 = uVar3;
      *(byte **)(iVar5 + uStack_60) = param_3 + 8;
      if (*(int *)pbVar36 != 0) {
        pppppppiVar33 = *(int ********)(*(int *)pbVar36 + 4);
        if (((uint)pppppppiVar16 & (int)pppppppiVar16 - 1U) == 0) {
          pppppppiVar33 = (int *******)((uint)pppppppiVar33 & (int)pppppppiVar16 - 1U);
        }
        else if (pppppppiVar16 <= pppppppiVar33) {
          pppppppiVar33 =
               (int *******)
               ((int)pppppppiVar33 -
               (int)pppppppiVar16 * ((uint)pppppppiVar33 / (uint)pppppppiVar16));
        }
        *(byte **)(*(int *)param_3 + (int)pppppppiVar33 * 4) = pbVar36;
      }
    }
    else {
      *(undefined4 *)pbVar36 = *puVar18;
      *puVar18 = pbVar36;
    }
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c95c472:
    if (pppppppiStack_30 != (int *******)0x0) {
      FUN_0c95b4ac();
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    if (pppppppiStack_48 != (int *******)0x0) {
      FUN_0c95b4ac();
    }
    pppppppiVar33 = *(int ********)(param_3 + 4);
    if ((*puStack_54 & 1) == 0) {
LAB_0c95c694:
      pbVar36 = (byte *)((int)puStack_54 + 1);
      uVar28 = (uint)(byte)((byte)*puStack_54 >> 1);
      uVar17 = uVar28;
      pbVar34 = pbVar36;
      if (3 < uVar28) goto LAB_0c95c4ac;
LAB_0c95c6a8:
      uVar30 = uVar28;
      uVar17 = uVar28;
      pbVar34 = pbVar36;
      if (uVar28 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
      uVar28 = uVar28 ^ (uint)pbVar36[1] << 8;
    }
    else {
LAB_0c95c49e:
      uVar28 = puStack_54[1];
      pbVar36 = (byte *)puStack_54[2];
      uVar17 = uVar28;
      pbVar34 = pbVar36;
      if (uVar28 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
      pbVar36 = pbVar34 + (uVar17 - 4 & 0xfffffffc) + 4;
      pbVar15 = pbVar34;
      uVar28 = uVar17;
      do {
        pbVar2 = pbVar15 + 4;
        uVar28 = uVar28 * 0x5bd1e995 ^
                 (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar15 = pbVar2;
      } while (pbVar2 != pbVar36);
      uVar30 = uVar17 & 3;
      if ((uVar17 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
      if (uVar30 == 3) {
        uVar28 = uVar28 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
      }
      else if (uVar30 != 1) goto LAB_0c95c4f8;
    }
    uVar28 = (*pbVar36 ^ uVar28) * 0x5bd1e995;
LAB_0c95c4f8:
    if (pppppppiVar33 != (int *******)0x0) {
      uVar30 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
      uVar28 = (int)pppppppiVar33 - 1;
      puStack_54 = (uint *)(uVar28 & (uint)pppppppiVar33);
      pppppppiVar29 = (int *******)(uVar30 ^ uVar30 >> 0xf);
      if (puStack_54 == (uint *)0x0) {
        pppppppiVar16 = (int *******)((uint)pppppppiVar29 & uVar28);
      }
      else {
        pppppppiVar16 = pppppppiVar29;
        if (pppppppiVar33 <= pppppppiVar29) {
          pppppppiVar16 =
               (int *******)
               ((int)pppppppiVar29 -
               (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33));
        }
      }
      piVar9 = *(int **)(*(int *)param_3 + (int)pppppppiVar16 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          pppppppiVar19 = (int *******)piVar9[1];
          if (pppppppiVar29 == pppppppiVar19) {
LAB_0c95c55a:
            uVar30 = (uint)*(byte *)(piVar9 + 2);
            pbVar36 = (byte *)(piVar9 + 2);
            if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
            if (uVar17 == uVar30 >> 1) {
              if (uVar17 == 0) goto LAB_0c95c712;
              pbVar2 = pbVar34 + -1;
              pbVar15 = pbVar36;
              while( true ) {
                pbVar15 = pbVar15 + 1;
                pbVar2 = pbVar2 + 1;
                if (*pbVar15 != *pbVar2) break;
                if (pbVar36 + ((uVar30 >> 1) - (int)pbVar15) == (byte *)0x0) goto LAB_0c95c712;
              }
            }
          }
          else {
            if (puStack_54 != (uint *)0x0) {
              do {
                if (pppppppiVar33 <= pppppppiVar19) {
                  pppppppiVar19 =
                       (int *******)
                       ((int)pppppppiVar19 -
                       (int)pppppppiVar33 * ((uint)pppppppiVar19 / (uint)pppppppiVar33));
                }
                if (pppppppiVar16 != pppppppiVar19) {
                  return;
                }
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return;
                }
                pppppppiVar19 = (int *******)piVar9[1];
              } while (pppppppiVar29 != pppppppiVar19);
              goto LAB_0c95c55a;
            }
            do {
              if (pppppppiVar16 != (int *******)((uint)pppppppiVar19 & uVar28)) {
                return;
              }
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
                return;
              }
              pppppppiVar19 = (int *******)piVar9[1];
            } while (pppppppiVar19 != pppppppiVar29);
            uVar30 = (uint)*(byte *)(piVar9 + 2);
            pbVar36 = (byte *)(piVar9 + 2);
            if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
            if ((*(uint *)(pbVar36 + 4) == uVar17) &&
               (pbStack_58 = pbVar34,
               iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar36 + 8),pbVar34,uVar17),
               pbVar34 = pbStack_58, iVar5 == 0)) {
LAB_0c95c712:
              piVar11 = *(int **)(iStack_5c + 8);
              if (piVar11 == (int *)0x0) {
                return;
              }
              piVar9 = piVar9 + 6;
              do {
                piVar31 = *(int **)(pbVar36 + 0x10);
                piVar12 = piVar9;
                piVar32 = piVar9;
                if (piVar31 != (int *)0x0) {
                  iVar5 = piVar31[4];
                  do {
                    piVar12 = piVar31;
                    if (piVar11[2] < iVar5) {
                      piVar20 = (int *)*piVar31;
                      piVar32 = piVar31;
                    }
                    else {
                      if (piVar11[2] <= iVar5) {
                        if (*piVar32 != 0) goto LAB_0c95c830;
                        break;
                      }
                      piVar20 = (int *)piVar31[1];
                      piVar32 = piVar31 + 1;
                    }
                    if (piVar20 == (int *)0x0) break;
                    iVar5 = piVar20[4];
                    piVar31 = piVar20;
                  } while( true );
                }
                piVar31 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar11[2];
                *piVar31 = 0;
                piVar31[1] = 0;
                piVar31[4] = iVar5;
                piVar31[2] = (int)piVar12;
                *piVar32 = (int)piVar31;
                iVar5 = **(int **)(pbVar36 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar36 + 0xc) = iVar5;
                  piVar31 = (int *)*piVar32;
                }
                piVar32 = *(int **)(pbVar36 + 0x10);
                bVar39 = piVar32 == piVar31;
                if (bVar39) {
                  iVar5 = 1;
                }
                uVar14 = (undefined1)iVar5;
                if (!bVar39) {
                  uVar14 = 0;
                }
                *(undefined1 *)(piVar31 + 3) = uVar14;
                if (!bVar39) {
                  do {
                    piVar12 = (int *)piVar31[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar21 = (int *)piVar12[2];
                    piVar20 = (int *)*piVar21;
                    if (piVar12 == piVar20) {
                      piVar20 = (int *)piVar21[1];
                      if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                        if ((int *)*piVar12 != piVar31) {
                          piVar32 = (int *)piVar12[1];
                          iVar5 = *piVar32;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar21 = (int *)piVar12[2];
                          }
                          piVar32[2] = (int)piVar21;
                          piVar31 = (int *)*piVar21;
                          if (piVar12 == piVar31) {
                            *piVar21 = (int)piVar32;
                          }
                          if (piVar12 != piVar31) {
                            piVar21[1] = (int)piVar32;
                          }
                          *piVar32 = (int)piVar12;
                          piVar12[2] = (int)piVar32;
                          piVar21 = (int *)piVar32[2];
                          piVar12 = piVar32;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar10 = *piVar21;
                        *(undefined1 *)(piVar21 + 3) = 0;
                        iVar5 = *(int *)(iVar10 + 4);
                        *piVar21 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar21;
                        }
                        piVar31 = (int *)piVar21[2];
                        *(int **)(iVar10 + 8) = piVar31;
                        piVar32 = (int *)*piVar31;
                        if (piVar32 == piVar21) {
                          *piVar31 = iVar10;
                        }
                        if (piVar32 != piVar21) {
                          piVar31[1] = iVar10;
                        }
                        *(int **)(iVar10 + 4) = piVar21;
                        piVar21[2] = iVar10;
                        break;
                      }
                    }
                    else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                      if ((int *)*piVar12 == piVar31) {
                        iVar5 = piVar31[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar21 = (int *)piVar12[2];
                        }
                        piVar31[2] = (int)piVar21;
                        piVar32 = (int *)*piVar21;
                        if (piVar12 == piVar32) {
                          *piVar21 = (int)piVar31;
                        }
                        if (piVar12 != piVar32) {
                          piVar21[1] = (int)piVar31;
                        }
                        piVar31[1] = (int)piVar12;
                        piVar12[2] = (int)piVar31;
                        piVar21 = (int *)piVar31[2];
                        piVar12 = piVar31;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar32 = (int *)piVar21[1];
                      *(undefined1 *)(piVar21 + 3) = 0;
                      iVar5 = *piVar32;
                      piVar21[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar21;
                      }
                      puVar18 = (undefined4 *)piVar21[2];
                      piVar32[2] = (int)puVar18;
                      piVar31 = (int *)*puVar18;
                      if (piVar31 == piVar21) {
                        *puVar18 = piVar32;
                      }
                      if (piVar31 != piVar21) {
                        puVar18[1] = piVar32;
                      }
                      *piVar32 = (int)piVar21;
                      piVar21[2] = (int)piVar32;
                      *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar21 + 3) = piVar32 == piVar21;
                    *(undefined1 *)(piVar20 + 3) = 1;
                    piVar31 = piVar21;
                  } while (piVar32 != piVar21);
                }
                *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
LAB_0c95c830:
                piVar11 = (int *)*piVar11;
                if (piVar11 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
    return;
  }
  piVar9 = (int *)unaff_r7[5];
  iVar5 = piVar9[1];
  iVar10 = piVar9[2];
  unaff_r7[10] = *piVar9;
  unaff_r7[0xb] = iVar5;
  unaff_r7[0xc] = iVar10;
LAB_0c95b6f4:
  unaff_r7[0xd] = (int)pppppppiVar33;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)pppppppiVar29;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar39 = (bVar1 & 1) == 0;
  if (bVar39) {
    bVar1 = bVar1 >> 1;
  }
  pbVar34 = (byte *)(uint)bVar1;
  if (bVar39) {
    pbVar36 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pbVar34 = (byte *)unaff_r7[0xb];
    pbVar36 = (byte *)unaff_r7[0xc];
  }
  param_3 = pbVar34;
  pbVar15 = pbVar34;
  pbVar2 = pbVar36;
  if ((byte *)0x3 < pbVar34) {
    do {
      pbVar6 = pbVar2 + 4;
      pbVar15 = (byte *)((*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995 ^ (int)pbVar15 * 0x5bd1e995);
      pbVar2 = pbVar6;
    } while (pbVar6 != pbVar36 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4);
    param_3 = (byte *)((uint)pbVar34 & 3);
    pbVar2 = pbVar36 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4;
  }
  if (param_3 == (byte *)0x2) {
LAB_0c95bd80:
    pbVar15 = (byte *)((uint)pbVar15 ^ (uint)pbVar2[1] << 8);
LAB_0c95b774:
    param_3 = (byte *)((uint)*pbVar2 ^ (uint)pbVar15);
    pbVar15 = (byte *)((int)param_3 * 0x5bd1e995);
  }
  else {
    if (param_3 == (byte *)0x3) {
      pbVar15 = (byte *)((uint)pbVar15 ^ (uint)pbVar2[2] << 0x10);
      goto LAB_0c95bd80;
    }
    if (param_3 == (byte *)0x1) goto LAB_0c95b774;
  }
  pppppppiVar33 = (int *******)unaff_r5[1];
  uVar28 = ((uint)pbVar15 ^ (uint)pbVar15 >> 0xd) * 0x5bd1e995;
  pppppppiVar29 = (int *******)(uVar28 ^ uVar28 >> 0xf);
  if (pppppppiVar33 == (int *******)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar28 = (int)pppppppiVar33 - 1;
    unaff_r7[1] = (uint)pppppppiVar33 & uVar28;
    if (((uint)pppppppiVar33 & uVar28) == 0) {
      unaff_r10 = (int *******)((uint)pppppppiVar29 & uVar28);
    }
    else {
      unaff_r10 = pppppppiVar29;
      if (pppppppiVar33 <= pppppppiVar29) {
        unaff_r10 = (int *******)
                    ((int)pppppppiVar29 -
                    (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33));
      }
    }
    param_3 = (byte *)((int)unaff_r10 << 2);
    piVar9 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)param_3;
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      unaff_r7[4] = (int)unaff_r5;
      do {
        pppppppiVar16 = (int *******)piVar9[1];
        if (pppppppiVar29 == pppppppiVar16) {
LAB_0c95b7ea:
          uVar17 = (uint)*(byte *)(piVar9 + 2);
          pbVar15 = (byte *)(piVar9 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c95b7f6;
LAB_0c95bd00:
          if (pbVar34 == (byte *)(uVar17 >> 1)) {
            if (pbVar34 != (byte *)0x0) {
              pbVar6 = pbVar36 + -1;
              pbVar2 = pbVar15;
              while( true ) {
                pbVar2 = pbVar2 + 1;
                pbVar6 = pbVar6 + 1;
                param_3 = (byte *)(uint)*pbVar6;
                if ((byte *)(uint)*pbVar2 != param_3) break;
                if (pbVar15 + ((uVar17 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c95bd30;
              }
              goto LAB_0c95b810;
            }
            goto LAB_0c95bd30;
          }
        }
        else {
          param_3 = (byte *)unaff_r7[1];
          if (param_3 != (byte *)0x0) {
            do {
              if (pppppppiVar33 <= pppppppiVar16) {
                param_3 = (byte *)((uint)pppppppiVar16 / (uint)pppppppiVar33);
                pppppppiVar16 =
                     (int *******)((int)pppppppiVar16 - (int)pppppppiVar33 * (int)param_3);
              }
              if ((unaff_r10 != pppppppiVar16) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c95b816;
              pppppppiVar16 = (int *******)piVar9[1];
            } while (pppppppiVar29 != pppppppiVar16);
            goto LAB_0c95b7ea;
          }
          do {
            if ((unaff_r10 != (int *******)((uint)pppppppiVar16 & uVar28)) ||
               (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c95b816;
            pppppppiVar16 = (int *******)piVar9[1];
          } while (pppppppiVar29 != pppppppiVar16);
          uVar17 = (uint)*(byte *)(piVar9 + 2);
          pbVar15 = (byte *)(piVar9 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c95bd00;
LAB_0c95b7f6:
          if ((*(byte **)(pbVar15 + 4) == pbVar34) &&
             (param_3 = pbVar34, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar15 + 8),pbVar36),
             iVar5 == 0)) {
LAB_0c95bd30:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c95b8ae;
          }
        }
LAB_0c95b810:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
LAB_0c95b816:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  unaff_r6 = (byte *)FUN_0c689664(0x20);
  if (unaff_r6 + 8 != (byte *)0x0) {
    unaff_r10 = (int *******)unaff_r7[0xe];
    iVar35 = unaff_r7[0xf];
    *(int *)(unaff_r6 + 0x14) = unaff_r7[0xd];
    *(int ********)(unaff_r6 + 0x18) = unaff_r10;
    iVar5 = unaff_r7[10];
    iVar10 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    *(int *)(unaff_r6 + 0x1c) = iVar35;
    unaff_r7[10] = 0;
    *(int *)(unaff_r6 + 8) = iVar5;
    *(int *)(unaff_r6 + 0xc) = iVar10;
    *(byte **)(unaff_r6 + 0x10) = param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar35 == 0) {
      param_3 = unaff_r6 + 0x18;
      *(byte **)(unaff_r6 + 0x14) = param_3;
    }
    else {
      unaff_r10[2] = (int ******)(unaff_r6 + 0x18);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar42 = (float)unaff_r5[4];
  fVar44 = (float)(unaff_r5[3] + 1);
  fVar43 = (float)pppppppiVar33 * fVar42;
  *(int ********)(unaff_r6 + 4) = pppppppiVar29;
  unaff_r6[0] = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = 0;
  unaff_r6[3] = 0;
  if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
    if (pppppppiVar33 == (int *******)0x0) {
      pppppppiVar16 = (int *******)0x1;
      goto LAB_0c95bd98;
    }
    iVar5 = *unaff_r5;
    iVar10 = unaff_r7[2];
  }
  else {
    pppppppiVar16 = (int *******)((int)pppppppiVar33 * 2);
    if (pppppppiVar33 < (int *******)0x3) {
      pppppppiVar16 = (int *******)((int)pppppppiVar16 + 1);
    }
    else if (((int)pppppppiVar33 - 1U & (uint)pppppppiVar33) != 0) {
      pppppppiVar16 = (int *******)((int)pppppppiVar16 + 1);
    }
LAB_0c95bd98:
    fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
    pppppppiVar19 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppiVar19 < pppppppiVar16) {
      pppppppiVar19 = pppppppiVar16;
    }
    if (pppppppiVar19 == (int *******)0x1) {
      pppppppiVar33 = (int *******)unaff_r5[1];
      if ((int *******)0x1 < pppppppiVar33) {
        pppppppiVar19 = (int *******)0x2;
        goto LAB_0c95bec8;
      }
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r5;
      *unaff_r5 = (int)puVar18;
      if (iVar5 != 0) {
        pppppppiVar19 = (int *******)0x2;
LAB_0c95bde0:
        FUN_0c688864(iVar5,unaff_r5[1] << 2);
        puVar18 = (undefined4 *)*unaff_r5;
        goto LAB_0c95bdea;
      }
      pppppppiVar19 = (int *******)0x2;
      *puVar18 = 0;
      unaff_r5[1] = 2;
LAB_0c95bdfc:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar18 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppiVar19 * 4 == iVar5) break;
        puVar18 = (undefined4 *)*unaff_r5;
      }
      piVar9 = (int *)unaff_r5[2];
      if (piVar9 != (int *)0x0) {
        uVar28 = (int)pppppppiVar19 - 1;
        pppppppiVar33 = (int *******)piVar9[1];
        if ((uVar28 & (uint)pppppppiVar19) == 0) {
LAB_0c95c0dc:
          *(int **)(*unaff_r5 + ((uint)pppppppiVar33 & uVar28) * 4) = unaff_r5 + 2;
          uVar17 = (uint)pppppppiVar33 & uVar28;
          piVar11 = (int *)*piVar9;
          while (piVar32 = piVar11, piVar32 != (int *)0x0) {
            uVar30 = piVar32[1] & uVar28;
            if (uVar30 != uVar17) {
              if (*(int *)(*unaff_r5 + uVar30 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar30 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar32;
                *piVar32 = **(undefined4 **)(*unaff_r5 + uVar30 * 4);
                **(int **)(*unaff_r5 + uVar30 * 4) = (int)piVar32;
                uVar30 = uVar17;
                piVar32 = piVar9;
              }
            }
            uVar17 = uVar30;
            piVar9 = piVar32;
            piVar11 = (int *)*piVar32;
          }
        }
        else {
          if (pppppppiVar19 <= pppppppiVar33) {
            pppppppiVar33 =
                 (int *******)
                 ((int)pppppppiVar33 -
                 (int)pppppppiVar19 * ((uint)pppppppiVar33 / (uint)pppppppiVar19));
          }
          *(int **)(*unaff_r5 + (int)pppppppiVar33 * 4) = unaff_r5 + 2;
          for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            pppppppiVar16 = (int *******)piVar11[1];
            if (pppppppiVar19 <= pppppppiVar16) {
              pppppppiVar16 =
                   (int *******)
                   ((int)pppppppiVar16 -
                   (int)pppppppiVar19 * ((uint)pppppppiVar16 / (uint)pppppppiVar19));
            }
            if (pppppppiVar16 != pppppppiVar33) {
              if (*(int *)(*unaff_r5 + (int)pppppppiVar16 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)pppppppiVar16 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar11;
                *piVar11 = **(int **)(*unaff_r5 + (int)pppppppiVar16 * 4);
                **(undefined4 **)(*unaff_r5 + (int)pppppppiVar16 * 4) = piVar11;
                pppppppiVar16 = pppppppiVar33;
                piVar11 = piVar9;
              }
            }
            piVar9 = piVar11;
            pppppppiVar33 = pppppppiVar16;
          }
        }
      }
LAB_0c95be8e:
      pppppppiVar33 = (int *******)unaff_r5[1];
LAB_0c95be92:
      iVar5 = *unaff_r5;
      if (((int)pppppppiVar33 - 1U & (uint)pppppppiVar33) == 0) {
        pppppppiVar29 = (int *******)((uint)pppppppiVar29 & (int)pppppppiVar33 - 1U);
      }
      else if (pppppppiVar33 <= pppppppiVar29) {
        iVar10 = ((int)pppppppiVar29 -
                 (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33)) * 4;
        unaff_r7[2] = iVar10;
        goto LAB_0c95b89a;
      }
    }
    else {
      if (((int)pppppppiVar19 - 1U & (uint)pppppppiVar19) != 0) {
        pppppppiVar19 = (int *******)FUN_0c14b6ec(pppppppiVar19);
      }
      pppppppiVar33 = (int *******)unaff_r5[1];
      if (pppppppiVar33 < pppppppiVar19) {
        if ((int *******)0x3fffffff < pppppppiVar19) goto LAB_0c95c218;
        puVar18 = (undefined4 *)FUN_0c689664((int)pppppppiVar19 << 2);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar18;
        if (iVar5 != 0) goto LAB_0c95bde0;
LAB_0c95bdea:
        uVar28 = 0;
        unaff_r5[1] = (int)pppppppiVar19;
        *puVar18 = 0;
        if (pppppppiVar19 != (int *******)0x1) {
          puVar18 = (undefined4 *)*unaff_r5;
          goto LAB_0c95bdfc;
        }
        piVar9 = (int *)unaff_r5[2];
        if (piVar9 != (int *)0x0) {
          pppppppiVar33 = (int *******)piVar9[1];
          goto LAB_0c95c0dc;
        }
        goto LAB_0c95be8e;
      }
LAB_0c95bec8:
      if (pppppppiVar33 <= pppppppiVar19) goto LAB_0c95be92;
      fVar42 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      pppppppiVar16 = (int *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (((int *******)0x2 < pppppppiVar33) &&
         (((int)pppppppiVar33 - 1U & (uint)pppppppiVar33) == 0)) {
        if ((int *******)0x1 < pppppppiVar16) {
          pppppppiVar16 = (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar16 + -1) & 0xff));
          if (pppppppiVar19 < pppppppiVar16) goto LAB_0c95befc;
          goto LAB_0c95bf00;
        }
        if (pppppppiVar16 <= pppppppiVar19) goto LAB_0c95c15a;
        pppppppiVar19 = (int *******)0x1;
LAB_0c95bf08:
        puVar18 = (undefined4 *)FUN_0c689664((int)pppppppiVar19 * 4);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar18;
        if (iVar5 == 0) {
          unaff_r5[1] = (int)pppppppiVar19;
        }
        else {
          FUN_0c688864(iVar5,unaff_r5[1] << 2);
          puVar18 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)pppppppiVar19;
        }
        *puVar18 = 0;
        if (pppppppiVar19 == (int *******)0x1) {
          piVar9 = (int *)unaff_r5[2];
          if (piVar9 != (int *)0x0) {
            uVar28 = 0;
            pppppppiVar33 = (int *******)piVar9[1];
LAB_0c95c1a8:
            *(int **)(*unaff_r5 + ((uint)pppppppiVar33 & uVar28) * 4) = unaff_r5 + 2;
            uVar17 = (uint)pppppppiVar33 & uVar28;
            piVar11 = (int *)*piVar9;
            while (piVar32 = piVar11, piVar32 != (int *)0x0) {
              uVar30 = piVar32[1] & uVar28;
              if (uVar30 != uVar17) {
                if (*(int *)(*unaff_r5 + uVar30 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar30 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar32;
                  *piVar32 = **(undefined4 **)(*unaff_r5 + uVar30 * 4);
                  **(int **)(*unaff_r5 + uVar30 * 4) = (int)piVar32;
                  uVar30 = uVar17;
                  piVar32 = piVar9;
                }
              }
              uVar17 = uVar30;
              piVar9 = piVar32;
              piVar11 = (int *)*piVar32;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pppppppiVar19 * 4 != iVar5);
          piVar9 = (int *)unaff_r5[2];
          if (piVar9 != (int *)0x0) {
            uVar28 = (int)pppppppiVar19 - 1;
            pppppppiVar33 = (int *******)piVar9[1];
            if ((uVar28 & (uint)pppppppiVar19) == 0) goto LAB_0c95c1a8;
            if (pppppppiVar19 <= pppppppiVar33) {
              pppppppiVar33 =
                   (int *******)
                   ((int)pppppppiVar33 -
                   (int)pppppppiVar19 * ((uint)pppppppiVar33 / (uint)pppppppiVar19));
            }
            *(int **)(*unaff_r5 + (int)pppppppiVar33 * 4) = unaff_r5 + 2;
            for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              pppppppiVar16 = (int *******)piVar11[1];
              if (pppppppiVar19 <= pppppppiVar16) {
                pppppppiVar16 =
                     (int *******)
                     ((int)pppppppiVar16 -
                     (int)pppppppiVar19 * ((uint)pppppppiVar16 / (uint)pppppppiVar19));
              }
              if (pppppppiVar16 != pppppppiVar33) {
                if (*(int *)(*unaff_r5 + (int)pppppppiVar16 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)pppppppiVar16 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(int **)(*unaff_r5 + (int)pppppppiVar16 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)pppppppiVar16 * 4) = piVar11;
                  pppppppiVar16 = pppppppiVar33;
                  piVar11 = piVar9;
                }
              }
              piVar9 = piVar11;
              pppppppiVar33 = pppppppiVar16;
            }
          }
        }
        goto LAB_0c95be8e;
      }
      pppppppiVar16 = (int *******)FUN_0c14b6ec();
      if (pppppppiVar19 < pppppppiVar16) {
LAB_0c95befc:
        pppppppiVar19 = pppppppiVar16;
        if (pppppppiVar33 <= pppppppiVar16) goto LAB_0c95be8e;
LAB_0c95bf00:
        unaff_r10 = pppppppiVar19;
        if ((int *******)0x3fffffff < pppppppiVar19) goto LAB_0c95c218;
        goto LAB_0c95bf08;
      }
LAB_0c95c15a:
      if (pppppppiVar19 != (int *******)0x0) goto LAB_0c95bf00;
      iVar5 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar5 == 0) {
        unaff_r5[1] = 0;
        iVar5 = 0;
      }
      else {
        FUN_0c688864(iVar5,unaff_r5[1] << 2);
        iVar5 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      pppppppiVar33 = (int *******)0x0;
    }
    iVar10 = (int)pppppppiVar29 << 2;
    unaff_r7[2] = iVar10;
  }
LAB_0c95b89a:
  puVar18 = *(undefined4 **)(iVar5 + iVar10);
  if (puVar18 == (undefined4 *)0x0) {
    iVar10 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *(int *)unaff_r6 = iVar10;
    *(int **)(iVar5 + unaff_r7[2]) = unaff_r5 + 2;
    if (*(int *)unaff_r6 != 0) {
      pppppppiVar29 = *(int ********)(*(int *)unaff_r6 + 4);
      if (((uint)pppppppiVar33 & (int)pppppppiVar33 - 1U) == 0) {
        pppppppiVar29 = (int *******)((uint)pppppppiVar29 & (int)pppppppiVar33 - 1U);
      }
      else if (pppppppiVar33 <= pppppppiVar29) {
        pppppppiVar29 =
             (int *******)
             ((int)pppppppiVar29 - (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33))
        ;
      }
      *(byte **)(*unaff_r5 + (int)pppppppiVar29 * 4) = unaff_r6;
    }
  }
  else {
    *(undefined4 *)unaff_r6 = *puVar18;
    *puVar18 = unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c95b8ae:
  if (unaff_r7[0xe] != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c95b4ac();
  }
  pppppppiVar33 = (int *******)unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
LAB_0c95bad0:
    pbVar36 = (byte *)unaff_r7[5] + 1;
    uVar28 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar17 = uVar28;
    pbVar34 = pbVar36;
    if (3 < uVar28) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar30 = uVar28;
    uVar17 = uVar28;
    pbVar34 = pbVar36;
    if (uVar28 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar28 = uVar28 ^ (uint)pbVar36[1] << 8;
  }
  else {
LAB_0c95b8da:
    uVar28 = *(uint *)(unaff_r7[5] + 4);
    pbVar36 = *(byte **)(unaff_r7[5] + 8);
    uVar17 = uVar28;
    pbVar34 = pbVar36;
    if (uVar28 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar36 = pbVar34 + (uVar17 - 4 & 0xfffffffc) + 4;
    pbVar15 = pbVar34;
    uVar28 = uVar17;
    do {
      pbVar2 = pbVar15 + 4;
      uVar28 = uVar28 * 0x5bd1e995 ^
               (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar15 = pbVar2;
    } while (pbVar2 != pbVar36);
    uVar30 = uVar17 & 3;
    if ((uVar17 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar30 == 3) {
      uVar28 = uVar28 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
    }
    else if (uVar30 != 1) goto LAB_0c95b934;
  }
  uVar28 = (*pbVar36 ^ uVar28) * 0x5bd1e995;
LAB_0c95b934:
  if (pppppppiVar33 != (int *******)0x0) {
    uVar30 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
    uVar28 = (int)pppppppiVar33 - 1;
    pppppppiVar29 = (int *******)(uVar30 ^ uVar30 >> 0xf);
    unaff_r7[5] = uVar28 & (uint)pppppppiVar33;
    if ((uVar28 & (uint)pppppppiVar33) == 0) {
      pppppppiVar16 = (int *******)((uint)pppppppiVar29 & uVar28);
    }
    else {
      pppppppiVar16 = pppppppiVar29;
      if (pppppppiVar33 <= pppppppiVar29) {
        pppppppiVar16 =
             (int *******)
             ((int)pppppppiVar29 - (int)pppppppiVar33 * ((uint)pppppppiVar29 / (uint)pppppppiVar33))
        ;
      }
    }
    piVar9 = *(int **)(*unaff_r5 + (int)pppppppiVar16 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        pppppppiVar19 = (int *******)piVar9[1];
        if (pppppppiVar29 == pppppppiVar19) {
LAB_0c95b996:
          uVar30 = (uint)*(byte *)(piVar9 + 2);
          pbVar36 = (byte *)(piVar9 + 2);
          if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar17 == uVar30 >> 1) {
            if (uVar17 == 0) goto LAB_0c95bb4e;
            pbVar2 = pbVar34 + -1;
            pbVar15 = pbVar36;
            while( true ) {
              pbVar15 = pbVar15 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar15 != *pbVar2) break;
              if (pbVar36 + ((uVar30 >> 1) - (int)pbVar15) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (pppppppiVar33 <= pppppppiVar19) {
                pppppppiVar19 =
                     (int *******)
                     ((int)pppppppiVar19 -
                     (int)pppppppiVar33 * ((uint)pppppppiVar19 / (uint)pppppppiVar33));
              }
              if (pppppppiVar16 != pppppppiVar19) {
                return;
              }
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
                return;
              }
              pppppppiVar19 = (int *******)piVar9[1];
            } while (pppppppiVar29 != pppppppiVar19);
            goto LAB_0c95b996;
          }
          do {
            if (pppppppiVar16 != (int *******)((uint)pppppppiVar19 & uVar28)) {
              return;
            }
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) {
              return;
            }
            pppppppiVar19 = (int *******)piVar9[1];
          } while (pppppppiVar19 != pppppppiVar29);
          uVar30 = (uint)*(byte *)(piVar9 + 2);
          pbVar36 = (byte *)(piVar9 + 2);
          if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar36 + 4) == uVar17) {
            uVar3 = *(undefined4 *)(pbVar36 + 8);
            unaff_r7[4] = (int)pbVar34;
            iVar5 = FUN_0c130b48(uVar3,pbVar34,uVar17);
            pbVar34 = (byte *)unaff_r7[4];
            if (iVar5 == 0) {
LAB_0c95bb4e:
              piVar11 = *(int **)(unaff_r7[3] + 8);
              if (piVar11 == (int *)0x0) {
                return;
              }
              piVar9 = piVar9 + 6;
              do {
                piVar31 = *(int **)(pbVar36 + 0x10);
                piVar12 = piVar9;
                piVar32 = piVar9;
                if (piVar31 != (int *)0x0) {
                  iVar5 = piVar31[4];
                  do {
                    piVar12 = piVar31;
                    if (piVar11[2] < iVar5) {
                      piVar20 = (int *)*piVar31;
                      piVar32 = piVar31;
                    }
                    else {
                      if (piVar11[2] <= iVar5) {
                        if (*piVar32 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar20 = (int *)piVar31[1];
                      piVar32 = piVar31 + 1;
                    }
                    if (piVar20 == (int *)0x0) break;
                    iVar5 = piVar20[4];
                    piVar31 = piVar20;
                  } while( true );
                }
                piVar31 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar11[2];
                *piVar31 = 0;
                piVar31[1] = 0;
                piVar31[4] = iVar5;
                piVar31[2] = (int)piVar12;
                *piVar32 = (int)piVar31;
                iVar5 = **(int **)(pbVar36 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar36 + 0xc) = iVar5;
                  piVar31 = (int *)*piVar32;
                }
                piVar32 = *(int **)(pbVar36 + 0x10);
                bVar39 = piVar32 == piVar31;
                if (bVar39) {
                  iVar5 = 1;
                }
                uVar14 = (undefined1)iVar5;
                if (!bVar39) {
                  uVar14 = 0;
                }
                *(undefined1 *)(piVar31 + 3) = uVar14;
                if (!bVar39) {
                  do {
                    piVar12 = (int *)piVar31[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar21 = (int *)piVar12[2];
                    piVar20 = (int *)*piVar21;
                    if (piVar12 == piVar20) {
                      piVar20 = (int *)piVar21[1];
                      if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                        if ((int *)*piVar12 != piVar31) {
                          piVar32 = (int *)piVar12[1];
                          iVar5 = *piVar32;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar21 = (int *)piVar12[2];
                          }
                          piVar32[2] = (int)piVar21;
                          piVar31 = (int *)*piVar21;
                          if (piVar12 == piVar31) {
                            *piVar21 = (int)piVar32;
                          }
                          if (piVar12 != piVar31) {
                            piVar21[1] = (int)piVar32;
                          }
                          *piVar32 = (int)piVar12;
                          piVar12[2] = (int)piVar32;
                          piVar21 = (int *)piVar32[2];
                          piVar12 = piVar32;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar10 = *piVar21;
                        *(undefined1 *)(piVar21 + 3) = 0;
                        iVar5 = *(int *)(iVar10 + 4);
                        *piVar21 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar21;
                        }
                        piVar31 = (int *)piVar21[2];
                        *(int **)(iVar10 + 8) = piVar31;
                        piVar32 = (int *)*piVar31;
                        if (piVar32 == piVar21) {
                          *piVar31 = iVar10;
                        }
                        if (piVar32 != piVar21) {
                          piVar31[1] = iVar10;
                        }
                        *(int **)(iVar10 + 4) = piVar21;
                        piVar21[2] = iVar10;
                        break;
                      }
                    }
                    else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                      if ((int *)*piVar12 == piVar31) {
                        iVar5 = piVar31[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar21 = (int *)piVar12[2];
                        }
                        piVar31[2] = (int)piVar21;
                        piVar32 = (int *)*piVar21;
                        if (piVar12 == piVar32) {
                          *piVar21 = (int)piVar31;
                        }
                        if (piVar12 != piVar32) {
                          piVar21[1] = (int)piVar31;
                        }
                        piVar31[1] = (int)piVar12;
                        piVar12[2] = (int)piVar31;
                        piVar21 = (int *)piVar31[2];
                        piVar12 = piVar31;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar32 = (int *)piVar21[1];
                      *(undefined1 *)(piVar21 + 3) = 0;
                      iVar5 = *piVar32;
                      piVar21[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar21;
                      }
                      puVar18 = (undefined4 *)piVar21[2];
                      piVar32[2] = (int)puVar18;
                      piVar31 = (int *)*puVar18;
                      if (piVar31 == piVar21) {
                        *puVar18 = piVar32;
                      }
                      if (piVar31 != piVar21) {
                        puVar18[1] = piVar32;
                      }
                      *piVar32 = (int)piVar21;
                      piVar21[2] = (int)piVar32;
                      *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar21 + 3) = piVar32 == piVar21;
                    *(undefined1 *)(piVar20 + 3) = 1;
                    piVar31 = piVar21;
                  } while (piVar32 != piVar21);
                }
                *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
LAB_0c95bc6c:
                piVar11 = (int *)*piVar11;
                if (piVar11 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
code_r0x0c95e154:
  *pppppppiVar19 = *pppppppiVar27;
  *pppppppiVar27 = (int ******)*pppppppiRam2013da2c[(int)pppppppiVar25];
  *pppppppiRam2013da2c[(int)pppppppiVar25] = (int *****)pppppppiVar27;
  pppppppiVar27 = (int *******)*pppppppiVar19;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *pppppppiVar13 = *pppppppiVar19;
  *pppppppiVar19 = (int ******)*pppppppiRam2013da2c[(int)pppppppiVar27];
  *pppppppiRam2013da2c[(int)pppppppiVar27] = (int *****)pppppppiVar19;
  pppppppiVar19 = (int *******)*pppppppiVar13;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppiVar29 = *pppppppiVar13;
  *pppppppiVar13 = (int ******)*pppppppiRam2013da2c[(int)pppppppiVar25];
  *pppppppiRam2013da2c[(int)pppppppiVar25] = (int *****)pppppppiVar13;
  pppppppiVar13 = (int *******)*pppppppiVar29;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppiVar33 == pppppppiStack_134) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppiVar33 = pppppppiVar33 + 7;
  pppppppiVar16 = (int *******)pppppppiVar33[-7];
  pppppppiVar13 = pppppppiRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppiVar13 = *pppppppiVar27;
  *pppppppiVar27 = (int ******)*pppppppiRam2013da18[(int)pppppppiVar25];
  *pppppppiRam2013da18[(int)pppppppiVar25] = (int *****)pppppppiVar27;
  pppppppiVar19 = (int *******)*pppppppiVar13;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppiVar29 = *pppppppiVar25;
  *pppppppiVar25 = (int ******)*pppppppiRam2013da18[(int)pppppppiVar26];
  *pppppppiRam2013da18[(int)pppppppiVar26] = (int *****)pppppppiVar25;
  pppppppiVar13 = (int *******)*pppppppiVar29;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppiVar33 = *pppppppiVar45;
  *pppppppiVar45 = (int ******)*pppppppiRam2013da18[(int)pppppppiVar27];
  *pppppppiRam2013da18[(int)pppppppiVar27] = (int *****)pppppppiVar45;
  pppppppiVar19 = (int *******)*pppppppiVar33;
  goto joined_r0x0c95da2c;
}


