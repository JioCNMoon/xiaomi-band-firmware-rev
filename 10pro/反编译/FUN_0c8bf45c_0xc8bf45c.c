// FUN_0c8bf45c @ 0xc8bf45c  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf45c(undefined4 param_1,char *param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte **ppbVar5;
  byte **ppbVar6;
  undefined *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint *puVar12;
  byte **ppbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  byte **ppbVar19;
  undefined1 uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int *piVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  byte *pbVar28;
  int *unaff_r4;
  uint uVar29;
  int unaff_r5;
  int *piVar30;
  byte **ppbVar31;
  byte *unaff_r6;
  byte **ppbVar32;
  int *unaff_r7;
  byte ***pppbVar33;
  byte ***pppbVar34;
  uint unaff_r8;
  uint uVar35;
  int iVar36;
  byte *unaff_r9;
  byte *pbVar37;
  byte *unaff_r10;
  byte **ppbVar38;
  uint unaff_r11;
  byte *pbVar39;
  int *in_r12;
  byte ***pppbVar40;
  uint in_lr;
  byte *pbVar41;
  byte **ppbVar42;
  bool bVar43;
  char cVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  byte *pbStack_1a8;
  byte **ppbStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  byte **ppbStack_198;
  byte **ppbStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  byte **ppbStack_188;
  byte **ppbStack_184;
  byte **ppbStack_180;
  byte **ppbStack_17c;
  byte **ppbStack_178;
  byte **ppbStack_174;
  byte *pbStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  undefined4 uStack_168;
  uint uStack_164;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined4 uStack_15c;
  uint uStack_158;
  byte bStack_154;
  undefined1 uStack_153;
  undefined2 uStack_152;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined1 uStack_148;
  undefined2 uStack_147;
  undefined1 uStack_145;
  undefined4 uStack_144;
  byte *pbStack_140;
  byte *pbStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined1 auStack_134 [4];
  byte *pbStack_130;
  undefined1 auStack_12c [4];
  byte *pbStack_128;
  byte *pbStack_124;
  byte *pbStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined1 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined1 uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined *puStack_ec;
  undefined1 uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  byte **ppbStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  byte *pbStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  int *piStack_20;
  byte *pbStack_1c;
  byte *pbStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  while (param_3 + in_lr != 0) {
LAB_0c8bf44a:
    param_4 = (int *)((int)param_4 + 1);
    param_2 = param_2 + 1;
    if (*(char *)param_4 != *param_2) {
LAB_0c8bf0f6:
      do {
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r4 == (int *)0x0) {
LAB_0c8bf0fc:
          piVar30 = (int *)unaff_r7[1];
          pbVar39 = (byte *)unaff_r7[2];
          pbVar22 = (byte *)unaff_r7[3];
          pbVar28 = (byte *)(unaff_r7 + 8);
          unaff_r7[7] = (int)pbVar28;
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          pbVar41 = pbVar28;
          if (pbVar22 == (byte *)0x0) {
            iVar3 = *(int *)(pbVar39 + 4);
            iVar17 = *(int *)(pbVar39 + 8);
            unaff_r7[10] = *(int *)pbVar39;
            unaff_r7[0xb] = iVar3;
            unaff_r7[0xc] = iVar17;
          }
          else {
            uVar15 = *(uint *)(pbVar39 + 4);
            uVar2 = *(undefined4 *)(pbVar39 + 8);
            if (uVar15 < 0xb) {
              *(char *)(unaff_r7 + 10) = (char)(uVar15 << 1);
              iVar3 = (int)unaff_r7 + 0x29;
            }
            else {
              if (0xffffffef < uVar15) goto LAB_0c8bfcd2;
              uVar35 = uVar15 + 0x10 & 0xfffffff0;
              iVar3 = FUN_0c689664(uVar35);
              unaff_r7[10] = uVar35 | 1;
              unaff_r7[0xb] = uVar15;
              unaff_r7[0xc] = iVar3;
              pbVar41 = (byte *)unaff_r7[7];
            }
            func_0x0c4c7d80(iVar3,uVar2,uVar15 + 1);
          }
          unaff_r7[0xd] = (int)pbVar41;
          unaff_r7[0xe] = unaff_r7[8];
          unaff_r7[0xf] = unaff_r7[9];
          if (unaff_r7[9] == 0) {
            bVar1 = *(byte *)(unaff_r7 + 10);
            *unaff_r7 = (int)(unaff_r7 + 0xe);
            unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
            if ((bVar1 & 1) != 0) goto LAB_0c8bf172;
LAB_0c8bf7ec:
            uVar15 = (uint)(bVar1 >> 1);
            unaff_r7[5] = (int)unaff_r7 + 0x29;
          }
          else {
            *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
            *unaff_r7 = (int)(unaff_r7 + 0xe);
            bVar1 = *(byte *)(unaff_r7 + 10);
            unaff_r7[7] = (int)pbVar28;
            unaff_r7[8] = 0;
            unaff_r7[9] = 0;
            if ((bVar1 & 1) == 0) goto LAB_0c8bf7ec;
LAB_0c8bf172:
            uVar15 = unaff_r7[0xb];
            unaff_r7[5] = unaff_r7[0xc];
          }
          uVar35 = uVar15;
          if (uVar15 < 4) {
            pbVar41 = (byte *)unaff_r7[5];
            uVar29 = uVar15;
          }
          else {
            pbVar41 = (byte *)unaff_r7[5] + (uVar15 - 4 & 0xfffffffc) + 4;
            pbVar28 = (byte *)unaff_r7[5];
            do {
              pbVar37 = pbVar28 + 4;
              uVar35 = (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995 ^ uVar35 * 0x5bd1e995;
              pbVar28 = pbVar37;
            } while (pbVar37 != pbVar41);
            uVar29 = uVar15 & 3;
          }
          if (uVar29 == 2) {
LAB_0c8bf838:
            uVar35 = uVar35 ^ (uint)pbVar41[1] << 8;
LAB_0c8bf1c6:
            uVar35 = (*pbVar41 ^ uVar35) * 0x5bd1e995;
          }
          else {
            if (uVar29 == 3) {
              uVar35 = uVar35 ^ (uint)pbVar41[2] << 0x10;
              goto LAB_0c8bf838;
            }
            if (uVar29 == 1) goto LAB_0c8bf1c6;
          }
          pbVar41 = (byte *)piVar30[1];
          uVar35 = (uVar35 ^ uVar35 >> 0xd) * 0x5bd1e995;
          pbVar28 = (byte *)(uVar35 ^ uVar35 >> 0xf);
          if (pbVar41 != (byte *)0x0) {
            pbVar37 = pbVar41 + -1;
            unaff_r7[1] = (uint)pbVar41 & (uint)pbVar37;
            if (((uint)pbVar41 & (uint)pbVar37) == 0) {
              pbVar22 = (byte *)((uint)pbVar28 & (uint)pbVar37);
            }
            else {
              pbVar22 = pbVar28;
              if (pbVar41 <= pbVar28) {
                pbVar22 = pbVar28 + -((int)pbVar41 * ((uint)pbVar28 / (uint)pbVar41));
              }
            }
            piVar4 = *(int **)(*piVar30 + (int)pbVar22 * 4);
            unaff_r7[2] = (int)pbVar22 << 2;
            if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
            goto LAB_0c8bf26a;
            unaff_r7[3] = (int)piVar30;
            do {
              pbVar21 = (byte *)piVar4[1];
              if (pbVar28 != pbVar21) {
                if (unaff_r7[1] == 0) {
                  while ((pbVar22 == (byte *)((uint)pbVar21 & (uint)pbVar37) &&
                         (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0))) {
                    pbVar21 = (byte *)piVar4[1];
                    if (pbVar28 == pbVar21) {
                      bVar1 = *(byte *)(piVar4 + 2);
                      goto joined_r0x0c8bf7a0;
                    }
                  }
                }
                else {
                  while( true ) {
                    if (pbVar41 <= pbVar21) {
                      pbVar21 = pbVar21 + -((int)pbVar41 * ((uint)pbVar21 / (uint)pbVar41));
                    }
                    if ((pbVar22 != pbVar21) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                    break;
                    pbVar21 = (byte *)piVar4[1];
                    if (pbVar28 == pbVar21) goto LAB_0c8bf23c;
                  }
                }
LAB_0c8bf268:
                piVar30 = (int *)unaff_r7[3];
                goto LAB_0c8bf26a;
              }
LAB_0c8bf23c:
              bVar1 = *(byte *)(piVar4 + 2);
joined_r0x0c8bf7a0:
              if (-1 < (int)((uint)bVar1 << 0x1f)) {
                if (uVar15 != bVar1 >> 1) goto LAB_0c8bf262;
                if (uVar15 != 0) {
                  pcVar11 = (char *)(unaff_r7[5] + -1);
                  piVar30 = piVar4 + 2;
                  do {
                    piVar30 = (int *)((int)piVar30 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar30 != *pcVar11) goto LAB_0c8bf262;
                  } while ((char *)((int)(piVar4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar30)) !=
                           (char *)0x0);
                }
LAB_0c8bf7d4:
                piVar30 = (int *)unaff_r7[3];
LAB_0c8bf300:
                if (unaff_r7[0xe] != 0) {
                  FUN_0c8bbc70();
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
                }
                if (unaff_r7[8] != 0) {
                  FUN_0c8bbc70();
                }
                unaff_r6 = (byte *)piVar30[1];
                if ((*pbVar39 & 1) != 0) goto LAB_0c8bf32c;
                goto LAB_0c8bf470;
              }
              if ((piVar4[3] == uVar15) &&
                 (iVar3 = FUN_0c130b48(piVar4[4],unaff_r7[5],uVar15), iVar3 == 0))
              goto LAB_0c8bf7d4;
LAB_0c8bf262:
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) goto LAB_0c8bf268;
            } while( true );
          }
          unaff_r7[2] = 0;
LAB_0c8bf26a:
          unaff_r6 = (byte *)FUN_0c689664(0x20);
          if (unaff_r6 + 8 != (byte *)0x0) {
            pbVar22 = (byte *)unaff_r7[0xe];
            iVar36 = unaff_r7[0xf];
            *(int *)(unaff_r6 + 0x14) = unaff_r7[0xd];
            *(byte **)(unaff_r6 + 0x18) = pbVar22;
            iVar3 = unaff_r7[10];
            iVar17 = unaff_r7[0xb];
            iVar8 = unaff_r7[0xc];
            *(int *)(unaff_r6 + 0x1c) = iVar36;
            unaff_r7[10] = 0;
            *(int *)(unaff_r6 + 8) = iVar3;
            *(int *)(unaff_r6 + 0xc) = iVar17;
            *(int *)(unaff_r6 + 0x10) = iVar8;
            unaff_r7[0xb] = 0;
            unaff_r7[0xc] = 0;
            if (iVar36 == 0) {
              *(byte **)(unaff_r6 + 0x14) = unaff_r6 + 0x18;
            }
            else {
              *(byte **)(pbVar22 + 8) = unaff_r6 + 0x18;
              unaff_r7[0xf] = 0;
              unaff_r7[0xd] = *unaff_r7;
              unaff_r7[0xe] = 0;
            }
          }
          fVar45 = (float)piVar30[4];
          fVar47 = (float)(piVar30[3] + 1);
          fVar46 = (float)pbVar41 * fVar45;
          *(byte **)(unaff_r6 + 4) = pbVar28;
          unaff_r6[0] = 0;
          unaff_r6[1] = 0;
          unaff_r6[2] = 0;
          unaff_r6[3] = 0;
          if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
            if (pbVar41 == (byte *)0x0) {
              pbVar37 = (byte *)0x1;
              goto LAB_0c8bf850;
            }
            iVar3 = *piVar30;
            iVar17 = unaff_r7[2];
LAB_0c8bf2ec:
            puVar10 = *(undefined4 **)(iVar3 + iVar17);
            if (puVar10 == (undefined4 *)0x0) {
              iVar17 = piVar30[2];
              piVar30[2] = (int)unaff_r6;
              *(int *)unaff_r6 = iVar17;
              *(int **)(iVar3 + unaff_r7[2]) = piVar30 + 2;
              if (*(int *)unaff_r6 != 0) {
                pbVar22 = *(byte **)(*(int *)unaff_r6 + 4);
                if (((uint)pbVar41 & (uint)(pbVar41 + -1)) == 0) {
                  pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar41 + -1));
                }
                else if (pbVar41 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar41 * ((uint)pbVar22 / (uint)pbVar41));
                }
                *(byte **)(*piVar30 + (int)pbVar22 * 4) = unaff_r6;
              }
            }
            else {
              *(undefined4 *)unaff_r6 = *puVar10;
              *puVar10 = unaff_r6;
            }
            piVar30[3] = piVar30[3] + 1;
            goto LAB_0c8bf300;
          }
          pbVar37 = (byte *)((int)pbVar41 * 2);
          if (pbVar41 < (byte *)0x3) {
            pbVar37 = pbVar37 + 1;
          }
          else if (((uint)(pbVar41 + -1) & (uint)pbVar41) != 0) {
            pbVar37 = pbVar37 + 1;
          }
LAB_0c8bf850:
          fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
          pbVar21 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
          if (pbVar21 < pbVar37) {
            pbVar21 = pbVar37;
          }
          if (pbVar21 == (byte *)0x1) {
            pbVar41 = (byte *)piVar30[1];
            if ((byte *)0x1 < pbVar41) {
              pbVar21 = (byte *)0x2;
              goto LAB_0c8bf980;
            }
            puVar10 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *piVar30;
            *piVar30 = (int)puVar10;
            if (iVar3 != 0) {
              pbVar21 = (byte *)0x2;
LAB_0c8bf898:
              FUN_0c688864(iVar3,piVar30[1] << 2);
              puVar10 = (undefined4 *)*piVar30;
              goto LAB_0c8bf8a2;
            }
            pbVar21 = (byte *)0x2;
            *puVar10 = 0;
            piVar30[1] = 2;
LAB_0c8bf8b4:
            iVar3 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar10 + iVar3) = 0;
              iVar3 = iVar3 + 4;
              if ((int)pbVar21 * 4 == iVar3) break;
              puVar10 = (undefined4 *)*piVar30;
            }
            piVar4 = (int *)piVar30[2];
            if (piVar4 != (int *)0x0) {
              pbVar41 = pbVar21 + -1;
              pbVar22 = (byte *)piVar4[1];
              if (((uint)pbVar41 & (uint)pbVar21) == 0) {
LAB_0c8bfb98:
                *(int **)(*piVar30 + ((uint)pbVar22 & (uint)pbVar41) * 4) = piVar30 + 2;
                uVar15 = (uint)pbVar22 & (uint)pbVar41;
                piVar18 = (int *)*piVar4;
                while (piVar9 = piVar18, piVar9 != (int *)0x0) {
                  uVar35 = piVar9[1] & (uint)pbVar41;
                  if (uVar35 != uVar15) {
                    if (*(int *)(*piVar30 + uVar35 * 4) == 0) {
                      *(int **)(*piVar30 + uVar35 * 4) = piVar4;
                    }
                    else {
                      *piVar4 = *piVar9;
                      *piVar9 = **(int **)(*piVar30 + uVar35 * 4);
                      **(undefined4 **)(*piVar30 + uVar35 * 4) = piVar9;
                      uVar35 = uVar15;
                      piVar9 = piVar4;
                    }
                  }
                  uVar15 = uVar35;
                  piVar4 = piVar9;
                  piVar18 = (int *)*piVar9;
                }
              }
              else {
                if (pbVar21 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar21 * ((uint)pbVar22 / (uint)pbVar21));
                }
                *(int **)(*piVar30 + (int)pbVar22 * 4) = piVar30 + 2;
                for (piVar18 = (int *)*piVar4; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
                  pbVar41 = (byte *)piVar18[1];
                  if (pbVar21 <= pbVar41) {
                    pbVar41 = pbVar41 + -((int)pbVar21 * ((uint)pbVar41 / (uint)pbVar21));
                  }
                  if (pbVar41 != pbVar22) {
                    if (*(int *)(*piVar30 + (int)pbVar41 * 4) == 0) {
                      *(int **)(*piVar30 + (int)pbVar41 * 4) = piVar4;
                    }
                    else {
                      *piVar4 = *piVar18;
                      *piVar18 = **(undefined4 **)(*piVar30 + (int)pbVar41 * 4);
                      **(int **)(*piVar30 + (int)pbVar41 * 4) = (int)piVar18;
                      pbVar41 = pbVar22;
                      piVar18 = piVar4;
                    }
                  }
                  piVar4 = piVar18;
                  pbVar22 = pbVar41;
                }
              }
            }
            goto LAB_0c8bf946;
          }
          if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
            pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
          }
          pbVar41 = (byte *)piVar30[1];
          if (pbVar21 <= pbVar41) {
LAB_0c8bf980:
            if (pbVar21 < pbVar41) {
              fVar45 = (float)FPRoundInt((float)(uint)piVar30[3] / (float)piVar30[4],0x20,1,0);
              pbVar22 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
              if (((byte *)0x2 < pbVar41) && (((uint)(pbVar41 + -1) & (uint)pbVar41) == 0)) {
                if ((byte *)0x1 < pbVar22) {
                  pbVar22 = (byte *)(1 << (0x20U - LZCOUNT(pbVar22 + -1) & 0xff));
                  if (pbVar21 < pbVar22) goto LAB_0c8bf9b4;
                  goto LAB_0c8bf9b8;
                }
                if (pbVar22 <= pbVar21) goto LAB_0c8bfc16;
                pbVar21 = (byte *)0x1;
LAB_0c8bf9c0:
                puVar10 = (undefined4 *)FUN_0c689664((int)pbVar21 * 4);
                iVar3 = *piVar30;
                *piVar30 = (int)puVar10;
                if (iVar3 == 0) {
                  piVar30[1] = (int)pbVar21;
                }
                else {
                  FUN_0c688864(iVar3,piVar30[1] << 2);
                  puVar10 = (undefined4 *)*piVar30;
                  piVar30[1] = (int)pbVar21;
                }
                *puVar10 = 0;
                if (pbVar21 == (byte *)0x1) {
                  piVar4 = (int *)piVar30[2];
                  if (piVar4 != (int *)0x0) {
                    pbVar22 = (byte *)0x0;
                    pbVar41 = (byte *)piVar4[1];
LAB_0c8bfc6e:
                    *(int **)(*piVar30 + ((uint)pbVar41 & (uint)pbVar22) * 4) = piVar30 + 2;
                    uVar15 = (uint)pbVar41 & (uint)pbVar22;
                    piVar18 = (int *)*piVar4;
                    while (piVar9 = piVar18, piVar9 != (int *)0x0) {
                      uVar35 = piVar9[1] & (uint)pbVar22;
                      if (uVar35 != uVar15) {
                        if (*(int *)(*piVar30 + uVar35 * 4) == 0) {
                          *(int **)(*piVar30 + uVar35 * 4) = piVar4;
                        }
                        else {
                          *piVar4 = *piVar9;
                          *piVar9 = **(undefined4 **)(*piVar30 + uVar35 * 4);
                          **(int **)(*piVar30 + uVar35 * 4) = (int)piVar9;
                          uVar35 = uVar15;
                          piVar9 = piVar4;
                        }
                      }
                      uVar15 = uVar35;
                      piVar4 = piVar9;
                      piVar18 = (int *)*piVar9;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    *(undefined4 *)(*piVar30 + iVar3) = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)pbVar21 * 4 != iVar3);
                  piVar4 = (int *)piVar30[2];
                  if (piVar4 != (int *)0x0) {
                    pbVar22 = pbVar21 + -1;
                    pbVar41 = (byte *)piVar4[1];
                    if (((uint)pbVar21 & (uint)pbVar22) == 0) goto LAB_0c8bfc6e;
                    if (pbVar21 <= pbVar41) {
                      pbVar41 = pbVar41 + -((int)pbVar21 * ((uint)pbVar41 / (uint)pbVar21));
                    }
                    *(int **)(*piVar30 + (int)pbVar41 * 4) = piVar30 + 2;
                    for (piVar18 = (int *)*piVar4; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18)
                    {
                      pbVar22 = (byte *)piVar18[1];
                      if (pbVar21 <= pbVar22) {
                        pbVar22 = pbVar22 + -((int)pbVar21 * ((uint)pbVar22 / (uint)pbVar21));
                      }
                      if (pbVar22 != pbVar41) {
                        if (*(int *)(*piVar30 + (int)pbVar22 * 4) == 0) {
                          *(int **)(*piVar30 + (int)pbVar22 * 4) = piVar4;
                        }
                        else {
                          *piVar4 = *piVar18;
                          *piVar18 = **(int **)(*piVar30 + (int)pbVar22 * 4);
                          **(undefined4 **)(*piVar30 + (int)pbVar22 * 4) = piVar18;
                          pbVar22 = pbVar41;
                          piVar18 = piVar4;
                        }
                      }
                      piVar4 = piVar18;
                      pbVar41 = pbVar22;
                    }
                  }
                }
LAB_0c8bf946:
                pbVar41 = (byte *)piVar30[1];
                goto LAB_0c8bf94a;
              }
              pbVar22 = (byte *)FUN_0c14b6ec();
              if (pbVar21 < pbVar22) {
LAB_0c8bf9b4:
                pbVar21 = pbVar22;
                if (pbVar41 <= pbVar22) goto LAB_0c8bf946;
LAB_0c8bf9b8:
                pbVar22 = pbVar21;
                if ((byte *)0x3fffffff < pbVar21) goto LAB_0c8bfcd2;
                goto LAB_0c8bf9c0;
              }
LAB_0c8bfc16:
              if (pbVar21 != (byte *)0x0) goto LAB_0c8bf9b8;
              iVar3 = *piVar30;
              *piVar30 = 0;
              if (iVar3 == 0) {
                piVar30[1] = 0;
                iVar3 = 0;
              }
              else {
                FUN_0c688864(iVar3,piVar30[1] << 2);
                iVar3 = *piVar30;
                piVar30[1] = 0;
              }
              pbVar41 = (byte *)0x0;
            }
            else {
LAB_0c8bf94a:
              iVar3 = *piVar30;
              if (((uint)(pbVar41 + -1) & (uint)pbVar41) == 0) {
                pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar41 + -1));
              }
              else if (pbVar41 <= pbVar28) {
                iVar17 = ((int)pbVar28 - (int)pbVar41 * ((uint)pbVar28 / (uint)pbVar41)) * 4;
                unaff_r7[2] = iVar17;
                goto LAB_0c8bf2ec;
              }
            }
            iVar17 = (int)pbVar28 << 2;
            unaff_r7[2] = iVar17;
            goto LAB_0c8bf2ec;
          }
          if (pbVar21 < (byte *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)pbVar21 << 2);
            iVar3 = *piVar30;
            *piVar30 = (int)puVar10;
            if (iVar3 != 0) goto LAB_0c8bf898;
