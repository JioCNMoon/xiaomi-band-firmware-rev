// FUN_0c95bee0 @ 0xc95bee0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95bee0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 ******ppppppuVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *****pppppuVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *******pppppppuVar14;
  undefined1 uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  undefined4 *******pppppppuVar21;
  byte *pbVar22;
  undefined4 ******ppppppuVar23;
  undefined4 *******pppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  uint unaff_r4;
  byte *pbVar30;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *******unaff_r8;
  undefined4 *******pppppppuVar31;
  uint uVar32;
  undefined4 *******unaff_r9;
  uint uVar33;
  byte *pbVar34;
  byte *pbVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  uint uVar38;
  char cVar39;
  bool bVar40;
  char cVar41;
  float fVar42;
  float fVar43;
  float in_s15;
  undefined4 *******pppppppuVar44;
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
  
  pppppppuVar44 = (undefined4 *******)((uint)(0.0 < in_s15) * (int)in_s15);
  if ((unaff_r8 < (undefined4 *******)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
    pppppppuVar44 = (undefined4 *******)FUN_0c14b6ec();
    if (unaff_r9 < pppppppuVar44) {
LAB_0c95befc:
      unaff_r9 = pppppppuVar44;
      if (pppppppuVar44 < unaff_r8) goto LAB_0c95bf00;
      goto LAB_0c95be8e;
    }
LAB_0c95c15a:
    if (unaff_r9 != (undefined4 *******)0x0) {
LAB_0c95bf00:
      if (unaff_r9 < (undefined4 *******)0x40000000) goto LAB_0c95bf08;
      uVar47 = heapcheck();
      puStack_54 = (uint *)uVar47;
      bVar1 = (byte)*puStack_54;
      iStack_5c = (int)((ulonglong)uVar47 >> 0x20);
      uVar38 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar32 = (uint)(bVar1 >> 1);
        pbVar8 = (byte *)((int)puStack_54 + 1);
      }
      else {
        uVar32 = puStack_54[1];
        pbVar8 = (byte *)puStack_54[2];
      }
      uVar6 = uVar32;
      uVar27 = uVar32;
      pbVar34 = pbVar8;
      if (3 < uVar32) {
        do {
          pbVar30 = pbVar34 + 4;
          uVar6 = uVar6 * 0x5bd1e995 ^
                  (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995;
          pbVar34 = pbVar30;
        } while (pbVar30 != pbVar8 + (uVar32 - 4 & 0xfffffffc) + 4);
        uVar27 = uVar32 & 3;
        pbVar34 = pbVar8 + (uVar32 - 4 & 0xfffffffc) + 4;
      }
      if (uVar27 == 2) {
LAB_0c95c592:
        uVar6 = uVar6 ^ (uint)pbVar34[1] << 8;
LAB_0c95c598:
        pppppppuVar44 = *(undefined4 ********)(param_3 + 4);
        uVar6 = (*pbVar34 ^ uVar6) * 0x5bd1e995;
      }
      else {
        if (uVar27 == 3) {
          uVar6 = uVar6 ^ (uint)pbVar34[2] << 0x10;
          goto LAB_0c95c592;
        }
        if (uVar27 == 1) goto LAB_0c95c598;
        pppppppuVar44 = *(undefined4 ********)(param_3 + 4);
      }
      pbVar30 = pbVar8;
      if (pppppppuVar44 != (undefined4 *******)0x0) {
        uVar6 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
        pbVar2 = (byte *)((int)pppppppuVar44 - 1);
        pppppppuVar13 = (undefined4 *******)(uVar6 ^ uVar6 >> 0xf);
        pbStack_58 = (byte *)((uint)pppppppuVar44 & (uint)pbVar2);
        if ((byte *)((uint)pppppppuVar44 & (uint)pbVar2) == (byte *)0x0) {
          unaff_r9 = (undefined4 *******)((uint)pppppppuVar13 & (uint)pbVar2);
        }
        else {
          unaff_r9 = pppppppuVar13;
          if (pppppppuVar44 <= pppppppuVar13) {
            unaff_r9 = (undefined4 *******)
                       ((int)pppppppuVar13 -
                       (int)pppppppuVar44 * ((uint)pppppppuVar13 / (uint)pppppppuVar44));
          }
        }
        puVar4 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r9 * 4);
        if ((puVar4 != (undefined4 *)0x0) && (pbVar34 = (byte *)*puVar4, pbVar34 != (byte *)0x0)) {
          pbStack_64 = param_3;
          uStack_60 = uVar38;
          do {
            pppppppuVar31 = *(undefined4 ********)(pbVar34 + 4);
            pbVar30 = pbVar2;
            if (pppppppuVar13 == pppppppuVar31) {
LAB_0c95c616:
              uVar38 = (uint)pbVar34[8];
              pbVar35 = pbVar34 + 8;
              if ((int)(uVar38 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
              if (uVar32 == uVar38 >> 1) {
                if (uVar32 != 0) {
                  pbVar9 = pbVar8 + -1;
                  pbVar22 = pbVar35;
                  while( true ) {
                    pbVar22 = pbVar22 + 1;
                    pbVar9 = pbVar9 + 1;
                    if (*pbVar22 != *pbVar9) break;
                    if (pbVar35 + ((uVar38 >> 1) - (int)pbVar22) == (byte *)0x0) goto LAB_0c95c68a;
                  }
                  goto LAB_0c95c636;
                }
                goto LAB_0c95c68a;
              }
            }
            else {
              uVar38 = uStack_60;
              param_3 = pbStack_64;
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (pppppppuVar44 <= pppppppuVar31) {
                    pppppppuVar31 =
                         (undefined4 *******)
                         ((int)pppppppuVar31 -
                         (int)pppppppuVar44 * ((uint)pppppppuVar31 / (uint)pppppppuVar44));
                  }
                  if ((unaff_r9 != pppppppuVar31) ||
                     (pbVar34 = *(byte **)pbVar34, pbVar34 == (byte *)0x0)) goto LAB_0c95c298;
                  pppppppuVar31 = *(undefined4 ********)(pbVar34 + 4);
                } while (pppppppuVar13 != pppppppuVar31);
                goto LAB_0c95c616;
              }
              do {
                if ((unaff_r9 != (undefined4 *******)((uint)pbVar2 & (uint)pppppppuVar31)) ||
                   (pbVar34 = *(byte **)pbVar34, pbVar34 == (byte *)0x0)) goto LAB_0c95c298;
                pppppppuVar31 = *(undefined4 ********)(pbVar34 + 4);
              } while (pppppppuVar13 != pppppppuVar31);
              uVar38 = (uint)pbVar34[8];
              pbVar35 = pbVar34 + 8;
              if (-1 < (int)(uVar38 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
              if ((*(uint *)(pbVar35 + 4) == uVar32) &&
                 (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar35 + 8),pbVar8,uVar32), iVar5 == 0)) {
LAB_0c95c68a:
                param_3 = pbStack_64;
                if (uStack_60 != 0) goto LAB_0c95c49e;
                goto LAB_0c95c694;
              }
            }
LAB_0c95c636:
            pbVar34 = *(byte **)pbVar34;
            uVar38 = uStack_60;
            param_3 = pbStack_64;
          } while (pbVar34 != (byte *)0x0);
        }
      }
LAB_0c95c298:
      pppppppuVar44 = &pppppppuStack_48;
      pppppppuStack_4c = pppppppuVar44;
      pppppppuStack_48 = (undefined4 *******)0x0;
      iStack_44 = 0;
      if (uVar38 != 0) {
        pppppppuVar31 = (undefined4 *******)puStack_54[1];
        pppppppuVar13 = (undefined4 *******)puStack_54[2];
        if (pppppppuVar31 < (undefined4 *******)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar31 << 1));
          pbVar8 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
          pppppppuVar21 = pppppppuStack_4c;
          func_0x0ca00680(pbVar8,pppppppuVar13,(int)pppppppuVar31 + 1);
          goto LAB_0c95c2b8;
        }
        if (pppppppuVar31 < (undefined4 *******)0xfffffff0) {
          pbVar8 = (byte *)FUN_0c689664((uint)(pppppppuVar31 + 4) & 0xfffffff0);
          uStack_40 = (uint)(pppppppuVar31 + 4) & 0xfffffff0 | 1;
          pppppppuStack_3c = pppppppuVar31;
          pbStack_38 = pbVar8;
          goto LAB_0c95c932;
        }
LAB_0c95cddc:
        uVar3 = 0xc95cde1;
        heapcheck();
        pppppppuVar21 = pppppppuRam2013da30;
        uStack_6c = uVar3;
        pbStack_70 = pbVar30;
        pppppppuStack_74 = unaff_r9;
        pppppppuStack_78 = pppppppuVar13;
        pppppppuStack_7c = pppppppuVar31;
        puStack_80 = (undefined1 *)&pppppppuStack_68;
        pbStack_84 = pbVar34;
        pbStack_88 = param_3;
        pppppppuStack_8c = pppppppuVar44;
        pppppppuVar44 = (undefined4 *******)0x0;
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
            pppppppuRam2013da2c[(int)pppppppuVar44] = (undefined4 ******)0x0;
            pppppppuVar13 = pppppppuRam2013da34;
            pppppppuVar44 = (undefined4 *******)((int)pppppppuVar44 + 1);
          } while (pppppppuVar21 != pppppppuVar44);
          pppppppuRam2013da34 = (undefined4 *******)0x0;
          uRam2013da38 = 0;
          if (pppppppuVar13 != (undefined4 *******)0x0) {
            pppppppuVar44 = &ppppppuStack_ac;
            do {
              pppppppuVar46 = pppppppuVar13 + 2;
              pppppppuVar13[2] = pppppppuVar44[-7];
              pppppppuVar13[3] = pppppppuVar44[-6];
              pppppppuVar13[4] = pppppppuVar44[-5];
              pppppppuStack_134 = pppppppuVar44;
              FUN_0c15daf8(pppppppuVar13 + 5,pppppppuVar44 + -4);
              pppppppuVar21 = (undefined4 *******)*pppppppuVar46;
              *(undefined1 *)(pppppppuVar13 + 8) = *(undefined1 *)(pppppppuVar44 + -1);
              pppppppuVar31 = (undefined4 *******)*pppppppuVar13;
              pppppppuVar13[1] = pppppppuVar21;
              if (pppppppuRam2013da30 == (undefined4 *******)0x0) {
                fVar42 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
                pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (pppppppuVar46 < (undefined4 *******)0x2) {
                  pppppppuVar21 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                    pppppppuVar46 = (undefined4 *******)0x2;
                    pppppppuVar14 = pppppppuRam2013da2c;
                    pppppppuRam2013da2c = pppppppuVar21;
                    goto LAB_0c95e0e8;
                  }
                  pppppppuVar46 = (undefined4 *******)0x2;
                  pppppppuRam2013da2c = pppppppuVar21;
                  *pppppppuVar21 = (undefined4 ******)0x0;
                  pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95e104:
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                    pppppppuVar21 = pppppppuRam2013da34;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppuVar46 * 4 - iVar5 != 0);
                  if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                    uVar38 = (int)pppppppuVar46 - 1;
                    pppppppuVar14 = (undefined4 *******)pppppppuRam2013da34[1];
                    if ((uVar38 & (uint)pppppppuVar46) != 0) {
                      if (pppppppuVar46 <= pppppppuVar14) {
                        pppppppuVar14 =
                             (undefined4 *******)
                             ((int)pppppppuVar14 -
                             (int)pppppppuVar46 * ((uint)pppppppuVar14 / (uint)pppppppuVar46));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar14] = (undefined4 ******)0x2013da34;
                      pppppppuVar26 = (undefined4 *******)*pppppppuVar21;
joined_r0x0c95e142:
                      if (pppppppuVar26 != (undefined4 *******)0x0) {
                        do {
                          pppppppuVar24 = (undefined4 *******)pppppppuVar26[1];
                          if (pppppppuVar46 <= pppppppuVar24) {
                            pppppppuVar24 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar24 -
                                 (int)pppppppuVar46 * ((uint)pppppppuVar24 / (uint)pppppppuVar46));
                          }
                          if (pppppppuVar24 != pppppppuVar14) {
                            if (pppppppuRam2013da2c[(int)pppppppuVar24] != (undefined4 ******)0x0)
                            goto code_r0x0c95e154;
                            pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar21;
                          }
                          pppppppuVar25 = (undefined4 *******)*pppppppuVar26;
                          pppppppuVar14 = pppppppuVar24;
                          pppppppuVar21 = pppppppuVar26;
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
                  if (pppppppuVar46 == (undefined4 *******)0x0) {
                    pppppppuVar46 = (undefined4 *******)0x1;
                  }
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar46 + -1);
                  if (((uint)pppppppuVar21 & (uint)pppppppuVar46) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                  cVar41 = SBORROW4((int)pppppppuVar46,0x40000000);
                  cVar39 = (int)(pppppppuVar46 + -0x10000000) < 0;
                  pppppppuVar14 = pppppppuRam2013da30;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95e8d0;
                  pppppppuVar21 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 << 2);
                  bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuVar14 = pppppppuRam2013da2c;
                  pppppppuRam2013da2c = pppppppuVar21;
                  if (bVar40) {
LAB_0c95e0e8:
                    FUN_0c688864(pppppppuVar14,(int)pppppppuRam2013da30 << 2);
                  }
                  pppppppuRam2013da30 = pppppppuVar46;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar46 != (undefined4 *******)0x1) goto LAB_0c95e104;
                  if (pppppppuRam2013da34 == (undefined4 *******)0x0) goto LAB_0c95e194;
                  uVar38 = 0;
                  pppppppuVar14 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e48c:
                  pppppppuVar21 = pppppppuRam2013da34;
                  pppppppuRam2013da2c[(uint)pppppppuVar14 & uVar38] = (undefined4 ******)0x2013da34;
                  uVar32 = (uint)pppppppuVar14 & uVar38;
                  pppppppuVar46 = (undefined4 *******)*pppppppuVar21;
                  while (pppppppuVar14 = pppppppuVar46, pppppppuVar14 != (undefined4 *******)0x0) {
                    uVar6 = (uint)pppppppuVar14[1] & uVar38;
                    if (uVar6 != uVar32) {
                      if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                        pppppppuRam2013da2c[uVar6] = pppppppuVar21;
                      }
                      else {
                        *pppppppuVar21 = *pppppppuVar14;
                        *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                        *pppppppuRam2013da2c[uVar6] = pppppppuVar14;
                        uVar6 = uVar32;
                        pppppppuVar14 = pppppppuVar21;
                      }
                    }
                    uVar32 = uVar6;
                    pppppppuVar21 = pppppppuVar14;
                    pppppppuVar46 = (undefined4 *******)*pppppppuVar14;
                  }
                }
LAB_0c95e194:
                uVar38 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar21 = (undefined4 *******)pppppppuVar13[1];
                pppppppuVar14 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar38);
