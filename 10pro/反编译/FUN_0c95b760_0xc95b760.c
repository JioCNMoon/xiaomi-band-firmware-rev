// FUN_0c95b760 @ 0xc95b760  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95b760(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 ******ppppppuVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *****pppppuVar11;
  byte *pbVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *******pppppppuVar15;
  undefined1 uVar16;
  uint in_r3;
  int *piVar17;
  undefined4 *******pppppppuVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  byte *pbVar24;
  undefined4 ******ppppppuVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *******pppppppuVar27;
  undefined4 *******pppppppuVar28;
  byte *unaff_r4;
  uint uVar29;
  undefined4 *******pppppppuVar30;
  uint uVar31;
  int *piVar32;
  int *piVar33;
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *******pppppppuVar34;
  byte *unaff_r9;
  int iVar35;
  undefined4 *******unaff_r10;
  uint uVar36;
  int unaff_r11;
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
  undefined4 *******pppppppuStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  pbVar12 = (byte *)((uint)unaff_r9 & 3);
  if (pbVar12 == (byte *)0x2) {
LAB_0c95bd80:
    in_r3 = in_r3 ^ (uint)unaff_r4[1] << 8;
LAB_0c95b774:
    pbVar12 = (byte *)(*unaff_r4 ^ in_r3);
    in_r3 = (int)pbVar12 * 0x5bd1e995;
  }
  else {
    if (pbVar12 == (byte *)0x3) {
      in_r3 = in_r3 ^ (uint)unaff_r4[2] << 0x10;
      goto LAB_0c95bd80;
    }
    if (pbVar12 == (byte *)0x1) goto LAB_0c95b774;
  }
  pppppppuVar34 = (undefined4 *******)unaff_r5[1];
  uVar29 = (in_r3 ^ in_r3 >> 0xd) * 0x5bd1e995;
  pppppppuVar30 = (undefined4 *******)(uVar29 ^ uVar29 >> 0xf);
  if (pppppppuVar34 == (undefined4 *******)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar29 = (int)pppppppuVar34 - 1;
    unaff_r7[1] = (uint)pppppppuVar34 & uVar29;
    if (((uint)pppppppuVar34 & uVar29) == 0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar30 & uVar29);
    }
    else {
      unaff_r10 = pppppppuVar30;
      if (pppppppuVar34 <= pppppppuVar30) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar30 -
                    (int)pppppppuVar34 * ((uint)pppppppuVar30 / (uint)pppppppuVar34));
      }
    }
    pbVar12 = (byte *)((int)unaff_r10 << 2);
    piVar17 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
    unaff_r7[2] = pbVar12;
    if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
      unaff_r7[4] = unaff_r5;
      do {
        pppppppuVar18 = (undefined4 *******)piVar17[1];
        if (pppppppuVar30 == pppppppuVar18) {
LAB_0c95b7ea:
          uVar19 = (uint)*(byte *)(piVar17 + 2);
          pbVar37 = (byte *)(piVar17 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c95b7f6;
LAB_0c95bd00:
          if (unaff_r9 == (byte *)(uVar19 >> 1)) {
            if (unaff_r9 != (byte *)0x0) {
              pbVar3 = (byte *)(unaff_r11 + -1);
              pbVar9 = pbVar37;
              while( true ) {
                pbVar9 = pbVar9 + 1;
                pbVar3 = pbVar3 + 1;
                pbVar12 = (byte *)(uint)*pbVar3;
                if ((byte *)(uint)*pbVar9 != pbVar12) break;
                if (pbVar37 + ((uVar19 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c95bd30;
              }
              goto LAB_0c95b810;
            }
            goto LAB_0c95bd30;
          }
        }
        else {
          pbVar12 = (byte *)unaff_r7[1];
          if (pbVar12 != (byte *)0x0) {
            do {
              if (pppppppuVar34 <= pppppppuVar18) {
                pbVar12 = (byte *)((uint)pppppppuVar18 / (uint)pppppppuVar34);
                pppppppuVar18 =
                     (undefined4 *******)((int)pppppppuVar18 - (int)pppppppuVar34 * (int)pbVar12);
              }
              if ((unaff_r10 != pppppppuVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                 ) goto LAB_0c95b816;
              pppppppuVar18 = (undefined4 *******)piVar17[1];
            } while (pppppppuVar30 != pppppppuVar18);
            goto LAB_0c95b7ea;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar18 & uVar29)) ||
               (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c95b816;
            pppppppuVar18 = (undefined4 *******)piVar17[1];
          } while (pppppppuVar30 != pppppppuVar18);
          uVar19 = (uint)*(byte *)(piVar17 + 2);
          pbVar37 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c95bd00;
LAB_0c95b7f6:
          if ((*(byte **)(pbVar37 + 4) == unaff_r9) &&
             (pbVar12 = unaff_r9, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8)), iVar2 == 0)) {
LAB_0c95bd30:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c95b8ae;
          }
        }
LAB_0c95b810:
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
LAB_0c95b816:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar17 = (int *)FUN_0c689664(0x20);
  if (piVar17 + 2 != (int *)0x0) {
    unaff_r10 = (undefined4 *******)unaff_r7[0xe];
    iVar35 = unaff_r7[0xf];
    piVar17[5] = unaff_r7[0xd];
    piVar17[6] = (int)unaff_r10;
    iVar2 = unaff_r7[10];
    iVar7 = unaff_r7[0xb];
    pbVar12 = (byte *)unaff_r7[0xc];
    piVar17[7] = iVar35;
    unaff_r7[10] = 0;
    piVar17[2] = iVar2;
    piVar17[3] = iVar7;
    piVar17[4] = (int)pbVar12;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar35 == 0) {
      pbVar12 = (byte *)(piVar17 + 6);
      piVar17[5] = (int)pbVar12;
    }
    else {
      unaff_r10[2] = (undefined4 ******)(piVar17 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar43 = (float)unaff_r5[4];
  fVar45 = (float)(unaff_r5[3] + 1);
  fVar44 = (float)pppppppuVar34 * fVar43;
  piVar17[1] = (int)pppppppuVar30;
  *piVar17 = 0;
  if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
    if (pppppppuVar34 == (undefined4 *******)0x0) {
      pppppppuVar18 = (undefined4 *******)0x1;
      goto LAB_0c95bd98;
    }
    iVar2 = *unaff_r5;
    iVar7 = unaff_r7[2];
  }
  else {
    pppppppuVar18 = (undefined4 *******)((int)pppppppuVar34 * 2);
    if (pppppppuVar34 < (undefined4 *******)0x3) {
      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
    }
    else if (((int)pppppppuVar34 - 1U & (uint)pppppppuVar34) != 0) {
      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
    }
LAB_0c95bd98:
    fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
    pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
    if (pppppppuVar46 < pppppppuVar18) {
      pppppppuVar46 = pppppppuVar18;
    }
    if (pppppppuVar46 == (undefined4 *******)0x1) {
      pppppppuVar34 = (undefined4 *******)unaff_r5[1];
      if ((undefined4 *******)0x1 < pppppppuVar34) {
        pppppppuVar46 = (undefined4 *******)0x2;
        goto LAB_0c95bec8;
      }
      puVar8 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar8;
      if (iVar2 != 0) {
        pppppppuVar46 = (undefined4 *******)0x2;
LAB_0c95bde0:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar8 = (undefined4 *)*unaff_r5;
        goto LAB_0c95bdea;
      }
      pppppppuVar46 = (undefined4 *******)0x2;
      *puVar8 = 0;
      unaff_r5[1] = 2;
LAB_0c95bdfc:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar8 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pppppppuVar46 * 4 == iVar2) break;
        puVar8 = (undefined4 *)*unaff_r5;
      }
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        uVar29 = (int)pppppppuVar46 - 1;
        pppppppuVar34 = (undefined4 *******)piVar20[1];
        if ((uVar29 & (uint)pppppppuVar46) == 0) {
LAB_0c95c0dc:
          *(int **)(*unaff_r5 + ((uint)pppppppuVar34 & uVar29) * 4) = unaff_r5 + 2;
          uVar19 = (uint)pppppppuVar34 & uVar29;
          piVar33 = (int *)*piVar20;
          while (piVar32 = piVar33, piVar32 != (int *)0x0) {
            uVar14 = piVar32[1] & uVar29;
            if (uVar14 != uVar19) {
              if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar14 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar32;
                *piVar32 = **(int **)(*unaff_r5 + uVar14 * 4);
                **(undefined4 **)(*unaff_r5 + uVar14 * 4) = piVar32;
                uVar14 = uVar19;
                piVar32 = piVar20;
              }
            }
            uVar19 = uVar14;
            piVar20 = piVar32;
            piVar33 = (int *)*piVar32;
          }
        }
        else {
          if (pppppppuVar46 <= pppppppuVar34) {
            pppppppuVar34 =
                 (undefined4 *******)
                 ((int)pppppppuVar34 -
                 (int)pppppppuVar46 * ((uint)pppppppuVar34 / (uint)pppppppuVar46));
          }
          *(int **)(*unaff_r5 + (int)pppppppuVar34 * 4) = unaff_r5 + 2;
          for (piVar33 = (int *)*piVar20; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
            pppppppuVar18 = (undefined4 *******)piVar33[1];
            if (pppppppuVar46 <= pppppppuVar18) {
              pppppppuVar18 =
                   (undefined4 *******)
                   ((int)pppppppuVar18 -
                   (int)pppppppuVar46 * ((uint)pppppppuVar18 / (uint)pppppppuVar46));
            }
            if (pppppppuVar18 != pppppppuVar34) {
              if (*(int *)(*unaff_r5 + (int)pppppppuVar18 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)pppppppuVar18 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar33;
                *piVar33 = **(undefined4 **)(*unaff_r5 + (int)pppppppuVar18 * 4);
                **(int **)(*unaff_r5 + (int)pppppppuVar18 * 4) = (int)piVar33;
                pppppppuVar18 = pppppppuVar34;
                piVar33 = piVar20;
              }
            }
            piVar20 = piVar33;
            pppppppuVar34 = pppppppuVar18;
          }
        }
      }
      goto LAB_0c95be8e;
    }
    if (((int)pppppppuVar46 - 1U & (uint)pppppppuVar46) != 0) {
      pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar46);
    }
    pppppppuVar34 = (undefined4 *******)unaff_r5[1];
    if (pppppppuVar34 < pppppppuVar46) {
      if (pppppppuVar46 < (undefined4 *******)0x40000000) {
        puVar8 = (undefined4 *)FUN_0c689664((int)pppppppuVar46 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar2 != 0) goto LAB_0c95bde0;
LAB_0c95bdea:
        uVar29 = 0;
        unaff_r5[1] = (int)pppppppuVar46;
        *puVar8 = 0;
        if (pppppppuVar46 != (undefined4 *******)0x1) {
          puVar8 = (undefined4 *)*unaff_r5;
          goto LAB_0c95bdfc;
        }
        piVar20 = (int *)unaff_r5[2];
        if (piVar20 != (int *)0x0) {
          pppppppuVar34 = (undefined4 *******)piVar20[1];
          goto LAB_0c95c0dc;
        }
        goto LAB_0c95be8e;
      }
LAB_0c95c218:
      uVar48 = heapcheck();
      puStack_54 = (uint *)uVar48;
      piStack_1c = piVar17;
      piStack_20 = unaff_r5;
      pppppppuStack_24 = pppppppuVar30;
      bVar1 = (byte)*puStack_54;
      iStack_5c = (int)((ulonglong)uVar48 >> 0x20);
      uVar29 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar19 = (uint)(bVar1 >> 1);
        pbVar37 = (byte *)((int)puStack_54 + 1);
      }
      else {
        uVar19 = puStack_54[1];
        pbVar37 = (byte *)puStack_54[2];
      }
      uVar14 = uVar19;
      uVar31 = uVar19;
      pbVar9 = pbVar37;
      if (3 < uVar19) {
        do {
          pbVar3 = pbVar9 + 4;
          uVar14 = uVar14 * 0x5bd1e995 ^
                   (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar9 = pbVar3;
        } while (pbVar3 != pbVar37 + (uVar19 - 4 & 0xfffffffc) + 4);
        uVar31 = uVar19 & 3;
        pbVar9 = pbVar37 + (uVar19 - 4 & 0xfffffffc) + 4;
      }
      if (uVar31 == 2) {
LAB_0c95c592:
        uVar14 = uVar14 ^ (uint)pbVar9[1] << 8;
LAB_0c95c598:
        pppppppuVar34 = *(undefined4 ********)(pbVar12 + 4);
        uVar14 = (*pbVar9 ^ uVar14) * 0x5bd1e995;
      }
      else {
        if (uVar31 == 3) {
          uVar14 = uVar14 ^ (uint)pbVar9[2] << 0x10;
          goto LAB_0c95c592;
        }
        if (uVar31 == 1) goto LAB_0c95c598;
        pppppppuVar34 = *(undefined4 ********)(pbVar12 + 4);
      }
      pbVar3 = pbVar37;
      if (pppppppuVar34 != (undefined4 *******)0x0) {
        uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
        pbVar5 = (byte *)((int)pppppppuVar34 - 1);
        pppppppuVar30 = (undefined4 *******)(uVar14 ^ uVar14 >> 0xf);
        pbStack_58 = (byte *)((uint)pppppppuVar34 & (uint)pbVar5);
        if ((byte *)((uint)pppppppuVar34 & (uint)pbVar5) == (byte *)0x0) {
          unaff_r10 = (undefined4 *******)((uint)pppppppuVar30 & (uint)pbVar5);
        }
        else {
          unaff_r10 = pppppppuVar30;
          if (pppppppuVar34 <= pppppppuVar30) {
            unaff_r10 = (undefined4 *******)
                        ((int)pppppppuVar30 -
                        (int)pppppppuVar34 * ((uint)pppppppuVar30 / (uint)pppppppuVar34));
          }
        }
        puVar8 = *(undefined4 **)(*(int *)pbVar12 + (int)unaff_r10 * 4);
        if ((puVar8 != (undefined4 *)0x0) && (pbVar9 = (byte *)*puVar8, pbVar9 != (byte *)0x0)) {
          pbStack_64 = pbVar12;
          uStack_60 = uVar29;
          do {
            pppppppuVar18 = *(undefined4 ********)(pbVar9 + 4);
            pbVar3 = pbVar5;
            if (pppppppuVar30 == pppppppuVar18) {
LAB_0c95c616:
              uVar29 = (uint)pbVar9[8];
              pbVar12 = pbVar9 + 8;
              if ((int)(uVar29 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
              if (uVar19 == uVar29 >> 1) {
                if (uVar19 != 0) {
                  pbVar10 = pbVar37 + -1;
                  pbVar24 = pbVar12;
                  while( true ) {
                    pbVar24 = pbVar24 + 1;
                    pbVar10 = pbVar10 + 1;
                    if (*pbVar24 != *pbVar10) break;
                    if (pbVar12 + ((uVar29 >> 1) - (int)pbVar24) == (byte *)0x0) goto LAB_0c95c68a;
                  }
                  goto LAB_0c95c636;
                }
                goto LAB_0c95c68a;
              }
            }
            else {
              uVar29 = uStack_60;
              pbVar12 = pbStack_64;
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (pppppppuVar34 <= pppppppuVar18) {
                    pppppppuVar18 =
                         (undefined4 *******)
                         ((int)pppppppuVar18 -
                         (int)pppppppuVar34 * ((uint)pppppppuVar18 / (uint)pppppppuVar34));
                  }
                  if ((unaff_r10 != pppppppuVar18) ||
                     (pbVar9 = *(byte **)pbVar9, pbVar9 == (byte *)0x0)) goto LAB_0c95c298;
                  pppppppuVar18 = *(undefined4 ********)(pbVar9 + 4);
                } while (pppppppuVar30 != pppppppuVar18);
                goto LAB_0c95c616;
              }
              do {
                if ((unaff_r10 != (undefined4 *******)((uint)pbVar5 & (uint)pppppppuVar18)) ||
                   (pbVar9 = *(byte **)pbVar9, pbVar9 == (byte *)0x0)) goto LAB_0c95c298;
                pppppppuVar18 = *(undefined4 ********)(pbVar9 + 4);
              } while (pppppppuVar30 != pppppppuVar18);
              uVar29 = (uint)pbVar9[8];
              pbVar12 = pbVar9 + 8;
              if (-1 < (int)(uVar29 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
              if ((*(uint *)(pbVar12 + 4) == uVar19) &&
                 (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbVar37,uVar19), iVar2 == 0)) {
LAB_0c95c68a:
                pbVar12 = pbStack_64;
                if (uStack_60 != 0) goto LAB_0c95c49e;
                goto LAB_0c95c694;
              }
            }
LAB_0c95c636:
            pbVar9 = *(byte **)pbVar9;
            uVar29 = uStack_60;
            pbVar12 = pbStack_64;
          } while (pbVar9 != (byte *)0x0);
        }
      }
LAB_0c95c298:
      pppppppuVar34 = &pppppppuStack_48;
      pppppppuStack_4c = pppppppuVar34;
      pppppppuStack_48 = (undefined4 *******)0x0;
      iStack_44 = 0;
      if (uVar29 != 0) {
        pppppppuVar18 = (undefined4 *******)puStack_54[1];
        pppppppuVar30 = (undefined4 *******)puStack_54[2];
        if (pppppppuVar18 < (undefined4 *******)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar18 << 1));
          pbVar37 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
          pppppppuVar46 = pppppppuStack_4c;
          func_0x0ca00680(pbVar37,pppppppuVar30,(int)pppppppuVar18 + 1);
          goto LAB_0c95c2b8;
        }
        if (pppppppuVar18 < (undefined4 *******)0xfffffff0) {
          pbVar37 = (byte *)FUN_0c689664((uint)(pppppppuVar18 + 4) & 0xfffffff0);
          uStack_40 = (uint)(pppppppuVar18 + 4) & 0xfffffff0 | 1;
          pppppppuStack_3c = pppppppuVar18;
          pbStack_38 = pbVar37;
          goto LAB_0c95c932;
        }
LAB_0c95cddc:
        uVar4 = 0xc95cde1;
        heapcheck();
        pppppppuVar46 = pppppppuRam2013da30;
        uStack_6c = uVar4;
        pbStack_70 = pbVar3;
        pppppppuStack_74 = unaff_r10;
        pppppppuStack_78 = pppppppuVar30;
        pppppppuStack_7c = pppppppuVar18;
        puStack_80 = (undefined1 *)&pppppppuStack_68;
        pbStack_84 = pbVar9;
        pbStack_88 = pbVar12;
        pppppppuStack_8c = pppppppuVar34;
        pppppppuVar34 = (undefined4 *******)0x0;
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
            pppppppuRam2013da2c[(int)pppppppuVar34] = (undefined4 ******)0x0;
            pppppppuVar30 = pppppppuRam2013da34;
            pppppppuVar34 = (undefined4 *******)((int)pppppppuVar34 + 1);
          } while (pppppppuVar46 != pppppppuVar34);
          pppppppuRam2013da34 = (undefined4 *******)0x0;
          uRam2013da38 = 0;
          if (pppppppuVar30 != (undefined4 *******)0x0) {
            pppppppuVar34 = &ppppppuStack_ac;
            do {
              pppppppuVar47 = pppppppuVar30 + 2;
              pppppppuVar30[2] = pppppppuVar34[-7];
              pppppppuVar30[3] = pppppppuVar34[-6];
              pppppppuVar30[4] = pppppppuVar34[-5];
              pppppppuStack_134 = pppppppuVar34;
              FUN_0c15daf8(pppppppuVar30 + 5,pppppppuVar34 + -4);
              pppppppuVar46 = (undefined4 *******)*pppppppuVar47;
              *(undefined1 *)(pppppppuVar30 + 8) = *(undefined1 *)(pppppppuVar34 + -1);
              pppppppuVar18 = (undefined4 *******)*pppppppuVar30;
              pppppppuVar30[1] = pppppppuVar46;
              if (pppppppuRam2013da30 == (undefined4 *******)0x0) {
                fVar43 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
                pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar47 < (undefined4 *******)0x2) {
                  pppppppuVar46 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                    pppppppuVar47 = (undefined4 *******)0x2;
                    pppppppuVar15 = pppppppuRam2013da2c;
                    pppppppuRam2013da2c = pppppppuVar46;
                    goto LAB_0c95e0e8;
                  }
                  pppppppuVar47 = (undefined4 *******)0x2;
                  pppppppuRam2013da2c = pppppppuVar46;
                  *pppppppuVar46 = (undefined4 ******)0x0;
                  pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95e104:
                  iVar2 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                    pppppppuVar46 = pppppppuRam2013da34;
                    iVar2 = iVar2 + 4;
                  } while ((int)pppppppuVar47 * 4 - iVar2 != 0);
                  if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                    uVar29 = (int)pppppppuVar47 - 1;
                    pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
                    if ((uVar29 & (uint)pppppppuVar47) != 0) {
                      if (pppppppuVar47 <= pppppppuVar15) {
                        pppppppuVar15 =
                             (undefined4 *******)
                             ((int)pppppppuVar15 -
                             (int)pppppppuVar47 * ((uint)pppppppuVar15 / (uint)pppppppuVar47));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar15] = (undefined4 ******)0x2013da34;
                      pppppppuVar28 = (undefined4 *******)*pppppppuVar46;
joined_r0x0c95e142:
                      if (pppppppuVar28 != (undefined4 *******)0x0) {
                        do {
                          pppppppuVar26 = (undefined4 *******)pppppppuVar28[1];
                          if (pppppppuVar47 <= pppppppuVar26) {
                            pppppppuVar26 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar26 -
                                 (int)pppppppuVar47 * ((uint)pppppppuVar26 / (uint)pppppppuVar47));
                          }
                          if (pppppppuVar26 != pppppppuVar15) {
                            if (pppppppuRam2013da2c[(int)pppppppuVar26] != (undefined4 ******)0x0)
                            goto code_r0x0c95e154;
                            pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar46;
                          }
                          pppppppuVar27 = (undefined4 *******)*pppppppuVar28;
                          pppppppuVar15 = pppppppuVar26;
                          pppppppuVar46 = pppppppuVar28;
                          pppppppuVar28 = pppppppuVar27;
                          if (pppppppuVar27 == (undefined4 *******)0x0) break;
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
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar47 + -1);
                  if (((uint)pppppppuVar46 & (uint)pppppppuVar47) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                  cVar42 = SBORROW4((int)pppppppuVar47,0x40000000);
                  cVar40 = (int)(pppppppuVar47 + -0x10000000) < 0;
                  pppppppuVar15 = pppppppuRam2013da30;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar47) goto LAB_0c95e8d0;
                  pppppppuVar46 = (undefined4 *******)FUN_0c689664((int)pppppppuVar47 << 2);
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuVar15 = pppppppuRam2013da2c;
                  pppppppuRam2013da2c = pppppppuVar46;
                  if (bVar41) {
LAB_0c95e0e8:
                    FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da30 << 2);
                  }
                  pppppppuRam2013da30 = pppppppuVar47;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar47 != (undefined4 *******)0x1) goto LAB_0c95e104;
                  if (pppppppuRam2013da34 == (undefined4 *******)0x0) goto LAB_0c95e194;
                  uVar29 = 0;
                  pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e48c:
                  pppppppuVar46 = pppppppuRam2013da34;
                  pppppppuRam2013da2c[(uint)pppppppuVar15 & uVar29] = (undefined4 ******)0x2013da34;
                  uVar19 = (uint)pppppppuVar15 & uVar29;
                  pppppppuVar47 = (undefined4 *******)*pppppppuVar46;
                  while (pppppppuVar15 = pppppppuVar47, pppppppuVar15 != (undefined4 *******)0x0) {
                    uVar14 = (uint)pppppppuVar15[1] & uVar29;
                    if (uVar14 != uVar19) {
                      if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                        pppppppuRam2013da2c[uVar14] = pppppppuVar46;
                      }
                      else {
                        *pppppppuVar46 = *pppppppuVar15;
                        *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                        *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                        uVar14 = uVar19;
                        pppppppuVar15 = pppppppuVar46;
                      }
                    }
                    uVar19 = uVar14;
                    pppppppuVar46 = pppppppuVar15;
                    pppppppuVar47 = (undefined4 *******)*pppppppuVar15;
                  }
                }