LAB_0c8bf8a2:
            pbVar41 = (byte *)0x0;
            piVar30[1] = (int)pbVar21;
            *puVar10 = 0;
            if (pbVar21 != (byte *)0x1) {
              puVar10 = (undefined4 *)*piVar30;
              goto LAB_0c8bf8b4;
            }
            piVar4 = (int *)piVar30[2];
            if (piVar4 != (int *)0x0) {
              pbVar22 = (byte *)piVar4[1];
              goto LAB_0c8bfb98;
            }
            goto LAB_0c8bf946;
          }
          goto LAB_0c8bfcd2;
        }
        pbVar41 = (byte *)unaff_r4[1];
        if (unaff_r10 == pbVar41) {
LAB_0c8bf0d0:
          bVar1 = *(byte *)(unaff_r4 + 2);
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r6 <= pbVar41) {
                pbVar41 = pbVar41 + -((int)unaff_r6 * ((uint)pbVar41 / (uint)unaff_r6));
              }
              if ((unaff_r9 != pbVar41) || (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0))
              goto LAB_0c8bf0fc;
              pbVar41 = (byte *)unaff_r4[1];
            } while (unaff_r10 != pbVar41);
            goto LAB_0c8bf0d0;
          }
          do {
            if ((unaff_r9 != (byte *)(unaff_r11 & (uint)pbVar41)) ||
               (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0)) goto LAB_0c8bf0fc;
            pbVar41 = (byte *)unaff_r4[1];
          } while (unaff_r10 != pbVar41);
          bVar1 = *(byte *)(unaff_r4 + 2);
        }
        param_4 = unaff_r4 + 2;
        if (-1 < (int)((uint)bVar1 << 0x1f)) goto FUN_0c8bf434;
      } while ((unaff_r4[3] != unaff_r8) || (iVar3 = FUN_0c130b48(unaff_r4[4]), iVar3 != 0));
      break;
    }
    param_3 = (int)in_r12 - (int)param_4;
  }
