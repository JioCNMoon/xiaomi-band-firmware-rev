// FUN_0c95c0c4 @ 0xc95c0c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95c0c4(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 ******ppppppuVar7;
  byte *pbVar8;
  undefined4 *******pppppppuVar9;
  byte *pbVar10;
  undefined4 *****pppppuVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *******pppppppuVar14;
  undefined4 *******pppppppuVar15;
  undefined1 uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  undefined4 *******pppppppuVar22;
  byte *pbVar23;
  undefined4 ******ppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *******pppppppuVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  uint unaff_r4;
  byte *pbVar31;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *******unaff_r8;
  undefined4 *******pppppppuVar32;
  uint uVar33;
  undefined4 *******unaff_r9;
  uint uVar34;
  undefined4 *******unaff_r10;
  byte *pbVar35;
  byte *pbVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  uint uVar39;
  char cVar40;
  bool bVar41;
  char cVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 *******pppppppuVar46;
  undefined8 uVar47;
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
  
  if ((unaff_r10 <= unaff_r9) || (unaff_r9 = unaff_r10, unaff_r10 < unaff_r8)) {
    if ((undefined4 *******)0x3fffffff < unaff_r9) {
      uVar47 = heapcheck();
      puStack_54 = (uint *)uVar47;
      bVar1 = (byte)*puStack_54;
      iStack_5c = (int)((ulonglong)uVar47 >> 0x20);
      uVar39 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar33 = (uint)(bVar1 >> 1);
        pbVar8 = (byte *)((int)puStack_54 + 1);
      }
      else {
        uVar33 = puStack_54[1];
        pbVar8 = (byte *)puStack_54[2];
      }
      uVar6 = uVar33;
      uVar28 = uVar33;
      pbVar35 = pbVar8;
      if (3 < uVar33) {
        do {
          pbVar31 = pbVar35 + 4;
          uVar6 = uVar6 * 0x5bd1e995 ^
                  (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995;
          pbVar35 = pbVar31;
        } while (pbVar31 != pbVar8 + (uVar33 - 4 & 0xfffffffc) + 4);
        uVar28 = uVar33 & 3;
        pbVar35 = pbVar8 + (uVar33 - 4 & 0xfffffffc) + 4;
      }
      if (uVar28 == 2) {
LAB_0c95c592:
        uVar6 = uVar6 ^ (uint)pbVar35[1] << 8;
LAB_0c95c598:
        pppppppuVar9 = *(undefined4 ********)(param_3 + 4);
        uVar6 = (*pbVar35 ^ uVar6) * 0x5bd1e995;
      }
      else {
        if (uVar28 == 3) {
          uVar6 = uVar6 ^ (uint)pbVar35[2] << 0x10;
          goto LAB_0c95c592;
        }
        if (uVar28 == 1) goto LAB_0c95c598;
        pppppppuVar9 = *(undefined4 ********)(param_3 + 4);
      }
      pbVar31 = pbVar8;
      if (pppppppuVar9 != (undefined4 *******)0x0) {
        uVar6 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
        pbVar2 = (byte *)((int)pppppppuVar9 - 1);
        pppppppuVar14 = (undefined4 *******)(uVar6 ^ uVar6 >> 0xf);
        pbStack_58 = (byte *)((uint)pppppppuVar9 & (uint)pbVar2);
        if ((byte *)((uint)pppppppuVar9 & (uint)pbVar2) == (byte *)0x0) {
          unaff_r9 = (undefined4 *******)((uint)pppppppuVar14 & (uint)pbVar2);
        }
        else {
          unaff_r9 = pppppppuVar14;
          if (pppppppuVar9 <= pppppppuVar14) {
            unaff_r9 = (undefined4 *******)
                       ((int)pppppppuVar14 -
                       (int)pppppppuVar9 * ((uint)pppppppuVar14 / (uint)pppppppuVar9));
          }
        }
        puVar4 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r9 * 4);
        if ((puVar4 != (undefined4 *)0x0) && (pbVar35 = (byte *)*puVar4, pbVar35 != (byte *)0x0)) {
          pbStack_64 = param_3;
          uStack_60 = uVar39;
          do {
            pppppppuVar32 = *(undefined4 ********)(pbVar35 + 4);
            pbVar31 = pbVar2;
            if (pppppppuVar14 == pppppppuVar32) {
LAB_0c95c616:
              uVar39 = (uint)pbVar35[8];
              pbVar36 = pbVar35 + 8;
              if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
              if (uVar33 == uVar39 >> 1) {
                if (uVar33 != 0) {
                  pbVar10 = pbVar8 + -1;
                  pbVar23 = pbVar36;
                  while( true ) {
                    pbVar23 = pbVar23 + 1;
                    pbVar10 = pbVar10 + 1;
                    if (*pbVar23 != *pbVar10) break;
                    if (pbVar36 + ((uVar39 >> 1) - (int)pbVar23) == (byte *)0x0) goto LAB_0c95c68a;
                  }
                  goto LAB_0c95c636;
                }
                goto LAB_0c95c68a;
              }
            }
            else {
              uVar39 = uStack_60;
              param_3 = pbStack_64;
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (pppppppuVar9 <= pppppppuVar32) {
                    pppppppuVar32 =
                         (undefined4 *******)
                         ((int)pppppppuVar32 -
                         (int)pppppppuVar9 * ((uint)pppppppuVar32 / (uint)pppppppuVar9));
                  }
                  if ((unaff_r9 != pppppppuVar32) ||
                     (pbVar35 = *(byte **)pbVar35, pbVar35 == (byte *)0x0)) goto LAB_0c95c298;
                  pppppppuVar32 = *(undefined4 ********)(pbVar35 + 4);
                } while (pppppppuVar14 != pppppppuVar32);
                goto LAB_0c95c616;
              }
              do {
                if ((unaff_r9 != (undefined4 *******)((uint)pbVar2 & (uint)pppppppuVar32)) ||
                   (pbVar35 = *(byte **)pbVar35, pbVar35 == (byte *)0x0)) goto LAB_0c95c298;
                pppppppuVar32 = *(undefined4 ********)(pbVar35 + 4);
              } while (pppppppuVar14 != pppppppuVar32);
              uVar39 = (uint)pbVar35[8];
              pbVar36 = pbVar35 + 8;
              if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
              if ((*(uint *)(pbVar36 + 4) == uVar33) &&
                 (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar36 + 8),pbVar8,uVar33), iVar5 == 0)) {
LAB_0c95c68a:
                param_3 = pbStack_64;
                if (uStack_60 != 0) goto LAB_0c95c49e;
                goto LAB_0c95c694;
              }
            }
LAB_0c95c636:
            pbVar35 = *(byte **)pbVar35;
            uVar39 = uStack_60;
            param_3 = pbStack_64;
          } while (pbVar35 != (byte *)0x0);
        }
      }
LAB_0c95c298:
      pppppppuVar9 = &pppppppuStack_48;
      pppppppuStack_4c = pppppppuVar9;
      pppppppuStack_48 = (undefined4 *******)0x0;
      iStack_44 = 0;
      if (uVar39 != 0) {
        pppppppuVar32 = (undefined4 *******)puStack_54[1];
        pppppppuVar14 = (undefined4 *******)puStack_54[2];
        if (pppppppuVar32 < (undefined4 *******)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar32 << 1));
          pbVar8 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
          pppppppuVar22 = pppppppuStack_4c;
          func_0x0ca00680(pbVar8,pppppppuVar14,(int)pppppppuVar32 + 1);
          goto LAB_0c95c2b8;
        }
        if (pppppppuVar32 < (undefined4 *******)0xfffffff0) {
          pbVar8 = (byte *)FUN_0c689664((uint)(pppppppuVar32 + 4) & 0xfffffff0);
          uStack_40 = (uint)(pppppppuVar32 + 4) & 0xfffffff0 | 1;
          pppppppuStack_3c = pppppppuVar32;
          pbStack_38 = pbVar8;
          goto LAB_0c95c932;
        }
LAB_0c95cddc:
        uVar3 = 0xc95cde1;
        heapcheck();
        pppppppuVar22 = pppppppuRam2013da30;
        uStack_6c = uVar3;
        pbStack_70 = pbVar31;
        pppppppuStack_74 = unaff_r9;
        pppppppuStack_78 = pppppppuVar14;
        pppppppuStack_7c = pppppppuVar32;
        puStack_80 = (undefined1 *)&pppppppuStack_68;
        pbStack_84 = pbVar35;
        pbStack_88 = param_3;
        pppppppuStack_8c = pppppppuVar9;
        pppppppuVar9 = (undefined4 *******)0x0;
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
            pppppppuRam2013da2c[(int)pppppppuVar9] = (undefined4 ******)0x0;
            pppppppuVar14 = pppppppuRam2013da34;
            pppppppuVar9 = (undefined4 *******)((int)pppppppuVar9 + 1);
          } while (pppppppuVar22 != pppppppuVar9);
          pppppppuRam2013da34 = (undefined4 *******)0x0;
          uRam2013da38 = 0;
          if (pppppppuVar14 != (undefined4 *******)0x0) {
            pppppppuVar9 = &ppppppuStack_ac;
            do {
              pppppppuVar46 = pppppppuVar14 + 2;
              pppppppuVar14[2] = pppppppuVar9[-7];
              pppppppuVar14[3] = pppppppuVar9[-6];
              pppppppuVar14[4] = pppppppuVar9[-5];
              pppppppuStack_134 = pppppppuVar9;
              FUN_0c15daf8(pppppppuVar14 + 5,pppppppuVar9 + -4);
              pppppppuVar22 = (undefined4 *******)*pppppppuVar46;
              *(undefined1 *)(pppppppuVar14 + 8) = *(undefined1 *)(pppppppuVar9 + -1);
              pppppppuVar32 = (undefined4 *******)*pppppppuVar14;
              pppppppuVar14[1] = pppppppuVar22;
              if (pppppppuRam2013da30 == (undefined4 *******)0x0) {
                fVar43 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
                pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar46 < (undefined4 *******)0x2) {
                  pppppppuVar22 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                    pppppppuVar46 = (undefined4 *******)0x2;
                    pppppppuVar15 = pppppppuRam2013da2c;
                    pppppppuRam2013da2c = pppppppuVar22;
                    goto LAB_0c95e0e8;
                  }
                  pppppppuVar46 = (undefined4 *******)0x2;
                  pppppppuRam2013da2c = pppppppuVar22;
                  *pppppppuVar22 = (undefined4 ******)0x0;
                  pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95e104:
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                    pppppppuVar22 = pppppppuRam2013da34;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppuVar46 * 4 - iVar5 != 0);
                  if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                    uVar39 = (int)pppppppuVar46 - 1;
                    pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
                    if ((uVar39 & (uint)pppppppuVar46) != 0) {
                      if (pppppppuVar46 <= pppppppuVar15) {
                        pppppppuVar15 =
                             (undefined4 *******)
                             ((int)pppppppuVar15 -
                             (int)pppppppuVar46 * ((uint)pppppppuVar15 / (uint)pppppppuVar46));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar15] = (undefined4 ******)0x2013da34;
                      pppppppuVar27 = (undefined4 *******)*pppppppuVar22;
joined_r0x0c95e142:
                      if (pppppppuVar27 != (undefined4 *******)0x0) {
                        do {
                          pppppppuVar25 = (undefined4 *******)pppppppuVar27[1];
                          if (pppppppuVar46 <= pppppppuVar25) {
                            pppppppuVar25 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar25 -
                                 (int)pppppppuVar46 * ((uint)pppppppuVar25 / (uint)pppppppuVar46));
                          }
                          if (pppppppuVar25 != pppppppuVar15) {
                            if (pppppppuRam2013da2c[(int)pppppppuVar25] != (undefined4 ******)0x0)
                            goto code_r0x0c95e154;
                            pppppppuRam2013da2c[(int)pppppppuVar25] = pppppppuVar22;
                          }
                          pppppppuVar26 = (undefined4 *******)*pppppppuVar27;
                          pppppppuVar15 = pppppppuVar25;
                          pppppppuVar22 = pppppppuVar27;
                          pppppppuVar27 = pppppppuVar26;
                          if (pppppppuVar26 == (undefined4 *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95e194;
                    }
                    goto LAB_0c95e48c;
                  }
                }
                else {
                  if (pppppppuVar46 == (undefined4 *******)0x0) {
                    pppppppuVar46 = (undefined4 *******)0x1;
                  }
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar46 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar46) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                  cVar42 = SBORROW4((int)pppppppuVar46,0x40000000);
                  cVar40 = (int)(pppppppuVar46 + -0x10000000) < 0;
                  pppppppuVar15 = pppppppuRam2013da30;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95e8d0;
                  pppppppuVar22 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 << 2);
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuVar15 = pppppppuRam2013da2c;
                  pppppppuRam2013da2c = pppppppuVar22;
                  if (bVar41) {
LAB_0c95e0e8:
                    FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da30 << 2);
                  }
                  pppppppuRam2013da30 = pppppppuVar46;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar46 != (undefined4 *******)0x1) goto LAB_0c95e104;
                  if (pppppppuRam2013da34 == (undefined4 *******)0x0) goto LAB_0c95e194;
                  uVar39 = 0;
                  pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e48c:
                  pppppppuVar22 = pppppppuRam2013da34;
                  pppppppuRam2013da2c[(uint)pppppppuVar15 & uVar39] = (undefined4 ******)0x2013da34;
                  uVar33 = (uint)pppppppuVar15 & uVar39;
                  pppppppuVar46 = (undefined4 *******)*pppppppuVar22;
                  while (pppppppuVar15 = pppppppuVar46, pppppppuVar15 != (undefined4 *******)0x0) {
                    uVar6 = (uint)pppppppuVar15[1] & uVar39;
                    if (uVar6 != uVar33) {
                      if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                        pppppppuRam2013da2c[uVar6] = pppppppuVar22;
                      }
                      else {
                        *pppppppuVar22 = *pppppppuVar15;
                        *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                        *pppppppuRam2013da2c[uVar6] = pppppppuVar15;
                        uVar6 = uVar33;
                        pppppppuVar15 = pppppppuVar22;
                      }
                    }
                    uVar33 = uVar6;
                    pppppppuVar22 = pppppppuVar15;
                    pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
                  }
                }
LAB_0c95e194:
                uVar39 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar22 = (undefined4 *******)pppppppuVar14[1];
                pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar39);