LAB_0c95e1a4:
                pppppppuVar24 = pppppppuRam2013da30;
                pppppppuVar26 = pppppppuRam2013da2c;
                if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95e2ae;
                if (pppppppuRam2013da30 <= pppppppuVar21) {
                  pppppppuVar21 =
                       (undefined4 *******)
                       ((int)pppppppuVar21 -
                       (int)pppppppuRam2013da30 * ((uint)pppppppuVar21 / (uint)pppppppuRam2013da30))
                  ;
                }
                ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuVar21];
                if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
                *pppppppuVar13 = (undefined4 ******)*ppppppuVar23;
                *ppppppuVar23 = pppppppuVar13;
              }
              else {
                uVar38 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar14 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar38);
                if (pppppppuVar14 == (undefined4 *******)0x0) {
                  pppppppuStack_138 = (undefined4 *******)((uint)pppppppuVar21 & uVar38);
LAB_0c95cf18:
                  ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuStack_138];
                  if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                  pppppuVar10 = *ppppppuVar23;
                  if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0c95e310;
                  if (pppppppuVar14 == (undefined4 *******)0x0) {
                    do {
                      while (pppppppuVar26 = pppppppuStack_138,
                            pppppppuVar21 != (undefined4 *******)pppppuVar10[1]) {
                        if ((pppppppuStack_138 !=
                             (undefined4 *******)(uVar38 & (uint)pppppuVar10[1])) ||
                           (pppppuVar10 = (undefined4 *****)*pppppuVar10,
                           pppppuVar10 == (undefined4 *****)0x0)) goto LAB_0c95e1de;
                      }
                      if ((undefined4 ******)pppppuVar10[2] == *pppppppuVar46) goto LAB_0c95cf66;
                      pppppuVar10 = (undefined4 *****)*pppppuVar10;
                    } while (pppppuVar10 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar24 = (undefined4 *******)pppppuVar10[1];
                      pppppppuVar26 = pppppppuVar14;
                      if (pppppppuVar21 == pppppppuVar24) {
                        if (*pppppppuVar46 == (undefined4 ******)pppppuVar10[2]) goto LAB_0c95cf66;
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
                      pppppuVar10 = (undefined4 *****)*pppppuVar10;
                    } while (pppppuVar10 != (undefined4 *****)0x0);
                  }
LAB_0c95e1de:
                  pppppppuStack_138 = pppppppuVar26;
                  fVar43 = (float)(uRam2013da38 + 1);
                  fVar42 = (float)pppppppuRam2013da30 * fRam2013da3c;
                  if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                  goto LAB_0c95e208;
                  pppppppuVar14 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar38);
                  goto LAB_0c95e1a4;
                }
                pppppppuStack_138 = pppppppuVar21;
                if (pppppppuVar21 < pppppppuRam2013da30) goto LAB_0c95cf18;
                pppppppuStack_138 =
                     (undefined4 *******)
                     ((int)pppppppuVar21 -
                     (int)pppppppuRam2013da30 * ((uint)pppppppuVar21 / (uint)pppppppuRam2013da30));
                ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuStack_138];
                if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
                fVar43 = (float)(uRam2013da38 + 1);
                fVar42 = (float)pppppppuRam2013da30 * fRam2013da3c;
                if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c95e1a4;
LAB_0c95e208:
                pppppppuVar26 = (undefined4 *******)((int)pppppppuRam2013da30 * 2);
                if (pppppppuRam2013da30 < (undefined4 *******)0x3) {
                  fVar42 = (float)FPRoundInt(fVar43 / fRam2013da3c,0x20,1,0);
                  pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                  if (pppppppuVar46 < (undefined4 *******)((int)pppppppuVar26 + 1)) {
                    pppppppuVar46 = (undefined4 *******)((int)pppppppuVar26 + 1);
                  }
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar46 + -1);
                  if (((uint)pppppppuVar21 & (uint)pppppppuVar46) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                  pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar46);
LAB_0c95e23c:
                  if (pppppppuRam2013da30 < pppppppuVar46) goto LAB_0c95e0ce;
                  if (pppppppuVar46 < pppppppuRam2013da30) goto LAB_0c95e244;
                  goto LAB_0c95e194;
                }
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013da3c,0x20,1,0);
                pppppppuVar21 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (pppppppuVar14 != (undefined4 *******)0x0) {
                  pppppppuVar26 = (undefined4 *******)((int)pppppppuVar26 + 1);
                }
                pppppppuVar46 = pppppppuVar26;
                if (pppppppuVar26 < pppppppuVar21) {
                  pppppppuVar46 = pppppppuVar21;
                }
                if (pppppppuVar46 != (undefined4 *******)0x1) {
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar46 + -1);
                  if (((uint)pppppppuVar21 & (uint)pppppppuVar46) != 0) goto LAB_0c95e372;
                  goto LAB_0c95e23c;
                }
                pppppppuVar46 = (undefined4 *******)0x2;
LAB_0c95e244:
                pppppppuVar14 = pppppppuRam2013da30;
                fVar42 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (((undefined4 *******)0x2 < pppppppuRam2013da30) &&
                   (pppppppuVar21 = (undefined4 *******)((int)pppppppuRam2013da30 + -1),
                   ((uint)pppppppuVar21 & (uint)pppppppuRam2013da30) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar26) {
                    pppppppuVar21 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar26 + -1));
                    pppppppuVar26 = (undefined4 *******)(1 << ((uint)pppppppuVar21 & 0xff));
                    if (pppppppuVar46 < pppppppuVar26) goto LAB_0c95e3b6;
                    goto LAB_0c95e3bc;
                  }
                  if (pppppppuVar26 <= pppppppuVar46) goto LAB_0c95e27a;
                  pppppppuVar46 = (undefined4 *******)0x1;
LAB_0c95e3c4:
                  pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 * 4);
                  pppppppuVar21 = pppppppuRam2013da2c;
                  bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar14;
                  if (bVar40) {
                    FUN_0c688864(pppppppuVar21,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar38 = 0;
                  pppppppuRam2013da30 = pppppppuVar46;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar46 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar21 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e7c6:
                      pppppppuVar46 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar21 & uVar38] =
                           (undefined4 ******)0x2013da34;
                      uVar32 = (uint)pppppppuVar21 & uVar38;
                      pppppppuVar21 = (undefined4 *******)*pppppppuVar46;
                      while (pppppppuVar14 = pppppppuVar21, pppppppuVar14 != (undefined4 *******)0x0
                            ) {
                        uVar6 = (uint)pppppppuVar14[1] & uVar38;
                        if (uVar6 != uVar32) {
                          if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar6] = pppppppuVar46;
                          }
                          else {
                            *pppppppuVar46 = *pppppppuVar14;
                            *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                            *pppppppuRam2013da2c[uVar6] = pppppppuVar14;
                            uVar6 = uVar32;
                            pppppppuVar14 = pppppppuVar46;
                          }
                        }
                        uVar32 = uVar6;
                        pppppppuVar46 = pppppppuVar14;
                        pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                      pppppppuVar14 = pppppppuRam2013da34;
                      iVar5 = iVar5 + 4;
                    } while ((int)pppppppuVar46 * 4 != iVar5);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar38 = (int)pppppppuVar46 - 1;
                      pppppppuVar21 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar38 & (uint)pppppppuVar46) == 0) goto LAB_0c95e7c6;
                      if (pppppppuVar46 <= pppppppuVar21) {
                        pppppppuVar21 =
                             (undefined4 *******)
                             ((int)pppppppuVar21 -
                             (int)pppppppuVar46 * ((uint)pppppppuVar21 / (uint)pppppppuVar46));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar21] = (undefined4 ******)0x2013da34;
LAB_0c95e432:
                      pppppppuVar24 = pppppppuVar14;
                      pppppppuVar26 = pppppppuVar21;
                      pppppppuVar14 = (undefined4 *******)*pppppppuVar24;
                      if (pppppppuVar14 != (undefined4 *******)0x0) {
                        while( true ) {
                          pppppppuVar21 = (undefined4 *******)pppppppuVar14[1];
                          if (pppppppuVar46 <= pppppppuVar21) {
                            pppppppuVar21 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar21 -
                                 (int)pppppppuVar46 * ((uint)pppppppuVar21 / (uint)pppppppuVar46));
                          }
                          if (pppppppuVar21 == pppppppuVar26) goto LAB_0c95e432;
                          if (pppppppuRam2013da2c[(int)pppppppuVar21] == (undefined4 ******)0x0)
                          break;
                          *pppppppuVar24 = *pppppppuVar14;
                          *pppppppuVar14 =
                               (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar21];
                          *pppppppuRam2013da2c[(int)pppppppuVar21] = pppppppuVar14;
                          pppppppuVar14 = (undefined4 *******)*pppppppuVar24;
                          if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95e194;
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar21] = pppppppuVar24;
                        goto LAB_0c95e432;
                      }
                    }
                  }
                  goto LAB_0c95e194;
                }
                pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar46 < pppppppuVar26) {
LAB_0c95e3b6:
                  pppppppuVar46 = pppppppuVar26;
                  if (pppppppuVar14 <= pppppppuVar26) goto LAB_0c95e194;
LAB_0c95e3bc:
                  cVar41 = SBORROW4((int)pppppppuVar46,0x40000000);
                  cVar39 = (int)(pppppppuVar46 + -0x10000000) < 0;
                  if (pppppppuVar46 < (undefined4 *******)0x40000000) goto LAB_0c95e3c4;
                  goto LAB_0c95e8d0;
                }
LAB_0c95e27a:
                pppppppuVar26 = pppppppuRam2013da2c;
                if (pppppppuVar46 != (undefined4 *******)0x0) goto LAB_0c95e3bc;
                if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                  pppppppuVar26 = (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar46;
                }
                else {
                  pppppppuRam2013da2c = pppppppuVar46;
                  FUN_0c688864(pppppppuVar26,(int)pppppppuRam2013da30 << 2);
                  pppppppuVar26 = pppppppuRam2013da2c;
                }
                uVar38 = 0xffffffff;
                pppppppuVar21 = (undefined4 *******)pppppppuVar13[1];
                pppppppuVar24 = (undefined4 *******)0x0;
                pppppppuRam2013da30 = pppppppuVar46;
LAB_0c95e2ae:
                pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & uVar38);
                ppppppuVar23 = pppppppuVar26[(int)pppppppuVar21];
                pppppppuVar14 = (undefined4 *******)0x0;
                if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
                *pppppppuVar13 = pppppppuRam2013da34;
                pppppppuRam2013da34 = pppppppuVar13;
                pppppppuRam2013da2c[(int)pppppppuVar21] = (undefined4 ******)0x2013da34;
                if (*pppppppuVar13 != (undefined4 ******)0x0) {
                  pppppppuVar21 = (undefined4 *******)(*pppppppuVar13)[1];
                  if (pppppppuVar14 == (undefined4 *******)0x0) {
                    pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & uVar38);
                  }
                  else if (pppppppuVar24 <= pppppppuVar21) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar21 -
                         (int)pppppppuVar24 * ((uint)pppppppuVar21 / (uint)pppppppuVar24));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar21] = pppppppuVar13;
                }
              }
              uRam2013da38 = uRam2013da38 + 1;
              pppppppuVar26 = pppppppuStack_138;