LAB_0c8bf462:
  piVar30 = (int *)unaff_r7[1];
  pbVar39 = (byte *)unaff_r7[2];
  if (unaff_r7[3] == 0) {
LAB_0c8bf470:
    pbVar41 = pbVar39 + 1;
    uVar35 = (uint)(*pbVar39 >> 1);
    uVar15 = uVar35;
    pbVar22 = pbVar41;
    if (3 < uVar35) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar29 = uVar15;
    uVar35 = uVar15;
    pbVar41 = pbVar22;
    if (uVar15 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar15 = uVar15 ^ (uint)pbVar22[1] << 8;
  }
  else {
LAB_0c8bf32c:
    uVar35 = *(uint *)(pbVar39 + 4);
    pbVar41 = *(byte **)(pbVar39 + 8);
    uVar15 = uVar35;
    pbVar22 = pbVar41;
    if (uVar35 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar22 = pbVar41 + (uVar35 - 4 & 0xfffffffc) + 4;
    pbVar28 = pbVar41;
    uVar15 = uVar35;
    do {
      pbVar39 = pbVar28 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar28 = pbVar39;
    } while (pbVar39 != pbVar22);
    uVar29 = uVar35 & 3;
    if (uVar29 == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar29 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar29 != 1) goto LAB_0c8bf384;
  }
  uVar15 = (*pbVar22 ^ uVar15) * 0x5bd1e995;
LAB_0c8bf384:
  if (unaff_r6 != (byte *)0x0) {
    uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    pbVar39 = unaff_r6 + -1;
    pbVar28 = (byte *)(uVar15 ^ uVar15 >> 0xf);
    unaff_r7[5] = (uint)pbVar39 & (uint)unaff_r6;
    if (((uint)pbVar39 & (uint)unaff_r6) == 0) {
      pbVar37 = (byte *)((uint)pbVar28 & (uint)pbVar39);
    }
    else {
      pbVar37 = pbVar28;
      if (unaff_r6 <= pbVar28) {
        pbVar37 = pbVar28 + -((int)unaff_r6 * ((uint)pbVar28 / (uint)unaff_r6));
      }
    }
    piVar30 = *(int **)(*piVar30 + (int)pbVar37 * 4);
    if (piVar30 != (int *)0x0) {
      for (piVar30 = (int *)*piVar30; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
        pbVar22 = (byte *)piVar30[1];
        if (pbVar28 == pbVar22) {
LAB_0c8bf3d6:
          uVar15 = (uint)*(byte *)(piVar30 + 2);
          pbVar22 = (byte *)(piVar30 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar35 == uVar15 >> 1) {
            if (uVar35 != 0) {
              pbVar16 = pbVar41 + -1;
              pbVar21 = pbVar22;
              while( true ) {
                pbVar21 = pbVar21 + 1;
                pbVar16 = pbVar16 + 1;
                if (*pbVar21 != *pbVar16) break;
                if (pbVar22 + ((uVar15 >> 1) - (int)pbVar21) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (unaff_r6 <= pbVar22) {
                if (pbVar37 != pbVar22 + -((int)unaff_r6 * ((uint)pbVar22 / (uint)unaff_r6))) {
                  return;
                }
                piVar30 = (int *)*piVar30;
                if (piVar30 == (int *)0x0) {
                  return;
                }
                pbVar22 = (byte *)piVar30[1];
                if (pbVar22 == pbVar28) goto LAB_0c8bf3d6;
              }
              if (pbVar22 != pbVar37) {
                return;
              }
              piVar30 = (int *)*piVar30;
              if (piVar30 == (int *)0x0) {
                return;
              }
              pbVar22 = (byte *)piVar30[1];
            } while (pbVar28 != pbVar22);
            goto LAB_0c8bf3d6;
          }
          do {
            if (pbVar37 != (byte *)((uint)pbVar22 & (uint)pbVar39)) {
              return;
            }
            piVar30 = (int *)*piVar30;
            if (piVar30 == (int *)0x0) {
              return;
            }
            pbVar22 = (byte *)piVar30[1];
          } while (pbVar28 != pbVar22);
          uVar15 = (uint)*(byte *)(piVar30 + 2);
          pbVar22 = (byte *)(piVar30 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(pbVar22 + 4) == uVar35) {
            uVar2 = *(undefined4 *)(pbVar22 + 8);
            unaff_r7[3] = (int)pbVar41;
            iVar3 = FUN_0c130b48(uVar2,pbVar41,uVar35);
            pbVar41 = (byte *)unaff_r7[3];
            if (iVar3 == 0) {
FUN_0c8bf4e4:
              iVar3 = *(int *)(unaff_r7[4] + 8);
              if (iVar3 == 0) {
                return;
              }
              unaff_r7[4] = (int)pbVar22;
              unaff_r7[5] = iVar3;
              unaff_r7[3] = (int)(piVar30 + 6);
              goto LAB_0c8bf524;
            }
          }
        }
LAB_0c8bf402:
      }
    }
  }
  return;
FUN_0c8bf434:
  in_lr = (uint)(bVar1 >> 1);
  if (unaff_r8 == bVar1 >> 1) goto code_r0x0c8bf440;
  goto LAB_0c8bf0f6;
code_r0x0c8bf440:
  if (unaff_r8 == 0) goto LAB_0c8bf462;
  param_2 = (char *)(unaff_r5 + -1);
  in_r12 = param_4;
  goto LAB_0c8bf44a;
LAB_0c8bf524:
  pbVar28 = (byte *)unaff_r7[3];
  pbVar41 = *(byte **)(unaff_r7[4] + 0x10);
  iVar3 = unaff_r7[5];
  unaff_r7[2] = iVar3 + 8;
  unaff_r6 = pbVar28;
  if (pbVar41 != (byte *)0x0) {
    if ((*(byte *)(iVar3 + 8) & 1) == 0) {
      uVar15 = (uint)(*(byte *)(iVar3 + 8) >> 1);
      do {
        while( true ) {
          pbVar28 = pbVar41;
          if ((int)((uint)pbVar28[0x10] << 0x1f) < 0) {
            uVar35 = *(uint *)(pbVar28 + 0x14);
            pbVar22 = *(byte **)(pbVar28 + 0x18);
          }
          else {
            uVar35 = (uint)(pbVar28[0x10] >> 1);
            pbVar22 = pbVar28 + 0x11;
          }
          uVar29 = uVar15;
          if (uVar35 <= uVar15) {
            uVar29 = uVar35;
          }
          iVar17 = FUN_0c130b48(iVar3 + 9,pbVar22,uVar29);
          if (iVar17 != 0) break;
          if (uVar15 < uVar35) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar17 = FUN_0c130b48(pbVar22,iVar3 + 9,uVar29);
          if (iVar17 == 0) {
            if (uVar15 <= uVar35) goto LAB_0c8bf512;
            pbVar41 = *(byte **)(pbVar28 + 4);
          }
          else {
            if (-1 < iVar17) goto LAB_0c8bf512;
            pbVar41 = *(byte **)(pbVar28 + 4);
          }
          if (pbVar41 == (byte *)0x0) goto LAB_0c8bf5ec;
          unaff_r6 = pbVar28 + 4;
        }
        if (-1 < iVar17) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar41 = *(byte **)pbVar28;
        unaff_r6 = pbVar28;
      } while (*(byte **)pbVar28 != (byte *)0x0);
    }
    else {
      pbVar39 = *(byte **)(iVar3 + 0xc);
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
LAB_0c8bf544:
      do {
        pbVar28 = pbVar41;
        if ((int)((uint)pbVar28[0x10] << 0x1f) < 0) {
          pbVar41 = *(byte **)(pbVar28 + 0x14);
          pbVar37 = *(byte **)(pbVar28 + 0x18);
        }
        else {
          pbVar41 = (byte *)(uint)(pbVar28[0x10] >> 1);
          pbVar37 = pbVar28 + 0x11;
        }
        pbVar22 = pbVar41;
        if (pbVar39 <= pbVar41) {
          pbVar22 = pbVar39;
        }
        iVar3 = FUN_0c130b48(uVar2,pbVar37,pbVar22);
        if (iVar3 == 0) {
          if (pbVar41 <= pbVar39) goto LAB_0c8bf500;
        }
        else if (-1 < iVar3) {
LAB_0c8bf500:
          iVar3 = FUN_0c130b48(pbVar37,uVar2,pbVar22);
          if (iVar3 == 0) {
            if (pbVar39 <= pbVar41) goto LAB_0c8bf512;
          }
          else if (-1 < iVar3) goto LAB_0c8bf512;
          if (*(byte **)(pbVar28 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar41 = *(byte **)(pbVar28 + 4);
          unaff_r6 = pbVar28 + 4;
          goto LAB_0c8bf544;
        }
        pbVar41 = *(byte **)pbVar28;
        unaff_r6 = pbVar28;
      } while (*(byte **)pbVar28 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*(int *)unaff_r6 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  unaff_r6 = pbVar28 + 4;
LAB_0c8bf5f2:
  piVar30 = (int *)FUN_0c689664(0x1c);
  pbVar41 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar41 << 0x1f) < 0) {
    uVar15 = *(uint *)(pbVar41 + 4);
    pbVar39 = *(byte **)(pbVar41 + 8);
    if (uVar15 < 0xb) {
      *(char *)(piVar30 + 4) = (char)(uVar15 << 1);
      iVar3 = (int)piVar30 + 0x11;
    }
    else {
      if (0xffffffef < uVar15) goto LAB_0c8bfcd2;
      uVar35 = uVar15 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar35;
      iVar3 = FUN_0c689664(uVar35);
      uVar35 = unaff_r7[2];
      piVar30[6] = iVar3;
      piVar30[4] = uVar35 | 1;
      piVar30[5] = uVar15;
    }
    func_0x0c4c7d80(iVar3,pbVar39,uVar15 + 1);
  }
  else {
    iVar3 = *(int *)(pbVar41 + 4);
    iVar17 = *(int *)(pbVar41 + 8);
    piVar30[4] = *(int *)pbVar41;
    piVar30[5] = iVar3;
    piVar30[6] = iVar17;
  }
  *piVar30 = 0;
  piVar30[1] = 0;
  iVar3 = unaff_r7[4];
  piVar30[2] = (int)pbVar28;
  *(int **)unaff_r6 = piVar30;
  iVar17 = **(int **)(iVar3 + 0xc);
  if (iVar17 != 0) {
    *(int *)(iVar3 + 0xc) = iVar17;
    piVar30 = *(int **)unaff_r6;
  }
  iVar3 = unaff_r7[4];
  piVar4 = *(int **)(iVar3 + 0x10);
  bVar43 = piVar4 == piVar30;
  if (bVar43) {
    iVar3 = 1;
  }
  uVar20 = (undefined1)iVar3;
  if (!bVar43) {
    uVar20 = 0;
  }
  *(undefined1 *)(piVar30 + 3) = uVar20;
  if (!bVar43) {
    do {
      piVar18 = (int *)piVar30[2];
      if ((char)piVar18[3] != '\0') break;
      piVar23 = (int *)piVar18[2];
      piVar9 = (int *)*piVar23;
      if (piVar18 == piVar9) {
        piVar9 = (int *)piVar23[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar18 != piVar30) {
            piVar30 = (int *)piVar18[1];
            iVar3 = *piVar30;
            piVar18[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar23 = (int *)piVar18[2];
            }
            piVar30[2] = (int)piVar23;
            piVar4 = (int *)*piVar23;
            if (piVar18 == piVar4) {
              *piVar23 = (int)piVar30;
            }
            if (piVar18 != piVar4) {
              piVar23[1] = (int)piVar30;
            }
            *piVar30 = (int)piVar18;
            piVar18[2] = (int)piVar30;
            piVar23 = (int *)piVar30[2];
            piVar18 = piVar30;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          iVar17 = *piVar23;
          *(undefined1 *)(piVar23 + 3) = 0;
          iVar3 = *(int *)(iVar17 + 4);
          *piVar23 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar23;
          }
          piVar4 = (int *)piVar23[2];
          *(int **)(iVar17 + 8) = piVar4;
          piVar30 = (int *)*piVar4;
          if (piVar30 == piVar23) {
            *piVar4 = iVar17;
          }
          if (piVar30 != piVar23) {
            piVar4[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar23;
          piVar23[2] = iVar17;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar18 == piVar30) {
          iVar3 = piVar30[1];
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
            piVar23 = (int *)piVar18[2];
          }
          piVar30[2] = (int)piVar23;
          piVar4 = (int *)*piVar23;
          if (piVar18 == piVar4) {
            *piVar23 = (int)piVar30;
          }
          if (piVar18 != piVar4) {
            piVar23[1] = (int)piVar30;
          }
          piVar30[1] = (int)piVar18;
          piVar18[2] = (int)piVar30;
          piVar23 = (int *)piVar30[2];
          piVar18 = piVar30;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar30 = (int *)piVar23[1];
        *(undefined1 *)(piVar23 + 3) = 0;
        iVar3 = *piVar30;
        piVar23[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar23;
        }
        puVar10 = (undefined4 *)piVar23[2];
        piVar30[2] = (int)puVar10;
        piVar4 = (int *)*puVar10;
        if (piVar4 == piVar23) {
          *puVar10 = piVar30;
        }
        if (piVar4 != piVar23) {
          puVar10[1] = piVar30;
        }
        *piVar30 = (int)piVar23;
        piVar23[2] = (int)piVar30;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar18 + 3) = 1;
      *(bool *)(piVar23 + 3) = piVar4 == piVar23;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar30 = piVar23;
    } while (piVar4 != piVar23);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c8bf518:
  iVar3 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar3;
  if (iVar3 == 0) {
    return;
  }
  goto LAB_0c8bf524;
LAB_0c8bfcd2:
  uVar2 = 0xc8bfcd7;
  heapcheck();
  iVar3 = iRam2013d368;
  uStack_4 = uVar2;
  pbStack_8 = pbVar39;
  pbStack_c = pbVar22;
  pbStack_1c = unaff_r6;
  piStack_20 = piVar30;
  pbStack_24 = pbVar28;
  pppbVar40 = &ppbStack_188;
  pppbVar33 = &ppbStack_188;
  if (iRam2013d368 != 0) {
    iVar17 = 0;
    do {
      *(undefined4 *)(iRam2013d364 + iVar17 * 4) = 0;
      piVar30 = piRam2013d36c;
      iVar17 = iVar17 + 1;
    } while (iVar3 != iVar17);
    piRam2013d36c = (int *)0x0;
    uRam2013d370 = 0;
    if (piVar30 != (int *)0x0) {
      bVar1 = *(byte *)(piVar30 + 5);
      piVar4 = (int *)*piVar30;
      while( true ) {
        piVar18 = piVar4;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
          FUN_0c688864(piVar30,0x24);
        }
        else {
          FUN_0c688864(piVar30,0x24);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 5);
        piVar4 = (int *)*piVar18;
        piVar30 = piVar18;
      }
    }
  }
  ppbVar38 = ppbRam2013d354;
  ppbVar24 = (byte **)0x0;
  pbStack_b4 = (byte *)0xdc;
  puStack_b0 = &UNK_0c97b8a1;
  uStack_d0 = (byte *)0xd7;
  uStack_7c = 0xd2;
  puStack_78 = &UNK_0c97b921;
  puStack_74 = &UNK_0c97b71d;
  uStack_70 = 0;
  uStack_b8 = 2;
  puStack_5c = &UNK_0c97b8e9;
  uStack_9c = 2;
  puStack_58 = &UNK_0c97b771;
  uStack_54 = 0;
  uStack_80 = 2;
  uStack_64 = 2;
  uStack_48 = 2;
  puStack_40 = &UNK_0c97b859;
  uStack_2c = 2;
  puStack_3c = &UNK_0c97b415;
  uStack_38 = 0;
  ppbStack_cc = (byte **)&UNK_0c98388d;
  uStack_44 = 0xd1;
  puStack_c8 = &UNK_0c97d3a5;
  ppbVar19 = (byte **)&UNK_0c97b6c9;
  uStack_c4 = 0;
  puStack_94 = &UNK_0c97b6b5;
  puStack_90 = &UNK_0c97b6c9;
  uStack_98 = 0xf6;
  puStack_ac = &UNK_0c97b651;
  uStack_a8 = 0;
  uStack_8c = 0;
  uStack_60 = 199;
  if (ppbRam2013d354 != (byte **)0x0) {
    do {
      ppbVar19 = ppbRam2013d350;
      ppbRam2013d350[(int)ppbVar24] = (byte *)0x0;
      ppbVar26 = ppbRam2013d358;
      ppbVar24 = (byte **)((int)ppbVar24 + 1);
    } while (ppbVar38 != ppbVar24);
    ppbRam2013d358 = (byte **)0x0;
    uRam2013d35c = 0;
    if (ppbVar26 != (byte **)0x0) {
      ppbVar38 = &pbStack_b4;
      do {
        ppbVar31 = ppbVar26 + 2;
        ppbVar26[2] = ppbVar38[-7];
        ppbVar26[3] = ppbVar38[-6];
        ppbVar26[4] = ppbVar38[-5];
        ppbStack_174 = ppbVar38;
        FUN_0c15daf8(ppbVar26 + 5,ppbVar38 + -4);
        ppbVar5 = (byte **)*ppbVar31;
        *(byte *)(ppbVar26 + 8) = *(byte *)(ppbVar38 + -1);
        ppbVar24 = (byte **)*ppbVar26;
        ppbVar26[1] = (byte *)ppbVar5;
        if (ppbRam2013d354 == (byte **)0x0) {
          fVar45 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
          ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
          if (ppbVar31 < (byte **)0x2) {
            ppbVar19 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar31 = (byte **)0x2;
              ppbVar5 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar19;
              goto LAB_0c8c1dee;
            }
            ppbVar31 = (byte **)0x2;
            ppbRam2013d350 = ppbVar19;
            *ppbVar19 = (byte *)0x0;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
            iVar3 = 4;
            do {
              pbVar41 = (byte *)((int)ppbRam2013d350 + iVar3);
              pbVar41[0] = 0;
              ppbVar19 = ppbRam2013d358;
              pbVar41[1] = 0;
              pbVar41[2] = 0;
              pbVar41[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)ppbVar31 * 4 - iVar3 != 0);
            if (ppbRam2013d358 != (byte **)0x0) {
              pbVar41 = (byte *)((int)ppbVar31 + -1);
              ppbVar5 = (byte **)ppbRam2013d358[1];
              if (((uint)pbVar41 & (uint)ppbVar31) != 0) {
                if (ppbVar31 <= ppbVar5) {
                  ppbVar5 = (byte **)((int)ppbVar5 -
                                     (int)ppbVar31 * ((uint)ppbVar5 / (uint)ppbVar31));
                }
                ppbRam2013d350[(int)ppbVar5] = (byte *)0x2013d358;
                ppbVar42 = (byte **)*ppbVar19;
joined_r0x0c8c1e48:
                if (ppbVar42 != (byte **)0x0) {
                  do {
                    ppbVar25 = (byte **)ppbVar42[1];
                    if (ppbVar31 <= ppbVar25) {
                      ppbVar25 = (byte **)((int)ppbVar25 -
                                          (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
                    }
                    if (ppbVar25 != ppbVar5) {
                      if (ppbRam2013d350[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8c1e66;
                      ppbRam2013d350[(int)ppbVar25] = (byte *)ppbVar19;
                    }
                    ppbVar6 = (byte **)*ppbVar42;
                    ppbVar5 = ppbVar25;
                    ppbVar19 = ppbVar42;
                    ppbVar42 = ppbVar6;
                    if (ppbVar6 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c1ea6;
              }
              goto LAB_0c8c2460;
            }
          }
          else {
            if (ppbVar31 == (byte **)0x0) {
              ppbVar31 = (byte **)0x1;
            }
            ppbVar5 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar5 & (uint)ppbVar31) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
            cVar44 = (byte **)0x3fffffff < ppbVar31;
            ppbVar42 = ppbRam2013d354;
            if ((bool)cVar44) goto LAB_0c8c2b72;
            ppbVar19 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
            bVar43 = ppbRam2013d350 != (byte **)0x0;
            ppbVar5 = ppbRam2013d350;
            ppbRam2013d350 = ppbVar19;
            if (bVar43) {
LAB_0c8c1dee:
              FUN_0c688864(ppbVar5,(int)ppbRam2013d354 << 2);
            }
            ppbRam2013d354 = ppbVar31;
            *ppbRam2013d350 = (byte *)0x0;
            if (ppbVar31 != (byte **)0x1) goto LAB_0c8c1e0a;
            if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
            pbVar41 = (byte *)0x0;
            ppbVar5 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
            ppbVar19 = ppbRam2013d358;
            ppbRam2013d350[(uint)ppbVar5 & (uint)pbVar41] = (byte *)0x2013d358;
            uVar15 = (uint)ppbVar5 & (uint)pbVar41;
            ppbVar5 = (byte **)*ppbVar19;
            while (ppbVar31 = ppbVar5, ppbVar31 != (byte **)0x0) {
              uVar35 = (uint)ppbVar31[1] & (uint)pbVar41;
              if (uVar35 != uVar15) {
                if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                  ppbRam2013d350[uVar35] = (byte *)ppbVar19;
                }
                else {
                  *ppbVar19 = *ppbVar31;
                  *ppbVar31 = *(byte **)ppbRam2013d350[uVar35];
                  *(byte ***)ppbRam2013d350[uVar35] = ppbVar31;
                  uVar35 = uVar15;
                  ppbVar31 = ppbVar19;
                }
              }
              uVar15 = uVar35;
              ppbVar19 = ppbVar31;
              ppbVar5 = (byte **)*ppbVar31;
            }
          }
LAB_0c8c1ea6:
          pbVar41 = (byte *)((int)ppbRam2013d354 + -1);
          ppbVar5 = (byte **)ppbVar26[1];
          ppbVar19 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar41);
LAB_0c8c1eb6:
          ppbVar6 = ppbRam2013d354;
          ppbVar42 = ppbRam2013d350;
          if (ppbVar19 == (byte **)0x0) goto LAB_0c8c1fd2;
          if (ppbRam2013d354 <= ppbVar5) {
            ppbVar5 = (byte **)((int)ppbVar5 -
                               (int)ppbRam2013d354 * ((uint)ppbVar5 / (uint)ppbRam2013d354));
          }
          pbVar22 = ppbRam2013d350[(int)ppbVar5];
          if (pbVar22 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
          ppbVar25 = *(byte ***)pbVar22;
          *ppbVar26 = (byte *)ppbVar25;
          *(byte ***)pbVar22 = ppbVar26;
        }
        else {
          pbVar41 = (byte *)((int)ppbRam2013d354 + -1);
          ppbVar19 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar41);
          if (ppbVar19 == (byte **)0x0) {
            ppbStack_178 = (byte **)((uint)ppbVar5 & (uint)pbVar41);
LAB_0c8bfe52:
            pbVar22 = ppbRam2013d350[(int)ppbStack_178];
            if (pbVar22 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
            piVar30 = *(int **)pbVar22;
            if (piVar30 == (int *)0x0) goto LAB_0c8c21f0;
            if (ppbVar19 == (byte **)0x0) {
              do {
                while (ppbVar42 = ppbStack_178, ppbVar5 != (byte **)piVar30[1]) {
                  if ((ppbStack_178 != (byte **)((uint)pbVar41 & (uint)piVar30[1])) ||
                     (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c1f02;
                }
                ppbVar25 = (byte **)piVar30[2];
                if (ppbVar25 == (byte **)*ppbVar31) goto LAB_0c8bfeda;
                piVar30 = (int *)*piVar30;
              } while (piVar30 != (int *)0x0);
            }
            else {
              do {
                ppbVar25 = (byte **)piVar30[1];
                ppbVar42 = ppbVar19;
                if (ppbVar5 == ppbVar25) {
                  ppbVar25 = (byte **)*ppbVar31;
                  if (ppbVar25 == (byte **)piVar30[2]) goto LAB_0c8bfeda;
                }
                else {
                  if (ppbRam2013d354 <= ppbVar25) {
                    ppbVar25 = (byte **)((int)ppbVar25 -
                                        (int)ppbRam2013d354 *
                                        ((uint)ppbVar25 / (uint)ppbRam2013d354));
                  }
                  if (ppbStack_178 != ppbVar25) break;
                }
                piVar30 = (int *)*piVar30;
              } while (piVar30 != (int *)0x0);
            }
LAB_0c8c1f02:
            ppbStack_178 = ppbVar42;
            fVar46 = (float)(uRam2013d35c + 1);
            fVar45 = (float)ppbRam2013d354 * fRam2013d360;
            if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
            goto LAB_0c8c1f2c;
            ppbVar19 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar41);
            goto LAB_0c8c1eb6;
          }
          ppbStack_178 = ppbVar5;
          if (ppbVar5 < ppbRam2013d354) goto LAB_0c8bfe52;
          ppbStack_178 = (byte **)((int)ppbVar5 -
                                  (int)ppbRam2013d354 * ((uint)ppbVar5 / (uint)ppbRam2013d354));
          pbVar22 = ppbRam2013d350[(int)ppbStack_178];
          if (pbVar22 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
          fVar46 = (float)(uRam2013d35c + 1);
          fVar45 = (float)ppbRam2013d354 * fRam2013d360;
          if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45)))
          goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
          ppbVar42 = (byte **)((int)ppbRam2013d354 * 2);
          if (ppbRam2013d354 < (byte **)0x3) {
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d360,0x20,1,0);
            ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar31 < (byte **)((int)ppbVar42 + 1)) {
              ppbVar31 = (byte **)((int)ppbVar42 + 1);
            }
            ppbVar5 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar5 & (uint)ppbVar31) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
            ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
LAB_0c8c1f60:
            if (ppbRam2013d354 < ppbVar31) goto LAB_0c8c1dd4;
            if (ppbVar31 < ppbRam2013d354) goto LAB_0c8c1f68;
            goto LAB_0c8c1ea6;
          }
          fVar45 = (float)FPRoundInt(fVar46 / fRam2013d360,0x20,1,0);
          ppbVar5 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
          if (ppbVar19 != (byte **)0x0) {
            ppbVar42 = (byte **)((int)ppbVar42 + 1);
          }
          ppbVar31 = ppbVar42;
          if (ppbVar42 < ppbVar5) {
            ppbVar31 = ppbVar5;
          }
          if (ppbVar31 != (byte **)0x1) {
            ppbVar5 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar5 & (uint)ppbVar31) != 0) goto LAB_0c8c228e;
            goto LAB_0c8c1f60;
          }
          ppbVar31 = (byte **)0x2;
LAB_0c8c1f68:
          ppbVar42 = ppbRam2013d354;
          fVar45 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
          ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
          if (((byte **)0x2 < ppbRam2013d354) &&
             (ppbVar5 = (byte **)((int)ppbRam2013d354 + -1),
             ((uint)ppbVar5 & (uint)ppbRam2013d354) == 0)) {
            if ((byte **)0x1 < ppbVar25) {
              ppbVar5 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
              ppbVar25 = (byte **)(1 << ((uint)ppbVar5 & 0xff));
              if (ppbVar31 < ppbVar25) goto LAB_0c8c2300;
              goto LAB_0c8c2306;
            }
            ppbVar5 = ppbVar25;
            if (ppbVar25 <= ppbVar31) goto LAB_0c8c1f9e;
            ppbVar31 = (byte **)0x1;
LAB_0c8c230e:
            ppbVar5 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
            ppbVar19 = ppbRam2013d350;
            bVar43 = ppbRam2013d350 != (byte **)0x0;
            ppbRam2013d350 = ppbVar5;
            if (bVar43) {
              FUN_0c688864(ppbVar19,(int)ppbRam2013d354 << 2);
            }
            pbVar41 = (byte *)0x0;
            ppbRam2013d354 = ppbVar31;
            *ppbRam2013d350 = (byte *)0x0;
            if (ppbVar31 == (byte **)0x1) {
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar19 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                ppbVar5 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar19 & (uint)pbVar41] = (byte *)0x2013d358;
                uVar15 = (uint)ppbVar19 & (uint)pbVar41;
                ppbVar19 = (byte **)*ppbVar5;
                while (ppbVar31 = ppbVar19, ppbVar31 != (byte **)0x0) {
                  uVar35 = (uint)ppbVar31[1] & (uint)pbVar41;
                  if (uVar35 != uVar15) {
                    if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                      ppbRam2013d350[uVar35] = (byte *)ppbVar5;
                    }
                    else {
                      *ppbVar5 = *ppbVar31;
                      *ppbVar31 = *(byte **)ppbRam2013d350[uVar35];
                      *(byte ***)ppbRam2013d350[uVar35] = ppbVar31;
                      uVar35 = uVar15;
                      ppbVar31 = ppbVar5;
                    }
                  }
                  uVar15 = uVar35;
                  ppbVar5 = ppbVar31;
                  ppbVar19 = (byte **)*ppbVar31;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar41 = (byte *)((int)ppbRam2013d350 + iVar3);
                pbVar41[0] = 0;
                ppbVar5 = ppbRam2013d358;
                pbVar41[1] = 0;
                pbVar41[2] = 0;
                pbVar41[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)ppbVar31 * 4 != iVar3);
              if (ppbRam2013d358 != (byte **)0x0) {
                pbVar41 = (byte *)((int)ppbVar31 + -1);
                ppbVar19 = (byte **)ppbRam2013d358[1];
                if (((uint)pbVar41 & (uint)ppbVar31) == 0) goto LAB_0c8c2a78;
                if (ppbVar31 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
                }
                ppbRam2013d350[(int)ppbVar19] = (byte *)0x2013d358;
LAB_0c8c237c:
                ppbVar25 = ppbVar5;
                ppbVar42 = ppbVar19;
                ppbVar5 = (byte **)*ppbVar25;
                if (ppbVar5 != (byte **)0x0) {
                  while( true ) {
                    ppbVar19 = (byte **)ppbVar5[1];
                    if (ppbVar31 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
                    }
                    if (ppbVar19 == ppbVar42) goto LAB_0c8c237c;
                    if (ppbRam2013d350[(int)ppbVar19] == (byte *)0x0) break;
                    *ppbVar25 = *ppbVar5;
                    *ppbVar5 = *(byte **)ppbRam2013d350[(int)ppbVar19];
                    *(byte ***)ppbRam2013d350[(int)ppbVar19] = ppbVar5;
                    ppbVar5 = (byte **)*ppbVar25;
                    if (ppbVar5 == (byte **)0x0) goto LAB_0c8c1ea6;
                  }
                  ppbRam2013d350[(int)ppbVar19] = (byte *)ppbVar25;
                  goto LAB_0c8c237c;
                }
              }
            }
            goto LAB_0c8c1ea6;
          }
          ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
          if (ppbVar31 < ppbVar25) {
LAB_0c8c2300:
            ppbVar31 = ppbVar25;
            if (ppbVar42 <= ppbVar25) goto LAB_0c8c1ea6;
LAB_0c8c2306:
            cVar44 = (byte **)0x3fffffff < ppbVar31;
            if (!(bool)cVar44) goto LAB_0c8c230e;
            goto LAB_0c8c2b72;
          }
LAB_0c8c1f9e:
          ppbVar25 = ppbRam2013d350;
          if (ppbVar31 != (byte **)0x0) goto LAB_0c8c2306;
          if (ppbRam2013d350 == (byte **)0x0) {
            ppbVar42 = (byte **)0x0;
            ppbRam2013d350 = ppbVar31;
          }
          else {
            ppbRam2013d350 = ppbVar31;
            FUN_0c688864(ppbVar25,(int)ppbRam2013d354 << 2);
            ppbVar42 = ppbRam2013d350;
          }
          pbVar41 = (byte *)0xffffffff;
          ppbVar5 = (byte **)ppbVar26[1];
          ppbVar6 = (byte **)0x0;
          ppbRam2013d354 = ppbVar31;
LAB_0c8c1fd2:
          ppbVar5 = (byte **)((uint)ppbVar5 & (uint)pbVar41);
          pbVar22 = ppbVar42[(int)ppbVar5];
          ppbVar19 = (byte **)0x0;
          if (pbVar22 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
          *ppbVar26 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar26;
          ppbRam2013d350[(int)ppbVar5] = (byte *)0x2013d358;
          ppbVar5 = ppbRam2013d350;
          ppbVar25 = ppbVar19;
          if (*ppbVar26 != (byte *)0x0) {
            ppbVar31 = *(byte ***)(*ppbVar26 + 4);
            if (ppbVar19 == (byte **)0x0) {
              ppbVar31 = (byte **)((uint)ppbVar31 & (uint)pbVar41);
            }
            else if (ppbVar6 <= ppbVar31) {
              ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar6 * ((uint)ppbVar31 / (uint)ppbVar6));
            }
            ppbRam2013d350[(int)ppbVar31] = (byte *)ppbVar26;
            ppbVar25 = ppbVar5;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
        ppbVar42 = ppbStack_178;
LAB_0c8bfeda:
        ppbStack_178 = ppbVar42;
        if (ppbVar24 == (byte **)0x0) goto LAB_0c8bff26;
        ppbVar38 = ppbVar38 + 7;
        ppbVar19 = ppbVar25;
        ppbVar26 = ppbVar24;
      } while (ppbVar38 != &pbStack_c);
      bVar1 = *(byte *)(ppbVar24 + 5);
      ppbVar19 = (byte **)*ppbVar24;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppbVar24[7],(uint)ppbVar24[5] & 0xfffffffe);
          FUN_0c688864(ppbVar24,0x24);
        }
        else {
          FUN_0c688864(ppbVar24,0x24);
        }
        if (ppbVar19 == (byte **)0x0) break;
        bVar1 = *(byte *)(ppbVar19 + 5);
        ppbVar24 = ppbVar19;
        ppbVar19 = (byte **)*ppbVar19;
      }
LAB_0c8bff26:
      ppbVar19 = &pbStack_28;
      if (ppbStack_174 != ppbVar19) goto LAB_0c8c0264;
LAB_0c8bff32:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      }
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_a8 << 0x1f) < 0) {
        FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
      }
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
      }
      ppbVar38 = ppbRam2013d340;
      ppbVar26 = (byte **)0x0;
      uStack_16b = uRam2cb40908;
      uStack_16a = 0;
      uStack_15f = uRam2cb98324;
      pbStack_170 = (byte *)CONCAT31((int3)uRam2cb40904,10);
      uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
      puStack_114 = &UNK_0c97ba11;
      ppbStack_174 = &pbStack_120;
      puStack_100 = &UNK_0c97b7c5;
      uStack_110 = 0;
      pbStack_120 = pbStack_170;
      uStack_11c = CONCAT13(uStack_169,(uint3)CONCAT11(uRam2cb40908,uStack_16c));
      uStack_118 = uStack_168;
      uStack_15e = 0;
      uStack_164 = CONCAT31((int3)uRam2cb98320,10);
      uStack_160 = (undefined1)((uint)uRam2cb98320 >> 0x18);
      uStack_fc = 0;
      uStack_10c = uStack_164;
      uStack_108 = CONCAT13(uStack_15d,(uint3)CONCAT11(uRam2cb98324,uStack_160));
      uStack_104 = uStack_15c;
      uStack_153 = 0;
      uStack_158 = CONCAT31((int3)uRam2cbfaec0,8);
      bStack_154 = (byte)((uint)uRam2cbfaec0 >> 0x18);
      uStack_f8 = uStack_158;
      uStack_f4 = CONCAT22(uStack_152,(ushort)bStack_154);
      uStack_f0 = uStack_150;
      puStack_ec = &UNK_0c97d5a1;
      puStack_d8 = &UNK_0c97b825;
      uStack_145 = 0;
      uStack_14c = CONCAT31((int3)uRam2cbaa910,0xc);
      uStack_148 = (undefined1)((uint)uRam2cbaa910 >> 0x18);
      uStack_147 = uRam2cbaa914;
      uStack_d4 = 0;
      uStack_e8 = 0;
      uStack_e4 = uStack_14c;
      uStack_e0 = (uint)CONCAT21(uRam2cbaa914,uStack_148);
      uStack_dc = uStack_144;
      ppbVar24 = ppbStack_174;
      if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
        ppbStack_178 = ppbVar24;
        ppbVar5 = (byte **)((int)ppbStack_178 + 1);
        do {
          ppbVar38 = ppbRam2013d340;
          if ((int)((uint)*(byte *)((int)ppbVar5 + -1) << 0x1f) < 0) {
            uVar15 = *(uint *)((int)ppbVar5 + 3);
            ppbVar19 = *(byte ***)((int)ppbVar5 + 7);
          }
          else {
            uVar15 = (uint)(*(byte *)ppbStack_178 >> 1);
            ppbVar19 = ppbVar5;
          }
          uVar35 = uVar15;
          uVar29 = uVar15;
          ppbVar24 = ppbVar19;
          if (3 < uVar15) {
            ppbVar24 = (byte **)((uVar15 - 4 & 0xfffffffc) + 4 + (int)ppbVar19);
            ppbVar26 = ppbVar19;
            do {
              ppbVar31 = ppbVar26 + 1;
              uVar29 = uVar29 * 0x5bd1e995 ^
                       ((int)*ppbVar26 * 0x5bd1e995 ^ (uint)((int)*ppbVar26 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar26 = ppbVar31;
            } while (ppbVar31 != ppbVar24);
            uVar35 = uVar15 & 3;
          }
          if (uVar35 == 2) {
LAB_0c8c0bba:
            uVar29 = uVar29 ^ (uint)*(byte *)((int)ppbVar24 + 1) << 8;
LAB_0c8c0438:
            uVar29 = (*(byte *)ppbVar24 ^ uVar29) * 0x5bd1e995;
          }
          else {
            if (uVar35 == 3) {
              uVar29 = uVar29 ^ (uint)*(byte *)((int)ppbVar24 + 2) << 0x10;
              goto LAB_0c8c0bba;
            }
            if (uVar35 == 1) goto LAB_0c8c0438;
          }
          uVar35 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
          ppbVar42 = (byte **)(uVar35 ^ uVar35 >> 0xf);
          if (ppbRam2013d340 == (byte **)0x0) {
            ppbStack_174 = ppbRam2013d340;
          }
          else {
            ppbVar24 = (byte **)((int)ppbRam2013d340 + -1);
            ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar24);
            if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar24) == (byte **)0x0) {
              ppbVar26 = (byte **)((uint)ppbVar42 & (uint)ppbVar24);
            }
            else {
              ppbVar26 = ppbVar42;
              if (ppbRam2013d340 <= ppbVar42) {
                ppbVar26 = (byte **)((int)ppbVar42 -
                                    (int)ppbRam2013d340 * ((uint)ppbVar42 / (uint)ppbRam2013d340));
              }
            }
            ppbStack_174 = (byte **)((int)ppbVar26 << 2);
            if ((ppbRam2013d33c[(int)ppbVar26] != (byte *)0x0) &&
               (piVar30 = *(int **)ppbRam2013d33c[(int)ppbVar26], piVar30 != (int *)0x0)) {
              ppbStack_188 = ppbVar24;
              ppbStack_184 = ppbVar5;
              ppbStack_180 = ppbVar19;
              do {
                ppbVar19 = (byte **)piVar30[1];
                if (ppbVar42 != ppbVar19) {
                  ppbVar5 = ppbStack_184;
                  if (ppbStack_17c == (byte **)0x0) {
                    do {
                      if ((ppbVar26 != (byte **)((uint)ppbVar19 & (uint)ppbStack_188)) ||
                         (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c04d8;
                      ppbVar19 = (byte **)piVar30[1];
                    } while (ppbVar42 != ppbVar19);
                  }
                  else {
                    do {
                      if (ppbVar38 <= ppbVar19) {
                        ppbVar19 = (byte **)((int)ppbVar19 -
                                            (int)ppbVar38 * ((uint)ppbVar19 / (uint)ppbVar38));
                      }
                      if ((ppbVar26 != ppbVar19) ||
                         (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c04d8;
                      ppbVar19 = (byte **)piVar30[1];
                    } while (ppbVar42 != ppbVar19);
                  }
                }
                bVar1 = *(byte *)(piVar30 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar30[3] == uVar15) &&
                     (iVar3 = FUN_0c130b48(piVar30[4],ppbStack_180,uVar15), ppbVar5 = ppbStack_184,
                     iVar3 == 0)) goto LAB_0c8c0566;
                }
                else if (uVar15 == bVar1 >> 1) {
                  ppbVar5 = ppbStack_184;
                  if (uVar15 == 0) goto LAB_0c8c0566;
                  pbVar22 = (byte *)((int)ppbStack_180 + -1);
                  pbVar41 = (byte *)(piVar30 + 2);
                  while( true ) {
                    pbVar41 = pbVar41 + 1;
                    pbVar22 = pbVar22 + 1;
                    if (*pbVar41 != *pbVar22) break;
                    if ((byte *)((int)(piVar30 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar41)) ==
                        (byte *)0x0) goto LAB_0c8c0566;
                  }
                }
                piVar30 = (int *)*piVar30;
                ppbVar5 = ppbStack_184;
              } while (piVar30 != (int *)0x0);
            }
          }
LAB_0c8c04d8:
          ppbStack_17c = ppbVar5;
          ppbVar26 = (byte **)FUN_0c689664(0x1c);
          ppbVar24 = ppbVar26 + 2;
          if (ppbVar24 != (byte **)0x0) {
            ppbVar19 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
            if ((int)ppbVar19 < 0) {
              pbVar41 = *(byte **)((int)ppbStack_17c + 3);
              ppbVar31 = *(byte ***)((int)ppbStack_17c + 7);
              if (pbVar41 < (byte *)0xb) {
                *(byte *)(ppbVar26 + 2) = (byte)((int)pbVar41 << 1);
                pbVar22 = (byte *)((int)ppbVar26 + 9);
              }
              else {
                cVar44 = (byte *)0xffffffee < pbVar41;
                ppbStack_184 = ppbStack_17c;
                ppbVar5 = ppbStack_17c;
                ppbStack_180 = ppbVar31;
                if ((byte *)0xffffffef < pbVar41) goto LAB_0c8c2b72;
                ppbStack_17c = (byte **)((uint)(pbVar41 + 0x10) & 0xfffffff0);
                pbVar22 = (byte *)FUN_0c689664(ppbStack_17c);
                ppbVar26[4] = pbVar22;
                ppbVar26[2] = (byte *)((uint)ppbStack_17c | 1);
                ppbVar26[3] = pbVar41;
                ppbVar31 = ppbStack_180;
                ppbStack_17c = ppbStack_184;
              }
              func_0x0c4c7d80(pbVar22,ppbVar31,pbVar41 + 1);
            }
            else {
              pbVar41 = *(byte **)((int)ppbStack_17c + 3);
              pbVar22 = *(byte **)((int)ppbStack_17c + 7);
              *ppbVar24 = *(byte **)((int)ppbStack_17c + -1);
              ppbVar26[3] = pbVar41;
              ppbVar26[4] = pbVar22;
            }
            pbVar41 = *(byte **)((int)ppbStack_17c + 0xf);
            ppbVar26[5] = *(byte **)((int)ppbStack_17c + 0xb);
            ppbVar26[6] = pbVar41;
          }
          fVar45 = fRam2013d34c;
          fVar47 = (float)(uRam2013d348 + 1);
          fVar46 = (float)ppbVar38 * fRam2013d34c;
          ppbVar26[1] = (byte *)ppbVar42;
          *ppbVar26 = (byte *)0x0;
          ppbVar5 = ppbStack_17c;
          if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
            ppbVar19 = ppbRam2013d33c;
            if (ppbVar38 == (byte **)0x0) {
              ppbVar19 = (byte **)0x1;
              goto LAB_0c8c0d5e;
            }
LAB_0c8c0548:
            puVar12 = *(uint **)((int)ppbVar19 + (int)ppbStack_174);
            if (puVar12 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
            *ppbVar26 = (byte *)*puVar12;
            *puVar12 = (uint)ppbVar26;
          }
          else {
            ppbVar19 = (byte **)((int)ppbVar38 * 2);
            if (ppbVar38 < (byte **)0x3) {
              ppbVar19 = (byte **)((int)ppbVar19 + 1);
            }
            else if (((uint)((int)ppbVar38 + -1) & (uint)ppbVar38) != 0) {
              ppbVar19 = (byte **)((int)ppbVar19 + 1);
            }
LAB_0c8c0d5e:
            fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
            ppbVar24 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar24 < ppbVar19) {
              ppbVar24 = ppbVar19;
            }
            if (ppbVar24 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d340) {
                ppbVar24 = (byte **)0x2;
                ppbVar19 = (byte **)0x1;
                goto LAB_0c8c10c8;
              }
              ppbStack_174 = ppbStack_17c;
              ppbVar19 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d33c != (byte **)0x0) {
                ppbVar24 = (byte **)0x2;
                ppbVar38 = ppbRam2013d33c;
                ppbRam2013d33c = ppbVar19;
                goto LAB_0c8c0dac;
              }
              ppbVar24 = (byte **)0x2;
              ppbRam2013d33c = ppbVar19;
              *ppbVar19 = (byte *)0x0;
              ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
              iVar3 = 4;
              do {
                pbVar41 = (byte *)((int)ppbRam2013d33c + iVar3);
                pbVar41[0] = 0;
                ppbVar19 = ppbRam2013d344;
                pbVar41[1] = 0;
                pbVar41[2] = 0;
                pbVar41[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)ppbVar24 * 4);
              ppbVar5 = ppbStack_174;
              if (ppbRam2013d344 != (byte **)0x0) {
                pbVar41 = (byte *)((int)ppbVar24 + -1);
                ppbVar38 = (byte **)ppbRam2013d344[1];
                if (((uint)pbVar41 & (uint)ppbVar24) != 0) {
                  if (ppbVar24 <= ppbVar38) {
                    ppbVar38 = (byte **)((int)ppbVar38 -
                                        (int)ppbVar24 * ((uint)ppbVar38 / (uint)ppbVar24));
                  }
                  ppbRam2013d33c[(int)ppbVar38] = (byte *)0x2013d344;
                  ppbVar31 = (byte **)*ppbVar19;
joined_r0x0c8c0e0c:
                  if (ppbVar31 != (byte **)0x0) {
                    do {
                      ppbVar25 = (byte **)ppbVar31[1];
                      if (ppbVar24 <= ppbVar25) {
                        ppbVar25 = (byte **)((int)ppbVar25 -
                                            (int)ppbVar24 * ((uint)ppbVar25 / (uint)ppbVar24));
                      }
                      if (ppbVar25 != ppbVar38) {
                        if (ppbRam2013d33c[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8c0e1e;
                        ppbRam2013d33c[(int)ppbVar25] = (byte *)ppbVar19;
                      }
                      ppbVar6 = (byte **)*ppbVar31;
                      ppbVar19 = ppbVar31;
                      ppbVar31 = ppbVar6;
                      ppbVar38 = ppbVar25;
                      if (ppbVar6 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0e5e;
                }
LAB_0c8c1742:
                ppbVar19 = ppbRam2013d344;
                ppbRam2013d33c[(uint)ppbVar38 & (uint)pbVar41] = (byte *)0x2013d344;
                uVar15 = (uint)ppbVar38 & (uint)pbVar41;
                ppbVar38 = (byte **)*ppbVar19;
                while (ppbVar24 = ppbVar38, ppbVar5 = ppbStack_174, ppbVar24 != (byte **)0x0) {
                  uVar35 = (uint)ppbVar24[1] & (uint)pbVar41;
                  if (uVar35 != uVar15) {
                    if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                      ppbRam2013d33c[uVar35] = (byte *)ppbVar19;
                    }
                    else {
                      *ppbVar19 = *ppbVar24;
                      *ppbVar24 = *(byte **)ppbRam2013d33c[uVar35];
                      *(byte ***)ppbRam2013d33c[uVar35] = ppbVar24;
                      ppbVar24 = ppbVar19;
                      uVar35 = uVar15;
                    }
                  }
                  uVar15 = uVar35;
                  ppbVar19 = ppbVar24;
                  ppbVar38 = (byte **)*ppbVar24;
                }
              }
            }
            else {
              ppbVar19 = (byte **)((int)ppbVar24 + -1);
              if (((uint)ppbVar19 & (uint)ppbVar24) != 0) {
                ppbStack_174 = ppbStack_17c;
                ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
                ppbVar5 = ppbStack_174;
              }
              if (ppbRam2013d340 < ppbVar24) {
                cVar44 = (byte **)0x3fffffff < ppbVar24;
                ppbStack_174 = ppbVar5;
                if ((bool)cVar44) goto LAB_0c8c2b72;
                ppbVar19 = (byte **)FUN_0c689664((int)ppbVar24 << 2);
                bVar43 = ppbRam2013d33c != (byte **)0x0;
                ppbVar38 = ppbRam2013d33c;
                ppbRam2013d33c = ppbVar19;
                if (bVar43) {
LAB_0c8c0dac:
                  FUN_0c688864(ppbVar38,(int)ppbRam2013d340 << 2);
                }
                pbVar41 = (byte *)0x0;
                ppbRam2013d340 = ppbVar24;
                *ppbRam2013d33c = (byte *)0x0;
                if (ppbVar24 != (byte **)0x1) goto LAB_0c8c0dcc;
                ppbVar5 = ppbStack_174;
                if (ppbRam2013d344 != (byte **)0x0) {
                  ppbVar38 = (byte **)ppbRam2013d344[1];
                  goto LAB_0c8c1742;
                }
              }
              else {
LAB_0c8c10c8:
                ppbVar38 = ppbRam2013d340;
                if (ppbVar24 < ppbRam2013d340) {
                  fVar45 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                  ppbVar31 = ppbVar24;
                  if ((ppbRam2013d340 < (byte **)0x3) ||
                     (ppbVar19 = (byte **)((int)ppbRam2013d340 + -1),
                     ((uint)ppbVar19 & (uint)ppbRam2013d340) != 0)) {
                    ppbStack_174 = ppbVar5;
                    ppbVar25 = (byte **)FUN_0c14b6ec();
                    ppbVar5 = ppbStack_174;
                    if (ppbVar24 < ppbVar25) {
LAB_0c8c11fa:
                      ppbVar31 = ppbVar25;
                      if (ppbVar38 <= ppbVar25) goto LAB_0c8c0e5e;
                    }
                    else {
LAB_0c8c19ba:
                      ppbVar38 = ppbRam2013d33c;
                      if (ppbVar24 == (byte **)0x0) {
                        if (ppbRam2013d33c == (byte **)0x0) {
                          ppbVar19 = (byte **)0x0;
                          ppbRam2013d33c = ppbVar24;
                        }
                        else {
                          ppbRam2013d33c = ppbVar24;
                          ppbStack_174 = ppbVar5;
                          FUN_0c688864(ppbVar38,(int)ppbRam2013d340 << 2);
                          ppbVar19 = ppbRam2013d33c;
                          ppbVar5 = ppbStack_174;
                        }
                        ppbStack_174 = (byte **)((int)ppbVar42 << 2);
                        ppbVar38 = (byte **)0x0;
                        ppbRam2013d340 = ppbVar24;
                        goto LAB_0c8c0548;
                      }
                    }
LAB_0c8c1112:
                    cVar44 = (byte **)0x3fffffff < ppbVar31;
                    if ((bool)cVar44) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar25) {
                      ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
                      ppbVar25 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                      if (ppbVar24 < ppbVar25) goto LAB_0c8c11fa;
                      goto LAB_0c8c1112;
                    }
                    if (ppbVar25 <= ppbVar24) goto LAB_0c8c19ba;
                    ppbVar31 = (byte **)0x1;
                  }
                  ppbStack_174 = ppbVar5;
                  ppbVar38 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                  ppbVar19 = ppbRam2013d33c;
                  bVar43 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar38;
                  if (bVar43) {
                    FUN_0c688864(ppbVar19,(int)ppbRam2013d340 << 2);
                  }
                  pbVar41 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar31;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar5 = ppbStack_174;
                  if (ppbVar31 == (byte **)0x1) {
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar19 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c2892;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar41 = (byte *)((int)ppbRam2013d33c + iVar3);
                      pbVar41[0] = 0;
                      ppbVar38 = ppbRam2013d344;
                      pbVar41[1] = 0;
                      pbVar41[2] = 0;
                      pbVar41[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)ppbVar31 * 4 != iVar3);
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar41 = (byte *)((int)ppbVar31 + -1);
                      ppbVar19 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar41 & (uint)ppbVar31) != 0) {
                        if (ppbVar31 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
                        }
                        ppbRam2013d33c[(int)ppbVar19] = (byte *)0x2013d344;
                        ppbVar24 = (byte **)*ppbVar38;
joined_r0x0c8c119a:
                        if (ppbVar24 != (byte **)0x0) {
                          do {
                            ppbVar25 = (byte **)ppbVar24[1];
                            if (ppbVar31 <= ppbVar25) {
                              ppbVar25 = (byte **)((int)ppbVar25 -
                                                  (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31))
                              ;
                            }
                            if (ppbVar25 != ppbVar19) {
                              if (ppbRam2013d33c[(int)ppbVar25] != (byte *)0x0)
                              goto code_r0x0c8c11ac;
                              ppbRam2013d33c[(int)ppbVar25] = (byte *)ppbVar38;
                            }
                            ppbVar6 = (byte **)*ppbVar24;
                            ppbVar38 = ppbVar24;
                            ppbVar24 = ppbVar6;
                            ppbVar19 = ppbVar25;
                            if (ppbVar6 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c2892:
                      ppbVar38 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar19 & (uint)pbVar41] = (byte *)0x2013d344;
                      uVar15 = (uint)ppbVar19 & (uint)pbVar41;
                      ppbVar19 = (byte **)*ppbVar38;
                      while (ppbVar24 = ppbVar19, ppbVar24 != (byte **)0x0) {
                        uVar35 = (uint)ppbVar24[1] & (uint)pbVar41;
                        if (uVar35 != uVar15) {
                          if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                            ppbRam2013d33c[uVar35] = (byte *)ppbVar38;
                          }
                          else {
                            *ppbVar38 = *ppbVar24;
                            *ppbVar24 = *(byte **)ppbRam2013d33c[uVar35];
                            *(byte ***)ppbRam2013d33c[uVar35] = ppbVar24;
                            ppbVar24 = ppbVar38;
                            uVar35 = uVar15;
                          }
                        }
                        uVar15 = uVar35;
                        ppbVar38 = ppbVar24;
                        ppbVar19 = (byte **)*ppbVar24;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0e5e:
            ppbVar38 = ppbRam2013d340;
            ppbVar19 = ppbRam2013d33c;
            if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
              ppbVar42 = (byte **)((uint)ppbVar42 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
              ppbStack_174 = (byte **)((int)ppbVar42 << 2);
              goto LAB_0c8c0548;
            }
            if (ppbVar42 < ppbRam2013d340) goto LAB_0c8c1086;
            iVar3 = (int)ppbVar42 - (int)ppbRam2013d340 * ((uint)ppbVar42 / (uint)ppbRam2013d340);
            ppbStack_174 = (byte **)(iVar3 * 4);
            puVar12 = (uint *)ppbRam2013d33c[iVar3];
            if (puVar12 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
            *ppbVar26 = (byte *)ppbRam2013d344;
            pbVar41 = (byte *)((int)ppbVar19 + (int)ppbStack_174);
            ppbRam2013d344 = ppbVar26;
            pbVar41[0] = 0x44;
            pbVar41[1] = 0xd3;
            pbVar41[2] = 0x13;
            pbVar41[3] = 0x20;
            if (*ppbVar26 != (byte *)0x0) {
              ppbVar19 = *(byte ***)(*ppbVar26 + 4);
              if (((uint)ppbVar38 & (uint)((int)ppbVar38 + -1)) == 0) {
                ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar38 + -1));
              }
              else if (ppbVar38 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar38 * ((uint)ppbVar19 / (uint)ppbVar38));
              }
              ppbRam2013d33c[(int)ppbVar19] = (byte *)ppbVar26;
            }
          }
          uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
          ppbVar5 = ppbVar5 + 5;
          ppbStack_178 = ppbStack_178 + 5;
        } while (ppbStack_178 != (byte **)&uStack_d0);
        ppbStack_180 = (byte **)&uStack_d0;
      }
      else {
        do {
          ppbRam2013d33c[(int)ppbVar26] = (byte *)0x0;
          ppbVar19 = ppbRam2013d344;
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        } while (ppbVar38 != ppbVar26);
        ppbRam2013d344 = (byte **)0x0;
        uRam2013d348 = 0;
        if (ppbVar19 == (byte **)0x0) goto LAB_0c8c03d6;
        do {
          ppbVar26 = ppbVar19 + 2;
          FUN_0c15daf8(ppbVar26,ppbStack_174);
          ppbVar5 = ppbStack_174;
          ppbVar19[5] = ppbStack_174[3];
          *(byte *)(ppbVar19 + 6) = *(byte *)(ppbStack_174 + 4);
          ppbVar38 = (byte **)*ppbVar19;
          if ((int)((uint)*(byte *)ppbVar26 << 0x1f) < 0) {
            pbVar41 = ppbVar19[3];
            ppbVar24 = (byte **)ppbVar19[4];
          }
          else {
            pbVar41 = (byte *)(uint)(*(byte *)ppbVar26 >> 1);
            ppbVar24 = (byte **)((int)ppbVar19 + 9);
          }
          pbVar22 = pbVar41;
          if ((byte *)0x3 < pbVar41) {
            ppbVar31 = (byte **)(((uint)(pbVar41 + -4) & 0xfffffffc) + 4 + (int)ppbVar24);
            pbVar28 = pbVar41;
            do {
              ppbVar42 = ppbVar24 + 1;
              pbVar28 = (byte *)((int)pbVar28 * 0x5bd1e995 ^
                                ((int)*ppbVar24 * 0x5bd1e995 ^
                                (uint)((int)*ppbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar24 = ppbVar42;
            } while (ppbVar42 != ppbVar31);
            pbVar22 = (byte *)((uint)pbVar41 & 3);
            pbVar41 = pbVar28;
            ppbVar24 = ppbVar31;
          }
          if (pbVar22 == (byte *)0x2) {
LAB_0c8c1ef0:
            pbVar41 = (byte *)((uint)pbVar41 ^ (uint)*(byte *)((int)ppbVar24 + 1) << 8);
LAB_0c8c00d6:
            pbVar41 = (byte *)(((uint)*(byte *)ppbVar24 ^ (uint)pbVar41) * 0x5bd1e995);
          }
          else {
            if (pbVar22 == (byte *)0x3) {
              pbVar41 = (byte *)((uint)pbVar41 ^ (uint)*(byte *)((int)ppbVar24 + 2) << 0x10);
              goto LAB_0c8c1ef0;
            }
            if (pbVar22 == (byte *)0x1) goto LAB_0c8c00d6;
          }
          uVar15 = ((uint)pbVar41 ^ (uint)pbVar41 >> 0xd) * 0x5bd1e995;
          ppbVar25 = (byte **)(uVar15 ^ uVar15 >> 0xf);
          ppbVar19[1] = (byte *)ppbVar25;
          ppbVar31 = ppbRam2013d340;
          if (ppbRam2013d340 == (byte **)0x0) {
            fVar45 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
            ppbVar42 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar42 < (byte **)0x2) {
              ppbStack_178 = ppbStack_174;
              ppbStack_174 = ppbVar19;
              ppbVar19 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d33c != (byte **)0x0) {
                ppbVar42 = (byte **)0x2;
                ppbVar24 = ppbRam2013d33c;
                ppbRam2013d33c = ppbVar19;
                goto LAB_0c8c1c8a;
              }
              ppbVar42 = (byte **)0x2;
              ppbRam2013d33c = ppbVar19;
              *ppbVar19 = (byte *)0x0;
              ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
              iVar3 = 4;
              do {
                pbVar41 = (byte *)((int)ppbRam2013d33c + iVar3);
                pbVar41[0] = 0;
                ppbVar24 = ppbRam2013d344;
                pbVar41[1] = 0;
                pbVar41[2] = 0;
                pbVar41[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)ppbVar42 * 4 - iVar3 != 0);
              ppbVar19 = ppbStack_174;
              ppbVar5 = ppbStack_178;
              ppbVar31 = ppbRam2013d340;
              if (ppbRam2013d344 != (byte **)0x0) {
                pbVar41 = (byte *)((int)ppbVar42 + -1);
                ppbVar26 = (byte **)ppbRam2013d344[1];
                if (((uint)pbVar41 & (uint)ppbVar42) != 0) {
                  if (ppbVar42 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbVar42 * ((uint)ppbVar26 / (uint)ppbVar42));
                  }
                  ppbRam2013d33c[(int)ppbVar26] = (byte *)0x2013d344;
                  ppbVar25 = (byte **)*ppbVar24;
joined_r0x0c8c1cee:
                  ppbVar31 = ppbRam2013d340;
                  if (ppbVar25 != (byte **)0x0) {
                    do {
                      ppbVar6 = (byte **)ppbVar25[1];
                      if (ppbVar42 <= ppbVar6) {
                        ppbVar6 = (byte **)((int)ppbVar6 -
                                           (int)ppbVar42 * ((uint)ppbVar6 / (uint)ppbVar42));
                      }
                      if (ppbVar6 != ppbVar26) {
                        if (ppbRam2013d33c[(int)ppbVar6] != (byte *)0x0) goto code_r0x0c8c1d00;
                        ppbRam2013d33c[(int)ppbVar6] = (byte *)ppbVar24;
                      }
                      ppbVar32 = (byte **)*ppbVar25;
                      ppbVar24 = ppbVar25;
                      ppbVar25 = ppbVar32;
                      ppbVar31 = ppbRam2013d340;
                      ppbVar26 = ppbVar6;
                      if (ppbVar32 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c1d40;
                }
                goto LAB_0c8c23d6;
              }
            }
            else {
              if (ppbVar42 == (byte **)0x0) {
                ppbVar42 = (byte **)0x1;
              }
              if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
              cVar44 = (byte **)0x3fffffff < ppbVar42;
              ppbStack_178 = ppbVar5;
              ppbStack_174 = ppbVar19;
              if ((bool)cVar44) goto LAB_0c8c2b72;
              ppbVar19 = (byte **)FUN_0c689664((int)ppbVar42 << 2);
              bVar43 = ppbRam2013d33c != (byte **)0x0;
              ppbVar24 = ppbRam2013d33c;
              ppbRam2013d33c = ppbVar19;
              if (bVar43) {
LAB_0c8c1c8a:
                FUN_0c688864(ppbVar24,(int)ppbRam2013d340 << 2);
              }
              pbVar41 = (byte *)0x0;
              ppbRam2013d340 = ppbVar42;
              *ppbRam2013d33c = (byte *)0x0;
              if (ppbVar42 != (byte **)0x1) goto LAB_0c8c1cae;
              ppbVar19 = ppbStack_174;
              ppbVar5 = ppbStack_178;
              ppbVar31 = ppbRam2013d340;
              if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
              ppbVar26 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
              ppbVar24 = ppbRam2013d344;
              ppbRam2013d33c[(uint)pbVar41 & (uint)ppbVar26] = (byte *)0x2013d344;
              uVar15 = (uint)pbVar41 & (uint)ppbVar26;
              ppbVar19 = (byte **)*ppbVar24;
              while (ppbVar26 = ppbVar19, ppbVar19 = ppbStack_174, ppbVar5 = ppbStack_178,
                    ppbVar31 = ppbRam2013d340, ppbVar26 != (byte **)0x0) {
                uVar35 = (uint)ppbVar26[1] & (uint)pbVar41;
                if (uVar35 != uVar15) {
                  if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                    ppbRam2013d33c[uVar35] = (byte *)ppbVar24;
                  }
                  else {
                    *ppbVar24 = *ppbVar26;
                    *ppbVar26 = *(byte **)ppbRam2013d33c[uVar35];
                    *(byte ***)ppbRam2013d33c[uVar35] = ppbVar26;
                    ppbVar26 = ppbVar24;
                    uVar35 = uVar15;
                  }
                }
                uVar15 = uVar35;
                ppbVar24 = ppbVar26;
                ppbVar19 = (byte **)*ppbVar26;
              }
            }
LAB_0c8c1d40:
            ppbVar26 = (byte **)((int)ppbVar31 + -1);
            ppbVar42 = (byte **)((uint)ppbVar31 & (uint)ppbVar26);
            ppbVar25 = (byte **)ppbVar19[1];
            if (ppbVar42 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
            ppbVar25 = (byte **)((uint)ppbVar25 & (uint)ppbVar26);
            ppbVar24 = ppbRam2013d33c;
LAB_0c8c1d5e:
            ppbVar42 = (byte **)0x0;
            puVar12 = (uint *)ppbVar24[(int)ppbVar25];
            if (puVar12 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
            *ppbVar19 = (byte *)ppbRam2013d344;
            ppbRam2013d344 = ppbVar19;
            ppbRam2013d33c[(int)ppbVar25] = (byte *)0x2013d344;
            if (*ppbVar19 != (byte *)0x0) {
              ppbVar24 = *(byte ***)(*ppbVar19 + 4);
              if (ppbVar42 == (byte **)0x0) {
                ppbVar24 = (byte **)((uint)ppbVar24 & (uint)ppbVar26);
              }
              else if (ppbVar31 <= ppbVar24) {
                ppbVar24 = (byte **)((int)ppbVar24 -
                                    (int)ppbVar31 * ((uint)ppbVar24 / (uint)ppbVar31));
              }
              ppbRam2013d33c[(int)ppbVar24] = (byte *)ppbVar19;
            }
          }
          else {
            ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
            ppbVar42 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
            if (ppbVar42 != (byte **)0x0) {
              ppbStack_174 = ppbVar25;
              if (ppbVar25 < ppbRam2013d340) goto LAB_0c8c0108;
              ppbStack_174 = (byte **)((int)ppbVar25 -
                                      (int)ppbRam2013d340 * ((uint)ppbVar25 / (uint)ppbRam2013d340))
              ;
              pbVar41 = ppbRam2013d33c[(int)ppbStack_174];
              if (pbVar41 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
              fVar46 = (float)(uRam2013d348 + 1);
              fVar45 = (float)ppbRam2013d340 * fRam2013d34c;
              if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45)))
              goto LAB_0c8c01ce;
LAB_0c8c207c:
              ppbVar26 = (byte **)((int)ppbVar31 * 2);
              if (ppbVar31 < (byte **)0x3) {
                fVar45 = (float)FPRoundInt(fVar46 / fRam2013d34c,0x20,1,0);
                ppbVar42 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                if (ppbVar42 < (byte **)((int)ppbVar26 + 1)) {
                  ppbVar42 = (byte **)((int)ppbVar26 + 1);
                }
                if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                ppbStack_178 = ppbVar5;
                ppbStack_174 = ppbVar19;
                ppbVar42 = (byte **)FUN_0c14b6ec(ppbVar42);
                ppbVar19 = ppbStack_174;
                ppbVar5 = ppbStack_178;
                ppbVar31 = ppbRam2013d340;
LAB_0c8c20b2:
                if (ppbVar31 < ppbVar42) goto LAB_0c8c1c68;
                if (ppbVar42 < ppbVar31) goto LAB_0c8c20bc;
                goto LAB_0c8c1d40;
              }
              fVar45 = (float)FPRoundInt(fVar46 / fRam2013d34c,0x20,1,0);
              ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar42 != (byte **)0x0) {
                ppbVar26 = (byte **)((int)ppbVar26 + 1);
              }
              ppbVar42 = ppbVar26;
              if (ppbVar26 < ppbVar25) {
                ppbVar42 = ppbVar25;
              }
              if (ppbVar42 != (byte **)0x1) {
                if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) != 0) goto LAB_0c8c2256;
                goto LAB_0c8c20b2;
              }
              ppbVar42 = (byte **)0x2;
LAB_0c8c20bc:
              fVar45 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              ppbVar24 = ppbVar42;
              if ((ppbVar31 < (byte **)0x3) || (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0))
              {
                ppbStack_178 = ppbVar5;
                ppbStack_174 = ppbVar19;
                ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
                ppbVar19 = ppbStack_174;
                ppbVar5 = ppbStack_178;
                if (ppbVar42 < ppbVar26) {
LAB_0c8c22de:
                  bVar43 = ppbVar26 < ppbVar31;
                  ppbVar24 = ppbVar26;
                  ppbVar31 = ppbRam2013d340;
                  if (bVar43) goto LAB_0c8c2102;
                  goto LAB_0c8c1d40;
                }
LAB_0c8c253a:
                ppbVar26 = ppbRam2013d33c;
                if (ppbVar42 != (byte **)0x0) goto LAB_0c8c2102;
                if (ppbRam2013d33c == (byte **)0x0) {
                  ppbVar24 = (byte **)0x0;
                  ppbRam2013d33c = ppbVar42;
                }
                else {
                  ppbRam2013d33c = ppbVar42;
                  ppbStack_178 = ppbVar5;
                  ppbStack_174 = ppbVar19;
                  FUN_0c688864(ppbVar26,(int)ppbRam2013d340 << 2);
                  ppbVar24 = ppbRam2013d33c;
                  ppbVar19 = ppbStack_174;
                  ppbVar5 = ppbStack_178;
                }
                ppbVar26 = (byte **)0xffffffff;
                ppbVar25 = (byte **)ppbVar19[1];
                ppbVar31 = (byte **)0x0;
                ppbRam2013d340 = ppbVar42;
                goto LAB_0c8c1d5e;
              }
              if (ppbVar26 < (byte **)0x2) {
                if (ppbVar26 <= ppbVar42) goto LAB_0c8c253a;
                ppbVar24 = (byte **)0x1;
              }
              else {
                ppbVar26 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar26 + -1)) & 0xff));
                if (ppbVar42 < ppbVar26) goto LAB_0c8c22de;
LAB_0c8c2102:
                cVar44 = (byte **)0x3fffffff < ppbVar24;
                if ((bool)cVar44) goto LAB_0c8c2b72;
              }
              ppbStack_178 = ppbVar5;
              ppbStack_174 = ppbVar19;
              ppbVar26 = (byte **)FUN_0c689664((int)ppbVar24 * 4);
              ppbVar19 = ppbRam2013d33c;
              bVar43 = ppbRam2013d33c != (byte **)0x0;
              ppbRam2013d33c = ppbVar26;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d340 << 2);
              }
              pbVar41 = (byte *)0x0;
              ppbRam2013d340 = ppbVar24;
              *ppbRam2013d33c = (byte *)0x0;
              ppbVar19 = ppbStack_174;
              ppbVar5 = ppbStack_178;
              if (ppbVar24 == (byte **)0x1) {
                ppbVar31 = ppbRam2013d340;
                if (ppbRam2013d344 != (byte **)0x0) {
                  ppbVar26 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                  ppbVar24 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)ppbVar26 & (uint)pbVar41] = (byte *)0x2013d344;
                  uVar15 = (uint)ppbVar26 & (uint)pbVar41;
                  ppbVar26 = (byte **)*ppbVar24;
                  while (ppbVar42 = ppbVar26, ppbVar31 = ppbRam2013d340, ppbVar42 != (byte **)0x0) {
                    uVar35 = (uint)ppbVar42[1] & (uint)pbVar41;
                    if (uVar35 != uVar15) {
                      if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                        ppbRam2013d33c[uVar35] = (byte *)ppbVar24;
                      }
                      else {
                        *ppbVar24 = *ppbVar42;
                        *ppbVar42 = *(byte **)ppbRam2013d33c[uVar35];
                        *(byte ***)ppbRam2013d33c[uVar35] = ppbVar42;
                        ppbVar42 = ppbVar24;
                        uVar35 = uVar15;
                      }
                    }
                    uVar15 = uVar35;
                    ppbVar24 = ppbVar42;
                    ppbVar26 = (byte **)*ppbVar42;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar41 = (byte *)((int)ppbRam2013d33c + iVar3);
                  pbVar41[0] = 0;
                  ppbVar42 = ppbRam2013d344;
                  pbVar41[1] = 0;
                  pbVar41[2] = 0;
                  pbVar41[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)ppbVar24 * 4 - iVar3 != 0);
                ppbVar31 = ppbRam2013d340;
                if (ppbRam2013d344 != (byte **)0x0) {
                  pbVar41 = (byte *)((int)ppbVar24 + -1);
                  ppbVar26 = (byte **)ppbRam2013d344[1];
                  if (((uint)pbVar41 & (uint)ppbVar24) == 0) goto LAB_0c8c2ae0;
                  if (ppbVar24 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbVar24 * ((uint)ppbVar26 / (uint)ppbVar24));
                  }
                  ppbRam2013d33c[(int)ppbVar26] = (byte *)0x2013d344;
                  ppbVar31 = (byte **)*ppbVar42;
                  while (ppbVar25 = ppbVar31, ppbVar31 = ppbRam2013d340, ppbVar25 != (byte **)0x0) {
                    ppbVar6 = (byte **)ppbVar25[1];
                    if (ppbVar24 <= ppbVar6) {
                      ppbVar6 = (byte **)((int)ppbVar6 -
                                         (int)ppbVar24 * ((uint)ppbVar6 / (uint)ppbVar24));
                    }
                    if (ppbVar6 != ppbVar26) {
                      if (ppbRam2013d33c[(int)ppbVar6] == (byte *)0x0) {
                        ppbRam2013d33c[(int)ppbVar6] = (byte *)ppbVar42;
                      }
                      else {
                        *ppbVar42 = *ppbVar25;
                        *ppbVar25 = *(byte **)ppbRam2013d33c[(int)ppbVar6];
                        *(byte ***)ppbRam2013d33c[(int)ppbVar6] = ppbVar25;
                        ppbVar25 = ppbVar42;
                        ppbVar6 = ppbVar26;
                      }
                    }
                    ppbVar26 = ppbVar6;
                    ppbVar42 = ppbVar25;
                    ppbVar31 = (byte **)*ppbVar25;
                  }
                }
              }
              goto LAB_0c8c1d40;
            }
            ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar25);