LAB_0c95e1a4:
                pppppppuVar25 = pppppppuRam2013da30;
                pppppppuVar27 = pppppppuRam2013da2c;
                if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95e2ae;
                if (pppppppuRam2013da30 <= pppppppuVar22) {
                  pppppppuVar22 =
                       (undefined4 *******)
                       ((int)pppppppuVar22 -
                       (int)pppppppuRam2013da30 * ((uint)pppppppuVar22 / (uint)pppppppuRam2013da30))
                  ;
                }
                ppppppuVar24 = pppppppuRam2013da2c[(int)pppppppuVar22];
                if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
                *pppppppuVar14 = (undefined4 ******)*ppppppuVar24;
                *ppppppuVar24 = pppppppuVar14;
              }
              else {
                uVar39 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar39);
                if (pppppppuVar15 == (undefined4 *******)0x0) {
                  pppppppuStack_138 = (undefined4 *******)((uint)pppppppuVar22 & uVar39);
LAB_0c95cf18:
                  ppppppuVar24 = pppppppuRam2013da2c[(int)pppppppuStack_138];
                  if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                  pppppuVar11 = *ppppppuVar24;
                  if (pppppuVar11 == (undefined4 *****)0x0) goto LAB_0c95e310;
                  if (pppppppuVar15 == (undefined4 *******)0x0) {
                    do {
                      while (pppppppuVar27 = pppppppuStack_138,
                            pppppppuVar22 != (undefined4 *******)pppppuVar11[1]) {
                        if ((pppppppuStack_138 !=
                             (undefined4 *******)(uVar39 & (uint)pppppuVar11[1])) ||
                           (pppppuVar11 = (undefined4 *****)*pppppuVar11,
                           pppppuVar11 == (undefined4 *****)0x0)) goto LAB_0c95e1de;
                      }
                      if ((undefined4 ******)pppppuVar11[2] == *pppppppuVar46) goto LAB_0c95cf66;
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar25 = (undefined4 *******)pppppuVar11[1];
                      pppppppuVar27 = pppppppuVar15;
                      if (pppppppuVar22 == pppppppuVar25) {
                        if (*pppppppuVar46 == (undefined4 ******)pppppuVar11[2]) goto LAB_0c95cf66;
                      }
                      else {
                        if (pppppppuRam2013da30 <= pppppppuVar25) {
                          pppppppuVar25 =
                               (undefined4 *******)
                               ((int)pppppppuVar25 -
                               (int)pppppppuRam2013da30 *
                               ((uint)pppppppuVar25 / (uint)pppppppuRam2013da30));
                        }
                        if (pppppppuStack_138 != pppppppuVar25) break;
                      }
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
LAB_0c95e1de:
                  pppppppuStack_138 = pppppppuVar27;
                  fVar44 = (float)(uRam2013da38 + 1);
                  fVar43 = (float)pppppppuRam2013da30 * fRam2013da3c;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c95e208;
                  pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar39);
                  goto LAB_0c95e1a4;
                }
                pppppppuStack_138 = pppppppuVar22;
                if (pppppppuVar22 < pppppppuRam2013da30) goto LAB_0c95cf18;
                pppppppuStack_138 =
                     (undefined4 *******)
                     ((int)pppppppuVar22 -
                     (int)pppppppuRam2013da30 * ((uint)pppppppuVar22 / (uint)pppppppuRam2013da30));
                ppppppuVar24 = pppppppuRam2013da2c[(int)pppppppuStack_138];
                if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
                fVar44 = (float)(uRam2013da38 + 1);
                fVar43 = (float)pppppppuRam2013da30 * fRam2013da3c;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c95e1a4;
LAB_0c95e208:
                pppppppuVar27 = (undefined4 *******)((int)pppppppuRam2013da30 * 2);
                if (pppppppuRam2013da30 < (undefined4 *******)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013da3c,0x20,1,0);
                  pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (pppppppuVar46 < (undefined4 *******)((int)pppppppuVar27 + 1)) {
                    pppppppuVar46 = (undefined4 *******)((int)pppppppuVar27 + 1);
                  }
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar46 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar46) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                  pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar46);
LAB_0c95e23c:
                  if (pppppppuRam2013da30 < pppppppuVar46) goto LAB_0c95e0ce;
                  if (pppppppuVar46 < pppppppuRam2013da30) goto LAB_0c95e244;
                  goto LAB_0c95e194;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013da3c,0x20,1,0);
                pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar15 != (undefined4 *******)0x0) {
                  pppppppuVar27 = (undefined4 *******)((int)pppppppuVar27 + 1);
                }
                pppppppuVar46 = pppppppuVar27;
                if (pppppppuVar27 < pppppppuVar22) {
                  pppppppuVar46 = pppppppuVar22;
                }
                if (pppppppuVar46 != (undefined4 *******)0x1) {
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar46 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar46) != 0) goto LAB_0c95e372;
                  goto LAB_0c95e23c;
                }
                pppppppuVar46 = (undefined4 *******)0x2;
LAB_0c95e244:
                pppppppuVar15 = pppppppuRam2013da30;
                fVar43 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                pppppppuVar27 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (((undefined4 *******)0x2 < pppppppuRam2013da30) &&
                   (pppppppuVar22 = (undefined4 *******)((int)pppppppuRam2013da30 + -1),
                   ((uint)pppppppuVar22 & (uint)pppppppuRam2013da30) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar27) {
                    pppppppuVar22 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar27 + -1));
                    pppppppuVar27 = (undefined4 *******)(1 << ((uint)pppppppuVar22 & 0xff));
                    if (pppppppuVar46 < pppppppuVar27) goto LAB_0c95e3b6;
                    goto LAB_0c95e3bc;
                  }
                  if (pppppppuVar27 <= pppppppuVar46) goto LAB_0c95e27a;
                  pppppppuVar46 = (undefined4 *******)0x1;
LAB_0c95e3c4:
                  pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 * 4);
                  pppppppuVar22 = pppppppuRam2013da2c;
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar15;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar39 = 0;
                  pppppppuRam2013da30 = pppppppuVar46;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar46 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e7c6:
                      pppppppuVar46 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar22 & uVar39] =
                           (undefined4 ******)0x2013da34;
                      uVar33 = (uint)pppppppuVar22 & uVar39;
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar46;
                      while (pppppppuVar15 = pppppppuVar22, pppppppuVar15 != (undefined4 *******)0x0
                            ) {
                        uVar6 = (uint)pppppppuVar15[1] & uVar39;
                        if (uVar6 != uVar33) {
                          if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar6] = pppppppuVar46;
                          }
                          else {
                            *pppppppuVar46 = *pppppppuVar15;
                            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                            *pppppppuRam2013da2c[uVar6] = pppppppuVar15;
                            uVar6 = uVar33;
                            pppppppuVar15 = pppppppuVar46;
                          }
                        }
                        uVar33 = uVar6;
                        pppppppuVar46 = pppppppuVar15;
                        pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                      pppppppuVar15 = pppppppuRam2013da34;
                      iVar5 = iVar5 + 4;
                    } while ((int)pppppppuVar46 * 4 != iVar5);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar39 = (int)pppppppuVar46 - 1;
                      pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar39 & (uint)pppppppuVar46) == 0) goto LAB_0c95e7c6;
                      if (pppppppuVar46 <= pppppppuVar22) {
                        pppppppuVar22 =
                             (undefined4 *******)
                             ((int)pppppppuVar22 -
                             (int)pppppppuVar46 * ((uint)pppppppuVar22 / (uint)pppppppuVar46));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x2013da34;
LAB_0c95e432:
                      pppppppuVar25 = pppppppuVar15;
                      pppppppuVar27 = pppppppuVar22;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar25;
                      if (pppppppuVar15 != (undefined4 *******)0x0) {
                        while( true ) {
                          pppppppuVar22 = (undefined4 *******)pppppppuVar15[1];
                          if (pppppppuVar46 <= pppppppuVar22) {
                            pppppppuVar22 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar22 -
                                 (int)pppppppuVar46 * ((uint)pppppppuVar22 / (uint)pppppppuVar46));
                          }
                          if (pppppppuVar22 == pppppppuVar27) goto LAB_0c95e432;
                          if (pppppppuRam2013da2c[(int)pppppppuVar22] == (undefined4 ******)0x0)
                          break;
                          *pppppppuVar25 = *pppppppuVar15;
                          *pppppppuVar15 =
                               (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar22];
                          *pppppppuRam2013da2c[(int)pppppppuVar22] = pppppppuVar15;
                          pppppppuVar15 = (undefined4 *******)*pppppppuVar25;
                          if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95e194;
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar22] = pppppppuVar25;
                        goto LAB_0c95e432;
                      }
                    }
                  }
                  goto LAB_0c95e194;
                }
                pppppppuVar27 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar46 < pppppppuVar27) {
LAB_0c95e3b6:
                  pppppppuVar46 = pppppppuVar27;
                  if (pppppppuVar15 <= pppppppuVar27) goto LAB_0c95e194;
LAB_0c95e3bc:
                  cVar42 = SBORROW4((int)pppppppuVar46,0x40000000);
                  cVar40 = (int)(pppppppuVar46 + -0x10000000) < 0;
                  if (pppppppuVar46 < (undefined4 *******)0x40000000) goto LAB_0c95e3c4;
                  goto LAB_0c95e8d0;
                }
LAB_0c95e27a:
                pppppppuVar27 = pppppppuRam2013da2c;
                if (pppppppuVar46 != (undefined4 *******)0x0) goto LAB_0c95e3bc;
                if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                  pppppppuVar27 = (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar46;
                }
                else {
                  pppppppuRam2013da2c = pppppppuVar46;
                  FUN_0c688864(pppppppuVar27,(int)pppppppuRam2013da30 << 2);
                  pppppppuVar27 = pppppppuRam2013da2c;
                }
                uVar39 = 0xffffffff;
                pppppppuVar22 = (undefined4 *******)pppppppuVar14[1];
                pppppppuVar25 = (undefined4 *******)0x0;
                pppppppuRam2013da30 = pppppppuVar46;
LAB_0c95e2ae:
                pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & uVar39);
                ppppppuVar24 = pppppppuVar27[(int)pppppppuVar22];
                pppppppuVar15 = (undefined4 *******)0x0;
                if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
                *pppppppuVar14 = pppppppuRam2013da34;
                pppppppuRam2013da34 = pppppppuVar14;
                pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x2013da34;
                if (*pppppppuVar14 != (undefined4 ******)0x0) {
                  pppppppuVar22 = (undefined4 *******)(*pppppppuVar14)[1];
                  if (pppppppuVar15 == (undefined4 *******)0x0) {
                    pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & uVar39);
                  }
                  else if (pppppppuVar25 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar25 * ((uint)pppppppuVar22 / (uint)pppppppuVar25));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar22] = pppppppuVar14;
                }
              }
              uRam2013da38 = uRam2013da38 + 1;
              pppppppuVar27 = pppppppuStack_138;