LAB_0c95e194:
                uVar29 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar46 = (undefined4 *******)pppppppuVar30[1];
                pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar29);
LAB_0c95e1a4:
                pppppppuVar26 = pppppppuRam2013da30;
                pppppppuVar28 = pppppppuRam2013da2c;
                if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95e2ae;
                if (pppppppuRam2013da30 <= pppppppuVar46) {
                  pppppppuVar46 =
                       (undefined4 *******)
                       ((int)pppppppuVar46 -
                       (int)pppppppuRam2013da30 * ((uint)pppppppuVar46 / (uint)pppppppuRam2013da30))
                  ;
                }
                ppppppuVar25 = pppppppuRam2013da2c[(int)pppppppuVar46];
                if (ppppppuVar25 == (undefined4 ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
                *pppppppuVar30 = (undefined4 ******)*ppppppuVar25;
                *ppppppuVar25 = pppppppuVar30;
              }
              else {
                uVar29 = (int)pppppppuRam2013da30 - 1;
                pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar29);
                if (pppppppuVar15 == (undefined4 *******)0x0) {
                  pppppppuStack_138 = (undefined4 *******)((uint)pppppppuVar46 & uVar29);
LAB_0c95cf18:
                  ppppppuVar25 = pppppppuRam2013da2c[(int)pppppppuStack_138];
                  if (ppppppuVar25 == (undefined4 ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                  pppppuVar11 = *ppppppuVar25;
                  if (pppppuVar11 == (undefined4 *****)0x0) goto LAB_0c95e310;
                  if (pppppppuVar15 == (undefined4 *******)0x0) {
                    do {
                      while (pppppppuVar28 = pppppppuStack_138,
                            pppppppuVar46 != (undefined4 *******)pppppuVar11[1]) {
                        if ((pppppppuStack_138 !=
                             (undefined4 *******)(uVar29 & (uint)pppppuVar11[1])) ||
                           (pppppuVar11 = (undefined4 *****)*pppppuVar11,
                           pppppuVar11 == (undefined4 *****)0x0)) goto LAB_0c95e1de;
                      }
                      if ((undefined4 ******)pppppuVar11[2] == *pppppppuVar47) goto LAB_0c95cf66;
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar26 = (undefined4 *******)pppppuVar11[1];
                      pppppppuVar28 = pppppppuVar15;
                      if (pppppppuVar46 == pppppppuVar26) {
                        if (*pppppppuVar47 == (undefined4 ******)pppppuVar11[2]) goto LAB_0c95cf66;
                      }
                      else {
                        if (pppppppuRam2013da30 <= pppppppuVar26) {
                          pppppppuVar26 =
                               (undefined4 *******)
                               ((int)pppppppuVar26 -
                               (int)pppppppuRam2013da30 *
                               ((uint)pppppppuVar26 / (uint)pppppppuRam2013da30));
                        }
                        if (pppppppuStack_138 != pppppppuVar26) break;
                      }
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
LAB_0c95e1de:
                  pppppppuStack_138 = pppppppuVar28;
                  fVar44 = (float)(uRam2013da38 + 1);
                  fVar43 = (float)pppppppuRam2013da30 * fRam2013da3c;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c95e208;
                  pppppppuVar15 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar29);
                  goto LAB_0c95e1a4;
                }
                pppppppuStack_138 = pppppppuVar46;
                if (pppppppuVar46 < pppppppuRam2013da30) goto LAB_0c95cf18;
                pppppppuStack_138 =
                     (undefined4 *******)
                     ((int)pppppppuVar46 -
                     (int)pppppppuRam2013da30 * ((uint)pppppppuVar46 / (uint)pppppppuRam2013da30));
                ppppppuVar25 = pppppppuRam2013da2c[(int)pppppppuStack_138];
                if (ppppppuVar25 != (undefined4 ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
                fVar44 = (float)(uRam2013da38 + 1);
                fVar43 = (float)pppppppuRam2013da30 * fRam2013da3c;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c95e1a4;
LAB_0c95e208:
                pppppppuVar28 = (undefined4 *******)((int)pppppppuRam2013da30 * 2);
                if (pppppppuRam2013da30 < (undefined4 *******)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013da3c,0x20,1,0);
                  pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (pppppppuVar47 < (undefined4 *******)((int)pppppppuVar28 + 1)) {
                    pppppppuVar47 = (undefined4 *******)((int)pppppppuVar28 + 1);
                  }
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar47 + -1);
                  if (((uint)pppppppuVar46 & (uint)pppppppuVar47) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                  pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar47);
LAB_0c95e23c:
                  if (pppppppuRam2013da30 < pppppppuVar47) goto LAB_0c95e0ce;
                  if (pppppppuVar47 < pppppppuRam2013da30) goto LAB_0c95e244;
                  goto LAB_0c95e194;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013da3c,0x20,1,0);
                pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar15 != (undefined4 *******)0x0) {
                  pppppppuVar28 = (undefined4 *******)((int)pppppppuVar28 + 1);
                }
                pppppppuVar47 = pppppppuVar28;
                if (pppppppuVar28 < pppppppuVar46) {
                  pppppppuVar47 = pppppppuVar46;
                }
                if (pppppppuVar47 != (undefined4 *******)0x1) {
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar47 + -1);
                  if (((uint)pppppppuVar46 & (uint)pppppppuVar47) != 0) goto LAB_0c95e372;
                  goto LAB_0c95e23c;
                }
                pppppppuVar47 = (undefined4 *******)0x2;
LAB_0c95e244:
                pppppppuVar15 = pppppppuRam2013da30;
                fVar43 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                pppppppuVar28 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (((undefined4 *******)0x2 < pppppppuRam2013da30) &&
                   (pppppppuVar46 = (undefined4 *******)((int)pppppppuRam2013da30 + -1),
                   ((uint)pppppppuVar46 & (uint)pppppppuRam2013da30) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar28) {
                    pppppppuVar46 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar28 + -1));
                    pppppppuVar28 = (undefined4 *******)(1 << ((uint)pppppppuVar46 & 0xff));
                    if (pppppppuVar47 < pppppppuVar28) goto LAB_0c95e3b6;
                    goto LAB_0c95e3bc;
                  }
                  if (pppppppuVar28 <= pppppppuVar47) goto LAB_0c95e27a;
                  pppppppuVar47 = (undefined4 *******)0x1;
LAB_0c95e3c4:
                  pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar47 * 4);
                  pppppppuVar46 = pppppppuRam2013da2c;
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar15;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar29 = 0;
                  pppppppuRam2013da30 = pppppppuVar47;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuVar47 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e7c6:
                      pppppppuVar47 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar46 & uVar29] =
                           (undefined4 ******)0x2013da34;
                      uVar19 = (uint)pppppppuVar46 & uVar29;
                      pppppppuVar46 = (undefined4 *******)*pppppppuVar47;
                      while (pppppppuVar15 = pppppppuVar46, pppppppuVar15 != (undefined4 *******)0x0
                            ) {
                        uVar14 = (uint)pppppppuVar15[1] & uVar29;
                        if (uVar14 != uVar19) {
                          if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar14] = pppppppuVar47;
                          }
                          else {
                            *pppppppuVar47 = *pppppppuVar15;
                            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                            *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                            uVar14 = uVar19;
                            pppppppuVar15 = pppppppuVar47;
                          }
                        }
                        uVar19 = uVar14;
                        pppppppuVar47 = pppppppuVar15;
                        pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                      pppppppuVar15 = pppppppuRam2013da34;
                      iVar2 = iVar2 + 4;
                    } while ((int)pppppppuVar47 * 4 != iVar2);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar29 = (int)pppppppuVar47 - 1;
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar29 & (uint)pppppppuVar47) == 0) goto LAB_0c95e7c6;
                      if (pppppppuVar47 <= pppppppuVar46) {
                        pppppppuVar46 =
                             (undefined4 *******)
                             ((int)pppppppuVar46 -
                             (int)pppppppuVar47 * ((uint)pppppppuVar46 / (uint)pppppppuVar47));
                      }
                      pppppppuRam2013da2c[(int)pppppppuVar46] = (undefined4 ******)0x2013da34;
LAB_0c95e432:
                      pppppppuVar26 = pppppppuVar15;
                      pppppppuVar28 = pppppppuVar46;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar26;
                      if (pppppppuVar15 != (undefined4 *******)0x0) {
                        while( true ) {
                          pppppppuVar46 = (undefined4 *******)pppppppuVar15[1];
                          if (pppppppuVar47 <= pppppppuVar46) {
                            pppppppuVar46 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar46 -
                                 (int)pppppppuVar47 * ((uint)pppppppuVar46 / (uint)pppppppuVar47));
                          }
                          if (pppppppuVar46 == pppppppuVar28) goto LAB_0c95e432;
                          if (pppppppuRam2013da2c[(int)pppppppuVar46] == (undefined4 ******)0x0)
                          break;
                          *pppppppuVar26 = *pppppppuVar15;
                          *pppppppuVar15 =
                               (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar46];
                          *pppppppuRam2013da2c[(int)pppppppuVar46] = pppppppuVar15;
                          pppppppuVar15 = (undefined4 *******)*pppppppuVar26;
                          if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95e194;
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar46] = pppppppuVar26;
                        goto LAB_0c95e432;
                      }
                    }
                  }
                  goto LAB_0c95e194;
                }
                pppppppuVar28 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar47 < pppppppuVar28) {
LAB_0c95e3b6:
                  pppppppuVar47 = pppppppuVar28;
                  if (pppppppuVar15 <= pppppppuVar28) goto LAB_0c95e194;
LAB_0c95e3bc:
                  cVar42 = SBORROW4((int)pppppppuVar47,0x40000000);
                  cVar40 = (int)(pppppppuVar47 + -0x10000000) < 0;
                  if (pppppppuVar47 < (undefined4 *******)0x40000000) goto LAB_0c95e3c4;
                  goto LAB_0c95e8d0;
                }
LAB_0c95e27a:
                pppppppuVar28 = pppppppuRam2013da2c;
                if (pppppppuVar47 != (undefined4 *******)0x0) goto LAB_0c95e3bc;
                if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                  pppppppuVar28 = (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar47;
                }
                else {
                  pppppppuRam2013da2c = pppppppuVar47;
                  FUN_0c688864(pppppppuVar28,(int)pppppppuRam2013da30 << 2);
                  pppppppuVar28 = pppppppuRam2013da2c;
                }
                uVar29 = 0xffffffff;
                pppppppuVar46 = (undefined4 *******)pppppppuVar30[1];
                pppppppuVar26 = (undefined4 *******)0x0;
                pppppppuRam2013da30 = pppppppuVar47;
LAB_0c95e2ae:
                pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar46 & uVar29);
                ppppppuVar25 = pppppppuVar28[(int)pppppppuVar46];
                pppppppuVar15 = (undefined4 *******)0x0;
                if (ppppppuVar25 != (undefined4 ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
                *pppppppuVar30 = pppppppuRam2013da34;
                pppppppuRam2013da34 = pppppppuVar30;
                pppppppuRam2013da2c[(int)pppppppuVar46] = (undefined4 ******)0x2013da34;
                if (*pppppppuVar30 != (undefined4 ******)0x0) {
                  pppppppuVar46 = (undefined4 *******)(*pppppppuVar30)[1];
                  if (pppppppuVar15 == (undefined4 *******)0x0) {
                    pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar46 & uVar29);
                  }
                  else if (pppppppuVar26 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar26 * ((uint)pppppppuVar46 / (uint)pppppppuVar26));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar46] = pppppppuVar30;
                }
              }
              uRam2013da38 = uRam2013da38 + 1;
              pppppppuVar28 = pppppppuStack_138;