LAB_0c8c0108:
            pbVar41 = ppbRam2013d33c[(int)ppbStack_174];
            if (pbVar41 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
            ppbVar6 = ppbStack_174;
            ppbVar24 = *(byte ***)pbVar41;
            if (ppbVar24 == (byte **)0x0) goto LAB_0c8c2052;
            ppbStack_184 = ppbVar19;
            ppbStack_180 = ppbVar5;
            ppbStack_17c = ppbVar38;
            ppbStack_174 = ppbVar42;
            do {
              ppbVar38 = (byte **)ppbVar24[1];
              if (ppbVar25 != ppbVar38) {
                if (ppbStack_174 == (byte **)0x0) {
                  do {
                    if ((ppbVar6 != (byte **)((uint)ppbVar38 & (uint)ppbStack_178)) ||
                       (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0)) goto LAB_0c8c018c;
                    ppbVar38 = (byte **)ppbVar24[1];
                  } while (ppbVar25 != ppbVar38);
                }
                else {
                  do {
                    if (ppbVar31 <= ppbVar38) {
                      ppbVar38 = (byte **)((int)ppbVar38 -
                                          (int)ppbVar31 * ((uint)ppbVar38 / (uint)ppbVar31));
                    }
                    if ((ppbVar6 != ppbVar38) ||
                       (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0)) goto LAB_0c8c018c;
                    ppbVar38 = (byte **)ppbVar24[1];
                  } while (ppbVar25 != ppbVar38);
                }
              }
              bVar1 = *(byte *)(ppbVar24 + 2);
              if ((bVar1 & 1) == 0) {
                pbVar41 = (byte *)(uint)(bVar1 >> 1);
                if ((int)((uint)*(byte *)ppbVar26 << 0x1f) < 0) goto LAB_0c8c1bba;
                if (pbVar41 != (byte *)(uint)(*(byte *)ppbVar26 >> 1)) goto LAB_0c8c0186;
                pbVar22 = (byte *)((int)ppbVar19 + 9);
LAB_0c8c1bf0:
                ppbVar38 = ppbStack_17c;
                ppbVar42 = ppbStack_174;
                ppbVar5 = ppbStack_180;
                if (pbVar41 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                pbVar22 = pbVar22 + -1;
                ppbVar32 = ppbVar24 + 2;
                while( true ) {
                  ppbVar32 = (byte **)((int)ppbVar32 + 1);
                  pbVar22 = pbVar22 + 1;
                  if (*(byte *)ppbVar32 != *pbVar22) break;
                  if ((byte *)((int)ppbVar24 + (int)(pbVar41 + (8 - (int)ppbVar32))) == (byte *)0x0)
                  goto joined_r0x0c8c1c1c;
                }
              }
              else {
                pbVar41 = ppbVar24[3];
                if ((int)((uint)*(byte *)ppbVar26 << 0x1f) < 0) {
LAB_0c8c1bba:
                  if (ppbVar19[3] == pbVar41) {
                    pbVar22 = ppbVar19[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                    pbVar41 = ppbVar24[4];
                    goto LAB_0c8c017c;
                  }
                }
                else if (pbVar41 == (byte *)(uint)(*(byte *)ppbVar26 >> 1)) {
                  pbVar41 = ppbVar24[4];
                  pbVar22 = (byte *)((int)ppbVar19 + 9);
LAB_0c8c017c:
                  iVar3 = FUN_0c130b48(pbVar41,pbVar22);
                  ppbVar38 = ppbStack_17c;
                  ppbVar42 = ppbStack_174;
                  ppbVar5 = ppbStack_180;
                  if (iVar3 == 0) goto joined_r0x0c8c1c1c;
                }
              }
LAB_0c8c0186:
              ppbVar24 = (byte **)*ppbVar24;
            } while (ppbVar24 != (byte **)0x0);
LAB_0c8c018c:
            fVar46 = (float)(uRam2013d348 + 1);
            fVar45 = (float)ppbVar31 * fRam2013d34c;
            ppbVar19 = ppbStack_184;
            ppbVar5 = ppbStack_180;
            ppbVar38 = ppbStack_17c;
            ppbVar42 = ppbStack_174;
            if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
            goto LAB_0c8c207c;
            ppbVar42 = (byte **)((uint)ppbVar31 & (uint)ppbStack_178);
LAB_0c8c01ce:
            ppbVar26 = ppbStack_178;
            if (ppbVar42 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
            if (ppbVar31 <= ppbVar25) {
              ppbVar25 = (byte **)((int)ppbVar25 - (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31)
                                  );
            }
            puVar12 = (uint *)ppbRam2013d33c[(int)ppbVar25];
            if (puVar12 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
            *ppbVar19 = (byte *)*puVar12;
            *puVar12 = (uint)ppbVar19;
          }
          uRam2013d348 = uRam2013d348 + 1;
          ppbVar42 = ppbStack_174;
joined_r0x0c8c1c1c:
          ppbVar19 = ppbVar38;
          ppbStack_174 = ppbVar5 + 5;
          if (ppbVar19 == (byte **)0x0) {
            bVar43 = ppbStack_174 != (byte **)&uStack_d0;
            ppbStack_180 = (byte **)&uStack_d0;
            ppbStack_178 = ppbStack_174;
            ppbVar24 = ppbStack_174;
            ppbStack_174 = ppbVar42;
            if (bVar43) goto LAB_0c8c03d6;
            goto LAB_0c8c057c;
          }
        } while (ppbStack_174 != (byte **)&uStack_d0);
        bVar1 = *(byte *)(ppbVar19 + 2);
        ppbStack_180 = (byte **)&uStack_d0;
        ppbVar38 = (byte **)*ppbVar19;
        ppbStack_174 = ppbVar42;
        while( true ) {
          ppbVar24 = ppbVar38;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppbVar19[4],(uint)ppbVar19[2] & 0xfffffffe);
            FUN_0c688864(ppbVar19,0x1c);
          }
          else {
            FUN_0c688864(ppbVar19,0x1c);
          }
          if (ppbVar24 == (byte **)0x0) break;
          bVar1 = *(byte *)(ppbVar24 + 2);
          ppbVar38 = (byte **)*ppbVar24;
          ppbVar19 = ppbVar24;
        }
      }
