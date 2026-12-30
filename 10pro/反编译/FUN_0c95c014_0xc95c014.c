// FUN_0c95c014 @ 0xc95c014  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95c014(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 ******ppppppuVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 *****pppppuVar11;
  int *piVar12;
  undefined4 *******pppppppuVar13;
  uint uVar14;
  undefined4 *******pppppppuVar15;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *******pppppppuVar21;
  undefined4 *******pppppppuVar22;
  byte *pbVar23;
  undefined4 ******ppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *******pppppppuVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  undefined4 *******unaff_r4;
  byte *pbVar31;
  int *unaff_r5;
  undefined4 *unaff_r7;
  uint uVar32;
  undefined4 *******unaff_r8;
  int iVar33;
  uint uVar34;
  uint uVar35;
  undefined4 *******unaff_r10;
  byte *pbVar36;
  byte *pbVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  char cVar40;
  bool bVar41;
  char cVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 *******pppppppuVar46;
  undefined4 *******pppppppuVar47;
  undefined8 uVar48;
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
  
  unaff_r7[2] = unaff_r8;
  piVar2 = (int *)FUN_0c689664(0x20);
  if (piVar2 + 2 != (int *)0x0) {
    unaff_r10 = (undefined4 *******)unaff_r7[0xe];
    iVar33 = unaff_r7[0xf];
    piVar2[5] = unaff_r7[0xd];
    piVar2[6] = (int)unaff_r10;
    iVar3 = unaff_r7[10];
    iVar7 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    piVar2[7] = iVar33;
    unaff_r7[10] = 0;
    piVar2[2] = iVar3;
    piVar2[3] = iVar7;
    piVar2[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar33 == 0) {
      param_3 = (byte *)(piVar2 + 6);
      piVar2[5] = (int)param_3;
    }
    else {
      unaff_r10[2] = (undefined4 ******)(piVar2 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar43 = (float)unaff_r5[4];
  fVar45 = (float)(unaff_r5[3] + 1);
  fVar44 = (float)unaff_r8 * fVar43;
  piVar2[1] = (int)unaff_r4;
  *piVar2 = 0;
  if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
    if (unaff_r8 == (undefined4 *******)0x0) {
      pppppppuVar21 = (undefined4 *******)0x1;
      goto LAB_0c95bd98;
    }
    iVar3 = *unaff_r5;
    iVar7 = unaff_r7[2];
  }
  else {
    pppppppuVar21 = (undefined4 *******)((int)unaff_r8 * 2);
    if (unaff_r8 < (undefined4 *******)0x3) {
      pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
    }
    else if (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0) {
      pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
    }
LAB_0c95bd98:
    fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
    pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
    if (pppppppuVar46 < pppppppuVar21) {
      pppppppuVar46 = pppppppuVar21;
    }
    if (pppppppuVar46 == (undefined4 *******)0x1) {
      unaff_r8 = (undefined4 *******)unaff_r5[1];
      if ((undefined4 *******)0x1 < unaff_r8) {
        pppppppuVar46 = (undefined4 *******)0x2;
        goto LAB_0c95bec8;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar9;
      if (iVar3 != 0) {
        pppppppuVar46 = (undefined4 *******)0x2;
LAB_0c95bde0:
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar9 = (undefined4 *)*unaff_r5;
        goto LAB_0c95bdea;
      }
      pppppppuVar46 = (undefined4 *******)0x2;
      *puVar9 = 0;
      unaff_r5[1] = 2;
LAB_0c95bdfc:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pppppppuVar46 * 4 == iVar3) break;
        puVar9 = (undefined4 *)*unaff_r5;
      }
      piVar17 = (int *)unaff_r5[2];
      if (piVar17 != (int *)0x0) {
        uVar32 = (int)pppppppuVar46 - 1;
        pppppppuVar21 = (undefined4 *******)piVar17[1];
        if ((uVar32 & (uint)pppppppuVar46) == 0) {
LAB_0c95c0dc:
          *(int **)(*unaff_r5 + ((uint)pppppppuVar21 & uVar32) * 4) = unaff_r5 + 2;
          uVar34 = (uint)pppppppuVar21 & uVar32;
          piVar30 = (int *)*piVar17;
          while (piVar29 = piVar30, piVar29 != (int *)0x0) {
            uVar14 = piVar29[1] & uVar32;
            if (uVar14 != uVar34) {
              if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar14 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar29;
                *piVar29 = **(int **)(*unaff_r5 + uVar14 * 4);
                **(undefined4 **)(*unaff_r5 + uVar14 * 4) = piVar29;
                uVar14 = uVar34;
                piVar29 = piVar17;
              }
            }
            uVar34 = uVar14;
            piVar17 = piVar29;
            piVar30 = (int *)*piVar29;
          }
        }
        else {
          if (pppppppuVar46 <= pppppppuVar21) {
            pppppppuVar21 =
                 (undefined4 *******)
                 ((int)pppppppuVar21 -
                 (int)pppppppuVar46 * ((uint)pppppppuVar21 / (uint)pppppppuVar46));
          }
          *(int **)(*unaff_r5 + (int)pppppppuVar21 * 4) = unaff_r5 + 2;
          for (piVar30 = (int *)*piVar17; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
            pppppppuVar13 = (undefined4 *******)piVar30[1];
            if (pppppppuVar46 <= pppppppuVar13) {
              pppppppuVar13 =
                   (undefined4 *******)
                   ((int)pppppppuVar13 -
                   (int)pppppppuVar46 * ((uint)pppppppuVar13 / (uint)pppppppuVar46));
            }
            if (pppppppuVar13 != pppppppuVar21) {
              if (*(int *)(*unaff_r5 + (int)pppppppuVar13 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)pppppppuVar13 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar30;
                *piVar30 = **(undefined4 **)(*unaff_r5 + (int)pppppppuVar13 * 4);
                **(int **)(*unaff_r5 + (int)pppppppuVar13 * 4) = (int)piVar30;
                pppppppuVar13 = pppppppuVar21;
                piVar30 = piVar17;
              }
            }
            piVar17 = piVar30;
            pppppppuVar21 = pppppppuVar13;
          }
        }
      }
      goto LAB_0c95be8e;
    }
    if (((int)pppppppuVar46 - 1U & (uint)pppppppuVar46) != 0) {
      pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar46);
    }
    unaff_r8 = (undefined4 *******)unaff_r5[1];
    if (unaff_r8 < pppppppuVar46) {
      if (pppppppuVar46 < (undefined4 *******)0x40000000) {
        puVar9 = (undefined4 *)FUN_0c689664((int)pppppppuVar46 << 2);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar3 != 0) goto LAB_0c95bde0;
LAB_0c95bdea:
        uVar32 = 0;
        unaff_r5[1] = (int)pppppppuVar46;
        *puVar9 = 0;
        if (pppppppuVar46 != (undefined4 *******)0x1) {
          puVar9 = (undefined4 *)*unaff_r5;
          goto LAB_0c95bdfc;
        }
        piVar17 = (int *)unaff_r5[2];
        if (piVar17 != (int *)0x0) {
          pppppppuVar21 = (undefined4 *******)piVar17[1];
          goto LAB_0c95c0dc;
        }
        goto LAB_0c95be8e;
      }
LAB_0c95c218:
      uVar48 = heapcheck();
      puStack_54 = (uint *)uVar48;
      bVar1 = (byte)*puStack_54;
      iStack_5c = (int)((ulonglong)uVar48 >> 0x20);
      uVar32 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar34 = (uint)(bVar1 >> 1);
        pbVar8 = (byte *)((int)puStack_54 + 1);
      }
      else {
        uVar34 = puStack_54[1];
        pbVar8 = (byte *)puStack_54[2];
      }
      uVar14 = uVar34;
      uVar28 = uVar34;
      pbVar36 = pbVar8;
      if (3 < uVar34) {
        do {
          pbVar31 = pbVar36 + 4;
          uVar14 = uVar14 * 0x5bd1e995 ^
                   (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar36 = pbVar31;
        } while (pbVar31 != pbVar8 + (uVar34 - 4 & 0xfffffffc) + 4);
        uVar28 = uVar34 & 3;
        pbVar36 = pbVar8 + (uVar34 - 4 & 0xfffffffc) + 4;
      }
      if (uVar28 == 2) {
LAB_0c95c592:
        uVar14 = uVar14 ^ (uint)pbVar36[1] << 8;
LAB_0c95c598:
        pppppppuVar21 = *(undefined4 ********)(param_3 + 4);
        uVar14 = (*pbVar36 ^ uVar14) * 0x5bd1e995;
      }
      else {
        if (uVar28 == 3) {
          uVar14 = uVar14 ^ (uint)pbVar36[2] << 0x10;
          goto LAB_0c95c592;
        }
        if (uVar28 == 1) goto LAB_0c95c598;
        pppppppuVar21 = *(undefined4 ********)(param_3 + 4);
      }
      pbVar31 = pbVar8;
      if (pppppppuVar21 != (undefined4 *******)0x0) {
        uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
        pbVar4 = (byte *)((int)pppppppuVar21 - 1);
        pppppppuVar46 = (undefined4 *******)(uVar14 ^ uVar14 >> 0xf);
        pbStack_58 = (byte *)((uint)pppppppuVar21 & (uint)pbVar4);
        if ((byte *)((uint)pppppppuVar21 & (uint)pbVar4) == (byte *)0x0) {
          unaff_r10 = (undefined4 *******)((uint)pppppppuVar46 & (uint)pbVar4);
        }
        else {
          unaff_r10 = pppppppuVar46;
          if (pppppppuVar21 <= pppppppuVar46) {
            unaff_r10 = (undefined4 *******)
                        ((int)pppppppuVar46 -
                        (int)pppppppuVar21 * ((uint)pppppppuVar46 / (uint)pppppppuVar21));
          }
        }
        puVar9 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
        if ((puVar9 != (undefined4 *)0x0) && (pbVar36 = (byte *)*puVar9, pbVar36 != (byte *)0x0)) {
          pbStack_64 = param_3;
          uStack_60 = uVar32;
          do {
            pppppppuVar13 = *(undefined4 ********)(pbVar36 + 4);
            pbVar31 = pbVar4;
            if (pppppppuVar46 == pppppppuVar13) {
LAB_0c95c616:
              uVar32 = (uint)pbVar36[8];
              pbVar37 = pbVar36 + 8;
              if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
              if (uVar34 == uVar32 >> 1) {
                if (uVar34 != 0) {
                  pbVar10 = pbVar8 + -1;
                  pbVar23 = pbVar37;
                  while( true ) {
                    pbVar23 = pbVar23 + 1;
                    pbVar10 = pbVar10 + 1;
                    if (*pbVar23 != *pbVar10) break;
                    if (pbVar37 + ((uVar32 >> 1) - (int)pbVar23) == (byte *)0x0) goto LAB_0c95c68a;
                  }
                  goto LAB_0c95c636;
                }
                goto LAB_0c95c68a;
              }
            }
            else {
              uVar32 = uStack_60;
              param_3 = pbStack_64;
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (pppppppuVar21 <= pppppppuVar13) {
                    pppppppuVar13 =
                         (undefined4 *******)
                         ((int)pppppppuVar13 -
                         (int)pppppppuVar21 * ((uint)pppppppuVar13 / (uint)pppppppuVar21));
                  }
                  if ((unaff_r10 != pppppppuVar13) ||
                     (pbVar36 = *(byte **)pbVar36, pbVar36 == (byte *)0x0)) goto LAB_0c95c298;
                  pppppppuVar13 = *(undefined4 ********)(pbVar36 + 4);
                } while (pppppppuVar46 != pppppppuVar13);
                goto LAB_0c95c616;
              }
              do {
                if ((unaff_r10 != (undefined4 *******)((uint)pbVar4 & (uint)pppppppuVar13)) ||
                   (pbVar36 = *(byte **)pbVar36, pbVar36 == (byte *)0x0)) goto LAB_0c95c298;
                pppppppuVar13 = *(undefined4 ********)(pbVar36 + 4);
              } while (pppppppuVar46 != pppppppuVar13);
              uVar32 = (uint)pbVar36[8];
              pbVar37 = pbVar36 + 8;
              if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
              if ((*(uint *)(pbVar37 + 4) == uVar34) &&
                 (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8),pbVar8,uVar34), iVar3 == 0)) {
LAB_0c95c68a:
                param_3 = pbStack_64;
                if (uStack_60 != 0) goto LAB_0c95c49e;
                goto LAB_0c95c694;
              }
            }
LAB_0c95c636:
            pbVar36 = *(byte **)pbVar36;
            uVar32 = uStack_60;
            param_3 = pbStack_64;
          } while (pbVar36 != (byte *)0x0);
        }
      }
LAB_0c95c298:
      pppppppuVar21 = &pppppppuStack_48;
      pppppppuStack_4c = pppppppuVar21;
      pppppppuStack_48 = (undefined4 *******)0x0;
      iStack_44 = 0;
      if (uVar32 != 0) {
        pppppppuVar13 = (undefined4 *******)puStack_54[1];
        pppppppuVar46 = (undefined4 *******)puStack_54[2];
        if (pppppppuVar13 < (undefined4 *******)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar13 << 1));
          pbVar8 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
          pppppppuVar22 = pppppppuStack_4c;
          func_0x0ca00680(pbVar8,pppppppuVar46,(int)pppppppuVar13 + 1);
          goto LAB_0c95c2b8;
        }
        if (pppppppuVar13 < (undefined4 *******)0xfffffff0) {
          pbVar8 = (byte *)FUN_0c689664((uint)(pppppppuVar13 + 4) & 0xfffffff0);
          uStack_40 = (uint)(pppppppuVar13 + 4) & 0xfffffff0 | 1;
          pppppppuStack_3c = pppppppuVar13;
          pbStack_38 = pbVar8;
          goto LAB_0c95c932;
        }