LAB_0c95cf66:
              pppppppuStack_138 = pppppppuVar28;
              if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0c95cfb2;
              pppppppuVar34 = pppppppuVar34 + 7;
              pppppppuVar30 = pppppppuVar18;
            } while ((undefined4 ********)pppppppuVar34 != &pppppppuStack_74);
            bVar1 = *(byte *)(pppppppuVar18 + 5);
            pppppppuVar34 = (undefined4 *******)*pppppppuVar18;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(pppppppuVar18[7],(uint)pppppppuVar18[5] & 0xfffffffe);
                FUN_0c688864(pppppppuVar18,0x24);
              }
              else {
                FUN_0c688864(pppppppuVar18,0x24);
              }
              if (pppppppuVar34 == (undefined4 *******)0x0) break;
              bVar1 = *(byte *)(pppppppuVar34 + 5);
              pppppppuVar18 = pppppppuVar34;
              pppppppuVar34 = (undefined4 *******)*pppppppuVar34;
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
            pppppppuVar34 = pppppppuRam2013da1c;
            pppppppuVar30 = (undefined4 *******)0x0;
            uStack_e4 = 0xc0;
            puStack_e0 = &UNK_0ca1b489;
            puStack_dc = &UNK_0ca1b365;
            auStack_d8[0] = 0;
            uStack_cc = 2;
            if (pppppppuRam2013da1c == (undefined4 *******)0x0) {
LAB_0c95d2bc:
              pppppppuVar34 = (undefined4 *******)auStack_c8;
              pppppppuVar18 = (undefined4 *******)0xc0;
              pppppppuStack_134 = pppppppuVar34;
              pppppppuVar15 = pppppppuRam2013da1c;
joined_r0x0c95d2ce:
              pppppppuVar30 = pppppppuVar15;
              pppppppuRam2013da1c = pppppppuVar15;
              if (pppppppuVar15 != (undefined4 *******)0x0) {
                uVar29 = (int)pppppppuVar15 - 1;
                if (((uint)pppppppuVar15 & uVar29) == 0) {
                  pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar18 & uVar29);
                }
                else {
                  pppppppuVar46 = pppppppuVar18;
                  if (pppppppuVar15 <= pppppppuVar18) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar18 -
                         (int)pppppppuVar15 * ((uint)pppppppuVar18 / (uint)pppppppuVar15));
                  }
                }
                pppppppuVar30 = (undefined4 *******)((int)pppppppuVar46 << 2);
                if ((pppppppuRam2013da18[(int)pppppppuVar46] != (undefined4 ******)0x0) &&
                   (pppppuVar11 = *pppppppuRam2013da18[(int)pppppppuVar46],
                   pppppuVar11 != (undefined4 *****)0x0)) {
                  if (((uint)pppppppuVar15 & uVar29) == 0) {
                    do {
                      if (pppppppuVar18 == (undefined4 *******)pppppuVar11[1]) {
                        if (pppppppuVar18 == (undefined4 *******)pppppuVar11[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else if (pppppppuVar46 != (undefined4 *******)((uint)pppppuVar11[1] & uVar29))
                      break;
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                  else {
                    do {
                      pppppppuVar47 = (undefined4 *******)pppppuVar11[1];
                      if (pppppppuVar18 == pppppppuVar47) {
                        if (pppppppuVar18 == (undefined4 *******)pppppuVar11[2])
                        goto joined_r0x0c95d3fc;
                      }
                      else {
                        if (pppppppuVar15 <= pppppppuVar47) {
                          pppppppuVar47 =
                               (undefined4 *******)
                               ((int)pppppppuVar47 -
                               (int)pppppppuVar15 * ((uint)pppppppuVar47 / (uint)pppppppuVar15));
                        }
                        if (pppppppuVar46 != pppppppuVar47) break;
                      }
                      pppppuVar11 = (undefined4 *****)*pppppuVar11;
                    } while (pppppuVar11 != (undefined4 *****)0x0);
                  }
                }
              }
              pppppppuVar47 = (undefined4 *******)FUN_0c689664(0x24);
              pppppppuVar46 = pppppppuVar47 + 2;
              if (pppppppuVar46 != (undefined4 *******)0x0) {
                ppppppuVar25 = pppppppuVar34[-6];
                pppppppuVar47[2] = pppppppuVar34[-7];
                ppppppuVar6 = pppppppuVar34[-5];
                pppppppuVar47[3] = ppppppuVar25;
                pppppppuVar47[4] = ppppppuVar6;
                if ((int)((uint)*(byte *)(pppppppuVar34 + -4) << 0x1f) < 0) {
                  pppppppuVar28 = (undefined4 *******)pppppppuVar34[-3];
                  pppppppuStack_138 = (undefined4 *******)pppppppuVar34[-2];
                  if (pppppppuVar28 < (undefined4 *******)0xb) {
                    *(char *)(pppppppuVar47 + 5) = (char)((int)pppppppuVar28 << 1);
                    ppppppuVar25 = (undefined4 ******)((int)pppppppuVar47 + 0x15);
                    pppppppuStack_13c = pppppppuVar46;
                  }
                  else {
                    cVar42 = SCARRY4((int)pppppppuVar28,0x11);
                    cVar40 = (int)pppppppuVar28 + 0x11 < 0;
                    pppppppuStack_144 = pppppppuVar46;
                    if ((undefined4 *******)0xffffffef < pppppppuVar28) goto LAB_0c95e8d0;
                    pppppppuStack_13c = (undefined4 *******)((uint)(pppppppuVar28 + 4) & 0xfffffff0)
                    ;
                    pppppppuStack_140 = pppppppuVar28;
                    ppppppuVar25 = (undefined4 ******)FUN_0c689664(pppppppuStack_13c);
                    pppppppuStack_144[4] = pppppppuStack_140;
                    pppppppuStack_144[5] = ppppppuVar25;
                    pppppppuStack_144[3] = (undefined4 ******)((uint)pppppppuStack_13c | 1);
                    pppppppuVar28 = pppppppuStack_140;
                    pppppppuStack_13c = pppppppuStack_144;
                  }
                  func_0x0ca00680(ppppppuVar25,pppppppuStack_138,(int)pppppppuVar28 + 1);
                  pppppppuVar46 = pppppppuStack_13c;
                }
                else {
                  ppppppuVar25 = pppppppuVar34[-3];
                  ppppppuVar6 = pppppppuVar34[-2];
                  pppppppuVar47[5] = pppppppuVar34[-4];
                  pppppppuVar47[6] = ppppppuVar25;
                  pppppppuVar47[7] = ppppppuVar6;
                }
                *(undefined1 *)(pppppppuVar46 + 6) = *(undefined1 *)(pppppppuVar34 + -1);
              }
              fVar43 = fRam2013da28;
              fVar45 = (float)(uRam2013da24 + 1);
              fVar44 = (float)pppppppuVar15 * fRam2013da28;
              pppppppuVar47[1] = pppppppuVar18;
              *pppppppuVar47 = (undefined4 ******)0x0;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                pppppppuVar28 = pppppppuRam2013da18;
                if (pppppppuVar15 == (undefined4 *******)0x0) {
                  pppppppuVar30 = (undefined4 *******)0x1;
                  goto LAB_0c95d41c;
                }
LAB_0c95d3aa:
                ppppppuVar25 = *(undefined4 *******)((int)pppppppuVar28 + (int)pppppppuVar30);
                if (ppppppuVar25 == (undefined4 ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
                *pppppppuVar47 = (undefined4 ******)*ppppppuVar25;
                *ppppppuVar25 = pppppppuVar47;
              }
              else {
                pppppppuVar30 = (undefined4 *******)((int)pppppppuVar15 * 2);
                if (pppppppuVar15 < (undefined4 *******)0x3) {
                  pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
                }
                else if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
                  pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
                }
LAB_0c95d41c:
                fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                pppppppuVar28 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (pppppppuVar28 < pppppppuVar30) {
                  pppppppuVar28 = pppppppuVar30;
                }
                if (pppppppuVar28 == (undefined4 *******)0x1) {
                  if ((undefined4 *******)0x1 < pppppppuRam2013da1c) {
                    pppppppuVar28 = (undefined4 *******)0x2;
                    goto LAB_0c95d832;
                  }
                  pppppppuVar30 = (undefined4 *******)FUN_0c689664(8);
                  if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                    pppppppuVar28 = (undefined4 *******)0x2;
                    pppppppuVar46 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar30;
                    goto LAB_0c95d46a;
                  }
                  pppppppuRam2013da18 = pppppppuVar30;
                  *pppppppuVar30 = (undefined4 ******)0x0;
                  pppppppuVar28 = (undefined4 *******)0x2;
                  pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d488:
                  iVar2 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                    pppppppuVar30 = pppppppuRam2013da20;
                    iVar2 = iVar2 + 4;
                  } while ((int)pppppppuVar28 * 4 != iVar2);
                  if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                    uVar29 = (int)pppppppuVar28 - 1;
                    pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
                    if ((uVar29 & (uint)pppppppuVar28) != 0) {
                      if (pppppppuVar28 <= pppppppuVar46) {
                        pppppppuVar46 =
                             (undefined4 *******)
                             ((int)pppppppuVar46 -
                             (int)pppppppuVar28 * ((uint)pppppppuVar46 / (uint)pppppppuVar28));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar46] = (undefined4 ******)0x2013da20;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar30;
joined_r0x0c95d4c6:
                      if (pppppppuVar15 != (undefined4 *******)0x0) {
                        do {
                          pppppppuVar26 = pppppppuVar15;
                          pppppppuVar27 = (undefined4 *******)pppppppuVar26[1];
                          if (pppppppuVar28 <= pppppppuVar27) {
                            pppppppuVar27 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar27 -
                                 (int)pppppppuVar28 * ((uint)pppppppuVar27 / (uint)pppppppuVar28));
                          }
                          if (pppppppuVar27 != pppppppuVar46) {
                            if (pppppppuRam2013da18[(int)pppppppuVar27] != (undefined4 ******)0x0)
                            goto code_r0x0c95d4d8;
                            pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar30;
                          }
                          pppppppuVar15 = (undefined4 *******)*pppppppuVar26;
                          pppppppuVar30 = pppppppuVar26;
                          pppppppuVar46 = pppppppuVar27;
                          if ((undefined4 *******)*pppppppuVar26 == (undefined4 *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d518;
                    }
LAB_0c95dd3a:
                    pppppppuVar30 = pppppppuRam2013da20;
                    pppppppuRam2013da18[(uint)pppppppuVar46 & uVar29] =
                         (undefined4 ******)0x2013da20;
                    uVar19 = (uint)pppppppuVar46 & uVar29;
                    pppppppuVar46 = (undefined4 *******)*pppppppuVar30;
                    while (pppppppuVar15 = pppppppuVar46, pppppppuVar15 != (undefined4 *******)0x0)
                    {
                      uVar14 = (uint)pppppppuVar15[1] & uVar29;
                      if (uVar14 != uVar19) {
                        if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                          pppppppuRam2013da18[uVar14] = pppppppuVar30;
                        }
                        else {
                          *pppppppuVar30 = *pppppppuVar15;
                          *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                          *pppppppuRam2013da18[uVar14] = pppppppuVar15;
                          pppppppuVar15 = pppppppuVar30;
                          uVar14 = uVar19;
                        }
                      }
                      uVar19 = uVar14;
                      pppppppuVar30 = pppppppuVar15;
                      pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
                    }
                  }
                }
                else {
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar28 + -1);
                  if (((uint)pppppppuVar46 & (uint)pppppppuVar28) != 0) {
                    pppppppuVar28 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar28);
                  }
                  if (pppppppuRam2013da1c < pppppppuVar28) {
                    cVar42 = SBORROW4((int)pppppppuVar28,0x40000000);
                    cVar40 = (int)(pppppppuVar28 + -0x10000000) < 0;
                    pppppppuVar15 = pppppppuRam2013da1c;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar28) goto LAB_0c95e8d0;
                    pppppppuVar30 = (undefined4 *******)FUN_0c689664((int)pppppppuVar28 << 2);
                    bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                    pppppppuVar46 = pppppppuRam2013da18;
                    pppppppuRam2013da18 = pppppppuVar30;
                    if (bVar41) {
LAB_0c95d46a:
                      FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da1c << 2);
                    }
                    pppppppuRam2013da1c = pppppppuVar28;
                    *pppppppuRam2013da18 = (undefined4 ******)0x0;
                    if (pppppppuVar28 != (undefined4 *******)0x1) goto LAB_0c95d488;
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar29 = 0;
                      pppppppuVar46 = (undefined4 *******)pppppppuRam2013da20[1];
                      goto LAB_0c95dd3a;
                    }
                  }
                  else {
LAB_0c95d832:
                    pppppppuVar46 = pppppppuVar28;
                    pppppppuVar15 = pppppppuRam2013da1c;
                    if (pppppppuVar46 < pppppppuRam2013da1c) {
                      fVar43 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                      pppppppuVar30 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                      if ((pppppppuRam2013da1c < (undefined4 *******)0x3) ||
                         (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) != 0)) {
                        pppppppuVar30 = (undefined4 *******)FUN_0c14b6ec();
                        if (pppppppuVar46 < pppppppuVar30) {
LAB_0c95d960:
                          pppppppuVar46 = pppppppuVar30;
                          if (pppppppuVar15 <= pppppppuVar30) goto LAB_0c95d518;
                        }
                        else {
LAB_0c95de86:
                          pppppppuVar30 = pppppppuRam2013da18;
                          if (pppppppuVar46 == (undefined4 *******)0x0) {
                            if (pppppppuRam2013da18 == (undefined4 *******)0x0) {
                              pppppppuVar28 = (undefined4 *******)0x0;
                              pppppppuRam2013da18 = pppppppuVar46;
                            }
                            else {
                              pppppppuRam2013da18 = pppppppuVar46;
                              FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da1c << 2);
                              pppppppuVar28 = pppppppuRam2013da18;
                            }
                            pppppppuVar15 = (undefined4 *******)0x0;
                            pppppppuVar30 = (undefined4 *******)((int)pppppppuVar18 << 2);
                            pppppppuRam2013da1c = pppppppuVar46;
                            goto LAB_0c95d3aa;
                          }
                        }
LAB_0c95d878:
                        cVar42 = SBORROW4((int)pppppppuVar46,0x40000000);
                        cVar40 = (int)(pppppppuVar46 + -0x10000000) < 0;
                        if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95e8d0;
                      }
                      else {
                        if ((undefined4 *******)0x1 < pppppppuVar30) {
                          pppppppuVar30 =
                               (undefined4 *******)
                               (1 << (0x20U - LZCOUNT((int)pppppppuVar30 + -1) & 0xff));
                          if (pppppppuVar46 < pppppppuVar30) goto LAB_0c95d960;
                          goto LAB_0c95d878;
                        }
                        if (pppppppuVar30 <= pppppppuVar46) goto LAB_0c95de86;
                        pppppppuVar46 = (undefined4 *******)0x1;
                      }
                      pppppppuStack_138 = pppppppuVar46;
                      pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 * 4);
                      pppppppuVar30 = pppppppuRam2013da18;
                      bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                      pppppppuRam2013da18 = pppppppuVar15;
                      if (bVar41) {
                        FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da1c << 2);
                      }
                      uVar29 = 0;
                      pppppppuRam2013da1c = pppppppuStack_138;
                      *pppppppuRam2013da18 = (undefined4 ******)0x0;
                      if (pppppppuStack_138 == (undefined4 *******)0x1) {
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          pppppppuVar30 = (undefined4 *******)pppppppuRam2013da20[1];
                          goto LAB_0c95e6ce;
                        }
                      }
                      else {
                        iVar2 = 4;
                        do {
                          *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                          pppppppuVar15 = pppppppuRam2013da20;
                          iVar2 = iVar2 + 4;
                        } while ((int)pppppppuVar46 * 4 - iVar2 != 0);
                        if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                          uVar29 = (int)pppppppuStack_138 - 1;
                          pppppppuVar30 = (undefined4 *******)pppppppuRam2013da20[1];
                          if ((uVar29 & (uint)pppppppuStack_138) != 0) {
                            if (pppppppuStack_138 <= pppppppuVar30) {
                              pppppppuVar30 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar30 -
                                   (int)pppppppuStack_138 *
                                   ((uint)pppppppuVar30 / (uint)pppppppuStack_138));
                            }
                            pppppppuRam2013da18[(int)pppppppuVar30] = (undefined4 ******)0x2013da20;
                            pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
joined_r0x0c95d8fc:
                            if (pppppppuVar46 != (undefined4 *******)0x0) {
                              do {
                                pppppppuVar28 = pppppppuVar46;
                                pppppppuVar26 = (undefined4 *******)pppppppuVar28[1];
                                if (pppppppuStack_138 <= pppppppuVar26) {
                                  pppppppuVar26 =
                                       (undefined4 *******)
                                       ((int)pppppppuVar26 -
                                       (int)pppppppuStack_138 *
                                       ((uint)pppppppuVar26 / (uint)pppppppuStack_138));
                                }
                                if (pppppppuVar26 != pppppppuVar30) {
                                  if (pppppppuRam2013da18[(int)pppppppuVar26] !=
                                      (undefined4 ******)0x0) goto code_r0x0c95d914;
                                  pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar15;
                                }
                                pppppppuVar46 = (undefined4 *******)*pppppppuVar28;
                                pppppppuVar15 = pppppppuVar28;
                                pppppppuVar30 = pppppppuVar26;
                                if ((undefined4 *******)*pppppppuVar28 == (undefined4 *******)0x0)
                                break;
                              } while( true );
                            }
                            goto LAB_0c95d518;
                          }