LAB_0c8c057c:
      if ((int)(uStack_e4 << 0x1f) < 0) {
        FUN_0c688864(uStack_dc,uStack_e4 & 0xfffffffe);
      }
      if ((int)(uStack_f8 << 0x1f) < 0) {
        FUN_0c688864(uStack_f0,uStack_f8 & 0xfffffffe);
      }
      if ((int)(uStack_10c << 0x1f) < 0) {
        FUN_0c688864(uStack_104,uStack_10c & 0xfffffffe);
      }
      if ((int)pbStack_120 << 0x1f < 0) {
        FUN_0c688864(uStack_118,(uint)pbStack_120 & 0xfffffffe);
      }
      ppbVar19 = ppbRam2013d32c;
      ppbVar38 = (byte **)0x0;
      pbStack_128 = &UNK_0c97b7f5;
      bStack_138 = (byte)((uint)uRam2cc95050 >> 0x18);
      uStack_137 = 0;
      pbStack_140 = (byte *)CONCAT31((int3)uRam2cc9504c,0x10);
      pbStack_13c._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
      pbStack_13c = (byte *)CONCAT31((int3)uRam2cc95050,pbStack_13c._0_1_);
      pbStack_124 = (byte *)((uint)pbStack_124 & 0xffffff00);
      auStack_134 = (undefined1  [4])pbStack_140;
      pbStack_130 = pbStack_13c;
      auStack_12c = (undefined1  [4])CONCAT22(uStack_136,(ushort)bStack_138);
      if (ppbRam2013d32c == (byte **)0x0) {
LAB_0c8c08ee:
        ppbVar38 = ppbRam2013d32c;
        uVar15 = 8;
        ppbVar19 = (byte **)(auStack_134 + 1);
        do {
          ppbVar24 = ppbVar19 + 1;
          uVar15 = uVar15 * 0x5bd1e995 ^
                   ((int)*ppbVar19 * 0x5bd1e995 ^ (uint)((int)*ppbVar19 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          ppbVar19 = ppbVar24;
        } while (ppbVar24 != (byte **)(auStack_12c + 1));
        uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
        ppbVar42 = (byte **)(uVar15 ^ uVar15 >> 0xf);
        ppbVar19 = ppbStack_17c;
        if (ppbRam2013d32c == (byte **)0x0) {
          ppbStack_174 = ppbRam2013d32c;
        }
        else {
          pbVar41 = (byte *)((int)ppbRam2013d32c + -1);
          ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar41);
          if (ppbStack_178 == (byte **)0x0) {
            ppbVar24 = (byte **)((uint)ppbVar42 & (uint)pbVar41);
          }
          else {
            ppbVar24 = ppbVar42;
            if (ppbRam2013d32c <= ppbVar42) {
              ppbVar24 = (byte **)((int)ppbVar42 -
                                  (int)ppbRam2013d32c * ((uint)ppbVar42 / (uint)ppbRam2013d32c));
            }
          }
          ppbStack_174 = (byte **)((int)ppbVar24 << 2);
          if (ppbRam2013d328[(int)ppbVar24] != (byte *)0x0) {
            ppbStack_17c = (byte **)(auStack_134 + 1);
            for (piVar30 = *(int **)ppbRam2013d328[(int)ppbVar24]; piVar30 != (int *)0x0;
                piVar30 = (int *)*piVar30) {
              ppbVar26 = (byte **)piVar30[1];
              if (ppbVar42 == ppbVar26) {
LAB_0c8c09c0:
                uVar15 = (uint)*(byte *)(piVar30 + 2);
                pbVar22 = (byte *)(piVar30 + 2);
                if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                if (uVar15 >> 1 == 8) {
                  pbVar39 = (byte *)((int)ppbStack_17c + -1);
                  pbVar28 = pbVar22;
                  while( true ) {
                    pbVar28 = pbVar28 + 1;
                    pbVar39 = pbVar39 + 1;
                    if (*pbVar28 != *pbVar39) break;
                    ppbVar19 = (byte **)(pbVar22 + -(int)pbVar28);
                    if ((byte *)((int)ppbVar19 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              else {
                ppbVar19 = ppbStack_17c;
                if (ppbStack_178 != (byte **)0x0) {
                  do {
                    if (ppbVar38 <= ppbVar26) {
                      ppbVar26 = (byte **)((int)ppbVar26 -
                                          (int)ppbVar38 * ((uint)ppbVar26 / (uint)ppbVar38));
                    }
                    if ((ppbVar24 != ppbVar26) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)
                       ) goto LAB_0c8c09ea;
                    ppbVar26 = (byte **)piVar30[1];
                  } while (ppbVar42 != ppbVar26);
                  goto LAB_0c8c09c0;
                }
                do {
                  if ((ppbVar24 != (byte **)((uint)pbVar41 & (uint)ppbVar26)) ||
                     (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c09ea;
                  ppbVar26 = (byte **)piVar30[1];
                } while (ppbVar42 != ppbVar26);
                uVar15 = (uint)*(byte *)(piVar30 + 2);
                pbVar22 = (byte *)(piVar30 + 2);
                if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                if ((*(int *)(pbVar22 + 4) == 8) &&
                   (ppbVar19 = (byte **)0x0,
                   iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar22 + 8),ppbStack_17c), iVar3 == 0))
                goto LAB_0c8c0a6c;
              }
              ppbVar19 = ppbStack_17c;
            }
          }
        }
LAB_0c8c09ea:
        ppbStack_17c = ppbVar19;
        ppbVar24 = (byte **)FUN_0c689664(0x1c);
        pbVar41 = pbStack_130;
        if (ppbVar24 + 2 != (byte **)0x0) {
          ppbVar19 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
          if ((int)ppbVar19 < 0) {
            if (pbStack_130 < (byte *)0xb) {
              *(byte *)(ppbVar24 + 2) = (byte)((int)pbStack_130 << 1);
              pbVar22 = (byte *)((int)ppbVar24 + 9);
              auVar14 = auStack_12c;
            }
            else {
              cVar44 = (byte *)0xffffffee < pbStack_130;
              ppbStack_178 = (byte **)auStack_12c;
              ppbVar5 = (byte **)((uint)auStack_134 & 0xff);
              if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
              pbVar28 = pbStack_130 + 0x10;
              pbVar22 = (byte *)FUN_0c689664((uint)pbVar28 & 0xfffffff0);
              ppbVar24[4] = pbVar22;
              ppbVar24[2] = (byte *)((uint)pbVar28 & 0xfffffff0 | 1);
              ppbVar24[3] = pbVar41;
              auVar14 = (undefined1  [4])ppbStack_178;
            }
            func_0x0c4c7d80(pbVar22,auVar14,pbVar41 + 1);
          }
          else {
            ppbVar24[2] = (byte *)auStack_134;
            ppbVar24[3] = pbStack_130;
            ppbVar24[4] = (byte *)auStack_12c;
          }
          ppbVar24[5] = pbStack_128;
          ppbVar24[6] = pbStack_124;
        }
        fVar45 = fRam2013d338;
        fVar47 = (float)(uRam2013d334 + 1);
        fVar46 = (float)ppbVar38 * fRam2013d338;
        ppbVar19 = (byte **)0x0;
        ppbVar24[1] = (byte *)ppbVar42;
        *ppbVar24 = (byte *)0x0;
        if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
          ppbVar26 = ppbRam2013d328;
          if (ppbVar38 == (byte **)0x0) {
            ppbVar26 = (byte **)0x1;
            goto LAB_0c8c0c04;
          }
LAB_0c8c0a58:
          pbVar41 = *(byte **)((int)ppbVar26 + (int)ppbStack_174);
          if (pbVar41 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
          ppbVar19 = *(byte ***)pbVar41;
          *ppbVar24 = (byte *)ppbVar19;
          *(byte ***)pbVar41 = ppbVar24;
        }
        else {
          ppbVar26 = (byte **)((int)ppbVar38 * 2);
          if (ppbVar38 < (byte **)0x3) {
            ppbVar26 = (byte **)((int)ppbVar26 + 1);
          }
          else if (((uint)((int)ppbVar38 + -1) & (uint)ppbVar38) != 0) {
            ppbVar26 = (byte **)((int)ppbVar26 + 1);
          }
LAB_0c8c0c04:
          fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
          ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
          if (ppbVar31 < ppbVar26) {
            ppbVar31 = ppbVar26;
          }
          if (ppbVar31 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d32c) {
              ppbVar31 = (byte **)0x2;
              ppbVar5 = (byte **)0x1;
              goto LAB_0c8c1210;
            }
            ppbVar19 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar31 = (byte **)0x2;
              ppbVar38 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar19;
LAB_0c8c0c4e:
              FUN_0c688864(ppbVar38,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c0c58;
            }
            ppbRam2013d328 = ppbVar19;
            *ppbVar19 = (byte *)0x0;
            ppbVar31 = (byte **)0x2;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
            iVar3 = 4;
            do {
              pbVar41 = (byte *)((int)ppbRam2013d328 + iVar3);
              pbVar41[0] = 0;
              ppbVar19 = ppbRam2013d330;
              pbVar41[1] = 0;
              pbVar41[2] = 0;
              pbVar41[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)ppbVar31 * 4 != iVar3);
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar41 = (byte *)((int)ppbVar31 + -1);
              ppbVar38 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar41 & (uint)ppbVar31) != 0) {
                if (ppbVar31 <= ppbVar38) {
                  ppbVar38 = (byte **)((int)ppbVar38 -
                                      (int)ppbVar31 * ((uint)ppbVar38 / (uint)ppbVar31));
                }
                ppbRam2013d328[(int)ppbVar38] = (byte *)0x2013d330;
                ppbVar26 = (byte **)*ppbVar19;
joined_r0x0c8c0caa:
                if (ppbVar26 != (byte **)0x0) {
                  do {
                    ppbVar5 = (byte **)ppbVar26[1];
                    if (ppbVar31 <= ppbVar5) {
                      ppbVar5 = (byte **)((int)ppbVar5 -
                                         (int)ppbVar31 * ((uint)ppbVar5 / (uint)ppbVar31));
                    }
                    if (ppbVar5 != ppbVar38) {
                      if (ppbRam2013d328[(int)ppbVar5] != (byte *)0x0) goto code_r0x0c8c0cc0;
                      ppbRam2013d328[(int)ppbVar5] = (byte *)ppbVar19;
                    }
                    ppbVar25 = (byte **)*ppbVar26;
                    ppbVar38 = ppbVar5;
                    ppbVar19 = ppbVar26;
                    ppbVar26 = ppbVar25;
                    if (ppbVar25 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0cfe;
              }
LAB_0c8c17aa:
              ppbVar26 = ppbRam2013d330;
              uVar15 = (uint)ppbVar38 & (uint)pbVar41;
              ppbRam2013d328[uVar15] = (byte *)0x2013d330;
              ppbVar19 = (byte **)*ppbVar26;
joined_r0x0c8c17be:
              if (ppbVar19 != (byte **)0x0) {
                do {
                  uVar35 = (uint)pbVar41 & (uint)ppbVar19[1];
                  if (uVar35 != uVar15) {
                    if (ppbRam2013d328[uVar35] != (byte *)0x0) goto code_r0x0c8c17d4;
                    ppbRam2013d328[uVar35] = (byte *)ppbVar26;
                  }
                  ppbVar38 = (byte **)*ppbVar19;
                  uVar15 = uVar35;
                  ppbVar26 = ppbVar19;
                  ppbVar19 = ppbVar38;
                  if (ppbVar38 == (byte **)0x0) break;
                } while( true );
              }
            }
          }
          else {
            ppbVar5 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar5 & (uint)ppbVar31) != 0) {
              ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
            }
            if (ppbRam2013d32c < ppbVar31) {
              cVar44 = (byte **)0x3fffffff < ppbVar31;
              if ((bool)cVar44) goto LAB_0c8c2b72;
              ppbVar19 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
              bVar43 = ppbRam2013d328 != (byte **)0x0;
              ppbVar38 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar19;
              if (bVar43) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
              ppbRam2013d32c = ppbVar31;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar31 != (byte **)0x1) goto LAB_0c8c0c68;
              if (ppbRam2013d330 != (byte **)0x0) {
                pbVar41 = (byte *)0x0;
                ppbVar38 = (byte **)ppbRam2013d330[1];
                goto LAB_0c8c17aa;
              }
            }
            else {
LAB_0c8c1210:
              ppbVar38 = ppbRam2013d32c;
              if (ppbVar31 < ppbRam2013d32c) {
                fVar45 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                if ((ppbRam2013d32c < (byte **)0x3) ||
                   (ppbVar5 = (byte **)((int)ppbRam2013d32c + -1),
                   ((uint)ppbVar5 & (uint)ppbRam2013d32c) != 0)) {
                  ppbVar26 = (byte **)FUN_0c14b6ec();
                  if (ppbVar31 < ppbVar26) {
LAB_0c8c133e:
                    ppbVar31 = ppbVar26;
                    if (ppbVar38 <= ppbVar26) goto LAB_0c8c0cfe;
                  }
                  else {
LAB_0c8c19ee:
                    ppbVar38 = ppbRam2013d328;
                    if (ppbVar31 == (byte **)0x0) {
                      if (ppbRam2013d328 == (byte **)0x0) {
                        ppbVar26 = (byte **)0x0;
                        ppbRam2013d328 = ppbVar31;
                      }
                      else {
                        ppbRam2013d328 = ppbVar31;
                        FUN_0c688864(ppbVar38,(int)ppbRam2013d32c << 2);
                        ppbVar26 = ppbRam2013d328;
                      }
                      ppbStack_174 = (byte **)((int)ppbVar42 << 2);
                      ppbVar38 = (byte **)0x0;
                      ppbRam2013d32c = ppbVar31;
                      goto LAB_0c8c0a58;
                    }
                  }
LAB_0c8c1260:
                  cVar44 = (byte **)0x3fffffff < ppbVar31;
                  if ((bool)cVar44) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar26) {
                    ppbVar5 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                    ppbVar26 = (byte **)(1 << ((uint)ppbVar5 & 0xff));
                    if (ppbVar31 < ppbVar26) goto LAB_0c8c133e;
                    goto LAB_0c8c1260;
                  }
                  if (ppbVar26 <= ppbVar31) goto LAB_0c8c19ee;
                  ppbVar31 = (byte **)0x1;
                }
                ppbVar38 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                ppbVar19 = ppbRam2013d328;
                bVar43 = ppbRam2013d328 != (byte **)0x0;
                ppbRam2013d328 = ppbVar38;
                if (bVar43) {
                  FUN_0c688864(ppbVar19,(int)ppbRam2013d32c << 2);
                }
                ppbRam2013d32c = ppbVar31;
                *ppbRam2013d328 = (byte *)0x0;
                if (ppbVar31 == (byte **)0x1) {
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar41 = (byte *)0x0;
                    ppbVar19 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                    ppbVar38 = ppbRam2013d330;
                    ppbRam2013d328[(uint)ppbVar19 & (uint)pbVar41] = (byte *)0x2013d330;
                    uVar15 = (uint)ppbVar19 & (uint)pbVar41;
                    ppbVar19 = (byte **)*ppbVar38;
                    while (ppbVar26 = ppbVar19, ppbVar26 != (byte **)0x0) {
                      uVar35 = (uint)pbVar41 & (uint)ppbVar26[1];
                      if (uVar35 != uVar15) {
                        if (ppbRam2013d328[uVar35] == (byte *)0x0) {
                          ppbRam2013d328[uVar35] = (byte *)ppbVar38;
                        }
                        else {
                          *ppbVar38 = *ppbVar26;
                          *ppbVar26 = *(byte **)ppbRam2013d328[uVar35];
                          *(byte ***)ppbRam2013d328[uVar35] = ppbVar26;
                          uVar35 = uVar15;
                          ppbVar26 = ppbVar38;
                        }
                      }
                      uVar15 = uVar35;
                      ppbVar38 = ppbVar26;
                      ppbVar19 = (byte **)*ppbVar26;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    pbVar41 = (byte *)((int)ppbRam2013d328 + iVar3);
                    pbVar41[0] = 0;
                    ppbVar38 = ppbRam2013d330;
                    pbVar41[1] = 0;
                    pbVar41[2] = 0;
                    pbVar41[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)ppbVar31 * 4 != iVar3);
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar41 = (byte *)((int)ppbVar31 + -1);
                    ppbVar19 = (byte **)ppbRam2013d330[1];
                    if (((uint)pbVar41 & (uint)ppbVar31) == 0) goto LAB_0c8c28fa;
                    if (ppbVar31 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
                    }
                    ppbRam2013d328[(int)ppbVar19] = (byte *)0x2013d330;
                    ppbVar26 = (byte **)*ppbVar38;
                    while (ppbVar5 = ppbVar26, ppbVar5 != (byte **)0x0) {
                      ppbVar25 = (byte **)ppbVar5[1];
                      if (ppbVar31 <= ppbVar25) {
                        ppbVar25 = (byte **)((int)ppbVar25 -
                                            (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
                      }
                      if (ppbVar25 != ppbVar19) {
                        if (ppbRam2013d328[(int)ppbVar25] == (byte *)0x0) {
                          ppbRam2013d328[(int)ppbVar25] = (byte *)ppbVar38;
                        }
                        else {
                          *ppbVar38 = *ppbVar5;
                          *ppbVar5 = *(byte **)ppbRam2013d328[(int)ppbVar25];
                          *(byte ***)ppbRam2013d328[(int)ppbVar25] = ppbVar5;
                          ppbVar25 = ppbVar19;
                          ppbVar5 = ppbVar38;
                        }
                      }
                      ppbVar19 = ppbVar25;
                      ppbVar38 = ppbVar5;
                      ppbVar26 = (byte **)*ppbVar5;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0cfe:
          ppbVar38 = ppbRam2013d32c;
          ppbVar26 = ppbRam2013d328;
          if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
            ppbVar42 = (byte **)((uint)ppbVar42 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
            ppbStack_174 = (byte **)((int)ppbVar42 << 2);
            goto LAB_0c8c0a58;
          }
          if (ppbVar42 < ppbRam2013d32c) goto LAB_0c8c1090;
          iVar3 = (int)ppbVar42 - (int)ppbRam2013d32c * ((uint)ppbVar42 / (uint)ppbRam2013d32c);
          ppbStack_174 = (byte **)(iVar3 * 4);
          pbVar41 = ppbRam2013d328[iVar3];
          if (pbVar41 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
          *ppbVar24 = (byte *)ppbRam2013d330;
          pbVar41 = (byte *)((int)ppbVar26 + (int)ppbStack_174);
          ppbRam2013d330 = ppbVar24;
          pbVar41[0] = 0x30;
          ppbVar26 = ppbRam2013d328;
          pbVar41[1] = 0xd3;
          pbVar41[2] = 0x13;
          pbVar41[3] = 0x20;
          ppbVar19 = ppbStack_174;
          if (*ppbVar24 != (byte *)0x0) {
            ppbVar19 = *(byte ***)(*ppbVar24 + 4);
            if (((uint)ppbVar38 & (uint)((int)ppbVar38 + -1)) == 0) {
              ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar38 + -1));
            }
            else if (ppbVar38 <= ppbVar19) {
              ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar38 * ((uint)ppbVar19 / (uint)ppbVar38)
                                  );
            }
            ppbRam2013d328[(int)ppbVar19] = (byte *)ppbVar24;
            ppbVar19 = ppbVar26;
          }
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
        if ((int)auStack_134 << 0x1f < 0) {
          FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
          ppbVar5 = (byte **)((uint)pbRam2013d31c & 0xff);
          if (-1 < (int)ppbVar5 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
          pbVar41 = pbRam2013d324;
          ppbVar38 = ppbRam2013d320;
          if (ppbRam2013d320 < (byte **)0xb) {
            uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
            puVar7 = (undefined *)((int)&uStack_d0 + 1);
          }
          else {
            cVar44 = (byte **)0xffffffee < ppbRam2013d320;
            ppbVar42 = (byte **)0x2013d31c;
            ppbVar24 = ppbRam2013d320;
            if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
            ppbVar19 = ppbRam2013d320 + 4;
            puVar7 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
            uStack_d0 = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
            ppbStack_cc = ppbVar38;
            puStack_c8 = puVar7;
          }
          func_0x0c4c7d80(puVar7,pbVar41,(byte *)((int)ppbVar38 + 1));
        }
        else {
          ppbVar5 = (byte **)((uint)pbRam2013d31c & 0xff);
          if ((int)ppbVar5 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
          *ppbStack_180 = pbRam2013d31c;
          ppbStack_180[1] = (byte *)ppbRam2013d320;
          ppbStack_180[2] = pbRam2013d324;
        }
        ppbVar19 = (byte **)FUN_0c8cb898();
        FUN_0c8bd73c(ppbStack_180,0x2013d350);
        if ((int)uStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
        }
        pbVar41 = pbRam2013d324;
        ppbVar38 = ppbRam2013d320;
        ppbVar42 = (byte **)0x2013d31c;
        if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
          if (ppbRam2013d320 < (byte **)0xb) {
            uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
            puVar7 = (undefined *)((int)&uStack_d0 + 1);
          }
          else {
            cVar44 = (byte **)0xffffffee < ppbRam2013d320;
            ppbVar5 = (byte **)((uint)pbRam2013d31c & 0xff);
            ppbVar24 = ppbRam2013d320;
            if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
            ppbVar19 = ppbRam2013d320 + 4;
            puVar7 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
            uStack_d0 = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
            ppbStack_cc = ppbVar38;
            puStack_c8 = puVar7;
          }
          func_0x0c4c7d80(puVar7,pbVar41,(byte *)((int)ppbVar38 + 1));
        }
        else {
          *ppbStack_180 = pbRam2013d31c;
          ppbStack_180[1] = (byte *)ppbRam2013d320;
          ppbStack_180[2] = pbRam2013d324;
        }
        uVar2 = FUN_0c8cb8ac();
        FUN_0c8be300(ppbStack_180,0x2013d33c,uVar2);
        if ((int)uStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
        }
        pbVar41 = pbRam2013d324;
        ppbVar38 = ppbRam2013d320;
        ppbVar19 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
        if (-1 < (int)ppbVar19) {
          *ppbStack_180 = pbRam2013d31c;
          ppbStack_180[1] = (byte *)ppbRam2013d320;
          ppbStack_180[2] = pbRam2013d324;
          goto LAB_0c8c0ade;
        }
        if (ppbRam2013d320 < (byte **)0xb) {
          uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
          puVar7 = (undefined *)((int)&uStack_d0 + 1);
        }
        else {
          cVar44 = (byte **)0xffffffee < ppbRam2013d320;
          ppbVar5 = (byte **)((uint)pbRam2013d31c & 0xff);
          ppbVar24 = ppbRam2013d320;
          if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
          ppbVar19 = ppbRam2013d320 + 4;
          puVar7 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
          uStack_d0 = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
          ppbStack_cc = ppbVar38;
          puStack_c8 = puVar7;
        }
        func_0x0c4c7d80(puVar7,pbVar41,(byte *)((int)ppbVar38 + 1));
LAB_0c8c0ade:
        uVar2 = FUN_0c8cb8ac();
        FUN_0c8befec(ppbStack_180,0x2013d328,uVar2);
        if ((int)uStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
          return;
        }
        return;
      }
      do {
        ppbRam2013d328[(int)ppbVar38] = (byte *)0x0;
        ppbVar26 = ppbRam2013d330;
        ppbVar38 = (byte **)((int)ppbVar38 + 1);
      } while (ppbVar19 != ppbVar38);
      ppbRam2013d330 = (byte **)0x0;
      uRam2013d334 = 0;
      if (ppbVar26 == (byte **)0x0) goto LAB_0c8c08ee;
      ppbVar38 = ppbVar26 + 2;
      FUN_0c15daf8(ppbVar38,auStack_134);
      ppbVar26[5] = pbStack_128;
      *(byte *)(ppbVar26 + 6) = (byte)pbStack_124;
      if ((int)((uint)*(byte *)(ppbVar26 + 2) << 0x1f) < 0) {
        ppbVar31 = (byte **)ppbVar26[3];
        ppbVar5 = (byte **)ppbVar26[4];
      }
      else {
        ppbVar31 = (byte **)(uint)(*(byte *)(ppbVar26 + 2) >> 1);
        ppbVar5 = (byte **)((int)ppbVar26 + 9);
      }
      ppbVar25 = (byte **)*ppbVar26;
      ppbVar19 = ppbVar5;
      ppbVar24 = ppbVar31;
      if ((byte **)0x3 < ppbVar31) {
        ppbVar6 = (byte **)(((uint)(ppbVar31 + -1) & 0xfffffffc) + 4 + (int)ppbVar5);
        ppbVar42 = ppbVar31;
        do {
          ppbVar19 = ppbVar5 + 1;
          ppbVar42 = (byte **)((int)ppbVar42 * 0x5bd1e995 ^
                              ((int)*ppbVar5 * 0x5bd1e995 ^
                              (uint)((int)*ppbVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          ppbVar5 = ppbVar19;
        } while (ppbVar19 != ppbVar6);
        ppbVar24 = (byte **)((uint)ppbVar31 & 3);
        ppbVar5 = ppbVar6;
        ppbVar31 = ppbVar42;
      }
      if (ppbVar24 == (byte **)0x2) {
LAB_0c8c14d0:
        ppbVar31 = (byte **)((uint)ppbVar31 ^ (uint)*(byte *)((int)ppbVar5 + 1) << 8);
LAB_0c8c0672:
        ppbVar19 = (byte **)0x5bd1e995;
        ppbVar31 = (byte **)(((uint)*(byte *)ppbVar5 ^ (uint)ppbVar31) * 0x5bd1e995);
      }
      else {
        if (ppbVar24 == (byte **)0x3) {
          ppbVar31 = (byte **)((uint)ppbVar31 ^ (uint)*(byte *)((int)ppbVar5 + 2) << 0x10);
          goto LAB_0c8c14d0;
        }
        if (ppbVar24 == (byte **)0x1) goto LAB_0c8c0672;
      }
      uVar15 = ((uint)ppbVar31 ^ (uint)ppbVar31 >> 0xd) * 0x5bd1e995;
      ppbVar5 = (byte **)(uVar15 ^ uVar15 >> 0xf);
      ppbVar26[1] = (byte *)ppbVar5;
      ppbVar31 = ppbRam2013d32c;
      ppbVar6 = ppbVar26;
      if (ppbRam2013d32c != (byte **)0x0) {
        ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
        uVar15 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
        if (uVar15 == 0) {
          ppbVar42 = (byte **)((uint)ppbStack_174 & (uint)ppbVar5);
        }
        else {
          ppbVar42 = ppbVar5;
          if (ppbRam2013d32c <= ppbVar5) {
            ppbVar42 = (byte **)((int)ppbVar5 -
                                (int)ppbRam2013d32c * ((uint)ppbVar5 / (uint)ppbRam2013d32c));
          }
        }
        ppbVar32 = ppbRam2013d328;
        ppbVar13 = ppbStack_174;
        ppbVar19 = ppbVar42;
        if ((ppbRam2013d328[(int)ppbVar42] != (byte *)0x0) &&
           (ppbVar24 = *(byte ***)ppbRam2013d328[(int)ppbVar42], ppbVar24 != (byte **)0x0)) {
          ppbStack_17c = ppbVar26;
          ppbStack_188 = ppbRam2013d328;
          ppbStack_184 = ppbStack_174;
          ppbStack_178 = ppbVar25;
          do {
            ppbVar27 = (byte **)ppbVar24[1];
            ppbVar25 = ppbStack_178;
            if (ppbVar5 != ppbVar27) {
              ppbVar32 = ppbStack_188;
              ppbVar13 = ppbStack_184;
              ppbVar6 = ppbStack_17c;
              if (uVar15 == 0) {
                do {
                  ppbVar19 = ppbStack_174;
                  if ((ppbVar42 != (byte **)((uint)ppbVar27 & (uint)ppbStack_174)) ||
                     (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0)) goto LAB_0c8c0736;
                  ppbVar27 = (byte **)ppbVar24[1];
                } while (ppbVar5 != ppbVar27);
              }
              else {
                do {
                  if (ppbVar31 <= ppbVar27) {
                    ppbVar19 = (byte **)((uint)ppbVar27 / (uint)ppbVar31);
                    ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar31 * (int)ppbVar19);
                  }
                  if ((ppbVar42 != ppbVar27) ||
                     (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0)) goto LAB_0c8c0736;
                  ppbVar27 = (byte **)ppbVar24[1];
                } while (ppbVar5 != ppbVar27);
              }
            }
            bVar1 = *(byte *)(ppbVar24 + 2);
            if ((bVar1 & 1) == 0) {
              ppbVar19 = (byte **)(uint)(bVar1 >> 1);
              if ((int)((uint)*(byte *)ppbVar38 << 0x1f) < 0) goto LAB_0c8c1026;
              if (ppbVar19 != (byte **)(uint)(*(byte *)ppbVar38 >> 1)) goto LAB_0c8c0722;
              pbVar41 = (byte *)((int)ppbVar26 + 9);
LAB_0c8c105c:
              if (ppbVar19 == (byte **)0x0) goto LAB_0c8c089a;
              pbVar41 = pbVar41 + -1;
              ppbVar6 = ppbVar24 + 2;
              while( true ) {
                ppbVar6 = (byte **)((int)ppbVar6 + 1);
                pbVar41 = pbVar41 + 1;
                if (*(byte *)ppbVar6 != *pbVar41) break;
                if ((byte *)((int)ppbVar24 + (int)((int)ppbVar19 + (8 - (int)ppbVar6))) ==
                    (byte *)0x0) goto LAB_0c8c089a;
              }
            }
            else {
              ppbVar19 = (byte **)ppbVar24[3];
              if ((int)((uint)*(byte *)ppbVar38 << 0x1f) < 0) {
LAB_0c8c1026:
                if ((byte **)ppbVar26[3] == ppbVar19) {
                  pbVar41 = ppbVar26[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                  pbVar22 = ppbVar24[4];
                  goto LAB_0c8c0718;
                }
              }
              else if (ppbVar19 == (byte **)(uint)(*(byte *)ppbVar38 >> 1)) {
                pbVar22 = ppbVar24[4];
                pbVar41 = (byte *)((int)ppbVar26 + 9);
LAB_0c8c0718:
                iVar3 = FUN_0c130b48(pbVar22,pbVar41);
                ppbVar25 = ppbStack_178;
                if (iVar3 == 0) goto LAB_0c8c089a;
              }
            }
LAB_0c8c0722:
            ppbVar24 = (byte **)*ppbVar24;
            ppbVar32 = ppbStack_188;
            ppbVar13 = ppbStack_184;
            ppbVar6 = ppbStack_17c;
            ppbVar25 = ppbStack_178;
          } while (ppbVar24 != (byte **)0x0);
        }
LAB_0c8c0736:
        fVar46 = (float)(uRam2013d334 + 1);
        fVar45 = (float)ppbVar31 * fRam2013d338;
        if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) goto LAB_0c8c086c;
        ppbVar42 = (byte **)((int)ppbVar31 * 2);
        ppbVar26 = ppbVar6;
        if (ppbVar31 < (byte **)0x3) goto LAB_0c8c170e;
        fVar45 = (float)FPRoundInt(fVar46 / fRam2013d338,0x20,1,0);
        ppbVar5 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
        if (((uint)ppbStack_174 & (uint)ppbVar31) != 0) {
          ppbVar42 = (byte **)((int)ppbVar42 + 1);
        }
        if (ppbVar42 < ppbVar5) {
          ppbVar42 = ppbVar5;
        }
        if (ppbVar42 != (byte **)0x1) goto LAB_0c8c0792;
        ppbVar42 = (byte **)0x2;
LAB_0c8c1544:
        fVar45 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
        ppbVar38 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
        ppbVar24 = ppbVar42;
        if (((byte **)0x2 < ppbVar31) &&
           (ppbVar5 = (byte **)((int)ppbVar31 + -1), ((uint)ppbVar5 & (uint)ppbVar31) == 0)) {
          if ((byte **)0x1 < ppbVar38) {
            ppbVar5 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar38 + -1)));
            ppbVar26 = (byte **)(1 << ((uint)ppbVar5 & 0xff));
            if (ppbVar42 < ppbVar26) goto LAB_0c8c1af0;
            goto LAB_0c8c1af6;
          }
          if (ppbVar38 <= ppbVar42) goto LAB_0c8c1574;
          ppbVar24 = (byte **)0x1;
LAB_0c8c1afe:
          ppbVar38 = (byte **)FUN_0c689664((int)ppbVar24 * 4);
          ppbVar19 = ppbRam2013d328;
          bVar43 = ppbRam2013d328 != (byte **)0x0;
          ppbRam2013d328 = ppbVar38;
          if (bVar43) {
            FUN_0c688864(ppbVar19,(int)ppbRam2013d32c << 2);
          }
          pbVar41 = (byte *)0x0;
          ppbRam2013d32c = ppbVar24;
          *ppbRam2013d328 = (byte *)0x0;
          if (ppbVar24 == (byte **)0x1) {
            ppbVar31 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              ppbVar19 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
              ppbVar38 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar19 & (uint)pbVar41] = (byte *)0x2013d330;
              uVar15 = (uint)ppbVar19 & (uint)pbVar41;
              ppbVar19 = (byte **)*ppbVar38;
              while (ppbVar24 = ppbVar19, ppbVar31 = ppbRam2013d32c, ppbVar24 != (byte **)0x0) {
                uVar35 = (uint)ppbVar24[1] & (uint)pbVar41;
                if (uVar35 != uVar15) {
                  if (ppbRam2013d328[uVar35] == (byte *)0x0) {
                    ppbRam2013d328[uVar35] = (byte *)ppbVar38;
                  }
                  else {
                    *ppbVar38 = *ppbVar24;
                    *ppbVar24 = *(byte **)ppbRam2013d328[uVar35];
                    *(byte ***)ppbRam2013d328[uVar35] = ppbVar24;
                    ppbVar24 = ppbVar38;
                    uVar35 = uVar15;
                  }
                }
                uVar15 = uVar35;
                ppbVar38 = ppbVar24;
                ppbVar19 = (byte **)*ppbVar24;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              pbVar41 = (byte *)((int)ppbRam2013d328 + iVar3);
              pbVar41[0] = 0;
              ppbVar38 = ppbRam2013d330;
              pbVar41[1] = 0;
              pbVar41[2] = 0;
              pbVar41[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)ppbVar24 * 4 - iVar3 != 0);
            ppbVar31 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar41 = (byte *)((int)ppbVar24 + -1);
              ppbVar19 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar41 & (uint)ppbVar24) == 0) goto LAB_0c8c2a16;
              if (ppbVar24 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar24 * ((uint)ppbVar19 / (uint)ppbVar24));
              }
              ppbRam2013d328[(int)ppbVar19] = (byte *)0x2013d330;
              ppbVar26 = (byte **)*ppbVar38;
              while (ppbVar5 = ppbVar26, ppbVar31 = ppbRam2013d32c, ppbVar5 != (byte **)0x0) {
                ppbVar31 = (byte **)ppbVar5[1];
                if (ppbVar24 <= ppbVar31) {
                  ppbVar31 = (byte **)((int)ppbVar31 -
                                      (int)ppbVar24 * ((uint)ppbVar31 / (uint)ppbVar24));
                }
                if (ppbVar31 != ppbVar19) {
                  if (ppbRam2013d328[(int)ppbVar31] == (byte *)0x0) {
                    ppbRam2013d328[(int)ppbVar31] = (byte *)ppbVar38;
                  }
                  else {
                    *ppbVar38 = *ppbVar5;
                    *ppbVar5 = *(byte **)ppbRam2013d328[(int)ppbVar31];
                    *(byte ***)ppbRam2013d328[(int)ppbVar31] = ppbVar5;
                    ppbVar5 = ppbVar38;
                    ppbVar31 = ppbVar19;
                  }
                }
                ppbVar19 = ppbVar31;
                ppbVar38 = ppbVar5;
                ppbVar26 = (byte **)*ppbVar5;
              }
            }
          }
          goto LAB_0c8c085e;
        }
        ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar38);
        ppbVar38 = ppbVar5;
        if (ppbVar42 < ppbVar26) {
LAB_0c8c1af0:
          bVar43 = ppbVar31 <= ppbVar26;
          ppbVar24 = ppbVar26;
          ppbVar31 = ppbRam2013d32c;
          if (bVar43) goto LAB_0c8c085e;
LAB_0c8c1af6:
          cVar44 = (byte **)0x3fffffff < ppbVar24;
          if ((bool)cVar44) goto LAB_0c8c2b72;
          goto LAB_0c8c1afe;
        }
LAB_0c8c1574:
        ppbVar26 = ppbRam2013d328;
        ppbVar5 = ppbVar38;
        if (ppbVar42 != (byte **)0x0) goto LAB_0c8c1af6;
        if (ppbRam2013d328 == (byte **)0x0) {
          ppbVar32 = (byte **)0x0;
          ppbRam2013d328 = ppbVar42;
        }
        else {
          ppbRam2013d328 = ppbVar42;
          FUN_0c688864(ppbVar26,(int)ppbRam2013d32c << 2);
          ppbVar32 = ppbRam2013d328;
        }
        ppbVar31 = (byte **)0x0;
        ppbVar13 = (byte **)0xffffffff;
        ppbVar5 = (byte **)ppbVar6[1];
        ppbRam2013d32c = ppbVar42;
LAB_0c8c159c:
        ppbVar5 = (byte **)((uint)ppbVar5 & (uint)ppbVar13);
        pbVar41 = ppbVar32[(int)ppbVar5];
        uVar15 = 0;
        if (pbVar41 == (byte *)0x0) {
LAB_0c8c15ac:
          *ppbVar6 = (byte *)ppbRam2013d330;
          ppbRam2013d330 = ppbVar6;
          ppbRam2013d328[(int)ppbVar5] = (byte *)0x2013d330;
          ppbVar38 = ppbRam2013d328;
          ppbVar19 = (byte **)0x0;
          if (*ppbVar6 != (byte *)0x0) {
            ppbVar19 = *(byte ***)(*ppbVar6 + 4);
            if (uVar15 == 0) {
              ppbVar19 = (byte **)((uint)ppbVar19 & (uint)ppbVar13);
            }
            else if (ppbVar31 <= ppbVar19) {
              ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31)
                                  );
            }
            ppbRam2013d328[(int)ppbVar19] = (byte *)ppbVar6;
            ppbVar19 = ppbVar38;
          }
        }
        else {
LAB_0c8c088a:
          ppbVar19 = *(byte ***)pbVar41;
          *ppbVar6 = (byte *)ppbVar19;
          *(byte ***)pbVar41 = ppbVar6;
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
        if (ppbVar25 != (byte **)0x0) {
          ppbVar19 = (byte **)(uint)*(byte *)(ppbVar25 + 2);
          ppbVar38 = (byte **)*ppbVar25;
          if ((int)ppbVar19 << 0x1f < 0) goto LAB_0c8c08ce;
          while (FUN_0c688864(ppbVar25,0x1c), ppbVar25 = ppbVar38, ppbVar38 != (byte **)0x0) {
            while( true ) {
              ppbVar19 = (byte **)(uint)*(byte *)(ppbVar25 + 2);
              ppbVar38 = (byte **)*ppbVar25;
              if (-1 < (int)ppbVar19 << 0x1f) break;
LAB_0c8c08ce:
              FUN_0c688864(ppbVar25[4],(uint)ppbVar25[2] & 0xfffffffe);
              FUN_0c688864(ppbVar25,0x1c);
              ppbVar25 = ppbVar38;
              if (ppbVar38 == (byte **)0x0) goto LAB_0c8c0a6c;
            }
          }
        }
        goto LAB_0c8c0a6c;
      }
      fVar46 = (float)(uRam2013d334 + 1);
      if ((int)((uint)(fRam2013d338 * 0.0 < fVar46) << 0x1f) < 0) {
        ppbVar42 = (byte **)0x0;
LAB_0c8c170e:
        ppbVar38 = (byte **)((int)ppbVar42 + 1);
        ppbVar6 = ppbVar26;
      }
      else {
        ppbVar38 = (byte **)0x1;
      }
      fVar45 = (float)FPRoundInt(fVar46 / fRam2013d338,0x20,1,0);
      ppbVar42 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      if (ppbVar42 < ppbVar38) {
        ppbVar42 = ppbVar38;
      }
      if (ppbVar42 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar31) {
          ppbVar42 = (byte **)0x2;
          ppbVar5 = (byte **)0x1;
          goto LAB_0c8c153e;
        }
        ppbVar19 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d328 != (byte **)0x0) {
          ppbVar42 = (byte **)0x2;
          ppbVar38 = ppbRam2013d328;
          ppbRam2013d328 = ppbVar19;
LAB_0c8c07b6:
          FUN_0c688864(ppbVar38,(int)ppbRam2013d32c << 2);
          goto LAB_0c8c07c0;
        }
        ppbVar42 = (byte **)0x2;
        ppbRam2013d328 = ppbVar19;
        *ppbVar19 = (byte *)0x0;
        ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
        iVar3 = 4;
        do {
          pbVar41 = (byte *)((int)ppbRam2013d328 + iVar3);
          pbVar41[0] = 0;
          ppbVar19 = ppbRam2013d330;
          pbVar41[1] = 0;
          pbVar41[2] = 0;
          pbVar41[3] = 0;
          iVar3 = iVar3 + 4;
        } while ((int)ppbVar42 * 4 - iVar3 != 0);
        ppbVar31 = ppbRam2013d32c;
        if (ppbRam2013d330 != (byte **)0x0) {
          pbVar41 = (byte *)((int)ppbVar42 + -1);
          ppbVar38 = (byte **)ppbRam2013d330[1];
          if (((uint)pbVar41 & (uint)ppbVar42) != 0) {
            if (ppbVar42 <= ppbVar38) {
              ppbVar38 = (byte **)((int)ppbVar38 - (int)ppbVar42 * ((uint)ppbVar38 / (uint)ppbVar42)
                                  );
            }
            ppbRam2013d328[(int)ppbVar38] = (byte *)0x2013d330;
            ppbVar24 = (byte **)*ppbVar19;
joined_r0x0c8c07fe:
            ppbVar31 = ppbRam2013d32c;
            if (ppbVar24 != (byte **)0x0) {
              do {
                ppbVar26 = (byte **)ppbVar24[1];
                if (ppbVar42 <= ppbVar26) {
                  ppbVar26 = (byte **)((int)ppbVar26 -
                                      (int)ppbVar42 * ((uint)ppbVar26 / (uint)ppbVar42));
                }
                if (ppbVar26 != ppbVar38) {
                  if (ppbRam2013d328[(int)ppbVar26] != (byte *)0x0) goto code_r0x0c8c0824;
                  ppbRam2013d328[(int)ppbVar26] = (byte *)ppbVar19;
                }
                ppbVar5 = (byte **)*ppbVar24;
                ppbVar19 = ppbVar24;
                ppbVar24 = ppbVar5;
                ppbVar31 = ppbRam2013d32c;
                ppbVar38 = ppbVar26;
                if (ppbVar5 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c1a26:
          ppbVar19 = ppbRam2013d330;
          ppbRam2013d328[(uint)ppbVar38 & (uint)pbVar41] = (byte *)0x2013d330;
          uVar15 = (uint)ppbVar38 & (uint)pbVar41;
          ppbVar38 = (byte **)*ppbVar19;
          while (ppbVar24 = ppbVar38, ppbVar31 = ppbRam2013d32c, ppbVar24 != (byte **)0x0) {
            uVar35 = (uint)ppbVar24[1] & (uint)pbVar41;
            if (uVar35 != uVar15) {
              if (ppbRam2013d328[uVar35] == (byte *)0x0) {
                ppbRam2013d328[uVar35] = (byte *)ppbVar19;
              }
              else {
                *ppbVar19 = *ppbVar24;
                *ppbVar24 = *(byte **)ppbRam2013d328[uVar35];
                *(byte ***)ppbRam2013d328[uVar35] = ppbVar24;
                ppbVar24 = ppbVar19;
                uVar35 = uVar15;
              }
            }
            uVar15 = uVar35;
            ppbVar19 = ppbVar24;
            ppbVar38 = (byte **)*ppbVar24;
          }
        }
LAB_0c8c085e:
        ppbVar13 = (byte **)((int)ppbVar31 + -1);
        ppbVar5 = (byte **)ppbVar6[1];
        uVar15 = (uint)ppbVar31 & (uint)ppbVar13;
        ppbVar32 = ppbRam2013d328;
LAB_0c8c086c:
        if (uVar15 == 0) goto LAB_0c8c159c;
        if (ppbVar31 <= ppbVar5) {
          ppbVar5 = (byte **)((int)ppbVar5 - (int)ppbVar31 * ((uint)ppbVar5 / (uint)ppbVar31));
        }
        pbVar41 = ppbVar32[(int)ppbVar5];
        if (pbVar41 == (byte *)0x0) goto LAB_0c8c15ac;
        goto LAB_0c8c088a;
      }
LAB_0c8c0792:
      ppbVar5 = (byte **)((int)ppbVar42 + -1);
      if (((uint)ppbVar5 & (uint)ppbVar42) != 0) {
        ppbVar42 = (byte **)FUN_0c14b6ec(ppbVar42);
        ppbVar31 = ppbRam2013d32c;
      }
      if (ppbVar42 <= ppbVar31) {
LAB_0c8c153e:
        if (ppbVar42 < ppbVar31) goto LAB_0c8c1544;
        goto LAB_0c8c085e;
      }
      cVar44 = (byte **)0x3fffffff < ppbVar42;
      if (!(bool)cVar44) {
        ppbVar19 = (byte **)FUN_0c689664((int)ppbVar42 << 2);
        bVar43 = ppbRam2013d328 != (byte **)0x0;
        ppbVar38 = ppbRam2013d328;
        ppbRam2013d328 = ppbVar19;
        if (bVar43) goto LAB_0c8c07b6;
LAB_0c8c07c0:
        pbVar41 = (byte *)0x0;
        ppbRam2013d32c = ppbVar42;
        *ppbRam2013d328 = (byte *)0x0;
        if (ppbVar42 != (byte **)0x1) goto LAB_0c8c07cc;
        ppbVar31 = ppbRam2013d32c;
        if (ppbRam2013d330 != (byte **)0x0) {
          ppbVar38 = (byte **)ppbRam2013d330[1];
          goto LAB_0c8c1a26;
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c2b72:
      uVar2 = 0xc8c2b77;
      heapcheck();
      iVar17 = iRam0000001f;
      ppbVar38 = ppbRam0000001b;
      pbVar41 = pbRam00000017;
      iVar3 = iRam00000013;
      if (cVar44 == '\0') {
        piVar30 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
        uVar15 = piVar30[1];
        uVar35 = *(uint *)(piVar30[2] + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar35 = uVar35 & uVar15 - 1;
        }
        else if (uVar15 <= uVar35) {
          uVar35 = uVar35 - uVar15 * (uVar35 / uVar15);
        }
        *(int **)(*piVar30 + uVar35 * 4) = piVar30 + 2;
        pppbVar33 = pppbVar40;
LAB_0c8c2be8:
        ppbVar38 = *(byte ***)((int)pppbVar33 + 0xc);
      }
      else {
        iVar8 = 0x13;
        pppbVar34 = &ppbStack_188;
        if (cVar44 == '\0') goto LAB_0c8c2c30;
        if (cVar44 == '\0') goto LAB_0c8c2c0c;
        piVar30 = (int *)0x13;
        uStack_18c = uVar2;
        puStack_190 = (undefined1 *)&ppbStack_188;
        ppbStack_194 = ppbVar24;
        ppbStack_198 = ppbVar42;
        pppbVar33 = (byte ***)auStack_1b0;
        pppbVar40 = (byte ***)auStack_1b0;
        uStack_19c = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_1ac = iVar3;
        pbStack_1a8 = pbRam00000017;
        pbRam00000017 = (byte *)0x0;
        ppbStack_1a4 = ppbRam0000001b;
        ppbRam0000001b = (byte **)0x0;
        iStack_1a0 = iVar17;
        if (iVar17 != 0) {
          pbVar22 = ppbVar38[1];
          if (((uint)pbVar41 & (uint)(pbVar41 + -1)) == 0) {
            pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar41 + -1));
          }
          else if (pbVar41 <= pbVar22) {
            pbVar22 = pbVar22 + -((int)pbVar41 * ((uint)pbVar22 / (uint)pbVar41));
          }
          *(byte ****)(iVar3 + (int)pbVar22 * 4) = &ppbStack_1a4;
          pppbVar33 = (byte ***)auStack_1b0;
          if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
          goto LAB_0c8c2be8;
        }
      }
      if (ppbVar38 != (byte **)0x0) {
        ppbVar5 = ppbVar38 + 2;
        ppbVar24 = (byte **)*ppbVar38;
        if ((int)((uint)*(byte *)(ppbVar38 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
        while (FUN_0c688864(ppbVar38,0x24), ppbVar24 != (byte **)0x0) {
          while( true ) {
            ppbVar5 = ppbVar24 + 2;
            ppbVar19 = (byte **)(uint)*(byte *)(ppbVar24 + 5);
            ppbVar42 = ppbVar24;
            ppbVar24 = (byte **)*ppbVar24;
LAB_0c8c2c0c:
            ppbVar38 = ppbVar42;
            if (-1 < (int)ppbVar19 << 0x1f) break;
LAB_0c8c2c10:
            FUN_0c688864(ppbVar5[5],(uint)ppbVar5[3] & 0xfffffffe);
            FUN_0c688864(ppbVar38,0x24);
            if (ppbVar24 == (byte **)0x0) goto LAB_0c8c2c28;
          }
        }
      }
LAB_0c8c2c28:
      iVar8 = *(int *)((int)pppbVar33 + 4);
      *(undefined4 *)((int)pppbVar33 + 4) = 0;
      pppbVar34 = pppbVar33;
      if (iVar8 == 0) {
        return;
      }
LAB_0c8c2c30:
      FUN_0c688864(iVar8,*(int *)((int)pppbVar34 + 8) << 2);
      return;
    }
  }
  ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
  ppbVar38 = ppbStack_174 + 7;
  ppbVar24 = (byte **)*ppbStack_174;
  ppbVar42 = ppbRam2013d354;
  do {
    ppbVar26 = ppbVar42;
    ppbRam2013d354 = ppbVar42;
    if (ppbVar42 != (byte **)0x0) {
      pbVar41 = (byte *)((int)ppbVar42 + -1);
      ppbVar19 = (byte **)((uint)ppbVar42 & (uint)pbVar41);
      if (ppbVar19 == (byte **)0x0) {
        ppbVar5 = (byte **)((uint)ppbVar24 & (uint)pbVar41);
      }
      else {
        ppbVar5 = ppbVar24;
        if (ppbVar42 <= ppbVar24) {
          ppbVar5 = (byte **)((int)ppbVar24 - (int)ppbVar42 * ((uint)ppbVar24 / (uint)ppbVar42));
        }
      }
      ppbVar26 = (byte **)((int)ppbVar5 << 2);
      if ((ppbRam2013d350[(int)ppbVar5] != (byte *)0x0) &&
         (piVar30 = *(int **)ppbRam2013d350[(int)ppbVar5], piVar30 != (int *)0x0)) {
        if (ppbVar19 == (byte **)0x0) {
          do {
            if (ppbVar24 == (byte **)piVar30[1]) {
              ppbVar19 = (byte **)piVar30[2];
              if (ppbVar24 == ppbVar19) goto joined_r0x0c8c03ce;
            }
            else {
              ppbVar19 = (byte **)((uint)piVar30[1] & (uint)pbVar41);
              if (ppbVar5 != ppbVar19) break;
            }
            piVar30 = (int *)*piVar30;
          } while (piVar30 != (int *)0x0);
        }
        else {
          do {
            ppbVar19 = (byte **)piVar30[1];
            if (ppbVar24 == ppbVar19) {
              ppbVar19 = (byte **)piVar30[2];
              if (ppbVar24 == ppbVar19) goto joined_r0x0c8c03ce;
            }
            else {
              if (ppbVar42 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar42 * ((uint)ppbVar19 / (uint)ppbVar42));
              }
              if (ppbVar5 != ppbVar19) break;
            }
            piVar30 = (int *)*piVar30;
          } while (piVar30 != (int *)0x0);
        }
      }
    }
    ppbVar31 = (byte **)FUN_0c689664(0x24);
    ppbVar5 = ppbVar31 + 2;
    if (ppbVar5 != (byte **)0x0) {
      pbVar41 = ppbVar38[-5];
      ppbVar31[2] = ppbVar38[-7];
      ppbVar31[4] = pbVar41;
      bVar1 = *(byte *)(ppbVar38 + -4);
      ppbVar31[3] = ppbVar38[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        ppbVar19 = (byte **)ppbVar38[-3];
        ppbStack_174 = (byte **)ppbVar38[-2];
        if (ppbVar19 < (byte **)0xb) {
          *(byte *)(ppbVar31 + 5) = (byte)((int)ppbVar19 << 1);
          pbVar41 = (byte *)((int)ppbVar31 + 0x15);
          ppbStack_178 = ppbVar5;
        }
        else {
          cVar44 = (byte **)0xffffffee < ppbVar19;
          ppbStack_180 = ppbVar5;
          if ((byte **)0xffffffef < ppbVar19) goto LAB_0c8c2b72;
          ppbStack_178 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
          ppbStack_17c = ppbVar19;
          pbVar41 = (byte *)FUN_0c689664(ppbStack_178);
          ppbStack_180[4] = (byte *)ppbStack_17c;
          ppbStack_180[5] = pbVar41;
          ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
          ppbVar19 = ppbStack_17c;
          ppbStack_178 = ppbStack_180;
        }
        func_0x0c4c7d80(pbVar41,ppbStack_174,(byte *)((int)ppbVar19 + 1));
        ppbVar5 = ppbStack_178;
      }
      else {
        pbVar41 = ppbVar38[-3];
        pbVar22 = ppbVar38[-2];
        ppbVar31[5] = ppbVar38[-4];
        ppbVar31[6] = pbVar41;
        ppbVar31[7] = pbVar22;
      }
      ppbVar19 = (byte **)(uint)*(byte *)(ppbVar38 + -1);
      *(byte *)(ppbVar5 + 6) = *(byte *)(ppbVar38 + -1);
    }
    fVar45 = fRam2013d360;
    fVar47 = (float)(uRam2013d35c + 1);
    fVar46 = (float)ppbVar42 * fRam2013d360;
    ppbVar31[1] = (byte *)ppbVar24;
    *ppbVar31 = (byte *)0x0;
    if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
      ppbVar25 = ppbRam2013d350;
      if (ppbVar42 == (byte **)0x0) {
        ppbVar26 = (byte **)0x1;
        goto LAB_0c8c0ec8;
      }
LAB_0c8c0384:
      pbVar41 = *(byte **)((int)ppbVar25 + (int)ppbVar26);
      if (pbVar41 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
      ppbVar19 = *(byte ***)pbVar41;
      *ppbVar31 = (byte *)ppbVar19;
      *(byte ***)pbVar41 = ppbVar31;
    }
    else {
      ppbVar26 = (byte **)((int)ppbVar42 * 2);
      if (ppbVar42 < (byte **)0x3) {
        ppbVar26 = (byte **)((int)ppbVar26 + 1);
      }
      else if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) != 0) {
        ppbVar26 = (byte **)((int)ppbVar26 + 1);
      }
LAB_0c8c0ec8:
      fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
      ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      if (ppbVar25 < ppbVar26) {
        ppbVar25 = ppbVar26;
      }
      if (ppbVar25 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d354) {
          ppbVar25 = (byte **)0x2;
          goto LAB_0c8c1352;
        }
        ppbVar19 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d350 != (byte **)0x0) {
          ppbVar25 = (byte **)0x2;
          ppbVar26 = ppbRam2013d350;
          ppbRam2013d350 = ppbVar19;
          goto LAB_0c8c0f16;
        }
        ppbRam2013d350 = ppbVar19;
        *ppbVar19 = (byte *)0x0;
        ppbVar25 = (byte **)0x2;
        ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
        iVar3 = 4;
        do {
          ppbVar19 = ppbRam2013d350;
          pbVar41 = (byte *)((int)ppbRam2013d350 + iVar3);
          pbVar41[0] = 0;
          ppbVar26 = ppbRam2013d358;
          pbVar41[1] = 0;
          pbVar41[2] = 0;
          pbVar41[3] = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)ppbVar25 * 4);
        if (ppbRam2013d358 != (byte **)0x0) {
          ppbVar19 = (byte **)((int)ppbVar25 + -1);
          ppbVar5 = (byte **)ppbRam2013d358[1];
          if (((uint)ppbVar19 & (uint)ppbVar25) != 0) {
            if (ppbVar25 <= ppbVar5) {
              ppbVar5 = (byte **)((int)ppbVar5 - (int)ppbVar25 * ((uint)ppbVar5 / (uint)ppbVar25));
            }
            ppbVar19 = (byte **)0x0;
            ppbRam2013d350[(int)ppbVar5] = (byte *)0x2013d358;
            ppbVar42 = (byte **)*ppbVar26;
joined_r0x0c8c0f72:
            if (ppbVar42 != (byte **)0x0) {
              do {
                ppbVar6 = ppbRam2013d350;
                ppbVar32 = (byte **)ppbVar42[1];
                if (ppbVar25 <= ppbVar32) {
                  ppbVar19 = (byte **)((uint)ppbVar32 / (uint)ppbVar25);
                  ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar25 * (int)ppbVar19);
                }
                if (ppbVar32 != ppbVar5) {
                  if (ppbRam2013d350[(int)ppbVar32] != (byte *)0x0) goto code_r0x0c8c0f92;
                  ppbRam2013d350[(int)ppbVar32] = (byte *)ppbVar26;
                  ppbVar19 = ppbVar6;
                }
                ppbVar6 = (byte **)*ppbVar42;
                ppbVar5 = ppbVar32;
                ppbVar26 = ppbVar42;
                ppbVar42 = ppbVar6;
                if (ppbVar6 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0fd2;
          }
LAB_0c8c185c:
          ppbVar26 = ppbRam2013d358;
          ppbRam2013d350[(uint)ppbVar5 & (uint)ppbVar19] = (byte *)0x2013d358;
          uVar15 = (uint)ppbVar5 & (uint)ppbVar19;
          ppbVar5 = (byte **)*ppbVar26;
          while (ppbVar42 = ppbVar5, ppbVar42 != (byte **)0x0) {
            uVar35 = (uint)ppbVar42[1] & (uint)ppbVar19;
            if (uVar15 != uVar35) {
              if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                ppbRam2013d350[uVar35] = (byte *)ppbVar26;
              }
              else {
                *ppbVar26 = *ppbVar42;
                *ppbVar42 = *(byte **)ppbRam2013d350[uVar35];
                *(byte ***)ppbRam2013d350[uVar35] = ppbVar42;
                uVar35 = uVar15;
                ppbVar42 = ppbVar26;
              }
            }
            uVar15 = uVar35;
            ppbVar26 = ppbVar42;
            ppbVar5 = (byte **)*ppbVar42;
          }
        }
      }
      else {
        ppbVar5 = (byte **)((int)ppbVar25 + -1);
        if (((uint)ppbVar5 & (uint)ppbVar25) != 0) {
          ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
        }
        if (ppbRam2013d354 < ppbVar25) {
          cVar44 = (byte **)0x3fffffff < ppbVar25;
          ppbVar42 = ppbRam2013d354;
          if ((bool)cVar44) goto LAB_0c8c2b72;
          ppbVar19 = (byte **)FUN_0c689664((int)ppbVar25 << 2);
          bVar43 = ppbRam2013d350 != (byte **)0x0;
          ppbVar26 = ppbRam2013d350;
          ppbRam2013d350 = ppbVar19;
          if (bVar43) {
LAB_0c8c0f16:
            FUN_0c688864(ppbVar26,(int)ppbRam2013d354 << 2);
          }
          ppbVar19 = (byte **)0x0;
          ppbRam2013d354 = ppbVar25;
          *ppbRam2013d350 = (byte *)0x0;
          if (ppbVar25 != (byte **)0x1) goto LAB_0c8c0f34;
          if (ppbRam2013d358 != (byte **)0x0) {
            ppbVar19 = (byte **)0x0;
            ppbVar5 = (byte **)ppbRam2013d358[1];
            goto LAB_0c8c185c;
          }
        }
        else {
LAB_0c8c1352:
          ppbVar5 = ppbVar25;
          ppbVar42 = ppbRam2013d354;
          if (ppbVar5 < ppbRam2013d354) {
            fVar45 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
            ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if ((ppbRam2013d354 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
              ppbVar26 = (byte **)FUN_0c14b6ec();
              if (ppbVar5 < ppbVar26) {
LAB_0c8c1480:
                ppbVar5 = ppbVar26;
                if (ppbVar42 <= ppbVar26) goto LAB_0c8c0fd2;
              }
              else {
LAB_0c8c1a88:
                ppbVar26 = ppbRam2013d350;
                if (ppbVar5 == (byte **)0x0) {
                  if (ppbRam2013d350 == (byte **)0x0) {
                    ppbVar25 = (byte **)0x0;
                    ppbRam2013d350 = ppbVar5;
                  }
                  else {
                    ppbRam2013d350 = ppbVar5;
                    FUN_0c688864(ppbVar26,(int)ppbRam2013d354 << 2);
                    ppbVar25 = ppbRam2013d350;
                  }
                  ppbVar42 = (byte **)0x0;
                  ppbVar26 = (byte **)((int)ppbVar24 << 2);
                  ppbRam2013d354 = ppbVar5;
                  goto LAB_0c8c0384;
                }
              }
LAB_0c8c1398:
              cVar44 = (byte **)0x3fffffff < ppbVar5;
              if ((bool)cVar44) goto LAB_0c8c2b72;
            }
            else {
              if ((byte **)0x1 < ppbVar26) {
                ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                ppbVar26 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                if (ppbVar5 < ppbVar26) goto LAB_0c8c1480;
                goto LAB_0c8c1398;
              }
              if (ppbVar26 <= ppbVar5) goto LAB_0c8c1a88;
              ppbVar5 = (byte **)0x1;
            }
            ppbStack_174 = ppbVar5;
            ppbVar26 = (byte **)FUN_0c689664((int)ppbVar5 * 4);
            ppbVar19 = ppbRam2013d350;
            bVar43 = ppbRam2013d350 != (byte **)0x0;
            ppbRam2013d350 = ppbVar26;
            if (bVar43) {
              FUN_0c688864(ppbVar19,(int)ppbRam2013d354 << 2);
            }
            ppbVar19 = (byte **)0x0;
            ppbRam2013d354 = ppbStack_174;
            *ppbRam2013d350 = (byte *)0x0;
            if (ppbStack_174 == (byte **)0x1) {
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar26 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c296a;
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar41 = (byte *)((int)ppbRam2013d350 + iVar3);
                pbVar41[0] = 0;
                ppbVar42 = ppbRam2013d358;
                ppbVar25 = ppbRam2013d350;
                pbVar41[1] = 0;
                pbVar41[2] = 0;
                pbVar41[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)ppbVar5 * 4 - iVar3 != 0);
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar19 = (byte **)((int)ppbStack_174 + -1);
                ppbVar26 = (byte **)ppbRam2013d358[1];
                if (((uint)ppbVar19 & (uint)ppbStack_174) != 0) {
                  if (ppbStack_174 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbStack_174 * ((uint)ppbVar26 / (uint)ppbStack_174));
                  }
                  ppbRam2013d350[(int)ppbVar26] = (byte *)0x2013d358;
                  ppbVar5 = (byte **)*ppbVar42;
                  ppbVar19 = ppbVar25;
joined_r0x0c8c141c:
                  if (ppbVar5 != (byte **)0x0) {
                    do {
                      ppbVar19 = (byte **)ppbVar5[1];
                      if (ppbStack_174 <= ppbVar19) {
                        ppbVar19 = (byte **)((int)ppbVar19 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar19 / (uint)ppbStack_174));
                      }
                      if (ppbVar19 != ppbVar26) {
                        if (ppbRam2013d350[(int)ppbVar19] != (byte *)0x0) goto code_r0x0c8c1434;
                        ppbRam2013d350[(int)ppbVar19] = (byte *)ppbVar42;
                      }
                      ppbVar25 = (byte **)*ppbVar5;
                      ppbVar42 = ppbVar5;
                      ppbVar5 = ppbVar25;
                      ppbVar26 = ppbVar19;
                      if (ppbVar25 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c296a:
                ppbVar5 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar26 & (uint)ppbVar19] = (byte *)0x2013d358;
                uVar15 = (uint)ppbVar26 & (uint)ppbVar19;
                ppbVar26 = (byte **)*ppbVar5;
                while (ppbVar42 = ppbVar26, ppbVar42 != (byte **)0x0) {
                  uVar35 = (uint)ppbVar42[1] & (uint)ppbVar19;
                  if (uVar35 != uVar15) {
                    if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                      ppbRam2013d350[uVar35] = (byte *)ppbVar5;
                    }
                    else {
                      *ppbVar5 = *ppbVar42;
                      *ppbVar42 = *(byte **)ppbRam2013d350[uVar35];
                      *(byte ***)ppbRam2013d350[uVar35] = ppbVar42;
                      ppbVar42 = ppbVar5;
                      uVar35 = uVar15;
                    }
                  }
                  uVar15 = uVar35;
                  ppbVar5 = ppbVar42;
                  ppbVar26 = (byte **)*ppbVar42;
                }
              }
            }
          }
        }
      }