LAB_0c95cf66:
              pppppppuStack_138 = pppppppuVar27;
              if (pppppppuVar32 == (undefined4 *******)0x0) goto LAB_0c95cfb2;
              pppppppuVar9 = pppppppuVar9 + 7;
              pppppppuVar14 = pppppppuVar32;
            } while ((undefined4 ********)pppppppuVar9 != &pppppppuStack_74);
            bVar1 = *(byte *)(pppppppuVar32 + 5);
            pppppppuVar9 = (undefined4 *******)*pppppppuVar32;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(pppppppuVar32[7],(uint)pppppppuVar32[5] & 0xfffffffe);
                FUN_0c688864(pppppppuVar32,0x24);
              }
              else {
                FUN_0c688864(pppppppuVar32,0x24);
              }
              if (pppppppuVar9 == (undefined4 *******)0x0) break;
              bVar1 = *(byte *)(pppppppuVar9 + 5);
              pppppppuVar32 = pppppppuVar9;
              pppppppuVar9 = (undefined4 *******)*pppppppuVar9;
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
            pppppppuVar9 = pppppppuRam2013da1c;
            pppppppuVar14 = (undefined4 *******)0x0;
            uStack_e4 = 0xc0;
            puStack_e0 = &UNK_0ca1b489;
            puStack_dc = &UNK_0ca1b365;
            auStack_d8[0] = 0;
            uStack_cc = 2;
            if (pppppppuRam2013da1c == (undefined4 *******)0x0) {
LAB_0c95d2bc:
              pppppppuVar9 = (undefined4 *******)auStack_c8;
              pppppppuVar32 = (undefined4 *******)0xc0;
              pppppppuStack_134 = pppppppuVar9;
              pppppppuVar15 = pppppppuRam2013da1c;
joined_r0x0c95d2ce:
              pppppppuVar14 = pppppppuVar15;
              pppppppuRam2013da1c = pppppppuVar15;
              if (pppppppuVar15 != (undefined4 *******)0x0) {
                uVar39 = (int)pppppppuVar15 - 1;
                if (((uint)pppppppuVar15 & uVar39) == 0) {
                  pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar32 & uVar39);
                }
                else {
                  pppppppuVar22 = pppppppuVar32;
                  if (pppppppuVar15 <= pppppppuVar32) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar32 -
                         (int)pppppppuVar15 * ((uint)pppppppuVar32 / (uint)pppppppuVar15));
                  }
                }
                pppppppuVar14 = (undefined4 *******)((int)pppppppuVar22 << 2);
                if ((pppppppuRam2013da18[(int)pppppppuVar22] != (undefined4 ******)0x0) &&
                   (pppppuVar11 = *pppppppuRam2013da18[(int)pppppppuVar22],
                   pppppuVar11 != (undefined4 *****)0x0)) {
                  if (((uint)pppppppuVar15 & uVar39) == 0) {
                    do {
                      if (pppppppuVar32 == (undefined4 *******)pppppuVar11[1]) {
                        if (pppppppuVar32 == (undefined4 *******)pppppuVar11[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else if (pppppppuVar22 != (undefined4 *******)((uint)pppppuVar11[1] & uVar39))
                      break;
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar46 = (undefined4 *******)pppppuVar11[1];
                      if (pppppppuVar32 == pppppppuVar46) {
                        if (pppppppuVar32 == (undefined4 *******)pppppuVar11[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else {
                        if (pppppppuVar15 <= pppppppuVar46) {
                          pppppppuVar46 =
                               (undefined4 *******)
                               ((int)pppppppuVar46 -
                               (int)pppppppuVar15 * ((uint)pppppppuVar46 / (uint)pppppppuVar15));
                        }
                        if (pppppppuVar22 != pppppppuVar46) break;
                      }
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                }
              }
              pppppppuVar46 = (undefined4 *******)FUN_0c689664(0x24);
              pppppppuVar22 = pppppppuVar46 + 2;
              if (pppppppuVar22 != (undefined4 *******)0x0) {
                ppppppuVar24 = pppppppuVar9[-6];
                pppppppuVar46[2] = pppppppuVar9[-7];
                ppppppuVar7 = pppppppuVar9[-5];
                pppppppuVar46[3] = ppppppuVar24;
                pppppppuVar46[4] = ppppppuVar7;
                if ((int)((uint)*(byte *)(pppppppuVar9 + -4) << 0x1f) < 0) {
                  pppppppuVar27 = (undefined4 *******)pppppppuVar9[-3];
                  pppppppuStack_138 = (undefined4 *******)pppppppuVar9[-2];
                  if (pppppppuVar27 < (undefined4 *******)0xb) {
                    *(char *)(pppppppuVar46 + 5) = (char)((int)pppppppuVar27 << 1);
                    ppppppuVar24 = (undefined4 ******)((int)pppppppuVar46 + 0x15);
                    pppppppuStack_13c = pppppppuVar22;
                  }
                  else {
                    cVar42 = SCARRY4((int)pppppppuVar27,0x11);
                    cVar40 = (int)pppppppuVar27 + 0x11 < 0;
                    pppppppuStack_144 = pppppppuVar22;
                    if ((undefined4 *******)0xffffffef < pppppppuVar27) goto LAB_0c95e8d0;
                    pppppppuStack_13c = (undefined4 *******)((uint)(pppppppuVar27 + 4) & 0xfffffff0)
                    ;
                    pppppppuStack_140 = pppppppuVar27;
                    ppppppuVar24 = (undefined4 ******)FUN_0c689664(pppppppuStack_13c);
                    pppppppuStack_144[4] = pppppppuStack_140;
                    pppppppuStack_144[5] = ppppppuVar24;
                    pppppppuStack_144[3] = (undefined4 ******)((uint)pppppppuStack_13c | 1);
                    pppppppuVar27 = pppppppuStack_140;
                    pppppppuStack_13c = pppppppuStack_144;
                  }
                  func_0x0ca00680(ppppppuVar24,pppppppuStack_138,(int)pppppppuVar27 + 1);
                  pppppppuVar22 = pppppppuStack_13c;
                }
                else {
                  ppppppuVar24 = pppppppuVar9[-3];
                  ppppppuVar7 = pppppppuVar9[-2];
                  pppppppuVar46[5] = pppppppuVar9[-4];
                  pppppppuVar46[6] = ppppppuVar24;
                  pppppppuVar46[7] = ppppppuVar7;
                }
                *(undefined1 *)(pppppppuVar22 + 6) = *(undefined1 *)(pppppppuVar9 + -1);
              }
              fVar43 = fRam2013da28;
              fVar45 = (float)(uRam2013da24 + 1);
              fVar44 = (float)pppppppuVar15 * fRam2013da28;
              pppppppuVar46[1] = pppppppuVar32;
              *pppppppuVar46 = (undefined4 ******)0x0;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                pppppppuVar27 = pppppppuRam2013da18;
                if (pppppppuVar15 == (undefined4 *******)0x0) {
                  pppppppuVar14 = (undefined4 *******)0x1;
                  goto LAB_0c95d41c;
                }
LAB_0c95d3aa:
                ppppppuVar24 = *(undefined4 *******)((int)pppppppuVar27 + (int)pppppppuVar14);
                if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
                *pppppppuVar46 = (undefined4 ******)*ppppppuVar24;
                *ppppppuVar24 = pppppppuVar46;
              }
              else {
                pppppppuVar14 = (undefined4 *******)((int)pppppppuVar15 * 2);
                if (pppppppuVar15 < (undefined4 *******)0x3) {
                  pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + 1);
                }
                else if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
                  pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + 1);
                }
LAB_0c95d41c:
                fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                pppppppuVar27 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar27 < pppppppuVar14) {
                  pppppppuVar27 = pppppppuVar14;
                }
                if (pppppppuVar27 == (undefined4 *******)0x1) {
                  if ((undefined4 *******)0x1 < pppppppuRam2013da1c) {
                    pppppppuVar27 = (undefined4 *******)0x2;
                    goto LAB_0c95d832;
                  }
                  pppppppuVar14 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                    pppppppuVar27 = (undefined4 *******)0x2;
                    pppppppuVar22 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar14;
                    goto LAB_0c95d46a;
                  }
                  pppppppuRam2013da18 = pppppppuVar14;
                  *pppppppuVar14 = (undefined4 ******)0x0;
                  pppppppuVar27 = (undefined4 *******)0x2;
                  pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d488:
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                    pppppppuVar14 = pppppppuRam2013da20;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppuVar27 * 4 != iVar5);
                  if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                    uVar39 = (int)pppppppuVar27 - 1;
                    pppppppuVar22 = (undefined4 *******)pppppppuRam2013da20[1];
                    if ((uVar39 & (uint)pppppppuVar27) != 0) {
                      if (pppppppuVar27 <= pppppppuVar22) {
                        pppppppuVar22 =
                             (undefined4 *******)
                             ((int)pppppppuVar22 -
                             (int)pppppppuVar27 * ((uint)pppppppuVar22 / (uint)pppppppuVar27));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar22] = (undefined4 ******)0x2013da20;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar14;
joined_r0x0c95d4c6:
                      if (pppppppuVar15 != (undefined4 *******)0x0) {
                        do {
                          pppppppuVar25 = pppppppuVar15;
                          pppppppuVar26 = (undefined4 *******)pppppppuVar25[1];
                          if (pppppppuVar27 <= pppppppuVar26) {
                            pppppppuVar26 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar26 -
                                 (int)pppppppuVar27 * ((uint)pppppppuVar26 / (uint)pppppppuVar27));
                          }
                          if (pppppppuVar26 != pppppppuVar22) {
                            if (pppppppuRam2013da18[(int)pppppppuVar26] != (undefined4 ******)0x0)
                            goto code_r0x0c95d4d8;
                            pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar14;
                          }
                          pppppppuVar15 = (undefined4 *******)*pppppppuVar25;
                          pppppppuVar14 = pppppppuVar25;
                          pppppppuVar22 = pppppppuVar26;
                          if ((undefined4 *******)*pppppppuVar25 == (undefined4 *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d518;
                    }
LAB_0c95dd3a:
                    pppppppuVar14 = pppppppuRam2013da20;
                    pppppppuRam2013da18[(uint)pppppppuVar22 & uVar39] =
                         (undefined4 ******)0x2013da20;
                    uVar33 = (uint)pppppppuVar22 & uVar39;
                    pppppppuVar22 = (undefined4 *******)*pppppppuVar14;
                    while (pppppppuVar15 = pppppppuVar22, pppppppuVar15 != (undefined4 *******)0x0)
                    {
                      uVar6 = (uint)pppppppuVar15[1] & uVar39;
                      if (uVar6 != uVar33) {
                        if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                          pppppppuRam2013da18[uVar6] = pppppppuVar14;
                        }
                        else {
                          *pppppppuVar14 = *pppppppuVar15;
                          *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                          *pppppppuRam2013da18[uVar6] = pppppppuVar15;
                          pppppppuVar15 = pppppppuVar14;
                          uVar6 = uVar33;
                        }
                      }
                      uVar33 = uVar6;
                      pppppppuVar14 = pppppppuVar15;
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
                    }
                  }
                }
                else {
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar27 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar27) != 0) {
                    pppppppuVar27 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar27);
                  }
                  if (pppppppuRam2013da1c < pppppppuVar27) {
                    cVar42 = SBORROW4((int)pppppppuVar27,0x40000000);
                    cVar40 = (int)(pppppppuVar27 + -0x10000000) < 0;
                    pppppppuVar15 = pppppppuRam2013da1c;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar27) goto LAB_0c95e8d0;
                    pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar27 << 2);
                    bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                    pppppppuVar22 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar14;
                    if (bVar41) {
LAB_0c95d46a:
                      FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013da1c << 2);
                    }
                    pppppppuRam2013da1c = pppppppuVar27;
                    *pppppppuRam2013da18 = (undefined4 ******)0x0;
                    if (pppppppuVar27 != (undefined4 *******)0x1) goto LAB_0c95d488;
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar39 = 0;
                      pppppppuVar22 = (undefined4 *******)pppppppuRam2013da20[1];
                      goto LAB_0c95dd3a;
                    }
                  }
                  else {
LAB_0c95d832:
                    pppppppuVar22 = pppppppuVar27;
                    pppppppuVar15 = pppppppuRam2013da1c;
                    if (pppppppuVar22 < pppppppuRam2013da1c) {
                      fVar43 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                      pppppppuVar14 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                      if ((pppppppuRam2013da1c < (undefined4 *******)0x3) ||
                         (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) != 0)) {
                        pppppppuVar14 = (undefined4 *******)FUN_0c14b6ec();
                        if (pppppppuVar22 < pppppppuVar14) {
LAB_0c95d960:
                          pppppppuVar22 = pppppppuVar14;
                          if (pppppppuVar15 <= pppppppuVar14) goto LAB_0c95d518;
                        }
                        else {
LAB_0c95de86:
                          pppppppuVar14 = pppppppuRam2013da18;
                          if (pppppppuVar22 == (undefined4 *******)0x0) {
                            if (pppppppuRam2013da18 == (undefined4 *******)0x0) {
                              pppppppuVar27 = (undefined4 *******)0x0;
                              pppppppuRam2013da18 = pppppppuVar22;
                            }
                            else {
                              pppppppuRam2013da18 = pppppppuVar22;
                              FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da1c << 2);
                              pppppppuVar27 = pppppppuRam2013da18;
                            }
                            pppppppuVar15 = (undefined4 *******)0x0;
                            pppppppuVar14 = (undefined4 *******)((int)pppppppuVar32 << 2);
                            pppppppuRam2013da1c = pppppppuVar22;
                            goto LAB_0c95d3aa;
                          }
                        }
LAB_0c95d878:
                        cVar42 = SBORROW4((int)pppppppuVar22,0x40000000);
                        cVar40 = (int)(pppppppuVar22 + -0x10000000) < 0;
                        if ((undefined4 *******)0x3fffffff < pppppppuVar22) goto LAB_0c95e8d0;
                      }
                      else {
                        if ((undefined4 *******)0x1 < pppppppuVar14) {
                          pppppppuVar14 =
                               (undefined4 *******)
                               (1 << (0x20U - LZCOUNT((int)pppppppuVar14 + -1) & 0xff));
                          if (pppppppuVar22 < pppppppuVar14) goto LAB_0c95d960;
                          goto LAB_0c95d878;
                        }
                        if (pppppppuVar14 <= pppppppuVar22) goto LAB_0c95de86;
                        pppppppuVar22 = (undefined4 *******)0x1;
                      }
                      pppppppuStack_138 = pppppppuVar22;
                      pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar22 * 4);
                      pppppppuVar14 = pppppppuRam2013da18;
                      bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                      pppppppuRam2013da18 = pppppppuVar15;
                      if (bVar41) {
                        FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da1c << 2);
                      }
                      uVar39 = 0;
                      pppppppuRam2013da1c = pppppppuStack_138;
                      *pppppppuRam2013da18 = (undefined4 ******)0x0;
                      if (pppppppuStack_138 == (undefined4 *******)0x1) {
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          pppppppuVar14 = (undefined4 *******)pppppppuRam2013da20[1];
                          goto LAB_0c95e6ce;
                        }
                      }
                      else {
                        iVar5 = 4;
                        do {
                          *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                          pppppppuVar15 = pppppppuRam2013da20;
                          iVar5 = iVar5 + 4;
                        } while ((int)pppppppuVar22 * 4 - iVar5 != 0);
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          uVar39 = (int)pppppppuStack_138 - 1;
                          pppppppuVar14 = (undefined4 *******)pppppppuRam2013da20[1];
                          if ((uVar39 & (uint)pppppppuStack_138) != 0) {
                            if (pppppppuStack_138 <= pppppppuVar14) {
                              pppppppuVar14 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar14 -
                                   (int)pppppppuStack_138 *
                                   ((uint)pppppppuVar14 / (uint)pppppppuStack_138));
                            }
                            pppppppuRam2013da18[(int)pppppppuVar14] = (undefined4 ******)0x2013da20;
                            pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
joined_r0x0c95d8fc:
                            if (pppppppuVar22 != (undefined4 *******)0x0) {
                              do {
                                pppppppuVar27 = pppppppuVar22;
                                pppppppuVar25 = (undefined4 *******)pppppppuVar27[1];
                                if (pppppppuStack_138 <= pppppppuVar25) {
                                  pppppppuVar25 =
                                       (undefined4 *******)
                                       ((int)pppppppuVar25 -
                                       (int)pppppppuStack_138 *
                                       ((uint)pppppppuVar25 / (uint)pppppppuStack_138));
                                }
                                if (pppppppuVar25 != pppppppuVar14) {
                                  if (pppppppuRam2013da18[(int)pppppppuVar25] !=
                                      (undefined4 ******)0x0) goto code_r0x0c95d914;
                                  pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar15;
                                }
                                pppppppuVar22 = (undefined4 *******)*pppppppuVar27;
                                pppppppuVar15 = pppppppuVar27;
                                pppppppuVar14 = pppppppuVar25;
                                if ((undefined4 *******)*pppppppuVar27 == (undefined4 *******)0x0)
                                break;
                              } while( true );
                            }
                            goto LAB_0c95d518;
                          }
LAB_0c95e6ce:
                          pppppppuVar22 = pppppppuRam2013da20;
                          pppppppuRam2013da18[(uint)pppppppuVar14 & uVar39] =
                               (undefined4 ******)0x2013da20;
                          uVar33 = (uint)pppppppuVar14 & uVar39;
                          pppppppuVar14 = (undefined4 *******)*pppppppuVar22;
                          while (pppppppuVar15 = pppppppuVar14,
                                pppppppuVar15 != (undefined4 *******)0x0) {
                            uVar6 = (uint)pppppppuVar15[1] & uVar39;
                            if (uVar6 != uVar33) {
                              if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                                pppppppuRam2013da18[uVar6] = pppppppuVar22;
                              }
                              else {
                                *pppppppuVar22 = *pppppppuVar15;
                                *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                                *pppppppuRam2013da18[uVar6] = pppppppuVar15;
                                pppppppuVar15 = pppppppuVar22;
                                uVar6 = uVar33;
                              }
                            }
                            uVar33 = uVar6;
                            pppppppuVar22 = pppppppuVar15;
                            pppppppuVar14 = (undefined4 *******)*pppppppuVar15;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c95d518:
                pppppppuVar15 = pppppppuRam2013da1c;
                pppppppuVar27 = pppppppuRam2013da18;
                if (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) == 0) {
                  pppppppuVar32 =
                       (undefined4 *******)((uint)pppppppuVar32 & (int)pppppppuRam2013da1c - 1U);
LAB_0c95d6cc:
                  pppppppuVar14 = (undefined4 *******)((int)pppppppuVar32 << 2);
                  goto LAB_0c95d3aa;
                }
                if (pppppppuVar32 < pppppppuRam2013da1c) goto LAB_0c95d6cc;
                iVar5 = (int)pppppppuVar32 -
                        (int)pppppppuRam2013da1c * ((uint)pppppppuVar32 / (uint)pppppppuRam2013da1c)
                ;
                pppppppuVar14 = (undefined4 *******)(iVar5 * 4);
                ppppppuVar24 = pppppppuRam2013da18[iVar5];
                if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
                pppppppuVar32 = pppppppuVar46;
                *pppppppuVar46 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar32;
                *(undefined4 *)((int)pppppppuVar27 + (int)pppppppuVar14) = 0x2013da20;
                if (*pppppppuVar46 != (undefined4 ******)0x0) {
                  pppppppuVar14 = (undefined4 *******)(*pppppppuVar46)[1];
                  if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
                    pppppppuVar14 =
                         (undefined4 *******)((uint)pppppppuVar14 & (int)pppppppuVar15 - 1U);
                  }
                  else if (pppppppuVar15 <= pppppppuVar14) {
                    pppppppuVar14 =
                         (undefined4 *******)
                         ((int)pppppppuVar14 -
                         (int)pppppppuVar15 * ((uint)pppppppuVar14 / (uint)pppppppuVar15));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar14] = pppppppuVar46;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
              if (pppppppuVar9 != pppppppuStack_134) goto LAB_0c95d324;
              goto LAB_0c95d10c;
            }
            do {
              pppppppuRam2013da18[(int)pppppppuVar14] = (undefined4 ******)0x0;
              pppppppuVar15 = pppppppuRam2013da20;
              pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + 1);
            } while (pppppppuVar9 != pppppppuVar14);
            pppppppuRam2013da20 = (undefined4 *******)0x0;
            uRam2013da24 = 0;
            if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95d2bc;
            pppppppuVar15[2] = (undefined4 ******)0xc0;
            pppppppuVar15[3] = (undefined4 ******)&UNK_0ca1b489;
            pppppppuVar15[4] = (undefined4 ******)&UNK_0ca1b365;
            FUN_0c15daf8(pppppppuVar15 + 5,auStack_d8);
            *(undefined1 *)(pppppppuVar15 + 8) = uStack_cc;
            pppppppuVar9 = (undefined4 *******)pppppppuVar15[2];
            ppppppuVar24 = *pppppppuVar15;
            pppppppuVar15[1] = pppppppuVar9;
            if (pppppppuRam2013da1c != (undefined4 *******)0x0) {
              uVar33 = (int)pppppppuRam2013da1c - 1;
              uVar39 = (uint)pppppppuRam2013da1c & uVar33;
              if (uVar39 == 0) {
                pppppppuVar14 = (undefined4 *******)((uint)pppppppuVar9 & uVar33);
              }
              else {
                pppppppuVar14 = pppppppuVar9;
                if (pppppppuRam2013da1c <= pppppppuVar9) {
                  pppppppuVar14 =
                       (undefined4 *******)
                       ((int)pppppppuVar9 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar9 / (uint)pppppppuRam2013da1c));
                }
              }
              if ((pppppppuRam2013da18[(int)pppppppuVar14] == (undefined4 ******)0x0) ||
                 (pppppuVar11 = *pppppppuRam2013da18[(int)pppppppuVar14],
                 pppppuVar11 == (undefined4 *****)0x0)) {
                fVar44 = (float)(uRam2013da24 + 1);
                fVar43 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c95dae0;
LAB_0c95da8c:
                pppppppuVar22 = pppppppuRam2013da1c;
                pppppppuVar14 = pppppppuRam2013da18;
                if (uVar39 == 0) goto LAB_0c95db8a;
                if (pppppppuRam2013da1c <= pppppppuVar9) {
                  pppppppuVar9 = (undefined4 *******)
                                 ((int)pppppppuVar9 -
                                 (int)pppppppuRam2013da1c *
                                 ((uint)pppppppuVar9 / (uint)pppppppuRam2013da1c));
                }
                ppppppuVar7 = pppppppuRam2013da18[(int)pppppppuVar9];
                if (ppppppuVar7 == (undefined4 ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
                *pppppppuVar15 = (undefined4 ******)*ppppppuVar7;
                *ppppppuVar7 = pppppppuVar15;
              }
              else {
                if (uVar39 == 0) {
                  do {
                    while (pppppppuVar9 != (undefined4 *******)pppppuVar11[1]) {
                      if ((pppppppuVar14 != (undefined4 *******)(uVar33 & (uint)pppppuVar11[1])) ||
                         (pppppuVar11 = (undefined4 *****)*pppppuVar11,
                         pppppuVar11 == (undefined4 *****)0x0)) goto LAB_0c95dc04;
                    }
                    if ((undefined4 ******)pppppuVar11[2] == pppppppuVar15[2]) goto LAB_0c95d0ce;
                    pppppuVar11 = (undefined4 *****)*pppppuVar11;
                  } while (pppppuVar11 != (undefined4 *****)0x0);
                }
                else {
                  do {
                    pppppppuVar32 = (undefined4 *******)pppppuVar11[1];
                    if (pppppppuVar9 == pppppppuVar32) {
                      if (pppppppuVar15[2] == (undefined4 ******)pppppuVar11[2]) goto LAB_0c95d0ce;
                    }
                    else {
                      if (pppppppuRam2013da1c <= pppppppuVar32) {
                        pppppppuVar32 =
                             (undefined4 *******)
                             ((int)pppppppuVar32 -
                             (int)pppppppuRam2013da1c *
                             ((uint)pppppppuVar32 / (uint)pppppppuRam2013da1c));
                      }
                      if (pppppppuVar14 != pppppppuVar32) break;
                    }
                    pppppuVar11 = (undefined4 *****)*pppppuVar11;
                  } while (pppppuVar11 != (undefined4 *****)0x0);
                }
LAB_0c95dc04:
                fVar44 = (float)(uRam2013da24 + 1);
                fVar43 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                  uVar39 = (uint)pppppppuRam2013da1c & uVar33;
                  goto LAB_0c95da8c;
                }
LAB_0c95dae0:
                pppppppuVar9 = (undefined4 *******)((int)pppppppuRam2013da1c * 2);
                if (pppppppuRam2013da1c < (undefined4 *******)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013da28,0x20,1,0);
                  pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (pppppppuVar32 < (undefined4 *******)((int)pppppppuVar9 + 1)) {
                    pppppppuVar32 = (undefined4 *******)((int)pppppppuVar9 + 1);
                  }
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar32 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar32) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                  pppppppuVar32 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar32);
LAB_0c95db20:
                  if (pppppppuRam2013da1c < pppppppuVar32) goto LAB_0c95d9bc;
                  if (pppppppuVar32 < pppppppuRam2013da1c) goto LAB_0c95db28;
                  goto LAB_0c95da7e;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013da28,0x20,1,0);
                pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (uVar39 != 0) {
                  pppppppuVar9 = (undefined4 *******)((int)pppppppuVar9 + 1);
                }
                pppppppuVar32 = pppppppuVar9;
                if (pppppppuVar9 < pppppppuVar22) {
                  pppppppuVar32 = pppppppuVar22;
                }
                if (pppppppuVar32 != (undefined4 *******)0x1) {
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar32 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar32) != 0) goto LAB_0c95db14;
                  goto LAB_0c95db20;
                }
                pppppppuVar32 = (undefined4 *******)0x2;
