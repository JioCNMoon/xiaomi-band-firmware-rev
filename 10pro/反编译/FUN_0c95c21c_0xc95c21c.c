// FUN_0c95c21c @ 0xc95c21c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95c21c(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 ******ppppppuVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *****pppppuVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *******pppppppuVar14;
  undefined1 uVar15;
  uint uVar16;
  undefined4 *******pppppppuVar17;
  int *piVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  int *piVar21;
  int *piVar22;
  undefined4 ******ppppppuVar23;
  undefined4 *******pppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  byte *pbVar27;
  undefined4 *******pppppppuVar28;
  int *piVar29;
  int *piVar30;
  undefined4 *******pppppppuVar31;
  undefined4 *******pppppppuVar32;
  uint uVar33;
  undefined4 *******unaff_r10;
  byte *pbVar34;
  byte *pbVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  bool bVar38;
  char cVar39;
  char cVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined4 *******pppppppuVar44;
  undefined1 auStack_170 [4];
  undefined4 *******pppppppuStack_16c;
  undefined4 *******pppppppuStack_168;
  int *piStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 *******pppppppuStack_158;
  undefined4 *******pppppppuStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  undefined4 *******pppppppuStack_144;
  undefined4 *******pppppppuStack_140;
  undefined4 *******pppppppuStack_13c;
  undefined4 *******pppppppuStack_138;
  undefined4 *******pppppppuStack_134;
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
  undefined4 *******pppppppuStack_c4;
  undefined4 ******ppppppuStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined1 uStack_b0;
  undefined4 ******ppppppuStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 uStack_94;
  undefined4 ******ppppppuStack_90;
  undefined4 *******pppppppuStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *******pppppppuStack_3c;
  byte *pbStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar33 = (uint)(bVar1 >> 1);
    pbVar34 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar33 = param_1[1];
    pbVar34 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  uVar9 = uVar33;
  uVar16 = uVar33;
  pbVar6 = pbVar34;
  if (3 < uVar33) {
    do {
      pbVar27 = pbVar6 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar6 = pbVar27;
    } while (pbVar27 != pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4);
    uVar16 = uVar33 & 3;
    pbVar6 = pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4;
  }
  if (uVar16 == 2) {
LAB_0c95c592:
    uVar9 = uVar9 ^ (uint)pbVar6[1] << 8;
LAB_0c95c598:
    pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
    uVar9 = (*pbVar6 ^ uVar9) * 0x5bd1e995;
  }
  else {
    if (uVar16 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar6[2] << 0x10;
      goto LAB_0c95c592;
    }
    if (uVar16 == 1) goto LAB_0c95c598;
    pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
  }
  pbVar27 = pbVar34;
  if (pppppppuVar31 != (undefined4 *******)0x0) {
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    pbVar3 = (byte *)((int)pppppppuVar31 - 1);
    pppppppuVar28 = (undefined4 *******)(uVar9 ^ uVar9 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppuVar31 & (uint)pbVar3);
    if ((byte *)((uint)pppppppuVar31 & (uint)pbVar3) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar28 & (uint)pbVar3);
    }
    else {
      unaff_r10 = pppppppuVar28;
      if (pppppppuVar31 <= pppppppuVar28) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar28 -
                    (int)pppppppuVar31 * ((uint)pppppppuVar28 / (uint)pppppppuVar31));
      }
    }
    puVar19 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    if ((puVar19 != (undefined4 *)0x0) && (pbVar6 = (byte *)*puVar19, pbVar6 != (byte *)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar5;
      do {
        pppppppuVar32 = *(undefined4 ********)(pbVar6 + 4);
        pbVar27 = pbVar3;
        if (pppppppuVar28 == pppppppuVar32) {
LAB_0c95c616:
          uVar5 = (uint)pbVar6[8];
          pbVar35 = pbVar6 + 8;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
          if (uVar33 == uVar5 >> 1) {
            if (uVar33 != 0) {
              pbVar7 = pbVar34 + -1;
              pbVar20 = pbVar35;
              while( true ) {
                pbVar20 = pbVar20 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar20 != *pbVar7) break;
                if (pbVar35 + ((uVar5 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c95c68a;
              }
              goto LAB_0c95c636;
            }
            goto LAB_0c95c68a;
          }
        }
        else {
          uVar5 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppuVar31 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar31 * ((uint)pppppppuVar32 / (uint)pppppppuVar31));
              }
              if ((unaff_r10 != pppppppuVar32) || (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0)
                 ) goto LAB_0c95c298;
              pppppppuVar32 = *(undefined4 ********)(pbVar6 + 4);
            } while (pppppppuVar28 != pppppppuVar32);
            goto LAB_0c95c616;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pbVar3 & (uint)pppppppuVar32)) ||
               (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0)) goto LAB_0c95c298;
            pppppppuVar32 = *(undefined4 ********)(pbVar6 + 4);
          } while (pppppppuVar28 != pppppppuVar32);
          uVar5 = (uint)pbVar6[8];
          pbVar35 = pbVar6 + 8;
          if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
          if ((*(uint *)(pbVar35 + 4) == uVar33) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar35 + 8),pbVar34,uVar33), iVar2 == 0)) {
LAB_0c95c68a:
            param_3 = pbStack_64;
            if (uStack_60 != 0) goto LAB_0c95c49e;
            goto LAB_0c95c694;
          }
        }
LAB_0c95c636:
        pbVar6 = *(byte **)pbVar6;
        uVar5 = uStack_60;
        param_3 = pbStack_64;
      } while (pbVar6 != (byte *)0x0);
    }
  }
LAB_0c95c298:
  pppppppuVar31 = &pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar31;
  pppppppuStack_48 = (undefined4 *******)0x0;
  iStack_44 = 0;
  if (uVar5 != 0) {
    pppppppuVar32 = (undefined4 *******)puStack_54[1];
    pppppppuVar28 = (undefined4 *******)puStack_54[2];
    if (pppppppuVar32 < (undefined4 *******)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar32 << 1));
      pbVar34 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
      pppppppuVar17 = pppppppuStack_4c;
      func_0x0ca00680(pbVar34,pppppppuVar28,(int)pppppppuVar32 + 1);
      goto LAB_0c95c2b8;
    }
    if (pppppppuVar32 < (undefined4 *******)0xfffffff0) {
      pbVar34 = (byte *)FUN_0c689664((uint)(pppppppuVar32 + 4) & 0xfffffff0);
      uStack_40 = (uint)(pppppppuVar32 + 4) & 0xfffffff0 | 1;
      pppppppuStack_3c = pppppppuVar32;
      pbStack_38 = pbVar34;
      goto LAB_0c95c932;
    }
LAB_0c95cddc:
    uVar13 = 0xc95cde1;
    heapcheck();
    pppppppuVar17 = pppppppuRam2013da30;
    uStack_6c = uVar13;
    pbStack_70 = pbVar27;
    pppppppuStack_74 = unaff_r10;
    pppppppuStack_78 = pppppppuVar28;
    pppppppuStack_7c = pppppppuVar32;
    puStack_80 = (undefined1 *)&pppppppuStack_68;
    pbStack_84 = pbVar6;
    pbStack_88 = param_3;
    pppppppuStack_8c = pppppppuVar31;
    pppppppuVar31 = (undefined4 *******)0x0;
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
    pppppppuStack_c4 = (undefined4 *******)&UNK_0ca1b2c9;
    uStack_118 = uStack_118 & 0xffffff00;
    ppppppuStack_c0 = (undefined4 ******)&UNK_0ca1ea91;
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
    ppppppuStack_ac = (undefined4 ******)0xa5;
    uStack_a0 = uStack_120;
    uStack_9c = uStack_f0;
    uStack_98 = uStack_118;
    if (pppppppuRam2013da30 != (undefined4 *******)0x0) {
      do {
        pppppppuRam2013da2c[(int)pppppppuVar31] = (undefined4 ******)0x0;
        pppppppuVar28 = pppppppuRam2013da34;
        pppppppuVar31 = (undefined4 *******)((int)pppppppuVar31 + 1);
      } while (pppppppuVar17 != pppppppuVar31);
      pppppppuRam2013da34 = (undefined4 *******)0x0;
      uRam2013da38 = 0;
      if (pppppppuVar28 != (undefined4 *******)0x0) {
        pppppppuVar31 = &ppppppuStack_ac;
        do {
          pppppppuVar44 = pppppppuVar28 + 2;
          pppppppuVar28[2] = pppppppuVar31[-7];
          pppppppuVar28[3] = pppppppuVar31[-6];
          pppppppuVar28[4] = pppppppuVar31[-5];
          pppppppuStack_134 = pppppppuVar31;
          FUN_0c15daf8(pppppppuVar28 + 5,pppppppuVar31 + -4);
          pppppppuVar17 = (undefined4 *******)*pppppppuVar44;
          *(undefined1 *)(pppppppuVar28 + 8) = *(undefined1 *)(pppppppuVar31 + -1);
          pppppppuVar32 = (undefined4 *******)*pppppppuVar28;
          pppppppuVar28[1] = pppppppuVar17;
          if (pppppppuRam2013da30 == (undefined4 *******)0x0) {
            fVar41 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
            pppppppuVar44 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
            if (pppppppuVar44 < (undefined4 *******)0x2) {
              pppppppuVar17 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                pppppppuVar44 = (undefined4 *******)0x2;
                pppppppuVar14 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar17;
                goto LAB_0c95e0e8;
              }
              pppppppuVar44 = (undefined4 *******)0x2;
              pppppppuRam2013da2c = pppppppuVar17;
              *pppppppuVar17 = (undefined4 ******)0x0;
              pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95e104:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                pppppppuVar17 = pppppppuRam2013da34;
                iVar2 = iVar2 + 4;
              } while ((int)pppppppuVar44 * 4 - iVar2 != 0);
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                uVar5 = (int)pppppppuVar44 - 1;
                pppppppuVar14 = (undefined4 *******)pppppppuRam2013da34[1];
                if ((uVar5 & (uint)pppppppuVar44) != 0) {
                  if (pppppppuVar44 <= pppppppuVar14) {
                    pppppppuVar14 =
                         (undefined4 *******)
                         ((int)pppppppuVar14 -
                         (int)pppppppuVar44 * ((uint)pppppppuVar14 / (uint)pppppppuVar44));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar14] = (undefined4 ******)0x2013da34;
                  pppppppuVar26 = (undefined4 *******)*pppppppuVar17;
joined_r0x0c95e142:
                  if (pppppppuVar26 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar24 = (undefined4 *******)pppppppuVar26[1];
                      if (pppppppuVar44 <= pppppppuVar24) {
                        pppppppuVar24 =
                             (undefined4 *******)
                             ((int)pppppppuVar24 -
                             (int)pppppppuVar44 * ((uint)pppppppuVar24 / (uint)pppppppuVar44));
                      }
                      if (pppppppuVar24 != pppppppuVar14) {
                        if (pppppppuRam2013da2c[(int)pppppppuVar24] != (undefined4 ******)0x0)
                        goto code_r0x0c95e154;
                        pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar17;
                      }
                      pppppppuVar25 = (undefined4 *******)*pppppppuVar26;
                      pppppppuVar14 = pppppppuVar24;
                      pppppppuVar17 = pppppppuVar26;
                      pppppppuVar26 = pppppppuVar25;
                      if (pppppppuVar25 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95e194;
                }
                goto LAB_0c95e48c;
              }
            }
            else {
              if (pppppppuVar44 == (undefined4 *******)0x0) {
                pppppppuVar44 = (undefined4 *******)0x1;
              }
              pppppppuVar17 = (undefined4 *******)((int)pppppppuVar44 + -1);
              if (((uint)pppppppuVar17 & (uint)pppppppuVar44) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
              cVar40 = SBORROW4((int)pppppppuVar44,0x40000000);
              cVar39 = (int)(pppppppuVar44 + -0x10000000) < 0;
              pppppppuVar14 = pppppppuRam2013da30;
              if ((undefined4 *******)0x3fffffff < pppppppuVar44) goto LAB_0c95e8d0;
              pppppppuVar17 = (undefined4 *******)FUN_0c689664((int)pppppppuVar44 << 2);
              bVar38 = pppppppuRam2013da2c != (undefined4 *******)0x0;
              pppppppuVar14 = pppppppuRam2013da2c;
              pppppppuRam2013da2c = pppppppuVar17;
              if (bVar38) {
LAB_0c95e0e8:
                FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da30 << 2);
              }
              pppppppuRam2013da30 = pppppppuVar44;
              *pppppppuRam2013da2c = (undefined4 ******)0x0;
              if (pppppppuVar44 != (undefined4 *******)0x1) goto LAB_0c95e104;
              if (pppppppuRam2013da34 == (undefined4 *******)0x0) goto LAB_0c95e194;
              uVar5 = 0;
              pppppppuVar14 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e48c:
              pppppppuVar17 = pppppppuRam2013da34;
              pppppppuRam2013da2c[(uint)pppppppuVar14 & uVar5] = (undefined4 ******)0x2013da34;
              uVar33 = (uint)pppppppuVar14 & uVar5;
              pppppppuVar44 = (undefined4 *******)*pppppppuVar17;
              while (pppppppuVar14 = pppppppuVar44, pppppppuVar14 != (undefined4 *******)0x0) {
                uVar9 = (uint)pppppppuVar14[1] & uVar5;
                if (uVar9 != uVar33) {
                  if (pppppppuRam2013da2c[uVar9] == (undefined4 ******)0x0) {
                    pppppppuRam2013da2c[uVar9] = pppppppuVar17;
                  }
                  else {
                    *pppppppuVar17 = *pppppppuVar14;
                    *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar9];
                    *pppppppuRam2013da2c[uVar9] = pppppppuVar14;
                    uVar9 = uVar33;
                    pppppppuVar14 = pppppppuVar17;
                  }
                }
                uVar33 = uVar9;
                pppppppuVar17 = pppppppuVar14;
                pppppppuVar44 = (undefined4 *******)*pppppppuVar14;
              }
            }
LAB_0c95e194:
            uVar5 = (int)pppppppuRam2013da30 - 1;
            pppppppuVar17 = (undefined4 *******)pppppppuVar28[1];
            pppppppuVar14 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar5);
LAB_0c95e1a4:
            pppppppuVar24 = pppppppuRam2013da30;
            pppppppuVar26 = pppppppuRam2013da2c;
            if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95e2ae;
            if (pppppppuRam2013da30 <= pppppppuVar17) {
              pppppppuVar17 =
                   (undefined4 *******)
                   ((int)pppppppuVar17 -
                   (int)pppppppuRam2013da30 * ((uint)pppppppuVar17 / (uint)pppppppuRam2013da30));
            }
            ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuVar17];
            if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
            *pppppppuVar28 = (undefined4 ******)*ppppppuVar23;
            *ppppppuVar23 = pppppppuVar28;
          }
          else {
            uVar5 = (int)pppppppuRam2013da30 - 1;
            pppppppuVar14 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar5);
            if (pppppppuVar14 == (undefined4 *******)0x0) {
              pppppppuStack_138 = (undefined4 *******)((uint)pppppppuVar17 & uVar5);
LAB_0c95cf18:
              ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuStack_138];
              if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
              pppppuVar8 = *ppppppuVar23;
              if (pppppuVar8 == (undefined4 *****)0x0) goto LAB_0c95e310;
              if (pppppppuVar14 == (undefined4 *******)0x0) {
                do {
                  while (pppppppuVar26 = pppppppuStack_138,
                        pppppppuVar17 != (undefined4 *******)pppppuVar8[1]) {
                    if ((pppppppuStack_138 != (undefined4 *******)(uVar5 & (uint)pppppuVar8[1])) ||
                       (pppppuVar8 = (undefined4 *****)*pppppuVar8,
                       pppppuVar8 == (undefined4 *****)0x0)) goto LAB_0c95e1de;
                  }
                  if ((undefined4 ******)pppppuVar8[2] == *pppppppuVar44) goto LAB_0c95cf66;
                  pppppuVar8 = (undefined4 *****)*pppppuVar8;
                } while (pppppuVar8 != (undefined4 *****)0x0);
              }
              else {
                do {
                  pppppppuVar24 = (undefined4 *******)pppppuVar8[1];
                  pppppppuVar26 = pppppppuVar14;
                  if (pppppppuVar17 == pppppppuVar24) {
                    if (*pppppppuVar44 == (undefined4 ******)pppppuVar8[2]) goto LAB_0c95cf66;
                  }
                  else {
                    if (pppppppuRam2013da30 <= pppppppuVar24) {
                      pppppppuVar24 =
                           (undefined4 *******)
                           ((int)pppppppuVar24 -
                           (int)pppppppuRam2013da30 *
                           ((uint)pppppppuVar24 / (uint)pppppppuRam2013da30));
                    }
                    if (pppppppuStack_138 != pppppppuVar24) break;
                  }
                  pppppuVar8 = (undefined4 *****)*pppppuVar8;
                } while (pppppuVar8 != (undefined4 *****)0x0);
              }