LAB_0c95cddc:
        uVar5 = 0xc95cde1;
        heapcheck();
        pppppppuVar22 = pppppppuRam2013da30;
        uStack_6c = uVar5;
        pbStack_70 = pbVar31;
        pppppppuStack_74 = unaff_r10;
        pppppppuStack_78 = pppppppuVar46;
        pppppppuStack_7c = pppppppuVar13;
        puStack_80 = (undefined1 *)&pppppppuStack_68;
        pbStack_84 = pbVar36;
        pbStack_88 = param_3;
        pppppppuStack_8c = pppppppuVar21;
        pppppppuVar21 = (undefined4 *******)0x0;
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
            pppppppuRam2013da2c[(int)pppppppuVar21] = (undefined4 ******)0x0;
            pppppppuVar46 = pppppppuRam2013da34;
            pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
          } while (pppppppuVar22 != pppppppuVar21);
          pppppppuRam2013da34 = (undefined4 *******)0x0;
          uRam2013da38 = 0;
          if (pppppppuVar46 != (undefined4 *******)0x0) {
            pppppppuVar21 = &ppppppuStack_ac;
            do {
              pppppppuVar47 = pppppppuVar46 + 2;
              pppppppuVar46[2] = pppppppuVar21[-7];
              pppppppuVar46[3] = pppppppuVar21[-6];
              pppppppuVar46[4] = pppppppuVar21[-5];
              pppppppuStack_134 = pppppppuVar21;
              FUN_0c15daf8(pppppppuVar46 + 5,pppppppuVar21 + -4);
              pppppppuVar22 = (undefined4 *******)*pppppppuVar47;
              *(undefined1 *)(pppppppuVar46 + 8) = *(undefined1 *)(pppppppuVar21 + -1);
              pppppppuVar13 = (undefined4 *******)*pppppppuVar46;
              pppppppuVar46[1] = pppppppuVar22;
              if (pppppppuRam2013da30 == (undefined4 *******)0x0) {
                fVar43 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
                pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar47 < (undefined4 *******)0x2) {
                  pppppppuVar22 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                    pppppppuVar47 = (undefined4 *******)0x2;
                    pppppppuVar15 = pppppppuRam2013da2c;
                    pppppppuRam2013da2c = pppppppuVar22;
                    goto LAB_0c95e0e8;
                  }
                  pppppppuVar47 = (undefined4 *******)0x2;
                  pppppppuRam2013da2c = pppppppuVar22;
                  *pppppppuVar22 = (undefined4 ******)0x0;
                  pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95e104:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da2c + iVar3) = 0;
                    pppppppuVar22 = pppppppuRam2013da34;
                    iVar3 = iVar3 + 4;
                  } while ((int)pppppppuVar47 * 4 - iVar3 != 0);
                  if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                    uVar32 = (int)pppppppuVar47 - 1;
                    pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
                    if ((uVar32 & (uint)pppppppuVar47) != 0) {
                      if (pppppppuVar47 <= pppppppuVar15) {
                        pppppppuVar15 =
                             (undefined4 *******)
                             ((int)pppppppuVar15 -
                             (int)pppppppuVar47 * ((uint)pppppppuVar15 / (uint)pppppppuVar47));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar15] = (undefined4 ******)0x2013da34;
                      pppppppuVar27 = (undefined4 *******)*pppppppuVar22;
joined_r0x0c95e142:
                      if (pppppppuVar27 != (undefined4 *******)0x0) {
                        do {
                          pppppppuVar25 = (undefined4 *******)pppppppuVar27[1];
                          if (pppppppuVar47 <= pppppppuVar25) {
                            pppppppuVar25 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar25 -
                                 (int)pppppppuVar47 * ((uint)pppppppuVar25 / (uint)pppppppuVar47));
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
                  if (pppppppuVar47 == (undefined4 *******)0x0) {
                    pppppppuVar47 = (undefined4 *******)0x1;
                  }
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar47 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar47) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                  cVar42 = SBORROW4((int)pppppppuVar47,0x40000000);
                  cVar40 = (int)(pppppppuVar47 + -0x10000000) < 0;
                  pppppppuVar15 = pppppppuRam2013da30;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar47) goto LAB_0c95e8d0;
                  pppppppuVar22 = (undefined4 *******)FUN_0c689664((int)pppppppuVar47 << 2);
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuVar15 = pppppppuRam2013da2c;
                  pppppppuRam2013da2c = pppppppuVar22;
                  if (bVar41) {
LAB_0c95e0e8:
                    FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da30 << 2);
                  }
                  pppppppuRam2013da30 = pppppppuVar47;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar47 != (undefined4 *******)0x1) goto LAB_0c95e104;
                  if (pppppppuRam2013da34 == (undefined4 *******)0x0) goto LAB_0c95e194;
                  uVar32 = 0;
                  pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e48c:
                  pppppppuVar22 = pppppppuRam2013da34;
                  pppppppuRam2013da2c[(uint)pppppppuVar15 & uVar32] = (undefined4 ******)0x2013da34;
                  uVar34 = (uint)pppppppuVar15 & uVar32;
                  pppppppuVar47 = (undefined4 *******)*pppppppuVar22;
                  while (pppppppuVar15 = pppppppuVar47, pppppppuVar15 != (undefined4 *******)0x0) {
                    uVar14 = (uint)pppppppuVar15[1] & uVar32;
                    if (uVar14 != uVar34) {
                      if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                        pppppppuRam2013da2c[uVar14] = pppppppuVar22;
                      }
                      else {
                        *pppppppuVar22 = *pppppppuVar15;
                        *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                        *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                        uVar14 = uVar34;
                        pppppppuVar15 = pppppppuVar22;
                      }
                    }
                    uVar34 = uVar14;
                    pppppppuVar22 = pppppppuVar15;
                    pppppppuVar47 = (undefined4 *******)*pppppppuVar15;
                  }
                }
LAB_0c95e194:
                uVar32 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar22 = (undefined4 *******)pppppppuVar46[1];
                pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar32);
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
                *pppppppuVar46 = (undefined4 ******)*ppppppuVar24;
                *ppppppuVar24 = pppppppuVar46;
              }
              else {
                uVar32 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar32);
                if (pppppppuVar15 == (undefined4 *******)0x0) {
                  pppppppuStack_138 = (undefined4 *******)((uint)pppppppuVar22 & uVar32);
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
                             (undefined4 *******)(uVar32 & (uint)pppppuVar11[1])) ||
                           (pppppuVar11 = (undefined4 *****)*pppppuVar11,
                           pppppuVar11 == (undefined4 *****)0x0)) goto LAB_0c95e1de;
                      }
                      if ((undefined4 ******)pppppuVar11[2] == *pppppppuVar47) goto LAB_0c95cf66;
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar25 = (undefined4 *******)pppppuVar11[1];
                      pppppppuVar27 = pppppppuVar15;
                      if (pppppppuVar22 == pppppppuVar25) {
                        if (*pppppppuVar47 == (undefined4 ******)pppppuVar11[2]) goto LAB_0c95cf66;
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
                  pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar32);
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
                  pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (pppppppuVar47 < (undefined4 *******)((int)pppppppuVar27 + 1)) {
                    pppppppuVar47 = (undefined4 *******)((int)pppppppuVar27 + 1);
                  }
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar47 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar47) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                  pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar47);
LAB_0c95e23c:
                  if (pppppppuRam2013da30 < pppppppuVar47) goto LAB_0c95e0ce;
                  if (pppppppuVar47 < pppppppuRam2013da30) goto LAB_0c95e244;
                  goto LAB_0c95e194;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013da3c,0x20,1,0);
                pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar15 != (undefined4 *******)0x0) {
                  pppppppuVar27 = (undefined4 *******)((int)pppppppuVar27 + 1);
                }
                pppppppuVar47 = pppppppuVar27;
                if (pppppppuVar27 < pppppppuVar22) {
                  pppppppuVar47 = pppppppuVar22;
                }
                if (pppppppuVar47 != (undefined4 *******)0x1) {
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar47 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar47) != 0) goto LAB_0c95e372;
                  goto LAB_0c95e23c;
                }
                pppppppuVar47 = (undefined4 *******)0x2;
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
                    if (pppppppuVar47 < pppppppuVar27) goto LAB_0c95e3b6;
                    goto LAB_0c95e3bc;
                  }
                  if (pppppppuVar27 <= pppppppuVar47) goto LAB_0c95e27a;
                  pppppppuVar47 = (undefined4 *******)0x1;
LAB_0c95e3c4:
                  pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar47 * 4);
                  pppppppuVar22 = pppppppuRam2013da2c;
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar15;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar32 = 0;
                  pppppppuRam2013da30 = pppppppuVar47;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar47 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e7c6:
                      pppppppuVar47 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar22 & uVar32] =
                           (undefined4 ******)0x2013da34;
                      uVar34 = (uint)pppppppuVar22 & uVar32;
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar47;
                      while (pppppppuVar15 = pppppppuVar22, pppppppuVar15 != (undefined4 *******)0x0
                            ) {
                        uVar14 = (uint)pppppppuVar15[1] & uVar32;
                        if (uVar14 != uVar34) {
                          if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar14] = pppppppuVar47;
                          }
                          else {
                            *pppppppuVar47 = *pppppppuVar15;
                            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                            *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                            uVar14 = uVar34;
                            pppppppuVar15 = pppppppuVar47;
                          }
                        }
                        uVar34 = uVar14;
                        pppppppuVar47 = pppppppuVar15;
                        pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar3) = 0;
                      pppppppuVar15 = pppppppuRam2013da34;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppuVar47 * 4 != iVar3);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar32 = (int)pppppppuVar47 - 1;
                      pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar32 & (uint)pppppppuVar47) == 0) goto LAB_0c95e7c6;
                      if (pppppppuVar47 <= pppppppuVar22) {
                        pppppppuVar22 =
                             (undefined4 *******)
                             ((int)pppppppuVar22 -
                             (int)pppppppuVar47 * ((uint)pppppppuVar22 / (uint)pppppppuVar47));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x2013da34;
LAB_0c95e432:
                      pppppppuVar25 = pppppppuVar15;
                      pppppppuVar27 = pppppppuVar22;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar25;
                      if (pppppppuVar15 != (undefined4 *******)0x0) {
                        while( true ) {
                          pppppppuVar22 = (undefined4 *******)pppppppuVar15[1];
                          if (pppppppuVar47 <= pppppppuVar22) {
                            pppppppuVar22 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar22 -
                                 (int)pppppppuVar47 * ((uint)pppppppuVar22 / (uint)pppppppuVar47));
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
                if (pppppppuVar47 < pppppppuVar27) {
LAB_0c95e3b6:
                  pppppppuVar47 = pppppppuVar27;
                  if (pppppppuVar15 <= pppppppuVar27) goto LAB_0c95e194;
LAB_0c95e3bc:
                  cVar42 = SBORROW4((int)pppppppuVar47,0x40000000);
                  cVar40 = (int)(pppppppuVar47 + -0x10000000) < 0;
                  if (pppppppuVar47 < (undefined4 *******)0x40000000) goto LAB_0c95e3c4;
                  goto LAB_0c95e8d0;
                }
LAB_0c95e27a:
                pppppppuVar27 = pppppppuRam2013da2c;
                if (pppppppuVar47 != (undefined4 *******)0x0) goto LAB_0c95e3bc;
                if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                  pppppppuVar27 = (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar47;
                }
                else {
                  pppppppuRam2013da2c = pppppppuVar47;
                  FUN_0c688864(pppppppuVar27,(int)pppppppuRam2013da30 << 2);
                  pppppppuVar27 = pppppppuRam2013da2c;
                }
                uVar32 = 0xffffffff;
                pppppppuVar22 = (undefined4 *******)pppppppuVar46[1];
                pppppppuVar25 = (undefined4 *******)0x0;
                pppppppuRam2013da30 = pppppppuVar47;
LAB_0c95e2ae:
                pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & uVar32);
                ppppppuVar24 = pppppppuVar27[(int)pppppppuVar22];
                pppppppuVar15 = (undefined4 *******)0x0;
                if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
                *pppppppuVar46 = pppppppuRam2013da34;
                pppppppuRam2013da34 = pppppppuVar46;
                pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x2013da34;
                if (*pppppppuVar46 != (undefined4 ******)0x0) {
                  pppppppuVar22 = (undefined4 *******)(*pppppppuVar46)[1];
                  if (pppppppuVar15 == (undefined4 *******)0x0) {
                    pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & uVar32);
                  }
                  else if (pppppppuVar25 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar25 * ((uint)pppppppuVar22 / (uint)pppppppuVar25));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar22] = pppppppuVar46;
                }
              }
              uRam2013da38 = uRam2013da38 + 1;
              pppppppuVar27 = pppppppuStack_138;