LAB_0c95db28:
                pppppppuVar14 = pppppppuRam2013da1c;
                fVar43 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                pppppppuVar9 = pppppppuVar32;
                if (((undefined4 *******)0x2 < pppppppuRam2013da1c) &&
                   (pppppppuVar22 = (undefined4 *******)((int)pppppppuRam2013da1c + -1),
                   ((uint)pppppppuVar22 & (uint)pppppppuRam2013da1c) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar46) {
                    pppppppuVar22 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar46 + -1));
                    pppppppuVar46 = (undefined4 *******)(1 << ((uint)pppppppuVar22 & 0xff));
                    if (pppppppuVar32 < pppppppuVar46) goto LAB_0c95dfb6;
                    goto LAB_0c95dfbc;
                  }
                  if (pppppppuVar46 <= pppppppuVar32) goto LAB_0c95db58;
                  pppppppuVar9 = (undefined4 *******)0x1;
LAB_0c95dfc4:
                  pppppppuVar32 = (undefined4 *******)FUN_0c689664((int)pppppppuVar9 * 4);
                  pppppppuVar14 = pppppppuRam2013da18;
                  bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                  pppppppuRam2013da18 = pppppppuVar32;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da1c << 2);
                  }
                  uVar39 = 0;
                  pppppppuRam2013da1c = pppppppuVar9;
                  *pppppppuRam2013da18 = (undefined4 ******)0x0;
                  if (pppppppuVar9 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      pppppppuVar14 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e82a:
                      pppppppuVar9 = pppppppuRam2013da20;
                      pppppppuRam2013da18[(uint)pppppppuVar14 & uVar39] =
                           (undefined4 ******)0x2013da20;
                      uVar33 = (uint)pppppppuVar14 & uVar39;
                      pppppppuVar14 = (undefined4 *******)*pppppppuVar9;
                      while (pppppppuVar32 = pppppppuVar14, pppppppuVar32 != (undefined4 *******)0x0
                            ) {
                        uVar6 = (uint)pppppppuVar32[1] & uVar39;
                        if (uVar6 != uVar33) {
                          if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[uVar6] = pppppppuVar9;
                          }
                          else {
                            *pppppppuVar9 = *pppppppuVar32;
                            *pppppppuVar32 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                            *pppppppuRam2013da18[uVar6] = pppppppuVar32;
                            pppppppuVar32 = pppppppuVar9;
                            uVar6 = uVar33;
                          }
                        }
                        uVar33 = uVar6;
                        pppppppuVar9 = pppppppuVar32;
                        pppppppuVar14 = (undefined4 *******)*pppppppuVar32;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                      pppppppuVar32 = pppppppuRam2013da20;
                      iVar5 = iVar5 + 4;
                    } while ((int)pppppppuVar9 * 4 != iVar5);
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar39 = (int)pppppppuVar9 - 1;
                      pppppppuVar14 = (undefined4 *******)pppppppuRam2013da20[1];
                      if ((uVar39 & (uint)pppppppuVar9) == 0) goto LAB_0c95e82a;
                      if (pppppppuVar9 <= pppppppuVar14) {
                        pppppppuVar14 =
                             (undefined4 *******)
                             ((int)pppppppuVar14 -
                             (int)pppppppuVar9 * ((uint)pppppppuVar14 / (uint)pppppppuVar9));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar14] = (undefined4 ******)0x2013da20;
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar32;
                      while (pppppppuVar46 = pppppppuVar22, pppppppuVar46 != (undefined4 *******)0x0
                            ) {
                        pppppppuVar27 = (undefined4 *******)pppppppuVar46[1];
                        if (pppppppuVar9 <= pppppppuVar27) {
                          pppppppuVar27 =
                               (undefined4 *******)
                               ((int)pppppppuVar27 -
                               (int)pppppppuVar9 * ((uint)pppppppuVar27 / (uint)pppppppuVar9));
                        }
                        if (pppppppuVar27 != pppppppuVar14) {
                          if (pppppppuRam2013da18[(int)pppppppuVar27] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar32;
                          }
                          else {
                            *pppppppuVar32 = *pppppppuVar46;
                            *pppppppuVar46 =
                                 (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar27];
                            *pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar46;
                            pppppppuVar46 = pppppppuVar32;
                            pppppppuVar27 = pppppppuVar14;
                          }
                        }
                        pppppppuVar14 = pppppppuVar27;
                        pppppppuVar32 = pppppppuVar46;
                        pppppppuVar22 = (undefined4 *******)*pppppppuVar46;
                      }
                    }
                  }
LAB_0c95da7e:
                  uVar33 = (int)pppppppuRam2013da1c - 1;
                  pppppppuVar9 = (undefined4 *******)pppppppuVar15[1];
                  uVar39 = (uint)pppppppuRam2013da1c & uVar33;
                  goto LAB_0c95da8c;
                }
                pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar32 < pppppppuVar46) {
LAB_0c95dfb6:
                  pppppppuVar9 = pppppppuVar46;
                  if (pppppppuVar14 <= pppppppuVar46) goto LAB_0c95da7e;
LAB_0c95dfbc:
                  cVar42 = SBORROW4((int)pppppppuVar9,0x40000000);
                  cVar40 = (int)(pppppppuVar9 + -0x10000000) < 0;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar9) goto LAB_0c95e8d0;
                  goto LAB_0c95dfc4;
                }
LAB_0c95db58:
                pppppppuVar14 = pppppppuRam2013da18;
                if (pppppppuVar32 != (undefined4 *******)0x0) goto LAB_0c95dfbc;
                bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                pppppppuRam2013da18 = pppppppuVar32;
                if (bVar41) {
                  FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da1c << 2);
                  pppppppuVar14 = pppppppuRam2013da18;
                }
                pppppppuVar22 = (undefined4 *******)0x0;
                uVar33 = 0xffffffff;
                pppppppuVar9 = (undefined4 *******)pppppppuVar15[1];
                pppppppuRam2013da1c = pppppppuVar32;
LAB_0c95db8a:
                pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar9 & uVar33);
                ppppppuVar7 = pppppppuVar14[(int)pppppppuVar9];
                uVar39 = 0;
                if (ppppppuVar7 != (undefined4 ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
                *pppppppuVar15 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar15;
                pppppppuRam2013da18[(int)pppppppuVar9] = (undefined4 ******)0x2013da20;
                if (*pppppppuVar15 != (undefined4 ******)0x0) {
                  pppppppuVar9 = (undefined4 *******)(*pppppppuVar15)[1];
                  if (uVar39 == 0) {
                    pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar9 & uVar33);
                  }
                  else if (pppppppuVar22 <= pppppppuVar9) {
                    pppppppuVar9 = (undefined4 *******)
                                   ((int)pppppppuVar9 -
                                   (int)pppppppuVar22 * ((uint)pppppppuVar9 / (uint)pppppppuVar22));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar9] = pppppppuVar15;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
              if (ppppppuVar24 != (undefined4 ******)0x0) {
                bVar1 = *(byte *)(ppppppuVar24 + 5);
                ppppppuVar7 = (undefined4 ******)*ppppppuVar24;
                while( true ) {
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(ppppppuVar24[7],(uint)ppppppuVar24[5] & 0xfffffffe);
                    FUN_0c688864(ppppppuVar24,0x24);
                  }
                  else {
                    FUN_0c688864(ppppppuVar24,0x24);
                  }
                  if (ppppppuVar7 == (undefined4 ******)0x0) break;
                  bVar1 = *(byte *)(ppppppuVar7 + 5);
                  ppppppuVar24 = ppppppuVar7;
                  ppppppuVar7 = (undefined4 ******)*ppppppuVar7;
                }
              }
LAB_0c95d10c:
              if ((int)(auStack_d8[0] << 0x1f) < 0) {
                FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
              }
              ppppppuVar24 = ppppppuRam2013da14;
              pppppppuVar9 = pppppppuRam2013da10;
              pppppppuVar22 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              pppppppuVar15 = (undefined4 *******)0x2013da0c;
              if ((int)pppppppuVar22 << 0x1f < 0) {
                if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
                  auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
                  ppppppuVar7 = (undefined4 ******)(auStack_c8 + 1);
                }
                else {
                  cVar42 = SCARRY4((int)pppppppuRam2013da10,0x11);
                  cVar40 = (int)pppppppuRam2013da10 + 0x11 < 0;
                  pppppppuVar32 = pppppppuRam2013da10;
                  if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                  pppppppuVar14 = pppppppuRam2013da10 + 4;
                  ppppppuVar7 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar14 & 0xfffffff0);
                  auStack_c8 = (undefined1  [4])((uint)pppppppuVar14 & 0xfffffff0 | 1);
                  pppppppuStack_c4 = pppppppuVar9;
                  ppppppuStack_c0 = ppppppuVar7;
                }
                func_0x0ca00680(ppppppuVar7,ppppppuVar24,(int)pppppppuVar9 + 1);
              }
              else {
                auStack_c8 = (undefined1  [4])ppppppuRam2013da0c;
                pppppppuStack_c4 = pppppppuRam2013da10;
                ppppppuStack_c0 = ppppppuRam2013da14;
              }
              pppppppuStack_134 = (undefined4 *******)auStack_c8;
              uVar3 = FUN_0c8cb898();
              FUN_0c95b658(pppppppuStack_134,0x2013da2c,uVar3);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
              }
              ppppppuVar24 = ppppppuRam2013da14;
              pppppppuVar9 = pppppppuRam2013da10;
              pppppppuVar22 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              if (-1 < (int)pppppppuVar22 << 0x1f) {
                *pppppppuStack_134 = ppppppuRam2013da0c;
                pppppppuStack_134[1] = pppppppuRam2013da10;
                pppppppuStack_134[2] = ppppppuRam2013da14;
                goto LAB_0c95d158;
              }
              if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
                auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
                ppppppuVar7 = (undefined4 ******)(auStack_c8 + 1);
              }
              else {
                cVar42 = SCARRY4((int)pppppppuRam2013da10,0x11);
                cVar40 = (int)pppppppuRam2013da10 + 0x11 < 0;
                pppppppuVar32 = pppppppuRam2013da10;
                if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                pppppppuVar14 = pppppppuRam2013da10 + 4;
                ppppppuVar7 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar14 & 0xfffffff0);
                auStack_c8 = (undefined1  [4])((uint)pppppppuVar14 & 0xfffffff0 | 1);
                pppppppuStack_c4 = pppppppuVar9;
                ppppppuStack_c0 = ppppppuVar7;
              }
              func_0x0ca00680(ppppppuVar7,ppppppuVar24,(int)pppppppuVar9 + 1);