LAB_0c95e6ce:
                          pppppppuVar46 = pppppppuRam2013da20;
                          pppppppuRam2013da18[(uint)pppppppuVar30 & uVar29] =
                               (undefined4 ******)0x2013da20;
                          uVar19 = (uint)pppppppuVar30 & uVar29;
                          pppppppuVar30 = (undefined4 *******)*pppppppuVar46;
                          while (pppppppuVar15 = pppppppuVar30,
                                pppppppuVar15 != (undefined4 *******)0x0) {
                            uVar14 = (uint)pppppppuVar15[1] & uVar29;
                            if (uVar14 != uVar19) {
                              if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                                pppppppuRam2013da18[uVar14] = pppppppuVar46;
                              }
                              else {
                                *pppppppuVar46 = *pppppppuVar15;
                                *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                                *pppppppuRam2013da18[uVar14] = pppppppuVar15;
                                pppppppuVar15 = pppppppuVar46;
                                uVar14 = uVar19;
                              }
                            }
                            uVar19 = uVar14;
                            pppppppuVar46 = pppppppuVar15;
                            pppppppuVar30 = (undefined4 *******)*pppppppuVar15;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c95d518:
                pppppppuVar15 = pppppppuRam2013da1c;
                pppppppuVar28 = pppppppuRam2013da18;
                if (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) == 0) {
                  pppppppuVar18 =
                       (undefined4 *******)((uint)pppppppuVar18 & (int)pppppppuRam2013da1c - 1U);
LAB_0c95d6cc:
                  pppppppuVar30 = (undefined4 *******)((int)pppppppuVar18 << 2);
                  goto LAB_0c95d3aa;
                }
                if (pppppppuVar18 < pppppppuRam2013da1c) goto LAB_0c95d6cc;
                iVar2 = (int)pppppppuVar18 -
                        (int)pppppppuRam2013da1c * ((uint)pppppppuVar18 / (uint)pppppppuRam2013da1c)
                ;
                pppppppuVar30 = (undefined4 *******)(iVar2 * 4);
                ppppppuVar25 = pppppppuRam2013da18[iVar2];
                if (ppppppuVar25 != (undefined4 ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
                pppppppuVar18 = pppppppuVar47;
                *pppppppuVar47 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar18;
                *(undefined4 *)((int)pppppppuVar28 + (int)pppppppuVar30) = 0x2013da20;
                if (*pppppppuVar47 != (undefined4 ******)0x0) {
                  pppppppuVar30 = (undefined4 *******)(*pppppppuVar47)[1];
                  if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
                    pppppppuVar30 =
                         (undefined4 *******)((uint)pppppppuVar30 & (int)pppppppuVar15 - 1U);
                  }
                  else if (pppppppuVar15 <= pppppppuVar30) {
                    pppppppuVar30 =
                         (undefined4 *******)
                         ((int)pppppppuVar30 -
                         (int)pppppppuVar15 * ((uint)pppppppuVar30 / (uint)pppppppuVar15));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar30] = pppppppuVar47;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
              if (pppppppuVar34 != pppppppuStack_134) goto LAB_0c95d324;
              goto LAB_0c95d10c;
            }
            do {
              pppppppuRam2013da18[(int)pppppppuVar30] = (undefined4 ******)0x0;
              pppppppuVar15 = pppppppuRam2013da20;
              pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
            } while (pppppppuVar34 != pppppppuVar30);
            pppppppuRam2013da20 = (undefined4 *******)0x0;
            uRam2013da24 = 0;
            if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95d2bc;
            pppppppuVar15[2] = (undefined4 ******)0xc0;
            pppppppuVar15[3] = (undefined4 ******)&UNK_0ca1b489;
            pppppppuVar15[4] = (undefined4 ******)&UNK_0ca1b365;
            FUN_0c15daf8(pppppppuVar15 + 5,auStack_d8);
            *(undefined1 *)(pppppppuVar15 + 8) = uStack_cc;
            pppppppuVar34 = (undefined4 *******)pppppppuVar15[2];
            ppppppuVar25 = *pppppppuVar15;
            pppppppuVar15[1] = pppppppuVar34;
            if (pppppppuRam2013da1c != (undefined4 *******)0x0) {
              uVar19 = (int)pppppppuRam2013da1c - 1;
              uVar29 = (uint)pppppppuRam2013da1c & uVar19;
              if (uVar29 == 0) {
                pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar34 & uVar19);
              }
              else {
                pppppppuVar30 = pppppppuVar34;
                if (pppppppuRam2013da1c <= pppppppuVar34) {
                  pppppppuVar30 =
                       (undefined4 *******)
                       ((int)pppppppuVar34 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar34 / (uint)pppppppuRam2013da1c))
                  ;
                }
              }
              if ((pppppppuRam2013da18[(int)pppppppuVar30] == (undefined4 ******)0x0) ||
                 (pppppuVar11 = *pppppppuRam2013da18[(int)pppppppuVar30],
                 pppppuVar11 == (undefined4 *****)0x0)) {
                fVar44 = (float)(uRam2013da24 + 1);
                fVar43 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c95dae0;
LAB_0c95da8c:
                pppppppuVar46 = pppppppuRam2013da1c;
                pppppppuVar30 = pppppppuRam2013da18;
                if (uVar29 == 0) goto LAB_0c95db8a;
                if (pppppppuRam2013da1c <= pppppppuVar34) {
                  pppppppuVar34 =
                       (undefined4 *******)
                       ((int)pppppppuVar34 -
                       (int)pppppppuRam2013da1c * ((uint)pppppppuVar34 / (uint)pppppppuRam2013da1c))
                  ;
                }
                ppppppuVar6 = pppppppuRam2013da18[(int)pppppppuVar34];
                if (ppppppuVar6 == (undefined4 ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
                *pppppppuVar15 = (undefined4 ******)*ppppppuVar6;
                *ppppppuVar6 = pppppppuVar15;
              }
              else {
                if (uVar29 == 0) {
                  do {
                    while (pppppppuVar34 != (undefined4 *******)pppppuVar11[1]) {
                      if ((pppppppuVar30 != (undefined4 *******)(uVar19 & (uint)pppppuVar11[1])) ||
                         (pppppuVar11 = (undefined4 *****)*pppppuVar11,
                         pppppuVar11 == (undefined4 *****)0x0)) goto LAB_0c95dc04;
                    }
                    if ((undefined4 ******)pppppuVar11[2] == pppppppuVar15[2]) goto LAB_0c95d0ce;
                    pppppuVar11 = (undefined4 *****)*pppppuVar11;
                  } while (pppppuVar11 != (undefined4 *****)0x0);
                }
                else {
                  do {
                    pppppppuVar18 = (undefined4 *******)pppppuVar11[1];
                    if (pppppppuVar34 == pppppppuVar18) {
                      if (pppppppuVar15[2] == (undefined4 ******)pppppuVar11[2]) goto LAB_0c95d0ce;
                    }
                    else {
                      if (pppppppuRam2013da1c <= pppppppuVar18) {
                        pppppppuVar18 =
                             (undefined4 *******)
                             ((int)pppppppuVar18 -
                             (int)pppppppuRam2013da1c *
                             ((uint)pppppppuVar18 / (uint)pppppppuRam2013da1c));
                      }
                      if (pppppppuVar30 != pppppppuVar18) break;
                    }
                    pppppuVar11 = (undefined4 *****)*pppppuVar11;
                  } while (pppppuVar11 != (undefined4 *****)0x0);
                }
LAB_0c95dc04:
                fVar44 = (float)(uRam2013da24 + 1);
                fVar43 = (float)pppppppuRam2013da1c * fRam2013da28;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                  uVar29 = (uint)pppppppuRam2013da1c & uVar19;
                  goto LAB_0c95da8c;
                }
LAB_0c95dae0:
                pppppppuVar34 = (undefined4 *******)((int)pppppppuRam2013da1c * 2);
                if (pppppppuRam2013da1c < (undefined4 *******)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013da28,0x20,1,0);
                  pppppppuVar18 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (pppppppuVar18 < (undefined4 *******)((int)pppppppuVar34 + 1)) {
                    pppppppuVar18 = (undefined4 *******)((int)pppppppuVar34 + 1);
                  }
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar18 + -1);
                  if (((uint)pppppppuVar46 & (uint)pppppppuVar18) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                  pppppppuVar18 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar18);
LAB_0c95db20:
                  if (pppppppuRam2013da1c < pppppppuVar18) goto LAB_0c95d9bc;
                  if (pppppppuVar18 < pppppppuRam2013da1c) goto LAB_0c95db28;
                  goto LAB_0c95da7e;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013da28,0x20,1,0);
                pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                if (uVar29 != 0) {
                  pppppppuVar34 = (undefined4 *******)((int)pppppppuVar34 + 1);
                }
                pppppppuVar18 = pppppppuVar34;
                if (pppppppuVar34 < pppppppuVar46) {
                  pppppppuVar18 = pppppppuVar46;
                }
                if (pppppppuVar18 != (undefined4 *******)0x1) {
                  pppppppuVar46 = (undefined4 *******)((int)pppppppuVar18 + -1);
                  if (((uint)pppppppuVar46 & (uint)pppppppuVar18) != 0) goto LAB_0c95db14;
                  goto LAB_0c95db20;
                }
                pppppppuVar18 = (undefined4 *******)0x2;
LAB_0c95db28:
                pppppppuVar30 = pppppppuRam2013da1c;
                fVar43 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                pppppppuVar34 = pppppppuVar18;
                if (((undefined4 *******)0x2 < pppppppuRam2013da1c) &&
                   (pppppppuVar46 = (undefined4 *******)((int)pppppppuRam2013da1c + -1),
                   ((uint)pppppppuVar46 & (uint)pppppppuRam2013da1c) == 0)) {
                  if ((undefined4 *******)0x1 < pppppppuVar47) {
                    pppppppuVar46 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar47 + -1));
                    pppppppuVar47 = (undefined4 *******)(1 << ((uint)pppppppuVar46 & 0xff));
                    if (pppppppuVar18 < pppppppuVar47) goto LAB_0c95dfb6;
                    goto LAB_0c95dfbc;
                  }
                  if (pppppppuVar47 <= pppppppuVar18) goto LAB_0c95db58;
                  pppppppuVar34 = (undefined4 *******)0x1;
LAB_0c95dfc4:
                  pppppppuVar18 = (undefined4 *******)FUN_0c689664((int)pppppppuVar34 * 4);
                  pppppppuVar30 = pppppppuRam2013da18;
                  bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                  pppppppuRam2013da18 = pppppppuVar18;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da1c << 2);
                  }
                  uVar29 = 0;
                  pppppppuRam2013da1c = pppppppuVar34;
                  *pppppppuRam2013da18 = (undefined4 ******)0x0;
                  if (pppppppuVar34 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      pppppppuVar30 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e82a:
                      pppppppuVar34 = pppppppuRam2013da20;
                      pppppppuRam2013da18[(uint)pppppppuVar30 & uVar29] =
                           (undefined4 ******)0x2013da20;
                      uVar19 = (uint)pppppppuVar30 & uVar29;
                      pppppppuVar30 = (undefined4 *******)*pppppppuVar34;
                      while (pppppppuVar18 = pppppppuVar30, pppppppuVar18 != (undefined4 *******)0x0
                            ) {
                        uVar14 = (uint)pppppppuVar18[1] & uVar29;
                        if (uVar14 != uVar19) {
                          if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[uVar14] = pppppppuVar34;
                          }
                          else {
                            *pppppppuVar34 = *pppppppuVar18;
                            *pppppppuVar18 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                            *pppppppuRam2013da18[uVar14] = pppppppuVar18;
                            pppppppuVar18 = pppppppuVar34;
                            uVar14 = uVar19;
                          }
                        }
                        uVar19 = uVar14;
                        pppppppuVar34 = pppppppuVar18;
                        pppppppuVar30 = (undefined4 *******)*pppppppuVar18;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                      pppppppuVar18 = pppppppuRam2013da20;
                      iVar2 = iVar2 + 4;
                    } while ((int)pppppppuVar34 * 4 != iVar2);
                    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                      uVar29 = (int)pppppppuVar34 - 1;
                      pppppppuVar30 = (undefined4 *******)pppppppuRam2013da20[1];
                      if ((uVar29 & (uint)pppppppuVar34) == 0) goto LAB_0c95e82a;
                      if (pppppppuVar34 <= pppppppuVar30) {
                        pppppppuVar30 =
                             (undefined4 *******)
                             ((int)pppppppuVar30 -
                             (int)pppppppuVar34 * ((uint)pppppppuVar30 / (uint)pppppppuVar34));
                      }
                      pppppppuRam2013da18[(int)pppppppuVar30] = (undefined4 ******)0x2013da20;
                      pppppppuVar46 = (undefined4 *******)*pppppppuVar18;
                      while (pppppppuVar47 = pppppppuVar46, pppppppuVar47 != (undefined4 *******)0x0
                            ) {
                        pppppppuVar28 = (undefined4 *******)pppppppuVar47[1];
                        if (pppppppuVar34 <= pppppppuVar28) {
                          pppppppuVar28 =
                               (undefined4 *******)
                               ((int)pppppppuVar28 -
                               (int)pppppppuVar34 * ((uint)pppppppuVar28 / (uint)pppppppuVar34));
                        }
                        if (pppppppuVar28 != pppppppuVar30) {
                          if (pppppppuRam2013da18[(int)pppppppuVar28] == (undefined4 ******)0x0) {
                            pppppppuRam2013da18[(int)pppppppuVar28] = pppppppuVar18;
                          }
                          else {
                            *pppppppuVar18 = *pppppppuVar47;
                            *pppppppuVar47 =
                                 (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar28];
                            *pppppppuRam2013da18[(int)pppppppuVar28] = pppppppuVar47;
                            pppppppuVar47 = pppppppuVar18;
                            pppppppuVar28 = pppppppuVar30;
                          }
                        }
                        pppppppuVar30 = pppppppuVar28;
                        pppppppuVar18 = pppppppuVar47;
                        pppppppuVar46 = (undefined4 *******)*pppppppuVar47;
                      }
                    }
                  }
LAB_0c95da7e:
                  uVar19 = (int)pppppppuRam2013da1c - 1;
                  pppppppuVar34 = (undefined4 *******)pppppppuVar15[1];
                  uVar29 = (uint)pppppppuRam2013da1c & uVar19;
                  goto LAB_0c95da8c;
                }
                pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar18 < pppppppuVar47) {
LAB_0c95dfb6:
                  pppppppuVar34 = pppppppuVar47;
                  if (pppppppuVar30 <= pppppppuVar47) goto LAB_0c95da7e;
LAB_0c95dfbc:
                  cVar42 = SBORROW4((int)pppppppuVar34,0x40000000);
                  cVar40 = (int)(pppppppuVar34 + -0x10000000) < 0;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar34) goto LAB_0c95e8d0;
                  goto LAB_0c95dfc4;
                }
LAB_0c95db58:
                pppppppuVar30 = pppppppuRam2013da18;
                if (pppppppuVar18 != (undefined4 *******)0x0) goto LAB_0c95dfbc;
                bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                pppppppuRam2013da18 = pppppppuVar18;
                if (bVar41) {
                  FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da1c << 2);
                  pppppppuVar30 = pppppppuRam2013da18;
                }
                pppppppuVar46 = (undefined4 *******)0x0;
                uVar19 = 0xffffffff;
                pppppppuVar34 = (undefined4 *******)pppppppuVar15[1];
                pppppppuRam2013da1c = pppppppuVar18;
LAB_0c95db8a:
                pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar34 & uVar19);
                ppppppuVar6 = pppppppuVar30[(int)pppppppuVar34];
                uVar29 = 0;
                if (ppppppuVar6 != (undefined4 ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
                *pppppppuVar15 = pppppppuRam2013da20;
                pppppppuRam2013da20 = pppppppuVar15;
                pppppppuRam2013da18[(int)pppppppuVar34] = (undefined4 ******)0x2013da20;
                if (*pppppppuVar15 != (undefined4 ******)0x0) {
                  pppppppuVar34 = (undefined4 *******)(*pppppppuVar15)[1];
                  if (uVar29 == 0) {
                    pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar34 & uVar19);
                  }
                  else if (pppppppuVar46 <= pppppppuVar34) {
                    pppppppuVar34 =
                         (undefined4 *******)
                         ((int)pppppppuVar34 -
                         (int)pppppppuVar46 * ((uint)pppppppuVar34 / (uint)pppppppuVar46));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar34] = pppppppuVar15;
                }
              }
              uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
              if (ppppppuVar25 != (undefined4 ******)0x0) {
                bVar1 = *(byte *)(ppppppuVar25 + 5);
                ppppppuVar6 = (undefined4 ******)*ppppppuVar25;
                while( true ) {
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(ppppppuVar25[7],(uint)ppppppuVar25[5] & 0xfffffffe);
                    FUN_0c688864(ppppppuVar25,0x24);
                  }
                  else {
                    FUN_0c688864(ppppppuVar25,0x24);
                  }
                  if (ppppppuVar6 == (undefined4 ******)0x0) break;
                  bVar1 = *(byte *)(ppppppuVar6 + 5);
                  ppppppuVar25 = ppppppuVar6;
                  ppppppuVar6 = (undefined4 ******)*ppppppuVar6;
                }
              }
LAB_0c95d10c:
              if ((int)(auStack_d8[0] << 0x1f) < 0) {
                FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
              }
              ppppppuVar25 = ppppppuRam2013da14;
              pppppppuVar34 = pppppppuRam2013da10;
              pppppppuVar46 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              pppppppuVar15 = (undefined4 *******)0x2013da0c;
              if ((int)pppppppuVar46 << 0x1f < 0) {
                if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
                  auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
                  ppppppuVar6 = (undefined4 ******)(auStack_c8 + 1);
                }
                else {
                  cVar42 = SCARRY4((int)pppppppuRam2013da10,0x11);
                  cVar40 = (int)pppppppuRam2013da10 + 0x11 < 0;
                  pppppppuVar18 = pppppppuRam2013da10;
                  if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                  pppppppuVar30 = pppppppuRam2013da10 + 4;
                  ppppppuVar6 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar30 & 0xfffffff0);
                  auStack_c8 = (undefined1  [4])((uint)pppppppuVar30 & 0xfffffff0 | 1);
                  pppppppuStack_c4 = pppppppuVar34;
                  ppppppuStack_c0 = ppppppuVar6;
                }
                func_0x0ca00680(ppppppuVar6,ppppppuVar25,(int)pppppppuVar34 + 1);
              }
              else {
                auStack_c8 = (undefined1  [4])ppppppuRam2013da0c;
                pppppppuStack_c4 = pppppppuRam2013da10;
                ppppppuStack_c0 = ppppppuRam2013da14;
              }
              pppppppuStack_134 = (undefined4 *******)auStack_c8;
              uVar4 = FUN_0c8cb898();
              FUN_0c95b658(pppppppuStack_134,0x2013da2c,uVar4);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
              }
              ppppppuVar25 = ppppppuRam2013da14;
              pppppppuVar34 = pppppppuRam2013da10;
              pppppppuVar46 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
              if (-1 < (int)pppppppuVar46 << 0x1f) {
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
                pppppppuVar18 = pppppppuRam2013da10;
                if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
                pppppppuVar30 = pppppppuRam2013da10 + 4;
                ppppppuVar6 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar30 & 0xfffffff0);
                auStack_c8 = (undefined1  [4])((uint)pppppppuVar30 & 0xfffffff0 | 1);
                pppppppuStack_c4 = pppppppuVar34;
                ppppppuStack_c0 = ppppppuVar6;
              }
              func_0x0ca00680(ppppppuVar6,ppppppuVar25,(int)pppppppuVar34 + 1);