LAB_0c95e1de:
              pppppppuStack_138 = pppppppuVar26;
              fVar42 = (float)(uRam2013da38 + 1);
              fVar41 = (float)pppppppuRam2013da30 * fRam2013da3c;
              if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41)))
              goto LAB_0c95e208;
              pppppppuVar14 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar5);
              goto LAB_0c95e1a4;
            }
            pppppppuStack_138 = pppppppuVar17;
            if (pppppppuVar17 < pppppppuRam2013da30) goto LAB_0c95cf18;
            pppppppuStack_138 =
                 (undefined4 *******)
                 ((int)pppppppuVar17 -
                 (int)pppppppuRam2013da30 * ((uint)pppppppuVar17 / (uint)pppppppuRam2013da30));
            ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuStack_138];
            if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
            fVar42 = (float)(uRam2013da38 + 1);
            fVar41 = (float)pppppppuRam2013da30 * fRam2013da3c;
            if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41)))
            goto LAB_0c95e1a4;
LAB_0c95e208:
            pppppppuVar26 = (undefined4 *******)((int)pppppppuRam2013da30 * 2);
            if (pppppppuRam2013da30 < (undefined4 *******)0x3) {
              fVar41 = (float)FPRoundInt(fVar42 / fRam2013da3c,0x20,1,0);
              pppppppuVar44 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
              if (pppppppuVar44 < (undefined4 *******)((int)pppppppuVar26 + 1)) {
                pppppppuVar44 = (undefined4 *******)((int)pppppppuVar26 + 1);
              }
              pppppppuVar17 = (undefined4 *******)((int)pppppppuVar44 + -1);
              if (((uint)pppppppuVar17 & (uint)pppppppuVar44) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
              pppppppuVar44 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar44);
LAB_0c95e23c:
              if (pppppppuRam2013da30 < pppppppuVar44) goto LAB_0c95e0ce;
              if (pppppppuVar44 < pppppppuRam2013da30) goto LAB_0c95e244;
              goto LAB_0c95e194;
            }
            fVar41 = (float)FPRoundInt(fVar42 / fRam2013da3c,0x20,1,0);
            pppppppuVar17 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
            if (pppppppuVar14 != (undefined4 *******)0x0) {
              pppppppuVar26 = (undefined4 *******)((int)pppppppuVar26 + 1);
            }
            pppppppuVar44 = pppppppuVar26;
            if (pppppppuVar26 < pppppppuVar17) {
              pppppppuVar44 = pppppppuVar17;
            }
            if (pppppppuVar44 != (undefined4 *******)0x1) {
              pppppppuVar17 = (undefined4 *******)((int)pppppppuVar44 + -1);
              if (((uint)pppppppuVar17 & (uint)pppppppuVar44) != 0) goto LAB_0c95e372;
              goto LAB_0c95e23c;
            }
            pppppppuVar44 = (undefined4 *******)0x2;
LAB_0c95e244:
            pppppppuVar14 = pppppppuRam2013da30;
            fVar41 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
            pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
            if (((undefined4 *******)0x2 < pppppppuRam2013da30) &&
               (pppppppuVar17 = (undefined4 *******)((int)pppppppuRam2013da30 + -1),
               ((uint)pppppppuVar17 & (uint)pppppppuRam2013da30) == 0)) {
              if ((undefined4 *******)0x1 < pppppppuVar26) {
                pppppppuVar17 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar26 + -1));
                pppppppuVar26 = (undefined4 *******)(1 << ((uint)pppppppuVar17 & 0xff));
                if (pppppppuVar44 < pppppppuVar26) goto LAB_0c95e3b6;
                goto LAB_0c95e3bc;
              }
              if (pppppppuVar26 <= pppppppuVar44) goto LAB_0c95e27a;
              pppppppuVar44 = (undefined4 *******)0x1;
LAB_0c95e3c4:
              pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar44 * 4);
              pppppppuVar17 = pppppppuRam2013da2c;
              bVar38 = pppppppuRam2013da2c != (undefined4 *******)0x0;
              pppppppuRam2013da2c = pppppppuVar14;
              if (bVar38) {
                FUN_0c688864(pppppppuVar17,(int)pppppppuRam2013da30 << 2);
              }
              uVar5 = 0;
              pppppppuRam2013da30 = pppppppuVar44;
              *pppppppuRam2013da2c = (undefined4 ******)0x0;
              if (pppppppuVar44 == (undefined4 *******)0x1) {
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  pppppppuVar17 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e7c6:
                  pppppppuVar44 = pppppppuRam2013da34;
                  pppppppuRam2013da2c[(uint)pppppppuVar17 & uVar5] = (undefined4 ******)0x2013da34;
                  uVar33 = (uint)pppppppuVar17 & uVar5;
                  pppppppuVar17 = (undefined4 *******)*pppppppuVar44;
                  while (pppppppuVar14 = pppppppuVar17, pppppppuVar14 != (undefined4 *******)0x0) {
                    uVar9 = (uint)pppppppuVar14[1] & uVar5;
                    if (uVar9 != uVar33) {
                      if (pppppppuRam2013da2c[uVar9] == (undefined4 ******)0x0) {
                        pppppppuRam2013da2c[uVar9] = pppppppuVar44;
                      }
                      else {
                        *pppppppuVar44 = *pppppppuVar14;
                        *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar9];
                        *pppppppuRam2013da2c[uVar9] = pppppppuVar14;
                        uVar9 = uVar33;
                        pppppppuVar14 = pppppppuVar44;
                      }
                    }
                    uVar33 = uVar9;
                    pppppppuVar44 = pppppppuVar14;
                    pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                  pppppppuVar14 = pppppppuRam2013da34;
                  iVar2 = iVar2 + 4;
                } while ((int)pppppppuVar44 * 4 != iVar2);
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  uVar5 = (int)pppppppuVar44 - 1;
                  pppppppuVar17 = (undefined4 *******)pppppppuRam2013da34[1];
                  if ((uVar5 & (uint)pppppppuVar44) == 0) goto LAB_0c95e7c6;
                  if (pppppppuVar44 <= pppppppuVar17) {
                    pppppppuVar17 =
                         (undefined4 *******)
                         ((int)pppppppuVar17 -
                         (int)pppppppuVar44 * ((uint)pppppppuVar17 / (uint)pppppppuVar44));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar17] = (undefined4 ******)0x2013da34;
LAB_0c95e432:
                  pppppppuVar24 = pppppppuVar14;
                  pppppppuVar26 = pppppppuVar17;
                  pppppppuVar14 = (undefined4 *******)*pppppppuVar24;
                  if (pppppppuVar14 != (undefined4 *******)0x0) {
                    while( true ) {
                      pppppppuVar17 = (undefined4 *******)pppppppuVar14[1];
                      if (pppppppuVar44 <= pppppppuVar17) {
                        pppppppuVar17 =
                             (undefined4 *******)
                             ((int)pppppppuVar17 -
                             (int)pppppppuVar44 * ((uint)pppppppuVar17 / (uint)pppppppuVar44));
                      }
                      if (pppppppuVar17 == pppppppuVar26) goto LAB_0c95e432;
                      if (pppppppuRam2013da2c[(int)pppppppuVar17] == (undefined4 ******)0x0) break;
                      *pppppppuVar24 = *pppppppuVar14;
                      *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar17];
                      *pppppppuRam2013da2c[(int)pppppppuVar17] = pppppppuVar14;
                      pppppppuVar14 = (undefined4 *******)*pppppppuVar24;
                      if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95e194;
                    }
                    pppppppuRam2013da2c[(int)pppppppuVar17] = pppppppuVar24;
                    goto LAB_0c95e432;
                  }
                }
              }
              goto LAB_0c95e194;
            }
            pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec();
            if (pppppppuVar44 < pppppppuVar26) {
LAB_0c95e3b6:
              pppppppuVar44 = pppppppuVar26;
              if (pppppppuVar14 <= pppppppuVar26) goto LAB_0c95e194;
LAB_0c95e3bc:
              cVar40 = SBORROW4((int)pppppppuVar44,0x40000000);
              cVar39 = (int)(pppppppuVar44 + -0x10000000) < 0;
              if (pppppppuVar44 < (undefined4 *******)0x40000000) goto LAB_0c95e3c4;
              goto LAB_0c95e8d0;
            }
LAB_0c95e27a:
            pppppppuVar26 = pppppppuRam2013da2c;
            if (pppppppuVar44 != (undefined4 *******)0x0) goto LAB_0c95e3bc;
            if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
              pppppppuVar26 = (undefined4 *******)0x0;
              pppppppuRam2013da2c = pppppppuVar44;
            }
            else {
              pppppppuRam2013da2c = pppppppuVar44;
              FUN_0c688864(pppppppuVar26,(int)pppppppuRam2013da30 << 2);
              pppppppuVar26 = pppppppuRam2013da2c;
            }
            uVar5 = 0xffffffff;
            pppppppuVar17 = (undefined4 *******)pppppppuVar28[1];
            pppppppuVar24 = (undefined4 *******)0x0;
            pppppppuRam2013da30 = pppppppuVar44;
LAB_0c95e2ae:
            pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar17 & uVar5);
            ppppppuVar23 = pppppppuVar26[(int)pppppppuVar17];
            pppppppuVar14 = (undefined4 *******)0x0;
            if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
            *pppppppuVar28 = pppppppuRam2013da34;
            pppppppuRam2013da34 = pppppppuVar28;
            pppppppuRam2013da2c[(int)pppppppuVar17] = (undefined4 ******)0x2013da34;
            if (*pppppppuVar28 != (undefined4 ******)0x0) {
              pppppppuVar17 = (undefined4 *******)(*pppppppuVar28)[1];
              if (pppppppuVar14 == (undefined4 *******)0x0) {
                pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar17 & uVar5);
              }
              else if (pppppppuVar24 <= pppppppuVar17) {
                pppppppuVar17 =
                     (undefined4 *******)
                     ((int)pppppppuVar17 -
                     (int)pppppppuVar24 * ((uint)pppppppuVar17 / (uint)pppppppuVar24));
              }
              pppppppuRam2013da2c[(int)pppppppuVar17] = pppppppuVar28;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
          pppppppuVar26 = pppppppuStack_138;
LAB_0c95cf66:
          pppppppuStack_138 = pppppppuVar26;
          if (pppppppuVar32 == (undefined4 *******)0x0) goto LAB_0c95cfb2;
          pppppppuVar31 = pppppppuVar31 + 7;
          pppppppuVar28 = pppppppuVar32;
        } while ((undefined4 ********)pppppppuVar31 != &pppppppuStack_74);
        bVar1 = *(byte *)(pppppppuVar32 + 5);
        pppppppuVar31 = (undefined4 *******)*pppppppuVar32;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(pppppppuVar32[7],(uint)pppppppuVar32[5] & 0xfffffffe);
            FUN_0c688864(pppppppuVar32,0x24);
          }
          else {
            FUN_0c688864(pppppppuVar32,0x24);
          }
          if (pppppppuVar31 == (undefined4 *******)0x0) break;
          bVar1 = *(byte *)(pppppppuVar31 + 5);
          pppppppuVar32 = pppppppuVar31;
          pppppppuVar31 = (undefined4 *******)*pppppppuVar31;
        }
LAB_0c95cfb2:
        if (pppppppuStack_134 != &ppppppuStack_90) goto LAB_0c95d17e;