LAB_0c95cf66:
              pppppppuStack_138 = pppppppuVar26;
              if (pppppppuVar31 == (undefined4 *******)0x0) goto LAB_0c95cfb2;
              pppppppuVar44 = pppppppuVar44 + 7;
              pppppppuVar13 = pppppppuVar31;
            } while ((undefined4 ********)pppppppuVar44 != &pppppppuStack_74);
            bVar1 = *(byte *)(pppppppuVar31 + 5);
            pppppppuVar44 = (undefined4 *******)*pppppppuVar31;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(pppppppuVar31[7],(uint)pppppppuVar31[5] & 0xfffffffe);
                FUN_0c688864(pppppppuVar31,0x24);
              }
              else {
                FUN_0c688864(pppppppuVar31,0x24);
              }
              if (pppppppuVar44 == (undefined4 *******)0x0) break;
              bVar1 = *(byte *)(pppppppuVar44 + 5);
              pppppppuVar31 = pppppppuVar44;
              pppppppuVar44 = (undefined4 *******)*pppppppuVar44;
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
            pppppppuVar44 = pppppppuRam2013da1c;
            pppppppuVar13 = (undefined4 *******)0x0;
            uStack_e4 = 0xc0;
            puStack_e0 = &UNK_0ca1b489;
            puStack_dc = &UNK_0ca1b365;
            auStack_d8[0] = 0;
            uStack_cc = 2;
            if (pppppppuRam2013da1c == (undefined4 *******)0x0) {
LAB_0c95d2bc:
              pppppppuVar44 = (undefined4 *******)auStack_c8;
              pppppppuVar31 = (undefined4 *******)0xc0;
              pppppppuStack_134 = pppppppuVar44;
              pppppppuVar14 = pppppppuRam2013da1c;
joined_r0x0c95d2ce:
              pppppppuVar13 = pppppppuVar14;
              pppppppuRam2013da1c = pppppppuVar14;
              if (pppppppuVar14 != (undefined4 *******)0x0) {
                uVar38 = (int)pppppppuVar14 - 1;
                if (((uint)pppppppuVar14 & uVar38) == 0) {
                  pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar31 & uVar38);
                }
                else {
                  pppppppuVar21 = pppppppuVar31;
                  if (pppppppuVar14 <= pppppppuVar31) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar31 -
                         (int)pppppppuVar14 * ((uint)pppppppuVar31 / (uint)pppppppuVar14));
                  }
                }
                pppppppuVar13 = (undefined4 *******)((int)pppppppuVar21 << 2);
                if ((pppppppuRam2013da18[(int)pppppppuVar21] != (undefined4 ******)0x0) &&
                   (pppppuVar10 = *pppppppuRam2013da18[(int)pppppppuVar21],
                   pppppuVar10 != (undefined4 *****)0x0)) {
                  if (((uint)pppppppuVar14 & uVar38) == 0) {
                    do {
                      if (pppppppuVar31 == (undefined4 *******)pppppuVar10[1]) {
                        if (pppppppuVar31 == (undefined4 *******)pppppuVar10[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else if (pppppppuVar21 != (undefined4 *******)((uint)pppppuVar10[1] & uVar38))
                      break;
                      pppppuVar10 = (undefined4 *****)*pppppuVar10;
                    } while (pppppuVar10 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar46 = (undefined4 *******)pppppuVar10[1];
                      if (pppppppuVar31 == pppppppuVar46) {
                        if (pppppppuVar31 == (undefined4 *******)pppppuVar10[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else {
                        if (pppppppuVar14 <= pppppppuVar46) {
                          pppppppuVar46 =
                               (undefined4 *******)
                               ((int)pppppppuVar46 -
                               (int)pppppppuVar14 * ((uint)pppppppuVar46 / (uint)pppppppuVar14));
                        }
                        if (pppppppuVar21 != pppppppuVar46) break;
                      }
                      pppppuVar10 = (undefined4 *****)*pppppuVar10;
                    } while (pppppuVar10 != (undefined4 *****)0x0);
                  }
                }
              }
              pppppppuVar46 = (undefined4 *******)FUN_0c689664(0x24);
              pppppppuVar21 = pppppppuVar46 + 2;
              if (pppppppuVar21 != (undefined4 *******)0x0) {
                ppppppuVar23 = pppppppuVar44[-6];
                pppppppuVar46[2] = pppppppuVar44[-7];
                ppppppuVar7 = pppppppuVar44[-5];
                pppppppuVar46[3] = ppppppuVar23;
                pppppppuVar46[4] = ppppppuVar7;
                if ((int)((uint)*(byte *)(pppppppuVar44 + -4) << 0x1f) < 0) {
                  pppppppuVar26 = (undefined4 *******)pppppppuVar44[-3];
                  pppppppuStack_138 = (undefined4 *******)pppppppuVar44[-2];
                  if (pppppppuVar26 < (undefined4 *******)0xb) {
                    *(char *)(pppppppuVar46 + 5) = (char)((int)pppppppuVar26 << 1);
                    ppppppuVar23 = (undefined4 ******)((int)pppppppuVar46 + 0x15);
                    pppppppuStack_13c = pppppppuVar21;
                  }
                  else {
                    cVar41 = SCARRY4((int)pppppppuVar26,0x11);
                    cVar39 = (int)pppppppuVar26 + 0x11 < 0;
                    pppppppuStack_144 = pppppppuVar21;
                    if ((undefined4 *******)0xffffffef < pppppppuVar26) goto LAB_0c95e8d0;
                    pppppppuStack_13c = (undefined4 *******)((uint)(pppppppuVar26 + 4) & 0xfffffff0)
                    ;
                    pppppppuStack_140 = pppppppuVar26;
                    ppppppuVar23 = (undefined4 ******)FUN_0c689664(pppppppuStack_13c);
                    pppppppuStack_144[4] = pppppppuStack_140;
                    pppppppuStack_144[5] = ppppppuVar23;
                    pppppppuStack_144[3] = (undefined4 ******)((uint)pppppppuStack_13c | 1);
                    pppppppuVar26 = pppppppuStack_140;
                    pppppppuStack_13c = pppppppuStack_144;
                  }
                  func_0x0ca00680(ppppppuVar23,pppppppuStack_138,(int)pppppppuVar26 + 1);
                  pppppppuVar21 = pppppppuStack_13c;
                }
                else {
                  ppppppuVar23 = pppppppuVar44[-3];
                  ppppppuVar7 = pppppppuVar44[-2];
                  pppppppuVar46[5] = pppppppuVar44[-4];
                  pppppppuVar46[6] = ppppppuVar23;
                  pppppppuVar46[7] = ppppppuVar7;
                }
                *(undefined1 *)(pppppppuVar21 + 6) = *(undefined1 *)(pppppppuVar44 + -1);
              }
              fVar42 = fRam2013da28;
              fVar45 = (float)(uRam2013da24 + 1);
              fVar43 = (float)pppppppuVar14 * fRam2013da28;
              pppppppuVar46[1] = pppppppuVar31;
              *pppppppuVar46 = (undefined4 ******)0x0;
              if (fVar45 == fVar43 || fVar45 < fVar43 != (NAN(fVar45) || NAN(fVar43))) {
                pppppppuVar26 = pppppppuRam2013da18;
                if (pppppppuVar14 == (undefined4 *******)0x0) {
                  pppppppuVar13 = (undefined4 *******)0x1;
                  goto LAB_0c95d41c;
                }
LAB_0c95d3aa:
                ppppppuVar23 = *(undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar13);
                if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
                *pppppppuVar46 = (undefined4 ******)*ppppppuVar23;
                *ppppppuVar23 = pppppppuVar46;
              }
              else {
                pppppppuVar13 = (undefined4 *******)((int)pppppppuVar14 * 2);
                if (pppppppuVar14 < (undefined4 *******)0x3) {
                  pppppppuVar13 = (undefined4 *******)((int)pppppppuVar13 + 1);
                }
                else if (((int)pppppppuVar14 - 1U & (uint)pppppppuVar14) != 0) {
                  pppppppuVar13 = (undefined4 *******)((int)pppppppuVar13 + 1);
                }
LAB_0c95d41c:
                fVar42 = (float)FPRoundInt(fVar45 / fVar42,0x20,1,0);
                pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (pppppppuVar26 < pppppppuVar13) {
                  pppppppuVar26 = pppppppuVar13;
                }
                if (pppppppuVar26 == (undefined4 *******)0x1) {
                  if ((undefined4 *******)0x1 < pppppppuRam2013da1c) {
                    pppppppuVar26 = (undefined4 *******)0x2;
                    goto LAB_0c95d832;
                  }
                  pppppppuVar13 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                    pppppppuVar26 = (undefined4 *******)0x2;
                    pppppppuVar21 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar13;
                    goto LAB_0c95d46a;
                  }
                  pppppppuRam2013da18 = pppppppuVar13;
                  *pppppppuVar13 = (undefined4 ******)0x0;
                  pppppppuVar26 = (undefined4 *******)0x2;
                  pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d488:
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                    pppppppuVar13 = pppppppuRam2013da20;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppuVar26 * 4 != iVar5);
                  if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                    uVar38 = (int)pppppppuVar26 - 1;
                    pppppppuVar21 = (undefined4 *******)pppppppuRam2013da20[1];
                    if ((uVar38 & (uint)pppppppuVar26) != 0) {
                      if (pppppppuVar26 <= pppppppuVar21) {
                        pppppppuVar21 =
                             (undefined4 *******)
                             ((int)pppppppuVar21 -
                             (int)pppppppuVar26 * ((uint)pppppppuVar21 / (uint)pppppppuVar26));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar21] = (undefined4 ******)0x2013da20;
                      pppppppuVar14 = (undefined4 *******)*pppppppuVar13;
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
                          if (pppppppuVar25 != pppppppuVar21) {
                            if (pppppppuRam2013da18[(int)pppppppuVar25] != (undefined4 ******)0x0)
                            goto code_r0x0c95d4d8;
                            pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar13;
                          }
                          pppppppuVar14 = (undefined4 *******)*pppppppuVar24;
                          pppppppuVar13 = pppppppuVar24;
                          pppppppuVar21 = pppppppuVar25;
                          if ((undefined4 *******)*pppppppuVar24 == (undefined4 *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d518;
                    }
LAB_0c95dd3a:
                    pppppppuVar13 = pppppppuRam2013da20;
                    pppppppuRam2013da18[(uint)pppppppuVar21 & uVar38] =
                         (undefined4 ******)0x2013da20;
                    uVar32 = (uint)pppppppuVar21 & uVar38;
                    pppppppuVar21 = (undefined4 *******)*pppppppuVar13;
                    while (pppppppuVar14 = pppppppuVar21, pppppppuVar14 != (undefined4 *******)0x0)
                    {
                      uVar6 = (uint)pppppppuVar14[1] & uVar38;
                      if (uVar6 != uVar32) {
                        if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                          pppppppuRam2013da18[uVar6] = pppppppuVar13;
                        }
                        else {
                          *pppppppuVar13 = *pppppppuVar14;
                          *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                          *pppppppuRam2013da18[uVar6] = pppppppuVar14;
                          pppppppuVar14 = pppppppuVar13;
                          uVar6 = uVar32;
                        }
                      }
                      uVar32 = uVar6;
                      pppppppuVar13 = pppppppuVar14;
                      pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
                    }
                  }
                }
                else {
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar26 + -1);
                  if (((uint)pppppppuVar21 & (uint)pppppppuVar26) != 0) {
                    pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar26);
                  }
                  if (pppppppuRam2013da1c < pppppppuVar26) {
                    cVar41 = SBORROW4((int)pppppppuVar26,0x40000000);
                    cVar39 = (int)(pppppppuVar26 + -0x10000000) < 0;
                    pppppppuVar14 = pppppppuRam2013da1c;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar26) goto LAB_0c95e8d0;
                    pppppppuVar13 = (undefined4 *******)FUN_0c689664((int)pppppppuVar26 << 2);
                    bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                    pppppppuVar21 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar13;
                    if (bVar40) {
LAB_0c95d46a:
                      FUN_0c688864(pppppppuVar21,(int)pppppppuRam2013da1c << 2);
                    }
                    pppppppuRam2013da1c = pppppppuVar26;
                    *pppppppuRam2013da18 = (undefined4 ******)0x0;
                    if (pppppppuVar26 != (undefined4 *******)0x1) goto LAB_0c95d488;
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar38 = 0;
                      pppppppuVar21 = (undefined4 *******)pppppppuRam2013da20[1];
                      goto LAB_0c95dd3a;
                    }
                  }
                  else {
LAB_0c95d832:
                    pppppppuVar21 = pppppppuVar26;
                    pppppppuVar14 = pppppppuRam2013da1c;
                    if (pppppppuVar21 < pppppppuRam2013da1c) {
                      fVar42 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                      pppppppuVar13 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                      if ((pppppppuRam2013da1c < (undefined4 *******)0x3) ||
                         (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) != 0)) {
                        pppppppuVar13 = (undefined4 *******)FUN_0c14b6ec();
                        if (pppppppuVar21 < pppppppuVar13) {
LAB_0c95d960:
                          pppppppuVar21 = pppppppuVar13;
                          if (pppppppuVar14 <= pppppppuVar13) goto LAB_0c95d518;
                        }
                        else {
LAB_0c95de86:
                          pppppppuVar13 = pppppppuRam2013da18;
                          if (pppppppuVar21 == (undefined4 *******)0x0) {
                            if (pppppppuRam2013da18 == (undefined4 *******)0x0) {
                              pppppppuVar26 = (undefined4 *******)0x0;
                              pppppppuRam2013da18 = pppppppuVar21;
                            }
                            else {
                              pppppppuRam2013da18 = pppppppuVar21;
                              FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da1c << 2);
                              pppppppuVar26 = pppppppuRam2013da18;
                            }
                            pppppppuVar14 = (undefined4 *******)0x0;
                            pppppppuVar13 = (undefined4 *******)((int)pppppppuVar31 << 2);
                            pppppppuRam2013da1c = pppppppuVar21;
                            goto LAB_0c95d3aa;
                          }
                        }
LAB_0c95d878:
                        cVar41 = SBORROW4((int)pppppppuVar21,0x40000000);
                        cVar39 = (int)(pppppppuVar21 + -0x10000000) < 0;
                        if ((undefined4 *******)0x3fffffff < pppppppuVar21) goto LAB_0c95e8d0;
                      }
                      else {
                        if ((undefined4 *******)0x1 < pppppppuVar13) {
                          pppppppuVar13 =
                               (undefined4 *******)
                               (1 << (0x20U - LZCOUNT((int)pppppppuVar13 + -1) & 0xff));
                          if (pppppppuVar21 < pppppppuVar13) goto LAB_0c95d960;
                          goto LAB_0c95d878;
                        }
                        if (pppppppuVar13 <= pppppppuVar21) goto LAB_0c95de86;
                        pppppppuVar21 = (undefined4 *******)0x1;
                      }
                      pppppppuStack_138 = pppppppuVar21;
                      pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar21 * 4);
                      pppppppuVar13 = pppppppuRam2013da18;
                      bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                      pppppppuRam2013da18 = pppppppuVar14;
                      if (bVar40) {
                        FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da1c << 2);
                      }
                      uVar38 = 0;
                      pppppppuRam2013da1c = pppppppuStack_138;
                      *pppppppuRam2013da18 = (undefined4 ******)0x0;
                      if (pppppppuStack_138 == (undefined4 *******)0x1) {
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          pppppppuVar13 = (undefined4 *******)pppppppuRam2013da20[1];
                          goto LAB_0c95e6ce;
                        }
                      }
                      else {
                        iVar5 = 4;
                        do {
                          *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                          pppppppuVar14 = pppppppuRam2013da20;
                          iVar5 = iVar5 + 4;
                        } while ((int)pppppppuVar21 * 4 - iVar5 != 0);
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          uVar38 = (int)pppppppuStack_138 - 1;
                          pppppppuVar13 = (undefined4 *******)pppppppuRam2013da20[1];
                          if ((uVar38 & (uint)pppppppuStack_138) != 0) {
                            if (pppppppuStack_138 <= pppppppuVar13) {
                              pppppppuVar13 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar13 -
                                   (int)pppppppuStack_138 *
                                   ((uint)pppppppuVar13 / (uint)pppppppuStack_138));
                            }
                            pppppppuRam2013da18[(int)pppppppuVar13] = (undefined4 ******)0x2013da20;
                            pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
joined_r0x0c95d8fc:
                            if (pppppppuVar21 != (undefined4 *******)0x0) {
                              do {
                                pppppppuVar26 = pppppppuVar21;
                                pppppppuVar24 = (undefined4 *******)pppppppuVar26[1];
                                if (pppppppuStack_138 <= pppppppuVar24) {
                                  pppppppuVar24 =
                                       (undefined4 *******)
                                       ((int)pppppppuVar24 -
                                       (int)pppppppuStack_138 *
                                       ((uint)pppppppuVar24 / (uint)pppppppuStack_138));
                                }
                                if (pppppppuVar24 != pppppppuVar13) {
                                  if (pppppppuRam2013da18[(int)pppppppuVar24] !=
                                      (undefined4 ******)0x0) goto code_r0x0c95d914;
                                  pppppppuRam2013da18[(int)pppppppuVar24] = pppppppuVar14;
                                }
                                pppppppuVar21 = (undefined4 *******)*pppppppuVar26;
                                pppppppuVar14 = pppppppuVar26;
                                pppppppuVar13 = pppppppuVar24;
                                if ((undefined4 *******)*pppppppuVar26 == (undefined4 *******)0x0)
                                break;
                              } while( true );
                            }
                            goto LAB_0c95d518;
                          }
LAB_0c95e6ce:
                          pppppppuVar21 = pppppppuRam2013da20;
                          pppppppuRam2013da18[(uint)pppppppuVar13 & uVar38] =
                               (undefined4 ******)0x2013da20;
                          uVar32 = (uint)pppppppuVar13 & uVar38;
                          pppppppuVar13 = (undefined4 *******)*pppppppuVar21;
                          while (pppppppuVar14 = pppppppuVar13,
                                pppppppuVar14 != (undefined4 *******)0x0) {
                            uVar6 = (uint)pppppppuVar14[1] & uVar38;
                            if (uVar6 != uVar32) {
                              if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                                pppppppuRam2013da18[uVar6] = pppppppuVar21;
                              }
                              else {
                                *pppppppuVar21 = *pppppppuVar14;
                                *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                                *pppppppuRam2013da18[uVar6] = pppppppuVar14;
                                pppppppuVar14 = pppppppuVar21;
                                uVar6 = uVar32;
                              }
                            }
                            uVar32 = uVar6;
                            pppppppuVar21 = pppppppuVar14;
                            pppppppuVar13 = (undefined4 *******)*pppppppuVar14;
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
                  pppppppuVar31 =
                       (undefined4 *******)((uint)pppppppuVar31 & (int)pppppppuRam2013da1c - 1U);
LAB_0c95d6cc:
                  pppppppuVar13 = (undefined4 *******)((int)pppppppuVar31 << 2);
                  goto LAB_0c95d3aa;
                }
                if (pppppppuVar31 < pppppppuRam2013da1c) goto LAB_0c95d6cc;
                iVar5 = (int)pppppppuVar31 -
                        (int)pppppppuRam2013da1c * ((uint)pppppppuVar31 / (uint)pppppppuRam2013da1c)
                ;
                pppppppuVar13 = (undefined4 *******)(iVar5 * 4);
                ppppppuVar23 = pppppppuRam2013da18[iVar5];
                if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
                pppppppuVar31 = pppppppuVar46;
                *pppppppuVar46 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar31;
                *(undefined4 *)((int)pppppppuVar26 + (int)pppppppuVar13) = 0x2013da20;
                if (*pppppppuVar46 != (undefined4 ******)0x0) {
                  pppppppuVar13 = (undefined4 *******)(*pppppppuVar46)[1];
                  if (((uint)pppppppuVar14 & (int)pppppppuVar14 - 1U) == 0) {
                    pppppppuVar13 =
                         (undefined4 *******)((uint)pppppppuVar13 & (int)pppppppuVar14 - 1U);
                  }
                  else if (pppppppuVar14 <= pppppppuVar13) {
                    pppppppuVar13 =
                         (undefined4 *******)
                         ((int)pppppppuVar13 -
                         (int)pppppppuVar14 * ((uint)pppppppuVar13 / (uint)pppppppuVar14));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar13] = pppppppuVar46;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
              if (pppppppuVar44 != pppppppuStack_134) goto LAB_0c95d324;
              goto LAB_0c95d10c;
            }
            do {
              pppppppuRam2013da18[(int)pppppppuVar13] = (undefined4 ******)0x0;
              pppppppuVar14 = pppppppuRam2013da20;
              pppppppuVar13 = (undefined4 *******)((int)pppppppuVar13 + 1);
            } while (pppppppuVar44 != pppppppuVar13);
            pppppppuRam2013da20 = (undefined4 *******)0x0;
            uRam2013da24 = 0;
            if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0c95d2bc;
            pppppppuVar14[2] = (undefined4 ******)0xc0;
            pppppppuVar14[3] = (undefined4 ******)&UNK_0ca1b489;
            pppppppuVar14[4] = (undefined4 ******)&UNK_0ca1b365;
            FUN_0c15daf8(pppppppuVar14 + 5,auStack_d8);
            *(undefined1 *)(pppppppuVar14 + 8) = uStack_cc;
            pppppppuVar44 = (undefined4 *******)pppppppuVar14[2];
            ppppppuVar23 = *pppppppuVar14;
            pppppppuVar14[1] = pppppppuVar44;
            if (pppppppuRam2013da1c != (undefined4 *******)0x0) {
              uVar32 = (int)pppppppuRam2013da1c - 1;
              uVar38 = (uint)pppppppuRam2013da1c & uVar32;
              if (uVar38 == 0) {
                pppppppuVar13 = (undefined4 *******)((uint)pppppppuVar44 & uVar32);
              }
              else {
                pppppppuVar13 = pppppppuVar44;
                if (pppppppuRam2013da1c <= pppppppuVar44) {
                  pppppppuVar13 =
                       (undefined4 *******)
                       ((int)pppppppuVar44 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar44 / (uint)pppppppuRam2013da1c))
                  ;
                }
              }
              if ((pppppppuRam2013da18[(int)pppppppuVar13] == (undefined4 ******)0x0) ||
                 (pppppuVar10 = *pppppppuRam2013da18[(int)pppppppuVar13],
                 pppppuVar10 == (undefined4 *****)0x0)) {
                fVar43 = (float)(uRam2013da24 + 1);
                fVar42 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c95dae0;
LAB_0c95da8c:
                pppppppuVar21 = pppppppuRam2013da1c;
                pppppppuVar13 = pppppppuRam2013da18;
                if (uVar38 == 0) goto LAB_0c95db8a;
                if (pppppppuRam2013da1c <= pppppppuVar44) {
                  pppppppuVar44 =
                       (undefined4 *******)
                       ((int)pppppppuVar44 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar44 / (uint)pppppppuRam2013da1c))
                  ;
                }
                ppppppuVar7 = pppppppuRam2013da18[(int)pppppppuVar44];
                if (ppppppuVar7 == (undefined4 ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
                *pppppppuVar14 = (undefined4 ******)*ppppppuVar7;
                *ppppppuVar7 = pppppppuVar14;
              }
              else {
                if (uVar38 == 0) {
                  do {
                    while (pppppppuVar44 != (undefined4 *******)pppppuVar10[1]) {
                      if ((pppppppuVar13 != (undefined4 *******)(uVar32 & (uint)pppppuVar10[1])) ||
                         (pppppuVar10 = (undefined4 *****)*pppppuVar10,
                         pppppuVar10 == (undefined4 *****)0x0)) goto LAB_0c95dc04;
                    }
                    if ((undefined4 ******)pppppuVar10[2] == pppppppuVar14[2]) goto LAB_0c95d0ce;
                    pppppuVar10 = (undefined4 *****)*pppppuVar10;
                  } while (pppppuVar10 != (undefined4 *****)0x0);
                }
                else {
                  do {
                    pppppppuVar31 = (undefined4 *******)pppppuVar10[1];
                    if (pppppppuVar44 == pppppppuVar31) {
                      if (pppppppuVar14[2] == (undefined4 ******)pppppuVar10[2]) goto LAB_0c95d0ce;
                    }
                    else {
                      if (pppppppuRam2013da1c <= pppppppuVar31) {
                        pppppppuVar31 =
                             (undefined4 *******)
                             ((int)pppppppuVar31 -
                             (int)pppppppuRam2013da1c *
                             ((uint)pppppppuVar31 / (uint)pppppppuRam2013da1c));
                      }
                      if (pppppppuVar13 != pppppppuVar31) break;
                    }
                    pppppuVar10 = (undefined4 *****)*pppppuVar10;
                  } while (pppppuVar10 != (undefined4 *****)0x0);
                }
LAB_0c95dc04:
                fVar43 = (float)(uRam2013da24 + 1);
                fVar42 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
                  uVar38 = (uint)pppppppuRam2013da1c & uVar32;
                  goto LAB_0c95da8c;
                }
LAB_0c95dae0:
                pppppppuVar44 = (undefined4 *******)((int)pppppppuRam2013da1c * 2);
                if (pppppppuRam2013da1c < (undefined4 *******)0x3) {
                  fVar42 = (float)FPRoundInt(fVar43 / fRam2013da28,0x20,1,0);
                  pppppppuVar31 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                  if (pppppppuVar31 < (undefined4 *******)((int)pppppppuVar44 + 1)) {
                    pppppppuVar31 = (undefined4 *******)((int)pppppppuVar44 + 1);
                  }
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar31 + -1);
                  if (((uint)pppppppuVar21 & (uint)pppppppuVar31) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                  pppppppuVar31 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar31);
LAB_0c95db20:
                  if (pppppppuRam2013da1c < pppppppuVar31) goto LAB_0c95d9bc;
                  if (pppppppuVar31 < pppppppuRam2013da1c) goto LAB_0c95db28;
                  goto LAB_0c95da7e;
                }
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013da28,0x20,1,0);
                pppppppuVar21 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if (uVar38 != 0) {
                  pppppppuVar44 = (undefined4 *******)((int)pppppppuVar44 + 1);
                }
                pppppppuVar31 = pppppppuVar44;
                if (pppppppuVar44 < pppppppuVar21) {
                  pppppppuVar31 = pppppppuVar21;
                }
                if (pppppppuVar31 != (undefined4 *******)0x1) {
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar31 + -1);
                  if (((uint)pppppppuVar21 & (uint)pppppppuVar31) != 0) goto LAB_0c95db14;
                  goto LAB_0c95db20;
                }
                pppppppuVar31 = (undefined4 *******)0x2;