LAB_0c95d158:
              uVar4 = FUN_0c8cb898();
              FUN_0c95c21c(pppppppuStack_134,0x2013da18,uVar4);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
                return;
              }
              return;
            }
            fVar43 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
            pppppppuVar18 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppuVar18 < (undefined4 *******)0x2) {
              pppppppuVar34 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
                pppppppuVar18 = (undefined4 *******)0x2;
                pppppppuVar30 = pppppppuRam2013da18;
                pppppppuRam2013da18 = pppppppuVar34;
LAB_0c95d9d6:
                FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da1c << 2);
                goto LAB_0c95d9e4;
              }
              pppppppuVar18 = (undefined4 *******)0x2;
              pppppppuRam2013da18 = pppppppuVar34;
              *pppppppuVar34 = (undefined4 ******)0x0;
              pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d9f2:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da18 + iVar2) = 0;
                pppppppuVar34 = pppppppuRam2013da20;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)pppppppuVar18 * 4);
              if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                uVar29 = (int)pppppppuVar18 - 1;
                pppppppuVar30 = (undefined4 *******)pppppppuRam2013da20[1];
                if ((uVar29 & (uint)pppppppuVar18) != 0) {
                  if (pppppppuVar18 <= pppppppuVar30) {
                    pppppppuVar30 =
                         (undefined4 *******)
                         ((int)pppppppuVar30 -
                         (int)pppppppuVar18 * ((uint)pppppppuVar30 / (uint)pppppppuVar18));
                  }
                  pppppppuRam2013da18[(int)pppppppuVar30] = (undefined4 ******)0x2013da20;
                  pppppppuVar46 = (undefined4 *******)*pppppppuVar34;
joined_r0x0c95da2c:
                  if (pppppppuVar46 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar47 = pppppppuVar46;
                      pppppppuVar28 = (undefined4 *******)pppppppuVar47[1];
                      if (pppppppuVar18 <= pppppppuVar28) {
                        pppppppuVar28 =
                             (undefined4 *******)
                             ((int)pppppppuVar28 -
                             (int)pppppppuVar18 * ((uint)pppppppuVar28 / (uint)pppppppuVar18));
                      }
                      if (pppppppuVar28 != pppppppuVar30) {
                        if (pppppppuRam2013da18[(int)pppppppuVar28] != (undefined4 ******)0x0)
                        goto code_r0x0c95da3e;
                        pppppppuRam2013da18[(int)pppppppuVar28] = pppppppuVar34;
                      }
                      pppppppuVar46 = (undefined4 *******)*pppppppuVar47;
                      pppppppuVar34 = pppppppuVar47;
                      pppppppuVar30 = pppppppuVar28;
                      if ((undefined4 *******)*pppppppuVar47 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95da7e;
                }
LAB_0c95def8:
                pppppppuVar34 = pppppppuRam2013da20;
                pppppppuRam2013da18[(uint)pppppppuVar30 & uVar29] = (undefined4 ******)0x2013da20;
                uVar19 = (uint)pppppppuVar30 & uVar29;
                pppppppuVar30 = (undefined4 *******)*pppppppuVar34;
                while (pppppppuVar18 = pppppppuVar30, pppppppuVar18 != (undefined4 *******)0x0) {
                  uVar14 = (uint)pppppppuVar18[1] & uVar29;
                  if (uVar14 != uVar19) {
                    if (pppppppuRam2013da18[uVar14] == (undefined4 ******)0x0) {
                      pppppppuRam2013da18[uVar14] = pppppppuVar34;
                    }
                    else {
                      *pppppppuVar34 = *pppppppuVar18;
                      *pppppppuVar18 = (undefined4 ******)*pppppppuRam2013da18[uVar14];
                      *pppppppuRam2013da18[uVar14] = pppppppuVar18;
                      pppppppuVar18 = pppppppuVar34;
                      uVar14 = uVar19;
                    }
                  }
                  uVar19 = uVar14;
                  pppppppuVar34 = pppppppuVar18;
                  pppppppuVar30 = (undefined4 *******)*pppppppuVar18;
                }
              }
              goto LAB_0c95da7e;
            }
            if (pppppppuVar18 == (undefined4 *******)0x0) {
              pppppppuVar18 = (undefined4 *******)0x1;
            }
            pppppppuVar46 = (undefined4 *******)((int)pppppppuVar18 + -1);
            if (((uint)pppppppuVar46 & (uint)pppppppuVar18) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
            cVar42 = SBORROW4((int)pppppppuVar18,0x40000000);
            cVar40 = (int)(pppppppuVar18 + -0x10000000) < 0;
            if (pppppppuVar18 < (undefined4 *******)0x40000000) {
              pppppppuVar34 = (undefined4 *******)FUN_0c689664((int)pppppppuVar18 << 2);
              bVar41 = pppppppuRam2013da18 != (undefined4 *******)0x0;
              pppppppuVar30 = pppppppuRam2013da18;
              pppppppuRam2013da18 = pppppppuVar34;
              if (bVar41) goto LAB_0c95d9d6;
LAB_0c95d9e4:
              uVar29 = 0;
              pppppppuRam2013da1c = pppppppuVar18;
              *pppppppuRam2013da18 = (undefined4 ******)0x0;
              if (pppppppuVar18 != (undefined4 *******)0x1) goto LAB_0c95d9f2;
              if (pppppppuRam2013da20 == (undefined4 *******)0x0) goto LAB_0c95da7e;
              pppppppuVar30 = (undefined4 *******)pppppppuRam2013da20[1];
              goto LAB_0c95def8;
            }
LAB_0c95e8d0:
            uVar4 = 0xc95e8d5;
            heapcheck();
            iVar2 = iRam0000001f;
            piVar17 = piRam0000001b;
            pppppppuVar30 = pppppppuRam00000017;
            pppppppuVar34 = pppppppuRam00000013;
            puVar39 = auStack_148;
            if (cVar40 != cVar42) {
              puVar38 = auStack_148;
              if (cVar42 != '\0') {
                uStack_14c = uVar4;
                puStack_150 = auStack_148;
                pppppppuStack_154 = pppppppuVar18;
                pppppppuStack_158 = pppppppuVar15;
                puVar39 = auStack_170;
                puVar38 = auStack_170;
                uStack_15c = uRam00000023;
                uRam00000023 = 0x3f800000;
                pppppppuRam00000013 = (undefined4 *******)0x0;
                iRam0000001f = 0;
                pppppppuStack_16c = pppppppuVar34;
                pppppppuStack_168 = pppppppuRam00000017;
                pppppppuRam00000017 = (undefined4 *******)0x0;
                piStack_164 = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_160 = iVar2;
                if (iVar2 == 0) goto LAB_0c95e942;
                pppppppuVar46 = (undefined4 *******)piVar17[1];
                pppppppuVar18 = pppppppuVar34;
                if (((uint)pppppppuVar30 & (int)pppppppuVar30 - 1U) == 0) {
                  pppppppuVar46 =
                       (undefined4 *******)((uint)pppppppuVar46 & (int)pppppppuVar30 - 1U);
                }
                else {
                  puVar38 = auStack_170;
                  if (pppppppuVar30 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar30 * ((uint)pppppppuVar46 / (uint)pppppppuVar30));
                    puVar38 = auStack_170;
                  }
                }
              }
              pppppppuVar18[(int)pppppppuVar46] = (undefined4 ******)(puVar38 + 0xc);
              puVar39 = puVar38;
              if (iRam0000001f != 0) {
                pppppppuVar34 = (undefined4 *******)piRam0000001b[1];
                if (((uint)pppppppuRam00000017 & (int)pppppppuRam00000017 - 1U) == 0) {
                  pppppppuVar34 =
                       (undefined4 *******)((uint)pppppppuVar34 & (int)pppppppuRam00000017 - 1U);
                }
                else if (pppppppuRam00000017 <= pppppppuVar34) {
                  pppppppuVar34 =
                       (undefined4 *******)
                       ((int)pppppppuVar34 -
                       (int)pppppppuRam00000017 * ((uint)pppppppuVar34 / (uint)pppppppuRam00000017))
                  ;
                }
                pppppppuRam00000013[(int)pppppppuVar34] = (undefined4 ******)0x1b;
              }
            }
            piVar17 = *(int **)(puVar39 + 0xc);
LAB_0c95e942:
            if (piVar17 != (int *)0x0) {
              bVar1 = *(byte *)(piVar17 + 5);
              piVar20 = (int *)*piVar17;
              while( true ) {
                piVar33 = piVar20;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
                  FUN_0c688864(piVar17,0x24);
                }
                else {
                  FUN_0c688864(piVar17,0x24);
                }
                if (piVar33 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar33 + 5);
                piVar20 = (int *)*piVar33;
                piVar17 = piVar33;
              }
            }
            iVar2 = *(int *)(puVar39 + 4);
            *(undefined4 *)(puVar39 + 4) = 0;
            if (iVar2 != 0) {
              FUN_0c688864(iVar2,*(int *)(puVar39 + 8) << 2);
            }
            return;
          }
        }
        pppppppuStack_134 = (undefined4 *******)auStack_c8;
LAB_0c95d17e:
        pppppppuVar34 = pppppppuStack_134 + 7;
        pppppppuVar18 = (undefined4 *******)*pppppppuStack_134;
        pppppppuVar15 = pppppppuRam2013da30;
        do {
          pppppppuVar30 = pppppppuVar15;
          pppppppuRam2013da30 = pppppppuVar15;
          if (pppppppuVar15 != (undefined4 *******)0x0) {
            uVar29 = (int)pppppppuVar15 - 1;
            if (((uint)pppppppuVar15 & uVar29) == 0) {
              pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar18 & uVar29);
            }
            else {
              pppppppuVar46 = pppppppuVar18;
              if (pppppppuVar15 <= pppppppuVar18) {
                pppppppuVar46 =
                     (undefined4 *******)
                     ((int)pppppppuVar18 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar18 / (uint)pppppppuVar15));
              }
            }
            pppppppuVar30 = (undefined4 *******)((int)pppppppuVar46 << 2);
            if ((pppppppuRam2013da2c[(int)pppppppuVar46] != (undefined4 ******)0x0) &&
               (pppppuVar11 = *pppppppuRam2013da2c[(int)pppppppuVar46],
               pppppuVar11 != (undefined4 *****)0x0)) {
              if (((uint)pppppppuVar15 & uVar29) == 0) {
                do {
                  if (pppppppuVar18 == (undefined4 *******)pppppuVar11[1]) {
                    if (pppppppuVar18 == (undefined4 *******)pppppuVar11[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else if (pppppppuVar46 != (undefined4 *******)((uint)pppppuVar11[1] & uVar29))
                  break;
                  pppppuVar11 = (undefined4 *****)*pppppuVar11;
                } while (pppppuVar11 != (undefined4 *****)0x0);
              }
              else {
                do {
                  pppppppuVar47 = (undefined4 *******)pppppuVar11[1];
                  if (pppppppuVar18 == pppppppuVar47) {
                    if (pppppppuVar18 == (undefined4 *******)pppppuVar11[2])
                    goto joined_r0x0c95d2b8;
                  }
                  else {
                    if (pppppppuVar15 <= pppppppuVar47) {
                      pppppppuVar47 =
                           (undefined4 *******)
                           ((int)pppppppuVar47 -
                           (int)pppppppuVar15 * ((uint)pppppppuVar47 / (uint)pppppppuVar15));
                    }
                    if (pppppppuVar46 != pppppppuVar47) break;
                  }
                  pppppuVar11 = (undefined4 *****)*pppppuVar11;
                } while (pppppuVar11 != (undefined4 *****)0x0);
              }
            }
          }
          pppppppuVar47 = (undefined4 *******)FUN_0c689664(0x24);
          pppppppuVar46 = pppppppuVar47 + 2;
          if (pppppppuVar46 != (undefined4 *******)0x0) {
            ppppppuVar25 = pppppppuVar34[-5];
            pppppppuVar47[2] = pppppppuVar34[-7];
            pppppppuVar47[4] = ppppppuVar25;
            bVar1 = *(byte *)(pppppppuVar34 + -4);
            pppppppuVar47[3] = pppppppuVar34[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              pppppppuVar28 = (undefined4 *******)pppppppuVar34[-3];
              pppppppuStack_134 = (undefined4 *******)pppppppuVar34[-2];
              if (pppppppuVar28 < (undefined4 *******)0xb) {
                *(char *)(pppppppuVar47 + 5) = (char)((int)pppppppuVar28 << 1);
                ppppppuVar25 = (undefined4 ******)((int)pppppppuVar47 + 0x15);
                pppppppuStack_138 = pppppppuVar46;
              }
              else {
                cVar42 = SCARRY4((int)pppppppuVar28,0x11);
                cVar40 = (int)pppppppuVar28 + 0x11 < 0;
                pppppppuStack_140 = pppppppuVar46;
                if ((undefined4 *******)0xffffffef < pppppppuVar28) goto LAB_0c95e8d0;
                pppppppuStack_138 = (undefined4 *******)((uint)(pppppppuVar28 + 4) & 0xfffffff0);
                pppppppuStack_13c = pppppppuVar28;
                ppppppuVar25 = (undefined4 ******)FUN_0c689664(pppppppuStack_138);
                pppppppuStack_140[4] = pppppppuStack_13c;
                pppppppuStack_140[5] = ppppppuVar25;
                pppppppuStack_140[3] = (undefined4 ******)((uint)pppppppuStack_138 | 1);
                pppppppuVar28 = pppppppuStack_13c;
                pppppppuStack_138 = pppppppuStack_140;
              }
              func_0x0ca00680(ppppppuVar25,pppppppuStack_134,(int)pppppppuVar28 + 1);
              pppppppuVar46 = pppppppuStack_138;
            }
            else {
              ppppppuVar25 = pppppppuVar34[-3];
              ppppppuVar6 = pppppppuVar34[-2];
              pppppppuVar47[5] = pppppppuVar34[-4];
              pppppppuVar47[6] = ppppppuVar25;
              pppppppuVar47[7] = ppppppuVar6;
            }
            *(undefined1 *)(pppppppuVar46 + 6) = *(undefined1 *)(pppppppuVar34 + -1);
          }
          fVar43 = fRam2013da3c;
          fVar45 = (float)(uRam2013da38 + 1);
          fVar44 = (float)pppppppuVar15 * fRam2013da3c;
          pppppppuVar47[1] = pppppppuVar18;
          *pppppppuVar47 = (undefined4 ******)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            pppppppuVar28 = pppppppuRam2013da2c;
            if (pppppppuVar15 == (undefined4 *******)0x0) {
              pppppppuVar30 = (undefined4 *******)0x1;
              goto LAB_0c95d57c;
            }
LAB_0c95d26e:
            ppppppuVar25 = *(undefined4 *******)((int)pppppppuVar28 + (int)pppppppuVar30);
            if (ppppppuVar25 == (undefined4 ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
            *pppppppuVar47 = (undefined4 ******)*ppppppuVar25;
            *ppppppuVar25 = pppppppuVar47;
          }
          else {
            pppppppuVar30 = (undefined4 *******)((int)pppppppuVar15 * 2);
            if (pppppppuVar15 < (undefined4 *******)0x3) {
              pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
            }
            else if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
              pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
            }
LAB_0c95d57c:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            pppppppuVar28 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppuVar28 < pppppppuVar30) {
              pppppppuVar28 = pppppppuVar30;
            }
            if (pppppppuVar28 == (undefined4 *******)0x1) {
              if ((undefined4 *******)0x1 < pppppppuRam2013da30) {
                pppppppuVar28 = (undefined4 *******)0x2;
                goto LAB_0c95d6e8;
              }
              pppppppuVar30 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
                pppppppuVar28 = (undefined4 *******)0x2;
                pppppppuVar46 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar30;
                goto LAB_0c95d5ca;
              }
              pppppppuRam2013da2c = pppppppuVar30;
              *pppppppuVar30 = (undefined4 ******)0x0;
              pppppppuVar28 = (undefined4 *******)0x2;
              pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95d5e8:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                pppppppuVar30 = pppppppuRam2013da34;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)pppppppuVar28 * 4);
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                uVar29 = (int)pppppppuVar28 - 1;
                pppppppuVar46 = (undefined4 *******)pppppppuRam2013da34[1];
                if ((uVar29 & (uint)pppppppuVar28) != 0) {
                  if (pppppppuVar28 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar28 * ((uint)pppppppuVar46 / (uint)pppppppuVar28));
                  }
                  pppppppuRam2013da2c[(int)pppppppuVar46] = (undefined4 ******)0x2013da34;
                  pppppppuVar15 = (undefined4 *******)*pppppppuVar30;
joined_r0x0c95d626:
                  if (pppppppuVar15 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar26 = (undefined4 *******)pppppppuVar15[1];
                      if (pppppppuVar28 <= pppppppuVar26) {
                        pppppppuVar26 =
                             (undefined4 *******)
                             ((int)pppppppuVar26 -
                             (int)pppppppuVar28 * ((uint)pppppppuVar26 / (uint)pppppppuVar28));
                      }
                      if (pppppppuVar26 != pppppppuVar46) {
                        if (pppppppuRam2013da2c[(int)pppppppuVar26] != (undefined4 ******)0x0)
                        goto code_r0x0c95d638;
                        pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar30;
                      }
                      pppppppuVar27 = (undefined4 *******)*pppppppuVar15;
                      pppppppuVar46 = pppppppuVar26;
                      pppppppuVar30 = pppppppuVar15;
                      pppppppuVar15 = pppppppuVar27;
                      if (pppppppuVar27 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95d678;
                }
LAB_0c95dcc8:
                pppppppuVar30 = pppppppuRam2013da34;
                pppppppuRam2013da2c[(uint)pppppppuVar46 & uVar29] = (undefined4 ******)0x2013da34;
                uVar19 = (uint)pppppppuVar46 & uVar29;
                pppppppuVar46 = (undefined4 *******)*pppppppuVar30;
                while (pppppppuVar15 = pppppppuVar46, pppppppuVar15 != (undefined4 *******)0x0) {
                  uVar14 = (uint)pppppppuVar15[1] & uVar29;
                  if (uVar14 != uVar19) {
                    if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                      pppppppuRam2013da2c[uVar14] = pppppppuVar30;
                    }
                    else {
                      *pppppppuVar30 = *pppppppuVar15;
                      *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                      *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                      uVar14 = uVar19;
                      pppppppuVar15 = pppppppuVar30;
                    }
                  }
                  uVar19 = uVar14;
                  pppppppuVar30 = pppppppuVar15;
                  pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
                }
              }
            }
            else {
              pppppppuVar46 = (undefined4 *******)((int)pppppppuVar28 + -1);
              if (((uint)pppppppuVar46 & (uint)pppppppuVar28) != 0) {
                pppppppuVar28 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar28);
              }
              if (pppppppuRam2013da30 < pppppppuVar28) {
                cVar42 = SBORROW4((int)pppppppuVar28,0x40000000);
                cVar40 = (int)(pppppppuVar28 + -0x10000000) < 0;
                pppppppuVar15 = pppppppuRam2013da30;
                if ((undefined4 *******)0x3fffffff < pppppppuVar28) goto LAB_0c95e8d0;
                pppppppuVar30 = (undefined4 *******)FUN_0c689664((int)pppppppuVar28 << 2);
                bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                pppppppuVar46 = pppppppuRam2013da2c;
                pppppppuRam2013da2c = pppppppuVar30;
                if (bVar41) {
LAB_0c95d5ca:
                  FUN_0c688864(pppppppuVar46,(int)pppppppuRam2013da30 << 2);
                }
                pppppppuRam2013da30 = pppppppuVar28;
                *pppppppuRam2013da2c = (undefined4 ******)0x0;
                if (pppppppuVar28 != (undefined4 *******)0x1) goto LAB_0c95d5e8;
                if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                  uVar29 = 0;
                  pppppppuVar46 = (undefined4 *******)pppppppuRam2013da34[1];
                  goto LAB_0c95dcc8;
                }
              }
              else {
LAB_0c95d6e8:
                pppppppuVar46 = pppppppuVar28;
                pppppppuVar15 = pppppppuRam2013da30;
                if (pppppppuVar46 < pppppppuRam2013da30) {
                  fVar43 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                  pppppppuVar30 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
                  if ((pppppppuRam2013da30 < (undefined4 *******)0x3) ||
                     (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) != 0)) {
                    pppppppuVar30 = (undefined4 *******)FUN_0c14b6ec();
                    if (pppppppuVar46 < pppppppuVar30) {
LAB_0c95d81e:
                      pppppppuVar46 = pppppppuVar30;
                      if (pppppppuVar15 <= pppppppuVar30) goto LAB_0c95d678;
                    }
                    else {
LAB_0c95deb8:
                      pppppppuVar30 = pppppppuRam2013da2c;
                      if (pppppppuVar46 == (undefined4 *******)0x0) {
                        if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                          pppppppuVar28 = (undefined4 *******)0x0;
                          pppppppuRam2013da2c = pppppppuVar46;
                        }
                        else {
                          pppppppuRam2013da2c = pppppppuVar46;
                          FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da30 << 2);
                          pppppppuVar28 = pppppppuRam2013da2c;
                        }
                        pppppppuVar15 = (undefined4 *******)0x0;
                        pppppppuVar30 = (undefined4 *******)((int)pppppppuVar18 << 2);
                        pppppppuRam2013da30 = pppppppuVar46;
                        goto LAB_0c95d26e;
                      }
                    }