LAB_0c95cf66:
              pppppppuStack_138 = pppppppuVar27;
              if (pppppppuVar13 == (undefined4 *******)0x0) goto LAB_0c95cfb2;
              pppppppuVar21 = pppppppuVar21 + 7;
              pppppppuVar46 = pppppppuVar13;
            } while ((undefined4 ********)pppppppuVar21 != &pppppppuStack_74);
            bVar1 = *(byte *)(pppppppuVar13 + 5);
            pppppppuVar21 = (undefined4 *******)*pppppppuVar13;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(pppppppuVar13[7],(uint)pppppppuVar13[5] & 0xfffffffe);
                FUN_0c688864(pppppppuVar13,0x24);
              }
              else {
                FUN_0c688864(pppppppuVar13,0x24);
              }
              if (pppppppuVar21 == (undefined4 *******)0x0) break;
              bVar1 = *(byte *)(pppppppuVar21 + 5);
              pppppppuVar13 = pppppppuVar21;
              pppppppuVar21 = (undefined4 *******)*pppppppuVar21;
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
            pppppppuVar21 = pppppppuRam2013da1c;
            pppppppuVar46 = (undefined4 *******)0x0;
            uStack_e4 = 0xc0;
            puStack_e0 = &UNK_0ca1b489;
            puStack_dc = &UNK_0ca1b365;
            auStack_d8[0] = 0;
            uStack_cc = 2;
            if (pppppppuRam2013da1c == (undefined4 *******)0x0) {
LAB_0c95d2bc:
              pppppppuVar21 = (undefined4 *******)auStack_c8;
              pppppppuVar13 = (undefined4 *******)0xc0;
              pppppppuStack_134 = pppppppuVar21;
              pppppppuVar15 = pppppppuRam2013da1c;
joined_r0x0c95d2ce:
              pppppppuVar46 = pppppppuVar15;
              pppppppuRam2013da1c = pppppppuVar15;
              if (pppppppuVar15 != (undefined4 *******)0x0) {
                uVar32 = (int)pppppppuVar15 - 1;
                if (((uint)pppppppuVar15 & uVar32) == 0) {
                  pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar13 & uVar32);
                }
                else {
                  pppppppuVar22 = pppppppuVar13;
                  if (pppppppuVar15 <= pppppppuVar13) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar13 -
                         (int)pppppppuVar15 * ((uint)pppppppuVar13 / (uint)pppppppuVar15));
                  }
                }
                pppppppuVar46 = (undefined4 *******)((int)pppppppuVar22 << 2);
                if ((pppppppuRam2013da18[(int)pppppppuVar22] != (undefined4 ******)0x0) &&
                   (pppppuVar11 = *pppppppuRam2013da18[(int)pppppppuVar22],
                   pppppuVar11 != (undefined4 *****)0x0)) {
                  if (((uint)pppppppuVar15 & uVar32) == 0) {
                    do {
                      if (pppppppuVar13 == (undefined4 *******)pppppuVar11[1]) {
                        if (pppppppuVar13 == (undefined4 *******)pppppuVar11[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else if (pppppppuVar22 != (undefined4 *******)((uint)pppppuVar11[1] & uVar32))
                      break;
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar47 = (undefined4 *******)pppppuVar11[1];
                      if (pppppppuVar13 == pppppppuVar47) {
                        if (pppppppuVar13 == (undefined4 *******)pppppuVar11[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else {
                        if (pppppppuVar15 <= pppppppuVar47) {
                          pppppppuVar47 =
                               (undefined4 *******)
                               ((int)pppppppuVar47 -
                               (int)pppppppuVar15 * ((uint)pppppppuVar47 / (uint)pppppppuVar15));
                        }
                        if (pppppppuVar22 != pppppppuVar47) break;
                      }
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                }
              }
              pppppppuVar47 = (undefined4 *******)FUN_0c689664(0x24);
              pppppppuVar22 = pppppppuVar47 + 2;
              if (pppppppuVar22 != (undefined4 *******)0x0) {
                ppppppuVar24 = pppppppuVar21[-6];
                pppppppuVar47[2] = pppppppuVar21[-7];
                ppppppuVar6 = pppppppuVar21[-5];
                pppppppuVar47[3] = ppppppuVar24;
                pppppppuVar47[4] = ppppppuVar6;
                if ((int)((uint)*(byte *)(pppppppuVar21 + -4) << 0x1f) < 0) {
                  pppppppuVar27 = (undefined4 *******)pppppppuVar21[-3];
                  pppppppuStack_138 = (undefined4 *******)pppppppuVar21[-2];
                  if (pppppppuVar27 < (undefined4 *******)0xb) {
                    *(char *)(pppppppuVar47 + 5) = (char)((int)pppppppuVar27 << 1);
                    ppppppuVar24 = (undefined4 ******)((int)pppppppuVar47 + 0x15);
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
                  ppppppuVar24 = pppppppuVar21[-3];
                  ppppppuVar6 = pppppppuVar21[-2];
                  pppppppuVar47[5] = pppppppuVar21[-4];
                  pppppppuVar47[6] = ppppppuVar24;
                  pppppppuVar47[7] = ppppppuVar6;
                }
                *(undefined1 *)(pppppppuVar22 + 6) = *(undefined1 *)(pppppppuVar21 + -1);
              }
              fVar43 = fRam2013da28;
              fVar45 = (float)(uRam2013da24 + 1);
              fVar44 = (float)pppppppuVar15 * fRam2013da28;
              pppppppuVar47[1] = pppppppuVar13;
              *pppppppuVar47 = (undefined4 ******)0x0;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                pppppppuVar27 = pppppppuRam2013da18;
                if (pppppppuVar15 == (undefined4 *******)0x0) {
                  pppppppuVar46 = (undefined4 *******)0x1;
                  goto LAB_0c95d41c;
                }
LAB_0c95d3aa:
                ppppppuVar24 = *(undefined4 *******)((int)pppppppuVar27 + (int)pppppppuVar46);
                if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
                *pppppppuVar47 = (undefined4 ******)*ppppppuVar24;
                *ppppppuVar24 = pppppppuVar47;
              }
              else {
                pppppppuVar46 = (undefined4 *******)((int)pppppppuVar15 * 2);
                if (pppppppuVar15 < (undefined4 *******)0x3) {
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
                }
                else if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
                }
LAB_0c95d41c:
                fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                pppppppuVar27 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar27 < pppppppuVar46) {
                  pppppppuVar27 = pppppppuVar46;
                }
                if (pppppppuVar27 == (undefined4 *******)0x1) {
                  if ((undefined4 *******)0x1 < pppppppuRam2013da1c) {
                    pppppppuVar27 = (undefined4 *******)0x2;
                    goto LAB_0c95d832;
                  }
                  pppppppuVar46 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                    pppppppuVar27 = (undefined4 *******)0x2;
                    pppppppuVar22 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar46;
                    goto LAB_0c95d46a;
                  }
                  pppppppuRam2013da18 = pppppppuVar46;
                  *pppppppuVar46 = (undefined4 ******)0x0;
                  pppppppuVar27 = (undefined4 *******)0x2;
                  pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d488:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da18 + iVar3) = 0;
                    pppppppuVar46 = pppppppuRam2013da20;
                    iVar3 = iVar3 + 4;
                  } while ((int)pppppppuVar27 * 4 != iVar3);
                  if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                    uVar32 = (int)pppppppuVar27 - 1;
                    pppppppuVar22 = (undefined4 *******)pppppppuRam2013da20[1];
                    if ((uVar32 & (uint)pppppppuVar27) != 0) {
                      if (pppppppuVar27 <= pppppppuVar22) {
                        pppppppuVar22 =
                             (undefined4 *******)
                             ((int)pppppppuVar22 -
                             (int)pppppppuVar27 * ((uint)pppppppuVar22 / (uint)pppppppuVar27));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar22] = (undefined4 ******)0x2013da20;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar46;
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
                            pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar46;
                          }
                          pppppppuVar15 = (undefined4 *******)*pppppppuVar25;
                          pppppppuVar46 = pppppppuVar25;
                          pppppppuVar22 = pppppppuVar26;
                          if ((undefined4 *******)*pppppppuVar25 == (undefined4 *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d518;
                    }
LAB_0c95dd3a:
                    pppppppuVar46 = pppppppuRam2013da20;
                    pppppppuRam2013da18[(uint)pppppppuVar22 & uVar32] =
                         (undefined4 ******)0x2013da20;
                    uVar34 = (uint)pppppppuVar22 & uVar32;
                    pppppppuVar22 = (undefined4 *******)*pppppppuVar46;
                    while (pppppppuVar15 = pppppppuVar22, pppppppuVar15 != (undefined4 *******)0x0)
                    {
                      uVar14 = (uint)pppppppuVar15[1] & uVar32;
                      if (uVar14 != uVar34) {
                        if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                          pppppppuRam2013da18[uVar14] = pppppppuVar46;
                        }
                        else {
                          *pppppppuVar46 = *pppppppuVar15;
                          *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                          *pppppppuRam2013da18[uVar14] = pppppppuVar15;
                          pppppppuVar15 = pppppppuVar46;
                          uVar14 = uVar34;
                        }
                      }
                      uVar34 = uVar14;
                      pppppppuVar46 = pppppppuVar15;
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
                    pppppppuVar46 = (undefined4 *******)FUN_0c689664((int)pppppppuVar27 << 2);
                    bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                    pppppppuVar22 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar46;
                    if (bVar41) {
LAB_0c95d46a:
                      FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013da1c << 2);
                    }
                    pppppppuRam2013da1c = pppppppuVar27;
                    *pppppppuRam2013da18 = (undefined4 ******)0x0;
                    if (pppppppuVar27 != (undefined4 *******)0x1) goto LAB_0c95d488;
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar32 = 0;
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
                      pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                      if ((pppppppuRam2013da1c < (undefined4 *******)0x3) ||
                         (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) != 0)) {
                        pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec();
                        if (pppppppuVar22 < pppppppuVar46) {
LAB_0c95d960:
                          pppppppuVar22 = pppppppuVar46;
                          if (pppppppuVar15 <= pppppppuVar46) goto LAB_0c95d518;
                        }
                        else {
LAB_0c95de86:
                          pppppppuVar46 = pppppppuRam2013da18;
                          if (pppppppuVar22 == (undefined4 *******)0x0) {
                            if (pppppppuRam2013da18 == (undefined4 *******)0x0) {
                              pppppppuVar27 = (undefined4 *******)0x0;
                              pppppppuRam2013da18 = pppppppuVar22;
                            }
                            else {
                              pppppppuRam2013da18 = pppppppuVar22;
                              FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da1c << 2);
                              pppppppuVar27 = pppppppuRam2013da18;
                            }
                            pppppppuVar15 = (undefined4 *******)0x0;
                            pppppppuVar46 = (undefined4 *******)((int)pppppppuVar13 << 2);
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
                        if ((undefined4 *******)0x1 < pppppppuVar46) {
                          pppppppuVar46 =
                               (undefined4 *******)
                               (1 << (0x20U - LZCOUNT((int)pppppppuVar46 + -1) & 0xff));
                          if (pppppppuVar22 < pppppppuVar46) goto LAB_0c95d960;
                          goto LAB_0c95d878;
                        }
                        if (pppppppuVar46 <= pppppppuVar22) goto LAB_0c95de86;
                        pppppppuVar22 = (undefined4 *******)0x1;
                      }
                      pppppppuStack_138 = pppppppuVar22;
                      pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar22 * 4);
                      pppppppuVar46 = pppppppuRam2013da18;
                      bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                      pppppppuRam2013da18 = pppppppuVar15;
                      if (bVar41) {
                        FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da1c << 2);
                      }
                      uVar32 = 0;
                      pppppppuRam2013da1c = pppppppuStack_138;
                      *pppppppuRam2013da18 = (undefined4 ******)0x0;
                      if (pppppppuStack_138 == (undefined4 *******)0x1) {
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
                          goto LAB_0c95e6ce;
                        }
                      }
                      else {
                        iVar3 = 4;
                        do {
                          *(undefined4 *)((int)pppppppuRam2013da18 + iVar3) = 0;
                          pppppppuVar15 = pppppppuRam2013da20;
                          iVar3 = iVar3 + 4;
                        } while ((int)pppppppuVar22 * 4 - iVar3 != 0);
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          uVar32 = (int)pppppppuStack_138 - 1;
                          pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
                          if ((uVar32 & (uint)pppppppuStack_138) != 0) {
                            if (pppppppuStack_138 <= pppppppuVar46) {
                              pppppppuVar46 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar46 -
                                   (int)pppppppuStack_138 *
                                   ((uint)pppppppuVar46 / (uint)pppppppuStack_138));
                            }
                            pppppppuRam2013da18[(int)pppppppuVar46] = (undefined4 ******)0x2013da20;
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
                                if (pppppppuVar25 != pppppppuVar46) {
                                  if (pppppppuRam2013da18[(int)pppppppuVar25] !=
                                      (undefined4 ******)0x0) goto code_r0x0c95d914;
                                  pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar15;
                                }
                                pppppppuVar22 = (undefined4 *******)*pppppppuVar27;
                                pppppppuVar15 = pppppppuVar27;
                                pppppppuVar46 = pppppppuVar25;
                                if ((undefined4 *******)*pppppppuVar27 == (undefined4 *******)0x0)
                                break;
                              } while( true );
                            }
                            goto LAB_0c95d518;
                          }
LAB_0c95e6ce:
                          pppppppuVar22 = pppppppuRam2013da20;
                          pppppppuRam2013da18[(uint)pppppppuVar46 & uVar32] =
                               (undefined4 ******)0x2013da20;
                          uVar34 = (uint)pppppppuVar46 & uVar32;
                          pppppppuVar46 = (undefined4 *******)*pppppppuVar22;
                          while (pppppppuVar15 = pppppppuVar46,
                                pppppppuVar15 != (undefined4 *******)0x0) {
                            uVar14 = (uint)pppppppuVar15[1] & uVar32;
                            if (uVar14 != uVar34) {
                              if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                                pppppppuRam2013da18[uVar14] = pppppppuVar22;
                              }
                              else {
                                *pppppppuVar22 = *pppppppuVar15;
                                *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                                *pppppppuRam2013da18[uVar14] = pppppppuVar15;
                                pppppppuVar15 = pppppppuVar22;
                                uVar14 = uVar34;
                              }
                            }
                            uVar34 = uVar14;
                            pppppppuVar22 = pppppppuVar15;
                            pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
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
                  pppppppuVar13 =
                       (undefined4 *******)((uint)pppppppuVar13 & (int)pppppppuRam2013da1c - 1U);
LAB_0c95d6cc:
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar13 << 2);
                  goto LAB_0c95d3aa;
                }
                if (pppppppuVar13 < pppppppuRam2013da1c) goto LAB_0c95d6cc;
                iVar3 = (int)pppppppuVar13 -
                        (int)pppppppuRam2013da1c * ((uint)pppppppuVar13 / (uint)pppppppuRam2013da1c)
                ;
                pppppppuVar46 = (undefined4 *******)(iVar3 * 4);
                ppppppuVar24 = pppppppuRam2013da18[iVar3];
                if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
                pppppppuVar13 = pppppppuVar47;
                *pppppppuVar47 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar13;
                *(undefined4 *)((int)pppppppuVar27 + (int)pppppppuVar46) = 0x2013da20;
                if (*pppppppuVar47 != (undefined4 ******)0x0) {
                  pppppppuVar46 = (undefined4 *******)(*pppppppuVar47)[1];
                  if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
                    pppppppuVar46 =
                         (undefined4 *******)((uint)pppppppuVar46 & (int)pppppppuVar15 - 1U);
                  }
                  else if (pppppppuVar15 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar15 * ((uint)pppppppuVar46 / (uint)pppppppuVar15));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar46] = pppppppuVar47;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
              if (pppppppuVar21 != pppppppuStack_134) goto LAB_0c95d324;
              goto LAB_0c95d10c;
            }
            do {
              pppppppuRam2013da18[(int)pppppppuVar46] = (undefined4 ******)0x0;
              pppppppuVar15 = pppppppuRam2013da20;
              pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
            } while (pppppppuVar21 != pppppppuVar46);
            pppppppuRam2013da20 = (undefined4 *******)0x0;
            uRam2013da24 = 0;
            if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95d2bc;
            pppppppuVar15[2] = (undefined4 ******)0xc0;
            pppppppuVar15[3] = (undefined4 ******)&UNK_0ca1b489;
            pppppppuVar15[4] = (undefined4 ******)&UNK_0ca1b365;
            FUN_0c15daf8(pppppppuVar15 + 5,auStack_d8);
            *(undefined1 *)(pppppppuVar15 + 8) = uStack_cc;
            pppppppuVar21 = (undefined4 *******)pppppppuVar15[2];
            ppppppuVar24 = *pppppppuVar15;
            pppppppuVar15[1] = pppppppuVar21;
            if (pppppppuRam2013da1c != (undefined4 *******)0x0) {
              uVar34 = (int)pppppppuRam2013da1c - 1;
              uVar32 = (uint)pppppppuRam2013da1c & uVar34;
              if (uVar32 == 0) {
                pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar21 & uVar34);
              }
              else {
                pppppppuVar46 = pppppppuVar21;
                if (pppppppuRam2013da1c <= pppppppuVar21) {
                  pppppppuVar46 =
                       (undefined4 *******)
                       ((int)pppppppuVar21 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar21 / (uint)pppppppuRam2013da1c))
                  ;
                }
              }
              if ((pppppppuRam2013da18[(int)pppppppuVar46] == (undefined4 ******)0x0) ||
                 (pppppuVar11 = *pppppppuRam2013da18[(int)pppppppuVar46],
                 pppppuVar11 == (undefined4 *****)0x0)) {
                fVar44 = (float)(uRam2013da24 + 1);
                fVar43 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c95dae0;
LAB_0c95da8c:
                pppppppuVar22 = pppppppuRam2013da1c;
                pppppppuVar46 = pppppppuRam2013da18;
                if (uVar32 == 0) goto LAB_0c95db8a;
                if (pppppppuRam2013da1c <= pppppppuVar21) {
                  pppppppuVar21 =
                       (undefined4 *******)
                       ((int)pppppppuVar21 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar21 / (uint)pppppppuRam2013da1c))
                  ;
                }
                ppppppuVar6 = pppppppuRam2013da18[(int)pppppppuVar21];
                if (ppppppuVar6 == (undefined4 ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
                *pppppppuVar15 = (undefined4 ******)*ppppppuVar6;
                *ppppppuVar6 = pppppppuVar15;
              }
              else {
                if (uVar32 == 0) {
                  do {
                    while (pppppppuVar21 != (undefined4 *******)pppppuVar11[1]) {
                      if ((pppppppuVar46 != (undefined4 *******)(uVar34 & (uint)pppppuVar11[1])) ||
                         (pppppuVar11 = (undefined4 *****)*pppppuVar11,
                         pppppuVar11 == (undefined4 *****)0x0)) goto LAB_0c95dc04;
                    }
                    if ((undefined4 ******)pppppuVar11[2] == pppppppuVar15[2]) goto LAB_0c95d0ce;
                    pppppuVar11 = (undefined4 *****)*pppppuVar11;
                  } while (pppppuVar11 != (undefined4 *****)0x0);
                }
                else {
                  do {
                    pppppppuVar13 = (undefined4 *******)pppppuVar11[1];
                    if (pppppppuVar21 == pppppppuVar13) {
                      if (pppppppuVar15[2] == (undefined4 ******)pppppuVar11[2]) goto LAB_0c95d0ce;
                    }
                    else {
                      if (pppppppuRam2013da1c <= pppppppuVar13) {
                        pppppppuVar13 =
                             (undefined4 *******)
                             ((int)pppppppuVar13 -
                             (int)pppppppuRam2013da1c *
                             ((uint)pppppppuVar13 / (uint)pppppppuRam2013da1c));
                      }
                      if (pppppppuVar46 != pppppppuVar13) break;
                    }
                    pppppuVar11 = (undefined4 *****)*pppppuVar11;
                  } while (pppppuVar11 != (undefined4 *****)0x0);
                }
LAB_0c95dc04:
                fVar44 = (float)(uRam2013da24 + 1);
                fVar43 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                  uVar32 = (uint)pppppppuRam2013da1c & uVar34;
                  goto LAB_0c95da8c;
                }
LAB_0c95dae0:
                pppppppuVar21 = (undefined4 *******)((int)pppppppuRam2013da1c * 2);
                if (pppppppuRam2013da1c < (undefined4 *******)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013da28,0x20,1,0);
                  pppppppuVar13 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (pppppppuVar13 < (undefined4 *******)((int)pppppppuVar21 + 1)) {
                    pppppppuVar13 = (undefined4 *******)((int)pppppppuVar21 + 1);
                  }
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar13 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar13) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                  pppppppuVar13 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar13);
LAB_0c95db20:
                  if (pppppppuRam2013da1c < pppppppuVar13) goto LAB_0c95d9bc;
                  if (pppppppuVar13 < pppppppuRam2013da1c) goto LAB_0c95db28;
                  goto LAB_0c95da7e;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013da28,0x20,1,0);
                pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (uVar32 != 0) {
                  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
                }
                pppppppuVar13 = pppppppuVar21;
                if (pppppppuVar21 < pppppppuVar22) {
                  pppppppuVar13 = pppppppuVar22;
                }
                if (pppppppuVar13 != (undefined4 *******)0x1) {
                  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar13 + -1);
                  if (((uint)pppppppuVar22 & (uint)pppppppuVar13) != 0) goto LAB_0c95db14;
                  goto LAB_0c95db20;
                }
                pppppppuVar13 = (undefined4 *******)0x2;