LAB_0c95cfbe:
        if ((int)(uStack_a0 << 0x1f) < 0) {
          FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
        }
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
        }
        pppppppuVar31 = pppppppuRam2013da1c;
        pppppppuVar28 = (undefined4 *******)0x0;
        uStack_e4 = 0xc0;
        puStack_e0 = &UNK_0ca1b489;
        puStack_dc = &UNK_0ca1b365;
        auStack_d8[0] = 0;
        uStack_cc = 2;
        if (pppppppuRam2013da1c == (undefined4 *******)0x0) {
LAB_0c95d2bc:
          pppppppuVar31 = (undefined4 *******)auStack_c8;
          pppppppuVar32 = (undefined4 *******)0xc0;
          pppppppuStack_134 = pppppppuVar31;
          pppppppuVar14 = pppppppuRam2013da1c;
joined_r0x0c95d2ce:
          pppppppuVar28 = pppppppuVar14;
          pppppppuRam2013da1c = pppppppuVar14;
          if (pppppppuVar14 != (undefined4 *******)0x0) {
            uVar5 = (int)pppppppuVar14 - 1;
            if (((uint)pppppppuVar14 & uVar5) == 0) {
              pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar32 & uVar5);
            }
            else {
              pppppppuVar17 = pppppppuVar32;
              if (pppppppuVar14 <= pppppppuVar32) {
                pppppppuVar17 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar14 * ((uint)pppppppuVar32 / (uint)pppppppuVar14));
              }
            }
            pppppppuVar28 = (undefined4 *******)((int)pppppppuVar17 << 2);
            if ((pppppppuRam2013da18[(int)pppppppuVar17] != (undefined4 ******)0x0) &&
               (pppppuVar8 = *pppppppuRam2013da18[(int)pppppppuVar17],
               pppppuVar8 != (undefined4 *****)0x0)) {
              if (((uint)pppppppuVar14 & uVar5) == 0) {
                do {
                  if (pppppppuVar32 == (undefined4 *******)pppppuVar8[1]) {
                    if (pppppppuVar32 == (undefined4 *******)pppppuVar8[2]) goto joined_r0x0c95d3fc;
                  }
                  else if (pppppppuVar17 != (undefined4 *******)((uint)pppppuVar8[1] & uVar5))
                  break;
                  pppppuVar8 = (undefined4 *****)*pppppuVar8;
                } while (pppppuVar8 != (undefined4 *****)0x0);
              }
              else {
                do {
                  pppppppuVar44 = (undefined4 *******)pppppuVar8[1];
                  if (pppppppuVar32 == pppppppuVar44) {
                    if (pppppppuVar32 == (undefined4 *******)pppppuVar8[2]) goto joined_r0x0c95d3fc;
                  }
                  else {
                    if (pppppppuVar14 <= pppppppuVar44) {
                      pppppppuVar44 =
                           (undefined4 *******)
                           ((int)pppppppuVar44 -
                           (int)pppppppuVar14 * ((uint)pppppppuVar44 / (uint)pppppppuVar14));
                    }
                    if (pppppppuVar17 != pppppppuVar44) break;
                  }
                  pppppuVar8 = (undefined4 *****)*pppppuVar8;
                } while (pppppuVar8 != (undefined4 *****)0x0);
              }
            }
          }
          pppppppuVar44 = (undefined4 *******)FUN_0c689664(0x24);
          pppppppuVar17 = pppppppuVar44 + 2;
          if (pppppppuVar17 != (undefined4 *******)0x0) {
            ppppppuVar23 = pppppppuVar31[-6];
            pppppppuVar44[2] = pppppppuVar31[-7];
            ppppppuVar4 = pppppppuVar31[-5];
            pppppppuVar44[3] = ppppppuVar23;
            pppppppuVar44[4] = ppppppuVar4;
            if ((int)((uint)*(byte *)(pppppppuVar31 + -4) << 0x1f) < 0) {
              pppppppuVar26 = (undefined4 *******)pppppppuVar31[-3];
              pppppppuStack_138 = (undefined4 *******)pppppppuVar31[-2];
              if (pppppppuVar26 < (undefined4 *******)0xb) {
                *(char *)(pppppppuVar44 + 5) = (char)((int)pppppppuVar26 << 1);
                ppppppuVar23 = (undefined4 ******)((int)pppppppuVar44 + 0x15);
                pppppppuStack_13c = pppppppuVar17;
              }
              else {
                cVar40 = SCARRY4((int)pppppppuVar26,0x11);
                cVar39 = (int)pppppppuVar26 + 0x11 < 0;
                pppppppuStack_144 = pppppppuVar17;
                if ((undefined4 *******)0xffffffef < pppppppuVar26) goto LAB_0c95e8d0;
                pppppppuStack_13c = (undefined4 *******)((uint)(pppppppuVar26 + 4) & 0xfffffff0);
                pppppppuStack_140 = pppppppuVar26;
                ppppppuVar23 = (undefined4 ******)FUN_0c689664(pppppppuStack_13c);
                pppppppuStack_144[4] = pppppppuStack_140;
                pppppppuStack_144[5] = ppppppuVar23;
                pppppppuStack_144[3] = (undefined4 ******)((uint)pppppppuStack_13c | 1);
                pppppppuVar26 = pppppppuStack_140;
                pppppppuStack_13c = pppppppuStack_144;
              }
              func_0x0ca00680(ppppppuVar23,pppppppuStack_138,(int)pppppppuVar26 + 1);
              pppppppuVar17 = pppppppuStack_13c;
            }
            else {
              ppppppuVar23 = pppppppuVar31[-3];
              ppppppuVar4 = pppppppuVar31[-2];
              pppppppuVar44[5] = pppppppuVar31[-4];
              pppppppuVar44[6] = ppppppuVar23;
              pppppppuVar44[7] = ppppppuVar4;
            }
            *(undefined1 *)(pppppppuVar17 + 6) = *(undefined1 *)(pppppppuVar31 + -1);
          }
          fVar41 = fRam2013da28;
          fVar43 = (float)(uRam2013da24 + 1);
          fVar42 = (float)pppppppuVar14 * fRam2013da28;
          pppppppuVar44[1] = pppppppuVar32;
          *pppppppuVar44 = (undefined4 ******)0x0;
          if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
            pppppppuVar26 = pppppppuRam2013da18;
            if (pppppppuVar14 == (undefined4 *******)0x0) {
              pppppppuVar28 = (undefined4 *******)0x1;
              goto LAB_0c95d41c;
            }
LAB_0c95d3aa:
            ppppppuVar23 = *(undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar28);
            if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
            *pppppppuVar44 = (undefined4 ******)*ppppppuVar23;
            *ppppppuVar23 = pppppppuVar44;
          }
          else {
            pppppppuVar28 = (undefined4 *******)((int)pppppppuVar14 * 2);
            if (pppppppuVar14 < (undefined4 *******)0x3) {
              pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
            }
            else if (((int)pppppppuVar14 - 1U & (uint)pppppppuVar14) != 0) {
              pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
            }
LAB_0c95d41c:
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
            if (pppppppuVar26 < pppppppuVar28) {
              pppppppuVar26 = pppppppuVar28;
            }
            if (pppppppuVar26 == (undefined4 *******)0x1) {
              if ((undefined4 *******)0x1 < pppppppuRam2013da1c) {
                pppppppuVar26 = (undefined4 *******)0x2;
                goto LAB_0c95d832;
              }
              pppppppuVar28 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                pppppppuVar26 = (undefined4 *******)0x2;
                pppppppuVar17 = pppppppuRam2013da18;
                pppppppuRam2013da18 = pppppppuVar28;
                goto LAB_0c95d46a;
              }
              pppppppuRam2013da18 = pppppppuVar28;
              *pppppppuVar28 = (undefined4 ******)0x0;
              pppppppuVar26 = (undefined4 *******)0x2;
              pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d488:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                pppppppuVar28 = pppppppuRam2013da20;
                iVar2 = iVar2 + 4;
              } while ((int)pppppppuVar26 * 4 != iVar2);
              if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                uVar5 = (int)pppppppuVar26 - 1;
                pppppppuVar17 = (undefined4 *******)pppppppuRam2013da20[1];
                if ((uVar5 & (uint)pppppppuVar26) != 0) {
                  if (pppppppuVar26 <= pppppppuVar17) {
                    pppppppuVar17 =
                         (undefined4 *******)
                         ((int)pppppppuVar17 -
                         (int)pppppppuVar26 * ((uint)pppppppuVar17 / (uint)pppppppuVar26));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar17] = (undefined4 ******)0x2013da20;
                  pppppppuVar14 = (undefined4 *******)*pppppppuVar28;
joined_r0x0c95d4c6:
                  if (pppppppuVar14 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar24 = pppppppuVar14;
                      pppppppuVar25 = (undefined4 *******)pppppppuVar24[1];
                      if (pppppppuVar26 <= pppppppuVar25) {
                        pppppppuVar25 =
                             (undefined4 *******)
                             ((int)pppppppuVar25 -
                             (int)pppppppuVar26 * ((uint)pppppppuVar25 / (uint)pppppppuVar26));
                      }
                      if (pppppppuVar25 != pppppppuVar17) {
                        if (pppppppuRam2013da18[(int)pppppppuVar25] != (undefined4 ******)0x0)
                        goto code_r0x0c95d4d8;
                        pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar28;
                      }
                      pppppppuVar14 = (undefined4 *******)*pppppppuVar24;
                      pppppppuVar28 = pppppppuVar24;
                      pppppppuVar17 = pppppppuVar25;
                      if ((undefined4 *******)*pppppppuVar24 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95d518;
                }
LAB_0c95dd3a:
                pppppppuVar28 = pppppppuRam2013da20;
                pppppppuRam2013da18[(uint)pppppppuVar17 & uVar5] = (undefined4 ******)0x2013da20;
                uVar33 = (uint)pppppppuVar17 & uVar5;
                pppppppuVar17 = (undefined4 *******)*pppppppuVar28;
                while (pppppppuVar14 = pppppppuVar17, pppppppuVar14 != (undefined4 *******)0x0) {
                  uVar9 = (uint)pppppppuVar14[1] & uVar5;
                  if (uVar9 != uVar33) {
                    if (pppppppuRam2013da18[uVar9] == (undefined4 ******)0x0) {
                      pppppppuRam2013da18[uVar9] = pppppppuVar28;
                    }
                    else {
                      *pppppppuVar28 = *pppppppuVar14;
                      *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da18[uVar9];
                      *pppppppuRam2013da18[uVar9] = pppppppuVar14;
                      pppppppuVar14 = pppppppuVar28;
                      uVar9 = uVar33;
                    }
                  }
                  uVar33 = uVar9;
                  pppppppuVar28 = pppppppuVar14;
                  pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
                }
              }
            }
            else {
              pppppppuVar17 = (undefined4 *******)((int)pppppppuVar26 + -1);
              if (((uint)pppppppuVar17 & (uint)pppppppuVar26) != 0) {
                pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar26);
              }
              if (pppppppuRam2013da1c < pppppppuVar26) {
                cVar40 = SBORROW4((int)pppppppuVar26,0x40000000);
                cVar39 = (int)(pppppppuVar26 + -0x10000000) < 0;
                pppppppuVar14 = pppppppuRam2013da1c;
                if ((undefined4 *******)0x3fffffff < pppppppuVar26) goto LAB_0c95e8d0;
                pppppppuVar28 = (undefined4 *******)FUN_0c689664((int)pppppppuVar26 << 2);
                bVar38 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                pppppppuVar17 = pppppppuRam2013da18;
                pppppppuRam2013da18 = pppppppuVar28;
                if (bVar38) {
LAB_0c95d46a:
                  FUN_0c688864(pppppppuVar17,(int)pppppppuRam2013da1c << 2);
                }
                pppppppuRam2013da1c = pppppppuVar26;
                *pppppppuRam2013da18 = (undefined4 ******)0x0;
                if (pppppppuVar26 != (undefined4 *******)0x1) goto LAB_0c95d488;
                if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                  uVar5 = 0;
                  pppppppuVar17 = (undefined4 *******)pppppppuRam2013da20[1];
                  goto LAB_0c95dd3a;
                }
              }
              else {
LAB_0c95d832:
                pppppppuVar17 = pppppppuVar26;
                pppppppuVar14 = pppppppuRam2013da1c;
                if (pppppppuVar17 < pppppppuRam2013da1c) {
                  fVar41 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                  pppppppuVar28 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
                  if ((pppppppuRam2013da1c < (undefined4 *******)0x3) ||
                     (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) != 0)) {
                    pppppppuVar28 = (undefined4 *******)FUN_0c14b6ec();
                    if (pppppppuVar17 < pppppppuVar28) {
LAB_0c95d960:
                      pppppppuVar17 = pppppppuVar28;
                      if (pppppppuVar14 <= pppppppuVar28) goto LAB_0c95d518;
                    }
                    else {
LAB_0c95de86:
                      pppppppuVar28 = pppppppuRam2013da18;
                      if (pppppppuVar17 == (undefined4 *******)0x0) {
                        if (pppppppuRam2013da18 == (undefined4 *******)0x0) {
                          pppppppuVar26 = (undefined4 *******)0x0;
                          pppppppuRam2013da18 = pppppppuVar17;
                        }
                        else {
                          pppppppuRam2013da18 = pppppppuVar17;
                          FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da1c << 2);
                          pppppppuVar26 = pppppppuRam2013da18;
                        }
                        pppppppuVar14 = (undefined4 *******)0x0;
                        pppppppuVar28 = (undefined4 *******)((int)pppppppuVar32 << 2);
                        pppppppuRam2013da1c = pppppppuVar17;
                        goto LAB_0c95d3aa;
                      }
                    }
LAB_0c95d878:
                    cVar40 = SBORROW4((int)pppppppuVar17,0x40000000);
                    cVar39 = (int)(pppppppuVar17 + -0x10000000) < 0;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar17) goto LAB_0c95e8d0;
                  }
                  else {
                    if ((undefined4 *******)0x1 < pppppppuVar28) {
                      pppppppuVar28 =
                           (undefined4 *******)
                           (1 << (0x20U - LZCOUNT((int)pppppppuVar28 + -1) & 0xff));
                      if (pppppppuVar17 < pppppppuVar28) goto LAB_0c95d960;
                      goto LAB_0c95d878;
                    }
                    if (pppppppuVar28 <= pppppppuVar17) goto LAB_0c95de86;
                    pppppppuVar17 = (undefined4 *******)0x1;
                  }
                  pppppppuStack_138 = pppppppuVar17;
                  pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar17 * 4);
                  pppppppuVar28 = pppppppuRam2013da18;
                  bVar38 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                  pppppppuRam2013da18 = pppppppuVar14;
                  if (bVar38) {
                    FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da1c << 2);
                  }
                  uVar5 = 0;
                  pppppppuRam2013da1c = pppppppuStack_138;
                  *pppppppuRam2013da18 = (undefined4 ******)0x0;
                  if (pppppppuStack_138 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      pppppppuVar28 = (undefined4 *******)pppppppuRam2013da20[1];
                      goto LAB_0c95e6ce;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                      pppppppuVar14 = pppppppuRam2013da20;
                      iVar2 = iVar2 + 4;
                    } while ((int)pppppppuVar17 * 4 - iVar2 != 0);
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar5 = (int)pppppppuStack_138 - 1;
                      pppppppuVar28 = (undefined4 *******)pppppppuRam2013da20[1];
                      if ((uVar5 & (uint)pppppppuStack_138) != 0) {
                        if (pppppppuStack_138 <= pppppppuVar28) {
                          pppppppuVar28 =
                               (undefined4 *******)
                               ((int)pppppppuVar28 -
                               (int)pppppppuStack_138 *
                               ((uint)pppppppuVar28 / (uint)pppppppuStack_138));
                        }
                        pppppppuRam2013da18[(int)pppppppuVar28] = (undefined4 ******)0x2013da20;
                        pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
joined_r0x0c95d8fc:
                        if (pppppppuVar17 != (undefined4 *******)0x0) {
                          do {
                            pppppppuVar26 = pppppppuVar17;
                            pppppppuVar24 = (undefined4 *******)pppppppuVar26[1];
                            if (pppppppuStack_138 <= pppppppuVar24) {
                              pppppppuVar24 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar24 -
                                   (int)pppppppuStack_138 *
                                   ((uint)pppppppuVar24 / (uint)pppppppuStack_138));
                            }
                            if (pppppppuVar24 != pppppppuVar28) {
                              if (pppppppuRam2013da18[(int)pppppppuVar24] != (undefined4 ******)0x0)
                              goto code_r0x0c95d914;
                              pppppppuRam2013da18[(int)pppppppuVar24] = pppppppuVar14;
                            }
                            pppppppuVar17 = (undefined4 *******)*pppppppuVar26;
                            pppppppuVar14 = pppppppuVar26;
                            pppppppuVar28 = pppppppuVar24;
                            if ((undefined4 *******)*pppppppuVar26 == (undefined4 *******)0x0)
                            break;
                          } while( true );
                        }
                        goto LAB_0c95d518;
                      }
LAB_0c95e6ce:
                      pppppppuVar17 = pppppppuRam2013da20;
                      pppppppuRam2013da18[(uint)pppppppuVar28 & uVar5] =
                           (undefined4 ******)0x2013da20;
                      uVar33 = (uint)pppppppuVar28 & uVar5;
                      pppppppuVar28 = (undefined4 *******)*pppppppuVar17;
                      while (pppppppuVar14 = pppppppuVar28, pppppppuVar14 != (undefined4 *******)0x0
                            ) {
                        uVar9 = (uint)pppppppuVar14[1] & uVar5;
                        if (uVar9 != uVar33) {
                          if (pppppppuRam2013da18[uVar9] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[uVar9] = pppppppuVar17;
                          }
                          else {
                            *pppppppuVar17 = *pppppppuVar14;
                            *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da18[uVar9];
                            *pppppppuRam2013da18[uVar9] = pppppppuVar14;
                            pppppppuVar14 = pppppppuVar17;
                            uVar9 = uVar33;
                          }
                        }
                        uVar33 = uVar9;
                        pppppppuVar17 = pppppppuVar14;
                        pppppppuVar28 = (undefined4 *******)*pppppppuVar14;
                      }
                    }
                  }
                }
              }
            }