LAB_0c95db28:
                pppppppuVar13 = pppppppuRam2013da1c;
                fVar42 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                pppppppuVar44 = pppppppuVar31;
                if (((undefined4 *******)0x2 < pppppppuRam2013da1c) &&
                   (pppppppuVar21 = (undefined4 *******)((int)pppppppuRam2013da1c + -1),
                   ((uint)pppppppuVar21 & (uint)pppppppuRam2013da1c) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar46) {
                    pppppppuVar21 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar46 + -1));
                    pppppppuVar46 = (undefined4 *******)(1 << ((uint)pppppppuVar21 & 0xff));
                    if (pppppppuVar31 < pppppppuVar46) goto LAB_0c95dfb6;
                    goto LAB_0c95dfbc;
                  }
                  if (pppppppuVar46 <= pppppppuVar31) goto LAB_0c95db58;
                  pppppppuVar44 = (undefined4 *******)0x1;
LAB_0c95dfc4:
                  pppppppuVar31 = (undefined4 *******)FUN_0c689664((int)pppppppuVar44 * 4);
                  pppppppuVar13 = pppppppuRam2013da18;
                  bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                  pppppppuRam2013da18 = pppppppuVar31;
                  if (bVar40) {
                    FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da1c << 2);
                  }
                  uVar38 = 0;
                  pppppppuRam2013da1c = pppppppuVar44;
                  *pppppppuRam2013da18 = (undefined4 ******)0x0;
                  if (pppppppuVar44 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      pppppppuVar13 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e82a:
                      pppppppuVar44 = pppppppuRam2013da20;
                      pppppppuRam2013da18[(uint)pppppppuVar13 & uVar38] =
                           (undefined4 ******)0x2013da20;
                      uVar32 = (uint)pppppppuVar13 & uVar38;
                      pppppppuVar13 = (undefined4 *******)*pppppppuVar44;
                      while (pppppppuVar31 = pppppppuVar13, pppppppuVar31 != (undefined4 *******)0x0
                            ) {
                        uVar6 = (uint)pppppppuVar31[1] & uVar38;
                        if (uVar6 != uVar32) {
                          if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[uVar6] = pppppppuVar44;
                          }
                          else {
                            *pppppppuVar44 = *pppppppuVar31;
                            *pppppppuVar31 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                            *pppppppuRam2013da18[uVar6] = pppppppuVar31;
                            pppppppuVar31 = pppppppuVar44;
                            uVar6 = uVar32;
                          }
                        }
                        uVar32 = uVar6;
                        pppppppuVar44 = pppppppuVar31;
                        pppppppuVar13 = (undefined4 *******)*pppppppuVar31;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                      pppppppuVar31 = pppppppuRam2013da20;
                      iVar5 = iVar5 + 4;
                    } while ((int)pppppppuVar44 * 4 != iVar5);
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar38 = (int)pppppppuVar44 - 1;
                      pppppppuVar13 = (undefined4 *******)pppppppuRam2013da20[1];
                      if ((uVar38 & (uint)pppppppuVar44) == 0) goto LAB_0c95e82a;
                      if (pppppppuVar44 <= pppppppuVar13) {
                        pppppppuVar13 =
                             (undefined4 *******)
                             ((int)pppppppuVar13 -
                             (int)pppppppuVar44 * ((uint)pppppppuVar13 / (uint)pppppppuVar44));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar13] = (undefined4 ******)0x2013da20;
                      pppppppuVar21 = (undefined4 *******)*pppppppuVar31;
                      while (pppppppuVar46 = pppppppuVar21, pppppppuVar46 != (undefined4 *******)0x0
                            ) {
                        pppppppuVar26 = (undefined4 *******)pppppppuVar46[1];
                        if (pppppppuVar44 <= pppppppuVar26) {
                          pppppppuVar26 =
                               (undefined4 *******)
                               ((int)pppppppuVar26 -
                               (int)pppppppuVar44 * ((uint)pppppppuVar26 / (uint)pppppppuVar44));
                        }
                        if (pppppppuVar26 != pppppppuVar13) {
                          if (pppppppuRam2013da18[(int)pppppppuVar26] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar31;
                          }
                          else {
                            *pppppppuVar31 = *pppppppuVar46;
                            *pppppppuVar46 =
                                 (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
                            *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar46;
                            pppppppuVar46 = pppppppuVar31;
                            pppppppuVar26 = pppppppuVar13;
                          }
                        }
                        pppppppuVar13 = pppppppuVar26;
                        pppppppuVar31 = pppppppuVar46;
                        pppppppuVar21 = (undefined4 *******)*pppppppuVar46;
                      }
                    }
                  }
LAB_0c95da7e:
                  uVar32 = (int)pppppppuRam2013da1c - 1;
                  pppppppuVar44 = (undefined4 *******)pppppppuVar14[1];
                  uVar38 = (uint)pppppppuRam2013da1c & uVar32;
                  goto LAB_0c95da8c;
                }
                pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar31 < pppppppuVar46) {
LAB_0c95dfb6:
                  pppppppuVar44 = pppppppuVar46;
                  if (pppppppuVar13 <= pppppppuVar46) goto LAB_0c95da7e;
LAB_0c95dfbc:
                  cVar41 = SBORROW4((int)pppppppuVar44,0x40000000);
                  cVar39 = (int)(pppppppuVar44 + -0x10000000) < 0;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar44) goto LAB_0c95e8d0;
                  goto LAB_0c95dfc4;
                }
LAB_0c95db58:
                pppppppuVar13 = pppppppuRam2013da18;
                if (pppppppuVar31 != (undefined4 *******)0x0) goto LAB_0c95dfbc;
                bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                pppppppuRam2013da18 = pppppppuVar31;
                if (bVar40) {
                  FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da1c << 2);
                  pppppppuVar13 = pppppppuRam2013da18;
                }
                pppppppuVar21 = (undefined4 *******)0x0;
                uVar32 = 0xffffffff;
                pppppppuVar44 = (undefined4 *******)pppppppuVar14[1];
                pppppppuRam2013da1c = pppppppuVar31;
LAB_0c95db8a:
                pppppppuVar44 = (undefined4 *******)((uint)pppppppuVar44 & uVar32);
                ppppppuVar7 = pppppppuVar13[(int)pppppppuVar44];
                uVar38 = 0;
                if (ppppppuVar7 != (undefined4 ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
                *pppppppuVar14 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar14;
                pppppppuRam2013da18[(int)pppppppuVar44] = (undefined4 ******)0x2013da20;
                if (*pppppppuVar14 != (undefined4 ******)0x0) {
                  pppppppuVar44 = (undefined4 *******)(*pppppppuVar14)[1];
                  if (uVar38 == 0) {
                    pppppppuVar44 = (undefined4 *******)((uint)pppppppuVar44 & uVar32);
                  }
                  else if (pppppppuVar21 <= pppppppuVar44) {
                    pppppppuVar44 =
                         (undefined4 *******)
                         ((int)pppppppuVar44 -
                         (int)pppppppuVar21 * ((uint)pppppppuVar44 / (uint)pppppppuVar21));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar44] = pppppppuVar14;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
              if (ppppppuVar23 != (undefined4 ******)0x0) {
                bVar1 = *(byte *)(ppppppuVar23 + 5);
                ppppppuVar7 = (undefined4 ******)*ppppppuVar23;
                while( true ) {
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(ppppppuVar23[7],(uint)ppppppuVar23[5] & 0xfffffffe);
                    FUN_0c688864(ppppppuVar23,0x24);
                  }
                  else {
                    FUN_0c688864(ppppppuVar23,0x24);
                  }
                  if (ppppppuVar7 == (undefined4 ******)0x0) break;
                  bVar1 = *(byte *)(ppppppuVar7 + 5);
                  ppppppuVar23 = ppppppuVar7;
                  ppppppuVar7 = (undefined4 ******)*ppppppuVar7;
                }
              }
LAB_0c95d10c:
              if ((int)(auStack_d8[0] << 0x1f) < 0) {
                FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
              }
              ppppppuVar23 = ppppppuRam2013da14;
              pppppppuVar44 = pppppppuRam2013da10;
              pppppppuVar21 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              pppppppuVar14 = (undefined4 *******)0x2013da0c;
              if ((int)pppppppuVar21 << 0x1f < 0) {
                if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
                  auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
                  ppppppuVar7 = (undefined4 ******)(auStack_c8 + 1);
                }
                else {
                  cVar41 = SCARRY4((int)pppppppuRam2013da10,0x11);
                  cVar39 = (int)pppppppuRam2013da10 + 0x11 < 0;
                  pppppppuVar31 = pppppppuRam2013da10;
                  if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                  pppppppuVar13 = pppppppuRam2013da10 + 4;
                  ppppppuVar7 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar13 & 0xfffffff0);
                  auStack_c8 = (undefined1  [4])((uint)pppppppuVar13 & 0xfffffff0 | 1);
                  pppppppuStack_c4 = pppppppuVar44;
                  ppppppuStack_c0 = ppppppuVar7;
                }
                func_0x0ca00680(ppppppuVar7,ppppppuVar23,(int)pppppppuVar44 + 1);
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
              ppppppuVar23 = ppppppuRam2013da14;
              pppppppuVar44 = pppppppuRam2013da10;
              pppppppuVar21 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              if (-1 < (int)pppppppuVar21 << 0x1f) {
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
                cVar41 = SCARRY4((int)pppppppuRam2013da10,0x11);
                cVar39 = (int)pppppppuRam2013da10 + 0x11 < 0;
                pppppppuVar31 = pppppppuRam2013da10;
                if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                pppppppuVar13 = pppppppuRam2013da10 + 4;
                ppppppuVar7 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar13 & 0xfffffff0);
                auStack_c8 = (undefined1  [4])((uint)pppppppuVar13 & 0xfffffff0 | 1);
                pppppppuStack_c4 = pppppppuVar44;
                ppppppuStack_c0 = ppppppuVar7;
              }
              func_0x0ca00680(ppppppuVar7,ppppppuVar23,(int)pppppppuVar44 + 1);