LAB_0c95db28:
                pppppppuVar46 = pppppppuRam2013da1c;
                fVar43 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                pppppppuVar21 = pppppppuVar13;
                if (((undefined4 *******)0x2 < pppppppuRam2013da1c) &&
                   (pppppppuVar22 = (undefined4 *******)((int)pppppppuRam2013da1c + -1),
                   ((uint)pppppppuVar22 & (uint)pppppppuRam2013da1c) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar47) {
                    pppppppuVar22 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar47 + -1));
                    pppppppuVar47 = (undefined4 *******)(1 << ((uint)pppppppuVar22 & 0xff));
                    if (pppppppuVar13 < pppppppuVar47) goto LAB_0c95dfb6;
                    goto LAB_0c95dfbc;
                  }
                  if (pppppppuVar47 <= pppppppuVar13) goto LAB_0c95db58;
                  pppppppuVar21 = (undefined4 *******)0x1;
LAB_0c95dfc4:
                  pppppppuVar13 = (undefined4 *******)FUN_0c689664((int)pppppppuVar21 * 4);
                  pppppppuVar46 = pppppppuRam2013da18;
                  bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                  pppppppuRam2013da18 = pppppppuVar13;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da1c << 2);
                  }
                  uVar32 = 0;
                  pppppppuRam2013da1c = pppppppuVar21;
                  *pppppppuRam2013da18 = (undefined4 ******)0x0;
                  if (pppppppuVar21 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e82a:
                      pppppppuVar21 = pppppppuRam2013da20;
                      pppppppuRam2013da18[(uint)pppppppuVar46 & uVar32] =
                           (undefined4 ******)0x2013da20;
                      uVar34 = (uint)pppppppuVar46 & uVar32;
                      pppppppuVar46 = (undefined4 *******)*pppppppuVar21;
                      while (pppppppuVar13 = pppppppuVar46, pppppppuVar13 != (undefined4 *******)0x0
                            ) {
                        uVar14 = (uint)pppppppuVar13[1] & uVar32;
                        if (uVar14 != uVar34) {
                          if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[uVar14] = pppppppuVar21;
                          }
                          else {
                            *pppppppuVar21 = *pppppppuVar13;
                            *pppppppuVar13 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                            *pppppppuRam2013da18[uVar14] = pppppppuVar13;
                            pppppppuVar13 = pppppppuVar21;
                            uVar14 = uVar34;
                          }
                        }
                        uVar34 = uVar14;
                        pppppppuVar21 = pppppppuVar13;
                        pppppppuVar46 = (undefined4 *******)*pppppppuVar13;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da18 + iVar3) = 0;
                      pppppppuVar13 = pppppppuRam2013da20;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppuVar21 * 4 != iVar3);
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar32 = (int)pppppppuVar21 - 1;
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
                      if ((uVar32 & (uint)pppppppuVar21) == 0) goto LAB_0c95e82a;
                      if (pppppppuVar21 <= pppppppuVar46) {
                        pppppppuVar46 =
                             (undefined4 *******)
                             ((int)pppppppuVar46 -
                             (int)pppppppuVar21 * ((uint)pppppppuVar46 / (uint)pppppppuVar21));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar46] = (undefined4 ******)0x2013da20;
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar13;
                      while (pppppppuVar47 = pppppppuVar22, pppppppuVar47 != (undefined4 *******)0x0
                            ) {
                        pppppppuVar27 = (undefined4 *******)pppppppuVar47[1];
                        if (pppppppuVar21 <= pppppppuVar27) {
                          pppppppuVar27 =
                               (undefined4 *******)
                               ((int)pppppppuVar27 -
                               (int)pppppppuVar21 * ((uint)pppppppuVar27 / (uint)pppppppuVar21));
                        }
                        if (pppppppuVar27 != pppppppuVar46) {
                          if (pppppppuRam2013da18[(int)pppppppuVar27] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar13;
                          }
                          else {
                            *pppppppuVar13 = *pppppppuVar47;
                            *pppppppuVar47 =
                                 (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar27];
                            *pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar47;
                            pppppppuVar47 = pppppppuVar13;
                            pppppppuVar27 = pppppppuVar46;
                          }
                        }
                        pppppppuVar46 = pppppppuVar27;
                        pppppppuVar13 = pppppppuVar47;
                        pppppppuVar22 = (undefined4 *******)*pppppppuVar47;
                      }
                    }
                  }
LAB_0c95da7e:
                  uVar34 = (int)pppppppuRam2013da1c - 1;
                  pppppppuVar21 = (undefined4 *******)pppppppuVar15[1];
                  uVar32 = (uint)pppppppuRam2013da1c & uVar34;
                  goto LAB_0c95da8c;
                }
                pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar13 < pppppppuVar47) {
LAB_0c95dfb6:
                  pppppppuVar21 = pppppppuVar47;
                  if (pppppppuVar46 <= pppppppuVar47) goto LAB_0c95da7e;
LAB_0c95dfbc:
                  cVar42 = SBORROW4((int)pppppppuVar21,0x40000000);
                  cVar40 = (int)(pppppppuVar21 + -0x10000000) < 0;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar21) goto LAB_0c95e8d0;
                  goto LAB_0c95dfc4;
                }
LAB_0c95db58:
                pppppppuVar46 = pppppppuRam2013da18;
                if (pppppppuVar13 != (undefined4 *******)0x0) goto LAB_0c95dfbc;
                bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                pppppppuRam2013da18 = pppppppuVar13;
                if (bVar41) {
                  FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da1c << 2);
                  pppppppuVar46 = pppppppuRam2013da18;
                }
                pppppppuVar22 = (undefined4 *******)0x0;
                uVar34 = 0xffffffff;
                pppppppuVar21 = (undefined4 *******)pppppppuVar15[1];
                pppppppuRam2013da1c = pppppppuVar13;
LAB_0c95db8a:
                pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & uVar34);
                ppppppuVar6 = pppppppuVar46[(int)pppppppuVar21];
                uVar32 = 0;
                if (ppppppuVar6 != (undefined4 ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
                *pppppppuVar15 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar15;
                pppppppuRam2013da18[(int)pppppppuVar21] = (undefined4 ******)0x2013da20;
                if (*pppppppuVar15 != (undefined4 ******)0x0) {
                  pppppppuVar21 = (undefined4 *******)(*pppppppuVar15)[1];
                  if (uVar32 == 0) {
                    pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & uVar34);
                  }
                  else if (pppppppuVar22 <= pppppppuVar21) {
                    pppppppuVar21 =
                         (undefined4 *******)
                         ((int)pppppppuVar21 -
                         (int)pppppppuVar22 * ((uint)pppppppuVar21 / (uint)pppppppuVar22));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar21] = pppppppuVar15;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
              if (ppppppuVar24 != (undefined4 ******)0x0) {
                bVar1 = *(byte *)(ppppppuVar24 + 5);
                ppppppuVar6 = (undefined4 ******)*ppppppuVar24;
                while( true ) {
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(ppppppuVar24[7],(uint)ppppppuVar24[5] & 0xfffffffe);
                    FUN_0c688864(ppppppuVar24,0x24);
                  }
                  else {
                    FUN_0c688864(ppppppuVar24,0x24);
                  }
                  if (ppppppuVar6 == (undefined4 ******)0x0) break;
                  bVar1 = *(byte *)(ppppppuVar6 + 5);
                  ppppppuVar24 = ppppppuVar6;
                  ppppppuVar6 = (undefined4 ******)*ppppppuVar6;
                }
              }
LAB_0c95d10c:
              if ((int)(auStack_d8[0] << 0x1f) < 0) {
                FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
              }
              ppppppuVar24 = ppppppuRam2013da14;
              pppppppuVar21 = pppppppuRam2013da10;
              pppppppuVar22 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              pppppppuVar15 = (undefined4 *******)0x2013da0c;
              if ((int)pppppppuVar22 << 0x1f < 0) {
                if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
                  auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
                  ppppppuVar6 = (undefined4 ******)(auStack_c8 + 1);
                }
                else {
                  cVar42 = SCARRY4((int)pppppppuRam2013da10,0x11);
                  cVar40 = (int)pppppppuRam2013da10 + 0x11 < 0;
                  pppppppuVar13 = pppppppuRam2013da10;
                  if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                  pppppppuVar46 = pppppppuRam2013da10 + 4;
                  ppppppuVar6 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar46 & 0xfffffff0);
                  auStack_c8 = (undefined1  [4])((uint)pppppppuVar46 & 0xfffffff0 | 1);
                  pppppppuStack_c4 = pppppppuVar21;
                  ppppppuStack_c0 = ppppppuVar6;
                }
                func_0x0ca00680(ppppppuVar6,ppppppuVar24,(int)pppppppuVar21 + 1);
              }
              else {
                auStack_c8 = (undefined1  [4])ppppppuRam2013da0c;
                pppppppuStack_c4 = pppppppuRam2013da10;
                ppppppuStack_c0 = ppppppuRam2013da14;
              }
              pppppppuStack_134 = (undefined4 *******)auStack_c8;
              uVar5 = FUN_0c8cb898();
              FUN_0c95b658(pppppppuStack_134,0x2013da2c,uVar5);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
              }
              ppppppuVar24 = ppppppuRam2013da14;
              pppppppuVar21 = pppppppuRam2013da10;
              pppppppuVar22 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              if (-1 < (int)pppppppuVar22 << 0x1f) {
                *pppppppuStack_134 = ppppppuRam2013da0c;
                pppppppuStack_134[1] = pppppppuRam2013da10;
                pppppppuStack_134[2] = ppppppuRam2013da14;
                goto LAB_0c95d158;
              }
              if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
                auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
                ppppppuVar6 = (undefined4 ******)(auStack_c8 + 1);
              }
              else {
                cVar42 = SCARRY4((int)pppppppuRam2013da10,0x11);
                cVar40 = (int)pppppppuRam2013da10 + 0x11 < 0;
                pppppppuVar13 = pppppppuRam2013da10;
                if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                pppppppuVar46 = pppppppuRam2013da10 + 4;
                ppppppuVar6 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar46 & 0xfffffff0);
                auStack_c8 = (undefined1  [4])((uint)pppppppuVar46 & 0xfffffff0 | 1);
                pppppppuStack_c4 = pppppppuVar21;
                ppppppuStack_c0 = ppppppuVar6;
              }
              func_0x0ca00680(ppppppuVar6,ppppppuVar24,(int)pppppppuVar21 + 1);
LAB_0c95d158:
              uVar5 = FUN_0c8cb898();
              FUN_0c95c21c(pppppppuStack_134,0x2013da18,uVar5);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
                return;
              }
              return;
            }
            fVar43 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
            pppppppuVar13 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppuVar13 < (undefined4 *******)0x2) {
              pppppppuVar21 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                pppppppuVar13 = (undefined4 *******)0x2;
                pppppppuVar46 = pppppppuRam2013da18;
                pppppppuRam2013da18 = pppppppuVar21;
LAB_0c95d9d6:
                FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da1c << 2);
                goto LAB_0c95d9e4;
              }
              pppppppuVar13 = (undefined4 *******)0x2;
              pppppppuRam2013da18 = pppppppuVar21;
              *pppppppuVar21 = (undefined4 ******)0x0;
              pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d9f2:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da18 + iVar3) = 0;
                pppppppuVar21 = pppppppuRam2013da20;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)pppppppuVar13 * 4);
              if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                uVar32 = (int)pppppppuVar13 - 1;
                pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
                if ((uVar32 & (uint)pppppppuVar13) != 0) {
                  if (pppppppuVar13 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar13 * ((uint)pppppppuVar46 / (uint)pppppppuVar13));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar46] = (undefined4 ******)0x2013da20;
                  pppppppuVar22 = (undefined4 *******)*pppppppuVar21;