LAB_0c95d518:
            pppppppuVar14 = pppppppuRam2013da1c;
            pppppppuVar26 = pppppppuRam2013da18;
            if (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) == 0) {
              pppppppuVar32 =
                   (undefined4 *******)((uint)pppppppuVar32 & (int)pppppppuRam2013da1c - 1U);
LAB_0c95d6cc:
              pppppppuVar28 = (undefined4 *******)((int)pppppppuVar32 << 2);
              goto LAB_0c95d3aa;
            }
            if (pppppppuVar32 < pppppppuRam2013da1c) goto LAB_0c95d6cc;
            iVar2 = (int)pppppppuVar32 -
                    (int)pppppppuRam2013da1c * ((uint)pppppppuVar32 / (uint)pppppppuRam2013da1c);
            pppppppuVar28 = (undefined4 *******)(iVar2 * 4);
            ppppppuVar23 = pppppppuRam2013da18[iVar2];
            if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
            pppppppuVar32 = pppppppuVar44;
            *pppppppuVar44 = pppppppuRam2013da20;
            pppppppuRam2013da20 = pppppppuVar32;
            *(undefined4 *)((int)pppppppuVar26 + (int)pppppppuVar28) = 0x2013da20;
            if (*pppppppuVar44 != (undefined4 ******)0x0) {
              pppppppuVar28 = (undefined4 *******)(*pppppppuVar44)[1];
              if (((uint)pppppppuVar14 & (int)pppppppuVar14 - 1U) == 0) {
                pppppppuVar28 = (undefined4 *******)((uint)pppppppuVar28 & (int)pppppppuVar14 - 1U);
              }
              else if (pppppppuVar14 <= pppppppuVar28) {
                pppppppuVar28 =
                     (undefined4 *******)
                     ((int)pppppppuVar28 -
                     (int)pppppppuVar14 * ((uint)pppppppuVar28 / (uint)pppppppuVar14));
              }
              pppppppuRam2013da18[(int)pppppppuVar28] = pppppppuVar44;
            }
          }
          uRam2013da24 = uRam2013da24 + 1;
          if (pppppppuVar31 != pppppppuStack_134) goto LAB_0c95d324;
          goto LAB_0c95d10c;
        }
        do {
          pppppppuRam2013da18[(int)pppppppuVar28] = (undefined4 ******)0x0;
          pppppppuVar14 = pppppppuRam2013da20;
          pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
        } while (pppppppuVar31 != pppppppuVar28);
        pppppppuRam2013da20 = (undefined4 *******)0x0;
        uRam2013da24 = 0;
        if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95d2bc;
        pppppppuVar14[2] = (undefined4 ******)0xc0;
        pppppppuVar14[3] = (undefined4 ******)&UNK_0ca1b489;
        pppppppuVar14[4] = (undefined4 ******)&UNK_0ca1b365;
        FUN_0c15daf8(pppppppuVar14 + 5,auStack_d8);
        *(undefined1 *)(pppppppuVar14 + 8) = uStack_cc;
        pppppppuVar31 = (undefined4 *******)pppppppuVar14[2];
        ppppppuVar23 = *pppppppuVar14;
        pppppppuVar14[1] = pppppppuVar31;
        if (pppppppuRam2013da1c != (undefined4 *******)0x0) {
          uVar33 = (int)pppppppuRam2013da1c - 1;
          uVar5 = (uint)pppppppuRam2013da1c & uVar33;
          if (uVar5 == 0) {
            pppppppuVar28 = (undefined4 *******)((uint)pppppppuVar31 & uVar33);
          }
          else {
            pppppppuVar28 = pppppppuVar31;
            if (pppppppuRam2013da1c <= pppppppuVar31) {
              pppppppuVar28 =
                   (undefined4 *******)
                   ((int)pppppppuVar31 -
                   (int)pppppppuRam2013da1c * ((uint)pppppppuVar31 / (uint)pppppppuRam2013da1c));
            }
          }
          if ((pppppppuRam2013da18[(int)pppppppuVar28] == (undefined4 ******)0x0) ||
             (pppppuVar8 = *pppppppuRam2013da18[(int)pppppppuVar28],
             pppppuVar8 == (undefined4 *****)0x0)) {
            fVar42 = (float)(uRam2013da24 + 1);
            fVar41 = (float)pppppppuRam2013da1c * fRam2013da28;
            if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41)))
            goto LAB_0c95dae0;
LAB_0c95da8c:
            pppppppuVar17 = pppppppuRam2013da1c;
            pppppppuVar28 = pppppppuRam2013da18;
            if (uVar5 == 0) goto LAB_0c95db8a;
            if (pppppppuRam2013da1c <= pppppppuVar31) {
              pppppppuVar31 =
                   (undefined4 *******)
                   ((int)pppppppuVar31 -
                   (int)pppppppuRam2013da1c * ((uint)pppppppuVar31 / (uint)pppppppuRam2013da1c));
            }
            ppppppuVar4 = pppppppuRam2013da18[(int)pppppppuVar31];
            if (ppppppuVar4 == (undefined4 ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
            *pppppppuVar14 = (undefined4 ******)*ppppppuVar4;
            *ppppppuVar4 = pppppppuVar14;
          }
          else {
            if (uVar5 == 0) {
              do {
                while (pppppppuVar31 != (undefined4 *******)pppppuVar8[1]) {
                  if ((pppppppuVar28 != (undefined4 *******)(uVar33 & (uint)pppppuVar8[1])) ||
                     (pppppuVar8 = (undefined4 *****)*pppppuVar8,
                     pppppuVar8 == (undefined4 *****)0x0)) goto LAB_0c95dc04;
                }
                if ((undefined4 ******)pppppuVar8[2] == pppppppuVar14[2]) goto LAB_0c95d0ce;
                pppppuVar8 = (undefined4 *****)*pppppuVar8;
              } while (pppppuVar8 != (undefined4 *****)0x0);
            }
            else {
              do {
                pppppppuVar32 = (undefined4 *******)pppppuVar8[1];
                if (pppppppuVar31 == pppppppuVar32) {
                  if (pppppppuVar14[2] == (undefined4 ******)pppppuVar8[2]) goto LAB_0c95d0ce;
                }
                else {
                  if (pppppppuRam2013da1c <= pppppppuVar32) {
                    pppppppuVar32 =
                         (undefined4 *******)
                         ((int)pppppppuVar32 -
                         (int)pppppppuRam2013da1c *
                         ((uint)pppppppuVar32 / (uint)pppppppuRam2013da1c));
                  }
                  if (pppppppuVar28 != pppppppuVar32) break;
                }
                pppppuVar8 = (undefined4 *****)*pppppuVar8;
              } while (pppppuVar8 != (undefined4 *****)0x0);
            }
LAB_0c95dc04:
            fVar42 = (float)(uRam2013da24 + 1);
            fVar41 = (float)pppppppuRam2013da1c * fRam2013da28;
            if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
              uVar5 = (uint)pppppppuRam2013da1c & uVar33;
              goto LAB_0c95da8c;
            }
LAB_0c95dae0:
            pppppppuVar31 = (undefined4 *******)((int)pppppppuRam2013da1c * 2);
            if (pppppppuRam2013da1c < (undefined4 *******)0x3) {
              fVar41 = (float)FPRoundInt(fVar42 / fRam2013da28,0x20,1,0);
              pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
              if (pppppppuVar32 < (undefined4 *******)((int)pppppppuVar31 + 1)) {
                pppppppuVar32 = (undefined4 *******)((int)pppppppuVar31 + 1);
              }
              pppppppuVar17 = (undefined4 *******)((int)pppppppuVar32 + -1);
              if (((uint)pppppppuVar17 & (uint)pppppppuVar32) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
              pppppppuVar32 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar32);
LAB_0c95db20:
              if (pppppppuRam2013da1c < pppppppuVar32) goto LAB_0c95d9bc;
              if (pppppppuVar32 < pppppppuRam2013da1c) goto LAB_0c95db28;
              goto LAB_0c95da7e;
            }
            fVar41 = (float)FPRoundInt(fVar42 / fRam2013da28,0x20,1,0);
            pppppppuVar17 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
            if (uVar5 != 0) {
              pppppppuVar31 = (undefined4 *******)((int)pppppppuVar31 + 1);
            }
            pppppppuVar32 = pppppppuVar31;
            if (pppppppuVar31 < pppppppuVar17) {
              pppppppuVar32 = pppppppuVar17;
            }
            if (pppppppuVar32 != (undefined4 *******)0x1) {
              pppppppuVar17 = (undefined4 *******)((int)pppppppuVar32 + -1);
              if (((uint)pppppppuVar17 & (uint)pppppppuVar32) != 0) goto LAB_0c95db14;
              goto LAB_0c95db20;
            }
            pppppppuVar32 = (undefined4 *******)0x2;
LAB_0c95db28:
            pppppppuVar28 = pppppppuRam2013da1c;
            fVar41 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
            pppppppuVar44 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
            pppppppuVar31 = pppppppuVar32;
            if (((undefined4 *******)0x2 < pppppppuRam2013da1c) &&
               (pppppppuVar17 = (undefined4 *******)((int)pppppppuRam2013da1c + -1),
               ((uint)pppppppuVar17 & (uint)pppppppuRam2013da1c) == 0)) {
              if ((undefined4 *******)0x1 < pppppppuVar44) {
                pppppppuVar17 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar44 + -1));
                pppppppuVar44 = (undefined4 *******)(1 << ((uint)pppppppuVar17 & 0xff));
                if (pppppppuVar32 < pppppppuVar44) goto LAB_0c95dfb6;
                goto LAB_0c95dfbc;
              }
              if (pppppppuVar44 <= pppppppuVar32) goto LAB_0c95db58;
              pppppppuVar31 = (undefined4 *******)0x1;
LAB_0c95dfc4:
              pppppppuVar32 = (undefined4 *******)FUN_0c689664((int)pppppppuVar31 * 4);
              pppppppuVar28 = pppppppuRam2013da18;
              bVar38 = pppppppuRam2013da18 != (undefined4 *******)0x0;
              pppppppuRam2013da18 = pppppppuVar32;
              if (bVar38) {
                FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da1c << 2);
              }
              uVar5 = 0;
              pppppppuRam2013da1c = pppppppuVar31;
              *pppppppuRam2013da18 = (undefined4 ******)0x0;
              if (pppppppuVar31 == (undefined4 *******)0x1) {
                if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                  pppppppuVar28 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e82a:
                  pppppppuVar31 = pppppppuRam2013da20;
                  pppppppuRam2013da18[(uint)pppppppuVar28 & uVar5] = (undefined4 ******)0x2013da20;
                  uVar33 = (uint)pppppppuVar28 & uVar5;
                  pppppppuVar28 = (undefined4 *******)*pppppppuVar31;
                  while (pppppppuVar32 = pppppppuVar28, pppppppuVar32 != (undefined4 *******)0x0) {
                    uVar9 = (uint)pppppppuVar32[1] & uVar5;
                    if (uVar9 != uVar33) {
                      if (pppppppuRam2013da18[uVar9] == (undefined4 ******)0x0) {
                        pppppppuRam2013da18[uVar9] = pppppppuVar31;
                      }
                      else {
                        *pppppppuVar31 = *pppppppuVar32;
                        *pppppppuVar32 = (undefined4 ******)*pppppppuRam2013da18[uVar9];
                        *pppppppuRam2013da18[uVar9] = pppppppuVar32;
                        pppppppuVar32 = pppppppuVar31;
                        uVar9 = uVar33;
                      }
                    }
                    uVar33 = uVar9;
                    pppppppuVar31 = pppppppuVar32;
                    pppppppuVar28 = (undefined4 *******)*pppppppuVar32;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                  pppppppuVar32 = pppppppuRam2013da20;
                  iVar2 = iVar2 + 4;
                } while ((int)pppppppuVar31 * 4 != iVar2);
                if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                  uVar5 = (int)pppppppuVar31 - 1;
                  pppppppuVar28 = (undefined4 *******)pppppppuRam2013da20[1];
                  if ((uVar5 & (uint)pppppppuVar31) == 0) goto LAB_0c95e82a;
                  if (pppppppuVar31 <= pppppppuVar28) {
                    pppppppuVar28 =
                         (undefined4 *******)
                         ((int)pppppppuVar28 -
                         (int)pppppppuVar31 * ((uint)pppppppuVar28 / (uint)pppppppuVar31));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar28] = (undefined4 ******)0x2013da20;
                  pppppppuVar17 = (undefined4 *******)*pppppppuVar32;
                  while (pppppppuVar44 = pppppppuVar17, pppppppuVar44 != (undefined4 *******)0x0) {
                    pppppppuVar26 = (undefined4 *******)pppppppuVar44[1];
                    if (pppppppuVar31 <= pppppppuVar26) {
                      pppppppuVar26 =
                           (undefined4 *******)
                           ((int)pppppppuVar26 -
                           (int)pppppppuVar31 * ((uint)pppppppuVar26 / (uint)pppppppuVar31));
                    }
                    if (pppppppuVar26 != pppppppuVar28) {
                      if (pppppppuRam2013da18[(int)pppppppuVar26] == (undefined4 ******)0x0) {
                        pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar32;
                      }
                      else {
                        *pppppppuVar32 = *pppppppuVar44;
                        *pppppppuVar44 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26]
                        ;
                        *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar44;
                        pppppppuVar44 = pppppppuVar32;
                        pppppppuVar26 = pppppppuVar28;
                      }
                    }
                    pppppppuVar28 = pppppppuVar26;
                    pppppppuVar32 = pppppppuVar44;
                    pppppppuVar17 = (undefined4 *******)*pppppppuVar44;
                  }
                }
              }
LAB_0c95da7e:
              uVar33 = (int)pppppppuRam2013da1c - 1;
              pppppppuVar31 = (undefined4 *******)pppppppuVar14[1];
              uVar5 = (uint)pppppppuRam2013da1c & uVar33;
              goto LAB_0c95da8c;
            }
            pppppppuVar44 = (undefined4 *******)FUN_0c14b6ec();
            if (pppppppuVar32 < pppppppuVar44) {
LAB_0c95dfb6:
              pppppppuVar31 = pppppppuVar44;
              if (pppppppuVar28 <= pppppppuVar44) goto LAB_0c95da7e;
LAB_0c95dfbc:
              cVar40 = SBORROW4((int)pppppppuVar31,0x40000000);
              cVar39 = (int)(pppppppuVar31 + -0x10000000) < 0;
              if ((undefined4 *******)0x3fffffff < pppppppuVar31) goto LAB_0c95e8d0;
              goto LAB_0c95dfc4;
            }
LAB_0c95db58:
            pppppppuVar28 = pppppppuRam2013da18;
            if (pppppppuVar32 != (undefined4 *******)0x0) goto LAB_0c95dfbc;
            bVar38 = pppppppuRam2013da18 != (undefined4 *******)0x0;
            pppppppuRam2013da18 = pppppppuVar32;
            if (bVar38) {
              FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da1c << 2);
              pppppppuVar28 = pppppppuRam2013da18;
            }
            pppppppuVar17 = (undefined4 *******)0x0;
            uVar33 = 0xffffffff;
            pppppppuVar31 = (undefined4 *******)pppppppuVar14[1];
            pppppppuRam2013da1c = pppppppuVar32;