LAB_0c95d72e:
                    cVar42 = SBORROW4((int)pppppppuVar46,0x40000000);
                    cVar40 = (int)(pppppppuVar46 + -0x10000000) < 0;
                    if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95e8d0;
                  }
                  else {
                    if ((undefined4 *******)0x1 < pppppppuVar30) {
                      pppppppuVar30 =
                           (undefined4 *******)
                           (1 << (0x20U - LZCOUNT((int)pppppppuVar30 + -1) & 0xff));
                      if (pppppppuVar46 < pppppppuVar30) goto LAB_0c95d81e;
                      goto LAB_0c95d72e;
                    }
                    if (pppppppuVar30 <= pppppppuVar46) goto LAB_0c95deb8;
                    pppppppuVar46 = (undefined4 *******)0x1;
                  }
                  pppppppuStack_134 = pppppppuVar46;
                  pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 * 4);
                  pppppppuVar30 = pppppppuRam2013da2c;
                  bVar41 = pppppppuRam2013da2c != (undefined4 *******)0x0;
                  pppppppuRam2013da2c = pppppppuVar15;
                  if (bVar41) {
                    FUN_0c688864(pppppppuVar30,(int)pppppppuRam2013da30 << 2);
                  }
                  uVar29 = 0;
                  pppppppuRam2013da30 = pppppppuStack_134;
                  *pppppppuRam2013da2c = (undefined4 ******)0x0;
                  if (pppppppuStack_134 == (undefined4 *******)0x1) {
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      pppppppuVar30 = (undefined4 *******)pppppppuRam2013da34[1];
                      goto LAB_0c95e73e;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      *(undefined4 *)((int)pppppppuRam2013da2c + iVar2) = 0;
                      pppppppuVar15 = pppppppuRam2013da34;
                      iVar2 = iVar2 + 4;
                    } while ((int)pppppppuVar46 * 4 - iVar2 != 0);
                    if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                      uVar29 = (int)pppppppuStack_134 - 1;
                      pppppppuVar30 = (undefined4 *******)pppppppuRam2013da34[1];
                      if ((uVar29 & (uint)pppppppuStack_134) != 0) {
                        if (pppppppuStack_134 <= pppppppuVar30) {
                          pppppppuVar30 =
                               (undefined4 *******)
                               ((int)pppppppuVar30 -
                               (int)pppppppuStack_134 *
                               ((uint)pppppppuVar30 / (uint)pppppppuStack_134));
                        }
                        pppppppuRam2013da2c[(int)pppppppuVar30] = (undefined4 ******)0x2013da34;
                        pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
joined_r0x0c95d7b2:
                        if (pppppppuVar46 != (undefined4 *******)0x0) {
                          do {
                            pppppppuVar28 = (undefined4 *******)pppppppuVar46[1];
                            if (pppppppuStack_134 <= pppppppuVar28) {
                              pppppppuVar28 =
                                   (undefined4 *******)
                                   ((int)pppppppuVar28 -
                                   (int)pppppppuStack_134 *
                                   ((uint)pppppppuVar28 / (uint)pppppppuStack_134));
                            }
                            if (pppppppuVar28 != pppppppuVar30) {
                              if (pppppppuRam2013da2c[(int)pppppppuVar28] != (undefined4 ******)0x0)
                              goto code_r0x0c95d7d2;
                              pppppppuRam2013da2c[(int)pppppppuVar28] = pppppppuVar15;
                            }
                            pppppppuVar26 = (undefined4 *******)*pppppppuVar46;
                            pppppppuVar15 = pppppppuVar46;
                            pppppppuVar46 = pppppppuVar26;
                            pppppppuVar30 = pppppppuVar28;
                            if (pppppppuVar26 == (undefined4 *******)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c95d678;
                      }
LAB_0c95e73e:
                      pppppppuVar46 = pppppppuRam2013da34;
                      pppppppuRam2013da2c[(uint)pppppppuVar30 & uVar29] =
                           (undefined4 ******)0x2013da34;
                      uVar19 = (uint)pppppppuVar30 & uVar29;
                      pppppppuVar30 = (undefined4 *******)*pppppppuVar46;
                      while (pppppppuVar15 = pppppppuVar30, pppppppuVar15 != (undefined4 *******)0x0
                            ) {
                        uVar14 = (uint)pppppppuVar15[1] & uVar29;
                        if (uVar14 != uVar19) {
                          if (pppppppuRam2013da2c[uVar14] == (undefined4 ******)0x0) {
                            pppppppuRam2013da2c[uVar14] = pppppppuVar46;
                          }
                          else {
                            *pppppppuVar46 = *pppppppuVar15;
                            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[uVar14];
                            *pppppppuRam2013da2c[uVar14] = pppppppuVar15;
                            pppppppuVar15 = pppppppuVar46;
                            uVar14 = uVar19;
                          }
                        }
                        uVar19 = uVar14;
                        pppppppuVar46 = pppppppuVar15;
                        pppppppuVar30 = (undefined4 *******)*pppppppuVar15;
                      }
                    }
                  }
                }
              }
            }
LAB_0c95d678:
            pppppppuVar15 = pppppppuRam2013da30;
            pppppppuVar28 = pppppppuRam2013da2c;
            if (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) == 0) {
              pppppppuVar18 =
                   (undefined4 *******)((uint)pppppppuVar18 & (int)pppppppuRam2013da30 - 1U);
LAB_0c95d6d4:
              pppppppuVar30 = (undefined4 *******)((int)pppppppuVar18 << 2);
              goto LAB_0c95d26e;
            }
            if (pppppppuVar18 < pppppppuRam2013da30) goto LAB_0c95d6d4;
            iVar2 = (int)pppppppuVar18 -
                    (int)pppppppuRam2013da30 * ((uint)pppppppuVar18 / (uint)pppppppuRam2013da30);
            pppppppuVar30 = (undefined4 *******)(iVar2 * 4);
            ppppppuVar25 = pppppppuRam2013da2c[iVar2];
            if (ppppppuVar25 != (undefined4 ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
            pppppppuVar18 = pppppppuVar47;
            *pppppppuVar47 = pppppppuRam2013da34;
            pppppppuRam2013da34 = pppppppuVar18;
            *(undefined4 *)((int)pppppppuVar28 + (int)pppppppuVar30) = 0x2013da34;
            if (*pppppppuVar47 != (undefined4 ******)0x0) {
              pppppppuVar30 = (undefined4 *******)(*pppppppuVar47)[1];
              if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
                pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (int)pppppppuVar15 - 1U);
              }
              else if (pppppppuVar15 <= pppppppuVar30) {
                pppppppuVar30 =
                     (undefined4 *******)
                     ((int)pppppppuVar30 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar30 / (uint)pppppppuVar15));
              }
              pppppppuRam2013da2c[(int)pppppppuVar30] = pppppppuVar47;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
          if (pppppppuVar34 == &ppppppuStack_90) goto LAB_0c95cfbe;
          pppppppuVar34 = pppppppuVar34 + 7;
          pppppppuVar18 = (undefined4 *******)pppppppuVar34[-7];
          pppppppuVar15 = pppppppuRam2013da30;
        } while( true );
      }
      uStack_40 = *puStack_54;
      pppppppuStack_3c = (undefined4 *******)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      pppppppuVar46 = pppppppuVar34;
LAB_0c95c2b8:
      pppppppuStack_34 = pppppppuVar46;
      pppppppuStack_30 = pppppppuStack_48;
      iStack_2c = iStack_44;
      if (iStack_44 == 0) {
        pppppppuStack_68 = &pppppppuStack_30;
        pppppppuStack_34 = &pppppppuStack_30;
      }
      else {
        pppppppuStack_48[2] = &pppppppuStack_30;
        pppppppuStack_68 = &pppppppuStack_30;
        pppppppuStack_4c = pppppppuVar34;
        pppppppuStack_48 = (undefined4 *******)0x0;
        iStack_44 = 0;
      }
      bVar41 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar41) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      pppppppuVar30 = pppppppuStack_3c;
      pbVar3 = pbStack_38;
      if (bVar41) {
        pppppppuVar30 = (undefined4 *******)(uint)bVar1;
        pbVar3 = (byte *)((int)&uStack_40 + 1);
      }
      pppppppuVar34 = pppppppuVar30;
      pppppppuVar46 = pppppppuVar30;
      pbVar37 = pbVar3;
      if ((undefined4 *******)0x3 < pppppppuVar30) {
        do {
          pbVar9 = pbVar37 + 4;
          pppppppuVar46 =
               (undefined4 *******)
               ((*(int *)pbVar37 * 0x5bd1e995 ^ (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995 ^ (int)pppppppuVar46 * 0x5bd1e995);
          pbVar37 = pbVar9;
        } while (pbVar9 != pbVar3 + ((uint)(pppppppuVar30 + -1) & 0xfffffffc) + 4);
        pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar30 & 3);
        pbVar37 = pbVar3 + ((uint)(pppppppuVar30 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppuVar34 == (undefined4 *******)0x2) {
LAB_0c95c944:
        pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar46 ^ (uint)pbVar37[1] << 8);
LAB_0c95c338:
        pppppppuVar46 = (undefined4 *******)(((uint)*pbVar37 ^ (uint)pppppppuVar46) * 0x5bd1e995);
      }
      else {
        if (pppppppuVar34 == (undefined4 *******)0x3) {
          pppppppuVar46 = (undefined4 *******)((uint)pppppppuVar46 ^ (uint)pbVar37[2] << 0x10);
          goto LAB_0c95c944;
        }
        if (pppppppuVar34 == (undefined4 *******)0x1) goto LAB_0c95c338;
      }
      pppppppuVar18 = *(undefined4 ********)(pbVar12 + 4);
      uVar29 = ((uint)pppppppuVar46 ^ (uint)pppppppuVar46 >> 0xd) * 0x5bd1e995;
      pppppppuVar34 = (undefined4 *******)(uVar29 ^ uVar29 >> 0xf);
      if (pppppppuVar18 == (undefined4 *******)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar29 = (int)pppppppuVar18 - 1;
        pbStack_64 = (byte *)((uint)pppppppuVar18 & uVar29);
        if ((byte *)((uint)pppppppuVar18 & uVar29) == (byte *)0x0) {
          unaff_r10 = (undefined4 *******)((uint)pppppppuVar34 & uVar29);
        }
        else {
          unaff_r10 = pppppppuVar34;
          if (pppppppuVar18 <= pppppppuVar34) {
            unaff_r10 = (undefined4 *******)
                        ((int)pppppppuVar34 -
                        (int)pppppppuVar18 * ((uint)pppppppuVar34 / (uint)pppppppuVar18));
          }
        }
        piVar17 = *(int **)(*(int *)pbVar12 + (int)unaff_r10 * 4);
        uStack_60 = (int)unaff_r10 << 2;
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
          pbStack_58 = pbVar12;
          do {
            pppppppuVar46 = (undefined4 *******)piVar17[1];
            pbVar12 = pbStack_58;
            if (pppppppuVar34 == pppppppuVar46) {
LAB_0c95c3ae:
              uVar19 = (uint)*(byte *)(piVar17 + 2);
              pbVar37 = (byte *)(piVar17 + 2);
              if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
              if (pppppppuVar30 == (undefined4 *******)(uVar19 >> 1)) {
                if (pppppppuVar30 == (undefined4 *******)0x0) goto LAB_0c95c472;
                pbVar5 = pbVar3 + -1;
                pbVar9 = pbVar37;
                while( true ) {
                  pbVar9 = pbVar9 + 1;
                  pbVar5 = pbVar5 + 1;
                  if (*pbVar9 != *pbVar5) break;
                  if (pbVar37 + ((uVar19 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c95c472;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pppppppuVar18 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar18 * ((uint)pppppppuVar46 / (uint)pppppppuVar18));
                  }
                  if ((unaff_r10 != pppppppuVar46) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c95c3dc;
                  pppppppuVar46 = (undefined4 *******)piVar17[1];
                } while (pppppppuVar34 != pppppppuVar46);
                goto LAB_0c95c3ae;
              }
              do {
                if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar46 & uVar29)) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c95c3dc;
                pppppppuVar46 = (undefined4 *******)piVar17[1];
              } while (pppppppuVar34 != pppppppuVar46);
              uVar19 = (uint)*(byte *)(piVar17 + 2);
              pbVar37 = (byte *)(piVar17 + 2);
              if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
              if ((*(undefined4 ********)(pbVar37 + 4) == pppppppuVar30) &&
                 (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8),pbVar3,pppppppuVar30),
                 pbVar12 = pbStack_58, iVar2 == 0)) goto LAB_0c95c472;
            }
            piVar17 = (int *)*piVar17;
            pbVar12 = pbStack_58;
          } while (piVar17 != (int *)0x0);
        }
      }