joined_r0x0c95da2c:
                  if (pppppppuVar22 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar47 = pppppppuVar22;
                      pppppppuVar27 = (undefined4 *******)pppppppuVar47[1];
                      if (pppppppuVar13 <= pppppppuVar27) {
                        pppppppuVar27 =
                             (undefined4 *******)
                             ((int)pppppppuVar27 -
                             (int)pppppppuVar13 * ((uint)pppppppuVar27 / (uint)pppppppuVar13));
                      }
                      if (pppppppuVar27 != pppppppuVar46) {
                        if (pppppppuRam2013da18[(int)pppppppuVar27] != (undefined4 ******)0x0)
                        goto code_r0x0c95da3e;
                        pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar21;
                      }
                      pppppppuVar22 = (undefined4 *******)*pppppppuVar47;
                      pppppppuVar21 = pppppppuVar47;
                      pppppppuVar46 = pppppppuVar27;
                      if ((undefined4 *******)*pppppppuVar47 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95da7e;
                }
LAB_0c95def8:
                pppppppuVar21 = pppppppuRam2013da20;
                pppppppuRam2013da18[(uint)pppppppuVar46 & uVar32] = (undefined4 ******)0x2013da20;
                uVar34 = (uint)pppppppuVar46 & uVar32;
                pppppppuVar46 = (undefined4 *******)*pppppppuVar21;
                while (pppppppuVar13 = pppppppuVar46, pppppppuVar13 != (undefined4 *******)0x0) {
                  uVar14 = (uint)pppppppuVar13[1] & uVar32;
                  if (uVar14 != uVar34) {
                    if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                      pppppppuRam2013da18[uVar14] = pppppppuVar21;
                    }
                    else {
                      *pppppppuVar21 = *pppppppuVar13;
                      *pppppppuVar13 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                      *pppppppuRam2013da18[uVar14] = pppppppuVar13;
                      pppppppuVar13 = pppppppuVar21;
                      uVar14 = uVar34;
                    }
                  }
                  uVar34 = uVar14;
                  pppppppuVar21 = pppppppuVar13;
                  pppppppuVar46 = (undefined4 *******)*pppppppuVar13;
                }
              }
              goto LAB_0c95da7e;
            }
            if (pppppppuVar13 == (undefined4 *******)0x0) {
              pppppppuVar13 = (undefined4 *******)0x1;
            }
            pppppppuVar22 = (undefined4 *******)((int)pppppppuVar13 + -1);
            if (((uint)pppppppuVar22 & (uint)pppppppuVar13) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
            cVar42 = SBORROW4((int)pppppppuVar13,0x40000000);
            cVar40 = (int)(pppppppuVar13 + -0x10000000) < 0;
            if (pppppppuVar13 < (undefined4 *******)0x40000000) {
              pppppppuVar21 = (undefined4 *******)FUN_0c689664((int)pppppppuVar13 << 2);
              bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
              pppppppuVar46 = pppppppuRam2013da18;
              pppppppuRam2013da18 = pppppppuVar21;
              if (bVar41) goto LAB_0c95d9d6;
LAB_0c95d9e4:
              uVar32 = 0;
              pppppppuRam2013da1c = pppppppuVar13;
              *pppppppuRam2013da18 = (undefined4 ******)0x0;
              if (pppppppuVar13 != (undefined4 *******)0x1) goto LAB_0c95d9f2;
              if (pppppppuRam2013da20 == (undefined4 *******)0x0) goto LAB_0c95da7e;
              pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
              goto LAB_0c95def8;
            }
LAB_0c95e8d0:
            uVar5 = 0xc95e8d5;
            heapcheck();
            iVar3 = iRam0000001f;
            piVar2 = piRam0000001b;
            pppppppuVar46 = pppppppuRam00000017;
            pppppppuVar21 = pppppppuRam00000013;
            puVar39 = auStack_148;
            if (cVar40 != cVar42) {
              puVar38 = auStack_148;
              if (cVar42 != '\0') {
                uStack_14c = uVar5;
                puStack_150 = auStack_148;
                pppppppuStack_154 = pppppppuVar13;
                pppppppuStack_158 = pppppppuVar15;
                puVar39 = auStack_170;
                puVar38 = auStack_170;
                uStack_15c = uRam00000023;
                uRam00000023 = 0x3f800000;
                pppppppuRam00000013 = (undefined4 *******)0x0;
                iRam0000001f = 0;
                pppppppuStack_16c = pppppppuVar21;
                pppppppuStack_168 = pppppppuRam00000017;
                pppppppuRam00000017 = (undefined4 *******)0x0;
                piStack_164 = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_160 = iVar3;
                if (iVar3 == 0) goto LAB_0c95e942;
                pppppppuVar22 = (undefined4 *******)piVar2[1];
                pppppppuVar13 = pppppppuVar21;
                if (((uint)pppppppuVar46 & (int)pppppppuVar46 - 1U) == 0) {
                  pppppppuVar22 =
                       (undefined4 *******)((uint)pppppppuVar22 & (int)pppppppuVar46 - 1U);
                }
                else {
                  puVar38 = auStack_170;
                  if (pppppppuVar46 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar46 * ((uint)pppppppuVar22 / (uint)pppppppuVar46));
                    puVar38 = auStack_170;
                  }
                }
              }
              pppppppuVar13[(int)pppppppuVar22] = (undefined4 ******)(puVar38 + 0xc);
              puVar39 = puVar38;
              if (iRam0000001f != 0) {
                pppppppuVar21 = (undefined4 *******)piRam0000001b[1];
                if (((uint)pppppppuRam00000017 & (int)pppppppuRam00000017 - 1U) == 0) {
                  pppppppuVar21 =
                       (undefined4 *******)((uint)pppppppuVar21 & (int)pppppppuRam00000017 - 1U);
                }
                else if (pppppppuRam00000017 <= pppppppuVar21) {
                  pppppppuVar21 =
                       (undefined4 *******)
                       ((int)pppppppuVar21 -
                       (int)pppppppuRam00000017 * ((uint)pppppppuVar21 / (uint)pppppppuRam00000017))
                  ;
                }
                pppppppuRam00000013[(int)pppppppuVar21] = (undefined4 ******)0x1b;
              }
            }
            piVar2 = *(int **)(puVar39 + 0xc);
LAB_0c95e942:
            if (piVar2 != (int *)0x0) {
              bVar1 = *(byte *)(piVar2 + 5);
              piVar17 = (int *)*piVar2;
              while( true ) {
                piVar30 = piVar17;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
                  FUN_0c688864(piVar2,0x24);
                }
                else {
                  FUN_0c688864(piVar2,0x24);
                }
                if (piVar30 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar30 + 5);
                piVar17 = (int *)*piVar30;
                piVar2 = piVar30;
              }
            }
            iVar3 = *(int *)(puVar39 + 4);
            *(undefined4 *)(puVar39 + 4) = 0;
            if (iVar3 != 0) {
              FUN_0c688864(iVar3,*(int *)(puVar39 + 8) << 2);
            }
            return;
          }
        }
        pppppppuStack_134 = (undefined4 *******)auStack_c8;
LAB_0c95d17e:
        pppppppuVar21 = pppppppuStack_134 + 7;
        pppppppuVar13 = (undefined4 *******)*pppppppuStack_134;
        pppppppuVar15 = pppppppuRam2013da30;
        do {
          pppppppuVar46 = pppppppuVar15;
          pppppppuRam2013da30 = pppppppuVar15;
          if (pppppppuVar15 != (undefined4 *******)0x0) {
            uVar32 = (int)pppppppuVar15 - 1;
            if (((uint)pppppppuVar15 & uVar32) == 0) {
              pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar13 & uVar32);
            }
            else {
              pppppppuVar22 = pppppppuVar13;
              if (pppppppuVar15 <= pppppppuVar13) {
                pppppppuVar22 =
                     (undefined4 *******)
                     ((int)pppppppuVar13 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar13 / (uint)pppppppuVar15));
              }
            }
            pppppppuVar46 = (undefined4 *******)((int)pppppppuVar22 << 2);
            if ((pppppppuRam2013da2c[(int)pppppppuVar22] != (undefined4 ******)0x0) &&
               (pppppuVar11 = *pppppppuRam2013da2c[(int)pppppppuVar22],
               pppppuVar11 != (undefined4 *****)0x0)) {
              if (((uint)pppppppuVar15 & uVar32) == 0) {
                do {
                  if (pppppppuVar13 == (undefined4 *******)pppppuVar11[1]) {
                    if (pppppppuVar13 == (undefined4 *******)pppppuVar11[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else if (pppppppuVar22 != (undefined4 *******)((uint)pppppuVar11[1] & uVar32))
                  break;
                  pppppuVar11 = (undefined4 *****)*pppppuVar11;
                } while (pppppuVar11 != (undefined4 *****)0x0);
              }
              else {
                do {
                  pppppppuVar47 = (undefined4 *******)pppppuVar11[1];
                  if (pppppppuVar13 == pppppppuVar47) {
                    if (pppppppuVar13 == (undefined4 *******)pppppuVar11[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else {
                    if (pppppppuVar15 <= pppppppuVar47) {
                      pppppppuVar47 =
                           (undefined4 *******)
                           ((int)pppppppuVar47 -
                           (int)pppppppuVar15 * ((uint)pppppppuVar47 / (uint)pppppppuVar15));
                    }
                    if (pppppppuVar22 != pppppppuVar47) break;
                  }
                  pppppuVar11 = (undefined4 *****)*pppppuVar11;
                } while (pppppuVar11 != (undefined4 *****)0x0);
              }
            }
          }
          pppppppuVar47 = (undefined4 *******)FUN_0c689664(0x24);
          pppppppuVar22 = pppppppuVar47 + 2;
          if (pppppppuVar22 != (undefined4 *******)0x0) {
            ppppppuVar24 = pppppppuVar21[-5];
            pppppppuVar47[2] = pppppppuVar21[-7];
            pppppppuVar47[4] = ppppppuVar24;
            bVar1 = *(byte *)(pppppppuVar21 + -4);
            pppppppuVar47[3] = pppppppuVar21[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              pppppppuVar27 = (undefined4 *******)pppppppuVar21[-3];
              pppppppuStack_134 = (undefined4 *******)pppppppuVar21[-2];
              if (pppppppuVar27 < (undefined4 *******)0xb) {
                *(char *)(pppppppuVar47 + 5) = (char)((int)pppppppuVar27 << 1);
                ppppppuVar24 = (undefined4 ******)((int)pppppppuVar47 + 0x15);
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
              ppppppuVar24 = pppppppuVar21[-3];
              ppppppuVar6 = pppppppuVar21[-2];
              pppppppuVar47[5] = pppppppuVar21[-4];
              pppppppuVar47[6] = ppppppuVar24;
              pppppppuVar47[7] = ppppppuVar6;
            }
            *(undefined1 *)(pppppppuVar22 + 6) = *(undefined1 *)(pppppppuVar21 + -1);
          }
          fVar43 = fRam2013da3c;
          fVar45 = (float)(uRam2013da38 + 1);
          fVar44 = (float)pppppppuVar15 * fRam2013da3c;
          pppppppuVar47[1] = pppppppuVar13;
          *pppppppuVar47 = (undefined4 ******)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            pppppppuVar27 = pppppppuRam2013da2c;
            if (pppppppuVar15 == (undefined4 *******)0x0) {
              pppppppuVar46 = (undefined4 *******)0x1;
              goto LAB_0c95d57c;
            }
LAB_0c95d26e:
            ppppppuVar24 = *(undefined4 *******)((int)pppppppuVar27 + (int)pppppppuVar46);
            if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
            *pppppppuVar47 = (undefined4 ******)*ppppppuVar24;
            *ppppppuVar24 = pppppppuVar47;
          }
          else {
            pppppppuVar46 = (undefined4 *******)((int)pppppppuVar15 * 2);
            if (pppppppuVar15 < (undefined4 *******)0x3) {
              pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
            }
            else if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
              pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
            }
LAB_0c95d57c:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            pppppppuVar27 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppuVar27 < pppppppuVar46) {
              pppppppuVar27 = pppppppuVar46;
            }
            if (pppppppuVar27 == (undefined4 *******)0x1) {
              if ((undefined4 *******)0x1 < pppppppuRam2013da30) {
                pppppppuVar27 = (undefined4 *******)0x2;
                goto LAB_0c95d6e8;
              }
              pppppppuVar46 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                pppppppuVar27 = (undefined4 *******)0x2;
                pppppppuVar22 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar46;
                goto LAB_0c95d5ca;
              }
              pppppppuRam2013da2c = pppppppuVar46;
              *pppppppuVar46 = (undefined4 ******)0x0;
              pppppppuVar27 = (undefined4 *******)0x2;
              pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95d5e8:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da2c + iVar3) = 0;
                pppppppuVar46 = pppppppuRam2013da34;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)pppppppuVar27 * 4);
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                uVar32 = (int)pppppppuVar27 - 1;
                pppppppuVar22 = (undefined4 *******)pppppppuRam2013da34[1];
                if ((uVar32 & (uint)pppppppuVar27) != 0) {
                  if (pppppppuVar27 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar27 * ((uint)pppppppuVar22 / (uint)pppppppuVar27));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x2013da34;
                  pppppppuVar15 = (undefined4 *******)*pppppppuVar46;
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
                        pppppppuRam2013da2c[(int)pppppppuVar25] = pppppppuVar46;
                      }
                      pppppppuVar26 = (undefined4 *******)*pppppppuVar15;
                      pppppppuVar22 = pppppppuVar25;
                      pppppppuVar46 = pppppppuVar15;
                      pppppppuVar15 = pppppppuVar26;
                      if (pppppppuVar26 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95d678;
                }
LAB_0c95dcc8:
                pppppppuVar46 = pppppppuRam2013da34;
                pppppppuRam2013da2c[(uint)pppppppuVar22 & uVar32] = (undefined4 ******)0x2013da34;
                uVar34 = (uint)pppppppuVar22 & uVar32;
                pppppppuVar22 = (undefined4 *******)*pppppppuVar46;
                while (pppppppuVar15 = pppppppuVar22, pppppppuVar15 != (undefined4 *******)0x0) {
                  uVar14 = (uint)pppppppuVar15[1] & uVar32;
                  if (uVar14 != uVar34) {
                    if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                      pppppppuRam2013da2c[uVar14] = pppppppuVar46;
                    }
                    else {
                      *pppppppuVar46 = *pppppppuVar15;
                      *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                      *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                      uVar14 = uVar34;
                      pppppppuVar15 = pppppppuVar46;
                    }
                  }
                  uVar34 = uVar14;
                  pppppppuVar46 = pppppppuVar15;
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
                pppppppuVar46 = (undefined4 *******)FUN_0c689664((int)pppppppuVar27 << 2);
                bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                pppppppuVar22 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar46;
                if (bVar41) {
LAB_0c95d5ca:
                  FUN_0c688864(pppppppuVar22,(int)pppppppuRam2013da30 << 2);
                }
                pppppppuRam2013da30 = pppppppuVar27;
                *pppppppuRam2013da2c = (undefined4 ******)0x0;
                if (pppppppuVar27 != (undefined4 *******)0x1) goto LAB_0c95d5e8;
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  uVar32 = 0;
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
                  pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if ((pppppppuRam2013da30 < (undefined4 *******)0x3) ||
                     (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) != 0)) {
                    pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec();
                    if (pppppppuVar22 < pppppppuVar46) {
LAB_0c95d81e:
                      pppppppuVar22 = pppppppuVar46;
                      if (pppppppuVar15 <= pppppppuVar46) goto LAB_0c95d678;
                    }
                    else {
LAB_0c95deb8:
                      pppppppuVar46 = pppppppuRam2013da2c;
                      if (pppppppuVar22 == (undefined4 *******)0x0) {
                        if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                          pppppppuVar27 = (undefined4 *******)0x0;
                          pppppppuRam2013da2c = pppppppuVar22;
                        }
                        else {
                          pppppppuRam2013da2c = pppppppuVar22;
                          FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da30 << 2);
                          pppppppuVar27 = pppppppuRam2013da2c;
                        }
                        pppppppuVar15 = (undefined4 *******)0x0;
                        pppppppuVar46 = (undefined4 *******)((int)pppppppuVar13 << 2);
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
                    if ((undefined4 *******)0x1 < pppppppuVar46) {
                      pppppppuVar46 =
                           (undefined4 *******)
                           (1 << (0x20U - LZCOUNT((int)pppppppuVar46 + -1) & 0xff));
                      if (pppppppuVar22 < pppppppuVar46) goto LAB_0c95d81e;
                      goto LAB_0c95d72e;
                    }
                    if (pppppppuVar46 <= pppppppuVar22) goto LAB_0c95deb8;
                    pppppppuVar22 = (undefined4 *******)0x1;
                  }
                  pppppppuStack_134 = pppppppuVar22;
                  pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar22 * 4);
                  pppppppuVar46 = pppppppuRam2013da2c;
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar15;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar32 = 0;
                  pppppppuRam2013da30 = pppppppuStack_134;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuStack_134 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da34[1];
                      goto LAB_0c95e73e;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar3) = 0;
                      pppppppuVar15 = pppppppuRam2013da34;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppuVar22 * 4 - iVar3 != 0);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar32 = (int)pppppppuStack_134 - 1;
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar32 & (uint)pppppppuStack_134) != 0) {
                        if (pppppppuStack_134 <= pppppppuVar46) {
                          pppppppuVar46 =
                               (undefined4 *******)
                               ((int)pppppppuVar46 -
                               (int)pppppppuStack_134 *
                               ((uint)pppppppuVar46 / (uint)pppppppuStack_134));
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar46] = (undefined4 ******)0x2013da34;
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
                            if (pppppppuVar27 != pppppppuVar46) {
                              if (pppppppuRam2013da2c[(int)pppppppuVar27] != (undefined4 ******)0x0)
                              goto code_r0x0c95d7d2;
                              pppppppuRam2013da2c[(int)pppppppuVar27] = pppppppuVar15;
                            }
                            pppppppuVar25 = (undefined4 *******)*pppppppuVar22;
                            pppppppuVar15 = pppppppuVar22;
                            pppppppuVar22 = pppppppuVar25;
                            pppppppuVar46 = pppppppuVar27;
                            if (pppppppuVar25 == (undefined4 *******)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c95d678;
                      }
LAB_0c95e73e:
                      pppppppuVar22 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar46 & uVar32] =
                           (undefined4 ******)0x2013da34;
                      uVar34 = (uint)pppppppuVar46 & uVar32;
                      pppppppuVar46 = (undefined4 *******)*pppppppuVar22;
                      while (pppppppuVar15 = pppppppuVar46, pppppppuVar15 != (undefined4 *******)0x0
                            ) {
                        uVar14 = (uint)pppppppuVar15[1] & uVar32;
                        if (uVar14 != uVar34) {
                          if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar14] = pppppppuVar22;
                          }
                          else {
                            *pppppppuVar22 = *pppppppuVar15;
                            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                            *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                            pppppppuVar15 = pppppppuVar22;
                            uVar14 = uVar34;
                          }
                        }
                        uVar34 = uVar14;
                        pppppppuVar22 = pppppppuVar15;
                        pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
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
              pppppppuVar13 =
                   (undefined4 *******)((uint)pppppppuVar13 & (int)pppppppuRam2013da30 - 1U);