LAB_0c95db8a:
            pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar31 & uVar33);
            ppppppuVar4 = pppppppuVar28[(int)pppppppuVar31];
            uVar5 = 0;
            if (ppppppuVar4 != (undefined4 ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
            *pppppppuVar14 = pppppppuRam2013da20;
            pppppppuRam2013da20 = pppppppuVar14;
            pppppppuRam2013da18[(int)pppppppuVar31] = (undefined4 ******)0x2013da20;
            if (*pppppppuVar14 != (undefined4 ******)0x0) {
              pppppppuVar31 = (undefined4 *******)(*pppppppuVar14)[1];
              if (uVar5 == 0) {
                pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar31 & uVar33);
              }
              else if (pppppppuVar17 <= pppppppuVar31) {
                pppppppuVar31 =
                     (undefined4 *******)
                     ((int)pppppppuVar31 -
                     (int)pppppppuVar17 * ((uint)pppppppuVar31 / (uint)pppppppuVar17));
              }
              pppppppuRam2013da18[(int)pppppppuVar31] = pppppppuVar14;
            }
          }
          uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
          if (ppppppuVar23 != (undefined4 ******)0x0) {
            bVar1 = *(byte *)(ppppppuVar23 + 5);
            ppppppuVar4 = (undefined4 ******)*ppppppuVar23;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppppppuVar23[7],(uint)ppppppuVar23[5] & 0xfffffffe);
                FUN_0c688864(ppppppuVar23,0x24);
              }
              else {
                FUN_0c688864(ppppppuVar23,0x24);
              }
              if (ppppppuVar4 == (undefined4 ******)0x0) break;
              bVar1 = *(byte *)(ppppppuVar4 + 5);
              ppppppuVar23 = ppppppuVar4;
              ppppppuVar4 = (undefined4 ******)*ppppppuVar4;
            }
          }
LAB_0c95d10c:
          if ((int)(auStack_d8[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
          }
          ppppppuVar23 = ppppppuRam2013da14;
          pppppppuVar31 = pppppppuRam2013da10;
          pppppppuVar17 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
          pppppppuVar14 = (undefined4 *******)0x2013da0c;
          if ((int)pppppppuVar17 << 0x1f < 0) {
            if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
              auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
              ppppppuVar4 = (undefined4 ******)(auStack_c8 + 1);
            }
            else {
              cVar40 = SCARRY4((int)pppppppuRam2013da10,0x11);
              cVar39 = (int)pppppppuRam2013da10 + 0x11 < 0;
              pppppppuVar32 = pppppppuRam2013da10;
              if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
              pppppppuVar28 = pppppppuRam2013da10 + 4;
              ppppppuVar4 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar28 & 0xfffffff0);
              auStack_c8 = (undefined1  [4])((uint)pppppppuVar28 & 0xfffffff0 | 1);
              pppppppuStack_c4 = pppppppuVar31;
              ppppppuStack_c0 = ppppppuVar4;
            }
            func_0x0ca00680(ppppppuVar4,ppppppuVar23,(int)pppppppuVar31 + 1);
          }
          else {
            auStack_c8 = (undefined1  [4])ppppppuRam2013da0c;
            pppppppuStack_c4 = pppppppuRam2013da10;
            ppppppuStack_c0 = ppppppuRam2013da14;
          }
          pppppppuStack_134 = (undefined4 *******)auStack_c8;
          uVar13 = FUN_0c8cb898();
          FUN_0c95b658(pppppppuStack_134,0x2013da2c,uVar13);
          if ((int)auStack_c8 << 0x1f < 0) {
            FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
          }
          ppppppuVar23 = ppppppuRam2013da14;
          pppppppuVar31 = pppppppuRam2013da10;
          pppppppuVar17 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
          if (-1 < (int)pppppppuVar17 << 0x1f) {
            *pppppppuStack_134 = ppppppuRam2013da0c;
            pppppppuStack_134[1] = pppppppuRam2013da10;
            pppppppuStack_134[2] = ppppppuRam2013da14;
            goto LAB_0c95d158;
          }
          if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
            auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
            ppppppuVar4 = (undefined4 ******)(auStack_c8 + 1);
          }
          else {
            cVar40 = SCARRY4((int)pppppppuRam2013da10,0x11);
            cVar39 = (int)pppppppuRam2013da10 + 0x11 < 0;
            pppppppuVar32 = pppppppuRam2013da10;
            if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
            pppppppuVar28 = pppppppuRam2013da10 + 4;
            ppppppuVar4 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar28 & 0xfffffff0);
            auStack_c8 = (undefined1  [4])((uint)pppppppuVar28 & 0xfffffff0 | 1);
            pppppppuStack_c4 = pppppppuVar31;
            ppppppuStack_c0 = ppppppuVar4;
          }
          func_0x0ca00680(ppppppuVar4,ppppppuVar23,(int)pppppppuVar31 + 1);
LAB_0c95d158:
          uVar13 = FUN_0c8cb898();
          FUN_0c95c21c(pppppppuStack_134,0x2013da18,uVar13);
          if ((int)auStack_c8 << 0x1f < 0) {
            FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
            return;
          }
          return;
        }
        fVar41 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
        pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
        if (pppppppuVar32 < (undefined4 *******)0x2) {
          pppppppuVar31 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
            pppppppuVar32 = (undefined4 *******)0x2;
            pppppppuVar28 = pppppppuRam2013da18;
            pppppppuRam2013da18 = pppppppuVar31;
LAB_0c95d9d6:
            FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da1c << 2);
            goto LAB_0c95d9e4;
          }
          pppppppuVar32 = (undefined4 *******)0x2;
          pppppppuRam2013da18 = pppppppuVar31;
          *pppppppuVar31 = (undefined4 ******)0x0;
          pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d9f2:
          iVar2 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
            pppppppuVar31 = pppppppuRam2013da20;
            iVar2 = iVar2 + 4;
          } while (iVar2 != (int)pppppppuVar32 * 4);
          if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
            uVar5 = (int)pppppppuVar32 - 1;
            pppppppuVar28 = (undefined4 *******)pppppppuRam2013da20[1];
            if ((uVar5 & (uint)pppppppuVar32) != 0) {
              if (pppppppuVar32 <= pppppppuVar28) {
                pppppppuVar28 =
                     (undefined4 *******)
                     ((int)pppppppuVar28 -
                     (int)pppppppuVar32 * ((uint)pppppppuVar28 / (uint)pppppppuVar32));
              }
              pppppppuRam2013da18[(int)pppppppuVar28] = (undefined4 ******)0x2013da20;
              pppppppuVar17 = (undefined4 *******)*pppppppuVar31;
joined_r0x0c95da2c:
              if (pppppppuVar17 != (undefined4 *******)0x0) {
                do {
                  pppppppuVar44 = pppppppuVar17;
                  pppppppuVar26 = (undefined4 *******)pppppppuVar44[1];
                  if (pppppppuVar32 <= pppppppuVar26) {
                    pppppppuVar26 =
                         (undefined4 *******)
                         ((int)pppppppuVar26 -
                         (int)pppppppuVar32 * ((uint)pppppppuVar26 / (uint)pppppppuVar32));
                  }
                  if (pppppppuVar26 != pppppppuVar28) {
                    if (pppppppuRam2013da18[(int)pppppppuVar26] != (undefined4 ******)0x0)
                    goto code_r0x0c95da3e;
                    pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar31;
                  }
                  pppppppuVar17 = (undefined4 *******)*pppppppuVar44;
                  pppppppuVar31 = pppppppuVar44;
                  pppppppuVar28 = pppppppuVar26;
                  if ((undefined4 *******)*pppppppuVar44 == (undefined4 *******)0x0) break;
                } while( true );
              }
              goto LAB_0c95da7e;
            }
LAB_0c95def8:
            pppppppuVar31 = pppppppuRam2013da20;
            pppppppuRam2013da18[(uint)pppppppuVar28 & uVar5] = (undefined4 ******)0x2013da20;
            uVar33 = (uint)pppppppuVar28 & uVar5;
            pppppppuVar28 = (undefined4 *******)*pppppppuVar31;
            while (pppppppuVar32 = pppppppuVar28, pppppppuVar32 != (undefined4 *******)0x0) {
              uVar9 = (uint)pppppppuVar32[1] & uVar5;
              if (uVar9 != uVar33) {
                if (pppppppuRam2013da18[uVar9] == (undefined4 ******)0x0) {
                  pppppppuRam2013da18[uVar9] = pppppppuVar31;
                }
                else {
                  *pppppppuVar31 = *pppppppuVar32;
                  *pppppppuVar32 = (undefined4 ******)*pppppppuRam2013da18[uVar9];
                  *pppppppuRam2013da18[uVar9] = pppppppuVar32;
                  pppppppuVar32 = pppppppuVar31;
                  uVar9 = uVar33;
                }
              }
              uVar33 = uVar9;
              pppppppuVar31 = pppppppuVar32;
              pppppppuVar28 = (undefined4 *******)*pppppppuVar32;
            }
          }
          goto LAB_0c95da7e;
        }
        if (pppppppuVar32 == (undefined4 *******)0x0) {
          pppppppuVar32 = (undefined4 *******)0x1;
        }
        pppppppuVar17 = (undefined4 *******)((int)pppppppuVar32 + -1);
        if (((uint)pppppppuVar17 & (uint)pppppppuVar32) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
        cVar40 = SBORROW4((int)pppppppuVar32,0x40000000);
        cVar39 = (int)(pppppppuVar32 + -0x10000000) < 0;
        if (pppppppuVar32 < (undefined4 *******)0x40000000) {
          pppppppuVar31 = (undefined4 *******)FUN_0c689664((int)pppppppuVar32 << 2);
          bVar38 = pppppppuRam2013da18 != (undefined4 *******)0x0;
          pppppppuVar28 = pppppppuRam2013da18;
          pppppppuRam2013da18 = pppppppuVar31;
          if (bVar38) goto LAB_0c95d9d6;
LAB_0c95d9e4:
          uVar5 = 0;
          pppppppuRam2013da1c = pppppppuVar32;
          *pppppppuRam2013da18 = (undefined4 ******)0x0;
          if (pppppppuVar32 != (undefined4 *******)0x1) goto LAB_0c95d9f2;
          if (pppppppuRam2013da20 == (undefined4 *******)0x0) goto LAB_0c95da7e;
          pppppppuVar28 = (undefined4 *******)pppppppuRam2013da20[1];
          goto LAB_0c95def8;
        }
LAB_0c95e8d0:
        uVar13 = 0xc95e8d5;
        heapcheck();
        iVar2 = iRam0000001f;
        piVar18 = piRam0000001b;
        pppppppuVar28 = pppppppuRam00000017;
        pppppppuVar31 = pppppppuRam00000013;
        puVar37 = auStack_148;
        if (cVar39 != cVar40) {
          puVar36 = auStack_148;
          if (cVar40 != '\0') {
            uStack_14c = uVar13;
            puStack_150 = auStack_148;
            pppppppuStack_154 = pppppppuVar32;
            pppppppuStack_158 = pppppppuVar14;
            puVar37 = auStack_170;
            puVar36 = auStack_170;
            uStack_15c = uRam00000023;
            uRam00000023 = 0x3f800000;
            pppppppuRam00000013 = (undefined4 *******)0x0;
            iRam0000001f = 0;
            pppppppuStack_16c = pppppppuVar31;
            pppppppuStack_168 = pppppppuRam00000017;
            pppppppuRam00000017 = (undefined4 *******)0x0;
            piStack_164 = piRam0000001b;
            piRam0000001b = (int *)0x0;
            iStack_160 = iVar2;
            if (iVar2 == 0) goto LAB_0c95e942;
            pppppppuVar17 = (undefined4 *******)piVar18[1];
            pppppppuVar32 = pppppppuVar31;
            if (((uint)pppppppuVar28 & (int)pppppppuVar28 - 1U) == 0) {
              pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar17 & (int)pppppppuVar28 - 1U);
            }
            else {
              puVar36 = auStack_170;
              if (pppppppuVar28 <= pppppppuVar17) {
                pppppppuVar17 =
                     (undefined4 *******)
                     ((int)pppppppuVar17 -
                     (int)pppppppuVar28 * ((uint)pppppppuVar17 / (uint)pppppppuVar28));
                puVar36 = auStack_170;
              }
            }
          }
          pppppppuVar32[(int)pppppppuVar17] = (undefined4 ******)(puVar36 + 0xc);
          puVar37 = puVar36;
          if (iRam0000001f != 0) {
            pppppppuVar31 = (undefined4 *******)piRam0000001b[1];
            if (((uint)pppppppuRam00000017 & (int)pppppppuRam00000017 - 1U) == 0) {
              pppppppuVar31 =
                   (undefined4 *******)((uint)pppppppuVar31 & (int)pppppppuRam00000017 - 1U);
            }
            else if (pppppppuRam00000017 <= pppppppuVar31) {
              pppppppuVar31 =
                   (undefined4 *******)
                   ((int)pppppppuVar31 -
                   (int)pppppppuRam00000017 * ((uint)pppppppuVar31 / (uint)pppppppuRam00000017));
            }
            pppppppuRam00000013[(int)pppppppuVar31] = (undefined4 ******)0x1b;
          }
        }
        piVar18 = *(int **)(puVar37 + 0xc);
LAB_0c95e942:
        if (piVar18 != (int *)0x0) {
          bVar1 = *(byte *)(piVar18 + 5);
          piVar10 = (int *)*piVar18;
          while( true ) {
            piVar30 = piVar10;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
              FUN_0c688864(piVar18,0x24);
            }
            else {
              FUN_0c688864(piVar18,0x24);
            }
            if (piVar30 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar30 + 5);
            piVar10 = (int *)*piVar30;
            piVar18 = piVar30;
          }
        }
        iVar2 = *(int *)(puVar37 + 4);
        *(undefined4 *)(puVar37 + 4) = 0;
        if (iVar2 != 0) {
          FUN_0c688864(iVar2,*(int *)(puVar37 + 8) << 2);
        }
        return;
      }
    }
    pppppppuStack_134 = (undefined4 *******)auStack_c8;