LAB_0c95d158:
              uVar3 = FUN_0c8cb898();
              FUN_0c95c21c(pppppppuStack_134,0x2013da18,uVar3);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
                return;
              }
              return;
            }
            fVar43 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
            pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppuVar32 < (undefined4 *******)0x2) {
              pppppppuVar9 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                pppppppuVar32 = (undefined4 *******)0x2;
                pppppppuVar14 = pppppppuRam2013da18;
                pppppppuRam2013da18 = pppppppuVar9;
LAB_0c95d9d6:
                FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da1c << 2);
                goto LAB_0c95d9e4;
              }
              pppppppuVar32 = (undefined4 *******)0x2;
              pppppppuRam2013da18 = pppppppuVar9;
              *pppppppuVar9 = (undefined4 ******)0x0;
              pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d9f2:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                pppppppuVar9 = pppppppuRam2013da20;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)pppppppuVar32 * 4);
              if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                uVar39 = (int)pppppppuVar32 - 1;
                pppppppuVar14 = (undefined4 *******)pppppppuRam2013da20[1];
                if ((uVar39 & (uint)pppppppuVar32) != 0) {
                  if (pppppppuVar32 <= pppppppuVar14) {
                    pppppppuVar14 =
                         (undefined4 *******)
                         ((int)pppppppuVar14 -
                         (int)pppppppuVar32 * ((uint)pppppppuVar14 / (uint)pppppppuVar32));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar14] = (undefined4 ******)0x2013da20;
                  pppppppuVar22 = (undefined4 *******)*pppppppuVar9;
joined_r0x0c95da2c:
                  if (pppppppuVar22 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar46 = pppppppuVar22;
                      pppppppuVar27 = (undefined4 *******)pppppppuVar46[1];
                      if (pppppppuVar32 <= pppppppuVar27) {
                        pppppppuVar27 =
                             (undefined4 *******)
                             ((int)pppppppuVar27 -
                             (int)pppppppuVar32 * ((uint)pppppppuVar27 / (uint)pppppppuVar32));
                      }
                      if (pppppppuVar27 != pppppppuVar14) {
                        if (pppppppuRam2013da18[(int)pppppppuVar27] != (undefined4 ******)0x0)
                        goto code_r0x0c95da3e;
                        pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar9;
                      }
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar46;
                      pppppppuVar9 = pppppppuVar46;
                      pppppppuVar14 = pppppppuVar27;
                      if ((undefined4 *******)*pppppppuVar46 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95da7e;
                }
LAB_0c95def8:
                pppppppuVar9 = pppppppuRam2013da20;
                pppppppuRam2013da18[(uint)pppppppuVar14 & uVar39] = (undefined4 ******)0x2013da20;
                uVar33 = (uint)pppppppuVar14 & uVar39;
                pppppppuVar14 = (undefined4 *******)*pppppppuVar9;
                while (pppppppuVar32 = pppppppuVar14, pppppppuVar32 != (undefined4 *******)0x0) {
                  uVar6 = (uint)pppppppuVar32[1] & uVar39;
                  if (uVar6 != uVar33) {
                    if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                      pppppppuRam2013da18[uVar6] = pppppppuVar9;
                    }
                    else {
                      *pppppppuVar9 = *pppppppuVar32;
                      *pppppppuVar32 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                      *pppppppuRam2013da18[uVar6] = pppppppuVar32;
                      pppppppuVar32 = pppppppuVar9;
                      uVar6 = uVar33;
                    }
                  }
                  uVar33 = uVar6;
                  pppppppuVar9 = pppppppuVar32;
                  pppppppuVar14 = (undefined4 *******)*pppppppuVar32;
                }
              }
              goto LAB_0c95da7e;
            }
            if (pppppppuVar32 == (undefined4 *******)0x0) {
              pppppppuVar32 = (undefined4 *******)0x1;
            }
            pppppppuVar22 = (undefined4 *******)((int)pppppppuVar32 + -1);
            if (((uint)pppppppuVar22 & (uint)pppppppuVar32) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
            cVar42 = SBORROW4((int)pppppppuVar32,0x40000000);
            cVar40 = (int)(pppppppuVar32 + -0x10000000) < 0;
            if (pppppppuVar32 < (undefined4 *******)0x40000000) {
              pppppppuVar9 = (undefined4 *******)FUN_0c689664((int)pppppppuVar32 << 2);
              bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
              pppppppuVar14 = pppppppuRam2013da18;
              pppppppuRam2013da18 = pppppppuVar9;
              if (bVar41) goto LAB_0c95d9d6;
LAB_0c95d9e4:
              uVar39 = 0;
              pppppppuRam2013da1c = pppppppuVar32;
              *pppppppuRam2013da18 = (undefined4 ******)0x0;
              if (pppppppuVar32 != (undefined4 *******)0x1) goto LAB_0c95d9f2;
              if (pppppppuRam2013da20 == (undefined4 *******)0x0) goto LAB_0c95da7e;
              pppppppuVar14 = (undefined4 *******)pppppppuRam2013da20[1];
              goto LAB_0c95def8;
            }
LAB_0c95e8d0:
            uVar3 = 0xc95e8d5;
            heapcheck();
            iVar5 = iRam0000001f;
            piVar21 = piRam0000001b;
            pppppppuVar14 = pppppppuRam00000017;
            pppppppuVar9 = pppppppuRam00000013;
            puVar38 = auStack_148;
            if (cVar40 != cVar42) {
              puVar37 = auStack_148;
              if (cVar42 != '\0') {
                uStack_14c = uVar3;
                puStack_150 = auStack_148;
                pppppppuStack_154 = pppppppuVar32;
                pppppppuStack_158 = pppppppuVar15;
                puVar38 = auStack_170;
                puVar37 = auStack_170;
                uStack_15c = uRam00000023;
                uRam00000023 = 0x3f800000;
                pppppppuRam00000013 = (undefined4 *******)0x0;
                iRam0000001f = 0;
                pppppppuStack_16c = pppppppuVar9;
                pppppppuStack_168 = pppppppuRam00000017;
                pppppppuRam00000017 = (undefined4 *******)0x0;
                piStack_164 = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_160 = iVar5;
                if (iVar5 == 0) goto LAB_0c95e942;
                pppppppuVar22 = (undefined4 *******)piVar21[1];
                pppppppuVar32 = pppppppuVar9;
                if (((uint)pppppppuVar14 & (int)pppppppuVar14 - 1U) == 0) {
                  pppppppuVar22 =
                       (undefined4 *******)((uint)pppppppuVar22 & (int)pppppppuVar14 - 1U);
                }
                else {
                  puVar37 = auStack_170;
                  if (pppppppuVar14 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar14 * ((uint)pppppppuVar22 / (uint)pppppppuVar14));
                    puVar37 = auStack_170;
                  }
                }
              }
              pppppppuVar32[(int)pppppppuVar22] = (undefined4 ******)(puVar37 + 0xc);
              puVar38 = puVar37;
              if (iRam0000001f != 0) {
                pppppppuVar9 = (undefined4 *******)piRam0000001b[1];
                if (((uint)pppppppuRam00000017 & (int)pppppppuRam00000017 - 1U) == 0) {
                  pppppppuVar9 = (undefined4 *******)
                                 ((uint)pppppppuVar9 & (int)pppppppuRam00000017 - 1U);
                }
                else if (pppppppuRam00000017 <= pppppppuVar9) {
                  pppppppuVar9 = (undefined4 *******)
                                 ((int)pppppppuVar9 -
                                 (int)pppppppuRam00000017 *
                                 ((uint)pppppppuVar9 / (uint)pppppppuRam00000017));
                }
                pppppppuRam00000013[(int)pppppppuVar9] = (undefined4 ******)0x1b;
              }
            }
            piVar21 = *(int **)(puVar38 + 0xc);
LAB_0c95e942:
            if (piVar21 != (int *)0x0) {
              bVar1 = *(byte *)(piVar21 + 5);
              piVar12 = (int *)*piVar21;
              while( true ) {
                piVar30 = piVar12;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                  FUN_0c688864(piVar21,0x24);
                }
                else {
                  FUN_0c688864(piVar21,0x24);
                }
                if (piVar30 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar30 + 5);
                piVar12 = (int *)*piVar30;
                piVar21 = piVar30;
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
        pppppppuStack_134 = (undefined4 *******)auStack_c8;
LAB_0c95d17e:
        pppppppuVar9 = pppppppuStack_134 + 7;
        pppppppuVar32 = (undefined4 *******)*pppppppuStack_134;
        pppppppuVar15 = pppppppuRam2013da30;
        do {
          pppppppuVar14 = pppppppuVar15;
          pppppppuRam2013da30 = pppppppuVar15;
          if (pppppppuVar15 != (undefined4 *******)0x0) {
            uVar39 = (int)pppppppuVar15 - 1;
            if (((uint)pppppppuVar15 & uVar39) == 0) {
              pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar32 & uVar39);
            }
            else {
              pppppppuVar22 = pppppppuVar32;
              if (pppppppuVar15 <= pppppppuVar32) {
                pppppppuVar22 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar32 / (uint)pppppppuVar15));
              }
            }
            pppppppuVar14 = (undefined4 *******)((int)pppppppuVar22 << 2);
            if ((pppppppuRam2013da2c[(int)pppppppuVar22] != (undefined4 ******)0x0) &&
               (pppppuVar11 = *pppppppuRam2013da2c[(int)pppppppuVar22],
               pppppuVar11 != (undefined4 *****)0x0)) {
              if (((uint)pppppppuVar15 & uVar39) == 0) {
                do {
                  if (pppppppuVar32 == (undefined4 *******)pppppuVar11[1]) {
                    if (pppppppuVar32 == (undefined4 *******)pppppuVar11[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else if (pppppppuVar22 != (undefined4 *******)((uint)pppppuVar11[1] & uVar39))
                  break;
                  pppppuVar11 = (undefined4 *****)*pppppuVar11;
                } while (pppppuVar11 != (undefined4 *****)0x0);
              }
              else {
                do {
                  pppppppuVar46 = (undefined4 *******)pppppuVar11[1];
                  if (pppppppuVar32 == pppppppuVar46) {
                    if (pppppppuVar32 == (undefined4 *******)pppppuVar11[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else {
                    if (pppppppuVar15 <= pppppppuVar46) {
                      pppppppuVar46 =
                           (undefined4 *******)
                           ((int)pppppppuVar46 -
                           (int)pppppppuVar15 * ((uint)pppppppuVar46 / (uint)pppppppuVar15));
                    }
                    if (pppppppuVar22 != pppppppuVar46) break;
                  }
                  pppppuVar11 = (undefined4 *****)*pppppuVar11;
                } while (pppppuVar11 != (undefined4 *****)0x0);
              }
            }
          }
          pppppppuVar46 = (undefined4 *******)FUN_0c689664(0x24);
          pppppppuVar22 = pppppppuVar46 + 2;
          if (pppppppuVar22 != (undefined4 *******)0x0) {
            ppppppuVar24 = pppppppuVar9[-5];
            pppppppuVar46[2] = pppppppuVar9[-7];
            pppppppuVar46[4] = ppppppuVar24;
            bVar1 = *(byte *)(pppppppuVar9 + -4);
            pppppppuVar46[3] = pppppppuVar9[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              pppppppuVar27 = (undefined4 *******)pppppppuVar9[-3];
              pppppppuStack_134 = (undefined4 *******)pppppppuVar9[-2];
              if (pppppppuVar27 < (undefined4 *******)0xb) {
                *(char *)(pppppppuVar46 + 5) = (char)((int)pppppppuVar27 << 1);
                ppppppuVar24 = (undefined4 ******)((int)pppppppuVar46 + 0x15);
                pppppppuStack_138 = pppppppuVar22;
              }
              else {
                cVar42 = SCARRY4((int)pppppppuVar27,0x11);
                cVar40 = (int)pppppppuVar27 + 0x11 < 0;
                pppppppuStack_140 = pppppppuVar22;
                if ((undefined4 *******)0xffffffef < pppppppuVar27) goto LAB_0c95e8d0;
                pppppppuStack_138 = (undefined4 *******)((uint)(pppppppuVar27 + 4) & 0xfffffff0);
                pppppppuStack_13c = pppppppuVar27;
                ppppppuVar24 = (undefined4 ******)FUN_0c689664(pppppppuStack_138);
                pppppppuStack_140[4] = pppppppuStack_13c;
                pppppppuStack_140[5] = ppppppuVar24;
                pppppppuStack_140[3] = (undefined4 ******)((uint)pppppppuStack_138 | 1);
                pppppppuVar27 = pppppppuStack_13c;
                pppppppuStack_138 = pppppppuStack_140;
              }
              func_0x0ca00680(ppppppuVar24,pppppppuStack_134,(int)pppppppuVar27 + 1);
              pppppppuVar22 = pppppppuStack_138;
            }
            else {
              ppppppuVar24 = pppppppuVar9[-3];
              ppppppuVar7 = pppppppuVar9[-2];
              pppppppuVar46[5] = pppppppuVar9[-4];
              pppppppuVar46[6] = ppppppuVar24;
              pppppppuVar46[7] = ppppppuVar7;
            }
            *(undefined1 *)(pppppppuVar22 + 6) = *(undefined1 *)(pppppppuVar9 + -1);
          }
          fVar43 = fRam2013da3c;
          fVar45 = (float)(uRam2013da38 + 1);
          fVar44 = (float)pppppppuVar15 * fRam2013da3c;
          pppppppuVar46[1] = pppppppuVar32;
          *pppppppuVar46 = (undefined4 ******)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            pppppppuVar27 = pppppppuRam2013da2c;
            if (pppppppuVar15 == (undefined4 *******)0x0) {
              pppppppuVar14 = (undefined4 *******)0x1;
              goto LAB_0c95d57c;
            }
LAB_0c95d26e:
            ppppppuVar24 = *(undefined4 *******)((int)pppppppuVar27 + (int)pppppppuVar14);
            if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
            *pppppppuVar46 = (undefined4 ******)*ppppppuVar24;
            *ppppppuVar24 = pppppppuVar46;
          }
          else {
            pppppppuVar14 = (undefined4 *******)((int)pppppppuVar15 * 2);
            if (pppppppuVar15 < (undefined4 *******)0x3) {
              pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + 1);
            }
            else if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
              pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + 1);
            }
LAB_0c95d57c:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            pppppppuVar27 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppuVar27 < pppppppuVar14) {
              pppppppuVar27 = pppppppuVar14;
            }
            if (pppppppuVar27 == (undefined4 *******)0x1) {
              if ((undefined4 *******)0x1 < pppppppuRam2013da30) {
                pppppppuVar27 = (undefined4 *******)0x2;
                goto LAB_0c95d6e8;
              }
              pppppppuVar14 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                pppppppuVar27 = (undefined4 *******)0x2;
                pppppppuVar22 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar14;
                goto LAB_0c95d5ca;
              }
              pppppppuRam2013da2c = pppppppuVar14;
              *pppppppuVar14 = (undefined4 ******)0x0;
              pppppppuVar27 = (undefined4 *******)0x2;
              pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95d5e8:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                pppppppuVar14 = pppppppuRam2013da34;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)pppppppuVar27 * 4);
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                uVar39 = (int)pppppppuVar27 - 1;
                pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
                if ((uVar39 & (uint)pppppppuVar27) != 0) {
                  if (pppppppuVar27 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar27 * ((uint)pppppppuVar22 / (uint)pppppppuVar27));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x2013da34;
                  pppppppuVar15 = (undefined4 *******)*pppppppuVar14;
joined_r0x0c95d626:
                  if (pppppppuVar15 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar25 = (undefined4 *******)pppppppuVar15[1];
                      if (pppppppuVar27 <= pppppppuVar25) {
                        pppppppuVar25 =
                             (undefined4 *******)
                             ((int)pppppppuVar25 -
                             (int)pppppppuVar27 * ((uint)pppppppuVar25 / (uint)pppppppuVar27));
                      }
                      if (pppppppuVar25 != pppppppuVar22) {
                        if (pppppppuRam2013da2c[(int)pppppppuVar25] != (undefined4 ******)0x0)
                        goto code_r0x0c95d638;
                        pppppppuRam2013da2c[(int)pppppppuVar25] = pppppppuVar14;
                      }
                      pppppppuVar26 = (undefined4 *******)*pppppppuVar15;
                      pppppppuVar22 = pppppppuVar25;
                      pppppppuVar14 = pppppppuVar15;
                      pppppppuVar15 = pppppppuVar26;
                      if (pppppppuVar26 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95d678;
                }
LAB_0c95dcc8:
                pppppppuVar14 = pppppppuRam2013da34;
                pppppppuRam2013da2c[(uint)pppppppuVar22 & uVar39] = (undefined4 ******)0x2013da34;
                uVar33 = (uint)pppppppuVar22 & uVar39;
                pppppppuVar22 = (undefined4 *******)*pppppppuVar14;
                while (pppppppuVar15 = pppppppuVar22, pppppppuVar15 != (undefined4 *******)0x0) {
                  uVar6 = (uint)pppppppuVar15[1] & uVar39;
                  if (uVar6 != uVar33) {
                    if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                      pppppppuRam2013da2c[uVar6] = pppppppuVar14;
                    }
                    else {
                      *pppppppuVar14 = *pppppppuVar15;
                      *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                      *pppppppuRam2013da2c[uVar6] = pppppppuVar15;
                      uVar6 = uVar33;
                      pppppppuVar15 = pppppppuVar14;
                    }
                  }
                  uVar33 = uVar6;
                  pppppppuVar14 = pppppppuVar15;
                  pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
                }
              }
            }
            else {
              pppppppuVar22 = (undefined4 *******)((int)pppppppuVar27 + -1);
              if (((uint)pppppppuVar22 & (uint)pppppppuVar27) != 0) {
                pppppppuVar27 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar27);
              }
              if (pppppppuRam2013da30 < pppppppuVar27) {
                cVar42 = SBORROW4((int)pppppppuVar27,0x40000000);
                cVar40 = (int)(pppppppuVar27 + -0x10000000) < 0;
                pppppppuVar15 = pppppppuRam2013da30;
                if ((undefined4 *******)0x3fffffff < pppppppuVar27) goto LAB_0c95e8d0;
                pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar27 << 2);
                bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                pppppppuVar22 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar14;
                if (bVar41) {
LAB_0c95d5ca:
                  FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013da30 << 2);
                }
                pppppppuRam2013da30 = pppppppuVar27;
                *pppppppuRam2013da2c = (undefined4 ******)0x0;
                if (pppppppuVar27 != (undefined4 *******)0x1) goto LAB_0c95d5e8;
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  uVar39 = 0;
                  pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
                  goto LAB_0c95dcc8;
                }
              }
              else {
LAB_0c95d6e8:
                pppppppuVar22 = pppppppuVar27;
                pppppppuVar15 = pppppppuRam2013da30;
                if (pppppppuVar22 < pppppppuRam2013da30) {
                  fVar43 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                  pppppppuVar14 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if ((pppppppuRam2013da30 < (undefined4 *******)0x3) ||
                     (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) != 0)) {
                    pppppppuVar14 = (undefined4 *******)FUN_0c14b6ec();
                    if (pppppppuVar22 < pppppppuVar14) {
LAB_0c95d81e:
                      pppppppuVar22 = pppppppuVar14;
                      if (pppppppuVar15 <= pppppppuVar14) goto LAB_0c95d678;
                    }
                    else {
LAB_0c95deb8:
                      pppppppuVar14 = pppppppuRam2013da2c;
                      if (pppppppuVar22 == (undefined4 *******)0x0) {
                        if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                          pppppppuVar27 = (undefined4 *******)0x0;
                          pppppppuRam2013da2c = pppppppuVar22;
                        }
                        else {
                          pppppppuRam2013da2c = pppppppuVar22;
                          FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da30 << 2);
                          pppppppuVar27 = pppppppuRam2013da2c;
                        }
                        pppppppuVar15 = (undefined4 *******)0x0;
                        pppppppuVar14 = (undefined4 *******)((int)pppppppuVar32 << 2);
                        pppppppuRam2013da30 = pppppppuVar22;
                        goto LAB_0c95d26e;
                      }
                    }