LAB_0c95d6d4:
              pppppppuVar46 = (undefined4 *******)((int)pppppppuVar13 << 2);
              goto LAB_0c95d26e;
            }
            if (pppppppuVar13 < pppppppuRam2013da30) goto LAB_0c95d6d4;
            iVar3 = (int)pppppppuVar13 -
                    (int)pppppppuRam2013da30 * ((uint)pppppppuVar13 / (uint)pppppppuRam2013da30);
            pppppppuVar46 = (undefined4 *******)(iVar3 * 4);
            ppppppuVar24 = pppppppuRam2013da2c[iVar3];
            if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
            pppppppuVar13 = pppppppuVar47;
            *pppppppuVar47 = pppppppuRam2013da34;
            pppppppuRam2013da34 = pppppppuVar13;
            *(undefined4 *)((int)pppppppuVar27 + (int)pppppppuVar46) = 0x2013da34;
            if (*pppppppuVar47 != (undefined4 ******)0x0) {
              pppppppuVar46 = (undefined4 *******)(*pppppppuVar47)[1];
              if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
                pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar46 & (int)pppppppuVar15 - 1U);
              }
              else if (pppppppuVar15 <= pppppppuVar46) {
                pppppppuVar46 =
                     (undefined4 *******)
                     ((int)pppppppuVar46 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar46 / (uint)pppppppuVar15));
              }
              pppppppuRam2013da2c[(int)pppppppuVar46] = pppppppuVar47;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
          if (pppppppuVar21 == &ppppppuStack_90) goto LAB_0c95cfbe;
          pppppppuVar21 = pppppppuVar21 + 7;
          pppppppuVar13 = (undefined4 *******)pppppppuVar21[-7];
          pppppppuVar15 = pppppppuRam2013da30;
        } while( true );
      }
      uStack_40 = *puStack_54;
      pppppppuStack_3c = (undefined4 *******)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      pppppppuVar22 = pppppppuVar21;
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
        pppppppuStack_4c = pppppppuVar21;
        pppppppuStack_48 = (undefined4 *******)0x0;
        iStack_44 = 0;
      }
      bVar41 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar41) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      pppppppuVar46 = pppppppuStack_3c;
      pbVar31 = pbStack_38;
      if (bVar41) {
        pppppppuVar46 = (undefined4 *******)(uint)bVar1;
        pbVar31 = (byte *)((int)&uStack_40 + 1);
      }
      pppppppuVar21 = pppppppuVar46;
      pppppppuVar22 = pppppppuVar46;
      pbVar8 = pbVar31;
      if ((undefined4 *******)0x3 < pppppppuVar46) {
        do {
          pbVar36 = pbVar8 + 4;
          pppppppuVar22 =
               (undefined4 *******)
               ((*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995 ^ (int)pppppppuVar22 * 0x5bd1e995);
          pbVar8 = pbVar36;
        } while (pbVar36 != pbVar31 + ((uint)(pppppppuVar46 + -1) & 0xfffffffc) + 4);
        pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar46 & 3);
        pbVar8 = pbVar31 + ((uint)(pppppppuVar46 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppuVar21 == (undefined4 *******)0x2) {
LAB_0c95c944:
        pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 ^ (uint)pbVar8[1] << 8);
LAB_0c95c338:
        pppppppuVar22 = (undefined4 *******)(((uint)*pbVar8 ^ (uint)pppppppuVar22) * 0x5bd1e995);
      }
      else {
        if (pppppppuVar21 == (undefined4 *******)0x3) {
          pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c95c944;
        }
        if (pppppppuVar21 == (undefined4 *******)0x1) goto LAB_0c95c338;
      }
      pppppppuVar13 = *(undefined4 ********)(param_3 + 4);
      uVar32 = ((uint)pppppppuVar22 ^ (uint)pppppppuVar22 >> 0xd) * 0x5bd1e995;
      pppppppuVar21 = (undefined4 *******)(uVar32 ^ uVar32 >> 0xf);
      if (pppppppuVar13 == (undefined4 *******)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar32 = (int)pppppppuVar13 - 1;
        pbStack_64 = (byte *)((uint)pppppppuVar13 & uVar32);
        if ((byte *)((uint)pppppppuVar13 & uVar32) == (byte *)0x0) {
          unaff_r10 = (undefined4 *******)((uint)pppppppuVar21 & uVar32);
        }
        else {
          unaff_r10 = pppppppuVar21;
          if (pppppppuVar13 <= pppppppuVar21) {
            unaff_r10 = (undefined4 *******)
                        ((int)pppppppuVar21 -
                        (int)pppppppuVar13 * ((uint)pppppppuVar21 / (uint)pppppppuVar13));
          }
        }
        piVar2 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
        uStack_60 = (int)unaff_r10 << 2;
        if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
          pbStack_58 = param_3;
          do {
            pppppppuVar22 = (undefined4 *******)piVar2[1];
            param_3 = pbStack_58;
            if (pppppppuVar21 == pppppppuVar22) {
LAB_0c95c3ae:
              uVar34 = (uint)*(byte *)(piVar2 + 2);
              pbVar8 = (byte *)(piVar2 + 2);
              if ((int)(uVar34 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
              if (pppppppuVar46 == (undefined4 *******)(uVar34 >> 1)) {
                if (pppppppuVar46 == (undefined4 *******)0x0) goto LAB_0c95c472;
                pbVar4 = pbVar31 + -1;
                pbVar36 = pbVar8;
                while( true ) {
                  pbVar36 = pbVar36 + 1;
                  pbVar4 = pbVar4 + 1;
                  if (*pbVar36 != *pbVar4) break;
                  if (pbVar8 + ((uVar34 >> 1) - (int)pbVar36) == (byte *)0x0) goto LAB_0c95c472;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pppppppuVar13 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar13 * ((uint)pppppppuVar22 / (uint)pppppppuVar13));
                  }
                  if ((unaff_r10 != pppppppuVar22) ||
                     (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c95c3dc;
                  pppppppuVar22 = (undefined4 *******)piVar2[1];
                } while (pppppppuVar21 != pppppppuVar22);
                goto LAB_0c95c3ae;
              }
              do {
                if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar22 & uVar32)) ||
                   (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c95c3dc;
                pppppppuVar22 = (undefined4 *******)piVar2[1];
              } while (pppppppuVar21 != pppppppuVar22);
              uVar34 = (uint)*(byte *)(piVar2 + 2);
              pbVar8 = (byte *)(piVar2 + 2);
              if (-1 < (int)(uVar34 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
              if ((*(undefined4 ********)(pbVar8 + 4) == pppppppuVar46) &&
                 (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),pbVar31,pppppppuVar46),
                 param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c95c472;
            }
            piVar2 = (int *)*piVar2;
            param_3 = pbStack_58;
          } while (piVar2 != (int *)0x0);
        }
      }
LAB_0c95c3dc:
      pbVar36 = (byte *)FUN_0c689664(0x20);
      uVar32 = uStack_40;
      if ((uint *)(pbVar36 + 8) != (uint *)0x0) {
        *(undefined4 ********)(pbVar36 + 0x14) = pppppppuStack_34;
        *(undefined4 ********)(pbVar36 + 0x18) = pppppppuStack_30;
        *(int *)(pbVar36 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar36 + 8) = uVar32;
        *(undefined4 ********)(pbVar36 + 0xc) = pppppppuStack_3c;
        *(byte **)(pbVar36 + 0x10) = pbStack_38;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pbStack_38 = (byte *)0x0;
        unaff_r10 = pppppppuStack_30;
        if (iStack_2c == 0) {
          *(byte **)(pbVar36 + 0x14) = pbVar36 + 0x18;
        }
        else {
          pppppppuStack_30[2] = (undefined4 ******)(pbVar36 + 0x18);
          pppppppuStack_34 = pppppppuStack_68;
          iStack_2c = 0;
          pppppppuStack_30 = (undefined4 *******)0x0;
        }
      }
      fVar43 = *(float *)(param_3 + 0x10);
      fVar45 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar44 = (float)pppppppuVar13 * fVar43;
      *(undefined4 ********)(pbVar36 + 4) = pppppppuVar21;
      pbVar36[0] = 0;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        if (pppppppuVar13 == (undefined4 *******)0x0) {
          pppppppuVar22 = (undefined4 *******)0x1;
          goto LAB_0c95c95c;
        }
        iVar3 = *(int *)param_3;
      }
      else {
        pppppppuVar22 = (undefined4 *******)((int)pppppppuVar13 * 2);
        if (pppppppuVar13 < (undefined4 *******)0x3) {
          pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
        }
        else if (((int)pppppppuVar13 - 1U & (uint)pppppppuVar13) != 0) {
          pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
        }
LAB_0c95c95c:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppuVar46 < pppppppuVar22) {
          pppppppuVar46 = pppppppuVar22;
        }
        if (pppppppuVar46 == (undefined4 *******)0x1) {
          pppppppuVar13 = *(undefined4 ********)(param_3 + 4);
          if ((undefined4 *******)0x1 < pppppppuVar13) {
            pppppppuVar46 = (undefined4 *******)0x2;
            goto LAB_0c95ca8c;
          }
          puVar9 = (undefined4 *)FUN_0c689664(8);
          iVar3 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar9;
          if (iVar3 != 0) {
            pppppppuVar46 = (undefined4 *******)0x2;
LAB_0c95c9a4:
            FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
            puVar9 = *(undefined4 **)param_3;
            goto LAB_0c95c9ae;
          }
          pppppppuVar46 = (undefined4 *******)0x2;
          *puVar9 = 0;
          param_3[4] = 2;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
LAB_0c95c9c0:
          iVar3 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar9 + iVar3) = 0;
            iVar3 = iVar3 + 4;
            if ((int)pppppppuVar46 * 4 == iVar3) break;
            puVar9 = *(undefined4 **)param_3;
          }
          piVar2 = *(int **)(param_3 + 8);
          if (piVar2 != (int *)0x0) {
            uVar32 = (int)pppppppuVar46 - 1;
            pppppppuVar13 = (undefined4 *******)piVar2[1];
            if ((uVar32 & (uint)pppppppuVar46) == 0) {
LAB_0c95cca0:
              *(byte **)(*(int *)param_3 + ((uint)pppppppuVar13 & uVar32) * 4) = param_3 + 8;
              uVar34 = (uint)pppppppuVar13 & uVar32;
              piVar17 = (int *)*piVar2;
              while (piVar30 = piVar17, piVar30 != (int *)0x0) {
                uVar14 = piVar30[1] & uVar32;
                if (uVar14 != uVar34) {
                  if (*(int *)(*(int *)param_3 + uVar14 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar14 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar30;
                    *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar14 * 4);
                    **(int **)(*(int *)param_3 + uVar14 * 4) = (int)piVar30;
                    uVar14 = uVar34;
                    piVar30 = piVar2;
                  }
                }
                uVar34 = uVar14;
                piVar2 = piVar30;
                piVar17 = (int *)*piVar30;
              }
            }
            else {
              if (pppppppuVar46 <= pppppppuVar13) {
                pppppppuVar13 =
                     (undefined4 *******)
                     ((int)pppppppuVar13 -
                     (int)pppppppuVar46 * ((uint)pppppppuVar13 / (uint)pppppppuVar46));
              }
              *(byte **)(*(int *)param_3 + (int)pppppppuVar13 * 4) = param_3 + 8;
              for (piVar17 = (int *)*piVar2; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                pppppppuVar22 = (undefined4 *******)piVar17[1];
                if (pppppppuVar46 <= pppppppuVar22) {
                  pppppppuVar22 =
                       (undefined4 *******)
                       ((int)pppppppuVar22 -
                       (int)pppppppuVar46 * ((uint)pppppppuVar22 / (uint)pppppppuVar46));
                }
                if (pppppppuVar22 != pppppppuVar13) {
                  if (*(int *)(*(int *)param_3 + (int)pppppppuVar22 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pppppppuVar22 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar17;
                    *piVar17 = **(int **)(*(int *)param_3 + (int)pppppppuVar22 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar22 * 4) = piVar17;
                    pppppppuVar22 = pppppppuVar13;
                    piVar17 = piVar2;
                  }
                }
                piVar2 = piVar17;
                pppppppuVar13 = pppppppuVar22;
              }
            }
          }
LAB_0c95ca52:
          pppppppuVar13 = *(undefined4 ********)(param_3 + 4);
LAB_0c95ca56:
          iVar3 = *(int *)param_3;
          if (((int)pppppppuVar13 - 1U & (uint)pppppppuVar13) == 0) {
            pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & (int)pppppppuVar13 - 1U);
          }
          else if (pppppppuVar13 <= pppppppuVar21) {
            uStack_60 = ((int)pppppppuVar21 -
                        (int)pppppppuVar13 * ((uint)pppppppuVar21 / (uint)pppppppuVar13)) * 4;
            goto LAB_0c95c45e;
          }
        }
        else {
          if (((int)pppppppuVar46 - 1U & (uint)pppppppuVar46) != 0) {
            pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar46);
          }
          pppppppuVar13 = *(undefined4 ********)(param_3 + 4);
          if (pppppppuVar13 < pppppppuVar46) {
            if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95cddc;
            puVar9 = (undefined4 *)FUN_0c689664((int)pppppppuVar46 << 2);
            iVar3 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar9;
            if (iVar3 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
            uVar32 = 0;
            *(undefined4 ********)(param_3 + 4) = pppppppuVar46;
            *puVar9 = 0;
            if (pppppppuVar46 != (undefined4 *******)0x1) {
              puVar9 = *(undefined4 **)param_3;
              goto LAB_0c95c9c0;
            }
            piVar2 = *(int **)(param_3 + 8);
            if (piVar2 != (int *)0x0) {
              pppppppuVar13 = (undefined4 *******)piVar2[1];
              goto LAB_0c95cca0;
            }
            goto LAB_0c95ca52;
          }
LAB_0c95ca8c:
          if (pppppppuVar13 <= pppppppuVar46) goto LAB_0c95ca56;
          fVar43 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
          unaff_r10 = pppppppuVar46;
          if (((undefined4 *******)0x2 < pppppppuVar13) &&
             (((int)pppppppuVar13 - 1U & (uint)pppppppuVar13) == 0)) {
            if ((undefined4 *******)0x1 < pppppppuVar22) {
              pppppppuVar22 =
                   (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar22 + -1) & 0xff));
              if (pppppppuVar46 < pppppppuVar22) goto LAB_0c95cac0;
              goto LAB_0c95cac4;
            }
            if (pppppppuVar22 <= pppppppuVar46) goto LAB_0c95cd1e;
            unaff_r10 = (undefined4 *******)0x1;