LAB_0c8c0fd2:
      ppbVar42 = ppbRam2013d354;
      ppbVar25 = ppbRam2013d350;
      if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
        ppbVar24 = (byte **)((uint)ppbVar24 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
        ppbVar26 = (byte **)((int)ppbVar24 << 2);
        goto LAB_0c8c0384;
      }
      if (ppbVar24 < ppbRam2013d354) goto LAB_0c8c10b4;
      iVar3 = (int)ppbVar24 - (int)ppbRam2013d354 * ((uint)ppbVar24 / (uint)ppbRam2013d354);
      ppbVar26 = (byte **)(iVar3 * 4);
      pbVar41 = ppbRam2013d350[iVar3];
      if (pbVar41 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
      ppbVar24 = ppbVar31;
      *ppbVar31 = (byte *)ppbRam2013d358;
      ppbRam2013d358 = ppbVar24;
      pbVar41 = (byte *)((int)ppbVar25 + (int)ppbVar26);
      pbVar41[0] = 0x58;
      ppbVar24 = ppbRam2013d350;
      pbVar41[1] = 0xd3;
      pbVar41[2] = 0x13;
      pbVar41[3] = 0x20;
      if (*ppbVar31 != (byte *)0x0) {
        ppbVar19 = *(byte ***)(*ppbVar31 + 4);
        if (((uint)ppbVar42 & (uint)((int)ppbVar42 + -1)) == 0) {
          ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar42 + -1));
        }
        else if (ppbVar42 <= ppbVar19) {
          ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar42 * ((uint)ppbVar19 / (uint)ppbVar42));
        }
        ppbRam2013d350[(int)ppbVar19] = (byte *)ppbVar31;
        ppbVar19 = ppbVar24;
      }
    }
    uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
    if (ppbVar38 == &pbStack_28) goto LAB_0c8bff32;
    ppbVar38 = ppbVar38 + 7;
    ppbVar24 = (byte **)ppbVar38[-7];
    ppbVar42 = ppbRam2013d354;
  } while( true );