LAB_0c95d72e:
                    cVar42 = SBORROW4((int)pppppppuVar22,0x40000000);
                    cVar40 = (int)(pppppppuVar22 + -0x10000000) < 0;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar22) goto LAB_0c95e8d0;
                  }
                  else {
                    if ((undefined4 *******)0x1 < pppppppuVar14) {
                      pppppppuVar14 =
                           (undefined4 *******)
                           (1 << (0x20U - LZCOUNT((int)pppppppuVar14 + -1) & 0xff));
                      if (pppppppuVar22 < pppppppuVar14) goto LAB_0c95d81e;
                      goto LAB_0c95d72e;
                    }
                    if (pppppppuVar14 <= pppppppuVar22) goto LAB_0c95deb8;
                    pppppppuVar22 = (undefined4 *******)0x1;
                  }
                  pppppppuStack_134 = pppppppuVar22;
                  pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar22 * 4);
                  pppppppuVar14 = pppppppuRam2013da2c;
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar15;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar39 = 0;
                  pppppppuRam2013da30 = pppppppuStack_134;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuStack_134 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar14 = (undefined4 *******)pppppppuRam2013da34[1];
                      goto LAB_0c95e73e;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                      pppppppuVar15 = pppppppuRam2013da34;
                      iVar5 = iVar5 + 4;
                    } while ((int)pppppppuVar22 * 4 - iVar5 != 0);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar39 = (int)pppppppuStack_134 - 1;
                      pppppppuVar14 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar39 & (uint)pppppppuStack_134) != 0) {
                        if (pppppppuStack_134 <= pppppppuVar14) {
                          pppppppuVar14 =
                               (undefined4 *******)
                               ((int)pppppppuVar14 -
                               (int)pppppppuStack_134 *
                               ((uint)pppppppuVar14 / (uint)pppppppuStack_134));
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar14] = (undefined4 ******)0x2013da34;
                        pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
joined_r0x0c95d7b2:
                        if (pppppppuVar22 != (undefined4 *******)0x0) {
                          do {
                            pppppppuVar27 = (undefined4 *******)pppppppuVar22[1];
                            if (pppppppuStack_134 <= pppppppuVar27) {
                              pppppppuVar27 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar27 -
                                   (int)pppppppuStack_134 *
                                   ((uint)pppppppuVar27 / (uint)pppppppuStack_134));
                            }
                            if (pppppppuVar27 != pppppppuVar14) {
                              if (pppppppuRam2013da2c[(int)pppppppuVar27] != (undefined4 ******)0x0)
                              goto code_r0x0c95d7d2;
                              pppppppuRam2013da2c[(int)pppppppuVar27] = pppppppuVar15;
                            }
                            pppppppuVar25 = (undefined4 *******)*pppppppuVar22;
                            pppppppuVar15 = pppppppuVar22;
                            pppppppuVar22 = pppppppuVar25;
                            pppppppuVar14 = pppppppuVar27;
                            if (pppppppuVar25 == (undefined4 *******)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c95d678;
                      }
LAB_0c95e73e:
                      pppppppuVar22 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar14 & uVar39] =
                           (undefined4 ******)0x2013da34;
                      uVar33 = (uint)pppppppuVar14 & uVar39;
                      pppppppuVar14 = (undefined4 *******)*pppppppuVar22;
                      while (pppppppuVar15 = pppppppuVar14, pppppppuVar15 != (undefined4 *******)0x0
                            ) {
                        uVar6 = (uint)pppppppuVar15[1] & uVar39;
                        if (uVar6 != uVar33) {
                          if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar6] = pppppppuVar22;
                          }
                          else {
                            *pppppppuVar22 = *pppppppuVar15;
                            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                            *pppppppuRam2013da2c[uVar6] = pppppppuVar15;
                            pppppppuVar15 = pppppppuVar22;
                            uVar6 = uVar33;
                          }
                        }
                        uVar33 = uVar6;
                        pppppppuVar22 = pppppppuVar15;
                        pppppppuVar14 = (undefined4 *******)*pppppppuVar15;
                      }
                    }
                  }
                }
              }
            }
LAB_0c95d678:
            pppppppuVar15 = pppppppuRam2013da30;
            pppppppuVar27 = pppppppuRam2013da2c;
            if (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) == 0) {
              pppppppuVar32 =
                   (undefined4 *******)((uint)pppppppuVar32 & (int)pppppppuRam2013da30 - 1U);
LAB_0c95d6d4:
              pppppppuVar14 = (undefined4 *******)((int)pppppppuVar32 << 2);
              goto LAB_0c95d26e;
            }
            if (pppppppuVar32 < pppppppuRam2013da30) goto LAB_0c95d6d4;
            iVar5 = (int)pppppppuVar32 -
                    (int)pppppppuRam2013da30 * ((uint)pppppppuVar32 / (uint)pppppppuRam2013da30);
            pppppppuVar14 = (undefined4 *******)(iVar5 * 4);
            ppppppuVar24 = pppppppuRam2013da2c[iVar5];
            if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
            pppppppuVar32 = pppppppuVar46;
            *pppppppuVar46 = pppppppuRam2013da34;
            pppppppuRam2013da34 = pppppppuVar32;
            *(undefined4 *)((int)pppppppuVar27 + (int)pppppppuVar14) = 0x2013da34;
            if (*pppppppuVar46 != (undefined4 ******)0x0) {
              pppppppuVar14 = (undefined4 *******)(*pppppppuVar46)[1];
              if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
                pppppppuVar14 = (undefined4 *******)((uint)pppppppuVar14 & (int)pppppppuVar15 - 1U);
              }
              else if (pppppppuVar15 <= pppppppuVar14) {
                pppppppuVar14 =
                     (undefined4 *******)
                     ((int)pppppppuVar14 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar14 / (uint)pppppppuVar15));
              }
              pppppppuRam2013da2c[(int)pppppppuVar14] = pppppppuVar46;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
          if (pppppppuVar9 == &ppppppuStack_90) goto LAB_0c95cfbe;
          pppppppuVar9 = pppppppuVar9 + 7;
          pppppppuVar32 = (undefined4 *******)pppppppuVar9[-7];
          pppppppuVar15 = pppppppuRam2013da30;
        } while( true );
      }
      uStack_40 = *puStack_54;
      pppppppuStack_3c = (undefined4 *******)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      pppppppuVar22 = pppppppuVar9;
LAB_0c95c2b8:
      pppppppuStack_34 = pppppppuVar22;
      pppppppuStack_30 = pppppppuStack_48;
      iStack_2c = iStack_44;
      if (iStack_44 == 0) {
        pppppppuStack_68 = &pppppppuStack_30;
        pppppppuStack_34 = &pppppppuStack_30;
      }
      else {
        pppppppuStack_48[2] = &pppppppuStack_30;
        pppppppuStack_68 = &pppppppuStack_30;
        pppppppuStack_4c = pppppppuVar9;
        pppppppuStack_48 = (undefined4 *******)0x0;
        iStack_44 = 0;
      }
      bVar41 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar41) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      pppppppuVar14 = pppppppuStack_3c;
      pbVar31 = pbStack_38;
      if (bVar41) {
        pppppppuVar14 = (undefined4 *******)(uint)bVar1;
        pbVar31 = (byte *)((int)&uStack_40 + 1);
      }
      pppppppuVar9 = pppppppuVar14;
      pppppppuVar22 = pppppppuVar14;
      pbVar8 = pbVar31;
      if ((undefined4 *******)0x3 < pppppppuVar14) {
        do {
          pbVar35 = pbVar8 + 4;
          pppppppuVar22 =
               (undefined4 *******)
               ((*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995 ^ (int)pppppppuVar22 * 0x5bd1e995);
          pbVar8 = pbVar35;
        } while (pbVar35 != pbVar31 + ((uint)(pppppppuVar14 + -1) & 0xfffffffc) + 4);
        pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar14 & 3);
        pbVar8 = pbVar31 + ((uint)(pppppppuVar14 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppuVar9 == (undefined4 *******)0x2) {
LAB_0c95c944:
        pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 ^ (uint)pbVar8[1] << 8);
LAB_0c95c338:
        pppppppuVar22 = (undefined4 *******)(((uint)*pbVar8 ^ (uint)pppppppuVar22) * 0x5bd1e995);
      }
      else {
        if (pppppppuVar9 == (undefined4 *******)0x3) {
          pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c95c944;
        }
        if (pppppppuVar9 == (undefined4 *******)0x1) goto LAB_0c95c338;
      }
      pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
      uVar39 = ((uint)pppppppuVar22 ^ (uint)pppppppuVar22 >> 0xd) * 0x5bd1e995;
      pppppppuVar9 = (undefined4 *******)(uVar39 ^ uVar39 >> 0xf);
      if (pppppppuVar32 == (undefined4 *******)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar39 = (int)pppppppuVar32 - 1;
        pbStack_64 = (byte *)((uint)pppppppuVar32 & uVar39);
        if ((byte *)((uint)pppppppuVar32 & uVar39) == (byte *)0x0) {
          unaff_r9 = (undefined4 *******)((uint)pppppppuVar9 & uVar39);
        }
        else {
          unaff_r9 = pppppppuVar9;
          if (pppppppuVar32 <= pppppppuVar9) {
            unaff_r9 = (undefined4 *******)
                       ((int)pppppppuVar9 -
                       (int)pppppppuVar32 * ((uint)pppppppuVar9 / (uint)pppppppuVar32));
          }
        }
        piVar21 = *(int **)(*(int *)param_3 + (int)unaff_r9 * 4);
        uStack_60 = (int)unaff_r9 << 2;
        if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
          pbStack_58 = param_3;
          do {
            pppppppuVar22 = (undefined4 *******)piVar21[1];
            param_3 = pbStack_58;
            if (pppppppuVar9 == pppppppuVar22) {
LAB_0c95c3ae:
              uVar33 = (uint)*(byte *)(piVar21 + 2);
              pbVar8 = (byte *)(piVar21 + 2);
              if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
              if (pppppppuVar14 == (undefined4 *******)(uVar33 >> 1)) {
                if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95c472;
                pbVar2 = pbVar31 + -1;
                pbVar35 = pbVar8;
                while( true ) {
                  pbVar35 = pbVar35 + 1;
                  pbVar2 = pbVar2 + 1;
                  if (*pbVar35 != *pbVar2) break;
                  if (pbVar8 + ((uVar33 >> 1) - (int)pbVar35) == (byte *)0x0) goto LAB_0c95c472;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pppppppuVar32 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar32 * ((uint)pppppppuVar22 / (uint)pppppppuVar32));
                  }
                  if ((unaff_r9 != pppppppuVar22) ||
                     (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c95c3dc;
                  pppppppuVar22 = (undefined4 *******)piVar21[1];
                } while (pppppppuVar9 != pppppppuVar22);
                goto LAB_0c95c3ae;
              }
              do {
                if ((unaff_r9 != (undefined4 *******)((uint)pppppppuVar22 & uVar39)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c95c3dc;
                pppppppuVar22 = (undefined4 *******)piVar21[1];
              } while (pppppppuVar9 != pppppppuVar22);
              uVar33 = (uint)*(byte *)(piVar21 + 2);
              pbVar8 = (byte *)(piVar21 + 2);
              if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
              if ((*(undefined4 ********)(pbVar8 + 4) == pppppppuVar14) &&
                 (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),pbVar31,pppppppuVar14),
                 param_3 = pbStack_58, iVar5 == 0)) goto LAB_0c95c472;
            }
            piVar21 = (int *)*piVar21;
            param_3 = pbStack_58;
          } while (piVar21 != (int *)0x0);
        }
      }
LAB_0c95c3dc:
      pbVar35 = (byte *)FUN_0c689664(0x20);
      uVar39 = uStack_40;
      if ((uint *)(pbVar35 + 8) != (uint *)0x0) {
        *(undefined4 ********)(pbVar35 + 0x14) = pppppppuStack_34;
        *(undefined4 ********)(pbVar35 + 0x18) = pppppppuStack_30;
        *(int *)(pbVar35 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar35 + 8) = uVar39;
        *(undefined4 ********)(pbVar35 + 0xc) = pppppppuStack_3c;
        *(byte **)(pbVar35 + 0x10) = pbStack_38;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pbStack_38 = (byte *)0x0;
        unaff_r9 = pppppppuStack_30;
        if (iStack_2c == 0) {
          *(byte **)(pbVar35 + 0x14) = pbVar35 + 0x18;
        }
        else {
          pppppppuStack_30[2] = (undefined4 ******)(pbVar35 + 0x18);
          pppppppuStack_34 = pppppppuStack_68;
          iStack_2c = 0;
          pppppppuStack_30 = (undefined4 *******)0x0;
        }
      }
      fVar43 = *(float *)(param_3 + 0x10);
      fVar45 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar44 = (float)pppppppuVar32 * fVar43;
      *(undefined4 ********)(pbVar35 + 4) = pppppppuVar9;
      pbVar35[0] = 0;
      pbVar35[1] = 0;
      pbVar35[2] = 0;
      pbVar35[3] = 0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        if (pppppppuVar32 == (undefined4 *******)0x0) {
          pppppppuVar22 = (undefined4 *******)0x1;
          goto LAB_0c95c95c;
        }
        iVar5 = *(int *)param_3;
      }
      else {
        pppppppuVar22 = (undefined4 *******)((int)pppppppuVar32 * 2);
        if (pppppppuVar32 < (undefined4 *******)0x3) {
          pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
        }
        else if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0) {
          pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
        }
LAB_0c95c95c:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        pppppppuVar14 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppuVar14 < pppppppuVar22) {
          pppppppuVar14 = pppppppuVar22;
        }
        if (pppppppuVar14 == (undefined4 *******)0x1) {
          pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
          if ((undefined4 *******)0x1 < pppppppuVar32) {
            pppppppuVar14 = (undefined4 *******)0x2;
            goto LAB_0c95ca8c;
          }
          puVar4 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar4;
          if (iVar5 != 0) {
            pppppppuVar14 = (undefined4 *******)0x2;
LAB_0c95c9a4:
            FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
            puVar4 = *(undefined4 **)param_3;
            goto LAB_0c95c9ae;
          }
          pppppppuVar14 = (undefined4 *******)0x2;
          *puVar4 = 0;
          param_3[4] = 2;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
LAB_0c95c9c0:
          iVar5 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
            if ((int)pppppppuVar14 * 4 == iVar5) break;
            puVar4 = *(undefined4 **)param_3;
          }
          piVar21 = *(int **)(param_3 + 8);
          if (piVar21 != (int *)0x0) {
            uVar39 = (int)pppppppuVar14 - 1;
            pppppppuVar32 = (undefined4 *******)piVar21[1];
            if ((uVar39 & (uint)pppppppuVar14) == 0) {
LAB_0c95cca0:
              *(byte **)(*(int *)param_3 + ((uint)pppppppuVar32 & uVar39) * 4) = param_3 + 8;
              uVar33 = (uint)pppppppuVar32 & uVar39;
              piVar12 = (int *)*piVar21;
              while (piVar30 = piVar12, piVar30 != (int *)0x0) {
                uVar6 = piVar30[1] & uVar39;
                if (uVar6 != uVar33) {
                  if (*(int *)(*(int *)param_3 + uVar6 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar6 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar30;
                    *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar6 * 4);
                    **(int **)(*(int *)param_3 + uVar6 * 4) = (int)piVar30;
                    uVar6 = uVar33;
                    piVar30 = piVar21;
                  }
                }
                uVar33 = uVar6;
                piVar21 = piVar30;
                piVar12 = (int *)*piVar30;
              }
            }
            else {
              if (pppppppuVar14 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar14 * ((uint)pppppppuVar32 / (uint)pppppppuVar14));
              }
              *(byte **)(*(int *)param_3 + (int)pppppppuVar32 * 4) = param_3 + 8;
              for (piVar12 = (int *)*piVar21; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                pppppppuVar22 = (undefined4 *******)piVar12[1];
                if (pppppppuVar14 <= pppppppuVar22) {
                  pppppppuVar22 =
                       (undefined4 *******)
                       ((int)pppppppuVar22 -
                       (int)pppppppuVar14 * ((uint)pppppppuVar22 / (uint)pppppppuVar14));
                }
                if (pppppppuVar22 != pppppppuVar32) {
                  if (*(int *)(*(int *)param_3 + (int)pppppppuVar22 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pppppppuVar22 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar12;
                    *piVar12 = **(int **)(*(int *)param_3 + (int)pppppppuVar22 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar22 * 4) = piVar12;
                    pppppppuVar22 = pppppppuVar32;
                    piVar12 = piVar21;
                  }
                }
                piVar21 = piVar12;
                pppppppuVar32 = pppppppuVar22;
              }
            }
          }