LAB_0c95cacc:
            puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar3 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar9;
            if (iVar3 == 0) {
              *(undefined4 ********)(param_3 + 4) = unaff_r10;
            }
            else {
              FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
              puVar9 = *(undefined4 **)param_3;
              *(undefined4 ********)(param_3 + 4) = unaff_r10;
            }
            *puVar9 = 0;
            if (unaff_r10 == (undefined4 *******)0x1) {
              piVar2 = *(int **)(param_3 + 8);
              if (piVar2 != (int *)0x0) {
                uVar32 = 0;
                pppppppuVar46 = (undefined4 *******)piVar2[1];
LAB_0c95cd6c:
                *(byte **)(*(int *)param_3 + ((uint)pppppppuVar46 & uVar32) * 4) = param_3 + 8;
                uVar34 = (uint)pppppppuVar46 & uVar32;
                piVar17 = (int *)*piVar2;
                while (piVar30 = piVar17, piVar30 != (int *)0x0) {
                  uVar14 = piVar30[1] & uVar32;
                  if (uVar14 != uVar34) {
                    if (*(int *)(*(int *)param_3 + uVar14 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar14 * 4) = piVar2;
                    }
                    else {
                      *piVar2 = *piVar30;
                      *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar14 * 4);
                      **(int **)(*(int *)param_3 + uVar14 * 4) = (int)piVar30;
                      uVar14 = uVar34;
                      piVar30 = piVar2;
                    }
                  }
                  uVar34 = uVar14;
                  piVar2 = piVar30;
                  piVar17 = (int *)*piVar30;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r10 * 4 != iVar3);
              piVar2 = *(int **)(param_3 + 8);
              if (piVar2 != (int *)0x0) {
                uVar32 = (int)unaff_r10 - 1;
                pppppppuVar46 = (undefined4 *******)piVar2[1];
                if ((uVar32 & (uint)unaff_r10) == 0) goto LAB_0c95cd6c;
                if (unaff_r10 <= pppppppuVar46) {
                  pppppppuVar46 =
                       (undefined4 *******)
                       ((int)pppppppuVar46 -
                       (int)unaff_r10 * ((uint)pppppppuVar46 / (uint)unaff_r10));
                }
                *(byte **)(*(int *)param_3 + (int)pppppppuVar46 * 4) = param_3 + 8;
                for (piVar17 = (int *)*piVar2; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                  pppppppuVar13 = (undefined4 *******)piVar17[1];
                  if (unaff_r10 <= pppppppuVar13) {
                    pppppppuVar13 =
                         (undefined4 *******)
                         ((int)pppppppuVar13 -
                         (int)unaff_r10 * ((uint)pppppppuVar13 / (uint)unaff_r10));
                  }
                  if (pppppppuVar13 != pppppppuVar46) {
                    if (*(int *)(*(int *)param_3 + (int)pppppppuVar13 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)pppppppuVar13 * 4) = piVar2;
                    }
                    else {
                      *piVar2 = *piVar17;
                      *piVar17 = **(int **)(*(int *)param_3 + (int)pppppppuVar13 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar13 * 4) = piVar17;
                      pppppppuVar13 = pppppppuVar46;
                      piVar17 = piVar2;
                    }
                  }
                  piVar2 = piVar17;
                  pppppppuVar46 = pppppppuVar13;
                }
              }
            }
            goto LAB_0c95ca52;
          }
          pppppppuVar22 = (undefined4 *******)FUN_0c14b6ec();
          if (pppppppuVar46 < pppppppuVar22) {
LAB_0c95cac0:
            unaff_r10 = pppppppuVar22;
            if (pppppppuVar13 <= pppppppuVar22) goto LAB_0c95ca52;
LAB_0c95cac4:
            if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c95cddc;
            goto LAB_0c95cacc;
          }
LAB_0c95cd1e:
          if (pppppppuVar46 != (undefined4 *******)0x0) goto LAB_0c95cac4;
          param_3[0] = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          if (*(int *)param_3 == 0) {
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            iVar3 = 0;
          }
          else {
            FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
            iVar3 = *(int *)param_3;
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
          }
          pppppppuVar13 = (undefined4 *******)0x0;
        }
        uStack_60 = (int)pppppppuVar21 << 2;
      }
LAB_0c95c45e:
      puVar9 = *(undefined4 **)(iVar3 + uStack_60);
      if (puVar9 == (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(param_3 + 8);
        *(byte **)(param_3 + 8) = pbVar36;
        *(undefined4 *)pbVar36 = uVar5;
        *(byte **)(iVar3 + uStack_60) = param_3 + 8;
        if (*(int *)pbVar36 != 0) {
          pppppppuVar21 = *(undefined4 ********)(*(int *)pbVar36 + 4);
          if (((uint)pppppppuVar13 & (int)pppppppuVar13 - 1U) == 0) {
            pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & (int)pppppppuVar13 - 1U);
          }
          else if (pppppppuVar13 <= pppppppuVar21) {
            pppppppuVar21 =
                 (undefined4 *******)
                 ((int)pppppppuVar21 -
                 (int)pppppppuVar13 * ((uint)pppppppuVar21 / (uint)pppppppuVar13));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar21 * 4) = pbVar36;
        }
      }
      else {
        *(undefined4 *)pbVar36 = *puVar9;
        *puVar9 = pbVar36;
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
      pppppppuVar21 = *(undefined4 ********)(param_3 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c95c694:
        pbVar36 = (byte *)((int)puStack_54 + 1);
        uVar32 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar34 = uVar32;
        pbVar8 = pbVar36;
        if (3 < uVar32) goto LAB_0c95c4ac;
LAB_0c95c6a8:
        uVar14 = uVar32;
        uVar34 = uVar32;
        pbVar8 = pbVar36;
        if (uVar32 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
        uVar32 = uVar32 ^ (uint)pbVar36[1] << 8;
      }
      else {
LAB_0c95c49e:
        uVar32 = puStack_54[1];
        pbVar36 = (byte *)puStack_54[2];
        uVar34 = uVar32;
        pbVar8 = pbVar36;
        if (uVar32 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
        pbVar36 = pbVar8 + (uVar34 - 4 & 0xfffffffc) + 4;
        pbVar31 = pbVar8;
        uVar32 = uVar34;
        do {
          pbVar4 = pbVar31 + 4;
          uVar32 = uVar32 * 0x5bd1e995 ^
                   (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar31 = pbVar4;
        } while (pbVar4 != pbVar36);
        uVar14 = uVar34 & 3;
        if ((uVar34 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
        if (uVar14 == 3) {
          uVar32 = uVar32 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
        }
        else if (uVar14 != 1) goto LAB_0c95c4f8;
      }
      uVar32 = (*pbVar36 ^ uVar32) * 0x5bd1e995;
LAB_0c95c4f8:
      if (pppppppuVar21 != (undefined4 *******)0x0) {
        uVar14 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
        uVar32 = (int)pppppppuVar21 - 1;
        puStack_54 = (uint *)(uVar32 & (uint)pppppppuVar21);
        pppppppuVar46 = (undefined4 *******)(uVar14 ^ uVar14 >> 0xf);
        if (puStack_54 == (uint *)0x0) {
          pppppppuVar13 = (undefined4 *******)((uint)pppppppuVar46 & uVar32);
        }
        else {
          pppppppuVar13 = pppppppuVar46;
          if (pppppppuVar21 <= pppppppuVar46) {
            pppppppuVar13 =
                 (undefined4 *******)
                 ((int)pppppppuVar46 -
                 (int)pppppppuVar21 * ((uint)pppppppuVar46 / (uint)pppppppuVar21));
          }
        }
        piVar2 = *(int **)(*(int *)param_3 + (int)pppppppuVar13 * 4);
        if (piVar2 != (int *)0x0) {
          for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            pppppppuVar22 = (undefined4 *******)piVar2[1];
            if (pppppppuVar46 == pppppppuVar22) {
LAB_0c95c55a:
              uVar14 = (uint)*(byte *)(piVar2 + 2);
              pbVar36 = (byte *)(piVar2 + 2);
              if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
              if (uVar34 == uVar14 >> 1) {
                if (uVar34 == 0) goto LAB_0c95c712;
                pbVar4 = pbVar8 + -1;
                pbVar31 = pbVar36;
                while( true ) {
                  pbVar31 = pbVar31 + 1;
                  pbVar4 = pbVar4 + 1;
                  if (*pbVar31 != *pbVar4) break;
                  if (pbVar36 + ((uVar14 >> 1) - (int)pbVar31) == (byte *)0x0) goto LAB_0c95c712;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (pppppppuVar21 <= pppppppuVar22) {
                    pppppppuVar22 =
                         (undefined4 *******)
                         ((int)pppppppuVar22 -
                         (int)pppppppuVar21 * ((uint)pppppppuVar22 / (uint)pppppppuVar21));
                  }
                  if (pppppppuVar13 != pppppppuVar22) {
                    return;
                  }
                  piVar2 = (int *)*piVar2;
                  if (piVar2 == (int *)0x0) {
                    return;
                  }
                  pppppppuVar22 = (undefined4 *******)piVar2[1];
                } while (pppppppuVar46 != pppppppuVar22);
                goto LAB_0c95c55a;
              }
              do {
                if (pppppppuVar13 != (undefined4 *******)((uint)pppppppuVar22 & uVar32)) {
                  return;
                }
                piVar2 = (int *)*piVar2;
                if (piVar2 == (int *)0x0) {
                  return;
                }
                pppppppuVar22 = (undefined4 *******)piVar2[1];
              } while (pppppppuVar22 != pppppppuVar46);
              uVar14 = (uint)*(byte *)(piVar2 + 2);
              pbVar36 = (byte *)(piVar2 + 2);
              if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
              if ((*(uint *)(pbVar36 + 4) == uVar34) &&
                 (pbStack_58 = pbVar8,
                 iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar36 + 8),pbVar8,uVar34),
                 pbVar8 = pbStack_58, iVar3 == 0)) {
LAB_0c95c712:
                piVar17 = *(int **)(iStack_5c + 8);
                if (piVar17 == (int *)0x0) {
                  return;
                }
                piVar2 = piVar2 + 6;
                do {
                  piVar29 = *(int **)(pbVar36 + 0x10);
                  piVar12 = piVar2;
                  piVar30 = piVar2;
                  if (piVar29 != (int *)0x0) {
                    iVar3 = piVar29[4];
                    do {
                      piVar12 = piVar29;
                      if (piVar17[2] < iVar3) {
                        piVar19 = (int *)*piVar29;
                        piVar30 = piVar29;
                      }
                      else {
                        if (piVar17[2] <= iVar3) {
                          if (*piVar30 != 0) goto LAB_0c95c830;
                          break;
                        }
                        piVar19 = (int *)piVar29[1];
                        piVar30 = piVar29 + 1;
                      }
                      if (piVar19 == (int *)0x0) break;
                      iVar3 = piVar19[4];
                      piVar29 = piVar19;
                    } while( true );
                  }
                  piVar29 = (int *)FUN_0c689664(0x14);
                  iVar3 = piVar17[2];
                  *piVar29 = 0;
                  piVar29[1] = 0;
                  piVar29[4] = iVar3;
                  piVar29[2] = (int)piVar12;
                  *piVar30 = (int)piVar29;
                  iVar3 = **(int **)(pbVar36 + 0xc);
                  if (iVar3 != 0) {
                    *(int *)(pbVar36 + 0xc) = iVar3;
                    piVar29 = (int *)*piVar30;
                  }
                  piVar30 = *(int **)(pbVar36 + 0x10);
                  bVar41 = piVar30 == piVar29;
                  if (bVar41) {
                    iVar3 = 1;
                  }
                  uVar16 = (undefined1)iVar3;
                  if (!bVar41) {
                    uVar16 = 0;
                  }
                  *(undefined1 *)(piVar29 + 3) = uVar16;
                  if (!bVar41) {
                    do {
                      piVar12 = (int *)piVar29[2];
                      if ((char)piVar12[3] != '\0') break;
                      piVar20 = (int *)piVar12[2];
                      piVar19 = (int *)*piVar20;
                      if (piVar12 == piVar19) {
                        piVar19 = (int *)piVar20[1];
                        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                          if ((int *)*piVar12 != piVar29) {
                            piVar30 = (int *)piVar12[1];
                            iVar3 = *piVar30;
                            piVar12[1] = iVar3;
                            if (iVar3 != 0) {
                              *(int **)(iVar3 + 8) = piVar12;
                              piVar20 = (int *)piVar12[2];
                            }
                            piVar30[2] = (int)piVar20;
                            piVar29 = (int *)*piVar20;
                            if (piVar12 == piVar29) {
                              *piVar20 = (int)piVar30;
                            }
                            if (piVar12 != piVar29) {
                              piVar20[1] = (int)piVar30;
                            }
                            *piVar30 = (int)piVar12;
                            piVar12[2] = (int)piVar30;
                            piVar20 = (int *)piVar30[2];
                            piVar12 = piVar30;
                          }
                          *(undefined1 *)(piVar12 + 3) = 1;
                          iVar7 = *piVar20;
                          *(undefined1 *)(piVar20 + 3) = 0;
                          iVar3 = *(int *)(iVar7 + 4);
                          *piVar20 = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar20;
                          }
                          piVar29 = (int *)piVar20[2];
                          *(int **)(iVar7 + 8) = piVar29;
                          piVar30 = (int *)*piVar29;
                          if (piVar30 == piVar20) {
                            *piVar29 = iVar7;
                          }
                          if (piVar30 != piVar20) {
                            piVar29[1] = iVar7;
                          }
                          *(int **)(iVar7 + 4) = piVar20;
                          piVar20[2] = iVar7;
                          break;
                        }
                      }
                      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                        if ((int *)*piVar12 == piVar29) {
                          iVar3 = piVar29[1];
                          *piVar12 = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar12;
                            piVar20 = (int *)piVar12[2];
                          }
                          piVar29[2] = (int)piVar20;
                          piVar30 = (int *)*piVar20;
                          if (piVar12 == piVar30) {
                            *piVar20 = (int)piVar29;
                          }
                          if (piVar12 != piVar30) {
                            piVar20[1] = (int)piVar29;
                          }
                          piVar29[1] = (int)piVar12;
                          piVar12[2] = (int)piVar29;
                          piVar20 = (int *)piVar29[2];
                          piVar12 = piVar29;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        piVar30 = (int *)piVar20[1];
                        *(undefined1 *)(piVar20 + 3) = 0;
                        iVar3 = *piVar30;
                        piVar20[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar20;
                        }
                        puVar9 = (undefined4 *)piVar20[2];
                        piVar30[2] = (int)puVar9;
                        piVar29 = (int *)*puVar9;
                        if (piVar29 == piVar20) {
                          *puVar9 = piVar30;
                        }
                        if (piVar29 != piVar20) {
                          puVar9[1] = piVar30;
                        }
                        *piVar30 = (int)piVar20;
                        piVar20[2] = (int)piVar30;
                        *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
                        goto LAB_0c95c830;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      *(bool *)(piVar20 + 3) = piVar30 == piVar20;
                      *(undefined1 *)(piVar19 + 3) = 1;
                      piVar29 = piVar20;
                    } while (piVar30 != piVar20);
                  }
                  *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
LAB_0c95c830:
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) {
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
LAB_0c95bec8:
    if (pppppppuVar46 < unaff_r8) {
      fVar43 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      pppppppuVar21 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
      if (((undefined4 *******)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar21) {
          pppppppuVar21 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar21 + -1) & 0xff));
          if (pppppppuVar46 < pppppppuVar21) goto LAB_0c95befc;
          goto LAB_0c95bf00;
        }
        if (pppppppuVar21 <= pppppppuVar46) goto LAB_0c95c15a;
        pppppppuVar46 = (undefined4 *******)0x1;
LAB_0c95bf08:
        puVar9 = (undefined4 *)FUN_0c689664((int)pppppppuVar46 * 4);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar3 == 0) {
          unaff_r5[1] = (int)pppppppuVar46;
        }
        else {
          FUN_0c688864(iVar3,unaff_r5[1] << 2);
          puVar9 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)pppppppuVar46;
        }
        *puVar9 = 0;
        if (pppppppuVar46 == (undefined4 *******)0x1) {
          piVar17 = (int *)unaff_r5[2];
          if (piVar17 != (int *)0x0) {
            uVar32 = 0;
            pppppppuVar21 = (undefined4 *******)piVar17[1];
LAB_0c95c1a8:
            *(int **)(*unaff_r5 + ((uint)pppppppuVar21 & uVar32) * 4) = unaff_r5 + 2;
            uVar34 = (uint)pppppppuVar21 & uVar32;
            piVar30 = (int *)*piVar17;
            while (piVar29 = piVar30, piVar29 != (int *)0x0) {
              uVar14 = piVar29[1] & uVar32;
              if (uVar14 != uVar34) {
                if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar14 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar29;
                  *piVar29 = **(undefined4 **)(*unaff_r5 + uVar14 * 4);
                  **(int **)(*unaff_r5 + uVar14 * 4) = (int)piVar29;
                  uVar14 = uVar34;
                  piVar29 = piVar17;
                }
              }
              uVar34 = uVar14;
              piVar17 = piVar29;
              piVar30 = (int *)*piVar29;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar46 * 4 != iVar3);
          piVar17 = (int *)unaff_r5[2];
          if (piVar17 != (int *)0x0) {
            uVar32 = (int)pppppppuVar46 - 1;
            pppppppuVar21 = (undefined4 *******)piVar17[1];
            if ((uVar32 & (uint)pppppppuVar46) == 0) goto LAB_0c95c1a8;
            if (pppppppuVar46 <= pppppppuVar21) {
              pppppppuVar21 =
                   (undefined4 *******)
                   ((int)pppppppuVar21 -
                   (int)pppppppuVar46 * ((uint)pppppppuVar21 / (uint)pppppppuVar46));
            }
            *(int **)(*unaff_r5 + (int)pppppppuVar21 * 4) = unaff_r5 + 2;
            for (piVar30 = (int *)*piVar17; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              pppppppuVar13 = (undefined4 *******)piVar30[1];
              if (pppppppuVar46 <= pppppppuVar13) {
                pppppppuVar13 =
                     (undefined4 *******)
                     ((int)pppppppuVar13 -
                     (int)pppppppuVar46 * ((uint)pppppppuVar13 / (uint)pppppppuVar46));
              }
              if (pppppppuVar13 != pppppppuVar21) {
                if (*(int *)(*unaff_r5 + (int)pppppppuVar13 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)pppppppuVar13 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar30;
                  *piVar30 = **(int **)(*unaff_r5 + (int)pppppppuVar13 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)pppppppuVar13 * 4) = piVar30;
                  pppppppuVar13 = pppppppuVar21;
                  piVar30 = piVar17;
                }
              }
              piVar17 = piVar30;
              pppppppuVar21 = pppppppuVar13;
            }
          }
        }
LAB_0c95be8e:
        unaff_r8 = (undefined4 *******)unaff_r5[1];
        goto LAB_0c95be92;
      }
      pppppppuVar21 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar46 < pppppppuVar21) {
LAB_0c95befc:
        pppppppuVar46 = pppppppuVar21;
        if (unaff_r8 <= pppppppuVar21) goto LAB_0c95be8e;
LAB_0c95bf00:
        unaff_r10 = pppppppuVar46;
        if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95c218;
        goto LAB_0c95bf08;
      }
LAB_0c95c15a:
      if (pppppppuVar46 != (undefined4 *******)0x0) goto LAB_0c95bf00;
      iVar3 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar3 == 0) {
        unaff_r5[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        iVar3 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      unaff_r8 = (undefined4 *******)0x0;
    }
    else {
LAB_0c95be92:
      iVar3 = *unaff_r5;
      if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
        unaff_r4 = (undefined4 *******)((uint)unaff_r4 & (int)unaff_r8 - 1U);
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar7 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
        unaff_r7[2] = iVar7;
        goto LAB_0c95b89a;
      }
    }
    iVar7 = (int)unaff_r4 << 2;
    unaff_r7[2] = iVar7;
  }