LAB_0c95c3dc:
      pbVar9 = (byte *)FUN_0c689664(0x20);
      uVar29 = uStack_40;
      if ((uint *)(pbVar9 + 8) != (uint *)0x0) {
        *(undefined4 ********)(pbVar9 + 0x14) = pppppppuStack_34;
        *(undefined4 ********)(pbVar9 + 0x18) = pppppppuStack_30;
        *(int *)(pbVar9 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar9 + 8) = uVar29;
        *(undefined4 ********)(pbVar9 + 0xc) = pppppppuStack_3c;
        *(byte **)(pbVar9 + 0x10) = pbStack_38;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pbStack_38 = (byte *)0x0;
        unaff_r10 = pppppppuStack_30;
        if (iStack_2c == 0) {
          *(byte **)(pbVar9 + 0x14) = pbVar9 + 0x18;
        }
        else {
          pppppppuStack_30[2] = (undefined4 ******)(pbVar9 + 0x18);
          pppppppuStack_34 = pppppppuStack_68;
          iStack_2c = 0;
          pppppppuStack_30 = (undefined4 *******)0x0;
        }
      }
      fVar43 = *(float *)(pbVar12 + 0x10);
      fVar45 = (float)(*(int *)(pbVar12 + 0xc) + 1);
      fVar44 = (float)pppppppuVar18 * fVar43;
      *(undefined4 ********)(pbVar9 + 4) = pppppppuVar34;
      pbVar9[0] = 0;
      pbVar9[1] = 0;
      pbVar9[2] = 0;
      pbVar9[3] = 0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        if (pppppppuVar18 == (undefined4 *******)0x0) {
          pppppppuVar46 = (undefined4 *******)0x1;
          goto LAB_0c95c95c;
        }
        iVar2 = *(int *)pbVar12;
      }
      else {
        pppppppuVar46 = (undefined4 *******)((int)pppppppuVar18 * 2);
        if (pppppppuVar18 < (undefined4 *******)0x3) {
          pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
        }
        else if (((int)pppppppuVar18 - 1U & (uint)pppppppuVar18) != 0) {
          pppppppuVar46 = (undefined4 *******)((int)pppppppuVar46 + 1);
        }
LAB_0c95c95c:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        pppppppuVar30 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppuVar30 < pppppppuVar46) {
          pppppppuVar30 = pppppppuVar46;
        }
        if (pppppppuVar30 == (undefined4 *******)0x1) {
          pppppppuVar18 = *(undefined4 ********)(pbVar12 + 4);
          if ((undefined4 *******)0x1 < pppppppuVar18) {
            pppppppuVar30 = (undefined4 *******)0x2;
            goto LAB_0c95ca8c;
          }
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar2 = *(int *)pbVar12;
          *(undefined4 **)pbVar12 = puVar8;
          if (iVar2 != 0) {
            pppppppuVar30 = (undefined4 *******)0x2;
LAB_0c95c9a4:
            FUN_0c688864(iVar2,*(int *)(pbVar12 + 4) << 2);
            puVar8 = *(undefined4 **)pbVar12;
            goto LAB_0c95c9ae;
          }
          pppppppuVar30 = (undefined4 *******)0x2;
          *puVar8 = 0;
          pbVar12[4] = 2;
          pbVar12[5] = 0;
          pbVar12[6] = 0;
          pbVar12[7] = 0;
LAB_0c95c9c0:
          iVar2 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar8 + iVar2) = 0;
            iVar2 = iVar2 + 4;
            if ((int)pppppppuVar30 * 4 == iVar2) break;
            puVar8 = *(undefined4 **)pbVar12;
          }
          piVar17 = *(int **)(pbVar12 + 8);
          if (piVar17 != (int *)0x0) {
            uVar29 = (int)pppppppuVar30 - 1;
            pppppppuVar18 = (undefined4 *******)piVar17[1];
            if ((uVar29 & (uint)pppppppuVar30) == 0) {
LAB_0c95cca0:
              *(byte **)(*(int *)pbVar12 + ((uint)pppppppuVar18 & uVar29) * 4) = pbVar12 + 8;
              uVar19 = (uint)pppppppuVar18 & uVar29;
              piVar20 = (int *)*piVar17;
              while (piVar33 = piVar20, piVar33 != (int *)0x0) {
                uVar14 = piVar33[1] & uVar29;
                if (uVar14 != uVar19) {
                  if (*(int *)(*(int *)pbVar12 + uVar14 * 4) == 0) {
                    *(int **)(*(int *)pbVar12 + uVar14 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar33;
                    *piVar33 = **(undefined4 **)(*(int *)pbVar12 + uVar14 * 4);
                    **(int **)(*(int *)pbVar12 + uVar14 * 4) = (int)piVar33;
                    uVar14 = uVar19;
                    piVar33 = piVar17;
                  }
                }
                uVar19 = uVar14;
                piVar17 = piVar33;
                piVar20 = (int *)*piVar33;
              }
            }
            else {
              if (pppppppuVar30 <= pppppppuVar18) {
                pppppppuVar18 =
                     (undefined4 *******)
                     ((int)pppppppuVar18 -
                     (int)pppppppuVar30 * ((uint)pppppppuVar18 / (uint)pppppppuVar30));
              }
              *(byte **)(*(int *)pbVar12 + (int)pppppppuVar18 * 4) = pbVar12 + 8;
              for (piVar20 = (int *)*piVar17; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                pppppppuVar46 = (undefined4 *******)piVar20[1];
                if (pppppppuVar30 <= pppppppuVar46) {
                  pppppppuVar46 =
                       (undefined4 *******)
                       ((int)pppppppuVar46 -
                       (int)pppppppuVar30 * ((uint)pppppppuVar46 / (uint)pppppppuVar30));
                }
                if (pppppppuVar46 != pppppppuVar18) {
                  if (*(int *)(*(int *)pbVar12 + (int)pppppppuVar46 * 4) == 0) {
                    *(int **)(*(int *)pbVar12 + (int)pppppppuVar46 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar20;
                    *piVar20 = **(int **)(*(int *)pbVar12 + (int)pppppppuVar46 * 4);
                    **(undefined4 **)(*(int *)pbVar12 + (int)pppppppuVar46 * 4) = piVar20;
                    pppppppuVar46 = pppppppuVar18;
                    piVar20 = piVar17;
                  }
                }
                piVar17 = piVar20;
                pppppppuVar18 = pppppppuVar46;
              }
            }
          }
LAB_0c95ca52:
          pppppppuVar18 = *(undefined4 ********)(pbVar12 + 4);
LAB_0c95ca56:
          iVar2 = *(int *)pbVar12;
          if (((int)pppppppuVar18 - 1U & (uint)pppppppuVar18) == 0) {
            pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar34 & (int)pppppppuVar18 - 1U);
          }
          else if (pppppppuVar18 <= pppppppuVar34) {
            uStack_60 = ((int)pppppppuVar34 -
                        (int)pppppppuVar18 * ((uint)pppppppuVar34 / (uint)pppppppuVar18)) * 4;
            goto LAB_0c95c45e;
          }
        }
        else {
          if (((int)pppppppuVar30 - 1U & (uint)pppppppuVar30) != 0) {
            pppppppuVar30 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar30);
          }
          pppppppuVar18 = *(undefined4 ********)(pbVar12 + 4);
          if (pppppppuVar18 < pppppppuVar30) {
            if ((undefined4 *******)0x3fffffff < pppppppuVar30) goto LAB_0c95cddc;
            puVar8 = (undefined4 *)FUN_0c689664((int)pppppppuVar30 << 2);
            iVar2 = *(int *)pbVar12;
            *(undefined4 **)pbVar12 = puVar8;
            if (iVar2 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
            uVar29 = 0;
            *(undefined4 ********)(pbVar12 + 4) = pppppppuVar30;
            *puVar8 = 0;
            if (pppppppuVar30 != (undefined4 *******)0x1) {
              puVar8 = *(undefined4 **)pbVar12;
              goto LAB_0c95c9c0;
            }
            piVar17 = *(int **)(pbVar12 + 8);
            if (piVar17 != (int *)0x0) {
              pppppppuVar18 = (undefined4 *******)piVar17[1];
              goto LAB_0c95cca0;
            }
            goto LAB_0c95ca52;
          }
LAB_0c95ca8c:
          if (pppppppuVar18 <= pppppppuVar30) goto LAB_0c95ca56;
          fVar43 = (float)FPRoundInt((float)*(uint *)(pbVar12 + 0xc) / *(float *)(pbVar12 + 0x10),
                                     0x20,1,0);
          pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
          unaff_r10 = pppppppuVar30;
          if (((undefined4 *******)0x2 < pppppppuVar18) &&
             (((int)pppppppuVar18 - 1U & (uint)pppppppuVar18) == 0)) {
            if ((undefined4 *******)0x1 < pppppppuVar46) {
              pppppppuVar46 =
                   (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar46 + -1) & 0xff));
              if (pppppppuVar30 < pppppppuVar46) goto LAB_0c95cac0;
              goto LAB_0c95cac4;
            }
            if (pppppppuVar46 <= pppppppuVar30) goto LAB_0c95cd1e;
            unaff_r10 = (undefined4 *******)0x1;
LAB_0c95cacc:
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar2 = *(int *)pbVar12;
            *(undefined4 **)pbVar12 = puVar8;
            if (iVar2 == 0) {
              *(undefined4 ********)(pbVar12 + 4) = unaff_r10;
            }
            else {
              FUN_0c688864(iVar2,*(int *)(pbVar12 + 4) << 2);
              puVar8 = *(undefined4 **)pbVar12;
              *(undefined4 ********)(pbVar12 + 4) = unaff_r10;
            }
            *puVar8 = 0;
            if (unaff_r10 == (undefined4 *******)0x1) {
              piVar17 = *(int **)(pbVar12 + 8);
              if (piVar17 != (int *)0x0) {
                uVar29 = 0;
                pppppppuVar30 = (undefined4 *******)piVar17[1];
LAB_0c95cd6c:
                *(byte **)(*(int *)pbVar12 + ((uint)pppppppuVar30 & uVar29) * 4) = pbVar12 + 8;
                uVar19 = (uint)pppppppuVar30 & uVar29;
                piVar20 = (int *)*piVar17;
                while (piVar33 = piVar20, piVar33 != (int *)0x0) {
                  uVar14 = piVar33[1] & uVar29;
                  if (uVar14 != uVar19) {
                    if (*(int *)(*(int *)pbVar12 + uVar14 * 4) == 0) {
                      *(int **)(*(int *)pbVar12 + uVar14 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar33;
                      *piVar33 = **(undefined4 **)(*(int *)pbVar12 + uVar14 * 4);
                      **(int **)(*(int *)pbVar12 + uVar14 * 4) = (int)piVar33;
                      uVar14 = uVar19;
                      piVar33 = piVar17;
                    }
                  }
                  uVar19 = uVar14;
                  piVar17 = piVar33;
                  piVar20 = (int *)*piVar33;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)(*(int *)pbVar12 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)unaff_r10 * 4 != iVar2);
              piVar17 = *(int **)(pbVar12 + 8);
              if (piVar17 != (int *)0x0) {
                uVar29 = (int)unaff_r10 - 1;
                pppppppuVar30 = (undefined4 *******)piVar17[1];
                if ((uVar29 & (uint)unaff_r10) == 0) goto LAB_0c95cd6c;
                if (unaff_r10 <= pppppppuVar30) {
                  pppppppuVar30 =
                       (undefined4 *******)
                       ((int)pppppppuVar30 -
                       (int)unaff_r10 * ((uint)pppppppuVar30 / (uint)unaff_r10));
                }
                *(byte **)(*(int *)pbVar12 + (int)pppppppuVar30 * 4) = pbVar12 + 8;
                for (piVar20 = (int *)*piVar17; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                  pppppppuVar18 = (undefined4 *******)piVar20[1];
                  if (unaff_r10 <= pppppppuVar18) {
                    pppppppuVar18 =
                         (undefined4 *******)
                         ((int)pppppppuVar18 -
                         (int)unaff_r10 * ((uint)pppppppuVar18 / (uint)unaff_r10));
                  }
                  if (pppppppuVar18 != pppppppuVar30) {
                    if (*(int *)(*(int *)pbVar12 + (int)pppppppuVar18 * 4) == 0) {
                      *(int **)(*(int *)pbVar12 + (int)pppppppuVar18 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar20;
                      *piVar20 = **(int **)(*(int *)pbVar12 + (int)pppppppuVar18 * 4);
                      **(undefined4 **)(*(int *)pbVar12 + (int)pppppppuVar18 * 4) = piVar20;
                      pppppppuVar18 = pppppppuVar30;
                      piVar20 = piVar17;
                    }
                  }
                  piVar17 = piVar20;
                  pppppppuVar30 = pppppppuVar18;
                }
              }
            }
            goto LAB_0c95ca52;
          }
          pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec();
          if (pppppppuVar30 < pppppppuVar46) {
LAB_0c95cac0:
            unaff_r10 = pppppppuVar46;
            if (pppppppuVar18 <= pppppppuVar46) goto LAB_0c95ca52;
LAB_0c95cac4:
            if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c95cddc;
            goto LAB_0c95cacc;
          }
LAB_0c95cd1e:
          if (pppppppuVar30 != (undefined4 *******)0x0) goto LAB_0c95cac4;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          if (*(int *)pbVar12 == 0) {
            pbVar12[4] = 0;
            pbVar12[5] = 0;
            pbVar12[6] = 0;
            pbVar12[7] = 0;
            iVar2 = 0;
          }
          else {
            FUN_0c688864(*(int *)pbVar12,*(int *)(pbVar12 + 4) << 2);
            iVar2 = *(int *)pbVar12;
            pbVar12[4] = 0;
            pbVar12[5] = 0;
            pbVar12[6] = 0;
            pbVar12[7] = 0;
          }
          pppppppuVar18 = (undefined4 *******)0x0;
        }
        uStack_60 = (int)pppppppuVar34 << 2;
      }