LAB_0c95ca52:
          pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
LAB_0c95ca56:
          iVar5 = *(int *)param_3;
          if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0) {
            pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar9 & (int)pppppppuVar32 - 1U);
          }
          else if (pppppppuVar32 <= pppppppuVar9) {
            uStack_60 = ((int)pppppppuVar9 -
                        (int)pppppppuVar32 * ((uint)pppppppuVar9 / (uint)pppppppuVar32)) * 4;
            goto LAB_0c95c45e;
          }
        }
        else {
          if (((int)pppppppuVar14 - 1U & (uint)pppppppuVar14) != 0) {
            pppppppuVar14 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar14);
          }
          pppppppuVar32 = *(undefined4 ********)(param_3 + 4);
          if (pppppppuVar32 < pppppppuVar14) {
            if ((undefined4 *******)0x3fffffff < pppppppuVar14) goto LAB_0c95cddc;
            puVar4 = (undefined4 *)FUN_0c689664((int)pppppppuVar14 << 2);
            iVar5 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar4;
            if (iVar5 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
            uVar39 = 0;
            *(undefined4 ********)(param_3 + 4) = pppppppuVar14;
            *puVar4 = 0;
            if (pppppppuVar14 != (undefined4 *******)0x1) {
              puVar4 = *(undefined4 **)param_3;
              goto LAB_0c95c9c0;
            }
            piVar21 = *(int **)(param_3 + 8);
            if (piVar21 != (int *)0x0) {
              pppppppuVar32 = (undefined4 *******)piVar21[1];
              goto LAB_0c95cca0;
            }
            goto LAB_0c95ca52;
          }
LAB_0c95ca8c:
          if (pppppppuVar32 <= pppppppuVar14) goto LAB_0c95ca56;
          fVar43 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
          unaff_r9 = pppppppuVar14;
          if (((undefined4 *******)0x2 < pppppppuVar32) &&
             (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0)) {
            if ((undefined4 *******)0x1 < pppppppuVar22) {
              pppppppuVar22 =
                   (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar22 + -1) & 0xff));
              if (pppppppuVar14 < pppppppuVar22) goto LAB_0c95cac0;
              goto LAB_0c95cac4;
            }
            if (pppppppuVar22 <= pppppppuVar14) goto LAB_0c95cd1e;
            unaff_r9 = (undefined4 *******)0x1;
LAB_0c95cacc:
            puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar5 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar4;
            if (iVar5 == 0) {
              *(undefined4 ********)(param_3 + 4) = unaff_r9;
            }
            else {
              FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
              puVar4 = *(undefined4 **)param_3;
              *(undefined4 ********)(param_3 + 4) = unaff_r9;
            }
            *puVar4 = 0;
            if (unaff_r9 == (undefined4 *******)0x1) {
              piVar21 = *(int **)(param_3 + 8);
              if (piVar21 != (int *)0x0) {
                uVar39 = 0;
                pppppppuVar14 = (undefined4 *******)piVar21[1];
LAB_0c95cd6c:
                *(byte **)(*(int *)param_3 + ((uint)pppppppuVar14 & uVar39) * 4) = param_3 + 8;
                uVar33 = (uint)pppppppuVar14 & uVar39;
                piVar12 = (int *)*piVar21;
                while (piVar30 = piVar12, piVar30 != (int *)0x0) {
                  uVar6 = piVar30[1] & uVar39;
                  if (uVar6 != uVar33) {
                    if (*(int *)(*(int *)param_3 + uVar6 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar6 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar30;
                      *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar6 * 4);
                      **(int **)(*(int *)param_3 + uVar6 * 4) = (int)piVar30;
                      uVar6 = uVar33;
                      piVar30 = piVar21;
                    }
                  }
                  uVar33 = uVar6;
                  piVar21 = piVar30;
                  piVar12 = (int *)*piVar30;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)unaff_r9 * 4 != iVar5);
              piVar21 = *(int **)(param_3 + 8);
              if (piVar21 != (int *)0x0) {
                uVar39 = (int)unaff_r9 - 1;
                pppppppuVar14 = (undefined4 *******)piVar21[1];
                if ((uVar39 & (uint)unaff_r9) == 0) goto LAB_0c95cd6c;
                if (unaff_r9 <= pppppppuVar14) {
                  pppppppuVar14 =
                       (undefined4 *******)
                       ((int)pppppppuVar14 - (int)unaff_r9 * ((uint)pppppppuVar14 / (uint)unaff_r9))
                  ;
                }
                *(byte **)(*(int *)param_3 + (int)pppppppuVar14 * 4) = param_3 + 8;
                for (piVar12 = (int *)*piVar21; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                  pppppppuVar32 = (undefined4 *******)piVar12[1];
                  if (unaff_r9 <= pppppppuVar32) {
                    pppppppuVar32 =
                         (undefined4 *******)
                         ((int)pppppppuVar32 -
                         (int)unaff_r9 * ((uint)pppppppuVar32 / (uint)unaff_r9));
                  }
                  if (pppppppuVar32 != pppppppuVar14) {
                    if (*(int *)(*(int *)param_3 + (int)pppppppuVar32 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)pppppppuVar32 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar12;
                      *piVar12 = **(int **)(*(int *)param_3 + (int)pppppppuVar32 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar32 * 4) = piVar12;
                      pppppppuVar32 = pppppppuVar14;
                      piVar12 = piVar21;
                    }
                  }
                  piVar21 = piVar12;
                  pppppppuVar14 = pppppppuVar32;
                }
              }
            }
            goto LAB_0c95ca52;
          }
          pppppppuVar22 = (undefined4 *******)FUN_0c14b6ec();
          if (pppppppuVar14 < pppppppuVar22) {
LAB_0c95cac0:
            unaff_r9 = pppppppuVar22;
            if (pppppppuVar32 <= pppppppuVar22) goto LAB_0c95ca52;
LAB_0c95cac4:
            if ((undefined4 *******)0x3fffffff < unaff_r9) goto LAB_0c95cddc;
            goto LAB_0c95cacc;
          }
LAB_0c95cd1e:
          if (pppppppuVar14 != (undefined4 *******)0x0) goto LAB_0c95cac4;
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
          pppppppuVar32 = (undefined4 *******)0x0;
        }
        uStack_60 = (int)pppppppuVar9 << 2;
      }