LAB_0c95b89a:
  piVar17 = *(int **)(iVar3 + iVar7);
  if (piVar17 == (int *)0x0) {
    iVar7 = unaff_r5[2];
    unaff_r5[2] = (int)piVar2;
    *piVar2 = iVar7;
    *(int **)(iVar3 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar2 != 0) {
      pppppppuVar21 = *(undefined4 ********)(*piVar2 + 4);
      if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
        pppppppuVar21 = (undefined4 *******)((uint)pppppppuVar21 & (int)unaff_r8 - 1U);
      }
      else if (unaff_r8 <= pppppppuVar21) {
        pppppppuVar21 =
             (undefined4 *******)
             ((int)pppppppuVar21 - (int)unaff_r8 * ((uint)pppppppuVar21 / (uint)unaff_r8));
      }
      *(int **)(*unaff_r5 + (int)pppppppuVar21 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar17;
    *piVar17 = (int)piVar2;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (unaff_r7[0xe] != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c95b4ac();
  }
  uVar32 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar36 = (byte *)unaff_r7[5] + 1;
    uVar34 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar14 = uVar34;
    pbVar8 = pbVar36;
    if (3 < uVar34) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar28 = uVar34;
    uVar14 = uVar34;
    pbVar8 = pbVar36;
    if (uVar34 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar34 = uVar34 ^ (uint)pbVar36[1] << 8;
  }
  else {
    uVar34 = *(uint *)(unaff_r7[5] + 4);
    pbVar36 = *(byte **)(unaff_r7[5] + 8);
    uVar14 = uVar34;
    pbVar8 = pbVar36;
    if (uVar34 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar36 = pbVar8 + (uVar14 - 4 & 0xfffffffc) + 4;
    pbVar31 = pbVar8;
    uVar34 = uVar14;
    do {
      pbVar4 = pbVar31 + 4;
      uVar34 = uVar34 * 0x5bd1e995 ^
               (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar31 = pbVar4;
    } while (pbVar4 != pbVar36);
    uVar28 = uVar14 & 3;
    if ((uVar14 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar28 == 3) {
      uVar34 = uVar34 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
    }
    else if (uVar28 != 1) goto LAB_0c95b934;
  }
  uVar34 = (*pbVar36 ^ uVar34) * 0x5bd1e995;
LAB_0c95b934:
  if (uVar32 != 0) {
    uVar28 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
    uVar34 = uVar32 - 1;
    uVar28 = uVar28 ^ uVar28 >> 0xf;
    unaff_r7[5] = uVar34 & uVar32;
    if ((uVar34 & uVar32) == 0) {
      uVar35 = uVar28 & uVar34;
    }
    else {
      uVar35 = uVar28;
      if (uVar32 <= uVar28) {
        uVar35 = uVar28 - uVar32 * (uVar28 / uVar32);
      }
    }
    piVar2 = *(int **)(*unaff_r5 + uVar35 * 4);
    if (piVar2 != (int *)0x0) {
      for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar18 = piVar2[1];
        if (uVar28 == uVar18) {
LAB_0c95b996:
          uVar18 = (uint)*(byte *)(piVar2 + 2);
          pbVar36 = (byte *)(piVar2 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar14 == uVar18 >> 1) {
            if (uVar14 == 0) goto LAB_0c95bb4e;
            pbVar4 = pbVar8 + -1;
            pbVar31 = pbVar36;
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar31 != *pbVar4) break;
              if (pbVar36 + ((uVar18 >> 1) - (int)pbVar31) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar32 <= uVar18) {
                uVar18 = uVar18 - uVar32 * (uVar18 / uVar32);
              }
              if (uVar35 != uVar18) {
                return;
              }
              piVar2 = (int *)*piVar2;
              if (piVar2 == (int *)0x0) {
                return;
              }
              uVar18 = piVar2[1];
            } while (uVar28 != uVar18);
            goto LAB_0c95b996;
          }
          do {
            if (uVar35 != (uVar18 & uVar34)) {
              return;
            }
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return;
            }
            uVar18 = piVar2[1];
          } while (uVar18 != uVar28);
          uVar18 = (uint)*(byte *)(piVar2 + 2);
          pbVar36 = (byte *)(piVar2 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar36 + 4) == uVar14) {
            uVar5 = *(undefined4 *)(pbVar36 + 8);
            unaff_r7[4] = pbVar8;
            iVar3 = FUN_0c130b48(uVar5,pbVar8,uVar14);
            pbVar8 = (byte *)unaff_r7[4];
            if (iVar3 == 0) {
LAB_0c95bb4e:
              piVar17 = *(int **)(unaff_r7[3] + 8);
              if (piVar17 == (int *)0x0) {
                return;
              }
              piVar2 = piVar2 + 6;
              do {
                piVar29 = *(int **)(pbVar36 + 0x10);
                piVar12 = piVar2;
                piVar30 = piVar2;
                if (piVar29 != (int *)0x0) {
                  iVar3 = piVar29[4];
                  do {
                    piVar12 = piVar29;
                    if (piVar17[2] < iVar3) {
                      piVar19 = (int *)*piVar29;
                      piVar30 = piVar29;
                    }
                    else {
                      if (piVar17[2] <= iVar3) {
                        if (*piVar30 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar19 = (int *)piVar29[1];
                      piVar30 = piVar29 + 1;
                    }
                    if (piVar19 == (int *)0x0) break;
                    iVar3 = piVar19[4];
                    piVar29 = piVar19;
                  } while( true );
                }
                piVar29 = (int *)FUN_0c689664(0x14);
                iVar3 = piVar17[2];
                *piVar29 = 0;
                piVar29[1] = 0;
                piVar29[4] = iVar3;
                piVar29[2] = (int)piVar12;
                *piVar30 = (int)piVar29;
                iVar3 = **(int **)(pbVar36 + 0xc);
                if (iVar3 != 0) {
                  *(int *)(pbVar36 + 0xc) = iVar3;
                  piVar29 = (int *)*piVar30;
                }
                piVar30 = *(int **)(pbVar36 + 0x10);
                bVar41 = piVar30 == piVar29;
                if (bVar41) {
                  iVar3 = 1;
                }
                uVar16 = (undefined1)iVar3;
                if (!bVar41) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar29 + 3) = uVar16;
                if (!bVar41) {
                  do {
                    piVar12 = (int *)piVar29[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar20 = (int *)piVar12[2];
                    piVar19 = (int *)*piVar20;
                    if (piVar12 == piVar19) {
                      piVar19 = (int *)piVar20[1];
                      if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                        if ((int *)*piVar12 != piVar29) {
                          piVar30 = (int *)piVar12[1];
                          iVar3 = *piVar30;
                          piVar12[1] = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar12;
                            piVar20 = (int *)piVar12[2];
                          }
                          piVar30[2] = (int)piVar20;
                          piVar29 = (int *)*piVar20;
                          if (piVar12 == piVar29) {
                            *piVar20 = (int)piVar30;
                          }
                          if (piVar12 != piVar29) {
                            piVar20[1] = (int)piVar30;
                          }
                          *piVar30 = (int)piVar12;
                          piVar12[2] = (int)piVar30;
                          piVar20 = (int *)piVar30[2];
                          piVar12 = piVar30;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar7 = *piVar20;
                        *(undefined1 *)(piVar20 + 3) = 0;
                        iVar3 = *(int *)(iVar7 + 4);
                        *piVar20 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar20;
                        }
                        piVar29 = (int *)piVar20[2];
                        *(int **)(iVar7 + 8) = piVar29;
                        piVar30 = (int *)*piVar29;
                        if (piVar30 == piVar20) {
                          *piVar29 = iVar7;
                        }
                        if (piVar30 != piVar20) {
                          piVar29[1] = iVar7;
                        }
                        *(int **)(iVar7 + 4) = piVar20;
                        piVar20[2] = iVar7;
                        break;
                      }
                    }
                    else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                      if ((int *)*piVar12 == piVar29) {
                        iVar3 = piVar29[1];
                        *piVar12 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar12;
                          piVar20 = (int *)piVar12[2];
                        }
                        piVar29[2] = (int)piVar20;
                        piVar30 = (int *)*piVar20;
                        if (piVar12 == piVar30) {
                          *piVar20 = (int)piVar29;
                        }
                        if (piVar12 != piVar30) {
                          piVar20[1] = (int)piVar29;
                        }
                        piVar29[1] = (int)piVar12;
                        piVar12[2] = (int)piVar29;
                        piVar20 = (int *)piVar29[2];
                        piVar12 = piVar29;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar30 = (int *)piVar20[1];
                      *(undefined1 *)(piVar20 + 3) = 0;
                      iVar3 = *piVar30;
                      piVar20[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar20;
                      }
                      puVar9 = (undefined4 *)piVar20[2];
                      piVar30[2] = (int)puVar9;
                      piVar29 = (int *)*puVar9;
                      if (piVar29 == piVar20) {
                        *puVar9 = piVar30;
                      }
                      if (piVar29 != piVar20) {
                        puVar9[1] = piVar30;
                      }
                      *piVar30 = (int)piVar20;
                      piVar20[2] = (int)piVar30;
                      *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar20 + 3) = piVar30 == piVar20;
                    *(undefined1 *)(piVar19 + 3) = 1;
                    piVar29 = piVar20;
                  } while (piVar30 != piVar20);
                }
                *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
LAB_0c95bc6c:
                piVar17 = (int *)*piVar17;
                if (piVar17 == (int *)0x0) {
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
  *pppppppuVar46 = *pppppppuVar15;
  *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar25];
  *pppppppuRam2013da2c[(int)pppppppuVar25] = pppppppuVar15;
  pppppppuVar15 = (undefined4 *******)*pppppppuVar46;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppuVar21 == pppppppuStack_134) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppuVar21 = pppppppuVar21 + 7;
  pppppppuVar13 = (undefined4 *******)pppppppuVar21[-7];
  pppppppuVar15 = pppppppuRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppuVar15 = *pppppppuVar27;
  *pppppppuVar27 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar25];
  *pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar27;
  pppppppuVar22 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppuVar46 = *pppppppuVar25;
  *pppppppuVar25 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
  *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar25;
  pppppppuVar15 = (undefined4 *******)*pppppppuVar46;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppuVar21 = *pppppppuVar47;
  *pppppppuVar47 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar27];
  *pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar47;
  pppppppuVar22 = (undefined4 *******)*pppppppuVar21;
  goto joined_r0x0c95da2c;
}