LAB_0c95d158:
              uVar3 = FUN_0c8cb898();
              FUN_0c95c21c(pppppppuStack_134,0x2013da18,uVar3);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
                return;
              }
              return;
            }
            fVar42 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
            pppppppuVar31 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
            if (pppppppuVar31 < (undefined4 *******)0x2) {
              pppppppuVar44 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                pppppppuVar31 = (undefined4 *******)0x2;
                pppppppuVar13 = pppppppuRam2013da18;
                pppppppuRam2013da18 = pppppppuVar44;
LAB_0c95d9d6:
                FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da1c << 2);
                goto LAB_0c95d9e4;
              }
              pppppppuVar31 = (undefined4 *******)0x2;
              pppppppuRam2013da18 = pppppppuVar44;
              *pppppppuVar44 = (undefined4 ******)0x0;
              pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d9f2:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da18 + iVar5) = 0;
                pppppppuVar44 = pppppppuRam2013da20;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)pppppppuVar31 * 4);
              if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                uVar38 = (int)pppppppuVar31 - 1;
                pppppppuVar13 = (undefined4 *******)pppppppuRam2013da20[1];
                if ((uVar38 & (uint)pppppppuVar31) != 0) {
                  if (pppppppuVar31 <= pppppppuVar13) {
                    pppppppuVar13 =
                         (undefined4 *******)
                         ((int)pppppppuVar13 -
                         (int)pppppppuVar31 * ((uint)pppppppuVar13 / (uint)pppppppuVar31));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar13] = (undefined4 ******)0x2013da20;
                  pppppppuVar21 = (undefined4 *******)*pppppppuVar44;
joined_r0x0c95da2c:
                  if (pppppppuVar21 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar46 = pppppppuVar21;
                      pppppppuVar26 = (undefined4 *******)pppppppuVar46[1];
                      if (pppppppuVar31 <= pppppppuVar26) {
                        pppppppuVar26 =
                             (undefined4 *******)
                             ((int)pppppppuVar26 -
                             (int)pppppppuVar31 * ((uint)pppppppuVar26 / (uint)pppppppuVar31));
                      }
                      if (pppppppuVar26 != pppppppuVar13) {
                        if (pppppppuRam2013da18[(int)pppppppuVar26] != (undefined4 ******)0x0)
                        goto code_r0x0c95da3e;
                        pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar44;
                      }
                      pppppppuVar21 = (undefined4 *******)*pppppppuVar46;
                      pppppppuVar44 = pppppppuVar46;
                      pppppppuVar13 = pppppppuVar26;
                      if ((undefined4 *******)*pppppppuVar46 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95da7e;
                }
LAB_0c95def8:
                pppppppuVar44 = pppppppuRam2013da20;
                pppppppuRam2013da18[(uint)pppppppuVar13 & uVar38] = (undefined4 ******)0x2013da20;
                uVar32 = (uint)pppppppuVar13 & uVar38;
                pppppppuVar13 = (undefined4 *******)*pppppppuVar44;
                while (pppppppuVar31 = pppppppuVar13, pppppppuVar31 != (undefined4 *******)0x0) {
                  uVar6 = (uint)pppppppuVar31[1] & uVar38;
                  if (uVar6 != uVar32) {
                    if (pppppppuRam2013da18[uVar6] == (undefined4 ******)0x0) {
                      pppppppuRam2013da18[uVar6] = pppppppuVar44;
                    }
                    else {
                      *pppppppuVar44 = *pppppppuVar31;
                      *pppppppuVar31 = (undefined4 ******)*pppppppuRam2013da18[uVar6];
                      *pppppppuRam2013da18[uVar6] = pppppppuVar31;
                      pppppppuVar31 = pppppppuVar44;
                      uVar6 = uVar32;
                    }
                  }
                  uVar32 = uVar6;
                  pppppppuVar44 = pppppppuVar31;
                  pppppppuVar13 = (undefined4 *******)*pppppppuVar31;
                }
              }
              goto LAB_0c95da7e;
            }
            if (pppppppuVar31 == (undefined4 *******)0x0) {
              pppppppuVar31 = (undefined4 *******)0x1;
            }
            pppppppuVar21 = (undefined4 *******)((int)pppppppuVar31 + -1);
            if (((uint)pppppppuVar21 & (uint)pppppppuVar31) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
            cVar41 = SBORROW4((int)pppppppuVar31,0x40000000);
            cVar39 = (int)(pppppppuVar31 + -0x10000000) < 0;
            if (pppppppuVar31 < (undefined4 *******)0x40000000) {
              pppppppuVar44 = (undefined4 *******)FUN_0c689664((int)pppppppuVar31 << 2);
              bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
              pppppppuVar13 = pppppppuRam2013da18;
              pppppppuRam2013da18 = pppppppuVar44;
              if (bVar40) goto LAB_0c95d9d6;
LAB_0c95d9e4:
              uVar38 = 0;
              pppppppuRam2013da1c = pppppppuVar31;
              *pppppppuRam2013da18 = (undefined4 ******)0x0;
              if (pppppppuVar31 != (undefined4 *******)0x1) goto LAB_0c95d9f2;
              if (pppppppuRam2013da20 == (undefined4 *******)0x0) goto LAB_0c95da7e;
              pppppppuVar13 = (undefined4 *******)pppppppuRam2013da20[1];
              goto LAB_0c95def8;
            }
LAB_0c95e8d0:
            uVar3 = 0xc95e8d5;
            heapcheck();
            iVar5 = iRam0000001f;
            piVar20 = piRam0000001b;
            pppppppuVar13 = pppppppuRam00000017;
            pppppppuVar44 = pppppppuRam00000013;
            puVar37 = auStack_148;
            if (cVar39 != cVar41) {
              puVar36 = auStack_148;
              if (cVar41 != '\0') {
                uStack_14c = uVar3;
                puStack_150 = auStack_148;
                pppppppuStack_154 = pppppppuVar31;
                pppppppuStack_158 = pppppppuVar14;
                puVar37 = auStack_170;
                puVar36 = auStack_170;
                uStack_15c = uRam00000023;
                uRam00000023 = 0x3f800000;
                pppppppuRam00000013 = (undefined4 *******)0x0;
                iRam0000001f = 0;
                pppppppuStack_16c = pppppppuVar44;
                pppppppuStack_168 = pppppppuRam00000017;
                pppppppuRam00000017 = (undefined4 *******)0x0;
                piStack_164 = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_160 = iVar5;
                if (iVar5 == 0) goto LAB_0c95e942;
                pppppppuVar21 = (undefined4 *******)piVar20[1];
                pppppppuVar31 = pppppppuVar44;
                if (((uint)pppppppuVar13 & (int)pppppppuVar13 - 1U) == 0) {
                  pppppppuVar21 =
                       (undefined4 *******)((uint)pppppppuVar21 & (int)pppppppuVar13 - 1U);
                }
                else {
                  puVar36 = auStack_170;
                  if (pppppppuVar13 <= pppppppuVar21) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar21 -
                         (int)pppppppuVar13 * ((uint)pppppppuVar21 / (uint)pppppppuVar13));
                    puVar36 = auStack_170;
                  }
                }
              }
              pppppppuVar31[(int)pppppppuVar21] = (undefined4 ******)(puVar36 + 0xc);
              puVar37 = puVar36;
              if (iRam0000001f != 0) {
                pppppppuVar44 = (undefined4 *******)piRam0000001b[1];
                if (((uint)pppppppuRam00000017 & (int)pppppppuRam00000017 - 1U) == 0) {
                  pppppppuVar44 =
                       (undefined4 *******)((uint)pppppppuVar44 & (int)pppppppuRam00000017 - 1U);
                }
                else if (pppppppuRam00000017 <= pppppppuVar44) {
                  pppppppuVar44 =
                       (undefined4 *******)
                       ((int)pppppppuVar44 -
                       (int)pppppppuRam00000017 * ((uint)pppppppuVar44 / (uint)pppppppuRam00000017))
                  ;
                }
                pppppppuRam00000013[(int)pppppppuVar44] = (undefined4 ******)0x1b;
              }
            }
            piVar20 = *(int **)(puVar37 + 0xc);
LAB_0c95e942:
            if (piVar20 != (int *)0x0) {
              bVar1 = *(byte *)(piVar20 + 5);
              piVar11 = (int *)*piVar20;
              while( true ) {
                piVar29 = piVar11;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
                  FUN_0c688864(piVar20,0x24);
                }
                else {
                  FUN_0c688864(piVar20,0x24);
                }
                if (piVar29 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar29 + 5);
                piVar11 = (int *)*piVar29;
                piVar20 = piVar29;
              }
            }
            iVar5 = *(int *)(puVar37 + 4);
            *(undefined4 *)(puVar37 + 4) = 0;
            if (iVar5 != 0) {
              FUN_0c688864(iVar5,*(int *)(puVar37 + 8) << 2);
            }
            return;
          }
        }
        pppppppuStack_134 = (undefined4 *******)auStack_c8;
LAB_0c95d17e:
        pppppppuVar44 = pppppppuStack_134 + 7;
        pppppppuVar31 = (undefined4 *******)*pppppppuStack_134;
        pppppppuVar14 = pppppppuRam2013da30;
        do {
          pppppppuVar13 = pppppppuVar14;
          pppppppuRam2013da30 = pppppppuVar14;
          if (pppppppuVar14 != (undefined4 *******)0x0) {
            uVar38 = (int)pppppppuVar14 - 1;
            if (((uint)pppppppuVar14 & uVar38) == 0) {
              pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar31 & uVar38);
            }
            else {
              pppppppuVar21 = pppppppuVar31;
              if (pppppppuVar14 <= pppppppuVar31) {
                pppppppuVar21 =
                     (undefined4 *******)
                     ((int)pppppppuVar31 -
                     (int)pppppppuVar14 * ((uint)pppppppuVar31 / (uint)pppppppuVar14));
              }
            }
            pppppppuVar13 = (undefined4 *******)((int)pppppppuVar21 << 2);
            if ((pppppppuRam2013da2c[(int)pppppppuVar21] != (undefined4 ******)0x0) &&
               (pppppuVar10 = *pppppppuRam2013da2c[(int)pppppppuVar21],
               pppppuVar10 != (undefined4 *****)0x0)) {
              if (((uint)pppppppuVar14 & uVar38) == 0) {
                do {
                  if (pppppppuVar31 == (undefined4 *******)pppppuVar10[1]) {
                    if (pppppppuVar31 == (undefined4 *******)pppppuVar10[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else if (pppppppuVar21 != (undefined4 *******)((uint)pppppuVar10[1] & uVar38))
                  break;
                  pppppuVar10 = (undefined4 *****)*pppppuVar10;
                } while (pppppuVar10 != (undefined4 *****)0x0);
              }
              else {
                do {
                  pppppppuVar46 = (undefined4 *******)pppppuVar10[1];
                  if (pppppppuVar31 == pppppppuVar46) {
                    if (pppppppuVar31 == (undefined4 *******)pppppuVar10[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else {
                    if (pppppppuVar14 <= pppppppuVar46) {
                      pppppppuVar46 =
                           (undefined4 *******)
                           ((int)pppppppuVar46 -
                           (int)pppppppuVar14 * ((uint)pppppppuVar46 / (uint)pppppppuVar14));
                    }
                    if (pppppppuVar21 != pppppppuVar46) break;
                  }
                  pppppuVar10 = (undefined4 *****)*pppppuVar10;
                } while (pppppuVar10 != (undefined4 *****)0x0);
              }
            }
          }
          pppppppuVar46 = (undefined4 *******)FUN_0c689664(0x24);
          pppppppuVar21 = pppppppuVar46 + 2;
          if (pppppppuVar21 != (undefined4 *******)0x0) {
            ppppppuVar23 = pppppppuVar44[-5];
            pppppppuVar46[2] = pppppppuVar44[-7];
            pppppppuVar46[4] = ppppppuVar23;
            bVar1 = *(byte *)(pppppppuVar44 + -4);
            pppppppuVar46[3] = pppppppuVar44[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              pppppppuVar26 = (undefined4 *******)pppppppuVar44[-3];
              pppppppuStack_134 = (undefined4 *******)pppppppuVar44[-2];
              if (pppppppuVar26 < (undefined4 *******)0xb) {
                *(char *)(pppppppuVar46 + 5) = (char)((int)pppppppuVar26 << 1);
                ppppppuVar23 = (undefined4 ******)((int)pppppppuVar46 + 0x15);
                pppppppuStack_138 = pppppppuVar21;
              }
              else {
                cVar41 = SCARRY4((int)pppppppuVar26,0x11);
                cVar39 = (int)pppppppuVar26 + 0x11 < 0;
                pppppppuStack_140 = pppppppuVar21;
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
              pppppppuVar21 = pppppppuStack_138;
            }
            else {
              ppppppuVar23 = pppppppuVar44[-3];
              ppppppuVar7 = pppppppuVar44[-2];
              pppppppuVar46[5] = pppppppuVar44[-4];
              pppppppuVar46[6] = ppppppuVar23;
              pppppppuVar46[7] = ppppppuVar7;
            }
            *(undefined1 *)(pppppppuVar21 + 6) = *(undefined1 *)(pppppppuVar44 + -1);
          }
          fVar42 = fRam2013da3c;
          fVar45 = (float)(uRam2013da38 + 1);
          fVar43 = (float)pppppppuVar14 * fRam2013da3c;
          pppppppuVar46[1] = pppppppuVar31;
          *pppppppuVar46 = (undefined4 ******)0x0;
          if (fVar45 == fVar43 || fVar45 < fVar43 != (NAN(fVar45) || NAN(fVar43))) {
            pppppppuVar26 = pppppppuRam2013da2c;
            if (pppppppuVar14 == (undefined4 *******)0x0) {
              pppppppuVar13 = (undefined4 *******)0x1;
              goto LAB_0c95d57c;
            }
LAB_0c95d26e:
            ppppppuVar23 = *(undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar13);
            if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
            *pppppppuVar46 = (undefined4 ******)*ppppppuVar23;
            *ppppppuVar23 = pppppppuVar46;
          }
          else {
            pppppppuVar13 = (undefined4 *******)((int)pppppppuVar14 * 2);
            if (pppppppuVar14 < (undefined4 *******)0x3) {
              pppppppuVar13 = (undefined4 *******)((int)pppppppuVar13 + 1);
            }
            else if (((int)pppppppuVar14 - 1U & (uint)pppppppuVar14) != 0) {
              pppppppuVar13 = (undefined4 *******)((int)pppppppuVar13 + 1);
            }
LAB_0c95d57c:
            fVar42 = (float)FPRoundInt(fVar45 / fVar42,0x20,1,0);
            pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
            if (pppppppuVar26 < pppppppuVar13) {
              pppppppuVar26 = pppppppuVar13;
            }
            if (pppppppuVar26 == (undefined4 *******)0x1) {
              if ((undefined4 *******)0x1 < pppppppuRam2013da30) {
                pppppppuVar26 = (undefined4 *******)0x2;
                goto LAB_0c95d6e8;
              }
              pppppppuVar13 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                pppppppuVar26 = (undefined4 *******)0x2;
                pppppppuVar21 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar13;
                goto LAB_0c95d5ca;
              }
              pppppppuRam2013da2c = pppppppuVar13;
              *pppppppuVar13 = (undefined4 ******)0x0;
              pppppppuVar26 = (undefined4 *******)0x2;
              pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95d5e8:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                pppppppuVar13 = pppppppuRam2013da34;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)pppppppuVar26 * 4);
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                uVar38 = (int)pppppppuVar26 - 1;
                pppppppuVar21 = (undefined4 *******)pppppppuRam2013da34[1];
                if ((uVar38 & (uint)pppppppuVar26) != 0) {
                  if (pppppppuVar26 <= pppppppuVar21) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar21 -
                         (int)pppppppuVar26 * ((uint)pppppppuVar21 / (uint)pppppppuVar26));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar21] = (undefined4 ******)0x2013da34;
                  pppppppuVar14 = (undefined4 *******)*pppppppuVar13;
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
                      if (pppppppuVar24 != pppppppuVar21) {
                        if (pppppppuRam2013da2c[(int)pppppppuVar24] != (undefined4 ******)0x0)
                        goto code_r0x0c95d638;
                        pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar13;
                      }
                      pppppppuVar25 = (undefined4 *******)*pppppppuVar14;
                      pppppppuVar21 = pppppppuVar24;
                      pppppppuVar13 = pppppppuVar14;
                      pppppppuVar14 = pppppppuVar25;
                      if (pppppppuVar25 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95d678;
                }
LAB_0c95dcc8:
                pppppppuVar13 = pppppppuRam2013da34;
                pppppppuRam2013da2c[(uint)pppppppuVar21 & uVar38] = (undefined4 ******)0x2013da34;
                uVar32 = (uint)pppppppuVar21 & uVar38;
                pppppppuVar21 = (undefined4 *******)*pppppppuVar13;
                while (pppppppuVar14 = pppppppuVar21, pppppppuVar14 != (undefined4 *******)0x0) {
                  uVar6 = (uint)pppppppuVar14[1] & uVar38;
                  if (uVar6 != uVar32) {
                    if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                      pppppppuRam2013da2c[uVar6] = pppppppuVar13;
                    }
                    else {
                      *pppppppuVar13 = *pppppppuVar14;
                      *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                      *pppppppuRam2013da2c[uVar6] = pppppppuVar14;
                      uVar6 = uVar32;
                      pppppppuVar14 = pppppppuVar13;
                    }
                  }
                  uVar32 = uVar6;
                  pppppppuVar13 = pppppppuVar14;
                  pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
                }
              }
            }
            else {
              pppppppuVar21 = (undefined4 *******)((int)pppppppuVar26 + -1);
              if (((uint)pppppppuVar21 & (uint)pppppppuVar26) != 0) {
                pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar26);
              }
              if (pppppppuRam2013da30 < pppppppuVar26) {
                cVar41 = SBORROW4((int)pppppppuVar26,0x40000000);
                cVar39 = (int)(pppppppuVar26 + -0x10000000) < 0;
                pppppppuVar14 = pppppppuRam2013da30;
                if ((undefined4 *******)0x3fffffff < pppppppuVar26) goto LAB_0c95e8d0;
                pppppppuVar13 = (undefined4 *******)FUN_0c689664((int)pppppppuVar26 << 2);
                bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                pppppppuVar21 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar13;
                if (bVar40) {
LAB_0c95d5ca:
                  FUN_0c688864(pppppppuVar21,(int)pppppppuRam2013da30 << 2);
                }
                pppppppuRam2013da30 = pppppppuVar26;
                *pppppppuRam2013da2c = (undefined4 ******)0x0;
                if (pppppppuVar26 != (undefined4 *******)0x1) goto LAB_0c95d5e8;
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  uVar38 = 0;
                  pppppppuVar21 = (undefined4 *******)pppppppuRam2013da34[1];
                  goto LAB_0c95dcc8;
                }
              }
              else {
LAB_0c95d6e8:
                pppppppuVar21 = pppppppuVar26;
                pppppppuVar14 = pppppppuRam2013da30;
                if (pppppppuVar21 < pppppppuRam2013da30) {
                  fVar42 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                  pppppppuVar13 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                  if ((pppppppuRam2013da30 < (undefined4 *******)0x3) ||
                     (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) != 0)) {
                    pppppppuVar13 = (undefined4 *******)FUN_0c14b6ec();
                    if (pppppppuVar21 < pppppppuVar13) {
LAB_0c95d81e:
                      pppppppuVar21 = pppppppuVar13;
                      if (pppppppuVar14 <= pppppppuVar13) goto LAB_0c95d678;
                    }
                    else {
LAB_0c95deb8:
                      pppppppuVar13 = pppppppuRam2013da2c;
                      if (pppppppuVar21 == (undefined4 *******)0x0) {
                        if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                          pppppppuVar26 = (undefined4 *******)0x0;
                          pppppppuRam2013da2c = pppppppuVar21;
                        }
                        else {
                          pppppppuRam2013da2c = pppppppuVar21;
                          FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da30 << 2);
                          pppppppuVar26 = pppppppuRam2013da2c;
                        }
                        pppppppuVar14 = (undefined4 *******)0x0;
                        pppppppuVar13 = (undefined4 *******)((int)pppppppuVar31 << 2);
                        pppppppuRam2013da30 = pppppppuVar21;
                        goto LAB_0c95d26e;
                      }
                    }
LAB_0c95d72e:
                    cVar41 = SBORROW4((int)pppppppuVar21,0x40000000);
                    cVar39 = (int)(pppppppuVar21 + -0x10000000) < 0;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar21) goto LAB_0c95e8d0;
                  }
                  else {
                    if ((undefined4 *******)0x1 < pppppppuVar13) {
                      pppppppuVar13 =
                           (undefined4 *******)
                           (1 << (0x20U - LZCOUNT((int)pppppppuVar13 + -1) & 0xff));
                      if (pppppppuVar21 < pppppppuVar13) goto LAB_0c95d81e;
                      goto LAB_0c95d72e;
                    }
                    if (pppppppuVar13 <= pppppppuVar21) goto LAB_0c95deb8;
                    pppppppuVar21 = (undefined4 *******)0x1;
                  }
                  pppppppuStack_134 = pppppppuVar21;
                  pppppppuVar14 = (undefined4 *******)FUN_0c689664((int)pppppppuVar21 * 4);
                  pppppppuVar13 = pppppppuRam2013da2c;
                  bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar14;
                  if (bVar40) {
                    FUN_0c688864(pppppppuVar13,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar38 = 0;
                  pppppppuRam2013da30 = pppppppuStack_134;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuStack_134 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar13 = (undefined4 *******)pppppppuRam2013da34[1];
                      goto LAB_0c95e73e;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar5) = 0;
                      pppppppuVar14 = pppppppuRam2013da34;
                      iVar5 = iVar5 + 4;
                    } while ((int)pppppppuVar21 * 4 - iVar5 != 0);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar38 = (int)pppppppuStack_134 - 1;
                      pppppppuVar13 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar38 & (uint)pppppppuStack_134) != 0) {
                        if (pppppppuStack_134 <= pppppppuVar13) {
                          pppppppuVar13 =
                               (undefined4 *******)
                               ((int)pppppppuVar13 -
                               (int)pppppppuStack_134 *
                               ((uint)pppppppuVar13 / (uint)pppppppuStack_134));
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar13] = (undefined4 ******)0x2013da34;
                        pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
joined_r0x0c95d7b2:
                        if (pppppppuVar21 != (undefined4 *******)0x0) {
                          do {
                            pppppppuVar26 = (undefined4 *******)pppppppuVar21[1];
                            if (pppppppuStack_134 <= pppppppuVar26) {
                              pppppppuVar26 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar26 -
                                   (int)pppppppuStack_134 *
                                   ((uint)pppppppuVar26 / (uint)pppppppuStack_134));
                            }
                            if (pppppppuVar26 != pppppppuVar13) {
                              if (pppppppuRam2013da2c[(int)pppppppuVar26] != (undefined4 ******)0x0)
                              goto code_r0x0c95d7d2;
                              pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar14;
                            }
                            pppppppuVar24 = (undefined4 *******)*pppppppuVar21;
                            pppppppuVar14 = pppppppuVar21;
                            pppppppuVar21 = pppppppuVar24;
                            pppppppuVar13 = pppppppuVar26;
                            if (pppppppuVar24 == (undefined4 *******)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c95d678;
                      }
LAB_0c95e73e:
                      pppppppuVar21 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar13 & uVar38] =
                           (undefined4 ******)0x2013da34;
                      uVar32 = (uint)pppppppuVar13 & uVar38;
                      pppppppuVar13 = (undefined4 *******)*pppppppuVar21;
                      while (pppppppuVar14 = pppppppuVar13, pppppppuVar14 != (undefined4 *******)0x0
                            ) {
                        uVar6 = (uint)pppppppuVar14[1] & uVar38;
                        if (uVar6 != uVar32) {
                          if (pppppppuRam2013da2c[uVar6] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar6] = pppppppuVar21;
                          }
                          else {
                            *pppppppuVar21 = *pppppppuVar14;
                            *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[uVar6];
                            *pppppppuRam2013da2c[uVar6] = pppppppuVar14;
                            pppppppuVar14 = pppppppuVar21;
                            uVar6 = uVar32;
                          }
                        }
                        uVar32 = uVar6;
                        pppppppuVar21 = pppppppuVar14;
                        pppppppuVar13 = (undefined4 *******)*pppppppuVar14;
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
              pppppppuVar31 =
                   (undefined4 *******)((uint)pppppppuVar31 & (int)pppppppuRam2013da30 - 1U);
LAB_0c95d6d4:
              pppppppuVar13 = (undefined4 *******)((int)pppppppuVar31 << 2);
              goto LAB_0c95d26e;
            }
            if (pppppppuVar31 < pppppppuRam2013da30) goto LAB_0c95d6d4;
            iVar5 = (int)pppppppuVar31 -
                    (int)pppppppuRam2013da30 * ((uint)pppppppuVar31 / (uint)pppppppuRam2013da30);
            pppppppuVar13 = (undefined4 *******)(iVar5 * 4);
            ppppppuVar23 = pppppppuRam2013da2c[iVar5];
            if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
            pppppppuVar31 = pppppppuVar46;
            *pppppppuVar46 = pppppppuRam2013da34;
            pppppppuRam2013da34 = pppppppuVar31;
            *(undefined4 *)((int)pppppppuVar26 + (int)pppppppuVar13) = 0x2013da34;
            if (*pppppppuVar46 != (undefined4 ******)0x0) {
              pppppppuVar13 = (undefined4 *******)(*pppppppuVar46)[1];
              if (((uint)pppppppuVar14 & (int)pppppppuVar14 - 1U) == 0) {
                pppppppuVar13 = (undefined4 *******)((uint)pppppppuVar13 & (int)pppppppuVar14 - 1U);
              }
              else if (pppppppuVar14 <= pppppppuVar13) {
                pppppppuVar13 =
                     (undefined4 *******)
                     ((int)pppppppuVar13 -
                     (int)pppppppuVar14 * ((uint)pppppppuVar13 / (uint)pppppppuVar14));
              }
              pppppppuRam2013da2c[(int)pppppppuVar13] = pppppppuVar46;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
          if (pppppppuVar44 == &ppppppuStack_90) goto LAB_0c95cfbe;
          pppppppuVar44 = pppppppuVar44 + 7;
          pppppppuVar31 = (undefined4 *******)pppppppuVar44[-7];
          pppppppuVar14 = pppppppuRam2013da30;
        } while( true );
      }
      uStack_40 = *puStack_54;
      pppppppuStack_3c = (undefined4 *******)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      pppppppuVar21 = pppppppuVar44;