code_r0x0c8c1e66:
  *ppbVar19 = *ppbVar42;
  *ppbVar42 = *(byte **)ppbRam2013d350[(int)ppbVar25];
  *(byte ***)ppbRam2013d350[(int)ppbVar25] = ppbVar42;
  ppbVar42 = (byte **)*ppbVar19;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar42 = *ppbVar5;
  *ppbVar5 = *(byte **)ppbRam2013d350[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d350[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar5;
  ppbVar5 = (byte **)*ppbVar42;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar26 = *ppbVar42;
  *ppbVar42 = *(byte **)ppbRam2013d350[(int)ppbVar32];
  ppbVar19 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar32] = ppbVar42;
  ppbVar42 = (byte **)*ppbVar26;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar24 = *ppbVar25;
  *ppbVar25 = *(byte **)ppbRam2013d33c[(int)ppbVar6];
  *(byte ***)ppbRam2013d33c[(int)ppbVar6] = ppbVar25;
  ppbVar25 = (byte **)*ppbVar24;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar38 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d33c[(int)ppbVar25];
  *(byte ***)ppbRam2013d33c[(int)ppbVar25] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar38;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar19 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013d33c[(int)ppbVar25];
  *(byte ***)ppbRam2013d33c[(int)ppbVar25] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar19;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar19 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d328[(int)ppbVar5];
  *(byte ***)ppbRam2013d328[(int)ppbVar5] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar19;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar26 = *ppbVar19;
  *ppbVar19 = *(byte **)ppbRam2013d328[uVar35];
  *(byte ***)ppbRam2013d328[uVar35] = ppbVar19;
  ppbVar19 = (byte **)*ppbVar26;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar19 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d328[(int)ppbVar26];
  *(byte ***)ppbRam2013d328[(int)ppbVar26] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar19;
  goto joined_r0x0c8c07fe;
}