LAB_0c95c45e:
      puVar8 = *(undefined4 **)(iVar2 + uStack_60);
      if (puVar8 == (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(pbVar12 + 8);
        *(byte **)(pbVar12 + 8) = pbVar9;
        *(undefined4 *)pbVar9 = uVar4;
        *(byte **)(iVar2 + uStack_60) = pbVar12 + 8;
        if (*(int *)pbVar9 != 0) {
          pppppppuVar34 = *(undefined4 ********)(*(int *)pbVar9 + 4);
          if (((uint)pppppppuVar18 & (int)pppppppuVar18 - 1U) == 0) {
            pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar34 & (int)pppppppuVar18 - 1U);
          }
          else if (pppppppuVar18 <= pppppppuVar34) {
            pppppppuVar34 =
                 (undefined4 *******)
                 ((int)pppppppuVar34 -
                 (int)pppppppuVar18 * ((uint)pppppppuVar34 / (uint)pppppppuVar18));
          }
          *(byte **)(*(int *)pbVar12 + (int)pppppppuVar34 * 4) = pbVar9;
        }
      }
      else {
        *(undefined4 *)pbVar9 = *puVar8;
        *puVar8 = pbVar9;
      }
      *(int *)(pbVar12 + 0xc) = *(int *)(pbVar12 + 0xc) + 1;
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
      pppppppuVar34 = *(undefined4 ********)(pbVar12 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c95c694:
        pbVar9 = (byte *)((int)puStack_54 + 1);
        uVar29 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar19 = uVar29;
        pbVar37 = pbVar9;
        if (3 < uVar29) goto LAB_0c95c4ac;
LAB_0c95c6a8:
        uVar14 = uVar29;
        uVar19 = uVar29;
        pbVar37 = pbVar9;
        if (uVar29 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
        uVar29 = uVar29 ^ (uint)pbVar9[1] << 8;
      }
      else {
LAB_0c95c49e:
        uVar29 = puStack_54[1];
        pbVar9 = (byte *)puStack_54[2];
        uVar19 = uVar29;
        pbVar37 = pbVar9;
        if (uVar29 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
        pbVar9 = pbVar37 + (uVar19 - 4 & 0xfffffffc) + 4;
        pbVar3 = pbVar37;
        uVar29 = uVar19;
        do {
          pbVar5 = pbVar3 + 4;
          uVar29 = uVar29 * 0x5bd1e995 ^
                   (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar3 = pbVar5;
        } while (pbVar5 != pbVar9);
        uVar14 = uVar19 & 3;
        if ((uVar19 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
        if (uVar14 == 3) {
          uVar29 = uVar29 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
        }
        else if (uVar14 != 1) goto LAB_0c95c4f8;
      }
      uVar29 = (*pbVar9 ^ uVar29) * 0x5bd1e995;
LAB_0c95c4f8:
      if (pppppppuVar34 != (undefined4 *******)0x0) {
        uVar14 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
        uVar29 = (int)pppppppuVar34 - 1;
        puStack_54 = (uint *)(uVar29 & (uint)pppppppuVar34);
        pppppppuVar30 = (undefined4 *******)(uVar14 ^ uVar14 >> 0xf);
        if (puStack_54 == (uint *)0x0) {
          pppppppuVar18 = (undefined4 *******)((uint)pppppppuVar30 & uVar29);
        }
        else {
          pppppppuVar18 = pppppppuVar30;
          if (pppppppuVar34 <= pppppppuVar30) {
            pppppppuVar18 =
                 (undefined4 *******)
                 ((int)pppppppuVar30 -
                 (int)pppppppuVar34 * ((uint)pppppppuVar30 / (uint)pppppppuVar34));
          }
        }
        piVar17 = *(int **)(*(int *)pbVar12 + (int)pppppppuVar18 * 4);
        if (piVar17 != (int *)0x0) {
          for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            pppppppuVar46 = (undefined4 *******)piVar17[1];
            if (pppppppuVar30 == pppppppuVar46) {
LAB_0c95c55a:
              uVar14 = (uint)*(byte *)(piVar17 + 2);
              pbVar12 = (byte *)(piVar17 + 2);
              if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
              if (uVar19 == uVar14 >> 1) {
                if (uVar19 == 0) goto LAB_0c95c712;
                pbVar3 = pbVar37 + -1;
                pbVar9 = pbVar12;
                while( true ) {
                  pbVar9 = pbVar9 + 1;
                  pbVar3 = pbVar3 + 1;
                  if (*pbVar9 != *pbVar3) break;
                  if (pbVar12 + ((uVar14 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c95c712;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (pppppppuVar34 <= pppppppuVar46) {
                    pppppppuVar46 =
                         (undefined4 *******)
                         ((int)pppppppuVar46 -
                         (int)pppppppuVar34 * ((uint)pppppppuVar46 / (uint)pppppppuVar34));
                  }
                  if (pppppppuVar18 != pppppppuVar46) {
                    return;
                  }
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) {
                    return;
                  }
                  pppppppuVar46 = (undefined4 *******)piVar17[1];
                } while (pppppppuVar30 != pppppppuVar46);
                goto LAB_0c95c55a;
              }
              do {
                if (pppppppuVar18 != (undefined4 *******)((uint)pppppppuVar46 & uVar29)) {
                  return;
                }
                piVar17 = (int *)*piVar17;
                if (piVar17 == (int *)0x0) {
                  return;
                }
                pppppppuVar46 = (undefined4 *******)piVar17[1];
              } while (pppppppuVar46 != pppppppuVar30);
              uVar14 = (uint)*(byte *)(piVar17 + 2);
              pbVar12 = (byte *)(piVar17 + 2);
              if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
              if ((*(uint *)(pbVar12 + 4) == uVar19) &&
                 (pbStack_58 = pbVar37,
                 iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbVar37,uVar19),
                 pbVar37 = pbStack_58, iVar2 == 0)) {
LAB_0c95c712:
                piVar20 = *(int **)(iStack_5c + 8);
                if (piVar20 == (int *)0x0) {
                  return;
                }
                piVar17 = piVar17 + 6;
                do {
                  piVar32 = *(int **)(pbVar12 + 0x10);
                  piVar13 = piVar17;
                  piVar33 = piVar17;
                  if (piVar32 != (int *)0x0) {
                    iVar2 = piVar32[4];
                    do {
                      piVar13 = piVar32;
                      if (piVar20[2] < iVar2) {
                        piVar22 = (int *)*piVar32;
                        piVar33 = piVar32;
                      }
                      else {
                        if (piVar20[2] <= iVar2) {
                          if (*piVar33 != 0) goto LAB_0c95c830;
                          break;
                        }
                        piVar22 = (int *)piVar32[1];
                        piVar33 = piVar32 + 1;
                      }
                      if (piVar22 == (int *)0x0) break;
                      iVar2 = piVar22[4];
                      piVar32 = piVar22;
                    } while( true );
                  }
                  piVar32 = (int *)FUN_0c689664(0x14);
                  iVar2 = piVar20[2];
                  *piVar32 = 0;
                  piVar32[1] = 0;
                  piVar32[4] = iVar2;
                  piVar32[2] = (int)piVar13;
                  *piVar33 = (int)piVar32;
                  iVar2 = **(int **)(pbVar12 + 0xc);
                  if (iVar2 != 0) {
                    *(int *)(pbVar12 + 0xc) = iVar2;
                    piVar32 = (int *)*piVar33;
                  }
                  piVar33 = *(int **)(pbVar12 + 0x10);
                  bVar41 = piVar33 == piVar32;
                  if (bVar41) {
                    iVar2 = 1;
                  }
                  uVar16 = (undefined1)iVar2;
                  if (!bVar41) {
                    uVar16 = 0;
                  }
                  *(undefined1 *)(piVar32 + 3) = uVar16;
                  if (!bVar41) {
                    do {
                      piVar13 = (int *)piVar32[2];
                      if ((char)piVar13[3] != '\0') break;
                      piVar23 = (int *)piVar13[2];
                      piVar22 = (int *)*piVar23;
                      if (piVar13 == piVar22) {
                        piVar22 = (int *)piVar23[1];
                        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                          if ((int *)*piVar13 != piVar32) {
                            piVar33 = (int *)piVar13[1];
                            iVar2 = *piVar33;
                            piVar13[1] = iVar2;
                            if (iVar2 != 0) {
                              *(int **)(iVar2 + 8) = piVar13;
                              piVar23 = (int *)piVar13[2];
                            }
                            piVar33[2] = (int)piVar23;
                            piVar32 = (int *)*piVar23;
                            if (piVar13 == piVar32) {
                              *piVar23 = (int)piVar33;
                            }
                            if (piVar13 != piVar32) {
                              piVar23[1] = (int)piVar33;
                            }
                            *piVar33 = (int)piVar13;
                            piVar13[2] = (int)piVar33;
                            piVar23 = (int *)piVar33[2];
                            piVar13 = piVar33;
                          }
                          *(undefined1 *)(piVar13 + 3) = 1;
                          iVar7 = *piVar23;
                          *(undefined1 *)(piVar23 + 3) = 0;
                          iVar2 = *(int *)(iVar7 + 4);
                          *piVar23 = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar23;
                          }
                          piVar32 = (int *)piVar23[2];
                          *(int **)(iVar7 + 8) = piVar32;
                          piVar33 = (int *)*piVar32;
                          if (piVar33 == piVar23) {
                            *piVar32 = iVar7;
                          }
                          if (piVar33 != piVar23) {
                            piVar32[1] = iVar7;
                          }
                          *(int **)(iVar7 + 4) = piVar23;
                          piVar23[2] = iVar7;
                          break;
                        }
                      }
                      else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                        if ((int *)*piVar13 == piVar32) {
                          iVar2 = piVar32[1];
                          *piVar13 = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar13;
                            piVar23 = (int *)piVar13[2];
                          }
                          piVar32[2] = (int)piVar23;
                          piVar33 = (int *)*piVar23;
                          if (piVar13 == piVar33) {
                            *piVar23 = (int)piVar32;
                          }
                          if (piVar13 != piVar33) {
                            piVar23[1] = (int)piVar32;
                          }
                          piVar32[1] = (int)piVar13;
                          piVar13[2] = (int)piVar32;
                          piVar23 = (int *)piVar32[2];
                          piVar13 = piVar32;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        piVar33 = (int *)piVar23[1];
                        *(undefined1 *)(piVar23 + 3) = 0;
                        iVar2 = *piVar33;
                        piVar23[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar23;
                        }
                        puVar8 = (undefined4 *)piVar23[2];
                        piVar33[2] = (int)puVar8;
                        piVar32 = (int *)*puVar8;
                        if (piVar32 == piVar23) {
                          *puVar8 = piVar33;
                        }
                        if (piVar32 != piVar23) {
                          puVar8[1] = piVar33;
                        }
                        *piVar33 = (int)piVar23;
                        piVar23[2] = (int)piVar33;
                        *(int *)(pbVar12 + 0x14) = *(int *)(pbVar12 + 0x14) + 1;
                        goto LAB_0c95c830;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      *(bool *)(piVar23 + 3) = piVar33 == piVar23;
                      *(undefined1 *)(piVar22 + 3) = 1;
                      piVar32 = piVar23;
                    } while (piVar33 != piVar23);
                  }
                  *(int *)(pbVar12 + 0x14) = *(int *)(pbVar12 + 0x14) + 1;
LAB_0c95c830:
                  piVar20 = (int *)*piVar20;
                  if (piVar20 == (int *)0x0) {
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
    if (pppppppuVar46 < pppppppuVar34) {
      fVar43 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      pppppppuVar18 = (undefined4 *******)((uint)(0.0 < fVar43) * (int)fVar43);
      if (((undefined4 *******)0x2 < pppppppuVar34) &&
         (((int)pppppppuVar34 - 1U & (uint)pppppppuVar34) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar18) {
          pppppppuVar18 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar18 + -1) & 0xff));
          if (pppppppuVar46 < pppppppuVar18) goto LAB_0c95befc;
          goto LAB_0c95bf00;
        }
        if (pppppppuVar18 <= pppppppuVar46) goto LAB_0c95c15a;
        pppppppuVar46 = (undefined4 *******)0x1;
LAB_0c95bf08:
        puVar8 = (undefined4 *)FUN_0c689664((int)pppppppuVar46 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar2 == 0) {
          unaff_r5[1] = (int)pppppppuVar46;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar8 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)pppppppuVar46;
        }
        *puVar8 = 0;
        if (pppppppuVar46 == (undefined4 *******)0x1) {
          piVar20 = (int *)unaff_r5[2];
          if (piVar20 != (int *)0x0) {
            uVar29 = 0;
            pppppppuVar34 = (undefined4 *******)piVar20[1];
LAB_0c95c1a8:
            *(int **)(*unaff_r5 + ((uint)pppppppuVar34 & uVar29) * 4) = unaff_r5 + 2;
            uVar19 = (uint)pppppppuVar34 & uVar29;
            piVar33 = (int *)*piVar20;
            while (piVar32 = piVar33, piVar32 != (int *)0x0) {
              uVar14 = piVar32[1] & uVar29;
              if (uVar14 != uVar19) {
                if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar14 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar32;
                  *piVar32 = **(undefined4 **)(*unaff_r5 + uVar14 * 4);
                  **(int **)(*unaff_r5 + uVar14 * 4) = (int)piVar32;
                  uVar14 = uVar19;
                  piVar32 = piVar20;
                }
              }
              uVar19 = uVar14;
              piVar20 = piVar32;
              piVar33 = (int *)*piVar32;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)pppppppuVar46 * 4 != iVar2);
          piVar20 = (int *)unaff_r5[2];
          if (piVar20 != (int *)0x0) {
            uVar29 = (int)pppppppuVar46 - 1;
            pppppppuVar34 = (undefined4 *******)piVar20[1];
            if ((uVar29 & (uint)pppppppuVar46) == 0) goto LAB_0c95c1a8;
            if (pppppppuVar46 <= pppppppuVar34) {
              pppppppuVar34 =
                   (undefined4 *******)
                   ((int)pppppppuVar34 -
                   (int)pppppppuVar46 * ((uint)pppppppuVar34 / (uint)pppppppuVar46));
            }
            *(int **)(*unaff_r5 + (int)pppppppuVar34 * 4) = unaff_r5 + 2;
            for (piVar33 = (int *)*piVar20; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
              pppppppuVar18 = (undefined4 *******)piVar33[1];
              if (pppppppuVar46 <= pppppppuVar18) {
                pppppppuVar18 =
                     (undefined4 *******)
                     ((int)pppppppuVar18 -
                     (int)pppppppuVar46 * ((uint)pppppppuVar18 / (uint)pppppppuVar46));
              }
              if (pppppppuVar18 != pppppppuVar34) {
                if (*(int *)(*unaff_r5 + (int)pppppppuVar18 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)pppppppuVar18 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar33;
                  *piVar33 = **(int **)(*unaff_r5 + (int)pppppppuVar18 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)pppppppuVar18 * 4) = piVar33;
                  pppppppuVar18 = pppppppuVar34;
                  piVar33 = piVar20;
                }
              }
              piVar20 = piVar33;
              pppppppuVar34 = pppppppuVar18;
            }
          }
        }
LAB_0c95be8e:
        pppppppuVar34 = (undefined4 *******)unaff_r5[1];
        goto LAB_0c95be92;
      }
      pppppppuVar18 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar46 < pppppppuVar18) {
LAB_0c95befc:
        pppppppuVar46 = pppppppuVar18;
        if (pppppppuVar34 <= pppppppuVar18) goto LAB_0c95be8e;
LAB_0c95bf00:
        unaff_r10 = pppppppuVar46;
        if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95c218;
        goto LAB_0c95bf08;
      }
LAB_0c95c15a:
      if (pppppppuVar46 != (undefined4 *******)0x0) goto LAB_0c95bf00;
      iVar2 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar2 == 0) {
        unaff_r5[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        iVar2 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      pppppppuVar34 = (undefined4 *******)0x0;
    }
    else {
LAB_0c95be92:
      iVar2 = *unaff_r5;
      if (((int)pppppppuVar34 - 1U & (uint)pppppppuVar34) == 0) {
        pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (int)pppppppuVar34 - 1U);
      }
      else if (pppppppuVar34 <= pppppppuVar30) {
        iVar7 = ((int)pppppppuVar30 -
                (int)pppppppuVar34 * ((uint)pppppppuVar30 / (uint)pppppppuVar34)) * 4;
        unaff_r7[2] = iVar7;
        goto LAB_0c95b89a;
      }
    }
    iVar7 = (int)pppppppuVar30 << 2;
    unaff_r7[2] = iVar7;
  }
LAB_0c95b89a:
  piVar20 = *(int **)(iVar2 + iVar7);
  if (piVar20 == (int *)0x0) {
    iVar7 = unaff_r5[2];
    unaff_r5[2] = (int)piVar17;
    *piVar17 = iVar7;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar17 != 0) {
      pppppppuVar30 = *(undefined4 ********)(*piVar17 + 4);
      if (((uint)pppppppuVar34 & (int)pppppppuVar34 - 1U) == 0) {
        pppppppuVar30 = (undefined4 *******)((uint)pppppppuVar30 & (int)pppppppuVar34 - 1U);
      }
      else if (pppppppuVar34 <= pppppppuVar30) {
        pppppppuVar30 =
             (undefined4 *******)
             ((int)pppppppuVar30 - (int)pppppppuVar34 * ((uint)pppppppuVar30 / (uint)pppppppuVar34))
        ;
      }
      *(int **)(*unaff_r5 + (int)pppppppuVar30 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar20;
    *piVar20 = (int)piVar17;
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
  uVar29 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar37 = (byte *)unaff_r7[5] + 1;
    uVar19 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar14 = uVar19;
    pbVar12 = pbVar37;
    if (3 < uVar19) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar31 = uVar19;
    uVar14 = uVar19;
    pbVar12 = pbVar37;
    if (uVar19 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar19 = uVar19 ^ (uint)pbVar37[1] << 8;
  }
  else {
    uVar19 = *(uint *)(unaff_r7[5] + 4);
    pbVar37 = *(byte **)(unaff_r7[5] + 8);
    uVar14 = uVar19;
    pbVar12 = pbVar37;
    if (uVar19 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar37 = pbVar12 + (uVar14 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar12;
    uVar19 = uVar14;
    do {
      pbVar3 = pbVar9 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar3;
    } while (pbVar3 != pbVar37);
    uVar31 = uVar14 & 3;
    if ((uVar14 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar31 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar37[2] << 0x10 ^ (uint)pbVar37[1] << 8;
    }
    else if (uVar31 != 1) goto LAB_0c95b934;
  }
  uVar19 = (*pbVar37 ^ uVar19) * 0x5bd1e995;
LAB_0c95b934:
  if (uVar29 != 0) {
    uVar31 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar29 - 1;
    uVar31 = uVar31 ^ uVar31 >> 0xf;
    unaff_r7[5] = uVar19 & uVar29;
    if ((uVar19 & uVar29) == 0) {
      uVar36 = uVar31 & uVar19;
    }
    else {
      uVar36 = uVar31;
      if (uVar29 <= uVar31) {
        uVar36 = uVar31 - uVar29 * (uVar31 / uVar29);
      }
    }
    piVar17 = *(int **)(*unaff_r5 + uVar36 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar21 = piVar17[1];
        if (uVar31 == uVar21) {
LAB_0c95b996:
          uVar21 = (uint)*(byte *)(piVar17 + 2);
          pbVar37 = (byte *)(piVar17 + 2);
          if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar14 == uVar21 >> 1) {
            if (uVar14 == 0) goto LAB_0c95bb4e;
            pbVar3 = pbVar12 + -1;
            pbVar9 = pbVar37;
            while( true ) {
              pbVar9 = pbVar9 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar9 != *pbVar3) break;
              if (pbVar37 + ((uVar21 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar29 <= uVar21) {
                uVar21 = uVar21 - uVar29 * (uVar21 / uVar29);
              }
              if (uVar36 != uVar21) {
                return;
              }
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
              uVar21 = piVar17[1];
            } while (uVar31 != uVar21);
            goto LAB_0c95b996;
          }
          do {
            if (uVar36 != (uVar21 & uVar19)) {
              return;
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) {
              return;
            }
            uVar21 = piVar17[1];
          } while (uVar21 != uVar31);
          uVar21 = (uint)*(byte *)(piVar17 + 2);
          pbVar37 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar37 + 4) == uVar14) {
            uVar4 = *(undefined4 *)(pbVar37 + 8);
            unaff_r7[4] = pbVar12;
            iVar2 = FUN_0c130b48(uVar4,pbVar12,uVar14);
            pbVar12 = (byte *)unaff_r7[4];
            if (iVar2 == 0) {
LAB_0c95bb4e:
              piVar20 = *(int **)(unaff_r7[3] + 8);
              if (piVar20 == (int *)0x0) {
                return;
              }
              piVar17 = piVar17 + 6;
              do {
                piVar32 = *(int **)(pbVar37 + 0x10);
                piVar13 = piVar17;
                piVar33 = piVar17;
                if (piVar32 != (int *)0x0) {
                  iVar2 = piVar32[4];
                  do {
                    piVar13 = piVar32;
                    if (piVar20[2] < iVar2) {
                      piVar22 = (int *)*piVar32;
                      piVar33 = piVar32;
                    }
                    else {
                      if (piVar20[2] <= iVar2) {
                        if (*piVar33 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar22 = (int *)piVar32[1];
                      piVar33 = piVar32 + 1;
                    }
                    if (piVar22 == (int *)0x0) break;
                    iVar2 = piVar22[4];
                    piVar32 = piVar22;
                  } while( true );
                }
                piVar32 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar20[2];
                *piVar32 = 0;
                piVar32[1] = 0;
                piVar32[4] = iVar2;
                piVar32[2] = (int)piVar13;
                *piVar33 = (int)piVar32;
                iVar2 = **(int **)(pbVar37 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar37 + 0xc) = iVar2;
                  piVar32 = (int *)*piVar33;
                }
                piVar33 = *(int **)(pbVar37 + 0x10);
                bVar41 = piVar33 == piVar32;
                if (bVar41) {
                  iVar2 = 1;
                }
                uVar16 = (undefined1)iVar2;
                if (!bVar41) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar32 + 3) = uVar16;
                if (!bVar41) {
                  do {
                    piVar13 = (int *)piVar32[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar23 = (int *)piVar13[2];
                    piVar22 = (int *)*piVar23;
                    if (piVar13 == piVar22) {
                      piVar22 = (int *)piVar23[1];
                      if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                        if ((int *)*piVar13 != piVar32) {
                          piVar33 = (int *)piVar13[1];
                          iVar2 = *piVar33;
                          piVar13[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar13;
                            piVar23 = (int *)piVar13[2];
                          }
                          piVar33[2] = (int)piVar23;
                          piVar32 = (int *)*piVar23;
                          if (piVar13 == piVar32) {
                            *piVar23 = (int)piVar33;
                          }
                          if (piVar13 != piVar32) {
                            piVar23[1] = (int)piVar33;
                          }
                          *piVar33 = (int)piVar13;
                          piVar13[2] = (int)piVar33;
                          piVar23 = (int *)piVar33[2];
                          piVar13 = piVar33;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar7 = *piVar23;
                        *(undefined1 *)(piVar23 + 3) = 0;
                        iVar2 = *(int *)(iVar7 + 4);
                        *piVar23 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar23;
                        }
                        piVar32 = (int *)piVar23[2];
                        *(int **)(iVar7 + 8) = piVar32;
                        piVar33 = (int *)*piVar32;
                        if (piVar33 == piVar23) {
                          *piVar32 = iVar7;
                        }
                        if (piVar33 != piVar23) {
                          piVar32[1] = iVar7;
                        }
                        *(int **)(iVar7 + 4) = piVar23;
                        piVar23[2] = iVar7;
                        break;
                      }
                    }
                    else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                      if ((int *)*piVar13 == piVar32) {
                        iVar2 = piVar32[1];
                        *piVar13 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar13;
                          piVar23 = (int *)piVar13[2];
                        }
                        piVar32[2] = (int)piVar23;
                        piVar33 = (int *)*piVar23;
                        if (piVar13 == piVar33) {
                          *piVar23 = (int)piVar32;
                        }
                        if (piVar13 != piVar33) {
                          piVar23[1] = (int)piVar32;
                        }
                        piVar32[1] = (int)piVar13;
                        piVar13[2] = (int)piVar32;
                        piVar23 = (int *)piVar32[2];
                        piVar13 = piVar32;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar33 = (int *)piVar23[1];
                      *(undefined1 *)(piVar23 + 3) = 0;
                      iVar2 = *piVar33;
                      piVar23[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar23;
                      }
                      puVar8 = (undefined4 *)piVar23[2];
                      piVar33[2] = (int)puVar8;
                      piVar32 = (int *)*puVar8;
                      if (piVar32 == piVar23) {
                        *puVar8 = piVar33;
                      }
                      if (piVar32 != piVar23) {
                        puVar8[1] = piVar33;
                      }
                      *piVar33 = (int)piVar23;
                      piVar23[2] = (int)piVar33;
                      *(int *)(pbVar37 + 0x14) = *(int *)(pbVar37 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar23 + 3) = piVar33 == piVar23;
                    *(undefined1 *)(piVar22 + 3) = 1;
                    piVar32 = piVar23;
                  } while (piVar33 != piVar23);
                }
                *(int *)(pbVar37 + 0x14) = *(int *)(pbVar37 + 0x14) + 1;
LAB_0c95bc6c:
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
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
  *pppppppuVar46 = *pppppppuVar28;
  *pppppppuVar28 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar26];
  *pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar28;
  pppppppuVar28 = (undefined4 *******)*pppppppuVar46;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *pppppppuVar15 = *pppppppuVar46;
  *pppppppuVar46 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar28];
  *pppppppuRam2013da2c[(int)pppppppuVar28] = pppppppuVar46;
  pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppuVar30 = *pppppppuVar15;
  *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar26];
  *pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar15;
  pppppppuVar15 = (undefined4 *******)*pppppppuVar30;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppuVar34 == pppppppuStack_134) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppuVar34 = pppppppuVar34 + 7;
  pppppppuVar18 = (undefined4 *******)pppppppuVar34[-7];
  pppppppuVar15 = pppppppuRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppuVar15 = *pppppppuVar28;
  *pppppppuVar28 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
  *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar28;
  pppppppuVar46 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppuVar30 = *pppppppuVar26;
  *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar27];
  *pppppppuRam2013da18[(int)pppppppuVar27] = pppppppuVar26;
  pppppppuVar15 = (undefined4 *******)*pppppppuVar30;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppuVar34 = *pppppppuVar47;
  *pppppppuVar47 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar28];
  *pppppppuRam2013da18[(int)pppppppuVar28] = pppppppuVar47;
  pppppppuVar46 = (undefined4 *******)*pppppppuVar34;
  goto joined_r0x0c95da2c;
}