LAB_0c95c2b8:
      pppppppuStack_34 = pppppppuVar21;
      pppppppuStack_30 = pppppppuStack_48;
      iStack_2c = iStack_44;
      if (iStack_44 == 0) {
        pppppppuStack_68 = &pppppppuStack_30;
        pppppppuStack_34 = &pppppppuStack_30;
      }
      else {
        pppppppuStack_48[2] = &pppppppuStack_30;
        pppppppuStack_68 = &pppppppuStack_30;
        pppppppuStack_4c = pppppppuVar44;
        pppppppuStack_48 = (undefined4 *******)0x0;
        iStack_44 = 0;
      }
      bVar40 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar40) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      pppppppuVar13 = pppppppuStack_3c;
      pbVar30 = pbStack_38;
      if (bVar40) {
        pppppppuVar13 = (undefined4 *******)(uint)bVar1;
        pbVar30 = (byte *)((int)&uStack_40 + 1);
      }
      pppppppuVar44 = pppppppuVar13;
      pppppppuVar21 = pppppppuVar13;
      pbVar8 = pbVar30;
      if ((undefined4 *******)0x3 < pppppppuVar13) {
        do {
          pbVar34 = pbVar8 + 4;
          pppppppuVar21 =
               (undefined4 *******)
               ((*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995 ^ (int)pppppppuVar21 * 0x5bd1e995);
          pbVar8 = pbVar34;
        } while (pbVar34 != pbVar30 + ((uint)(pppppppuVar13 + -1) & 0xfffffffc) + 4);
        pppppppuVar44 = (undefined4 *******)((uint)pppppppuVar13 & 3);
        pbVar8 = pbVar30 + ((uint)(pppppppuVar13 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppuVar44 == (undefined4 *******)0x2) {
LAB_0c95c944:
        pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 ^ (uint)pbVar8[1] << 8);
LAB_0c95c338:
        pppppppuVar21 = (undefined4 *******)(((uint)*pbVar8 ^ (uint)pppppppuVar21) * 0x5bd1e995);
      }
      else {
        if (pppppppuVar44 == (undefined4 *******)0x3) {
          pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c95c944;
        }
        if (pppppppuVar44 == (undefined4 *******)0x1) goto LAB_0c95c338;
      }
      pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
      uVar38 = ((uint)pppppppuVar21 ^ (uint)pppppppuVar21 >> 0xd) * 0x5bd1e995;
      pppppppuVar44 = (undefined4 *******)(uVar38 ^ uVar38 >> 0xf);
      if (pppppppuVar31 == (undefined4 *******)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar38 = (int)pppppppuVar31 - 1;
        pbStack_64 = (byte *)((uint)pppppppuVar31 & uVar38);
        if ((byte *)((uint)pppppppuVar31 & uVar38) == (byte *)0x0) {
          unaff_r9 = (undefined4 *******)((uint)pppppppuVar44 & uVar38);
        }
        else {
          unaff_r9 = pppppppuVar44;
          if (pppppppuVar31 <= pppppppuVar44) {
            unaff_r9 = (undefined4 *******)
                       ((int)pppppppuVar44 -
                       (int)pppppppuVar31 * ((uint)pppppppuVar44 / (uint)pppppppuVar31));
          }
        }
        piVar20 = *(int **)(*(int *)param_3 + (int)unaff_r9 * 4);
        uStack_60 = (int)unaff_r9 << 2;
        if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
          pbStack_58 = param_3;
          do {
            pppppppuVar21 = (undefined4 *******)piVar20[1];
            param_3 = pbStack_58;
            if (pppppppuVar44 == pppppppuVar21) {
LAB_0c95c3ae:
              uVar32 = (uint)*(byte *)(piVar20 + 2);
              pbVar8 = (byte *)(piVar20 + 2);
              if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
              if (pppppppuVar13 == (undefined4 *******)(uVar32 >> 1)) {
                if (pppppppuVar13 == (undefined4 *******)0x0) goto LAB_0c95c472;
                pbVar2 = pbVar30 + -1;
                pbVar34 = pbVar8;
                while( true ) {
                  pbVar34 = pbVar34 + 1;
                  pbVar2 = pbVar2 + 1;
                  if (*pbVar34 != *pbVar2) break;
                  if (pbVar8 + ((uVar32 >> 1) - (int)pbVar34) == (byte *)0x0) goto LAB_0c95c472;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pppppppuVar31 <= pppppppuVar21) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar21 -
                         (int)pppppppuVar31 * ((uint)pppppppuVar21 / (uint)pppppppuVar31));
                  }
                  if ((unaff_r9 != pppppppuVar21) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c95c3dc;
                  pppppppuVar21 = (undefined4 *******)piVar20[1];
                } while (pppppppuVar44 != pppppppuVar21);
                goto LAB_0c95c3ae;
              }
              do {
                if ((unaff_r9 != (undefined4 *******)((uint)pppppppuVar21 & uVar38)) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c95c3dc;
                pppppppuVar21 = (undefined4 *******)piVar20[1];
              } while (pppppppuVar44 != pppppppuVar21);
              uVar32 = (uint)*(byte *)(piVar20 + 2);
              pbVar8 = (byte *)(piVar20 + 2);
              if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
              if ((*(undefined4 ********)(pbVar8 + 4) == pppppppuVar13) &&
                 (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),pbVar30,pppppppuVar13),
                 param_3 = pbStack_58, iVar5 == 0)) goto LAB_0c95c472;
            }
            piVar20 = (int *)*piVar20;
            param_3 = pbStack_58;
          } while (piVar20 != (int *)0x0);
        }
      }