LAB_0c95d17e:
    pppppppuVar31 = pppppppuStack_134 + 7;
    pppppppuVar32 = (undefined4 *******)*pppppppuStack_134;
    pppppppuVar14 = pppppppuRam2013da30;
    do {
      pppppppuVar28 = pppppppuVar14;
      pppppppuRam2013da30 = pppppppuVar14;
      if (pppppppuVar14 != (undefined4 *******)0x0) {
        uVar5 = (int)pppppppuVar14 - 1;
        if (((uint)pppppppuVar14 & uVar5) == 0) {
          pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar32 & uVar5);
        }
        else {
          pppppppuVar17 = pppppppuVar32;
          if (pppppppuVar14 <= pppppppuVar32) {
            pppppppuVar17 =
                 (undefined4 *******)
                 ((int)pppppppuVar32 -
                 (int)pppppppuVar14 * ((uint)pppppppuVar32 / (uint)pppppppuVar14));
          }
        }
        pppppppuVar28 = (undefined4 *******)((int)pppppppuVar17 << 2);
        if ((pppppppuRam2013da2c[(int)pppppppuVar17] != (undefined4 ******)0x0) &&
           (pppppuVar8 = *pppppppuRam2013da2c[(int)pppppppuVar17],
           pppppuVar8 != (undefined4 *****)0x0)) {
          if (((uint)pppppppuVar14 & uVar5) == 0) {
            do {
              if (pppppppuVar32 == (undefined4 *******)pppppuVar8[1]) {
                if (pppppppuVar32 == (undefined4 *******)pppppuVar8[2]) goto joined_r0x0c95d2b8;
              }
              else if (pppppppuVar17 != (undefined4 *******)((uint)pppppuVar8[1] & uVar5)) break;
              pppppuVar8 = (undefined4 *****)*pppppuVar8;
            } while (pppppuVar8 != (undefined4 *****)0x0);
          }
          else {
            do {
              pppppppuVar44 = (undefined4 *******)pppppuVar8[1];
              if (pppppppuVar32 == pppppppuVar44) {
                if (pppppppuVar32 == (undefined4 *******)pppppuVar8[2]) goto joined_r0x0c95d2b8;
              }
              else {
                if (pppppppuVar14 <= pppppppuVar44) {
                  pppppppuVar44 =
                       (undefined4 *******)
                       ((int)pppppppuVar44 -
                       (int)pppppppuVar14 * ((uint)pppppppuVar44 / (uint)pppppppuVar14));
                }
                if (pppppppuVar17 != pppppppuVar44) break;
              }
              pppppuVar8 = (undefined4 *****)*pppppuVar8;
            } while (pppppuVar8 != (undefined4 *****)0x0);
          }
        }
      }
      pppppppuVar44 = (undefined4 *******)FUN_0c689664(0x24);
      pppppppuVar17 = pppppppuVar44 + 2;
      if (pppppppuVar17 != (undefined4 *******)0x0) {
        ppppppuVar23 = pppppppuVar31[-5];
        pppppppuVar44[2] = pppppppuVar31[-7];
        pppppppuVar44[4] = ppppppuVar23;
        bVar1 = *(byte *)(pppppppuVar31 + -4);
        pppppppuVar44[3] = pppppppuVar31[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pppppppuVar26 = (undefined4 *******)pppppppuVar31[-3];
          pppppppuStack_134 = (undefined4 *******)pppppppuVar31[-2];
          if (pppppppuVar26 < (undefined4 *******)0xb) {
            *(char *)(pppppppuVar44 + 5) = (char)((int)pppppppuVar26 << 1);
            ppppppuVar23 = (undefined4 ******)((int)pppppppuVar44 + 0x15);
            pppppppuStack_138 = pppppppuVar17;
          }
          else {
            cVar40 = SCARRY4((int)pppppppuVar26,0x11);
            cVar39 = (int)pppppppuVar26 + 0x11 < 0;
            pppppppuStack_140 = pppppppuVar17;
            if ((undefined4 *******)0xffffffef < pppppppuVar26) goto LAB_0c95e8d0;
            pppppppuStack_138 = (undefined4 *******)((uint)(pppppppuVar26 + 4) & 0xfffffff0);
            pppppppuStack_13c = pppppppuVar26;
            ppppppuVar23 = (undefined4 ******)FUN_0c689664(pppppppuStack_138);
            pppppppuStack_140[4] = pppppppuStack_13c;
            pppppppuStack_140[5] = ppppppuVar23;
            pppppppuStack_140[3] = (undefined4 ******)((uint)pppppppuStack_138 | 1);
            pppppppuVar26 = pppppppuStack_13c;
            pppppppuStack_138 = pppppppuStack_140;
          }
          func_0x0ca00680(ppppppuVar23,pppppppuStack_134,(int)pppppppuVar26 + 1);
          pppppppuVar17 = pppppppuStack_138;
        }
        else {
          ppppppuVar23 = pppppppuVar31[-3];
          ppppppuVar4 = pppppppuVar31[-2];
          pppppppuVar44[5] = pppppppuVar31[-4];
          pppppppuVar44[6] = ppppppuVar23;
          pppppppuVar44[7] = ppppppuVar4;
        }
        *(undefined1 *)(pppppppuVar17 + 6) = *(undefined1 *)(pppppppuVar31 + -1);
      }
      fVar41 = fRam2013da3c;
      fVar43 = (float)(uRam2013da38 + 1);
      fVar42 = (float)pppppppuVar14 * fRam2013da3c;
      pppppppuVar44[1] = pppppppuVar32;
      *pppppppuVar44 = (undefined4 ******)0x0;
      if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
        pppppppuVar26 = pppppppuRam2013da2c;
        if (pppppppuVar14 == (undefined4 *******)0x0) {
          pppppppuVar28 = (undefined4 *******)0x1;
          goto LAB_0c95d57c;
        }
LAB_0c95d26e:
        ppppppuVar23 = *(undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar28);
        if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
        *pppppppuVar44 = (undefined4 ******)*ppppppuVar23;
        *ppppppuVar23 = pppppppuVar44;
      }
      else {
        pppppppuVar28 = (undefined4 *******)((int)pppppppuVar14 * 2);
        if (pppppppuVar14 < (undefined4 *******)0x3) {
          pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
        }
        else if (((int)pppppppuVar14 - 1U & (uint)pppppppuVar14) != 0) {
          pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
        }
LAB_0c95d57c:
        fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
        pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
        if (pppppppuVar26 < pppppppuVar28) {
          pppppppuVar26 = pppppppuVar28;
        }
        if (pppppppuVar26 == (undefined4 *******)0x1) {
          if ((undefined4 *******)0x1 < pppppppuRam2013da30) {
            pppppppuVar26 = (undefined4 *******)0x2;
            goto LAB_0c95d6e8;
          }
          pppppppuVar28 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
            pppppppuVar26 = (undefined4 *******)0x2;
            pppppppuVar17 = pppppppuRam2013da2c;
            pppppppuRam2013da2c = pppppppuVar28;
            goto LAB_0c95d5ca;
          }
          pppppppuRam2013da2c = pppppppuVar28;
          *pppppppuVar28 = (undefined4 ******)0x0;
          pppppppuVar26 = (undefined4 *******)0x2;
          pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95d5e8:
          iVar2 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
            pppppppuVar28 = pppppppuRam2013da34;
            iVar2 = iVar2 + 4;
          } while (iVar2 != (int)pppppppuVar26 * 4);
          if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
            uVar5 = (int)pppppppuVar26 - 1;
            pppppppuVar17 = (undefined4 *******)pppppppuRam2013da34[1];
            if ((uVar5 & (uint)pppppppuVar26) != 0) {
              if (pppppppuVar26 <= pppppppuVar17) {
                pppppppuVar17 =
                     (undefined4 *******)
                     ((int)pppppppuVar17 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar17 / (uint)pppppppuVar26));
              }
              pppppppuRam2013da2c[(int)pppppppuVar17] = (undefined4 ******)0x2013da34;
              pppppppuVar14 = (undefined4 *******)*pppppppuVar28;
joined_r0x0c95d626:
              if (pppppppuVar14 != (undefined4 *******)0x0) {
                do {
                  pppppppuVar24 = (undefined4 *******)pppppppuVar14[1];
                  if (pppppppuVar26 <= pppppppuVar24) {
                    pppppppuVar24 =
                         (undefined4 *******)
                         ((int)pppppppuVar24 -
                         (int)pppppppuVar26 * ((uint)pppppppuVar24 / (uint)pppppppuVar26));
                  }
                  if (pppppppuVar24 != pppppppuVar17) {
                    if (pppppppuRam2013da2c[(int)pppppppuVar24] != (undefined4 ******)0x0)
                    goto code_r0x0c95d638;
                    pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar28;
                  }
                  pppppppuVar25 = (undefined4 *******)*pppppppuVar14;
                  pppppppuVar17 = pppppppuVar24;
                  pppppppuVar28 = pppppppuVar14;
                  pppppppuVar14 = pppppppuVar25;
                  if (pppppppuVar25 == (undefined4 *******)0x0) break;
                } while( true );
              }
              goto LAB_0c95d678;
            }
LAB_0c95dcc8:
            pppppppuVar28 = pppppppuRam2013da34;
            pppppppuRam2013da2c[(uint)pppppppuVar17 & uVar5] = (undefined4 ******)0x2013da34;
            uVar33 = (uint)pppppppuVar17 & uVar5;
            pppppppuVar17 = (undefined4 *******)*pppppppuVar28;
            while (pppppppuVar14 = pppppppuVar17, pppppppuVar14 != (undefined4 *******)0x0) {
              uVar9 = (uint)pppppppuVar14[1] & uVar5;
              if (uVar9 != uVar33) {
                if (pppppppuRam2013da2c[uVar9] == (undefined4 ******)0x0) {
                  pppppppuRam2013da2c[uVar9] = pppppppuVar28;
                }
                else {
                  *pppppppuVar28 = *pppppppuVar14;
                  *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar9];
                  *pppppppuRam2013da2c[uVar9] = pppppppuVar14;
                  uVar9 = uVar33;
                  pppppppuVar14 = pppppppuVar28;
                }
              }
              uVar33 = uVar9;
              pppppppuVar28 = pppppppuVar14;
              pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
            }
          }
        }
        else {
          pppppppuVar17 = (undefined4 *******)((int)pppppppuVar26 + -1);
          if (((uint)pppppppuVar17 & (uint)pppppppuVar26) != 0) {
            pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar26);
          }
          if (pppppppuRam2013da30 < pppppppuVar26) {
            cVar40 = SBORROW4((int)pppppppuVar26,0x40000000);
            cVar39 = (int)(pppppppuVar26 + -0x10000000) < 0;
            pppppppuVar14 = pppppppuRam2013da30;
            if ((undefined4 *******)0x3fffffff < pppppppuVar26) goto LAB_0c95e8d0;
            pppppppuVar28 = (undefined4 *******)FUN_0c689664((int)pppppppuVar26 << 2);
            bVar38 = pppppppuRam2013da2c != (undefined4 *******)0x0;
            pppppppuVar17 = pppppppuRam2013da2c;
            pppppppuRam2013da2c = pppppppuVar28;
            if (bVar38) {
LAB_0c95d5ca:
              FUN_0c688864(pppppppuVar17,(int)pppppppuRam2013da30 << 2);
            }
            pppppppuRam2013da30 = pppppppuVar26;
            *pppppppuRam2013da2c = (undefined4 ******)0x0;
            if (pppppppuVar26 != (undefined4 *******)0x1) goto LAB_0c95d5e8;
            if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
              uVar5 = 0;
              pppppppuVar17 = (undefined4 *******)pppppppuRam2013da34[1];
              goto LAB_0c95dcc8;
            }
          }
          else {
LAB_0c95d6e8:
            pppppppuVar17 = pppppppuVar26;
            pppppppuVar14 = pppppppuRam2013da30;
            if (pppppppuVar17 < pppppppuRam2013da30) {
              fVar41 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
              pppppppuVar28 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
              if ((pppppppuRam2013da30 < (undefined4 *******)0x3) ||
                 (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) != 0)) {
                pppppppuVar28 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar17 < pppppppuVar28) {
LAB_0c95d81e:
                  pppppppuVar17 = pppppppuVar28;
                  if (pppppppuVar14 <= pppppppuVar28) goto LAB_0c95d678;
                }
                else {
LAB_0c95deb8:
                  pppppppuVar28 = pppppppuRam2013da2c;
                  if (pppppppuVar17 == (undefined4 *******)0x0) {
                    if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                      pppppppuVar26 = (undefined4 *******)0x0;
                      pppppppuRam2013da2c = pppppppuVar17;
                    }
                    else {
                      pppppppuRam2013da2c = pppppppuVar17;
                      FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da30 << 2);
                      pppppppuVar26 = pppppppuRam2013da2c;
                    }
                    pppppppuVar14 = (undefined4 *******)0x0;
                    pppppppuVar28 = (undefined4 *******)((int)pppppppuVar32 << 2);
                    pppppppuRam2013da30 = pppppppuVar17;
                    goto LAB_0c95d26e;
                  }
                }
LAB_0c95d72e:
                cVar40 = SBORROW4((int)pppppppuVar17,0x40000000);
                cVar39 = (int)(pppppppuVar17 + -0x10000000) < 0;
                if ((undefined4 *******)0x3fffffff < pppppppuVar17) goto LAB_0c95e8d0;
              }
              else {
                if ((undefined4 *******)0x1 < pppppppuVar28) {
                  pppppppuVar28 =
                       (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar28 + -1) & 0xff));
                  if (pppppppuVar17 < pppppppuVar28) goto LAB_0c95d81e;
                  goto LAB_0c95d72e;
                }
                if (pppppppuVar28 <= pppppppuVar17) goto LAB_0c95deb8;
                pppppppuVar17 = (undefined4 *******)0x1;
              }
              pppppppuStack_134 = pppppppuVar17;
              pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar17 * 4);
              pppppppuVar28 = pppppppuRam2013da2c;
              bVar38 = pppppppuRam2013da2c != (undefined4 *******)0x0;
              pppppppuRam2013da2c = pppppppuVar14;
              if (bVar38) {
                FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da30 << 2);
              }
              uVar5 = 0;
              pppppppuRam2013da30 = pppppppuStack_134;
              *pppppppuRam2013da2c = (undefined4 ******)0x0;
              if (pppppppuStack_134 == (undefined4 *******)0x1) {
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  pppppppuVar28 = (undefined4 *******)pppppppuRam2013da34[1];
                  goto LAB_0c95e73e;
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                  pppppppuVar14 = pppppppuRam2013da34;
                  iVar2 = iVar2 + 4;
                } while ((int)pppppppuVar17 * 4 - iVar2 != 0);
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  uVar5 = (int)pppppppuStack_134 - 1;
                  pppppppuVar28 = (undefined4 *******)pppppppuRam2013da34[1];
                  if ((uVar5 & (uint)pppppppuStack_134) != 0) {
                    if (pppppppuStack_134 <= pppppppuVar28) {
                      pppppppuVar28 =
                           (undefined4 *******)
                           ((int)pppppppuVar28 -
                           (int)pppppppuStack_134 * ((uint)pppppppuVar28 / (uint)pppppppuStack_134))
                      ;
                    }
                    pppppppuRam2013da2c[(int)pppppppuVar28] = (undefined4 ******)0x2013da34;
                    pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
joined_r0x0c95d7b2:
                    if (pppppppuVar17 != (undefined4 *******)0x0) {
                      do {
                        pppppppuVar26 = (undefined4 *******)pppppppuVar17[1];
                        if (pppppppuStack_134 <= pppppppuVar26) {
                          pppppppuVar26 =
                               (undefined4 *******)
                               ((int)pppppppuVar26 -
                               (int)pppppppuStack_134 *
                               ((uint)pppppppuVar26 / (uint)pppppppuStack_134));
                        }
                        if (pppppppuVar26 != pppppppuVar28) {
                          if (pppppppuRam2013da2c[(int)pppppppuVar26] != (undefined4 ******)0x0)
                          goto code_r0x0c95d7d2;
                          pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar14;
                        }
                        pppppppuVar24 = (undefined4 *******)*pppppppuVar17;
                        pppppppuVar14 = pppppppuVar17;
                        pppppppuVar17 = pppppppuVar24;
                        pppppppuVar28 = pppppppuVar26;
                        if (pppppppuVar24 == (undefined4 *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d678;
                  }
LAB_0c95e73e:
                  pppppppuVar17 = pppppppuRam2013da34;
                  pppppppuRam2013da2c[(uint)pppppppuVar28 & uVar5] = (undefined4 ******)0x2013da34;
                  uVar33 = (uint)pppppppuVar28 & uVar5;
                  pppppppuVar28 = (undefined4 *******)*pppppppuVar17;
                  while (pppppppuVar14 = pppppppuVar28, pppppppuVar14 != (undefined4 *******)0x0) {
                    uVar9 = (uint)pppppppuVar14[1] & uVar5;
                    if (uVar9 != uVar33) {
                      if (pppppppuRam2013da2c[uVar9] == (undefined4 ******)0x0) {
                        pppppppuRam2013da2c[uVar9] = pppppppuVar17;
                      }
                      else {
                        *pppppppuVar17 = *pppppppuVar14;
                        *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar9];
                        *pppppppuRam2013da2c[uVar9] = pppppppuVar14;
                        pppppppuVar14 = pppppppuVar17;
                        uVar9 = uVar33;
                      }
                    }
                    uVar33 = uVar9;
                    pppppppuVar17 = pppppppuVar14;
                    pppppppuVar28 = (undefined4 *******)*pppppppuVar14;
                  }
                }
              }
            }
          }
        }