LAB_0c95c45e:
      puVar4 = *(undefined4 **)(iVar5 + uStack_60);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(param_3 + 8);
        *(byte **)(param_3 + 8) = pbVar35;
        *(undefined4 *)pbVar35 = uVar3;
        *(byte **)(iVar5 + uStack_60) = param_3 + 8;
        if (*(int *)pbVar35 != 0) {
          pppppppuVar9 = *(undefined4 ********)(*(int *)pbVar35 + 4);
          if (((uint)pppppppuVar32 & (int)pppppppuVar32 - 1U) == 0) {
            pppppppuVar9 = (undefined4 *******)((uint)pppppppuVar9 & (int)pppppppuVar32 - 1U);
          }
          else if (pppppppuVar32 <= pppppppuVar9) {
            pppppppuVar9 = (undefined4 *******)
                           ((int)pppppppuVar9 -
                           (int)pppppppuVar32 * ((uint)pppppppuVar9 / (uint)pppppppuVar32));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar9 * 4) = pbVar35;
        }
      }
      else {
        *(undefined4 *)pbVar35 = *puVar4;
        *puVar4 = pbVar35;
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
      pppppppuVar9 = *(undefined4 ********)(param_3 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c95c694:
        pbVar35 = (byte *)((int)puStack_54 + 1);
        uVar39 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar33 = uVar39;
        pbVar8 = pbVar35;
        if (3 < uVar39) goto LAB_0c95c4ac;
LAB_0c95c6a8:
        uVar6 = uVar39;
        uVar33 = uVar39;
        pbVar8 = pbVar35;
        if (uVar39 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
        uVar39 = uVar39 ^ (uint)pbVar35[1] << 8;
      }
      else {
LAB_0c95c49e:
        uVar39 = puStack_54[1];
        pbVar35 = (byte *)puStack_54[2];
        uVar33 = uVar39;
        pbVar8 = pbVar35;
        if (uVar39 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
        pbVar35 = pbVar8 + (uVar33 - 4 & 0xfffffffc) + 4;
        pbVar31 = pbVar8;
        uVar39 = uVar33;
        do {
          pbVar2 = pbVar31 + 4;
          uVar39 = uVar39 * 0x5bd1e995 ^
                   (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar31 = pbVar2;
        } while (pbVar2 != pbVar35);
        uVar6 = uVar33 & 3;
        if ((uVar33 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
        if (uVar6 == 3) {
          uVar39 = uVar39 ^ (uint)pbVar35[2] << 0x10 ^ (uint)pbVar35[1] << 8;
        }
        else if (uVar6 != 1) goto LAB_0c95c4f8;
      }
      uVar39 = (*pbVar35 ^ uVar39) * 0x5bd1e995;
LAB_0c95c4f8:
      if (pppppppuVar9 != (undefined4 *******)0x0) {
        uVar6 = (uVar39 ^ uVar39 >> 0xd) * 0x5bd1e995;
        uVar39 = (int)pppppppuVar9 - 1;
        puStack_54 = (uint *)(uVar39 & (uint)pppppppuVar9);
        pppppppuVar14 = (undefined4 *******)(uVar6 ^ uVar6 >> 0xf);
        if (puStack_54 == (uint *)0x0) {
          pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar14 & uVar39);
        }
        else {
          pppppppuVar32 = pppppppuVar14;
          if (pppppppuVar9 <= pppppppuVar14) {
            pppppppuVar32 =
                 (undefined4 *******)
                 ((int)pppppppuVar14 -
                 (int)pppppppuVar9 * ((uint)pppppppuVar14 / (uint)pppppppuVar9));
          }
        }
        piVar21 = *(int **)(*(int *)param_3 + (int)pppppppuVar32 * 4);
        if (piVar21 != (int *)0x0) {
          for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            pppppppuVar22 = (undefined4 *******)piVar21[1];
            if (pppppppuVar14 == pppppppuVar22) {
LAB_0c95c55a:
              uVar6 = (uint)*(byte *)(piVar21 + 2);
              pbVar35 = (byte *)(piVar21 + 2);
              if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
              if (uVar33 == uVar6 >> 1) {
                if (uVar33 == 0) goto LAB_0c95c712;
                pbVar2 = pbVar8 + -1;
                pbVar31 = pbVar35;
                while( true ) {
                  pbVar31 = pbVar31 + 1;
                  pbVar2 = pbVar2 + 1;
                  if (*pbVar31 != *pbVar2) break;
                  if (pbVar35 + ((uVar6 >> 1) - (int)pbVar31) == (byte *)0x0) goto LAB_0c95c712;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (pppppppuVar9 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar9 * ((uint)pppppppuVar22 / (uint)pppppppuVar9));
                  }
                  if (pppppppuVar32 != pppppppuVar22) {
                    return;
                  }
                  piVar21 = (int *)*piVar21;
                  if (piVar21 == (int *)0x0) {
                    return;
                  }
                  pppppppuVar22 = (undefined4 *******)piVar21[1];
                } while (pppppppuVar14 != pppppppuVar22);
                goto LAB_0c95c55a;
              }
              do {
                if (pppppppuVar32 != (undefined4 *******)((uint)pppppppuVar22 & uVar39)) {
                  return;
                }
                piVar21 = (int *)*piVar21;
                if (piVar21 == (int *)0x0) {
                  return;
                }
                pppppppuVar22 = (undefined4 *******)piVar21[1];
              } while (pppppppuVar22 != pppppppuVar14);
              uVar6 = (uint)*(byte *)(piVar21 + 2);
              pbVar35 = (byte *)(piVar21 + 2);
              if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
              if ((*(uint *)(pbVar35 + 4) == uVar33) &&
                 (pbStack_58 = pbVar8,
                 iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar35 + 8),pbVar8,uVar33),
                 pbVar8 = pbStack_58, iVar5 == 0)) {
LAB_0c95c712:
                piVar12 = *(int **)(iStack_5c + 8);
                if (piVar12 == (int *)0x0) {
                  return;
                }
                piVar21 = piVar21 + 6;
                do {
                  piVar29 = *(int **)(pbVar35 + 0x10);
                  piVar13 = piVar21;
                  piVar30 = piVar21;
                  if (piVar29 != (int *)0x0) {
                    iVar5 = piVar29[4];
                    do {
                      piVar13 = piVar29;
                      if (piVar12[2] < iVar5) {
                        piVar18 = (int *)*piVar29;
                        piVar30 = piVar29;
                      }
                      else {
                        if (piVar12[2] <= iVar5) {
                          if (*piVar30 != 0) goto LAB_0c95c830;
                          break;
                        }
                        piVar18 = (int *)piVar29[1];
                        piVar30 = piVar29 + 1;
                      }
                      if (piVar18 == (int *)0x0) break;
                      iVar5 = piVar18[4];
                      piVar29 = piVar18;
                    } while( true );
                  }
                  piVar29 = (int *)FUN_0c689664(0x14);
                  iVar5 = piVar12[2];
                  *piVar29 = 0;
                  piVar29[1] = 0;
                  piVar29[4] = iVar5;
                  piVar29[2] = (int)piVar13;
                  *piVar30 = (int)piVar29;
                  iVar5 = **(int **)(pbVar35 + 0xc);
                  if (iVar5 != 0) {
                    *(int *)(pbVar35 + 0xc) = iVar5;
                    piVar29 = (int *)*piVar30;
                  }
                  piVar30 = *(int **)(pbVar35 + 0x10);
                  bVar41 = piVar30 == piVar29;
                  if (bVar41) {
                    iVar5 = 1;
                  }
                  uVar16 = (undefined1)iVar5;
                  if (!bVar41) {
                    uVar16 = 0;
                  }
                  *(undefined1 *)(piVar29 + 3) = uVar16;
                  if (!bVar41) {
                    do {
                      piVar13 = (int *)piVar29[2];
                      if ((char)piVar13[3] != '\0') break;
                      piVar19 = (int *)piVar13[2];
                      piVar18 = (int *)*piVar19;
                      if (piVar13 == piVar18) {
                        piVar18 = (int *)piVar19[1];
                        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                          if ((int *)*piVar13 != piVar29) {
                            piVar30 = (int *)piVar13[1];
                            iVar5 = *piVar30;
                            piVar13[1] = iVar5;
                            if (iVar5 != 0) {
                              *(int **)(iVar5 + 8) = piVar13;
                              piVar19 = (int *)piVar13[2];
                            }
                            piVar30[2] = (int)piVar19;
                            piVar29 = (int *)*piVar19;
                            if (piVar13 == piVar29) {
                              *piVar19 = (int)piVar30;
                            }
                            if (piVar13 != piVar29) {
                              piVar19[1] = (int)piVar30;
                            }
                            *piVar30 = (int)piVar13;
                            piVar13[2] = (int)piVar30;
                            piVar19 = (int *)piVar30[2];
                            piVar13 = piVar30;
                          }
                          *(undefined1 *)(piVar13 + 3) = 1;
                          iVar20 = *piVar19;
                          *(undefined1 *)(piVar19 + 3) = 0;
                          iVar5 = *(int *)(iVar20 + 4);
                          *piVar19 = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar19;
                          }
                          piVar29 = (int *)piVar19[2];
                          *(int **)(iVar20 + 8) = piVar29;
                          piVar30 = (int *)*piVar29;
                          if (piVar30 == piVar19) {
                            *piVar29 = iVar20;
                          }
                          if (piVar30 != piVar19) {
                            piVar29[1] = iVar20;
                          }
                          *(int **)(iVar20 + 4) = piVar19;
                          piVar19[2] = iVar20;
                          break;
                        }
                      }
                      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                        if ((int *)*piVar13 == piVar29) {
                          iVar5 = piVar29[1];
                          *piVar13 = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar13;
                            piVar19 = (int *)piVar13[2];
                          }
                          piVar29[2] = (int)piVar19;
                          piVar30 = (int *)*piVar19;
                          if (piVar13 == piVar30) {
                            *piVar19 = (int)piVar29;
                          }
                          if (piVar13 != piVar30) {
                            piVar19[1] = (int)piVar29;
                          }
                          piVar29[1] = (int)piVar13;
                          piVar13[2] = (int)piVar29;
                          piVar19 = (int *)piVar29[2];
                          piVar13 = piVar29;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        piVar30 = (int *)piVar19[1];
                        *(undefined1 *)(piVar19 + 3) = 0;
                        iVar5 = *piVar30;
                        piVar19[1] = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar19;
                        }
                        puVar4 = (undefined4 *)piVar19[2];
                        piVar30[2] = (int)puVar4;
                        piVar29 = (int *)*puVar4;
                        if (piVar29 == piVar19) {
                          *puVar4 = piVar30;
                        }
                        if (piVar29 != piVar19) {
                          puVar4[1] = piVar30;
                        }
                        *piVar30 = (int)piVar19;
                        piVar19[2] = (int)piVar30;
                        *(int *)(pbVar35 + 0x14) = *(int *)(pbVar35 + 0x14) + 1;
                        goto LAB_0c95c830;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      *(bool *)(piVar19 + 3) = piVar30 == piVar19;
                      *(undefined1 *)(piVar18 + 3) = 1;
                      piVar29 = piVar19;
                    } while (piVar30 != piVar19);
                  }
                  *(int *)(pbVar35 + 0x14) = *(int *)(pbVar35 + 0x14) + 1;
LAB_0c95c830:
                  piVar12 = (int *)*piVar12;
                  if (piVar12 == (int *)0x0) {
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
    puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar5 = *unaff_r5;
    *unaff_r5 = (int)puVar4;
    if (iVar5 == 0) {
      unaff_r5[1] = (int)unaff_r9;
    }
    else {
      FUN_0c688864(iVar5,unaff_r5[1] << 2);
      puVar4 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = (int)unaff_r9;
    }
    *puVar4 = 0;
    if (unaff_r9 == (undefined4 *******)0x1) {
      piVar21 = (int *)unaff_r5[2];
      if (piVar21 != (int *)0x0) {
        uVar39 = 0;
        pppppppuVar9 = (undefined4 *******)piVar21[1];
LAB_0c95c1a8:
        *(int **)(*unaff_r5 + ((uint)pppppppuVar9 & uVar39) * 4) = unaff_r5 + 2;
        uVar33 = (uint)pppppppuVar9 & uVar39;
        piVar12 = (int *)*piVar21;
        while (piVar30 = piVar12, piVar30 != (int *)0x0) {
          uVar6 = piVar30[1] & uVar39;
          if (uVar6 != uVar33) {
            if (*(int *)(*unaff_r5 + uVar6 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar6 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar30;
              *piVar30 = **(undefined4 **)(*unaff_r5 + uVar6 * 4);
              **(int **)(*unaff_r5 + uVar6 * 4) = (int)piVar30;
              uVar6 = uVar33;
              piVar30 = piVar21;
            }
          }
          uVar33 = uVar6;
          piVar21 = piVar30;
          piVar12 = (int *)*piVar30;
        }
      }
    }
    else {
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)unaff_r9 * 4 != iVar5);
      piVar21 = (int *)unaff_r5[2];
      if (piVar21 != (int *)0x0) {
        uVar39 = (int)unaff_r9 - 1;
        pppppppuVar9 = (undefined4 *******)piVar21[1];
        if ((uVar39 & (uint)unaff_r9) == 0) goto LAB_0c95c1a8;
        if (unaff_r9 <= pppppppuVar9) {
          pppppppuVar9 = (undefined4 *******)
                         ((int)pppppppuVar9 - (int)unaff_r9 * ((uint)pppppppuVar9 / (uint)unaff_r9))
          ;
        }
        *(int **)(*unaff_r5 + (int)pppppppuVar9 * 4) = unaff_r5 + 2;
        for (piVar12 = (int *)*piVar21; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          pppppppuVar14 = (undefined4 *******)piVar12[1];
          if (unaff_r9 <= pppppppuVar14) {
            pppppppuVar14 =
                 (undefined4 *******)
                 ((int)pppppppuVar14 - (int)unaff_r9 * ((uint)pppppppuVar14 / (uint)unaff_r9));
          }
          if (pppppppuVar14 != pppppppuVar9) {
            if (*(int *)(*unaff_r5 + (int)pppppppuVar14 * 4) == 0) {
              *(int **)(*unaff_r5 + (int)pppppppuVar14 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar12;
              *piVar12 = **(int **)(*unaff_r5 + (int)pppppppuVar14 * 4);
              **(undefined4 **)(*unaff_r5 + (int)pppppppuVar14 * 4) = piVar12;
              pppppppuVar14 = pppppppuVar9;
              piVar12 = piVar21;
            }
          }
          piVar21 = piVar12;
          pppppppuVar9 = pppppppuVar14;
        }
      }
    }
  }
  uVar39 = unaff_r5[1];
  iVar5 = *unaff_r5;
  if ((uVar39 - 1 & uVar39) == 0) {
    unaff_r4 = unaff_r4 & uVar39 - 1;
LAB_0c95beb2:
    iVar20 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar20;
  }
  else {
    if (unaff_r4 < uVar39) goto LAB_0c95beb2;
    iVar20 = (unaff_r4 - uVar39 * (unaff_r4 / uVar39)) * 4;
    *(int *)(unaff_r7 + 8) = iVar20;
  }
  piVar21 = *(int **)(iVar5 + iVar20);
  if (piVar21 == (int *)0x0) {
    iVar20 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar20;
    *(int **)(iVar5 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar33 = *(uint *)(*unaff_r6 + 4);
      if ((uVar39 & uVar39 - 1) == 0) {
        uVar33 = uVar33 & uVar39 - 1;
      }
      else if (uVar39 <= uVar33) {
        uVar33 = uVar33 - uVar39 * (uVar33 / uVar39);
      }
      *(int **)(*unaff_r5 + uVar33 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar21;
    *piVar21 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c95b4ac();
  }
  uVar39 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar35 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar33 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar6 = uVar33;
    pbVar8 = pbVar35;
    if (3 < uVar33) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar28 = uVar33;
    uVar6 = uVar33;
    pbVar8 = pbVar35;
    if (uVar33 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar33 = uVar33 ^ (uint)pbVar35[1] << 8;
  }
  else {
    uVar33 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar35 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar6 = uVar33;
    pbVar8 = pbVar35;
    if (uVar33 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar35 = pbVar8 + (uVar6 - 4 & 0xfffffffc) + 4;
    pbVar31 = pbVar8;
    uVar33 = uVar6;
    do {
      pbVar2 = pbVar31 + 4;
      uVar33 = uVar33 * 0x5bd1e995 ^
               (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar31 = pbVar2;
    } while (pbVar2 != pbVar35);
    uVar28 = uVar6 & 3;
    if ((uVar6 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar28 == 3) {
      uVar33 = uVar33 ^ (uint)pbVar35[2] << 0x10 ^ (uint)pbVar35[1] << 8;
    }
    else if (uVar28 != 1) goto LAB_0c95b934;
  }
  uVar33 = (*pbVar35 ^ uVar33) * 0x5bd1e995;
LAB_0c95b934:
  if (uVar39 != 0) {
    uVar28 = (uVar33 ^ uVar33 >> 0xd) * 0x5bd1e995;
    uVar33 = uVar39 - 1;
    uVar28 = uVar28 ^ uVar28 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar33 & uVar39;
    if ((uVar33 & uVar39) == 0) {
      uVar34 = uVar28 & uVar33;
    }
    else {
      uVar34 = uVar28;
      if (uVar39 <= uVar28) {
        uVar34 = uVar28 - uVar39 * (uVar28 / uVar39);
      }
    }
    piVar21 = *(int **)(*unaff_r5 + uVar34 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar17 = piVar21[1];
        if (uVar28 == uVar17) {
LAB_0c95b996:
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar35 = (byte *)(piVar21 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar6 == uVar17 >> 1) {
            if (uVar6 == 0) goto LAB_0c95bb4e;
            pbVar2 = pbVar8 + -1;
            pbVar31 = pbVar35;
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar31 != *pbVar2) break;
              if (pbVar35 + ((uVar17 >> 1) - (int)pbVar31) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar39 <= uVar17) {
                uVar17 = uVar17 - uVar39 * (uVar17 / uVar39);
              }
              if (uVar34 != uVar17) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar17 = piVar21[1];
            } while (uVar28 != uVar17);
            goto LAB_0c95b996;
          }
          do {
            if (uVar34 != (uVar17 & uVar33)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar17 = piVar21[1];
          } while (uVar17 != uVar28);
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar35 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar35 + 4) == uVar6) {
            uVar3 = *(undefined4 *)(pbVar35 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar8;
            iVar5 = FUN_0c130b48(uVar3,pbVar8,uVar6);
            pbVar8 = *(byte **)(unaff_r7 + 0x10);
            if (iVar5 == 0) {
LAB_0c95bb4e:
              piVar12 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar12 == (int *)0x0) {
                return;
              }
              piVar21 = piVar21 + 6;
              do {
                piVar29 = *(int **)(pbVar35 + 0x10);
                piVar13 = piVar21;
                piVar30 = piVar21;
                if (piVar29 != (int *)0x0) {
                  iVar5 = piVar29[4];
                  do {
                    piVar13 = piVar29;
                    if (piVar12[2] < iVar5) {
                      piVar18 = (int *)*piVar29;
                      piVar30 = piVar29;
                    }
                    else {
                      if (piVar12[2] <= iVar5) {
                        if (*piVar30 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar18 = (int *)piVar29[1];
                      piVar30 = piVar29 + 1;
                    }
                    if (piVar18 == (int *)0x0) break;
                    iVar5 = piVar18[4];
                    piVar29 = piVar18;
                  } while( true );
                }
                piVar29 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar12[2];
                *piVar29 = 0;
                piVar29[1] = 0;
                piVar29[4] = iVar5;
                piVar29[2] = (int)piVar13;
                *piVar30 = (int)piVar29;
                iVar5 = **(int **)(pbVar35 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar35 + 0xc) = iVar5;
                  piVar29 = (int *)*piVar30;
                }
                piVar30 = *(int **)(pbVar35 + 0x10);
                bVar41 = piVar30 == piVar29;
                if (bVar41) {
                  iVar5 = 1;
                }
                uVar16 = (undefined1)iVar5;
                if (!bVar41) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar29 + 3) = uVar16;
                if (!bVar41) {
                  do {
                    piVar13 = (int *)piVar29[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar19 = (int *)piVar13[2];
                    piVar18 = (int *)*piVar19;
                    if (piVar13 == piVar18) {
                      piVar18 = (int *)piVar19[1];
                      if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                        if ((int *)*piVar13 != piVar29) {
                          piVar30 = (int *)piVar13[1];
                          iVar5 = *piVar30;
                          piVar13[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar13;
                            piVar19 = (int *)piVar13[2];
                          }
                          piVar30[2] = (int)piVar19;
                          piVar29 = (int *)*piVar19;
                          if (piVar13 == piVar29) {
                            *piVar19 = (int)piVar30;
                          }
                          if (piVar13 != piVar29) {
                            piVar19[1] = (int)piVar30;
                          }
                          *piVar30 = (int)piVar13;
                          piVar13[2] = (int)piVar30;
                          piVar19 = (int *)piVar30[2];
                          piVar13 = piVar30;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar20 = *piVar19;
                        *(undefined1 *)(piVar19 + 3) = 0;
                        iVar5 = *(int *)(iVar20 + 4);
                        *piVar19 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar19;
                        }
                        piVar29 = (int *)piVar19[2];
                        *(int **)(iVar20 + 8) = piVar29;
                        piVar30 = (int *)*piVar29;
                        if (piVar30 == piVar19) {
                          *piVar29 = iVar20;
                        }
                        if (piVar30 != piVar19) {
                          piVar29[1] = iVar20;
                        }
                        *(int **)(iVar20 + 4) = piVar19;
                        piVar19[2] = iVar20;
                        break;
                      }
                    }
                    else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                      if ((int *)*piVar13 == piVar29) {
                        iVar5 = piVar29[1];
                        *piVar13 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar13;
                          piVar19 = (int *)piVar13[2];
                        }
                        piVar29[2] = (int)piVar19;
                        piVar30 = (int *)*piVar19;
                        if (piVar13 == piVar30) {
                          *piVar19 = (int)piVar29;
                        }
                        if (piVar13 != piVar30) {
                          piVar19[1] = (int)piVar29;
                        }
                        piVar29[1] = (int)piVar13;
                        piVar13[2] = (int)piVar29;
                        piVar19 = (int *)piVar29[2];
                        piVar13 = piVar29;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar30 = (int *)piVar19[1];
                      *(undefined1 *)(piVar19 + 3) = 0;
                      iVar5 = *piVar30;
                      piVar19[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar19;
                      }
                      puVar4 = (undefined4 *)piVar19[2];
                      piVar30[2] = (int)puVar4;
                      piVar29 = (int *)*puVar4;
                      if (piVar29 == piVar19) {
                        *puVar4 = piVar30;
                      }
                      if (piVar29 != piVar19) {
                        puVar4[1] = piVar30;
                      }
                      *piVar30 = (int)piVar19;
                      piVar19[2] = (int)piVar30;
                      *(int *)(pbVar35 + 0x14) = *(int *)(pbVar35 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar19 + 3) = piVar30 == piVar19;
                    *(undefined1 *)(piVar18 + 3) = 1;
                    piVar29 = piVar19;
                  } while (piVar30 != piVar19);
                }
                *(int *)(pbVar35 + 0x14) = *(int *)(pbVar35 + 0x14) + 1;
LAB_0c95bc6c:
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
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
  *pppppppuVar22 = *pppppppuVar27;
  *pppppppuVar27 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar25];
  *pppppppuRam2013da2c[(int)pppppppuVar25] = pppppppuVar27;
  pppppppuVar27 = (undefined4 *******)*pppppppuVar22;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *pppppppuVar15 = *pppppppuVar22;
  *pppppppuVar22 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar27];
  *pppppppuRam2013da2c[(int)pppppppuVar27] = pppppppuVar22;
  pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppuVar14 = *pppppppuVar15;
  *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar25];
  *pppppppuRam2013da2c[(int)pppppppuVar25] = pppppppuVar15;
  pppppppuVar15 = (undefined4 *******)*pppppppuVar14;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppuVar9 == pppppppuStack_134) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppuVar9 = pppppppuVar9 + 7;
  pppppppuVar32 = (undefined4 *******)pppppppuVar9[-7];
  pppppppuVar15 = pppppppuRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppuVar15 = *pppppppuVar27;
  *pppppppuVar27 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar25];
  *pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar27;
  pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppuVar14 = *pppppppuVar25;
  *pppppppuVar25 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
  *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar25;
  pppppppuVar15 = (undefined4 *******)*pppppppuVar14;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppuVar9 = *pppppppuVar46;
  *pppppppuVar46 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar27];
  *pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar46;
  pppppppuVar22 = (undefined4 *******)*pppppppuVar9;
  goto joined_r0x0c95da2c;
}