LAB_0c95c3dc:
      pbVar34 = (byte *)FUN_0c689664(0x20);
      uVar38 = uStack_40;
      if ((uint *)(pbVar34 + 8) != (uint *)0x0) {
        *(undefined4 ********)(pbVar34 + 0x14) = pppppppuStack_34;
        *(undefined4 ********)(pbVar34 + 0x18) = pppppppuStack_30;
        *(int *)(pbVar34 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar34 + 8) = uVar38;
        *(undefined4 ********)(pbVar34 + 0xc) = pppppppuStack_3c;
        *(byte **)(pbVar34 + 0x10) = pbStack_38;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pbStack_38 = (byte *)0x0;
        unaff_r9 = pppppppuStack_30;
        if (iStack_2c == 0) {
          *(byte **)(pbVar34 + 0x14) = pbVar34 + 0x18;
        }
        else {
          pppppppuStack_30[2] = (undefined4 ******)(pbVar34 + 0x18);
          pppppppuStack_34 = pppppppuStack_68;
          iStack_2c = 0;
          pppppppuStack_30 = (undefined4 *******)0x0;
        }
      }
      fVar42 = *(float *)(param_3 + 0x10);
      fVar45 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar43 = (float)pppppppuVar31 * fVar42;
      *(undefined4 ********)(pbVar34 + 4) = pppppppuVar44;
      pbVar34[0] = 0;
      pbVar34[1] = 0;
      pbVar34[2] = 0;
      pbVar34[3] = 0;
      if (fVar45 == fVar43 || fVar45 < fVar43 != (NAN(fVar45) || NAN(fVar43))) {
        if (pppppppuVar31 == (undefined4 *******)0x0) {
          pppppppuVar21 = (undefined4 *******)0x1;
          goto LAB_0c95c95c;
        }
        iVar5 = *(int *)param_3;
      }
      else {
        pppppppuVar21 = (undefined4 *******)((int)pppppppuVar31 * 2);
        if (pppppppuVar31 < (undefined4 *******)0x3) {
          pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
        }
        else if (((int)pppppppuVar31 - 1U & (uint)pppppppuVar31) != 0) {
          pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
        }
LAB_0c95c95c:
        fVar42 = (float)FPRoundInt(fVar45 / fVar42,0x20,1,0);
        pppppppuVar13 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar13 < pppppppuVar21) {
          pppppppuVar13 = pppppppuVar21;
        }
        if (pppppppuVar13 == (undefined4 *******)0x1) {
          pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
          if ((undefined4 *******)0x1 < pppppppuVar31) {
            pppppppuVar13 = (undefined4 *******)0x2;
            goto LAB_0c95ca8c;
          }
          puVar4 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar4;
          if (iVar5 != 0) {
            pppppppuVar13 = (undefined4 *******)0x2;
LAB_0c95c9a4:
            FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
            puVar4 = *(undefined4 **)param_3;
            goto LAB_0c95c9ae;
          }
          pppppppuVar13 = (undefined4 *******)0x2;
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
            if ((int)pppppppuVar13 * 4 == iVar5) break;
            puVar4 = *(undefined4 **)param_3;
          }
          piVar20 = *(int **)(param_3 + 8);
          if (piVar20 != (int *)0x0) {
            uVar38 = (int)pppppppuVar13 - 1;
            pppppppuVar31 = (undefined4 *******)piVar20[1];
            if ((uVar38 & (uint)pppppppuVar13) == 0) {
LAB_0c95cca0:
              *(byte **)(*(int *)param_3 + ((uint)pppppppuVar31 & uVar38) * 4) = param_3 + 8;
              uVar32 = (uint)pppppppuVar31 & uVar38;
              piVar11 = (int *)*piVar20;
              while (piVar29 = piVar11, piVar29 != (int *)0x0) {
                uVar6 = piVar29[1] & uVar38;
                if (uVar6 != uVar32) {
                  if (*(int *)(*(int *)param_3 + uVar6 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar6 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar29;
                    *piVar29 = **(undefined4 **)(*(int *)param_3 + uVar6 * 4);
                    **(int **)(*(int *)param_3 + uVar6 * 4) = (int)piVar29;
                    uVar6 = uVar32;
                    piVar29 = piVar20;
                  }
                }
                uVar32 = uVar6;
                piVar20 = piVar29;
                piVar11 = (int *)*piVar29;
              }
            }
            else {
              if (pppppppuVar13 <= pppppppuVar31) {
                pppppppuVar31 =
                     (undefined4 *******)
                     ((int)pppppppuVar31 -
                     (int)pppppppuVar13 * ((uint)pppppppuVar31 / (uint)pppppppuVar13));
              }
              *(byte **)(*(int *)param_3 + (int)pppppppuVar31 * 4) = param_3 + 8;
              for (piVar11 = (int *)*piVar20; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                pppppppuVar21 = (undefined4 *******)piVar11[1];
                if (pppppppuVar13 <= pppppppuVar21) {
                  pppppppuVar21 =
                       (undefined4 *******)
                       ((int)pppppppuVar21 -
                       (int)pppppppuVar13 * ((uint)pppppppuVar21 / (uint)pppppppuVar13));
                }
                if (pppppppuVar21 != pppppppuVar31) {
                  if (*(int *)(*(int *)param_3 + (int)pppppppuVar21 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pppppppuVar21 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar11;
                    *piVar11 = **(int **)(*(int *)param_3 + (int)pppppppuVar21 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar21 * 4) = piVar11;
                    pppppppuVar21 = pppppppuVar31;
                    piVar11 = piVar20;
                  }
                }
                piVar20 = piVar11;
                pppppppuVar31 = pppppppuVar21;
              }
            }
          }
LAB_0c95ca52:
          pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
LAB_0c95ca56:
          iVar5 = *(int *)param_3;
          if (((int)pppppppuVar31 - 1U & (uint)pppppppuVar31) == 0) {
            pppppppuVar44 = (undefined4 *******)((uint)pppppppuVar44 & (int)pppppppuVar31 - 1U);
          }
          else if (pppppppuVar31 <= pppppppuVar44) {
            uStack_60 = ((int)pppppppuVar44 -
                        (int)pppppppuVar31 * ((uint)pppppppuVar44 / (uint)pppppppuVar31)) * 4;
            goto LAB_0c95c45e;
          }
        }
        else {
          if (((int)pppppppuVar13 - 1U & (uint)pppppppuVar13) != 0) {
            pppppppuVar13 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar13);
          }
          pppppppuVar31 = *(undefined4 ********)(param_3 + 4);
          if (pppppppuVar31 < pppppppuVar13) {
            if ((undefined4 *******)0x3fffffff < pppppppuVar13) goto LAB_0c95cddc;
            puVar4 = (undefined4 *)FUN_0c689664((int)pppppppuVar13 << 2);
            iVar5 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar4;
            if (iVar5 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
            uVar38 = 0;
            *(undefined4 ********)(param_3 + 4) = pppppppuVar13;
            *puVar4 = 0;
            if (pppppppuVar13 != (undefined4 *******)0x1) {
              puVar4 = *(undefined4 **)param_3;
              goto LAB_0c95c9c0;
            }
            piVar20 = *(int **)(param_3 + 8);
            if (piVar20 != (int *)0x0) {
              pppppppuVar31 = (undefined4 *******)piVar20[1];
              goto LAB_0c95cca0;
            }
            goto LAB_0c95ca52;
          }
LAB_0c95ca8c:
          if (pppppppuVar31 <= pppppppuVar13) goto LAB_0c95ca56;
          fVar42 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          pppppppuVar21 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
          unaff_r9 = pppppppuVar13;
          if (((undefined4 *******)0x2 < pppppppuVar31) &&
             (((int)pppppppuVar31 - 1U & (uint)pppppppuVar31) == 0)) {
            if ((undefined4 *******)0x1 < pppppppuVar21) {
              pppppppuVar21 =
                   (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar21 + -1) & 0xff));
              if (pppppppuVar13 < pppppppuVar21) goto LAB_0c95cac0;
              goto LAB_0c95cac4;
            }
            if (pppppppuVar21 <= pppppppuVar13) goto LAB_0c95cd1e;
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
              piVar20 = *(int **)(param_3 + 8);
              if (piVar20 != (int *)0x0) {
                uVar38 = 0;
                pppppppuVar13 = (undefined4 *******)piVar20[1];
LAB_0c95cd6c:
                *(byte **)(*(int *)param_3 + ((uint)pppppppuVar13 & uVar38) * 4) = param_3 + 8;
                uVar32 = (uint)pppppppuVar13 & uVar38;
                piVar11 = (int *)*piVar20;
                while (piVar29 = piVar11, piVar29 != (int *)0x0) {
                  uVar6 = piVar29[1] & uVar38;
                  if (uVar6 != uVar32) {
                    if (*(int *)(*(int *)param_3 + uVar6 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar6 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar29;
                      *piVar29 = **(undefined4 **)(*(int *)param_3 + uVar6 * 4);
                      **(int **)(*(int *)param_3 + uVar6 * 4) = (int)piVar29;
                      uVar6 = uVar32;
                      piVar29 = piVar20;
                    }
                  }
                  uVar32 = uVar6;
                  piVar20 = piVar29;
                  piVar11 = (int *)*piVar29;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)unaff_r9 * 4 != iVar5);
              piVar20 = *(int **)(param_3 + 8);
              if (piVar20 != (int *)0x0) {
                uVar38 = (int)unaff_r9 - 1;
                pppppppuVar13 = (undefined4 *******)piVar20[1];
                if ((uVar38 & (uint)unaff_r9) == 0) goto LAB_0c95cd6c;
                if (unaff_r9 <= pppppppuVar13) {
                  pppppppuVar13 =
                       (undefined4 *******)
                       ((int)pppppppuVar13 - (int)unaff_r9 * ((uint)pppppppuVar13 / (uint)unaff_r9))
                  ;
                }
                *(byte **)(*(int *)param_3 + (int)pppppppuVar13 * 4) = param_3 + 8;
                for (piVar11 = (int *)*piVar20; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                  pppppppuVar31 = (undefined4 *******)piVar11[1];
                  if (unaff_r9 <= pppppppuVar31) {
                    pppppppuVar31 =
                         (undefined4 *******)
                         ((int)pppppppuVar31 -
                         (int)unaff_r9 * ((uint)pppppppuVar31 / (uint)unaff_r9));
                  }
                  if (pppppppuVar31 != pppppppuVar13) {
                    if (*(int *)(*(int *)param_3 + (int)pppppppuVar31 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)pppppppuVar31 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar11;
                      *piVar11 = **(int **)(*(int *)param_3 + (int)pppppppuVar31 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar31 * 4) = piVar11;
                      pppppppuVar31 = pppppppuVar13;
                      piVar11 = piVar20;
                    }
                  }
                  piVar20 = piVar11;
                  pppppppuVar13 = pppppppuVar31;
                }
              }
            }
            goto LAB_0c95ca52;
          }
          pppppppuVar21 = (undefined4 *******)FUN_0c14b6ec();
          if (pppppppuVar13 < pppppppuVar21) {
LAB_0c95cac0:
            unaff_r9 = pppppppuVar21;
            if (pppppppuVar31 <= pppppppuVar21) goto LAB_0c95ca52;
LAB_0c95cac4:
            if ((undefined4 *******)0x3fffffff < unaff_r9) goto LAB_0c95cddc;
            goto LAB_0c95cacc;
          }
LAB_0c95cd1e:
          if (pppppppuVar13 != (undefined4 *******)0x0) goto LAB_0c95cac4;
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
          pppppppuVar31 = (undefined4 *******)0x0;
        }
        uStack_60 = (int)pppppppuVar44 << 2;
      }
LAB_0c95c45e:
      puVar4 = *(undefined4 **)(iVar5 + uStack_60);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(param_3 + 8);
        *(byte **)(param_3 + 8) = pbVar34;
        *(undefined4 *)pbVar34 = uVar3;
        *(byte **)(iVar5 + uStack_60) = param_3 + 8;
        if (*(int *)pbVar34 != 0) {
          pppppppuVar44 = *(undefined4 ********)(*(int *)pbVar34 + 4);
          if (((uint)pppppppuVar31 & (int)pppppppuVar31 - 1U) == 0) {
            pppppppuVar44 = (undefined4 *******)((uint)pppppppuVar44 & (int)pppppppuVar31 - 1U);
          }
          else if (pppppppuVar31 <= pppppppuVar44) {
            pppppppuVar44 =
                 (undefined4 *******)
                 ((int)pppppppuVar44 -
                 (int)pppppppuVar31 * ((uint)pppppppuVar44 / (uint)pppppppuVar31));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar44 * 4) = pbVar34;
        }
      }
      else {
        *(undefined4 *)pbVar34 = *puVar4;
        *puVar4 = pbVar34;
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
      pppppppuVar44 = *(undefined4 ********)(param_3 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c95c694:
        pbVar34 = (byte *)((int)puStack_54 + 1);
        uVar38 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar32 = uVar38;
        pbVar8 = pbVar34;
        if (3 < uVar38) goto LAB_0c95c4ac;
LAB_0c95c6a8:
        uVar6 = uVar38;
        uVar32 = uVar38;
        pbVar8 = pbVar34;
        if (uVar38 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
        uVar38 = uVar38 ^ (uint)pbVar34[1] << 8;
      }
      else {
LAB_0c95c49e:
        uVar38 = puStack_54[1];
        pbVar34 = (byte *)puStack_54[2];
        uVar32 = uVar38;
        pbVar8 = pbVar34;
        if (uVar38 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
        pbVar34 = pbVar8 + (uVar32 - 4 & 0xfffffffc) + 4;
        pbVar30 = pbVar8;
        uVar38 = uVar32;
        do {
          pbVar2 = pbVar30 + 4;
          uVar38 = uVar38 * 0x5bd1e995 ^
                   (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar30 = pbVar2;
        } while (pbVar2 != pbVar34);
        uVar6 = uVar32 & 3;
        if ((uVar32 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
        if (uVar6 == 3) {
          uVar38 = uVar38 ^ (uint)pbVar34[2] << 0x10 ^ (uint)pbVar34[1] << 8;
        }
        else if (uVar6 != 1) goto LAB_0c95c4f8;
      }
      uVar38 = (*pbVar34 ^ uVar38) * 0x5bd1e995;
LAB_0c95c4f8:
      if (pppppppuVar44 != (undefined4 *******)0x0) {
        uVar6 = (uVar38 ^ uVar38 >> 0xd) * 0x5bd1e995;
        uVar38 = (int)pppppppuVar44 - 1;
        puStack_54 = (uint *)(uVar38 & (uint)pppppppuVar44);
        pppppppuVar13 = (undefined4 *******)(uVar6 ^ uVar6 >> 0xf);
        if (puStack_54 == (uint *)0x0) {
          pppppppuVar31 = (undefined4 *******)((uint)pppppppuVar13 & uVar38);
        }
        else {
          pppppppuVar31 = pppppppuVar13;
          if (pppppppuVar44 <= pppppppuVar13) {
            pppppppuVar31 =
                 (undefined4 *******)
                 ((int)pppppppuVar13 -
                 (int)pppppppuVar44 * ((uint)pppppppuVar13 / (uint)pppppppuVar44));
          }
        }
        piVar20 = *(int **)(*(int *)param_3 + (int)pppppppuVar31 * 4);
        if (piVar20 != (int *)0x0) {
          for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            pppppppuVar21 = (undefined4 *******)piVar20[1];
            if (pppppppuVar13 == pppppppuVar21) {
LAB_0c95c55a:
              uVar6 = (uint)*(byte *)(piVar20 + 2);
              pbVar34 = (byte *)(piVar20 + 2);
              if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
              if (uVar32 == uVar6 >> 1) {
                if (uVar32 == 0) goto LAB_0c95c712;
                pbVar2 = pbVar8 + -1;
                pbVar30 = pbVar34;
                while( true ) {
                  pbVar30 = pbVar30 + 1;
                  pbVar2 = pbVar2 + 1;
                  if (*pbVar30 != *pbVar2) break;
                  if (pbVar34 + ((uVar6 >> 1) - (int)pbVar30) == (byte *)0x0) goto LAB_0c95c712;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (pppppppuVar44 <= pppppppuVar21) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar21 -
                         (int)pppppppuVar44 * ((uint)pppppppuVar21 / (uint)pppppppuVar44));
                  }
                  if (pppppppuVar31 != pppppppuVar21) {
                    return;
                  }
                  piVar20 = (int *)*piVar20;
                  if (piVar20 == (int *)0x0) {
                    return;
                  }
                  pppppppuVar21 = (undefined4 *******)piVar20[1];
                } while (pppppppuVar13 != pppppppuVar21);
                goto LAB_0c95c55a;
              }
              do {
                if (pppppppuVar31 != (undefined4 *******)((uint)pppppppuVar21 & uVar38)) {
                  return;
                }
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
                pppppppuVar21 = (undefined4 *******)piVar20[1];
              } while (pppppppuVar21 != pppppppuVar13);
              uVar6 = (uint)*(byte *)(piVar20 + 2);
              pbVar34 = (byte *)(piVar20 + 2);
              if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
              if ((*(uint *)(pbVar34 + 4) == uVar32) &&
                 (pbStack_58 = pbVar8,
                 iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar34 + 8),pbVar8,uVar32),
                 pbVar8 = pbStack_58, iVar5 == 0)) {
LAB_0c95c712:
                piVar11 = *(int **)(iStack_5c + 8);
                if (piVar11 == (int *)0x0) {
                  return;
                }
                piVar20 = piVar20 + 6;
                do {
                  piVar28 = *(int **)(pbVar34 + 0x10);
                  piVar12 = piVar20;
                  piVar29 = piVar20;
                  if (piVar28 != (int *)0x0) {
                    iVar5 = piVar28[4];
                    do {
                      piVar12 = piVar28;
                      if (piVar11[2] < iVar5) {
                        piVar17 = (int *)*piVar28;
                        piVar29 = piVar28;
                      }
                      else {
                        if (piVar11[2] <= iVar5) {
                          if (*piVar29 != 0) goto LAB_0c95c830;
                          break;
                        }
                        piVar17 = (int *)piVar28[1];
                        piVar29 = piVar28 + 1;
                      }
                      if (piVar17 == (int *)0x0) break;
                      iVar5 = piVar17[4];
                      piVar28 = piVar17;
                    } while( true );
                  }
                  piVar28 = (int *)FUN_0c689664(0x14);
                  iVar5 = piVar11[2];
                  *piVar28 = 0;
                  piVar28[1] = 0;
                  piVar28[4] = iVar5;
                  piVar28[2] = (int)piVar12;
                  *piVar29 = (int)piVar28;
                  iVar5 = **(int **)(pbVar34 + 0xc);
                  if (iVar5 != 0) {
                    *(int *)(pbVar34 + 0xc) = iVar5;
                    piVar28 = (int *)*piVar29;
                  }
                  piVar29 = *(int **)(pbVar34 + 0x10);
                  bVar40 = piVar29 == piVar28;
                  if (bVar40) {
                    iVar5 = 1;
                  }
                  uVar15 = (undefined1)iVar5;
                  if (!bVar40) {
                    uVar15 = 0;
                  }
                  *(undefined1 *)(piVar28 + 3) = uVar15;
                  if (!bVar40) {
                    do {
                      piVar12 = (int *)piVar28[2];
                      if ((char)piVar12[3] != '\0') break;
                      piVar18 = (int *)piVar12[2];
                      piVar17 = (int *)*piVar18;
                      if (piVar12 == piVar17) {
                        piVar17 = (int *)piVar18[1];
                        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                          if ((int *)*piVar12 != piVar28) {
                            piVar29 = (int *)piVar12[1];
                            iVar5 = *piVar29;
                            piVar12[1] = iVar5;
                            if (iVar5 != 0) {
                              *(int **)(iVar5 + 8) = piVar12;
                              piVar18 = (int *)piVar12[2];
                            }
                            piVar29[2] = (int)piVar18;
                            piVar28 = (int *)*piVar18;
                            if (piVar12 == piVar28) {
                              *piVar18 = (int)piVar29;
                            }
                            if (piVar12 != piVar28) {
                              piVar18[1] = (int)piVar29;
                            }
                            *piVar29 = (int)piVar12;
                            piVar12[2] = (int)piVar29;
                            piVar18 = (int *)piVar29[2];
                            piVar12 = piVar29;
                          }
                          *(undefined1 *)(piVar12 + 3) = 1;
                          iVar19 = *piVar18;
                          *(undefined1 *)(piVar18 + 3) = 0;
                          iVar5 = *(int *)(iVar19 + 4);
                          *piVar18 = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar18;
                          }
                          piVar28 = (int *)piVar18[2];
                          *(int **)(iVar19 + 8) = piVar28;
                          piVar29 = (int *)*piVar28;
                          if (piVar29 == piVar18) {
                            *piVar28 = iVar19;
                          }
                          if (piVar29 != piVar18) {
                            piVar28[1] = iVar19;
                          }
                          *(int **)(iVar19 + 4) = piVar18;
                          piVar18[2] = iVar19;
                          break;
                        }
                      }
                      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar12 == piVar28) {
                          iVar5 = piVar28[1];
                          *piVar12 = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar18 = (int *)piVar12[2];
                          }
                          piVar28[2] = (int)piVar18;
                          piVar29 = (int *)*piVar18;
                          if (piVar12 == piVar29) {
                            *piVar18 = (int)piVar28;
                          }
                          if (piVar12 != piVar29) {
                            piVar18[1] = (int)piVar28;
                          }
                          piVar28[1] = (int)piVar12;
                          piVar12[2] = (int)piVar28;
                          piVar18 = (int *)piVar28[2];
                          piVar12 = piVar28;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        piVar29 = (int *)piVar18[1];
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar5 = *piVar29;
                        piVar18[1] = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar18;
                        }
                        puVar4 = (undefined4 *)piVar18[2];
                        piVar29[2] = (int)puVar4;
                        piVar28 = (int *)*puVar4;
                        if (piVar28 == piVar18) {
                          *puVar4 = piVar29;
                        }
                        if (piVar28 != piVar18) {
                          puVar4[1] = piVar29;
                        }
                        *piVar29 = (int)piVar18;
                        piVar18[2] = (int)piVar29;
                        *(int *)(pbVar34 + 0x14) = *(int *)(pbVar34 + 0x14) + 1;
                        goto LAB_0c95c830;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      *(bool *)(piVar18 + 3) = piVar29 == piVar18;
                      *(undefined1 *)(piVar17 + 3) = 1;
                      piVar28 = piVar18;
                    } while (piVar29 != piVar18);
                  }
                  *(int *)(pbVar34 + 0x14) = *(int *)(pbVar34 + 0x14) + 1;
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
    uVar38 = 0;
LAB_0c95beb2:
    iVar19 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  else {
    if ((undefined4 *******)0x1 < pppppppuVar44) {
      pppppppuVar44 = (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar44 + -1) & 0xff));
      if (unaff_r9 < pppppppuVar44) goto LAB_0c95befc;
      goto LAB_0c95bf00;
    }
    if (pppppppuVar44 <= unaff_r9) goto LAB_0c95c15a;
    unaff_r9 = (undefined4 *******)0x1;
LAB_0c95bf08:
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
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        uVar38 = 0;
        pppppppuVar44 = (undefined4 *******)piVar20[1];
LAB_0c95c1a8:
        *(int **)(*unaff_r5 + ((uint)pppppppuVar44 & uVar38) * 4) = unaff_r5 + 2;
        uVar32 = (uint)pppppppuVar44 & uVar38;
        piVar11 = (int *)*piVar20;
        while (piVar29 = piVar11, piVar29 != (int *)0x0) {
          uVar6 = piVar29[1] & uVar38;
          if (uVar6 != uVar32) {
            if (*(int *)(*unaff_r5 + uVar6 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar6 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar29;
              *piVar29 = **(undefined4 **)(*unaff_r5 + uVar6 * 4);
              **(int **)(*unaff_r5 + uVar6 * 4) = (int)piVar29;
              uVar6 = uVar32;
              piVar29 = piVar20;
            }
          }
          uVar32 = uVar6;
          piVar20 = piVar29;
          piVar11 = (int *)*piVar29;
        }
      }
    }
    else {
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)unaff_r9 * 4 != iVar5);
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        uVar38 = (int)unaff_r9 - 1;
        pppppppuVar44 = (undefined4 *******)piVar20[1];
        if ((uVar38 & (uint)unaff_r9) == 0) goto LAB_0c95c1a8;
        if (unaff_r9 <= pppppppuVar44) {
          pppppppuVar44 =
               (undefined4 *******)
               ((int)pppppppuVar44 - (int)unaff_r9 * ((uint)pppppppuVar44 / (uint)unaff_r9));
        }
        *(int **)(*unaff_r5 + (int)pppppppuVar44 * 4) = unaff_r5 + 2;
        for (piVar11 = (int *)*piVar20; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          pppppppuVar13 = (undefined4 *******)piVar11[1];
          if (unaff_r9 <= pppppppuVar13) {
            pppppppuVar13 =
                 (undefined4 *******)
                 ((int)pppppppuVar13 - (int)unaff_r9 * ((uint)pppppppuVar13 / (uint)unaff_r9));
          }
          if (pppppppuVar13 != pppppppuVar44) {
            if (*(int *)(*unaff_r5 + (int)pppppppuVar13 * 4) == 0) {
              *(int **)(*unaff_r5 + (int)pppppppuVar13 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar11;
              *piVar11 = **(int **)(*unaff_r5 + (int)pppppppuVar13 * 4);
              **(undefined4 **)(*unaff_r5 + (int)pppppppuVar13 * 4) = piVar11;
              pppppppuVar13 = pppppppuVar44;
              piVar11 = piVar20;
            }
          }
          piVar20 = piVar11;
          pppppppuVar44 = pppppppuVar13;
        }
      }
    }