LAB_0c95d678:
        pppppppuVar14 = pppppppuRam2013da30;
        pppppppuVar26 = pppppppuRam2013da2c;
        if (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) == 0) {
          pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar32 & (int)pppppppuRam2013da30 - 1U);
LAB_0c95d6d4:
          pppppppuVar28 = (undefined4 *******)((int)pppppppuVar32 << 2);
          goto LAB_0c95d26e;
        }
        if (pppppppuVar32 < pppppppuRam2013da30) goto LAB_0c95d6d4;
        iVar2 = (int)pppppppuVar32 -
                (int)pppppppuRam2013da30 * ((uint)pppppppuVar32 / (uint)pppppppuRam2013da30);
        pppppppuVar28 = (undefined4 *******)(iVar2 * 4);
        ppppppuVar23 = pppppppuRam2013da2c[iVar2];
        if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
        pppppppuVar32 = pppppppuVar44;
        *pppppppuVar44 = pppppppuRam2013da34;
        pppppppuRam2013da34 = pppppppuVar32;
        *(undefined4 *)((int)pppppppuVar26 + (int)pppppppuVar28) = 0x2013da34;
        if (*pppppppuVar44 != (undefined4 ******)0x0) {
          pppppppuVar28 = (undefined4 *******)(*pppppppuVar44)[1];
          if (((uint)pppppppuVar14 & (int)pppppppuVar14 - 1U) == 0) {
            pppppppuVar28 = (undefined4 *******)((uint)pppppppuVar28 & (int)pppppppuVar14 - 1U);
          }
          else if (pppppppuVar14 <= pppppppuVar28) {
            pppppppuVar28 =
                 (undefined4 *******)
                 ((int)pppppppuVar28 -
                 (int)pppppppuVar14 * ((uint)pppppppuVar28 / (uint)pppppppuVar14));
          }
          pppppppuRam2013da2c[(int)pppppppuVar28] = pppppppuVar44;
        }
      }
      uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
      if (pppppppuVar31 == &ppppppuStack_90) goto LAB_0c95cfbe;
      pppppppuVar31 = pppppppuVar31 + 7;
      pppppppuVar32 = (undefined4 *******)pppppppuVar31[-7];
      pppppppuVar14 = pppppppuRam2013da30;
    } while( true );
  }
  uStack_40 = *puStack_54;
  pppppppuStack_3c = (undefined4 *******)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pppppppuVar17 = pppppppuVar31;
LAB_0c95c2b8:
  pppppppuStack_34 = pppppppuVar17;
  pppppppuStack_30 = pppppppuStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_34 = &pppppppuStack_30;
  }
  else {
    pppppppuStack_48[2] = &pppppppuStack_30;
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_4c = pppppppuVar31;
    pppppppuStack_48 = (undefined4 *******)0x0;
    iStack_44 = 0;
  }
  bVar38 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar38) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pppppppuVar28 = pppppppuStack_3c;
  pbVar27 = pbStack_38;
  if (bVar38) {
    pppppppuVar28 = (undefined4 *******)(uint)bVar1;
    pbVar27 = (byte *)((int)&uStack_40 + 1);
  }
  pppppppuVar31 = pppppppuVar28;
  pppppppuVar17 = pppppppuVar28;
  pbVar34 = pbVar27;
  if ((undefined4 *******)0x3 < pppppppuVar28) {
    do {
      pbVar6 = pbVar34 + 4;
      pppppppuVar17 =
           (undefined4 *******)
           ((*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppuVar17 * 0x5bd1e995);
      pbVar34 = pbVar6;
    } while (pbVar6 != pbVar27 + ((uint)(pppppppuVar28 + -1) & 0xfffffffc) + 4);
    pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar28 & 3);
    pbVar34 = pbVar27 + ((uint)(pppppppuVar28 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppuVar31 == (undefined4 *******)0x2) {
LAB_0c95c944:
    pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar17 ^ (uint)pbVar34[1] << 8);
LAB_0c95c338:
    pppppppuVar17 = (undefined4 *******)(((uint)*pbVar34 ^ (uint)pppppppuVar17) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar31 == (undefined4 *******)0x3) {
      pppppppuVar17 = (undefined4 *******)((uint)pppppppuVar17 ^ (uint)pbVar34[2] << 0x10);
      goto LAB_0c95c944;
    }
    if (pppppppuVar31 == (undefined4 *******)0x1) goto LAB_0c95c338;
  }
  pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
  uVar5 = ((uint)pppppppuVar17 ^ (uint)pppppppuVar17 >> 0xd) * 0x5bd1e995;
  pppppppuVar31 = (undefined4 *******)(uVar5 ^ uVar5 >> 0xf);
  if (pppppppuVar32 == (undefined4 *******)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar5 = (int)pppppppuVar32 - 1;
    pbStack_64 = (byte *)((uint)pppppppuVar32 & uVar5);
    if ((byte *)((uint)pppppppuVar32 & uVar5) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar31 & uVar5);
    }
    else {
      unaff_r10 = pppppppuVar31;
      if (pppppppuVar32 <= pppppppuVar31) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar31 -
                    (int)pppppppuVar32 * ((uint)pppppppuVar31 / (uint)pppppppuVar32));
      }
    }
    piVar18 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppuVar17 = (undefined4 *******)piVar18[1];
        param_3 = pbStack_58;
        if (pppppppuVar31 == pppppppuVar17) {
LAB_0c95c3ae:
          uVar33 = (uint)*(byte *)(piVar18 + 2);
          pbVar34 = (byte *)(piVar18 + 2);
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
          if (pppppppuVar28 == (undefined4 *******)(uVar33 >> 1)) {
            if (pppppppuVar28 == (undefined4 *******)0x0) goto LAB_0c95c472;
            pbVar3 = pbVar27 + -1;
            pbVar6 = pbVar34;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar6 != *pbVar3) break;
              if (pbVar34 + ((uVar33 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c95c472;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppuVar32 <= pppppppuVar17) {
                pppppppuVar17 =
                     (undefined4 *******)
                     ((int)pppppppuVar17 -
                     (int)pppppppuVar32 * ((uint)pppppppuVar17 / (uint)pppppppuVar32));
              }
              if ((unaff_r10 != pppppppuVar17) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)
                 ) goto LAB_0c95c3dc;
              pppppppuVar17 = (undefined4 *******)piVar18[1];
            } while (pppppppuVar31 != pppppppuVar17);
            goto LAB_0c95c3ae;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar17 & uVar5)) ||
               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c95c3dc;
            pppppppuVar17 = (undefined4 *******)piVar18[1];
          } while (pppppppuVar31 != pppppppuVar17);
          uVar33 = (uint)*(byte *)(piVar18 + 2);
          pbVar34 = (byte *)(piVar18 + 2);
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
          if ((*(undefined4 ********)(pbVar34 + 4) == pppppppuVar28) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar34 + 8),pbVar27,pppppppuVar28),
             param_3 = pbStack_58, iVar2 == 0)) goto LAB_0c95c472;
        }
        piVar18 = (int *)*piVar18;
        param_3 = pbStack_58;
      } while (piVar18 != (int *)0x0);
    }
  }
LAB_0c95c3dc:
  pbVar6 = (byte *)FUN_0c689664(0x20);
  uVar5 = uStack_40;
  if ((uint *)(pbVar6 + 8) != (uint *)0x0) {
    *(undefined4 ********)(pbVar6 + 0x14) = pppppppuStack_34;
    *(undefined4 ********)(pbVar6 + 0x18) = pppppppuStack_30;
    *(int *)(pbVar6 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar6 + 8) = uVar5;
    *(undefined4 ********)(pbVar6 + 0xc) = pppppppuStack_3c;
    *(byte **)(pbVar6 + 0x10) = pbStack_38;
    pppppppuStack_3c = (undefined4 *******)0x0;
    pbStack_38 = (byte *)0x0;
    unaff_r10 = pppppppuStack_30;
    if (iStack_2c == 0) {
      *(byte **)(pbVar6 + 0x14) = pbVar6 + 0x18;
    }
    else {
      pppppppuStack_30[2] = (undefined4 ******)(pbVar6 + 0x18);
      pppppppuStack_34 = pppppppuStack_68;
      iStack_2c = 0;
      pppppppuStack_30 = (undefined4 *******)0x0;
    }
  }
  fVar41 = *(float *)(param_3 + 0x10);
  fVar43 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar42 = (float)pppppppuVar32 * fVar41;
  *(undefined4 ********)(pbVar6 + 4) = pppppppuVar31;
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
    if (pppppppuVar32 == (undefined4 *******)0x0) {
      pppppppuVar17 = (undefined4 *******)0x1;
      goto LAB_0c95c95c;
    }
    iVar2 = *(int *)param_3;
  }
  else {
    pppppppuVar17 = (undefined4 *******)((int)pppppppuVar32 * 2);
    if (pppppppuVar32 < (undefined4 *******)0x3) {
      pppppppuVar17 = (undefined4 *******)((int)pppppppuVar17 + 1);
    }
    else if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0) {
      pppppppuVar17 = (undefined4 *******)((int)pppppppuVar17 + 1);
    }
LAB_0c95c95c:
    fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
    pppppppuVar28 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
    if (pppppppuVar28 < pppppppuVar17) {
      pppppppuVar28 = pppppppuVar17;
    }
    if (pppppppuVar28 == (undefined4 *******)0x1) {
      pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
      if ((undefined4 *******)0x1 < pppppppuVar32) {
        pppppppuVar28 = (undefined4 *******)0x2;
        goto LAB_0c95ca8c;
      }
      puVar19 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar19;
      if (iVar2 != 0) {
        pppppppuVar28 = (undefined4 *******)0x2;
LAB_0c95c9a4:
        FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
        puVar19 = *(undefined4 **)param_3;
        goto LAB_0c95c9ae;
      }
      pppppppuVar28 = (undefined4 *******)0x2;
      *puVar19 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c95c9c0:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar19 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pppppppuVar28 * 4 == iVar2) break;
        puVar19 = *(undefined4 **)param_3;
      }
      piVar18 = *(int **)(param_3 + 8);
      if (piVar18 != (int *)0x0) {
        uVar5 = (int)pppppppuVar28 - 1;
        pppppppuVar32 = (undefined4 *******)piVar18[1];
        if ((uVar5 & (uint)pppppppuVar28) == 0) {
LAB_0c95cca0:
          *(byte **)(*(int *)param_3 + ((uint)pppppppuVar32 & uVar5) * 4) = param_3 + 8;
          uVar33 = (uint)pppppppuVar32 & uVar5;
          piVar10 = (int *)*piVar18;
          while (piVar30 = piVar10, piVar30 != (int *)0x0) {
            uVar9 = piVar30[1] & uVar5;
            if (uVar9 != uVar33) {
              if (*(int *)(*(int *)param_3 + uVar9 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar9 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar30;
                *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar9 * 4);
                **(int **)(*(int *)param_3 + uVar9 * 4) = (int)piVar30;
                uVar9 = uVar33;
                piVar30 = piVar18;
              }
            }
            uVar33 = uVar9;
            piVar18 = piVar30;
            piVar10 = (int *)*piVar30;
          }
        }
        else {
          if (pppppppuVar28 <= pppppppuVar32) {
            pppppppuVar32 =
                 (undefined4 *******)
                 ((int)pppppppuVar32 -
                 (int)pppppppuVar28 * ((uint)pppppppuVar32 / (uint)pppppppuVar28));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar32 * 4) = param_3 + 8;
          for (piVar10 = (int *)*piVar18; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            pppppppuVar17 = (undefined4 *******)piVar10[1];
            if (pppppppuVar28 <= pppppppuVar17) {
              pppppppuVar17 =
                   (undefined4 *******)
                   ((int)pppppppuVar17 -
                   (int)pppppppuVar28 * ((uint)pppppppuVar17 / (uint)pppppppuVar28));
            }
            if (pppppppuVar17 != pppppppuVar32) {
              if (*(int *)(*(int *)param_3 + (int)pppppppuVar17 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppuVar17 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar10;
                *piVar10 = **(int **)(*(int *)param_3 + (int)pppppppuVar17 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar17 * 4) = piVar10;
                pppppppuVar17 = pppppppuVar32;
                piVar10 = piVar18;
              }
            }
            piVar18 = piVar10;
            pppppppuVar32 = pppppppuVar17;
          }
        }
      }
LAB_0c95ca52:
      pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
LAB_0c95ca56:
      iVar2 = *(int *)param_3;
      if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0) {
        pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar31 & (int)pppppppuVar32 - 1U);
      }
      else if (pppppppuVar32 <= pppppppuVar31) {
        uStack_60 = ((int)pppppppuVar31 -
                    (int)pppppppuVar32 * ((uint)pppppppuVar31 / (uint)pppppppuVar32)) * 4;
        goto LAB_0c95c45e;
      }
    }
    else {
      if (((int)pppppppuVar28 - 1U & (uint)pppppppuVar28) != 0) {
        pppppppuVar28 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar28);
      }
      pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
      if (pppppppuVar32 < pppppppuVar28) {
        if ((undefined4 *******)0x3fffffff < pppppppuVar28) goto LAB_0c95cddc;
        puVar19 = (undefined4 *)FUN_0c689664((int)pppppppuVar28 << 2);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar19;
        if (iVar2 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
        uVar5 = 0;
        *(undefined4 ********)(param_3 + 4) = pppppppuVar28;
        *puVar19 = 0;
        if (pppppppuVar28 != (undefined4 *******)0x1) {
          puVar19 = *(undefined4 **)param_3;
          goto LAB_0c95c9c0;
        }
        piVar18 = *(int **)(param_3 + 8);
        if (piVar18 != (int *)0x0) {
          pppppppuVar32 = (undefined4 *******)piVar18[1];
          goto LAB_0c95cca0;
        }
        goto LAB_0c95ca52;
      }
LAB_0c95ca8c:
      if (pppppppuVar32 <= pppppppuVar28) goto LAB_0c95ca56;
      fVar41 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppuVar17 = (undefined4 *******)((uint)(0.0 < fVar41) * (int)fVar41);
      unaff_r10 = pppppppuVar28;
      if (((undefined4 *******)0x2 < pppppppuVar32) &&
         (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar17) {
          pppppppuVar17 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar17 + -1) & 0xff));
          if (pppppppuVar28 < pppppppuVar17) goto LAB_0c95cac0;
          goto LAB_0c95cac4;
        }
        if (pppppppuVar17 <= pppppppuVar28) goto LAB_0c95cd1e;
        unaff_r10 = (undefined4 *******)0x1;