LAB_0c95be8e:
    uVar38 = unaff_r5[1];
    iVar5 = *unaff_r5;
    if ((uVar38 - 1 & uVar38) == 0) {
      unaff_r4 = unaff_r4 & uVar38 - 1;
      goto LAB_0c95beb2;
    }
    if (unaff_r4 < uVar38) goto LAB_0c95beb2;
    iVar19 = (unaff_r4 - uVar38 * (unaff_r4 / uVar38)) * 4;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  piVar20 = *(int **)(iVar5 + iVar19);
  if (piVar20 == (int *)0x0) {
    iVar19 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar19;
    *(int **)(iVar5 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar32 = *(uint *)(*unaff_r6 + 4);
      if ((uVar38 & uVar38 - 1) == 0) {
        uVar32 = uVar32 & uVar38 - 1;
      }
      else if (uVar38 <= uVar32) {
        uVar32 = uVar32 - uVar38 * (uVar32 / uVar38);
      }
      *(int **)(*unaff_r5 + uVar32 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar20;
    *piVar20 = (int)unaff_r6;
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
  uVar38 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar34 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar32 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar6 = uVar32;
    pbVar8 = pbVar34;
    if (3 < uVar32) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar27 = uVar32;
    uVar6 = uVar32;
    pbVar8 = pbVar34;
    if (uVar32 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar32 = uVar32 ^ (uint)pbVar34[1] << 8;
  }
  else {
    uVar32 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar34 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar6 = uVar32;
    pbVar8 = pbVar34;
    if (uVar32 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar34 = pbVar8 + (uVar6 - 4 & 0xfffffffc) + 4;
    pbVar30 = pbVar8;
    uVar32 = uVar6;
    do {
      pbVar2 = pbVar30 + 4;
      uVar32 = uVar32 * 0x5bd1e995 ^
               (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar30 = pbVar2;
    } while (pbVar2 != pbVar34);
    uVar27 = uVar6 & 3;
    if ((uVar6 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar27 == 3) {
      uVar32 = uVar32 ^ (uint)pbVar34[2] << 0x10 ^ (uint)pbVar34[1] << 8;
    }
    else if (uVar27 != 1) goto LAB_0c95b934;
  }
  uVar32 = (*pbVar34 ^ uVar32) * 0x5bd1e995;
LAB_0c95b934:
  if (uVar38 != 0) {
    uVar27 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
    uVar32 = uVar38 - 1;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar32 & uVar38;
    if ((uVar32 & uVar38) == 0) {
      uVar33 = uVar27 & uVar32;
    }
    else {
      uVar33 = uVar27;
      if (uVar38 <= uVar27) {
        uVar33 = uVar27 - uVar38 * (uVar27 / uVar38);
      }
    }
    piVar20 = *(int **)(*unaff_r5 + uVar33 * 4);
    if (piVar20 != (int *)0x0) {
      for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        uVar16 = piVar20[1];
        if (uVar27 == uVar16) {
LAB_0c95b996:
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar34 = (byte *)(piVar20 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar6 == uVar16 >> 1) {
            if (uVar6 == 0) goto LAB_0c95bb4e;
            pbVar2 = pbVar8 + -1;
            pbVar30 = pbVar34;
            while( true ) {
              pbVar30 = pbVar30 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar30 != *pbVar2) break;
              if (pbVar34 + ((uVar16 >> 1) - (int)pbVar30) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar38 <= uVar16) {
                uVar16 = uVar16 - uVar38 * (uVar16 / uVar38);
              }
              if (uVar33 != uVar16) {
                return;
              }
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
                return;
              }
              uVar16 = piVar20[1];
            } while (uVar27 != uVar16);
            goto LAB_0c95b996;
          }
          do {
            if (uVar33 != (uVar16 & uVar32)) {
              return;
            }
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) {
              return;
            }
            uVar16 = piVar20[1];
          } while (uVar16 != uVar27);
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar34 = (byte *)(piVar20 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar34 + 4) == uVar6) {
            uVar3 = *(undefined4 *)(pbVar34 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar8;
            iVar5 = FUN_0c130b48(uVar3,pbVar8,uVar6);
            pbVar8 = *(byte **)(unaff_r7 + 0x10);
            if (iVar5 == 0) {
LAB_0c95bb4e:
              piVar11 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar11 == (int *)0x0) {
                return;
              }
              piVar20 = piVar20 + 6;
              do {
                piVar28 = *(int **)(pbVar34 + 0x10);
                piVar12 = piVar20;
                piVar29 = piVar20;
                if (piVar28 != (int *)0x0) {
                  iVar5 = piVar28[4];
                  do {
                    piVar12 = piVar28;
                    if (piVar11[2] < iVar5) {
                      piVar17 = (int *)*piVar28;
                      piVar29 = piVar28;
                    }
                    else {
                      if (piVar11[2] <= iVar5) {
                        if (*piVar29 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar17 = (int *)piVar28[1];
                      piVar29 = piVar28 + 1;
                    }
                    if (piVar17 == (int *)0x0) break;
                    iVar5 = piVar17[4];
                    piVar28 = piVar17;
                  } while( true );
                }
                piVar28 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar11[2];
                *piVar28 = 0;
                piVar28[1] = 0;
                piVar28[4] = iVar5;
                piVar28[2] = (int)piVar12;
                *piVar29 = (int)piVar28;
                iVar5 = **(int **)(pbVar34 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar34 + 0xc) = iVar5;
                  piVar28 = (int *)*piVar29;
                }
                piVar29 = *(int **)(pbVar34 + 0x10);
                bVar40 = piVar29 == piVar28;
                if (bVar40) {
                  iVar5 = 1;
                }
                uVar15 = (undefined1)iVar5;
                if (!bVar40) {
                  uVar15 = 0;
                }
                *(undefined1 *)(piVar28 + 3) = uVar15;
                if (!bVar40) {
                  do {
                    piVar12 = (int *)piVar28[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar18 = (int *)piVar12[2];
                    piVar17 = (int *)*piVar18;
                    if (piVar12 == piVar17) {
                      piVar17 = (int *)piVar18[1];
                      if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar12 != piVar28) {
                          piVar29 = (int *)piVar12[1];
                          iVar5 = *piVar29;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar18 = (int *)piVar12[2];
                          }
                          piVar29[2] = (int)piVar18;
                          piVar28 = (int *)*piVar18;
                          if (piVar12 == piVar28) {
                            *piVar18 = (int)piVar29;
                          }
                          if (piVar12 != piVar28) {
                            piVar18[1] = (int)piVar29;
                          }
                          *piVar29 = (int)piVar12;
                          piVar12[2] = (int)piVar29;
                          piVar18 = (int *)piVar29[2];
                          piVar12 = piVar29;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar19 = *piVar18;
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar5 = *(int *)(iVar19 + 4);
                        *piVar18 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar18;
                        }
                        piVar28 = (int *)piVar18[2];
                        *(int **)(iVar19 + 8) = piVar28;
                        piVar29 = (int *)*piVar28;
                        if (piVar29 == piVar18) {
                          *piVar28 = iVar19;
                        }
                        if (piVar29 != piVar18) {
                          piVar28[1] = iVar19;
                        }
                        *(int **)(iVar19 + 4) = piVar18;
                        piVar18[2] = iVar19;
                        break;
                      }
                    }
                    else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                      if ((int *)*piVar12 == piVar28) {
                        iVar5 = piVar28[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar18 = (int *)piVar12[2];
                        }
                        piVar28[2] = (int)piVar18;
                        piVar29 = (int *)*piVar18;
                        if (piVar12 == piVar29) {
                          *piVar18 = (int)piVar28;
                        }
                        if (piVar12 != piVar29) {
                          piVar18[1] = (int)piVar28;
                        }
                        piVar28[1] = (int)piVar12;
                        piVar12[2] = (int)piVar28;
                        piVar18 = (int *)piVar28[2];
                        piVar12 = piVar28;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar29 = (int *)piVar18[1];
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar5 = *piVar29;
                      piVar18[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar18;
                      }
                      puVar4 = (undefined4 *)piVar18[2];
                      piVar29[2] = (int)puVar4;
                      piVar28 = (int *)*puVar4;
                      if (piVar28 == piVar18) {
                        *puVar4 = piVar29;
                      }
                      if (piVar28 != piVar18) {
                        puVar4[1] = piVar29;
                      }
                      *piVar29 = (int)piVar18;
                      piVar18[2] = (int)piVar29;
                      *(int *)(pbVar34 + 0x14) = *(int *)(pbVar34 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar18 + 3) = piVar29 == piVar18;
                    *(undefined1 *)(piVar17 + 3) = 1;
                    piVar28 = piVar18;
                  } while (piVar29 != piVar18);
                }
                *(int *)(pbVar34 + 0x14) = *(int *)(pbVar34 + 0x14) + 1;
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
  *pppppppuVar21 = *pppppppuVar26;
  *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar24];
  *pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar26;
  pppppppuVar26 = (undefined4 *******)*pppppppuVar21;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *pppppppuVar14 = *pppppppuVar21;
  *pppppppuVar21 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar26];
  *pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar21;
  pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppuVar13 = *pppppppuVar14;
  *pppppppuVar14 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar24];
  *pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar14;
  pppppppuVar14 = (undefined4 *******)*pppppppuVar13;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppuVar44 == pppppppuStack_134) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppuVar44 = pppppppuVar44 + 7;
  pppppppuVar31 = (undefined4 *******)pppppppuVar44[-7];
  pppppppuVar14 = pppppppuRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppuVar14 = *pppppppuVar26;
  *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar24];
  *pppppppuRam2013da18[(int)pppppppuVar24] = pppppppuVar26;
  pppppppuVar21 = (undefined4 *******)*pppppppuVar14;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppuVar13 = *pppppppuVar24;
  *pppppppuVar24 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar25];
  *pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar24;
  pppppppuVar14 = (undefined4 *******)*pppppppuVar13;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppuVar44 = *pppppppuVar46;
  *pppppppuVar46 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
  *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar46;
  pppppppuVar21 = (undefined4 *******)*pppppppuVar44;
  goto joined_r0x0c95da2c;
}