LAB_0c95cacc:
        puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar19;
        if (iVar2 == 0) {
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
          puVar19 = *(undefined4 **)param_3;
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        *puVar19 = 0;
        if (unaff_r10 == (undefined4 *******)0x1) {
          piVar18 = *(int **)(param_3 + 8);
          if (piVar18 != (int *)0x0) {
            uVar5 = 0;
            pppppppuVar28 = (undefined4 *******)piVar18[1];
LAB_0c95cd6c:
            *(byte **)(*(int *)param_3 + ((uint)pppppppuVar28 & uVar5) * 4) = param_3 + 8;
            uVar33 = (uint)pppppppuVar28 & uVar5;
            piVar10 = (int *)*piVar18;
            while (piVar30 = piVar10, piVar30 != (int *)0x0) {
              uVar9 = piVar30[1] & uVar5;
              if (uVar9 != uVar33) {
                if (*(int *)(*(int *)param_3 + uVar9 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar9 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar30;
                  *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar9 * 4);
                  **(int **)(*(int *)param_3 + uVar9 * 4) = (int)piVar30;
                  uVar9 = uVar33;
                  piVar30 = piVar18;
                }
              }
              uVar33 = uVar9;
              piVar18 = piVar30;
              piVar10 = (int *)*piVar30;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r10 * 4 != iVar2);
          piVar18 = *(int **)(param_3 + 8);
          if (piVar18 != (int *)0x0) {
            uVar5 = (int)unaff_r10 - 1;
            pppppppuVar28 = (undefined4 *******)piVar18[1];
            if ((uVar5 & (uint)unaff_r10) == 0) goto LAB_0c95cd6c;
            if (unaff_r10 <= pppppppuVar28) {
              pppppppuVar28 =
                   (undefined4 *******)
                   ((int)pppppppuVar28 - (int)unaff_r10 * ((uint)pppppppuVar28 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppuVar28 * 4) = param_3 + 8;
            for (piVar10 = (int *)*piVar18; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              pppppppuVar32 = (undefined4 *******)piVar10[1];
              if (unaff_r10 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 - (int)unaff_r10 * ((uint)pppppppuVar32 / (uint)unaff_r10))
                ;
              }
              if (pppppppuVar32 != pppppppuVar28) {
                if (*(int *)(*(int *)param_3 + (int)pppppppuVar32 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppuVar32 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar10;
                  *piVar10 = **(int **)(*(int *)param_3 + (int)pppppppuVar32 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar32 * 4) = piVar10;
                  pppppppuVar32 = pppppppuVar28;
                  piVar10 = piVar18;
                }
              }
              piVar18 = piVar10;
              pppppppuVar28 = pppppppuVar32;
            }
          }
        }
        goto LAB_0c95ca52;
      }
      pppppppuVar17 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar28 < pppppppuVar17) {
LAB_0c95cac0:
        unaff_r10 = pppppppuVar17;
        if (pppppppuVar32 <= pppppppuVar17) goto LAB_0c95ca52;
LAB_0c95cac4:
        if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c95cddc;
        goto LAB_0c95cacc;
      }
LAB_0c95cd1e:
      if (pppppppuVar28 != (undefined4 *******)0x0) goto LAB_0c95cac4;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar2 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pppppppuVar32 = (undefined4 *******)0x0;
    }
    uStack_60 = (int)pppppppuVar31 << 2;
  }
LAB_0c95c45e:
  puVar19 = *(undefined4 **)(iVar2 + uStack_60);
  if (puVar19 == (undefined4 *)0x0) {
    uVar13 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar6;
    *(undefined4 *)pbVar6 = uVar13;
    *(byte **)(iVar2 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar6 != 0) {
      pppppppuVar31 = *(undefined4 ********)(*(int *)pbVar6 + 4);
      if (((uint)pppppppuVar32 & (int)pppppppuVar32 - 1U) == 0) {
        pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar31 & (int)pppppppuVar32 - 1U);
      }
      else if (pppppppuVar32 <= pppppppuVar31) {
        pppppppuVar31 =
             (undefined4 *******)
             ((int)pppppppuVar31 - (int)pppppppuVar32 * ((uint)pppppppuVar31 / (uint)pppppppuVar32))
        ;
      }
      *(byte **)(*(int *)param_3 + (int)pppppppuVar31 * 4) = pbVar6;
    }
  }
  else {
    *(undefined4 *)pbVar6 = *puVar19;
    *puVar19 = pbVar6;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c95c472:
  if (pppppppuStack_30 != (undefined4 *******)0x0) {
    FUN_0c95b4ac();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (pppppppuStack_48 != (undefined4 *******)0x0) {
    FUN_0c95b4ac();
  }
  pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c95c694:
    pbVar6 = (byte *)((int)puStack_54 + 1);
    uVar5 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar33 = uVar5;
    pbVar34 = pbVar6;
    if (3 < uVar5) goto LAB_0c95c4ac;
LAB_0c95c6a8:
    uVar9 = uVar5;
    uVar33 = uVar5;
    pbVar34 = pbVar6;
    if (uVar5 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
    uVar5 = uVar5 ^ (uint)pbVar6[1] << 8;
  }
  else {
LAB_0c95c49e:
    uVar5 = puStack_54[1];
    pbVar6 = (byte *)puStack_54[2];
    uVar33 = uVar5;
    pbVar34 = pbVar6;
    if (uVar5 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
    pbVar6 = pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4;
    pbVar27 = pbVar34;
    uVar5 = uVar33;
    do {
      pbVar3 = pbVar27 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar27 = pbVar3;
    } while (pbVar3 != pbVar6);
    uVar9 = uVar33 & 3;
    if ((uVar33 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
    if (uVar9 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
    }
    else if (uVar9 != 1) goto LAB_0c95c4f8;
  }
  uVar5 = (*pbVar6 ^ uVar5) * 0x5bd1e995;
LAB_0c95c4f8:
  if (pppppppuVar31 != (undefined4 *******)0x0) {
    uVar9 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = (int)pppppppuVar31 - 1;
    puStack_54 = (uint *)(uVar5 & (uint)pppppppuVar31);
    pppppppuVar28 = (undefined4 *******)(uVar9 ^ uVar9 >> 0xf);
    if (puStack_54 == (uint *)0x0) {
      pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar28 & uVar5);
    }
    else {
      pppppppuVar32 = pppppppuVar28;
      if (pppppppuVar31 <= pppppppuVar28) {
        pppppppuVar32 =
             (undefined4 *******)
             ((int)pppppppuVar28 - (int)pppppppuVar31 * ((uint)pppppppuVar28 / (uint)pppppppuVar31))
        ;
      }
    }
    piVar18 = *(int **)(*(int *)param_3 + (int)pppppppuVar32 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        pppppppuVar17 = (undefined4 *******)piVar18[1];
        if (pppppppuVar28 == pppppppuVar17) {
LAB_0c95c55a:
          uVar9 = (uint)*(byte *)(piVar18 + 2);
          pbVar6 = (byte *)(piVar18 + 2);
          if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar33 == uVar9 >> 1) {
            if (uVar33 == 0) goto LAB_0c95c712;
            pbVar3 = pbVar34 + -1;
            pbVar27 = pbVar6;
            while( true ) {
              pbVar27 = pbVar27 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar27 != *pbVar3) break;
              if (pbVar6 + ((uVar9 >> 1) - (int)pbVar27) == (byte *)0x0) goto LAB_0c95c712;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (pppppppuVar31 <= pppppppuVar17) {
                pppppppuVar17 =
                     (undefined4 *******)
                     ((int)pppppppuVar17 -
                     (int)pppppppuVar31 * ((uint)pppppppuVar17 / (uint)pppppppuVar31));
              }
              if (pppppppuVar32 != pppppppuVar17) {
                return;
              }
              piVar18 = (int *)*piVar18;
              if (piVar18 == (int *)0x0) {
                return;
              }
              pppppppuVar17 = (undefined4 *******)piVar18[1];
            } while (pppppppuVar28 != pppppppuVar17);
            goto LAB_0c95c55a;
          }
          do {
            if (pppppppuVar32 != (undefined4 *******)((uint)pppppppuVar17 & uVar5)) {
              return;
            }
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) {
              return;
            }
            pppppppuVar17 = (undefined4 *******)piVar18[1];
          } while (pppppppuVar17 != pppppppuVar28);
          uVar9 = (uint)*(byte *)(piVar18 + 2);
          pbVar6 = (byte *)(piVar18 + 2);
          if (-1 < (int)(uVar9 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if ((*(uint *)(pbVar6 + 4) == uVar33) &&
             (pbStack_58 = pbVar34, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar34,uVar33)
             , pbVar34 = pbStack_58, iVar2 == 0)) {
LAB_0c95c712:
            piVar10 = *(int **)(iStack_5c + 8);
            if (piVar10 == (int *)0x0) {
              return;
            }
            piVar18 = piVar18 + 6;
            do {
              piVar29 = *(int **)(pbVar6 + 0x10);
              piVar11 = piVar18;
              piVar30 = piVar18;
              if (piVar29 != (int *)0x0) {
                iVar2 = piVar29[4];
                do {
                  piVar11 = piVar29;
                  if (piVar10[2] < iVar2) {
                    piVar21 = (int *)*piVar29;
                    piVar30 = piVar29;
                  }
                  else {
                    if (piVar10[2] <= iVar2) {
                      if (*piVar30 != 0) goto LAB_0c95c830;
                      break;
                    }
                    piVar21 = (int *)piVar29[1];
                    piVar30 = piVar29 + 1;
                  }
                  if (piVar21 == (int *)0x0) break;
                  iVar2 = piVar21[4];
                  piVar29 = piVar21;
                } while( true );
              }
              piVar29 = (int *)FUN_0c689664(0x14);
              iVar2 = piVar10[2];
              *piVar29 = 0;
              piVar29[1] = 0;
              piVar29[4] = iVar2;
              piVar29[2] = (int)piVar11;
              *piVar30 = (int)piVar29;
              iVar2 = **(int **)(pbVar6 + 0xc);
              if (iVar2 != 0) {
                *(int *)(pbVar6 + 0xc) = iVar2;
                piVar29 = (int *)*piVar30;
              }
              piVar30 = *(int **)(pbVar6 + 0x10);
              bVar38 = piVar30 == piVar29;
              if (bVar38) {
                iVar2 = 1;
              }
              uVar15 = (undefined1)iVar2;
              if (!bVar38) {
                uVar15 = 0;
              }
              *(undefined1 *)(piVar29 + 3) = uVar15;
              if (!bVar38) {
                do {
                  piVar11 = (int *)piVar29[2];
                  if ((char)piVar11[3] != '\0') break;
                  piVar22 = (int *)piVar11[2];
                  piVar21 = (int *)*piVar22;
                  if (piVar11 == piVar21) {
                    piVar21 = (int *)piVar22[1];
                    if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                      if ((int *)*piVar11 != piVar29) {
                        piVar30 = (int *)piVar11[1];
                        iVar2 = *piVar30;
                        piVar11[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar11;
                          piVar22 = (int *)piVar11[2];
                        }
                        piVar30[2] = (int)piVar22;
                        piVar29 = (int *)*piVar22;
                        if (piVar11 == piVar29) {
                          *piVar22 = (int)piVar30;
                        }
                        if (piVar11 != piVar29) {
                          piVar22[1] = (int)piVar30;
                        }
                        *piVar30 = (int)piVar11;
                        piVar11[2] = (int)piVar30;
                        piVar22 = (int *)piVar30[2];
                        piVar11 = piVar30;
                      }
                      *(undefined1 *)(piVar11 + 3) = 1;
                      iVar12 = *piVar22;
                      *(undefined1 *)(piVar22 + 3) = 0;
                      iVar2 = *(int *)(iVar12 + 4);
                      *piVar22 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar22;
                      }
                      piVar29 = (int *)piVar22[2];
                      *(int **)(iVar12 + 8) = piVar29;
                      piVar30 = (int *)*piVar29;
                      if (piVar30 == piVar22) {
                        *piVar29 = iVar12;
                      }
                      if (piVar30 != piVar22) {
                        piVar29[1] = iVar12;
                      }
                      *(int **)(iVar12 + 4) = piVar22;
                      piVar22[2] = iVar12;
                      break;
                    }
                  }
                  else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                    if ((int *)*piVar11 == piVar29) {
                      iVar2 = piVar29[1];
                      *piVar11 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar11;
                        piVar22 = (int *)piVar11[2];
                      }
                      piVar29[2] = (int)piVar22;
                      piVar30 = (int *)*piVar22;
                      if (piVar11 == piVar30) {
                        *piVar22 = (int)piVar29;
                      }
                      if (piVar11 != piVar30) {
                        piVar22[1] = (int)piVar29;
                      }
                      piVar29[1] = (int)piVar11;
                      piVar11[2] = (int)piVar29;
                      piVar22 = (int *)piVar29[2];
                      piVar11 = piVar29;
                    }
                    *(undefined1 *)(piVar11 + 3) = 1;
                    piVar30 = (int *)piVar22[1];
                    *(undefined1 *)(piVar22 + 3) = 0;
                    iVar2 = *piVar30;
                    piVar22[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar22;
                    }
                    puVar19 = (undefined4 *)piVar22[2];
                    piVar30[2] = (int)puVar19;
                    piVar29 = (int *)*puVar19;
                    if (piVar29 == piVar22) {
                      *puVar19 = piVar30;
                    }
                    if (piVar29 != piVar22) {
                      puVar19[1] = piVar30;
                    }
                    *piVar30 = (int)piVar22;
                    piVar22[2] = (int)piVar30;
                    *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0x14) + 1;
                    goto LAB_0c95c830;
                  }
                  *(undefined1 *)(piVar11 + 3) = 1;
                  *(bool *)(piVar22 + 3) = piVar30 == piVar22;
                  *(undefined1 *)(piVar21 + 3) = 1;
                  piVar29 = piVar22;
                } while (piVar30 != piVar22);
              }
              *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0x14) + 1;
LAB_0c95c830:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c95e154:
  *pppppppuVar17 = *pppppppuVar26;
  *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar24];
  *pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar26;
  pppppppuVar26 = (undefined4 *******)*pppppppuVar17;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *pppppppuVar14 = *pppppppuVar17;
  *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar26];
  *pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar17;
  pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppuVar28 = *pppppppuVar14;
  *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar24];
  *pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar14;
  pppppppuVar14 = (undefined4 *******)*pppppppuVar28;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppuVar31 == pppppppuStack_134) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppuVar31 = pppppppuVar31 + 7;
  pppppppuVar32 = (undefined4 *******)pppppppuVar31[-7];
  pppppppuVar14 = pppppppuRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppuVar14 = *pppppppuVar26;
  *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar24];
  *pppppppuRam2013da18[(int)pppppppuVar24] = pppppppuVar26;
  pppppppuVar17 = (undefined4 *******)*pppppppuVar14;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppuVar28 = *pppppppuVar24;
  *pppppppuVar24 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar25];
  *pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar24;
  pppppppuVar14 = (undefined4 *******)*pppppppuVar28;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppuVar31 = *pppppppuVar44;
  *pppppppuVar44 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
  *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar44;
  pppppppuVar17 = (undefined4 *******)*pppppppuVar31;
  goto joined_r0x0c95da2c;
}


