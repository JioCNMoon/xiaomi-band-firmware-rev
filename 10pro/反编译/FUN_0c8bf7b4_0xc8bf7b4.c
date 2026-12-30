// FUN_0c8bf7b4 @ 0xc8bf7b4  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf7b4(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte **ppbVar6;
  byte **ppbVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint *puVar15;
  byte **ppbVar16;
  undefined1 auVar17 [4];
  int extraout_r1;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  byte **ppbVar21;
  undefined1 uVar22;
  uint uVar23;
  int *piVar24;
  byte **ppbVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  byte *unaff_r4;
  uint uVar29;
  uint unaff_r5;
  int *piVar30;
  byte **ppbVar31;
  uint uVar32;
  int *unaff_r6;
  byte **ppbVar33;
  undefined4 *unaff_r7;
  byte ***pppbVar34;
  byte ***pppbVar35;
  uint uVar36;
  byte *pbVar37;
  byte *unaff_r8;
  uint uVar38;
  uint unaff_r9;
  byte *unaff_r10;
  byte **ppbVar39;
  uint uVar40;
  byte *unaff_r11;
  int *in_r12;
  byte ***pppbVar41;
  byte *pbVar42;
  uint in_lr;
  byte **ppbVar43;
  char in_ZR;
  bool bVar44;
  char cVar45;
  float fVar46;
  float fVar47;
  float fVar48;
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
  
code_r0x0c8bf7b4:
  if (in_ZR == '\0') {
    pcVar14 = (char *)(unaff_r7[5] + -1);
    piVar30 = in_r12;
    while( true ) {
      piVar30 = (int *)((int)piVar30 + 1);
      pcVar14 = pcVar14 + 1;
      if (*(char *)piVar30 != *pcVar14) break;
      if ((char *)((int)in_r12 + (in_lr - (int)piVar30)) == (char *)0x0) goto LAB_0c8bf7d4;
    }
LAB_0c8bf262:
    do {
      unaff_r6 = (int *)*unaff_r6;
      if (unaff_r6 == (int *)0x0) {
LAB_0c8bf268:
        piVar30 = (int *)unaff_r7[3];
        pbVar11 = (byte *)FUN_0c689664(0x20);
        if (pbVar11 + 8 != (byte *)0x0) {
          unaff_r10 = (byte *)unaff_r7[0xe];
          iVar4 = unaff_r7[0xf];
          *(undefined4 *)(pbVar11 + 0x14) = unaff_r7[0xd];
          *(byte **)(pbVar11 + 0x18) = unaff_r10;
          uVar3 = unaff_r7[10];
          uVar10 = unaff_r7[0xb];
          uVar18 = unaff_r7[0xc];
          *(int *)(pbVar11 + 0x1c) = iVar4;
          unaff_r7[10] = 0;
          *(undefined4 *)(pbVar11 + 8) = uVar3;
          *(undefined4 *)(pbVar11 + 0xc) = uVar10;
          *(undefined4 *)(pbVar11 + 0x10) = uVar18;
          unaff_r7[0xb] = 0;
          unaff_r7[0xc] = 0;
          if (iVar4 == 0) {
            *(byte **)(pbVar11 + 0x14) = pbVar11 + 0x18;
          }
          else {
            *(byte **)(unaff_r10 + 8) = pbVar11 + 0x18;
            unaff_r7[0xf] = 0;
            unaff_r7[0xd] = *unaff_r7;
            unaff_r7[0xe] = 0;
          }
        }
        fVar46 = (float)piVar30[4];
        fVar48 = (float)(piVar30[3] + 1);
        fVar47 = (float)unaff_r8 * fVar46;
        *(byte **)(pbVar11 + 4) = unaff_r4;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
          if (unaff_r8 != (byte *)0x0) {
            iVar4 = *piVar30;
            iVar19 = unaff_r7[2];
            goto LAB_0c8bf2ec;
          }
          pbVar42 = (byte *)0x1;
        }
        else {
          pbVar42 = (byte *)((int)unaff_r8 * 2);
          if (unaff_r8 < (byte *)0x3) {
            pbVar42 = pbVar42 + 1;
          }
          else if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0) {
            pbVar42 = pbVar42 + 1;
          }
        }
        fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
        pbVar37 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
        if (pbVar37 < pbVar42) {
          pbVar37 = pbVar42;
        }
        if (pbVar37 == (byte *)0x1) {
          unaff_r8 = (byte *)piVar30[1];
          if (unaff_r8 < (byte *)0x2) {
            puVar13 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *piVar30;
            *piVar30 = (int)puVar13;
            if (iVar4 != 0) {
              pbVar37 = (byte *)0x2;
              goto LAB_0c8bf898;
            }
            pbVar37 = (byte *)0x2;
            *puVar13 = 0;
            piVar30[1] = 2;
            goto LAB_0c8bf8b4;
          }
          pbVar37 = (byte *)0x2;
LAB_0c8bf980:
          if (unaff_r8 <= pbVar37) goto LAB_0c8bf94a;
          fVar46 = (float)FPRoundInt((float)(uint)piVar30[3] / (float)piVar30[4],0x20,1,0);
          pbVar42 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
          unaff_r10 = pbVar37;
          if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
            pbVar42 = (byte *)FUN_0c14b6ec();
            if (pbVar37 < pbVar42) {
LAB_0c8bf9b4:
              unaff_r10 = pbVar42;
              if (unaff_r8 <= pbVar42) goto LAB_0c8bf946;
            }
            else {
LAB_0c8bfc16:
              if (pbVar37 == (byte *)0x0) {
                iVar4 = *piVar30;
                *piVar30 = 0;
                if (iVar4 == 0) {
                  piVar30[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,piVar30[1] << 2);
                  iVar4 = *piVar30;
                  piVar30[1] = 0;
                }
                unaff_r8 = (byte *)0x0;
                goto LAB_0c8bf96a;
              }
            }
LAB_0c8bf9b8:
            if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c8bfcd2;
          }
          else {
            if ((byte *)0x1 < pbVar42) {
              pbVar42 = (byte *)(1 << (0x20U - LZCOUNT(pbVar42 + -1) & 0xff));
              if (pbVar37 < pbVar42) goto LAB_0c8bf9b4;
              goto LAB_0c8bf9b8;
            }
            if (pbVar42 <= pbVar37) goto LAB_0c8bfc16;
            unaff_r10 = (byte *)0x1;
          }
          puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
          iVar4 = *piVar30;
          *piVar30 = (int)puVar13;
          if (iVar4 == 0) {
            piVar30[1] = (int)unaff_r10;
          }
          else {
            FUN_0c688864(iVar4,piVar30[1] << 2);
            puVar13 = (undefined4 *)*piVar30;
            piVar30[1] = (int)unaff_r10;
          }
          *puVar13 = 0;
          if (unaff_r10 == (byte *)0x1) {
            piVar5 = (int *)piVar30[2];
            if (piVar5 == (int *)0x0) goto LAB_0c8bf946;
            pbVar37 = (byte *)0x0;
            pbVar42 = (byte *)piVar5[1];
            goto LAB_0c8bfc6e;
          }
          iVar4 = 4;
          do {
            *(undefined4 *)(*piVar30 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r10 * 4 != iVar4);
          piVar5 = (int *)piVar30[2];
          if (piVar5 != (int *)0x0) {
            pbVar37 = unaff_r10 + -1;
            pbVar42 = (byte *)piVar5[1];
            if (((uint)unaff_r10 & (uint)pbVar37) == 0) {
LAB_0c8bfc6e:
              *(int **)(*piVar30 + ((uint)pbVar42 & (uint)pbVar37) * 4) = piVar30 + 2;
              uVar32 = (uint)pbVar42 & (uint)pbVar37;
              piVar20 = (int *)*piVar5;
              while (piVar12 = piVar20, piVar12 != (int *)0x0) {
                uVar36 = piVar12[1] & (uint)pbVar37;
                if (uVar36 != uVar32) {
                  if (*(int *)(*piVar30 + uVar36 * 4) == 0) {
                    *(int **)(*piVar30 + uVar36 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar12;
                    *piVar12 = **(int **)(*piVar30 + uVar36 * 4);
                    **(undefined4 **)(*piVar30 + uVar36 * 4) = piVar12;
                    uVar36 = uVar32;
                    piVar12 = piVar5;
                  }
                }
                uVar32 = uVar36;
                piVar5 = piVar12;
                piVar20 = (int *)*piVar12;
              }
            }
            else {
              if (unaff_r10 <= pbVar42) {
                pbVar42 = pbVar42 + -((int)unaff_r10 * ((uint)pbVar42 / (uint)unaff_r10));
              }
              *(int **)(*piVar30 + (int)pbVar42 * 4) = piVar30 + 2;
              for (piVar20 = (int *)*piVar5; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                pbVar37 = (byte *)piVar20[1];
                if (unaff_r10 <= pbVar37) {
                  pbVar37 = pbVar37 + -((int)unaff_r10 * ((uint)pbVar37 / (uint)unaff_r10));
                }
                if (pbVar37 != pbVar42) {
                  if (*(int *)(*piVar30 + (int)pbVar37 * 4) == 0) {
                    *(int **)(*piVar30 + (int)pbVar37 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar20;
                    *piVar20 = **(undefined4 **)(*piVar30 + (int)pbVar37 * 4);
                    **(int **)(*piVar30 + (int)pbVar37 * 4) = (int)piVar20;
                    pbVar37 = pbVar42;
                    piVar20 = piVar5;
                  }
                }
                piVar5 = piVar20;
                pbVar42 = pbVar37;
              }
            }
          }
        }
        else {
          if (((uint)(pbVar37 + -1) & (uint)pbVar37) != 0) {
            pbVar37 = (byte *)FUN_0c14b6ec(pbVar37);
          }
          unaff_r8 = (byte *)piVar30[1];
          if (pbVar37 <= unaff_r8) goto LAB_0c8bf980;
          if ((byte *)0x3fffffff < pbVar37) goto LAB_0c8bfcd2;
          puVar13 = (undefined4 *)FUN_0c689664((int)pbVar37 << 2);
          iVar4 = *piVar30;
          *piVar30 = (int)puVar13;
          if (iVar4 != 0) {
LAB_0c8bf898:
            FUN_0c688864(iVar4,piVar30[1] << 2);
            puVar13 = (undefined4 *)*piVar30;
          }
          pbVar42 = (byte *)0x0;
          piVar30[1] = (int)pbVar37;
          *puVar13 = 0;
          if (pbVar37 == (byte *)0x1) {
            piVar5 = (int *)piVar30[2];
            if (piVar5 == (int *)0x0) goto LAB_0c8bf946;
            pbVar2 = (byte *)piVar5[1];
            goto LAB_0c8bfb98;
          }
          puVar13 = (undefined4 *)*piVar30;
LAB_0c8bf8b4:
          iVar4 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar13 + iVar4) = 0;
            iVar4 = iVar4 + 4;
            if ((int)pbVar37 * 4 == iVar4) break;
            puVar13 = (undefined4 *)*piVar30;
          }
          piVar5 = (int *)piVar30[2];
          if (piVar5 != (int *)0x0) {
            pbVar42 = pbVar37 + -1;
            pbVar2 = (byte *)piVar5[1];
            if (((uint)pbVar42 & (uint)pbVar37) == 0) {
LAB_0c8bfb98:
              *(int **)(*piVar30 + ((uint)pbVar2 & (uint)pbVar42) * 4) = piVar30 + 2;
              uVar32 = (uint)pbVar2 & (uint)pbVar42;
              piVar20 = (int *)*piVar5;
              while (piVar12 = piVar20, piVar12 != (int *)0x0) {
                uVar36 = piVar12[1] & (uint)pbVar42;
                if (uVar36 != uVar32) {
                  if (*(int *)(*piVar30 + uVar36 * 4) == 0) {
                    *(int **)(*piVar30 + uVar36 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar12;
                    *piVar12 = **(int **)(*piVar30 + uVar36 * 4);
                    **(undefined4 **)(*piVar30 + uVar36 * 4) = piVar12;
                    uVar36 = uVar32;
                    piVar12 = piVar5;
                  }
                }
                uVar32 = uVar36;
                piVar5 = piVar12;
                piVar20 = (int *)*piVar12;
              }
            }
            else {
              if (pbVar37 <= pbVar2) {
                pbVar2 = pbVar2 + -((int)pbVar37 * ((uint)pbVar2 / (uint)pbVar37));
              }
              *(int **)(*piVar30 + (int)pbVar2 * 4) = piVar30 + 2;
              for (piVar20 = (int *)*piVar5; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                pbVar42 = (byte *)piVar20[1];
                if (pbVar37 <= pbVar42) {
                  pbVar42 = pbVar42 + -((int)pbVar37 * ((uint)pbVar42 / (uint)pbVar37));
                }
                if (pbVar42 != pbVar2) {
                  if (*(int *)(*piVar30 + (int)pbVar42 * 4) == 0) {
                    *(int **)(*piVar30 + (int)pbVar42 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar20;
                    *piVar20 = **(undefined4 **)(*piVar30 + (int)pbVar42 * 4);
                    **(int **)(*piVar30 + (int)pbVar42 * 4) = (int)piVar20;
                    pbVar42 = pbVar2;
                    piVar20 = piVar5;
                  }
                }
                piVar5 = piVar20;
                pbVar2 = pbVar42;
              }
            }
          }
        }
LAB_0c8bf946:
        unaff_r8 = (byte *)piVar30[1];
LAB_0c8bf94a:
        iVar4 = *piVar30;
        if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r8 + -1));
LAB_0c8bf96a:
          iVar19 = (int)unaff_r4 << 2;
          unaff_r7[2] = iVar19;
        }
        else {
          if (unaff_r4 < unaff_r8) goto LAB_0c8bf96a;
          iVar19 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
          unaff_r7[2] = iVar19;
        }
LAB_0c8bf2ec:
        puVar13 = *(undefined4 **)(iVar4 + iVar19);
        if (puVar13 == (undefined4 *)0x0) {
          iVar19 = piVar30[2];
          piVar30[2] = (int)pbVar11;
          *(int *)pbVar11 = iVar19;
          *(int **)(iVar4 + unaff_r7[2]) = piVar30 + 2;
          if (*(int *)pbVar11 != 0) {
            pbVar42 = *(byte **)(*(int *)pbVar11 + 4);
            if (((uint)unaff_r8 & (uint)(unaff_r8 + -1)) == 0) {
              pbVar42 = (byte *)((uint)pbVar42 & (uint)(unaff_r8 + -1));
            }
            else if (unaff_r8 <= pbVar42) {
              pbVar42 = pbVar42 + -((int)unaff_r8 * ((uint)pbVar42 / (uint)unaff_r8));
            }
            *(byte **)(*piVar30 + (int)pbVar42 * 4) = pbVar11;
          }
        }
        else {
          *(undefined4 *)pbVar11 = *puVar13;
          *puVar13 = pbVar11;
        }
        piVar30[3] = piVar30[3] + 1;
        goto LAB_0c8bf300;
      }
      pbVar11 = (byte *)unaff_r6[1];
      if (unaff_r4 == pbVar11) {
LAB_0c8bf23c:
        bVar1 = *(byte *)(unaff_r6 + 2);
      }
      else {
        if (unaff_r7[1] != 0) {
          do {
            if (unaff_r8 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)unaff_r8 * ((uint)pbVar11 / (uint)unaff_r8));
            }
            if ((unaff_r10 != pbVar11) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
            goto LAB_0c8bf268;
            pbVar11 = (byte *)unaff_r6[1];
          } while (unaff_r4 != pbVar11);
          goto LAB_0c8bf23c;
        }
        do {
          if ((unaff_r10 != (byte *)((uint)pbVar11 & unaff_r5)) ||
             (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c8bf268;
          pbVar11 = (byte *)unaff_r6[1];
        } while (unaff_r4 != pbVar11);
        bVar1 = *(byte *)(unaff_r6 + 2);
      }
      in_r12 = unaff_r6 + 2;
      if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c8bf7a4;
    } while ((unaff_r6[3] != unaff_r9) ||
            (iVar4 = FUN_0c130b48(unaff_r6[4],unaff_r7[5]), iVar4 != 0));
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
  uVar32 = piVar30[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar42 = unaff_r11 + 1;
    uVar36 = (uint)(*unaff_r11 >> 1);
    uVar29 = uVar36;
    pbVar11 = pbVar42;
    if (3 < uVar36) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar40 = uVar36;
    uVar29 = uVar36;
    pbVar11 = pbVar42;
    if (uVar36 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar36 = uVar36 ^ (uint)pbVar42[1] << 8;
LAB_0c8bf37a:
    uVar36 = (*pbVar42 ^ uVar36) * 0x5bd1e995;
  }
  else {
    uVar36 = *(uint *)(unaff_r11 + 4);
    pbVar42 = *(byte **)(unaff_r11 + 8);
    uVar29 = uVar36;
    pbVar11 = pbVar42;
    if (uVar36 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar42 = pbVar11 + (uVar29 - 4 & 0xfffffffc) + 4;
    pbVar37 = pbVar11;
    uVar36 = uVar29;
    do {
      pbVar2 = pbVar37 + 4;
      uVar36 = uVar36 * 0x5bd1e995 ^
               (*(int *)pbVar37 * 0x5bd1e995 ^ (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar37 = pbVar2;
    } while (pbVar2 != pbVar42);
    uVar40 = uVar29 & 3;
    if ((uVar29 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar40 == 3) {
      uVar36 = uVar36 ^ (uint)pbVar42[2] << 0x10 ^ (uint)pbVar42[1] << 8;
      goto LAB_0c8bf37a;
    }
    if (uVar40 == 1) goto LAB_0c8bf37a;
  }
  if (uVar32 == 0) {
    return;
  }
  uVar36 = (uVar36 ^ uVar36 >> 0xd) * 0x5bd1e995;
  uVar40 = uVar32 - 1;
  uVar36 = uVar36 ^ uVar36 >> 0xf;
  unaff_r7[5] = uVar40 & uVar32;
  if ((uVar40 & uVar32) == 0) {
    uVar38 = uVar36 & uVar40;
  }
  else {
    uVar38 = uVar36;
    if (uVar32 <= uVar36) {
      uVar38 = uVar36 - uVar32 * (uVar36 / uVar32);
    }
  }
  piVar30 = *(int **)(*piVar30 + uVar38 * 4);
  if (piVar30 == (int *)0x0) {
    return;
  }
  piVar30 = (int *)*piVar30;
  while( true ) {
    if (piVar30 == (int *)0x0) {
      return;
    }
    uVar23 = piVar30[1];
    if (uVar36 != uVar23) break;
LAB_0c8bf3d6:
    uVar23 = (uint)*(byte *)(piVar30 + 2);
    unaff_r10 = (byte *)(piVar30 + 2);
    if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
    if (uVar29 == uVar23 >> 1) {
      if (uVar29 != 0) {
        pbVar37 = pbVar11 + -1;
        pbVar42 = unaff_r10;
        while( true ) {
          pbVar42 = pbVar42 + 1;
          pbVar37 = pbVar37 + 1;
          if (*pbVar42 != *pbVar37) break;
          if (unaff_r10 + ((uVar23 >> 1) - (int)pbVar42) == (byte *)0x0) goto FUN_0c8bf4e4;
        }
        goto LAB_0c8bf402;
      }
      goto FUN_0c8bf4e4;
    }
LAB_0c8bf402:
    piVar30 = (int *)*piVar30;
  }
  if (unaff_r7[5] != 0) {
    do {
      while (uVar32 <= uVar23) {
        if (uVar38 != uVar23 - uVar32 * (uVar23 / uVar32)) {
          return;
        }
        piVar30 = (int *)*piVar30;
        if (piVar30 == (int *)0x0) {
          return;
        }
        uVar23 = piVar30[1];
        if (uVar23 == uVar36) goto LAB_0c8bf3d6;
      }
      if (uVar23 != uVar38) {
        return;
      }
      piVar30 = (int *)*piVar30;
      if (piVar30 == (int *)0x0) {
        return;
      }
      uVar23 = piVar30[1];
    } while (uVar36 != uVar23);
    goto LAB_0c8bf3d6;
  }
  do {
    if (uVar38 != (uVar23 & uVar40)) {
      return;
    }
    piVar30 = (int *)*piVar30;
    if (piVar30 == (int *)0x0) {
      return;
    }
    uVar23 = piVar30[1];
  } while (uVar36 != uVar23);
  uVar23 = (uint)*(byte *)(piVar30 + 2);
  unaff_r10 = (byte *)(piVar30 + 2);
  if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
  if (*(uint *)(unaff_r10 + 4) != uVar29) goto LAB_0c8bf402;
  uVar3 = *(undefined4 *)(unaff_r10 + 8);
  unaff_r7[3] = pbVar11;
  iVar4 = FUN_0c130b48(uVar3,pbVar11,uVar29);
  pbVar11 = (byte *)unaff_r7[3];
  if (iVar4 != 0) goto LAB_0c8bf402;
FUN_0c8bf4e4:
  iVar4 = *(int *)(unaff_r7[4] + 8);
  if (iVar4 == 0) {
    return;
  }
  unaff_r7[4] = unaff_r10;
  unaff_r7[5] = iVar4;
  unaff_r7[3] = piVar30 + 6;
LAB_0c8bf524:
  unaff_r4 = (byte *)unaff_r7[3];
  pbVar42 = *(byte **)(unaff_r7[4] + 0x10);
  iVar4 = unaff_r7[5];
  unaff_r7[2] = iVar4 + 8;
  pbVar11 = unaff_r4;
  if (pbVar42 != (byte *)0x0) {
    if ((*(byte *)(iVar4 + 8) & 1) == 0) {
      uVar32 = (uint)(*(byte *)(iVar4 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = pbVar42;
          if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
            uVar36 = *(uint *)(unaff_r4 + 0x14);
            unaff_r10 = *(byte **)(unaff_r4 + 0x18);
          }
          else {
            uVar36 = (uint)(unaff_r4[0x10] >> 1);
            unaff_r10 = unaff_r4 + 0x11;
          }
          uVar29 = uVar32;
          if (uVar36 <= uVar32) {
            uVar29 = uVar36;
          }
          iVar19 = FUN_0c130b48(iVar4 + 9,unaff_r10,uVar29);
          if (iVar19 != 0) break;
          if (uVar32 < uVar36) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar19 = FUN_0c130b48(unaff_r10,iVar4 + 9,uVar29);
          if (iVar19 == 0) {
            if (uVar32 <= uVar36) goto LAB_0c8bf512;
            pbVar42 = *(byte **)(unaff_r4 + 4);
          }
          else {
            if (-1 < iVar19) goto LAB_0c8bf512;
            pbVar42 = *(byte **)(unaff_r4 + 4);
          }
          if (pbVar42 == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar11 = unaff_r4 + 4;
        }
        if (-1 < iVar19) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar42 = *(byte **)unaff_r4;
        pbVar11 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
    else {
      pbVar37 = *(byte **)(iVar4 + 0xc);
      uVar3 = *(undefined4 *)(iVar4 + 0x10);
LAB_0c8bf544:
      do {
        unaff_r4 = pbVar42;
        if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
          pbVar42 = *(byte **)(unaff_r4 + 0x14);
          pbVar2 = *(byte **)(unaff_r4 + 0x18);
        }
        else {
          pbVar42 = (byte *)(uint)(unaff_r4[0x10] >> 1);
          pbVar2 = unaff_r4 + 0x11;
        }
        unaff_r10 = pbVar42;
        if (pbVar37 <= pbVar42) {
          unaff_r10 = pbVar37;
        }
        iVar4 = FUN_0c130b48(uVar3,pbVar2,unaff_r10);
        if (iVar4 == 0) {
          if (pbVar42 <= pbVar37) goto LAB_0c8bf500;
        }
        else if (-1 < iVar4) {
LAB_0c8bf500:
          iVar4 = FUN_0c130b48(pbVar2,uVar3,unaff_r10);
          if (iVar4 == 0) {
            if (pbVar37 <= pbVar42) goto LAB_0c8bf512;
          }
          else if (-1 < iVar4) goto LAB_0c8bf512;
          if (*(byte **)(unaff_r4 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar42 = *(byte **)(unaff_r4 + 4);
          pbVar11 = unaff_r4 + 4;
          goto LAB_0c8bf544;
        }
        pbVar42 = *(byte **)unaff_r4;
        pbVar11 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf7a4:
  in_lr = (uint)(bVar1 >> 1);
  if (unaff_r9 == bVar1 >> 1) goto code_r0x0c8bf7b0;
  goto LAB_0c8bf262;
code_r0x0c8bf7b0:
  in_ZR = unaff_r9 == 0;
  goto code_r0x0c8bf7b4;
LAB_0c8bf512:
  if (*(int *)pbVar11 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  pbVar11 = unaff_r4 + 4;
LAB_0c8bf5f2:
  piVar30 = (int *)FUN_0c689664(0x1c);
  pbVar42 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar42 << 0x1f) < 0) {
    uVar32 = *(uint *)(pbVar42 + 4);
    unaff_r11 = *(byte **)(pbVar42 + 8);
    if (uVar32 < 0xb) {
      *(char *)(piVar30 + 4) = (char)(uVar32 << 1);
      iVar4 = (int)piVar30 + 0x11;
    }
    else {
      if (0xffffffef < uVar32) goto LAB_0c8bfcd2;
      uVar36 = uVar32 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar36;
      iVar4 = FUN_0c689664(uVar36);
      uVar36 = unaff_r7[2];
      piVar30[6] = iVar4;
      piVar30[4] = uVar36 | 1;
      piVar30[5] = uVar32;
    }
    func_0x0c4c7d80(iVar4,unaff_r11,uVar32 + 1);
  }
  else {
    iVar4 = *(int *)(pbVar42 + 4);
    iVar19 = *(int *)(pbVar42 + 8);
    piVar30[4] = *(int *)pbVar42;
    piVar30[5] = iVar4;
    piVar30[6] = iVar19;
  }
  *piVar30 = 0;
  piVar30[1] = 0;
  iVar4 = unaff_r7[4];
  piVar30[2] = (int)unaff_r4;
  *(int **)pbVar11 = piVar30;
  iVar19 = **(int **)(iVar4 + 0xc);
  if (iVar19 != 0) {
    *(int *)(iVar4 + 0xc) = iVar19;
    piVar30 = *(int **)pbVar11;
  }
  iVar4 = unaff_r7[4];
  piVar5 = *(int **)(iVar4 + 0x10);
  bVar44 = piVar5 == piVar30;
  if (bVar44) {
    iVar4 = 1;
  }
  uVar22 = (undefined1)iVar4;
  if (!bVar44) {
    uVar22 = 0;
  }
  *(undefined1 *)(piVar30 + 3) = uVar22;
  if (!bVar44) {
    do {
      piVar20 = (int *)piVar30[2];
      if ((char)piVar20[3] != '\0') break;
      piVar24 = (int *)piVar20[2];
      piVar12 = (int *)*piVar24;
      if (piVar20 == piVar12) {
        piVar12 = (int *)piVar24[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar20 != piVar30) {
            piVar30 = (int *)piVar20[1];
            iVar4 = *piVar30;
            piVar20[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar20;
              piVar24 = (int *)piVar20[2];
            }
            piVar30[2] = (int)piVar24;
            piVar5 = (int *)*piVar24;
            if (piVar20 == piVar5) {
              *piVar24 = (int)piVar30;
            }
            if (piVar20 != piVar5) {
              piVar24[1] = (int)piVar30;
            }
            *piVar30 = (int)piVar20;
            piVar20[2] = (int)piVar30;
            piVar24 = (int *)piVar30[2];
            piVar20 = piVar30;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar19 = *piVar24;
          *(undefined1 *)(piVar24 + 3) = 0;
          iVar4 = *(int *)(iVar19 + 4);
          *piVar24 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar24;
          }
          piVar5 = (int *)piVar24[2];
          *(int **)(iVar19 + 8) = piVar5;
          piVar30 = (int *)*piVar5;
          if (piVar30 == piVar24) {
            *piVar5 = iVar19;
          }
          if (piVar30 != piVar24) {
            piVar5[1] = iVar19;
          }
          *(int **)(iVar19 + 4) = piVar24;
          piVar24[2] = iVar19;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar20 == piVar30) {
          iVar4 = piVar30[1];
          *piVar20 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar20;
            piVar24 = (int *)piVar20[2];
          }
          piVar30[2] = (int)piVar24;
          piVar5 = (int *)*piVar24;
          if (piVar20 == piVar5) {
            *piVar24 = (int)piVar30;
          }
          if (piVar20 != piVar5) {
            piVar24[1] = (int)piVar30;
          }
          piVar30[1] = (int)piVar20;
          piVar20[2] = (int)piVar30;
          piVar24 = (int *)piVar30[2];
          piVar20 = piVar30;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar30 = (int *)piVar24[1];
        *(undefined1 *)(piVar24 + 3) = 0;
        iVar4 = *piVar30;
        piVar24[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar24;
        }
        puVar13 = (undefined4 *)piVar24[2];
        piVar30[2] = (int)puVar13;
        piVar5 = (int *)*puVar13;
        if (piVar5 == piVar24) {
          *puVar13 = piVar30;
        }
        if (piVar5 != piVar24) {
          puVar13[1] = piVar30;
        }
        *piVar30 = (int)piVar24;
        piVar24[2] = (int)piVar30;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar24 + 3) = piVar5 == piVar24;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar30 = piVar24;
    } while (piVar5 != piVar24);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c8bf518:
  iVar4 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar4;
  if (iVar4 == 0) {
    return;
  }
  goto LAB_0c8bf524;
LAB_0c8bfcd2:
  uVar3 = 0xc8bfcd7;
  heapcheck();
  iVar4 = iRam2013d368;
  uStack_4 = uVar3;
  pbStack_8 = unaff_r11;
  pbStack_c = unaff_r10;
  pbStack_1c = pbVar11;
  piStack_20 = piVar30;
  pbStack_24 = unaff_r4;
  pppbVar41 = &ppbStack_188;
  pppbVar34 = &ppbStack_188;
  if (iRam2013d368 != 0) {
    iVar19 = 0;
    do {
      *(undefined4 *)(iRam2013d364 + iVar19 * 4) = 0;
      piVar30 = piRam2013d36c;
      iVar19 = iVar19 + 1;
    } while (iVar4 != iVar19);
    piRam2013d36c = (int *)0x0;
    uRam2013d370 = 0;
    if (piVar30 != (int *)0x0) {
      bVar1 = *(byte *)(piVar30 + 5);
      piVar5 = (int *)*piVar30;
      while( true ) {
        piVar20 = piVar5;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
          FUN_0c688864(piVar30,0x24);
        }
        else {
          FUN_0c688864(piVar30,0x24);
        }
        if (piVar20 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar20 + 5);
        piVar5 = (int *)*piVar20;
        piVar30 = piVar20;
      }
    }
  }
  ppbVar39 = ppbRam2013d354;
  ppbVar25 = (byte **)0x0;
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
  ppbVar21 = (byte **)&UNK_0c97b6c9;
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
      ppbVar21 = ppbRam2013d350;
      ppbRam2013d350[(int)ppbVar25] = (byte *)0x0;
      ppbVar27 = ppbRam2013d358;
      ppbVar25 = (byte **)((int)ppbVar25 + 1);
    } while (ppbVar39 != ppbVar25);
    ppbRam2013d358 = (byte **)0x0;
    uRam2013d35c = 0;
    if (ppbVar27 != (byte **)0x0) {
      ppbVar39 = &pbStack_b4;
      do {
        ppbVar31 = ppbVar27 + 2;
        ppbVar27[2] = ppbVar39[-7];
        ppbVar27[3] = ppbVar39[-6];
        ppbVar27[4] = ppbVar39[-5];
        ppbStack_174 = ppbVar39;
        FUN_0c15daf8(ppbVar27 + 5,ppbVar39 + -4);
        ppbVar6 = (byte **)*ppbVar31;
        *(byte *)(ppbVar27 + 8) = *(byte *)(ppbVar39 + -1);
        ppbVar25 = (byte **)*ppbVar27;
        ppbVar27[1] = (byte *)ppbVar6;
        if (ppbRam2013d354 == (byte **)0x0) {
          fVar46 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
          ppbVar31 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar31 < (byte **)0x2) {
            ppbVar21 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar31 = (byte **)0x2;
              ppbVar6 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar21;
              goto LAB_0c8c1dee;
            }
            ppbVar31 = (byte **)0x2;
            ppbRam2013d350 = ppbVar21;
            *ppbVar21 = (byte *)0x0;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
            iVar4 = 4;
            do {
              pbVar11 = (byte *)((int)ppbRam2013d350 + iVar4);
              pbVar11[0] = 0;
              ppbVar21 = ppbRam2013d358;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)ppbVar31 * 4 - iVar4 != 0);
            if (ppbRam2013d358 != (byte **)0x0) {
              pbVar11 = (byte *)((int)ppbVar31 + -1);
              ppbVar6 = (byte **)ppbRam2013d358[1];
              if (((uint)pbVar11 & (uint)ppbVar31) != 0) {
                if (ppbVar31 <= ppbVar6) {
                  ppbVar6 = (byte **)((int)ppbVar6 -
                                     (int)ppbVar31 * ((uint)ppbVar6 / (uint)ppbVar31));
                }
                ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                ppbVar43 = (byte **)*ppbVar21;
joined_r0x0c8c1e48:
                if (ppbVar43 != (byte **)0x0) {
                  do {
                    ppbVar26 = (byte **)ppbVar43[1];
                    if (ppbVar31 <= ppbVar26) {
                      ppbVar26 = (byte **)((int)ppbVar26 -
                                          (int)ppbVar31 * ((uint)ppbVar26 / (uint)ppbVar31));
                    }
                    if (ppbVar26 != ppbVar6) {
                      if (ppbRam2013d350[(int)ppbVar26] != (byte *)0x0) goto code_r0x0c8c1e66;
                      ppbRam2013d350[(int)ppbVar26] = (byte *)ppbVar21;
                    }
                    ppbVar7 = (byte **)*ppbVar43;
                    ppbVar6 = ppbVar26;
                    ppbVar21 = ppbVar43;
                    ppbVar43 = ppbVar7;
                    if (ppbVar7 == (byte **)0x0) break;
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
            ppbVar6 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar31) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
            cVar45 = (byte **)0x3fffffff < ppbVar31;
            ppbVar43 = ppbRam2013d354;
            if ((bool)cVar45) goto LAB_0c8c2b72;
            ppbVar21 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
            bVar44 = ppbRam2013d350 != (byte **)0x0;
            ppbVar6 = ppbRam2013d350;
            ppbRam2013d350 = ppbVar21;
            if (bVar44) {
LAB_0c8c1dee:
              FUN_0c688864(ppbVar6,(int)ppbRam2013d354 << 2);
            }
            ppbRam2013d354 = ppbVar31;
            *ppbRam2013d350 = (byte *)0x0;
            if (ppbVar31 != (byte **)0x1) goto LAB_0c8c1e0a;
            if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
            pbVar11 = (byte *)0x0;
            ppbVar6 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
            ppbVar21 = ppbRam2013d358;
            ppbRam2013d350[(uint)ppbVar6 & (uint)pbVar11] = (byte *)0x2013d358;
            uVar32 = (uint)ppbVar6 & (uint)pbVar11;
            ppbVar6 = (byte **)*ppbVar21;
            while (ppbVar31 = ppbVar6, ppbVar31 != (byte **)0x0) {
              uVar36 = (uint)ppbVar31[1] & (uint)pbVar11;
              if (uVar36 != uVar32) {
                if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                  ppbRam2013d350[uVar36] = (byte *)ppbVar21;
                }
                else {
                  *ppbVar21 = *ppbVar31;
                  *ppbVar31 = *(byte **)ppbRam2013d350[uVar36];
                  *(byte ***)ppbRam2013d350[uVar36] = ppbVar31;
                  uVar36 = uVar32;
                  ppbVar31 = ppbVar21;
                }
              }
              uVar32 = uVar36;
              ppbVar21 = ppbVar31;
              ppbVar6 = (byte **)*ppbVar31;
            }
          }
LAB_0c8c1ea6:
          pbVar11 = (byte *)((int)ppbRam2013d354 + -1);
          ppbVar6 = (byte **)ppbVar27[1];
          ppbVar21 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar11);
LAB_0c8c1eb6:
          ppbVar7 = ppbRam2013d354;
          ppbVar43 = ppbRam2013d350;
          if (ppbVar21 == (byte **)0x0) goto LAB_0c8c1fd2;
          if (ppbRam2013d354 <= ppbVar6) {
            ppbVar6 = (byte **)((int)ppbVar6 -
                               (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354));
          }
          pbVar42 = ppbRam2013d350[(int)ppbVar6];
          if (pbVar42 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
          ppbVar26 = *(byte ***)pbVar42;
          *ppbVar27 = (byte *)ppbVar26;
          *(byte ***)pbVar42 = ppbVar27;
        }
        else {
          pbVar11 = (byte *)((int)ppbRam2013d354 + -1);
          ppbVar21 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar11);
          if (ppbVar21 == (byte **)0x0) {
            ppbStack_178 = (byte **)((uint)ppbVar6 & (uint)pbVar11);
LAB_0c8bfe52:
            pbVar42 = ppbRam2013d350[(int)ppbStack_178];
            if (pbVar42 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
            piVar30 = *(int **)pbVar42;
            if (piVar30 == (int *)0x0) goto LAB_0c8c21f0;
            if (ppbVar21 == (byte **)0x0) {
              do {
                while (ppbVar43 = ppbStack_178, ppbVar6 != (byte **)piVar30[1]) {
                  if ((ppbStack_178 != (byte **)((uint)pbVar11 & (uint)piVar30[1])) ||
                     (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c1f02;
                }
                ppbVar26 = (byte **)piVar30[2];
                if (ppbVar26 == (byte **)*ppbVar31) goto LAB_0c8bfeda;
                piVar30 = (int *)*piVar30;
              } while (piVar30 != (int *)0x0);
            }
            else {
              do {
                ppbVar26 = (byte **)piVar30[1];
                ppbVar43 = ppbVar21;
                if (ppbVar6 == ppbVar26) {
                  ppbVar26 = (byte **)*ppbVar31;
                  if (ppbVar26 == (byte **)piVar30[2]) goto LAB_0c8bfeda;
                }
                else {
                  if (ppbRam2013d354 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbRam2013d354 *
                                        ((uint)ppbVar26 / (uint)ppbRam2013d354));
                  }
                  if (ppbStack_178 != ppbVar26) break;
                }
                piVar30 = (int *)*piVar30;
              } while (piVar30 != (int *)0x0);
            }
LAB_0c8c1f02:
            ppbStack_178 = ppbVar43;
            fVar47 = (float)(uRam2013d35c + 1);
            fVar46 = (float)ppbRam2013d354 * fRam2013d360;
            if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46)))
            goto LAB_0c8c1f2c;
            ppbVar21 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar11);
            goto LAB_0c8c1eb6;
          }
          ppbStack_178 = ppbVar6;
          if (ppbVar6 < ppbRam2013d354) goto LAB_0c8bfe52;
          ppbStack_178 = (byte **)((int)ppbVar6 -
                                  (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354));
          pbVar42 = ppbRam2013d350[(int)ppbStack_178];
          if (pbVar42 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
          fVar47 = (float)(uRam2013d35c + 1);
          fVar46 = (float)ppbRam2013d354 * fRam2013d360;
          if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
          goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
          ppbVar43 = (byte **)((int)ppbRam2013d354 * 2);
          if (ppbRam2013d354 < (byte **)0x3) {
            fVar46 = (float)FPRoundInt(fVar47 / fRam2013d360,0x20,1,0);
            ppbVar31 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (ppbVar31 < (byte **)((int)ppbVar43 + 1)) {
              ppbVar31 = (byte **)((int)ppbVar43 + 1);
            }
            ppbVar6 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar31) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
            ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
LAB_0c8c1f60:
            if (ppbRam2013d354 < ppbVar31) goto LAB_0c8c1dd4;
            if (ppbVar31 < ppbRam2013d354) goto LAB_0c8c1f68;
            goto LAB_0c8c1ea6;
          }
          fVar46 = (float)FPRoundInt(fVar47 / fRam2013d360,0x20,1,0);
          ppbVar6 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar21 != (byte **)0x0) {
            ppbVar43 = (byte **)((int)ppbVar43 + 1);
          }
          ppbVar31 = ppbVar43;
          if (ppbVar43 < ppbVar6) {
            ppbVar31 = ppbVar6;
          }
          if (ppbVar31 != (byte **)0x1) {
            ppbVar6 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar31) != 0) goto LAB_0c8c228e;
            goto LAB_0c8c1f60;
          }
          ppbVar31 = (byte **)0x2;
LAB_0c8c1f68:
          ppbVar43 = ppbRam2013d354;
          fVar46 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
          ppbVar26 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (((byte **)0x2 < ppbRam2013d354) &&
             (ppbVar6 = (byte **)((int)ppbRam2013d354 + -1),
             ((uint)ppbVar6 & (uint)ppbRam2013d354) == 0)) {
            if ((byte **)0x1 < ppbVar26) {
              ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
              ppbVar26 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
              if (ppbVar31 < ppbVar26) goto LAB_0c8c2300;
              goto LAB_0c8c2306;
            }
            ppbVar6 = ppbVar26;
            if (ppbVar26 <= ppbVar31) goto LAB_0c8c1f9e;
            ppbVar31 = (byte **)0x1;
LAB_0c8c230e:
            ppbVar6 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
            ppbVar21 = ppbRam2013d350;
            bVar44 = ppbRam2013d350 != (byte **)0x0;
            ppbRam2013d350 = ppbVar6;
            if (bVar44) {
              FUN_0c688864(ppbVar21,(int)ppbRam2013d354 << 2);
            }
            pbVar11 = (byte *)0x0;
            ppbRam2013d354 = ppbVar31;
            *ppbRam2013d350 = (byte *)0x0;
            if (ppbVar31 == (byte **)0x1) {
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar21 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                ppbVar6 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar21 & (uint)pbVar11] = (byte *)0x2013d358;
                uVar32 = (uint)ppbVar21 & (uint)pbVar11;
                ppbVar21 = (byte **)*ppbVar6;
                while (ppbVar31 = ppbVar21, ppbVar31 != (byte **)0x0) {
                  uVar36 = (uint)ppbVar31[1] & (uint)pbVar11;
                  if (uVar36 != uVar32) {
                    if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                      ppbRam2013d350[uVar36] = (byte *)ppbVar6;
                    }
                    else {
                      *ppbVar6 = *ppbVar31;
                      *ppbVar31 = *(byte **)ppbRam2013d350[uVar36];
                      *(byte ***)ppbRam2013d350[uVar36] = ppbVar31;
                      uVar36 = uVar32;
                      ppbVar31 = ppbVar6;
                    }
                  }
                  uVar32 = uVar36;
                  ppbVar6 = ppbVar31;
                  ppbVar21 = (byte **)*ppbVar31;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar11 = (byte *)((int)ppbRam2013d350 + iVar4);
                pbVar11[0] = 0;
                ppbVar6 = ppbRam2013d358;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)ppbVar31 * 4 != iVar4);
              if (ppbRam2013d358 != (byte **)0x0) {
                pbVar11 = (byte *)((int)ppbVar31 + -1);
                ppbVar21 = (byte **)ppbRam2013d358[1];
                if (((uint)pbVar11 & (uint)ppbVar31) == 0) goto LAB_0c8c2a78;
                if (ppbVar31 <= ppbVar21) {
                  ppbVar21 = (byte **)((int)ppbVar21 -
                                      (int)ppbVar31 * ((uint)ppbVar21 / (uint)ppbVar31));
                }
                ppbRam2013d350[(int)ppbVar21] = (byte *)0x2013d358;
LAB_0c8c237c:
                ppbVar26 = ppbVar6;
                ppbVar43 = ppbVar21;
                ppbVar6 = (byte **)*ppbVar26;
                if (ppbVar6 != (byte **)0x0) {
                  while( true ) {
                    ppbVar21 = (byte **)ppbVar6[1];
                    if (ppbVar31 <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbVar31 * ((uint)ppbVar21 / (uint)ppbVar31));
                    }
                    if (ppbVar21 == ppbVar43) goto LAB_0c8c237c;
                    if (ppbRam2013d350[(int)ppbVar21] == (byte *)0x0) break;
                    *ppbVar26 = *ppbVar6;
                    *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar21];
                    *(byte ***)ppbRam2013d350[(int)ppbVar21] = ppbVar6;
                    ppbVar6 = (byte **)*ppbVar26;
                    if (ppbVar6 == (byte **)0x0) goto LAB_0c8c1ea6;
                  }
                  ppbRam2013d350[(int)ppbVar21] = (byte *)ppbVar26;
                  goto LAB_0c8c237c;
                }
              }
            }
            goto LAB_0c8c1ea6;
          }
          ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
          if (ppbVar31 < ppbVar26) {
LAB_0c8c2300:
            ppbVar31 = ppbVar26;
            if (ppbVar43 <= ppbVar26) goto LAB_0c8c1ea6;
LAB_0c8c2306:
            cVar45 = (byte **)0x3fffffff < ppbVar31;
            if (!(bool)cVar45) goto LAB_0c8c230e;
            goto LAB_0c8c2b72;
          }
LAB_0c8c1f9e:
          ppbVar26 = ppbRam2013d350;
          if (ppbVar31 != (byte **)0x0) goto LAB_0c8c2306;
          if (ppbRam2013d350 == (byte **)0x0) {
            ppbVar43 = (byte **)0x0;
            ppbRam2013d350 = ppbVar31;
          }
          else {
            ppbRam2013d350 = ppbVar31;
            FUN_0c688864(ppbVar26,(int)ppbRam2013d354 << 2);
            ppbVar43 = ppbRam2013d350;
          }
          pbVar11 = (byte *)0xffffffff;
          ppbVar6 = (byte **)ppbVar27[1];
          ppbVar7 = (byte **)0x0;
          ppbRam2013d354 = ppbVar31;
LAB_0c8c1fd2:
          ppbVar6 = (byte **)((uint)ppbVar6 & (uint)pbVar11);
          pbVar42 = ppbVar43[(int)ppbVar6];
          ppbVar21 = (byte **)0x0;
          if (pbVar42 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
          *ppbVar27 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar27;
          ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
          ppbVar6 = ppbRam2013d350;
          ppbVar26 = ppbVar21;
          if (*ppbVar27 != (byte *)0x0) {
            ppbVar31 = *(byte ***)(*ppbVar27 + 4);
            if (ppbVar21 == (byte **)0x0) {
              ppbVar31 = (byte **)((uint)ppbVar31 & (uint)pbVar11);
            }
            else if (ppbVar7 <= ppbVar31) {
              ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar7 * ((uint)ppbVar31 / (uint)ppbVar7));
            }
            ppbRam2013d350[(int)ppbVar31] = (byte *)ppbVar27;
            ppbVar26 = ppbVar6;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
        ppbVar43 = ppbStack_178;
LAB_0c8bfeda:
        ppbStack_178 = ppbVar43;
        if (ppbVar25 == (byte **)0x0) goto LAB_0c8bff26;
        ppbVar39 = ppbVar39 + 7;
        ppbVar21 = ppbVar26;
        ppbVar27 = ppbVar25;
      } while (ppbVar39 != &pbStack_c);
      bVar1 = *(byte *)(ppbVar25 + 5);
      ppbVar21 = (byte **)*ppbVar25;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppbVar25[7],(uint)ppbVar25[5] & 0xfffffffe);
          FUN_0c688864(ppbVar25,0x24);
        }
        else {
          FUN_0c688864(ppbVar25,0x24);
        }
        if (ppbVar21 == (byte **)0x0) break;
        bVar1 = *(byte *)(ppbVar21 + 5);
        ppbVar25 = ppbVar21;
        ppbVar21 = (byte **)*ppbVar21;
      }
LAB_0c8bff26:
      ppbVar21 = &pbStack_28;
      if (ppbStack_174 != ppbVar21) goto LAB_0c8c0264;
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
      ppbVar39 = ppbRam2013d340;
      ppbVar27 = (byte **)0x0;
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
      ppbVar25 = ppbStack_174;
      if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
        ppbStack_178 = ppbVar25;
        ppbVar6 = (byte **)((int)ppbStack_178 + 1);
        do {
          ppbVar39 = ppbRam2013d340;
          if ((int)((uint)*(byte *)((int)ppbVar6 + -1) << 0x1f) < 0) {
            uVar32 = *(uint *)((int)ppbVar6 + 3);
            ppbVar21 = *(byte ***)((int)ppbVar6 + 7);
          }
          else {
            uVar32 = (uint)(*(byte *)ppbStack_178 >> 1);
            ppbVar21 = ppbVar6;
          }
          uVar36 = uVar32;
          uVar29 = uVar32;
          ppbVar25 = ppbVar21;
          if (3 < uVar32) {
            ppbVar25 = (byte **)((uVar32 - 4 & 0xfffffffc) + 4 + (int)ppbVar21);
            ppbVar27 = ppbVar21;
            do {
              ppbVar31 = ppbVar27 + 1;
              uVar29 = uVar29 * 0x5bd1e995 ^
                       ((int)*ppbVar27 * 0x5bd1e995 ^ (uint)((int)*ppbVar27 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar27 = ppbVar31;
            } while (ppbVar31 != ppbVar25);
            uVar36 = uVar32 & 3;
          }
          if (uVar36 == 2) {
LAB_0c8c0bba:
            uVar29 = uVar29 ^ (uint)*(byte *)((int)ppbVar25 + 1) << 8;
LAB_0c8c0438:
            uVar29 = (*(byte *)ppbVar25 ^ uVar29) * 0x5bd1e995;
          }
          else {
            if (uVar36 == 3) {
              uVar29 = uVar29 ^ (uint)*(byte *)((int)ppbVar25 + 2) << 0x10;
              goto LAB_0c8c0bba;
            }
            if (uVar36 == 1) goto LAB_0c8c0438;
          }
          uVar36 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
          ppbVar43 = (byte **)(uVar36 ^ uVar36 >> 0xf);
          if (ppbRam2013d340 == (byte **)0x0) {
            ppbStack_174 = ppbRam2013d340;
          }
          else {
            ppbVar25 = (byte **)((int)ppbRam2013d340 + -1);
            ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar25);
            if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar25) == (byte **)0x0) {
              ppbVar27 = (byte **)((uint)ppbVar43 & (uint)ppbVar25);
            }
            else {
              ppbVar27 = ppbVar43;
              if (ppbRam2013d340 <= ppbVar43) {
                ppbVar27 = (byte **)((int)ppbVar43 -
                                    (int)ppbRam2013d340 * ((uint)ppbVar43 / (uint)ppbRam2013d340));
              }
            }
            ppbStack_174 = (byte **)((int)ppbVar27 << 2);
            if ((ppbRam2013d33c[(int)ppbVar27] != (byte *)0x0) &&
               (piVar30 = *(int **)ppbRam2013d33c[(int)ppbVar27], piVar30 != (int *)0x0)) {
              ppbStack_188 = ppbVar25;
              ppbStack_184 = ppbVar6;
              ppbStack_180 = ppbVar21;
              do {
                ppbVar21 = (byte **)piVar30[1];
                if (ppbVar43 != ppbVar21) {
                  ppbVar6 = ppbStack_184;
                  if (ppbStack_17c == (byte **)0x0) {
                    do {
                      if ((ppbVar27 != (byte **)((uint)ppbVar21 & (uint)ppbStack_188)) ||
                         (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c04d8;
                      ppbVar21 = (byte **)piVar30[1];
                    } while (ppbVar43 != ppbVar21);
                  }
                  else {
                    do {
                      if (ppbVar39 <= ppbVar21) {
                        ppbVar21 = (byte **)((int)ppbVar21 -
                                            (int)ppbVar39 * ((uint)ppbVar21 / (uint)ppbVar39));
                      }
                      if ((ppbVar27 != ppbVar21) ||
                         (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c04d8;
                      ppbVar21 = (byte **)piVar30[1];
                    } while (ppbVar43 != ppbVar21);
                  }
                }
                bVar1 = *(byte *)(piVar30 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar30[3] == uVar32) &&
                     (iVar4 = FUN_0c130b48(piVar30[4],ppbStack_180,uVar32), ppbVar6 = ppbStack_184,
                     iVar4 == 0)) goto LAB_0c8c0566;
                }
                else if (uVar32 == bVar1 >> 1) {
                  ppbVar6 = ppbStack_184;
                  if (uVar32 == 0) goto LAB_0c8c0566;
                  pbVar42 = (byte *)((int)ppbStack_180 + -1);
                  pbVar11 = (byte *)(piVar30 + 2);
                  while( true ) {
                    pbVar11 = pbVar11 + 1;
                    pbVar42 = pbVar42 + 1;
                    if (*pbVar11 != *pbVar42) break;
                    if ((byte *)((int)(piVar30 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar11)) ==
                        (byte *)0x0) goto LAB_0c8c0566;
                  }
                }
                piVar30 = (int *)*piVar30;
                ppbVar6 = ppbStack_184;
              } while (piVar30 != (int *)0x0);
            }
          }
LAB_0c8c04d8:
          ppbStack_17c = ppbVar6;
          ppbVar27 = (byte **)FUN_0c689664(0x1c);
          ppbVar25 = ppbVar27 + 2;
          if (ppbVar25 != (byte **)0x0) {
            ppbVar21 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
            if ((int)ppbVar21 < 0) {
              pbVar11 = *(byte **)((int)ppbStack_17c + 3);
              ppbVar31 = *(byte ***)((int)ppbStack_17c + 7);
              if (pbVar11 < (byte *)0xb) {
                *(byte *)(ppbVar27 + 2) = (byte)((int)pbVar11 << 1);
                pbVar42 = (byte *)((int)ppbVar27 + 9);
              }
              else {
                cVar45 = (byte *)0xffffffee < pbVar11;
                ppbStack_184 = ppbStack_17c;
                ppbVar6 = ppbStack_17c;
                ppbStack_180 = ppbVar31;
                if ((byte *)0xffffffef < pbVar11) goto LAB_0c8c2b72;
                ppbStack_17c = (byte **)((uint)(pbVar11 + 0x10) & 0xfffffff0);
                pbVar42 = (byte *)FUN_0c689664(ppbStack_17c);
                ppbVar27[4] = pbVar42;
                ppbVar27[2] = (byte *)((uint)ppbStack_17c | 1);
                ppbVar27[3] = pbVar11;
                ppbVar31 = ppbStack_180;
                ppbStack_17c = ppbStack_184;
              }
              func_0x0c4c7d80(pbVar42,ppbVar31,pbVar11 + 1);
            }
            else {
              pbVar11 = *(byte **)((int)ppbStack_17c + 3);
              pbVar42 = *(byte **)((int)ppbStack_17c + 7);
              *ppbVar25 = *(byte **)((int)ppbStack_17c + -1);
              ppbVar27[3] = pbVar11;
              ppbVar27[4] = pbVar42;
            }
            pbVar11 = *(byte **)((int)ppbStack_17c + 0xf);
            ppbVar27[5] = *(byte **)((int)ppbStack_17c + 0xb);
            ppbVar27[6] = pbVar11;
          }
          fVar46 = fRam2013d34c;
          fVar48 = (float)(uRam2013d348 + 1);
          fVar47 = (float)ppbVar39 * fRam2013d34c;
          ppbVar27[1] = (byte *)ppbVar43;
          *ppbVar27 = (byte *)0x0;
          ppbVar6 = ppbStack_17c;
          if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
            ppbVar21 = ppbRam2013d33c;
            if (ppbVar39 == (byte **)0x0) {
              ppbVar21 = (byte **)0x1;
              goto LAB_0c8c0d5e;
            }
LAB_0c8c0548:
            puVar15 = *(uint **)((int)ppbVar21 + (int)ppbStack_174);
            if (puVar15 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
            *ppbVar27 = (byte *)*puVar15;
            *puVar15 = (uint)ppbVar27;
          }
          else {
            ppbVar21 = (byte **)((int)ppbVar39 * 2);
            if (ppbVar39 < (byte **)0x3) {
              ppbVar21 = (byte **)((int)ppbVar21 + 1);
            }
            else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
              ppbVar21 = (byte **)((int)ppbVar21 + 1);
            }
LAB_0c8c0d5e:
            fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
            ppbVar25 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (ppbVar25 < ppbVar21) {
              ppbVar25 = ppbVar21;
            }
            if (ppbVar25 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d340) {
                ppbVar25 = (byte **)0x2;
                ppbVar21 = (byte **)0x1;
                goto LAB_0c8c10c8;
              }
              ppbStack_174 = ppbStack_17c;
              ppbVar21 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d33c != (byte **)0x0) {
                ppbVar25 = (byte **)0x2;
                ppbVar39 = ppbRam2013d33c;
                ppbRam2013d33c = ppbVar21;
                goto LAB_0c8c0dac;
              }
              ppbVar25 = (byte **)0x2;
              ppbRam2013d33c = ppbVar21;
              *ppbVar21 = (byte *)0x0;
              ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
              iVar4 = 4;
              do {
                pbVar11 = (byte *)((int)ppbRam2013d33c + iVar4);
                pbVar11[0] = 0;
                ppbVar21 = ppbRam2013d344;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)ppbVar25 * 4);
              ppbVar6 = ppbStack_174;
              if (ppbRam2013d344 != (byte **)0x0) {
                pbVar11 = (byte *)((int)ppbVar25 + -1);
                ppbVar39 = (byte **)ppbRam2013d344[1];
                if (((uint)pbVar11 & (uint)ppbVar25) != 0) {
                  if (ppbVar25 <= ppbVar39) {
                    ppbVar39 = (byte **)((int)ppbVar39 -
                                        (int)ppbVar25 * ((uint)ppbVar39 / (uint)ppbVar25));
                  }
                  ppbRam2013d33c[(int)ppbVar39] = (byte *)0x2013d344;
                  ppbVar31 = (byte **)*ppbVar21;
joined_r0x0c8c0e0c:
                  if (ppbVar31 != (byte **)0x0) {
                    do {
                      ppbVar26 = (byte **)ppbVar31[1];
                      if (ppbVar25 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbVar25 * ((uint)ppbVar26 / (uint)ppbVar25));
                      }
                      if (ppbVar26 != ppbVar39) {
                        if (ppbRam2013d33c[(int)ppbVar26] != (byte *)0x0) goto code_r0x0c8c0e1e;
                        ppbRam2013d33c[(int)ppbVar26] = (byte *)ppbVar21;
                      }
                      ppbVar7 = (byte **)*ppbVar31;
                      ppbVar21 = ppbVar31;
                      ppbVar31 = ppbVar7;
                      ppbVar39 = ppbVar26;
                      if (ppbVar7 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0e5e;
                }
LAB_0c8c1742:
                ppbVar21 = ppbRam2013d344;
                ppbRam2013d33c[(uint)ppbVar39 & (uint)pbVar11] = (byte *)0x2013d344;
                uVar32 = (uint)ppbVar39 & (uint)pbVar11;
                ppbVar39 = (byte **)*ppbVar21;
                while (ppbVar25 = ppbVar39, ppbVar6 = ppbStack_174, ppbVar25 != (byte **)0x0) {
                  uVar36 = (uint)ppbVar25[1] & (uint)pbVar11;
                  if (uVar36 != uVar32) {
                    if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                      ppbRam2013d33c[uVar36] = (byte *)ppbVar21;
                    }
                    else {
                      *ppbVar21 = *ppbVar25;
                      *ppbVar25 = *(byte **)ppbRam2013d33c[uVar36];
                      *(byte ***)ppbRam2013d33c[uVar36] = ppbVar25;
                      ppbVar25 = ppbVar21;
                      uVar36 = uVar32;
                    }
                  }
                  uVar32 = uVar36;
                  ppbVar21 = ppbVar25;
                  ppbVar39 = (byte **)*ppbVar25;
                }
              }
            }
            else {
              ppbVar21 = (byte **)((int)ppbVar25 + -1);
              if (((uint)ppbVar21 & (uint)ppbVar25) != 0) {
                ppbStack_174 = ppbStack_17c;
                ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
                ppbVar6 = ppbStack_174;
              }
              if (ppbRam2013d340 < ppbVar25) {
                cVar45 = (byte **)0x3fffffff < ppbVar25;
                ppbStack_174 = ppbVar6;
                if ((bool)cVar45) goto LAB_0c8c2b72;
                ppbVar21 = (byte **)FUN_0c689664((int)ppbVar25 << 2);
                bVar44 = ppbRam2013d33c != (byte **)0x0;
                ppbVar39 = ppbRam2013d33c;
                ppbRam2013d33c = ppbVar21;
                if (bVar44) {
LAB_0c8c0dac:
                  FUN_0c688864(ppbVar39,(int)ppbRam2013d340 << 2);
                }
                pbVar11 = (byte *)0x0;
                ppbRam2013d340 = ppbVar25;
                *ppbRam2013d33c = (byte *)0x0;
                if (ppbVar25 != (byte **)0x1) goto LAB_0c8c0dcc;
                ppbVar6 = ppbStack_174;
                if (ppbRam2013d344 != (byte **)0x0) {
                  ppbVar39 = (byte **)ppbRam2013d344[1];
                  goto LAB_0c8c1742;
                }
              }
              else {
LAB_0c8c10c8:
                ppbVar39 = ppbRam2013d340;
                if (ppbVar25 < ppbRam2013d340) {
                  fVar46 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar26 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                  ppbVar31 = ppbVar25;
                  if ((ppbRam2013d340 < (byte **)0x3) ||
                     (ppbVar21 = (byte **)((int)ppbRam2013d340 + -1),
                     ((uint)ppbVar21 & (uint)ppbRam2013d340) != 0)) {
                    ppbStack_174 = ppbVar6;
                    ppbVar26 = (byte **)FUN_0c14b6ec();
                    ppbVar6 = ppbStack_174;
                    if (ppbVar25 < ppbVar26) {
LAB_0c8c11fa:
                      ppbVar31 = ppbVar26;
                      if (ppbVar39 <= ppbVar26) goto LAB_0c8c0e5e;
                    }
                    else {
LAB_0c8c19ba:
                      ppbVar39 = ppbRam2013d33c;
                      if (ppbVar25 == (byte **)0x0) {
                        if (ppbRam2013d33c == (byte **)0x0) {
                          ppbVar21 = (byte **)0x0;
                          ppbRam2013d33c = ppbVar25;
                        }
                        else {
                          ppbRam2013d33c = ppbVar25;
                          ppbStack_174 = ppbVar6;
                          FUN_0c688864(ppbVar39,(int)ppbRam2013d340 << 2);
                          ppbVar21 = ppbRam2013d33c;
                          ppbVar6 = ppbStack_174;
                        }
                        ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                        ppbVar39 = (byte **)0x0;
                        ppbRam2013d340 = ppbVar25;
                        goto LAB_0c8c0548;
                      }
                    }
LAB_0c8c1112:
                    cVar45 = (byte **)0x3fffffff < ppbVar31;
                    if ((bool)cVar45) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar26) {
                      ppbVar21 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                      ppbVar26 = (byte **)(1 << ((uint)ppbVar21 & 0xff));
                      if (ppbVar25 < ppbVar26) goto LAB_0c8c11fa;
                      goto LAB_0c8c1112;
                    }
                    if (ppbVar26 <= ppbVar25) goto LAB_0c8c19ba;
                    ppbVar31 = (byte **)0x1;
                  }
                  ppbStack_174 = ppbVar6;
                  ppbVar39 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                  ppbVar21 = ppbRam2013d33c;
                  bVar44 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar39;
                  if (bVar44) {
                    FUN_0c688864(ppbVar21,(int)ppbRam2013d340 << 2);
                  }
                  pbVar11 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar31;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar6 = ppbStack_174;
                  if (ppbVar31 == (byte **)0x1) {
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar21 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c2892;
                    }
                  }
                  else {
                    iVar4 = 4;
                    do {
                      pbVar11 = (byte *)((int)ppbRam2013d33c + iVar4);
                      pbVar11[0] = 0;
                      ppbVar39 = ppbRam2013d344;
                      pbVar11[1] = 0;
                      pbVar11[2] = 0;
                      pbVar11[3] = 0;
                      iVar4 = iVar4 + 4;
                    } while ((int)ppbVar31 * 4 != iVar4);
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar11 = (byte *)((int)ppbVar31 + -1);
                      ppbVar21 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar11 & (uint)ppbVar31) != 0) {
                        if (ppbVar31 <= ppbVar21) {
                          ppbVar21 = (byte **)((int)ppbVar21 -
                                              (int)ppbVar31 * ((uint)ppbVar21 / (uint)ppbVar31));
                        }
                        ppbRam2013d33c[(int)ppbVar21] = (byte *)0x2013d344;
                        ppbVar25 = (byte **)*ppbVar39;
joined_r0x0c8c119a:
                        if (ppbVar25 != (byte **)0x0) {
                          do {
                            ppbVar26 = (byte **)ppbVar25[1];
                            if (ppbVar31 <= ppbVar26) {
                              ppbVar26 = (byte **)((int)ppbVar26 -
                                                  (int)ppbVar31 * ((uint)ppbVar26 / (uint)ppbVar31))
                              ;
                            }
                            if (ppbVar26 != ppbVar21) {
                              if (ppbRam2013d33c[(int)ppbVar26] != (byte *)0x0)
                              goto code_r0x0c8c11ac;
                              ppbRam2013d33c[(int)ppbVar26] = (byte *)ppbVar39;
                            }
                            ppbVar7 = (byte **)*ppbVar25;
                            ppbVar39 = ppbVar25;
                            ppbVar25 = ppbVar7;
                            ppbVar21 = ppbVar26;
                            if (ppbVar7 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c2892:
                      ppbVar39 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar21 & (uint)pbVar11] = (byte *)0x2013d344;
                      uVar32 = (uint)ppbVar21 & (uint)pbVar11;
                      ppbVar21 = (byte **)*ppbVar39;
                      while (ppbVar25 = ppbVar21, ppbVar25 != (byte **)0x0) {
                        uVar36 = (uint)ppbVar25[1] & (uint)pbVar11;
                        if (uVar36 != uVar32) {
                          if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                            ppbRam2013d33c[uVar36] = (byte *)ppbVar39;
                          }
                          else {
                            *ppbVar39 = *ppbVar25;
                            *ppbVar25 = *(byte **)ppbRam2013d33c[uVar36];
                            *(byte ***)ppbRam2013d33c[uVar36] = ppbVar25;
                            ppbVar25 = ppbVar39;
                            uVar36 = uVar32;
                          }
                        }
                        uVar32 = uVar36;
                        ppbVar39 = ppbVar25;
                        ppbVar21 = (byte **)*ppbVar25;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0e5e:
            ppbVar39 = ppbRam2013d340;
            ppbVar21 = ppbRam2013d33c;
            if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
              ppbVar43 = (byte **)((uint)ppbVar43 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
              ppbStack_174 = (byte **)((int)ppbVar43 << 2);
              goto LAB_0c8c0548;
            }
            if (ppbVar43 < ppbRam2013d340) goto LAB_0c8c1086;
            iVar4 = (int)ppbVar43 - (int)ppbRam2013d340 * ((uint)ppbVar43 / (uint)ppbRam2013d340);
            ppbStack_174 = (byte **)(iVar4 * 4);
            puVar15 = (uint *)ppbRam2013d33c[iVar4];
            if (puVar15 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
            *ppbVar27 = (byte *)ppbRam2013d344;
            pbVar11 = (byte *)((int)ppbVar21 + (int)ppbStack_174);
            ppbRam2013d344 = ppbVar27;
            pbVar11[0] = 0x44;
            pbVar11[1] = 0xd3;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            if (*ppbVar27 != (byte *)0x0) {
              ppbVar21 = *(byte ***)(*ppbVar27 + 4);
              if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
                ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar39 + -1));
              }
              else if (ppbVar39 <= ppbVar21) {
                ppbVar21 = (byte **)((int)ppbVar21 -
                                    (int)ppbVar39 * ((uint)ppbVar21 / (uint)ppbVar39));
              }
              ppbRam2013d33c[(int)ppbVar21] = (byte *)ppbVar27;
            }
          }
          uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
          ppbVar6 = ppbVar6 + 5;
          ppbStack_178 = ppbStack_178 + 5;
        } while (ppbStack_178 != (byte **)&uStack_d0);
        ppbStack_180 = (byte **)&uStack_d0;
      }
      else {
        do {
          ppbRam2013d33c[(int)ppbVar27] = (byte *)0x0;
          ppbVar21 = ppbRam2013d344;
          ppbVar27 = (byte **)((int)ppbVar27 + 1);
        } while (ppbVar39 != ppbVar27);
        ppbRam2013d344 = (byte **)0x0;
        uRam2013d348 = 0;
        if (ppbVar21 == (byte **)0x0) goto LAB_0c8c03d6;
        do {
          ppbVar27 = ppbVar21 + 2;
          FUN_0c15daf8(ppbVar27,ppbStack_174);
          ppbVar6 = ppbStack_174;
          ppbVar21[5] = ppbStack_174[3];
          *(byte *)(ppbVar21 + 6) = *(byte *)(ppbStack_174 + 4);
          ppbVar39 = (byte **)*ppbVar21;
          if ((int)((uint)*(byte *)ppbVar27 << 0x1f) < 0) {
            pbVar11 = ppbVar21[3];
            ppbVar25 = (byte **)ppbVar21[4];
          }
          else {
            pbVar11 = (byte *)(uint)(*(byte *)ppbVar27 >> 1);
            ppbVar25 = (byte **)((int)ppbVar21 + 9);
          }
          pbVar42 = pbVar11;
          if ((byte *)0x3 < pbVar11) {
            ppbVar31 = (byte **)(((uint)(pbVar11 + -4) & 0xfffffffc) + 4 + (int)ppbVar25);
            pbVar37 = pbVar11;
            do {
              ppbVar43 = ppbVar25 + 1;
              pbVar37 = (byte *)((int)pbVar37 * 0x5bd1e995 ^
                                ((int)*ppbVar25 * 0x5bd1e995 ^
                                (uint)((int)*ppbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar25 = ppbVar43;
            } while (ppbVar43 != ppbVar31);
            pbVar42 = (byte *)((uint)pbVar11 & 3);
            pbVar11 = pbVar37;
            ppbVar25 = ppbVar31;
          }
          if (pbVar42 == (byte *)0x2) {
LAB_0c8c1ef0:
            pbVar11 = (byte *)((uint)pbVar11 ^ (uint)*(byte *)((int)ppbVar25 + 1) << 8);
LAB_0c8c00d6:
            pbVar11 = (byte *)(((uint)*(byte *)ppbVar25 ^ (uint)pbVar11) * 0x5bd1e995);
          }
          else {
            if (pbVar42 == (byte *)0x3) {
              pbVar11 = (byte *)((uint)pbVar11 ^ (uint)*(byte *)((int)ppbVar25 + 2) << 0x10);
              goto LAB_0c8c1ef0;
            }
            if (pbVar42 == (byte *)0x1) goto LAB_0c8c00d6;
          }
          uVar32 = ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd) * 0x5bd1e995;
          ppbVar26 = (byte **)(uVar32 ^ uVar32 >> 0xf);
          ppbVar21[1] = (byte *)ppbVar26;
          ppbVar31 = ppbRam2013d340;
          if (ppbRam2013d340 == (byte **)0x0) {
            fVar46 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
            ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (ppbVar43 < (byte **)0x2) {
              ppbStack_178 = ppbStack_174;
              ppbStack_174 = ppbVar21;
              ppbVar21 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d33c != (byte **)0x0) {
                ppbVar43 = (byte **)0x2;
                ppbVar25 = ppbRam2013d33c;
                ppbRam2013d33c = ppbVar21;
                goto LAB_0c8c1c8a;
              }
              ppbVar43 = (byte **)0x2;
              ppbRam2013d33c = ppbVar21;
              *ppbVar21 = (byte *)0x0;
              ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
              iVar4 = 4;
              do {
                pbVar11 = (byte *)((int)ppbRam2013d33c + iVar4);
                pbVar11[0] = 0;
                ppbVar25 = ppbRam2013d344;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)ppbVar43 * 4 - iVar4 != 0);
              ppbVar21 = ppbStack_174;
              ppbVar6 = ppbStack_178;
              ppbVar31 = ppbRam2013d340;
              if (ppbRam2013d344 != (byte **)0x0) {
                pbVar11 = (byte *)((int)ppbVar43 + -1);
                ppbVar27 = (byte **)ppbRam2013d344[1];
                if (((uint)pbVar11 & (uint)ppbVar43) != 0) {
                  if (ppbVar43 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbVar43 * ((uint)ppbVar27 / (uint)ppbVar43));
                  }
                  ppbRam2013d33c[(int)ppbVar27] = (byte *)0x2013d344;
                  ppbVar26 = (byte **)*ppbVar25;
joined_r0x0c8c1cee:
                  ppbVar31 = ppbRam2013d340;
                  if (ppbVar26 != (byte **)0x0) {
                    do {
                      ppbVar7 = (byte **)ppbVar26[1];
                      if (ppbVar43 <= ppbVar7) {
                        ppbVar7 = (byte **)((int)ppbVar7 -
                                           (int)ppbVar43 * ((uint)ppbVar7 / (uint)ppbVar43));
                      }
                      if (ppbVar7 != ppbVar27) {
                        if (ppbRam2013d33c[(int)ppbVar7] != (byte *)0x0) goto code_r0x0c8c1d00;
                        ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar25;
                      }
                      ppbVar33 = (byte **)*ppbVar26;
                      ppbVar25 = ppbVar26;
                      ppbVar26 = ppbVar33;
                      ppbVar31 = ppbRam2013d340;
                      ppbVar27 = ppbVar7;
                      if (ppbVar33 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c1d40;
                }
                goto LAB_0c8c23d6;
              }
            }
            else {
              if (ppbVar43 == (byte **)0x0) {
                ppbVar43 = (byte **)0x1;
              }
              if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
              cVar45 = (byte **)0x3fffffff < ppbVar43;
              ppbStack_178 = ppbVar6;
              ppbStack_174 = ppbVar21;
              if ((bool)cVar45) goto LAB_0c8c2b72;
              ppbVar21 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
              bVar44 = ppbRam2013d33c != (byte **)0x0;
              ppbVar25 = ppbRam2013d33c;
              ppbRam2013d33c = ppbVar21;
              if (bVar44) {
LAB_0c8c1c8a:
                FUN_0c688864(ppbVar25,(int)ppbRam2013d340 << 2);
              }
              pbVar11 = (byte *)0x0;
              ppbRam2013d340 = ppbVar43;
              *ppbRam2013d33c = (byte *)0x0;
              if (ppbVar43 != (byte **)0x1) goto LAB_0c8c1cae;
              ppbVar21 = ppbStack_174;
              ppbVar6 = ppbStack_178;
              ppbVar31 = ppbRam2013d340;
              if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
              ppbVar27 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
              ppbVar25 = ppbRam2013d344;
              ppbRam2013d33c[(uint)pbVar11 & (uint)ppbVar27] = (byte *)0x2013d344;
              uVar32 = (uint)pbVar11 & (uint)ppbVar27;
              ppbVar21 = (byte **)*ppbVar25;
              while (ppbVar27 = ppbVar21, ppbVar21 = ppbStack_174, ppbVar6 = ppbStack_178,
                    ppbVar31 = ppbRam2013d340, ppbVar27 != (byte **)0x0) {
                uVar36 = (uint)ppbVar27[1] & (uint)pbVar11;
                if (uVar36 != uVar32) {
                  if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                    ppbRam2013d33c[uVar36] = (byte *)ppbVar25;
                  }
                  else {
                    *ppbVar25 = *ppbVar27;
                    *ppbVar27 = *(byte **)ppbRam2013d33c[uVar36];
                    *(byte ***)ppbRam2013d33c[uVar36] = ppbVar27;
                    ppbVar27 = ppbVar25;
                    uVar36 = uVar32;
                  }
                }
                uVar32 = uVar36;
                ppbVar25 = ppbVar27;
                ppbVar21 = (byte **)*ppbVar27;
              }
            }
LAB_0c8c1d40:
            ppbVar27 = (byte **)((int)ppbVar31 + -1);
            ppbVar43 = (byte **)((uint)ppbVar31 & (uint)ppbVar27);
            ppbVar26 = (byte **)ppbVar21[1];
            if (ppbVar43 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
            ppbVar26 = (byte **)((uint)ppbVar26 & (uint)ppbVar27);
            ppbVar25 = ppbRam2013d33c;
LAB_0c8c1d5e:
            ppbVar43 = (byte **)0x0;
            puVar15 = (uint *)ppbVar25[(int)ppbVar26];
            if (puVar15 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
            *ppbVar21 = (byte *)ppbRam2013d344;
            ppbRam2013d344 = ppbVar21;
            ppbRam2013d33c[(int)ppbVar26] = (byte *)0x2013d344;
            if (*ppbVar21 != (byte *)0x0) {
              ppbVar25 = *(byte ***)(*ppbVar21 + 4);
              if (ppbVar43 == (byte **)0x0) {
                ppbVar25 = (byte **)((uint)ppbVar25 & (uint)ppbVar27);
              }
              else if (ppbVar31 <= ppbVar25) {
                ppbVar25 = (byte **)((int)ppbVar25 -
                                    (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
              }
              ppbRam2013d33c[(int)ppbVar25] = (byte *)ppbVar21;
            }
          }
          else {
            ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
            ppbVar43 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
            if (ppbVar43 != (byte **)0x0) {
              ppbStack_174 = ppbVar26;
              if (ppbVar26 < ppbRam2013d340) goto LAB_0c8c0108;
              ppbStack_174 = (byte **)((int)ppbVar26 -
                                      (int)ppbRam2013d340 * ((uint)ppbVar26 / (uint)ppbRam2013d340))
              ;
              pbVar11 = ppbRam2013d33c[(int)ppbStack_174];
              if (pbVar11 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
              fVar47 = (float)(uRam2013d348 + 1);
              fVar46 = (float)ppbRam2013d340 * fRam2013d34c;
              if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
              goto LAB_0c8c01ce;
LAB_0c8c207c:
              ppbVar27 = (byte **)((int)ppbVar31 * 2);
              if (ppbVar31 < (byte **)0x3) {
                fVar46 = (float)FPRoundInt(fVar47 / fRam2013d34c,0x20,1,0);
                ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar43 < (byte **)((int)ppbVar27 + 1)) {
                  ppbVar43 = (byte **)((int)ppbVar27 + 1);
                }
                if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                ppbStack_178 = ppbVar6;
                ppbStack_174 = ppbVar21;
                ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
                ppbVar21 = ppbStack_174;
                ppbVar6 = ppbStack_178;
                ppbVar31 = ppbRam2013d340;
LAB_0c8c20b2:
                if (ppbVar31 < ppbVar43) goto LAB_0c8c1c68;
                if (ppbVar43 < ppbVar31) goto LAB_0c8c20bc;
                goto LAB_0c8c1d40;
              }
              fVar46 = (float)FPRoundInt(fVar47 / fRam2013d34c,0x20,1,0);
              ppbVar26 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar43 != (byte **)0x0) {
                ppbVar27 = (byte **)((int)ppbVar27 + 1);
              }
              ppbVar43 = ppbVar27;
              if (ppbVar27 < ppbVar26) {
                ppbVar43 = ppbVar26;
              }
              if (ppbVar43 != (byte **)0x1) {
                if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) goto LAB_0c8c2256;
                goto LAB_0c8c20b2;
              }
              ppbVar43 = (byte **)0x2;
LAB_0c8c20bc:
              fVar46 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              ppbVar25 = ppbVar43;
              if ((ppbVar31 < (byte **)0x3) || (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0))
              {
                ppbStack_178 = ppbVar6;
                ppbStack_174 = ppbVar21;
                ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
                ppbVar21 = ppbStack_174;
                ppbVar6 = ppbStack_178;
                if (ppbVar43 < ppbVar27) {
LAB_0c8c22de:
                  bVar44 = ppbVar27 < ppbVar31;
                  ppbVar25 = ppbVar27;
                  ppbVar31 = ppbRam2013d340;
                  if (bVar44) goto LAB_0c8c2102;
                  goto LAB_0c8c1d40;
                }
LAB_0c8c253a:
                ppbVar27 = ppbRam2013d33c;
                if (ppbVar43 != (byte **)0x0) goto LAB_0c8c2102;
                if (ppbRam2013d33c == (byte **)0x0) {
                  ppbVar25 = (byte **)0x0;
                  ppbRam2013d33c = ppbVar43;
                }
                else {
                  ppbRam2013d33c = ppbVar43;
                  ppbStack_178 = ppbVar6;
                  ppbStack_174 = ppbVar21;
                  FUN_0c688864(ppbVar27,(int)ppbRam2013d340 << 2);
                  ppbVar25 = ppbRam2013d33c;
                  ppbVar21 = ppbStack_174;
                  ppbVar6 = ppbStack_178;
                }
                ppbVar27 = (byte **)0xffffffff;
                ppbVar26 = (byte **)ppbVar21[1];
                ppbVar31 = (byte **)0x0;
                ppbRam2013d340 = ppbVar43;
                goto LAB_0c8c1d5e;
              }
              if (ppbVar27 < (byte **)0x2) {
                if (ppbVar27 <= ppbVar43) goto LAB_0c8c253a;
                ppbVar25 = (byte **)0x1;
              }
              else {
                ppbVar27 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar27 + -1)) & 0xff));
                if (ppbVar43 < ppbVar27) goto LAB_0c8c22de;
LAB_0c8c2102:
                cVar45 = (byte **)0x3fffffff < ppbVar25;
                if ((bool)cVar45) goto LAB_0c8c2b72;
              }
              ppbStack_178 = ppbVar6;
              ppbStack_174 = ppbVar21;
              ppbVar27 = (byte **)FUN_0c689664((int)ppbVar25 * 4);
              ppbVar21 = ppbRam2013d33c;
              bVar44 = ppbRam2013d33c != (byte **)0x0;
              ppbRam2013d33c = ppbVar27;
              if (bVar44) {
                FUN_0c688864(ppbVar21,(int)ppbRam2013d340 << 2);
              }
              pbVar11 = (byte *)0x0;
              ppbRam2013d340 = ppbVar25;
              *ppbRam2013d33c = (byte *)0x0;
              ppbVar21 = ppbStack_174;
              ppbVar6 = ppbStack_178;
              if (ppbVar25 == (byte **)0x1) {
                ppbVar31 = ppbRam2013d340;
                if (ppbRam2013d344 != (byte **)0x0) {
                  ppbVar27 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                  ppbVar25 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)ppbVar27 & (uint)pbVar11] = (byte *)0x2013d344;
                  uVar32 = (uint)ppbVar27 & (uint)pbVar11;
                  ppbVar27 = (byte **)*ppbVar25;
                  while (ppbVar43 = ppbVar27, ppbVar31 = ppbRam2013d340, ppbVar43 != (byte **)0x0) {
                    uVar36 = (uint)ppbVar43[1] & (uint)pbVar11;
                    if (uVar36 != uVar32) {
                      if (ppbRam2013d33c[uVar36] == (byte *)0x0) {
                        ppbRam2013d33c[uVar36] = (byte *)ppbVar25;
                      }
                      else {
                        *ppbVar25 = *ppbVar43;
                        *ppbVar43 = *(byte **)ppbRam2013d33c[uVar36];
                        *(byte ***)ppbRam2013d33c[uVar36] = ppbVar43;
                        ppbVar43 = ppbVar25;
                        uVar36 = uVar32;
                      }
                    }
                    uVar32 = uVar36;
                    ppbVar25 = ppbVar43;
                    ppbVar27 = (byte **)*ppbVar43;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  pbVar11 = (byte *)((int)ppbRam2013d33c + iVar4);
                  pbVar11[0] = 0;
                  ppbVar43 = ppbRam2013d344;
                  pbVar11[1] = 0;
                  pbVar11[2] = 0;
                  pbVar11[3] = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)ppbVar25 * 4 - iVar4 != 0);
                ppbVar31 = ppbRam2013d340;
                if (ppbRam2013d344 != (byte **)0x0) {
                  pbVar11 = (byte *)((int)ppbVar25 + -1);
                  ppbVar27 = (byte **)ppbRam2013d344[1];
                  if (((uint)pbVar11 & (uint)ppbVar25) == 0) goto LAB_0c8c2ae0;
                  if (ppbVar25 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbVar25 * ((uint)ppbVar27 / (uint)ppbVar25));
                  }
                  ppbRam2013d33c[(int)ppbVar27] = (byte *)0x2013d344;
                  ppbVar31 = (byte **)*ppbVar43;
                  while (ppbVar26 = ppbVar31, ppbVar31 = ppbRam2013d340, ppbVar26 != (byte **)0x0) {
                    ppbVar7 = (byte **)ppbVar26[1];
                    if (ppbVar25 <= ppbVar7) {
                      ppbVar7 = (byte **)((int)ppbVar7 -
                                         (int)ppbVar25 * ((uint)ppbVar7 / (uint)ppbVar25));
                    }
                    if (ppbVar7 != ppbVar27) {
                      if (ppbRam2013d33c[(int)ppbVar7] == (byte *)0x0) {
                        ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar43;
                      }
                      else {
                        *ppbVar43 = *ppbVar26;
                        *ppbVar26 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
                        *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar26;
                        ppbVar26 = ppbVar43;
                        ppbVar7 = ppbVar27;
                      }
                    }
                    ppbVar27 = ppbVar7;
                    ppbVar43 = ppbVar26;
                    ppbVar31 = (byte **)*ppbVar26;
                  }
                }
              }
              goto LAB_0c8c1d40;
            }
            ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar26);
LAB_0c8c0108:
            pbVar11 = ppbRam2013d33c[(int)ppbStack_174];
            if (pbVar11 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
            ppbVar7 = ppbStack_174;
            ppbVar25 = *(byte ***)pbVar11;
            if (ppbVar25 == (byte **)0x0) goto LAB_0c8c2052;
            ppbStack_184 = ppbVar21;
            ppbStack_180 = ppbVar6;
            ppbStack_17c = ppbVar39;
            ppbStack_174 = ppbVar43;
            do {
              ppbVar39 = (byte **)ppbVar25[1];
              if (ppbVar26 != ppbVar39) {
                if (ppbStack_174 == (byte **)0x0) {
                  do {
                    if ((ppbVar7 != (byte **)((uint)ppbVar39 & (uint)ppbStack_178)) ||
                       (ppbVar25 = (byte **)*ppbVar25, ppbVar25 == (byte **)0x0)) goto LAB_0c8c018c;
                    ppbVar39 = (byte **)ppbVar25[1];
                  } while (ppbVar26 != ppbVar39);
                }
                else {
                  do {
                    if (ppbVar31 <= ppbVar39) {
                      ppbVar39 = (byte **)((int)ppbVar39 -
                                          (int)ppbVar31 * ((uint)ppbVar39 / (uint)ppbVar31));
                    }
                    if ((ppbVar7 != ppbVar39) ||
                       (ppbVar25 = (byte **)*ppbVar25, ppbVar25 == (byte **)0x0)) goto LAB_0c8c018c;
                    ppbVar39 = (byte **)ppbVar25[1];
                  } while (ppbVar26 != ppbVar39);
                }
              }
              bVar1 = *(byte *)(ppbVar25 + 2);
              if ((bVar1 & 1) == 0) {
                pbVar11 = (byte *)(uint)(bVar1 >> 1);
                if ((int)((uint)*(byte *)ppbVar27 << 0x1f) < 0) goto LAB_0c8c1bba;
                if (pbVar11 != (byte *)(uint)(*(byte *)ppbVar27 >> 1)) goto LAB_0c8c0186;
                pbVar42 = (byte *)((int)ppbVar21 + 9);
LAB_0c8c1bf0:
                ppbVar39 = ppbStack_17c;
                ppbVar43 = ppbStack_174;
                ppbVar6 = ppbStack_180;
                if (pbVar11 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                pbVar42 = pbVar42 + -1;
                ppbVar33 = ppbVar25 + 2;
                while( true ) {
                  ppbVar33 = (byte **)((int)ppbVar33 + 1);
                  pbVar42 = pbVar42 + 1;
                  if (*(byte *)ppbVar33 != *pbVar42) break;
                  if ((byte *)((int)ppbVar25 + (int)(pbVar11 + (8 - (int)ppbVar33))) == (byte *)0x0)
                  goto joined_r0x0c8c1c1c;
                }
              }
              else {
                pbVar11 = ppbVar25[3];
                if ((int)((uint)*(byte *)ppbVar27 << 0x1f) < 0) {
LAB_0c8c1bba:
                  if (ppbVar21[3] == pbVar11) {
                    pbVar42 = ppbVar21[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                    pbVar11 = ppbVar25[4];
                    goto LAB_0c8c017c;
                  }
                }
                else if (pbVar11 == (byte *)(uint)(*(byte *)ppbVar27 >> 1)) {
                  pbVar11 = ppbVar25[4];
                  pbVar42 = (byte *)((int)ppbVar21 + 9);
LAB_0c8c017c:
                  iVar4 = FUN_0c130b48(pbVar11,pbVar42);
                  ppbVar39 = ppbStack_17c;
                  ppbVar43 = ppbStack_174;
                  ppbVar6 = ppbStack_180;
                  if (iVar4 == 0) goto joined_r0x0c8c1c1c;
                }
              }
LAB_0c8c0186:
              ppbVar25 = (byte **)*ppbVar25;
            } while (ppbVar25 != (byte **)0x0);
LAB_0c8c018c:
            fVar47 = (float)(uRam2013d348 + 1);
            fVar46 = (float)ppbVar31 * fRam2013d34c;
            ppbVar21 = ppbStack_184;
            ppbVar6 = ppbStack_180;
            ppbVar39 = ppbStack_17c;
            ppbVar43 = ppbStack_174;
            if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46)))
            goto LAB_0c8c207c;
            ppbVar43 = (byte **)((uint)ppbVar31 & (uint)ppbStack_178);
LAB_0c8c01ce:
            ppbVar27 = ppbStack_178;
            if (ppbVar43 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
            if (ppbVar31 <= ppbVar26) {
              ppbVar26 = (byte **)((int)ppbVar26 - (int)ppbVar31 * ((uint)ppbVar26 / (uint)ppbVar31)
                                  );
            }
            puVar15 = (uint *)ppbRam2013d33c[(int)ppbVar26];
            if (puVar15 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
            *ppbVar21 = (byte *)*puVar15;
            *puVar15 = (uint)ppbVar21;
          }
          uRam2013d348 = uRam2013d348 + 1;
          ppbVar43 = ppbStack_174;
joined_r0x0c8c1c1c:
          ppbVar21 = ppbVar39;
          ppbStack_174 = ppbVar6 + 5;
          if (ppbVar21 == (byte **)0x0) {
            bVar44 = ppbStack_174 != (byte **)&uStack_d0;
            ppbStack_180 = (byte **)&uStack_d0;
            ppbStack_178 = ppbStack_174;
            ppbVar25 = ppbStack_174;
            ppbStack_174 = ppbVar43;
            if (bVar44) goto LAB_0c8c03d6;
            goto LAB_0c8c057c;
          }
        } while (ppbStack_174 != (byte **)&uStack_d0);
        bVar1 = *(byte *)(ppbVar21 + 2);
        ppbStack_180 = (byte **)&uStack_d0;
        ppbVar39 = (byte **)*ppbVar21;
        ppbStack_174 = ppbVar43;
        while( true ) {
          ppbVar25 = ppbVar39;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppbVar21[4],(uint)ppbVar21[2] & 0xfffffffe);
            FUN_0c688864(ppbVar21,0x1c);
          }
          else {
            FUN_0c688864(ppbVar21,0x1c);
          }
          if (ppbVar25 == (byte **)0x0) break;
          bVar1 = *(byte *)(ppbVar25 + 2);
          ppbVar39 = (byte **)*ppbVar25;
          ppbVar21 = ppbVar25;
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
      ppbVar21 = ppbRam2013d32c;
      ppbVar39 = (byte **)0x0;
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
        ppbVar39 = ppbRam2013d32c;
        uVar32 = 8;
        ppbVar21 = (byte **)(auStack_134 + 1);
        do {
          ppbVar25 = ppbVar21 + 1;
          uVar32 = uVar32 * 0x5bd1e995 ^
                   ((int)*ppbVar21 * 0x5bd1e995 ^ (uint)((int)*ppbVar21 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          ppbVar21 = ppbVar25;
        } while (ppbVar25 != (byte **)(auStack_12c + 1));
        uVar32 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
        ppbVar43 = (byte **)(uVar32 ^ uVar32 >> 0xf);
        ppbVar21 = ppbStack_17c;
        if (ppbRam2013d32c == (byte **)0x0) {
          ppbStack_174 = ppbRam2013d32c;
        }
        else {
          pbVar11 = (byte *)((int)ppbRam2013d32c + -1);
          ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar11);
          if (ppbStack_178 == (byte **)0x0) {
            ppbVar25 = (byte **)((uint)ppbVar43 & (uint)pbVar11);
          }
          else {
            ppbVar25 = ppbVar43;
            if (ppbRam2013d32c <= ppbVar43) {
              ppbVar25 = (byte **)((int)ppbVar43 -
                                  (int)ppbRam2013d32c * ((uint)ppbVar43 / (uint)ppbRam2013d32c));
            }
          }
          ppbStack_174 = (byte **)((int)ppbVar25 << 2);
          if (ppbRam2013d328[(int)ppbVar25] != (byte *)0x0) {
            ppbStack_17c = (byte **)(auStack_134 + 1);
            for (piVar30 = *(int **)ppbRam2013d328[(int)ppbVar25]; piVar30 != (int *)0x0;
                piVar30 = (int *)*piVar30) {
              ppbVar27 = (byte **)piVar30[1];
              if (ppbVar43 == ppbVar27) {
LAB_0c8c09c0:
                uVar32 = (uint)*(byte *)(piVar30 + 2);
                pbVar42 = (byte *)(piVar30 + 2);
                if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                if (uVar32 >> 1 == 8) {
                  pbVar2 = (byte *)((int)ppbStack_17c + -1);
                  pbVar37 = pbVar42;
                  while( true ) {
                    pbVar37 = pbVar37 + 1;
                    pbVar2 = pbVar2 + 1;
                    if (*pbVar37 != *pbVar2) break;
                    ppbVar21 = (byte **)(pbVar42 + -(int)pbVar37);
                    if ((byte *)((int)ppbVar21 + (uVar32 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              else {
                ppbVar21 = ppbStack_17c;
                if (ppbStack_178 != (byte **)0x0) {
                  do {
                    if (ppbVar39 <= ppbVar27) {
                      ppbVar27 = (byte **)((int)ppbVar27 -
                                          (int)ppbVar39 * ((uint)ppbVar27 / (uint)ppbVar39));
                    }
                    if ((ppbVar25 != ppbVar27) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)
                       ) goto LAB_0c8c09ea;
                    ppbVar27 = (byte **)piVar30[1];
                  } while (ppbVar43 != ppbVar27);
                  goto LAB_0c8c09c0;
                }
                do {
                  if ((ppbVar25 != (byte **)((uint)pbVar11 & (uint)ppbVar27)) ||
                     (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c8c09ea;
                  ppbVar27 = (byte **)piVar30[1];
                } while (ppbVar43 != ppbVar27);
                uVar32 = (uint)*(byte *)(piVar30 + 2);
                pbVar42 = (byte *)(piVar30 + 2);
                if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                if ((*(int *)(pbVar42 + 4) == 8) &&
                   (ppbVar21 = (byte **)0x0,
                   iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar42 + 8),ppbStack_17c), iVar4 == 0))
                goto LAB_0c8c0a6c;
              }
              ppbVar21 = ppbStack_17c;
            }
          }
        }
LAB_0c8c09ea:
        ppbStack_17c = ppbVar21;
        ppbVar25 = (byte **)FUN_0c689664(0x1c);
        pbVar11 = pbStack_130;
        if (ppbVar25 + 2 != (byte **)0x0) {
          ppbVar21 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
          if ((int)ppbVar21 < 0) {
            if (pbStack_130 < (byte *)0xb) {
              *(byte *)(ppbVar25 + 2) = (byte)((int)pbStack_130 << 1);
              pbVar42 = (byte *)((int)ppbVar25 + 9);
              auVar17 = auStack_12c;
            }
            else {
              cVar45 = (byte *)0xffffffee < pbStack_130;
              ppbStack_178 = (byte **)auStack_12c;
              ppbVar6 = (byte **)((uint)auStack_134 & 0xff);
              if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
              pbVar37 = pbStack_130 + 0x10;
              pbVar42 = (byte *)FUN_0c689664((uint)pbVar37 & 0xfffffff0);
              ppbVar25[4] = pbVar42;
              ppbVar25[2] = (byte *)((uint)pbVar37 & 0xfffffff0 | 1);
              ppbVar25[3] = pbVar11;
              auVar17 = (undefined1  [4])ppbStack_178;
            }
            func_0x0c4c7d80(pbVar42,auVar17,pbVar11 + 1);
          }
          else {
            ppbVar25[2] = (byte *)auStack_134;
            ppbVar25[3] = pbStack_130;
            ppbVar25[4] = (byte *)auStack_12c;
          }
          ppbVar25[5] = pbStack_128;
          ppbVar25[6] = pbStack_124;
        }
        fVar46 = fRam2013d338;
        fVar48 = (float)(uRam2013d334 + 1);
        fVar47 = (float)ppbVar39 * fRam2013d338;
        ppbVar21 = (byte **)0x0;
        ppbVar25[1] = (byte *)ppbVar43;
        *ppbVar25 = (byte *)0x0;
        if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
          ppbVar27 = ppbRam2013d328;
          if (ppbVar39 == (byte **)0x0) {
            ppbVar27 = (byte **)0x1;
            goto LAB_0c8c0c04;
          }
LAB_0c8c0a58:
          pbVar11 = *(byte **)((int)ppbVar27 + (int)ppbStack_174);
          if (pbVar11 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
          ppbVar21 = *(byte ***)pbVar11;
          *ppbVar25 = (byte *)ppbVar21;
          *(byte ***)pbVar11 = ppbVar25;
        }
        else {
          ppbVar27 = (byte **)((int)ppbVar39 * 2);
          if (ppbVar39 < (byte **)0x3) {
            ppbVar27 = (byte **)((int)ppbVar27 + 1);
          }
          else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
            ppbVar27 = (byte **)((int)ppbVar27 + 1);
          }
LAB_0c8c0c04:
          fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
          ppbVar31 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar31 < ppbVar27) {
            ppbVar31 = ppbVar27;
          }
          if (ppbVar31 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d32c) {
              ppbVar31 = (byte **)0x2;
              ppbVar6 = (byte **)0x1;
              goto LAB_0c8c1210;
            }
            ppbVar21 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar31 = (byte **)0x2;
              ppbVar39 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar21;
LAB_0c8c0c4e:
              FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c0c58;
            }
            ppbRam2013d328 = ppbVar21;
            *ppbVar21 = (byte *)0x0;
            ppbVar31 = (byte **)0x2;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
            iVar4 = 4;
            do {
              pbVar11 = (byte *)((int)ppbRam2013d328 + iVar4);
              pbVar11[0] = 0;
              ppbVar21 = ppbRam2013d330;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)ppbVar31 * 4 != iVar4);
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar11 = (byte *)((int)ppbVar31 + -1);
              ppbVar39 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar11 & (uint)ppbVar31) != 0) {
                if (ppbVar31 <= ppbVar39) {
                  ppbVar39 = (byte **)((int)ppbVar39 -
                                      (int)ppbVar31 * ((uint)ppbVar39 / (uint)ppbVar31));
                }
                ppbRam2013d328[(int)ppbVar39] = (byte *)0x2013d330;
                ppbVar27 = (byte **)*ppbVar21;
joined_r0x0c8c0caa:
                if (ppbVar27 != (byte **)0x0) {
                  do {
                    ppbVar6 = (byte **)ppbVar27[1];
                    if (ppbVar31 <= ppbVar6) {
                      ppbVar6 = (byte **)((int)ppbVar6 -
                                         (int)ppbVar31 * ((uint)ppbVar6 / (uint)ppbVar31));
                    }
                    if (ppbVar6 != ppbVar39) {
                      if (ppbRam2013d328[(int)ppbVar6] != (byte *)0x0) goto code_r0x0c8c0cc0;
                      ppbRam2013d328[(int)ppbVar6] = (byte *)ppbVar21;
                    }
                    ppbVar26 = (byte **)*ppbVar27;
                    ppbVar39 = ppbVar6;
                    ppbVar21 = ppbVar27;
                    ppbVar27 = ppbVar26;
                    if (ppbVar26 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0cfe;
              }
LAB_0c8c17aa:
              ppbVar27 = ppbRam2013d330;
              uVar32 = (uint)ppbVar39 & (uint)pbVar11;
              ppbRam2013d328[uVar32] = (byte *)0x2013d330;
              ppbVar21 = (byte **)*ppbVar27;
joined_r0x0c8c17be:
              if (ppbVar21 != (byte **)0x0) {
                do {
                  uVar36 = (uint)pbVar11 & (uint)ppbVar21[1];
                  if (uVar36 != uVar32) {
                    if (ppbRam2013d328[uVar36] != (byte *)0x0) goto code_r0x0c8c17d4;
                    ppbRam2013d328[uVar36] = (byte *)ppbVar27;
                  }
                  ppbVar39 = (byte **)*ppbVar21;
                  uVar32 = uVar36;
                  ppbVar27 = ppbVar21;
                  ppbVar21 = ppbVar39;
                  if (ppbVar39 == (byte **)0x0) break;
                } while( true );
              }
            }
          }
          else {
            ppbVar6 = (byte **)((int)ppbVar31 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar31) != 0) {
              ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
            }
            if (ppbRam2013d32c < ppbVar31) {
              cVar45 = (byte **)0x3fffffff < ppbVar31;
              if ((bool)cVar45) goto LAB_0c8c2b72;
              ppbVar21 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
              bVar44 = ppbRam2013d328 != (byte **)0x0;
              ppbVar39 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar21;
              if (bVar44) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
              ppbRam2013d32c = ppbVar31;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar31 != (byte **)0x1) goto LAB_0c8c0c68;
              if (ppbRam2013d330 != (byte **)0x0) {
                pbVar11 = (byte *)0x0;
                ppbVar39 = (byte **)ppbRam2013d330[1];
                goto LAB_0c8c17aa;
              }
            }
            else {
LAB_0c8c1210:
              ppbVar39 = ppbRam2013d32c;
              if (ppbVar31 < ppbRam2013d32c) {
                fVar46 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if ((ppbRam2013d32c < (byte **)0x3) ||
                   (ppbVar6 = (byte **)((int)ppbRam2013d32c + -1),
                   ((uint)ppbVar6 & (uint)ppbRam2013d32c) != 0)) {
                  ppbVar27 = (byte **)FUN_0c14b6ec();
                  if (ppbVar31 < ppbVar27) {
LAB_0c8c133e:
                    ppbVar31 = ppbVar27;
                    if (ppbVar39 <= ppbVar27) goto LAB_0c8c0cfe;
                  }
                  else {
LAB_0c8c19ee:
                    ppbVar39 = ppbRam2013d328;
                    if (ppbVar31 == (byte **)0x0) {
                      if (ppbRam2013d328 == (byte **)0x0) {
                        ppbVar27 = (byte **)0x0;
                        ppbRam2013d328 = ppbVar31;
                      }
                      else {
                        ppbRam2013d328 = ppbVar31;
                        FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
                        ppbVar27 = ppbRam2013d328;
                      }
                      ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                      ppbVar39 = (byte **)0x0;
                      ppbRam2013d32c = ppbVar31;
                      goto LAB_0c8c0a58;
                    }
                  }
LAB_0c8c1260:
                  cVar45 = (byte **)0x3fffffff < ppbVar31;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar27) {
                    ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                    ppbVar27 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                    if (ppbVar31 < ppbVar27) goto LAB_0c8c133e;
                    goto LAB_0c8c1260;
                  }
                  if (ppbVar27 <= ppbVar31) goto LAB_0c8c19ee;
                  ppbVar31 = (byte **)0x1;
                }
                ppbVar39 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                ppbVar21 = ppbRam2013d328;
                bVar44 = ppbRam2013d328 != (byte **)0x0;
                ppbRam2013d328 = ppbVar39;
                if (bVar44) {
                  FUN_0c688864(ppbVar21,(int)ppbRam2013d32c << 2);
                }
                ppbRam2013d32c = ppbVar31;
                *ppbRam2013d328 = (byte *)0x0;
                if (ppbVar31 == (byte **)0x1) {
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar11 = (byte *)0x0;
                    ppbVar21 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                    ppbVar39 = ppbRam2013d330;
                    ppbRam2013d328[(uint)ppbVar21 & (uint)pbVar11] = (byte *)0x2013d330;
                    uVar32 = (uint)ppbVar21 & (uint)pbVar11;
                    ppbVar21 = (byte **)*ppbVar39;
                    while (ppbVar27 = ppbVar21, ppbVar27 != (byte **)0x0) {
                      uVar36 = (uint)pbVar11 & (uint)ppbVar27[1];
                      if (uVar36 != uVar32) {
                        if (ppbRam2013d328[uVar36] == (byte *)0x0) {
                          ppbRam2013d328[uVar36] = (byte *)ppbVar39;
                        }
                        else {
                          *ppbVar39 = *ppbVar27;
                          *ppbVar27 = *(byte **)ppbRam2013d328[uVar36];
                          *(byte ***)ppbRam2013d328[uVar36] = ppbVar27;
                          uVar36 = uVar32;
                          ppbVar27 = ppbVar39;
                        }
                      }
                      uVar32 = uVar36;
                      ppbVar39 = ppbVar27;
                      ppbVar21 = (byte **)*ppbVar27;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    pbVar11 = (byte *)((int)ppbRam2013d328 + iVar4);
                    pbVar11[0] = 0;
                    ppbVar39 = ppbRam2013d330;
                    pbVar11[1] = 0;
                    pbVar11[2] = 0;
                    pbVar11[3] = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)ppbVar31 * 4 != iVar4);
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar11 = (byte *)((int)ppbVar31 + -1);
                    ppbVar21 = (byte **)ppbRam2013d330[1];
                    if (((uint)pbVar11 & (uint)ppbVar31) == 0) goto LAB_0c8c28fa;
                    if (ppbVar31 <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbVar31 * ((uint)ppbVar21 / (uint)ppbVar31));
                    }
                    ppbRam2013d328[(int)ppbVar21] = (byte *)0x2013d330;
                    ppbVar27 = (byte **)*ppbVar39;
                    while (ppbVar6 = ppbVar27, ppbVar6 != (byte **)0x0) {
                      ppbVar26 = (byte **)ppbVar6[1];
                      if (ppbVar31 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbVar31 * ((uint)ppbVar26 / (uint)ppbVar31));
                      }
                      if (ppbVar26 != ppbVar21) {
                        if (ppbRam2013d328[(int)ppbVar26] == (byte *)0x0) {
                          ppbRam2013d328[(int)ppbVar26] = (byte *)ppbVar39;
                        }
                        else {
                          *ppbVar39 = *ppbVar6;
                          *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar26];
                          *(byte ***)ppbRam2013d328[(int)ppbVar26] = ppbVar6;
                          ppbVar26 = ppbVar21;
                          ppbVar6 = ppbVar39;
                        }
                      }
                      ppbVar21 = ppbVar26;
                      ppbVar39 = ppbVar6;
                      ppbVar27 = (byte **)*ppbVar6;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0cfe:
          ppbVar39 = ppbRam2013d32c;
          ppbVar27 = ppbRam2013d328;
          if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
            ppbVar43 = (byte **)((uint)ppbVar43 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
            ppbStack_174 = (byte **)((int)ppbVar43 << 2);
            goto LAB_0c8c0a58;
          }
          if (ppbVar43 < ppbRam2013d32c) goto LAB_0c8c1090;
          iVar4 = (int)ppbVar43 - (int)ppbRam2013d32c * ((uint)ppbVar43 / (uint)ppbRam2013d32c);
          ppbStack_174 = (byte **)(iVar4 * 4);
          pbVar11 = ppbRam2013d328[iVar4];
          if (pbVar11 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
          *ppbVar25 = (byte *)ppbRam2013d330;
          pbVar11 = (byte *)((int)ppbVar27 + (int)ppbStack_174);
          ppbRam2013d330 = ppbVar25;
          pbVar11[0] = 0x30;
          ppbVar27 = ppbRam2013d328;
          pbVar11[1] = 0xd3;
          pbVar11[2] = 0x13;
          pbVar11[3] = 0x20;
          ppbVar21 = ppbStack_174;
          if (*ppbVar25 != (byte *)0x0) {
            ppbVar21 = *(byte ***)(*ppbVar25 + 4);
            if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
              ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar39 + -1));
            }
            else if (ppbVar39 <= ppbVar21) {
              ppbVar21 = (byte **)((int)ppbVar21 - (int)ppbVar39 * ((uint)ppbVar21 / (uint)ppbVar39)
                                  );
            }
            ppbRam2013d328[(int)ppbVar21] = (byte *)ppbVar25;
            ppbVar21 = ppbVar27;
          }
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
        if ((int)auStack_134 << 0x1f < 0) {
          FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
          ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
          if (-1 < (int)ppbVar6 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
          pbVar11 = pbRam2013d324;
          ppbVar39 = ppbRam2013d320;
          if (ppbRam2013d320 < (byte **)0xb) {
            uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
            puVar8 = (undefined *)((int)&uStack_d0 + 1);
          }
          else {
            cVar45 = (byte **)0xffffffee < ppbRam2013d320;
            ppbVar43 = (byte **)0x2013d31c;
            ppbVar25 = ppbRam2013d320;
            if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
            ppbVar21 = ppbRam2013d320 + 4;
            puVar8 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
            uStack_d0 = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
            ppbStack_cc = ppbVar39;
            puStack_c8 = puVar8;
          }
          func_0x0c4c7d80(puVar8,pbVar11,(byte *)((int)ppbVar39 + 1));
        }
        else {
          ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
          if ((int)ppbVar6 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
          *ppbStack_180 = pbRam2013d31c;
          ppbStack_180[1] = (byte *)ppbRam2013d320;
          ppbStack_180[2] = pbRam2013d324;
        }
        ppbVar21 = (byte **)FUN_0c8cb898();
        FUN_0c8bd73c(ppbStack_180,0x2013d350);
        if ((int)uStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
        }
        pbVar11 = pbRam2013d324;
        ppbVar39 = ppbRam2013d320;
        ppbVar43 = (byte **)0x2013d31c;
        if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
          if (ppbRam2013d320 < (byte **)0xb) {
            uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
            puVar8 = (undefined *)((int)&uStack_d0 + 1);
          }
          else {
            cVar45 = (byte **)0xffffffee < ppbRam2013d320;
            ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
            ppbVar25 = ppbRam2013d320;
            if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
            ppbVar21 = ppbRam2013d320 + 4;
            puVar8 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
            uStack_d0 = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
            ppbStack_cc = ppbVar39;
            puStack_c8 = puVar8;
          }
          func_0x0c4c7d80(puVar8,pbVar11,(byte *)((int)ppbVar39 + 1));
        }
        else {
          *ppbStack_180 = pbRam2013d31c;
          ppbStack_180[1] = (byte *)ppbRam2013d320;
          ppbStack_180[2] = pbRam2013d324;
        }
        uVar3 = FUN_0c8cb8ac();
        FUN_0c8be300(ppbStack_180,0x2013d33c,uVar3);
        if ((int)uStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
        }
        pbVar11 = pbRam2013d324;
        ppbVar39 = ppbRam2013d320;
        ppbVar21 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
        if (-1 < (int)ppbVar21) {
          *ppbStack_180 = pbRam2013d31c;
          ppbStack_180[1] = (byte *)ppbRam2013d320;
          ppbStack_180[2] = pbRam2013d324;
          goto LAB_0c8c0ade;
        }
        if (ppbRam2013d320 < (byte **)0xb) {
          uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
          puVar8 = (undefined *)((int)&uStack_d0 + 1);
        }
        else {
          cVar45 = (byte **)0xffffffee < ppbRam2013d320;
          ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
          ppbVar25 = ppbRam2013d320;
          if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
          ppbVar21 = ppbRam2013d320 + 4;
          puVar8 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
          uStack_d0 = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
          ppbStack_cc = ppbVar39;
          puStack_c8 = puVar8;
        }
        func_0x0c4c7d80(puVar8,pbVar11,(byte *)((int)ppbVar39 + 1));
LAB_0c8c0ade:
        uVar3 = FUN_0c8cb8ac();
        FUN_0c8befec(ppbStack_180,0x2013d328,uVar3);
        if ((int)uStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
          return;
        }
        return;
      }
      do {
        ppbRam2013d328[(int)ppbVar39] = (byte *)0x0;
        ppbVar27 = ppbRam2013d330;
        ppbVar39 = (byte **)((int)ppbVar39 + 1);
      } while (ppbVar21 != ppbVar39);
      ppbRam2013d330 = (byte **)0x0;
      uRam2013d334 = 0;
      if (ppbVar27 == (byte **)0x0) goto LAB_0c8c08ee;
      ppbVar39 = ppbVar27 + 2;
      FUN_0c15daf8(ppbVar39,auStack_134);
      ppbVar27[5] = pbStack_128;
      *(byte *)(ppbVar27 + 6) = (byte)pbStack_124;
      if ((int)((uint)*(byte *)(ppbVar27 + 2) << 0x1f) < 0) {
        ppbVar31 = (byte **)ppbVar27[3];
        ppbVar6 = (byte **)ppbVar27[4];
      }
      else {
        ppbVar31 = (byte **)(uint)(*(byte *)(ppbVar27 + 2) >> 1);
        ppbVar6 = (byte **)((int)ppbVar27 + 9);
      }
      ppbVar26 = (byte **)*ppbVar27;
      ppbVar21 = ppbVar6;
      ppbVar25 = ppbVar31;
      if ((byte **)0x3 < ppbVar31) {
        ppbVar7 = (byte **)(((uint)(ppbVar31 + -1) & 0xfffffffc) + 4 + (int)ppbVar6);
        ppbVar43 = ppbVar31;
        do {
          ppbVar21 = ppbVar6 + 1;
          ppbVar43 = (byte **)((int)ppbVar43 * 0x5bd1e995 ^
                              ((int)*ppbVar6 * 0x5bd1e995 ^
                              (uint)((int)*ppbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          ppbVar6 = ppbVar21;
        } while (ppbVar21 != ppbVar7);
        ppbVar25 = (byte **)((uint)ppbVar31 & 3);
        ppbVar6 = ppbVar7;
        ppbVar31 = ppbVar43;
      }
      if (ppbVar25 == (byte **)0x2) {
LAB_0c8c14d0:
        ppbVar31 = (byte **)((uint)ppbVar31 ^ (uint)*(byte *)((int)ppbVar6 + 1) << 8);
LAB_0c8c0672:
        ppbVar21 = (byte **)0x5bd1e995;
        ppbVar31 = (byte **)(((uint)*(byte *)ppbVar6 ^ (uint)ppbVar31) * 0x5bd1e995);
      }
      else {
        if (ppbVar25 == (byte **)0x3) {
          ppbVar31 = (byte **)((uint)ppbVar31 ^ (uint)*(byte *)((int)ppbVar6 + 2) << 0x10);
          goto LAB_0c8c14d0;
        }
        if (ppbVar25 == (byte **)0x1) goto LAB_0c8c0672;
      }
      uVar32 = ((uint)ppbVar31 ^ (uint)ppbVar31 >> 0xd) * 0x5bd1e995;
      ppbVar6 = (byte **)(uVar32 ^ uVar32 >> 0xf);
      ppbVar27[1] = (byte *)ppbVar6;
      ppbVar31 = ppbRam2013d32c;
      ppbVar7 = ppbVar27;
      if (ppbRam2013d32c != (byte **)0x0) {
        ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
        uVar32 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
        if (uVar32 == 0) {
          ppbVar43 = (byte **)((uint)ppbStack_174 & (uint)ppbVar6);
        }
        else {
          ppbVar43 = ppbVar6;
          if (ppbRam2013d32c <= ppbVar6) {
            ppbVar43 = (byte **)((int)ppbVar6 -
                                (int)ppbRam2013d32c * ((uint)ppbVar6 / (uint)ppbRam2013d32c));
          }
        }
        ppbVar33 = ppbRam2013d328;
        ppbVar16 = ppbStack_174;
        ppbVar21 = ppbVar43;
        if ((ppbRam2013d328[(int)ppbVar43] != (byte *)0x0) &&
           (ppbVar25 = *(byte ***)ppbRam2013d328[(int)ppbVar43], ppbVar25 != (byte **)0x0)) {
          ppbStack_17c = ppbVar27;
          ppbStack_188 = ppbRam2013d328;
          ppbStack_184 = ppbStack_174;
          ppbStack_178 = ppbVar26;
          do {
            ppbVar28 = (byte **)ppbVar25[1];
            ppbVar26 = ppbStack_178;
            if (ppbVar6 != ppbVar28) {
              ppbVar33 = ppbStack_188;
              ppbVar16 = ppbStack_184;
              ppbVar7 = ppbStack_17c;
              if (uVar32 == 0) {
                do {
                  ppbVar21 = ppbStack_174;
                  if ((ppbVar43 != (byte **)((uint)ppbVar28 & (uint)ppbStack_174)) ||
                     (ppbVar25 = (byte **)*ppbVar25, ppbVar25 == (byte **)0x0)) goto LAB_0c8c0736;
                  ppbVar28 = (byte **)ppbVar25[1];
                } while (ppbVar6 != ppbVar28);
              }
              else {
                do {
                  if (ppbVar31 <= ppbVar28) {
                    ppbVar21 = (byte **)((uint)ppbVar28 / (uint)ppbVar31);
                    ppbVar28 = (byte **)((int)ppbVar28 - (int)ppbVar31 * (int)ppbVar21);
                  }
                  if ((ppbVar43 != ppbVar28) ||
                     (ppbVar25 = (byte **)*ppbVar25, ppbVar25 == (byte **)0x0)) goto LAB_0c8c0736;
                  ppbVar28 = (byte **)ppbVar25[1];
                } while (ppbVar6 != ppbVar28);
              }
            }
            bVar1 = *(byte *)(ppbVar25 + 2);
            if ((bVar1 & 1) == 0) {
              ppbVar21 = (byte **)(uint)(bVar1 >> 1);
              if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) goto LAB_0c8c1026;
              if (ppbVar21 != (byte **)(uint)(*(byte *)ppbVar39 >> 1)) goto LAB_0c8c0722;
              pbVar11 = (byte *)((int)ppbVar27 + 9);
LAB_0c8c105c:
              if (ppbVar21 == (byte **)0x0) goto LAB_0c8c089a;
              pbVar11 = pbVar11 + -1;
              ppbVar7 = ppbVar25 + 2;
              while( true ) {
                ppbVar7 = (byte **)((int)ppbVar7 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)ppbVar7 != *pbVar11) break;
                if ((byte *)((int)ppbVar25 + (int)((int)ppbVar21 + (8 - (int)ppbVar7))) ==
                    (byte *)0x0) goto LAB_0c8c089a;
              }
            }
            else {
              ppbVar21 = (byte **)ppbVar25[3];
              if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) {
LAB_0c8c1026:
                if ((byte **)ppbVar27[3] == ppbVar21) {
                  pbVar11 = ppbVar27[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                  pbVar42 = ppbVar25[4];
                  goto LAB_0c8c0718;
                }
              }
              else if (ppbVar21 == (byte **)(uint)(*(byte *)ppbVar39 >> 1)) {
                pbVar42 = ppbVar25[4];
                pbVar11 = (byte *)((int)ppbVar27 + 9);
LAB_0c8c0718:
                iVar4 = FUN_0c130b48(pbVar42,pbVar11);
                ppbVar26 = ppbStack_178;
                if (iVar4 == 0) goto LAB_0c8c089a;
              }
            }
LAB_0c8c0722:
            ppbVar25 = (byte **)*ppbVar25;
            ppbVar33 = ppbStack_188;
            ppbVar16 = ppbStack_184;
            ppbVar7 = ppbStack_17c;
            ppbVar26 = ppbStack_178;
          } while (ppbVar25 != (byte **)0x0);
        }
LAB_0c8c0736:
        fVar47 = (float)(uRam2013d334 + 1);
        fVar46 = (float)ppbVar31 * fRam2013d338;
        if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) goto LAB_0c8c086c;
        ppbVar43 = (byte **)((int)ppbVar31 * 2);
        ppbVar27 = ppbVar7;
        if (ppbVar31 < (byte **)0x3) goto LAB_0c8c170e;
        fVar46 = (float)FPRoundInt(fVar47 / fRam2013d338,0x20,1,0);
        ppbVar6 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
        if (((uint)ppbStack_174 & (uint)ppbVar31) != 0) {
          ppbVar43 = (byte **)((int)ppbVar43 + 1);
        }
        if (ppbVar43 < ppbVar6) {
          ppbVar43 = ppbVar6;
        }
        if (ppbVar43 != (byte **)0x1) goto LAB_0c8c0792;
        ppbVar43 = (byte **)0x2;
LAB_0c8c1544:
        fVar46 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
        ppbVar39 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
        ppbVar25 = ppbVar43;
        if (((byte **)0x2 < ppbVar31) &&
           (ppbVar6 = (byte **)((int)ppbVar31 + -1), ((uint)ppbVar6 & (uint)ppbVar31) == 0)) {
          if ((byte **)0x1 < ppbVar39) {
            ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar39 + -1)));
            ppbVar27 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
            if (ppbVar43 < ppbVar27) goto LAB_0c8c1af0;
            goto LAB_0c8c1af6;
          }
          if (ppbVar39 <= ppbVar43) goto LAB_0c8c1574;
          ppbVar25 = (byte **)0x1;
LAB_0c8c1afe:
          ppbVar39 = (byte **)FUN_0c689664((int)ppbVar25 * 4);
          ppbVar21 = ppbRam2013d328;
          bVar44 = ppbRam2013d328 != (byte **)0x0;
          ppbRam2013d328 = ppbVar39;
          if (bVar44) {
            FUN_0c688864(ppbVar21,(int)ppbRam2013d32c << 2);
          }
          pbVar11 = (byte *)0x0;
          ppbRam2013d32c = ppbVar25;
          *ppbRam2013d328 = (byte *)0x0;
          if (ppbVar25 == (byte **)0x1) {
            ppbVar31 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              ppbVar21 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
              ppbVar39 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar21 & (uint)pbVar11] = (byte *)0x2013d330;
              uVar32 = (uint)ppbVar21 & (uint)pbVar11;
              ppbVar21 = (byte **)*ppbVar39;
              while (ppbVar25 = ppbVar21, ppbVar31 = ppbRam2013d32c, ppbVar25 != (byte **)0x0) {
                uVar36 = (uint)ppbVar25[1] & (uint)pbVar11;
                if (uVar36 != uVar32) {
                  if (ppbRam2013d328[uVar36] == (byte *)0x0) {
                    ppbRam2013d328[uVar36] = (byte *)ppbVar39;
                  }
                  else {
                    *ppbVar39 = *ppbVar25;
                    *ppbVar25 = *(byte **)ppbRam2013d328[uVar36];
                    *(byte ***)ppbRam2013d328[uVar36] = ppbVar25;
                    ppbVar25 = ppbVar39;
                    uVar36 = uVar32;
                  }
                }
                uVar32 = uVar36;
                ppbVar39 = ppbVar25;
                ppbVar21 = (byte **)*ppbVar25;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar11 = (byte *)((int)ppbRam2013d328 + iVar4);
              pbVar11[0] = 0;
              ppbVar39 = ppbRam2013d330;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)ppbVar25 * 4 - iVar4 != 0);
            ppbVar31 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar11 = (byte *)((int)ppbVar25 + -1);
              ppbVar21 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar11 & (uint)ppbVar25) == 0) goto LAB_0c8c2a16;
              if (ppbVar25 <= ppbVar21) {
                ppbVar21 = (byte **)((int)ppbVar21 -
                                    (int)ppbVar25 * ((uint)ppbVar21 / (uint)ppbVar25));
              }
              ppbRam2013d328[(int)ppbVar21] = (byte *)0x2013d330;
              ppbVar27 = (byte **)*ppbVar39;
              while (ppbVar6 = ppbVar27, ppbVar31 = ppbRam2013d32c, ppbVar6 != (byte **)0x0) {
                ppbVar31 = (byte **)ppbVar6[1];
                if (ppbVar25 <= ppbVar31) {
                  ppbVar31 = (byte **)((int)ppbVar31 -
                                      (int)ppbVar25 * ((uint)ppbVar31 / (uint)ppbVar25));
                }
                if (ppbVar31 != ppbVar21) {
                  if (ppbRam2013d328[(int)ppbVar31] == (byte *)0x0) {
                    ppbRam2013d328[(int)ppbVar31] = (byte *)ppbVar39;
                  }
                  else {
                    *ppbVar39 = *ppbVar6;
                    *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar31];
                    *(byte ***)ppbRam2013d328[(int)ppbVar31] = ppbVar6;
                    ppbVar6 = ppbVar39;
                    ppbVar31 = ppbVar21;
                  }
                }
                ppbVar21 = ppbVar31;
                ppbVar39 = ppbVar6;
                ppbVar27 = (byte **)*ppbVar6;
              }
            }
          }
          goto LAB_0c8c085e;
        }
        ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar39);
        ppbVar39 = ppbVar6;
        if (ppbVar43 < ppbVar27) {
LAB_0c8c1af0:
          bVar44 = ppbVar31 <= ppbVar27;
          ppbVar25 = ppbVar27;
          ppbVar31 = ppbRam2013d32c;
          if (bVar44) goto LAB_0c8c085e;
LAB_0c8c1af6:
          cVar45 = (byte **)0x3fffffff < ppbVar25;
          if ((bool)cVar45) goto LAB_0c8c2b72;
          goto LAB_0c8c1afe;
        }
LAB_0c8c1574:
        ppbVar27 = ppbRam2013d328;
        ppbVar6 = ppbVar39;
        if (ppbVar43 != (byte **)0x0) goto LAB_0c8c1af6;
        if (ppbRam2013d328 == (byte **)0x0) {
          ppbVar33 = (byte **)0x0;
          ppbRam2013d328 = ppbVar43;
        }
        else {
          ppbRam2013d328 = ppbVar43;
          FUN_0c688864(ppbVar27,(int)ppbRam2013d32c << 2);
          ppbVar33 = ppbRam2013d328;
        }
        ppbVar31 = (byte **)0x0;
        ppbVar16 = (byte **)0xffffffff;
        ppbVar6 = (byte **)ppbVar7[1];
        ppbRam2013d32c = ppbVar43;
LAB_0c8c159c:
        ppbVar6 = (byte **)((uint)ppbVar6 & (uint)ppbVar16);
        pbVar11 = ppbVar33[(int)ppbVar6];
        uVar32 = 0;
        if (pbVar11 == (byte *)0x0) {
LAB_0c8c15ac:
          *ppbVar7 = (byte *)ppbRam2013d330;
          ppbRam2013d330 = ppbVar7;
          ppbRam2013d328[(int)ppbVar6] = (byte *)0x2013d330;
          ppbVar39 = ppbRam2013d328;
          ppbVar21 = (byte **)0x0;
          if (*ppbVar7 != (byte *)0x0) {
            ppbVar21 = *(byte ***)(*ppbVar7 + 4);
            if (uVar32 == 0) {
              ppbVar21 = (byte **)((uint)ppbVar21 & (uint)ppbVar16);
            }
            else if (ppbVar31 <= ppbVar21) {
              ppbVar21 = (byte **)((int)ppbVar21 - (int)ppbVar31 * ((uint)ppbVar21 / (uint)ppbVar31)
                                  );
            }
            ppbRam2013d328[(int)ppbVar21] = (byte *)ppbVar7;
            ppbVar21 = ppbVar39;
          }
        }
        else {
LAB_0c8c088a:
          ppbVar21 = *(byte ***)pbVar11;
          *ppbVar7 = (byte *)ppbVar21;
          *(byte ***)pbVar11 = ppbVar7;
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
        if (ppbVar26 != (byte **)0x0) {
          ppbVar21 = (byte **)(uint)*(byte *)(ppbVar26 + 2);
          ppbVar39 = (byte **)*ppbVar26;
          if ((int)ppbVar21 << 0x1f < 0) goto LAB_0c8c08ce;
          while (FUN_0c688864(ppbVar26,0x1c), ppbVar26 = ppbVar39, ppbVar39 != (byte **)0x0) {
            while( true ) {
              ppbVar21 = (byte **)(uint)*(byte *)(ppbVar26 + 2);
              ppbVar39 = (byte **)*ppbVar26;
              if (-1 < (int)ppbVar21 << 0x1f) break;
LAB_0c8c08ce:
              FUN_0c688864(ppbVar26[4],(uint)ppbVar26[2] & 0xfffffffe);
              FUN_0c688864(ppbVar26,0x1c);
              ppbVar26 = ppbVar39;
              if (ppbVar39 == (byte **)0x0) goto LAB_0c8c0a6c;
            }
          }
        }
        goto LAB_0c8c0a6c;
      }
      fVar47 = (float)(uRam2013d334 + 1);
      if ((int)((uint)(fRam2013d338 * 0.0 < fVar47) << 0x1f) < 0) {
        ppbVar43 = (byte **)0x0;
LAB_0c8c170e:
        ppbVar39 = (byte **)((int)ppbVar43 + 1);
        ppbVar7 = ppbVar27;
      }
      else {
        ppbVar39 = (byte **)0x1;
      }
      fVar46 = (float)FPRoundInt(fVar47 / fRam2013d338,0x20,1,0);
      ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      if (ppbVar43 < ppbVar39) {
        ppbVar43 = ppbVar39;
      }
      if (ppbVar43 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar31) {
          ppbVar43 = (byte **)0x2;
          ppbVar6 = (byte **)0x1;
          goto LAB_0c8c153e;
        }
        ppbVar21 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d328 != (byte **)0x0) {
          ppbVar43 = (byte **)0x2;
          ppbVar39 = ppbRam2013d328;
          ppbRam2013d328 = ppbVar21;
LAB_0c8c07b6:
          FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
          goto LAB_0c8c07c0;
        }
        ppbVar43 = (byte **)0x2;
        ppbRam2013d328 = ppbVar21;
        *ppbVar21 = (byte *)0x0;
        ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
        iVar4 = 4;
        do {
          pbVar11 = (byte *)((int)ppbRam2013d328 + iVar4);
          pbVar11[0] = 0;
          ppbVar21 = ppbRam2013d330;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)ppbVar43 * 4 - iVar4 != 0);
        ppbVar31 = ppbRam2013d32c;
        if (ppbRam2013d330 != (byte **)0x0) {
          pbVar11 = (byte *)((int)ppbVar43 + -1);
          ppbVar39 = (byte **)ppbRam2013d330[1];
          if (((uint)pbVar11 & (uint)ppbVar43) != 0) {
            if (ppbVar43 <= ppbVar39) {
              ppbVar39 = (byte **)((int)ppbVar39 - (int)ppbVar43 * ((uint)ppbVar39 / (uint)ppbVar43)
                                  );
            }
            ppbRam2013d328[(int)ppbVar39] = (byte *)0x2013d330;
            ppbVar25 = (byte **)*ppbVar21;
joined_r0x0c8c07fe:
            ppbVar31 = ppbRam2013d32c;
            if (ppbVar25 != (byte **)0x0) {
              do {
                ppbVar27 = (byte **)ppbVar25[1];
                if (ppbVar43 <= ppbVar27) {
                  ppbVar27 = (byte **)((int)ppbVar27 -
                                      (int)ppbVar43 * ((uint)ppbVar27 / (uint)ppbVar43));
                }
                if (ppbVar27 != ppbVar39) {
                  if (ppbRam2013d328[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c8c0824;
                  ppbRam2013d328[(int)ppbVar27] = (byte *)ppbVar21;
                }
                ppbVar6 = (byte **)*ppbVar25;
                ppbVar21 = ppbVar25;
                ppbVar25 = ppbVar6;
                ppbVar31 = ppbRam2013d32c;
                ppbVar39 = ppbVar27;
                if (ppbVar6 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c1a26:
          ppbVar21 = ppbRam2013d330;
          ppbRam2013d328[(uint)ppbVar39 & (uint)pbVar11] = (byte *)0x2013d330;
          uVar32 = (uint)ppbVar39 & (uint)pbVar11;
          ppbVar39 = (byte **)*ppbVar21;
          while (ppbVar25 = ppbVar39, ppbVar31 = ppbRam2013d32c, ppbVar25 != (byte **)0x0) {
            uVar36 = (uint)ppbVar25[1] & (uint)pbVar11;
            if (uVar36 != uVar32) {
              if (ppbRam2013d328[uVar36] == (byte *)0x0) {
                ppbRam2013d328[uVar36] = (byte *)ppbVar21;
              }
              else {
                *ppbVar21 = *ppbVar25;
                *ppbVar25 = *(byte **)ppbRam2013d328[uVar36];
                *(byte ***)ppbRam2013d328[uVar36] = ppbVar25;
                ppbVar25 = ppbVar21;
                uVar36 = uVar32;
              }
            }
            uVar32 = uVar36;
            ppbVar21 = ppbVar25;
            ppbVar39 = (byte **)*ppbVar25;
          }
        }
LAB_0c8c085e:
        ppbVar16 = (byte **)((int)ppbVar31 + -1);
        ppbVar6 = (byte **)ppbVar7[1];
        uVar32 = (uint)ppbVar31 & (uint)ppbVar16;
        ppbVar33 = ppbRam2013d328;
LAB_0c8c086c:
        if (uVar32 == 0) goto LAB_0c8c159c;
        if (ppbVar31 <= ppbVar6) {
          ppbVar6 = (byte **)((int)ppbVar6 - (int)ppbVar31 * ((uint)ppbVar6 / (uint)ppbVar31));
        }
        pbVar11 = ppbVar33[(int)ppbVar6];
        if (pbVar11 == (byte *)0x0) goto LAB_0c8c15ac;
        goto LAB_0c8c088a;
      }
LAB_0c8c0792:
      ppbVar6 = (byte **)((int)ppbVar43 + -1);
      if (((uint)ppbVar6 & (uint)ppbVar43) != 0) {
        ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
        ppbVar31 = ppbRam2013d32c;
      }
      if (ppbVar43 <= ppbVar31) {
LAB_0c8c153e:
        if (ppbVar43 < ppbVar31) goto LAB_0c8c1544;
        goto LAB_0c8c085e;
      }
      cVar45 = (byte **)0x3fffffff < ppbVar43;
      if (!(bool)cVar45) {
        ppbVar21 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
        bVar44 = ppbRam2013d328 != (byte **)0x0;
        ppbVar39 = ppbRam2013d328;
        ppbRam2013d328 = ppbVar21;
        if (bVar44) goto LAB_0c8c07b6;
LAB_0c8c07c0:
        pbVar11 = (byte *)0x0;
        ppbRam2013d32c = ppbVar43;
        *ppbRam2013d328 = (byte *)0x0;
        if (ppbVar43 != (byte **)0x1) goto LAB_0c8c07cc;
        ppbVar31 = ppbRam2013d32c;
        if (ppbRam2013d330 != (byte **)0x0) {
          ppbVar39 = (byte **)ppbRam2013d330[1];
          goto LAB_0c8c1a26;
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c2b72:
      uVar3 = 0xc8c2b77;
      heapcheck();
      iVar19 = iRam0000001f;
      ppbVar39 = ppbRam0000001b;
      pbVar11 = pbRam00000017;
      iVar4 = iRam00000013;
      if (cVar45 == '\0') {
        piVar30 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
        uVar32 = piVar30[1];
        uVar36 = *(uint *)(piVar30[2] + 4);
        if ((uVar32 & uVar32 - 1) == 0) {
          uVar36 = uVar36 & uVar32 - 1;
        }
        else if (uVar32 <= uVar36) {
          uVar36 = uVar36 - uVar32 * (uVar36 / uVar32);
        }
        *(int **)(*piVar30 + uVar36 * 4) = piVar30 + 2;
        pppbVar34 = pppbVar41;
LAB_0c8c2be8:
        ppbVar39 = *(byte ***)((int)pppbVar34 + 0xc);
      }
      else {
        iVar9 = 0x13;
        pppbVar35 = &ppbStack_188;
        if (cVar45 == '\0') goto LAB_0c8c2c30;
        if (cVar45 == '\0') goto LAB_0c8c2c0c;
        piVar30 = (int *)0x13;
        uStack_18c = uVar3;
        puStack_190 = (undefined1 *)&ppbStack_188;
        ppbStack_194 = ppbVar25;
        ppbStack_198 = ppbVar43;
        pppbVar34 = (byte ***)auStack_1b0;
        pppbVar41 = (byte ***)auStack_1b0;
        uStack_19c = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_1ac = iVar4;
        pbStack_1a8 = pbRam00000017;
        pbRam00000017 = (byte *)0x0;
        ppbStack_1a4 = ppbRam0000001b;
        ppbRam0000001b = (byte **)0x0;
        iStack_1a0 = iVar19;
        if (iVar19 != 0) {
          pbVar42 = ppbVar39[1];
          if (((uint)pbVar11 & (uint)(pbVar11 + -1)) == 0) {
            pbVar42 = (byte *)((uint)pbVar42 & (uint)(pbVar11 + -1));
          }
          else if (pbVar11 <= pbVar42) {
            pbVar42 = pbVar42 + -((int)pbVar11 * ((uint)pbVar42 / (uint)pbVar11));
          }
          *(byte ****)(iVar4 + (int)pbVar42 * 4) = &ppbStack_1a4;
          pppbVar34 = (byte ***)auStack_1b0;
          if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
          goto LAB_0c8c2be8;
        }
      }
      if (ppbVar39 != (byte **)0x0) {
        ppbVar6 = ppbVar39 + 2;
        ppbVar25 = (byte **)*ppbVar39;
        if ((int)((uint)*(byte *)(ppbVar39 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
        while (FUN_0c688864(ppbVar39,0x24), ppbVar25 != (byte **)0x0) {
          while( true ) {
            ppbVar6 = ppbVar25 + 2;
            ppbVar21 = (byte **)(uint)*(byte *)(ppbVar25 + 5);
            ppbVar43 = ppbVar25;
            ppbVar25 = (byte **)*ppbVar25;
LAB_0c8c2c0c:
            ppbVar39 = ppbVar43;
            if (-1 < (int)ppbVar21 << 0x1f) break;
LAB_0c8c2c10:
            FUN_0c688864(ppbVar6[5],(uint)ppbVar6[3] & 0xfffffffe);
            FUN_0c688864(ppbVar39,0x24);
            if (ppbVar25 == (byte **)0x0) goto LAB_0c8c2c28;
          }
        }
      }
LAB_0c8c2c28:
      iVar9 = *(int *)((int)pppbVar34 + 4);
      *(undefined4 *)((int)pppbVar34 + 4) = 0;
      pppbVar35 = pppbVar34;
      if (iVar9 == 0) {
        return;
      }
LAB_0c8c2c30:
      FUN_0c688864(iVar9,*(int *)((int)pppbVar35 + 8) << 2);
      return;
    }
  }
  ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
  ppbVar39 = ppbStack_174 + 7;
  ppbVar25 = (byte **)*ppbStack_174;
  ppbVar43 = ppbRam2013d354;
  do {
    ppbVar27 = ppbVar43;
    ppbRam2013d354 = ppbVar43;
    if (ppbVar43 != (byte **)0x0) {
      pbVar11 = (byte *)((int)ppbVar43 + -1);
      ppbVar21 = (byte **)((uint)ppbVar43 & (uint)pbVar11);
      if (ppbVar21 == (byte **)0x0) {
        ppbVar6 = (byte **)((uint)ppbVar25 & (uint)pbVar11);
      }
      else {
        ppbVar6 = ppbVar25;
        if (ppbVar43 <= ppbVar25) {
          ppbVar6 = (byte **)((int)ppbVar25 - (int)ppbVar43 * ((uint)ppbVar25 / (uint)ppbVar43));
        }
      }
      ppbVar27 = (byte **)((int)ppbVar6 << 2);
      if ((ppbRam2013d350[(int)ppbVar6] != (byte *)0x0) &&
         (piVar30 = *(int **)ppbRam2013d350[(int)ppbVar6], piVar30 != (int *)0x0)) {
        if (ppbVar21 == (byte **)0x0) {
          do {
            if (ppbVar25 == (byte **)piVar30[1]) {
              ppbVar21 = (byte **)piVar30[2];
              if (ppbVar25 == ppbVar21) goto joined_r0x0c8c03ce;
            }
            else {
              ppbVar21 = (byte **)((uint)piVar30[1] & (uint)pbVar11);
              if (ppbVar6 != ppbVar21) break;
            }
            piVar30 = (int *)*piVar30;
          } while (piVar30 != (int *)0x0);
        }
        else {
          do {
            ppbVar21 = (byte **)piVar30[1];
            if (ppbVar25 == ppbVar21) {
              ppbVar21 = (byte **)piVar30[2];
              if (ppbVar25 == ppbVar21) goto joined_r0x0c8c03ce;
            }
            else {
              if (ppbVar43 <= ppbVar21) {
                ppbVar21 = (byte **)((int)ppbVar21 -
                                    (int)ppbVar43 * ((uint)ppbVar21 / (uint)ppbVar43));
              }
              if (ppbVar6 != ppbVar21) break;
            }
            piVar30 = (int *)*piVar30;
          } while (piVar30 != (int *)0x0);
        }
      }
    }
    ppbVar31 = (byte **)FUN_0c689664(0x24);
    ppbVar6 = ppbVar31 + 2;
    if (ppbVar6 != (byte **)0x0) {
      pbVar11 = ppbVar39[-5];
      ppbVar31[2] = ppbVar39[-7];
      ppbVar31[4] = pbVar11;
      bVar1 = *(byte *)(ppbVar39 + -4);
      ppbVar31[3] = ppbVar39[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        ppbVar21 = (byte **)ppbVar39[-3];
        ppbStack_174 = (byte **)ppbVar39[-2];
        if (ppbVar21 < (byte **)0xb) {
          *(byte *)(ppbVar31 + 5) = (byte)((int)ppbVar21 << 1);
          pbVar11 = (byte *)((int)ppbVar31 + 0x15);
          ppbStack_178 = ppbVar6;
        }
        else {
          cVar45 = (byte **)0xffffffee < ppbVar21;
          ppbStack_180 = ppbVar6;
          if ((byte **)0xffffffef < ppbVar21) goto LAB_0c8c2b72;
          ppbStack_178 = (byte **)((uint)(ppbVar21 + 4) & 0xfffffff0);
          ppbStack_17c = ppbVar21;
          pbVar11 = (byte *)FUN_0c689664(ppbStack_178);
          ppbStack_180[4] = (byte *)ppbStack_17c;
          ppbStack_180[5] = pbVar11;
          ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
          ppbVar21 = ppbStack_17c;
          ppbStack_178 = ppbStack_180;
        }
        func_0x0c4c7d80(pbVar11,ppbStack_174,(byte *)((int)ppbVar21 + 1));
        ppbVar6 = ppbStack_178;
      }
      else {
        pbVar11 = ppbVar39[-3];
        pbVar42 = ppbVar39[-2];
        ppbVar31[5] = ppbVar39[-4];
        ppbVar31[6] = pbVar11;
        ppbVar31[7] = pbVar42;
      }
      ppbVar21 = (byte **)(uint)*(byte *)(ppbVar39 + -1);
      *(byte *)(ppbVar6 + 6) = *(byte *)(ppbVar39 + -1);
    }
    fVar46 = fRam2013d360;
    fVar48 = (float)(uRam2013d35c + 1);
    fVar47 = (float)ppbVar43 * fRam2013d360;
    ppbVar31[1] = (byte *)ppbVar25;
    *ppbVar31 = (byte *)0x0;
    if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
      ppbVar26 = ppbRam2013d350;
      if (ppbVar43 == (byte **)0x0) {
        ppbVar27 = (byte **)0x1;
        goto LAB_0c8c0ec8;
      }
LAB_0c8c0384:
      pbVar11 = *(byte **)((int)ppbVar26 + (int)ppbVar27);
      if (pbVar11 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
      ppbVar21 = *(byte ***)pbVar11;
      *ppbVar31 = (byte *)ppbVar21;
      *(byte ***)pbVar11 = ppbVar31;
    }
    else {
      ppbVar27 = (byte **)((int)ppbVar43 * 2);
      if (ppbVar43 < (byte **)0x3) {
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      }
      else if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) {
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      }
LAB_0c8c0ec8:
      fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
      ppbVar26 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      if (ppbVar26 < ppbVar27) {
        ppbVar26 = ppbVar27;
      }
      if (ppbVar26 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d354) {
          ppbVar26 = (byte **)0x2;
          goto LAB_0c8c1352;
        }
        ppbVar21 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d350 != (byte **)0x0) {
          ppbVar26 = (byte **)0x2;
          ppbVar27 = ppbRam2013d350;
          ppbRam2013d350 = ppbVar21;
          goto LAB_0c8c0f16;
        }
        ppbRam2013d350 = ppbVar21;
        *ppbVar21 = (byte *)0x0;
        ppbVar26 = (byte **)0x2;
        ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
        iVar4 = 4;
        do {
          ppbVar21 = ppbRam2013d350;
          pbVar11 = (byte *)((int)ppbRam2013d350 + iVar4);
          pbVar11[0] = 0;
          ppbVar27 = ppbRam2013d358;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)ppbVar26 * 4);
        if (ppbRam2013d358 != (byte **)0x0) {
          ppbVar21 = (byte **)((int)ppbVar26 + -1);
          ppbVar6 = (byte **)ppbRam2013d358[1];
          if (((uint)ppbVar21 & (uint)ppbVar26) != 0) {
            if (ppbVar26 <= ppbVar6) {
              ppbVar6 = (byte **)((int)ppbVar6 - (int)ppbVar26 * ((uint)ppbVar6 / (uint)ppbVar26));
            }
            ppbVar21 = (byte **)0x0;
            ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
            ppbVar43 = (byte **)*ppbVar27;
joined_r0x0c8c0f72:
            if (ppbVar43 != (byte **)0x0) {
              do {
                ppbVar7 = ppbRam2013d350;
                ppbVar33 = (byte **)ppbVar43[1];
                if (ppbVar26 <= ppbVar33) {
                  ppbVar21 = (byte **)((uint)ppbVar33 / (uint)ppbVar26);
                  ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar26 * (int)ppbVar21);
                }
                if (ppbVar33 != ppbVar6) {
                  if (ppbRam2013d350[(int)ppbVar33] != (byte *)0x0) goto code_r0x0c8c0f92;
                  ppbRam2013d350[(int)ppbVar33] = (byte *)ppbVar27;
                  ppbVar21 = ppbVar7;
                }
                ppbVar7 = (byte **)*ppbVar43;
                ppbVar6 = ppbVar33;
                ppbVar27 = ppbVar43;
                ppbVar43 = ppbVar7;
                if (ppbVar7 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0fd2;
          }
LAB_0c8c185c:
          ppbVar27 = ppbRam2013d358;
          ppbRam2013d350[(uint)ppbVar6 & (uint)ppbVar21] = (byte *)0x2013d358;
          uVar32 = (uint)ppbVar6 & (uint)ppbVar21;
          ppbVar6 = (byte **)*ppbVar27;
          while (ppbVar43 = ppbVar6, ppbVar43 != (byte **)0x0) {
            uVar36 = (uint)ppbVar43[1] & (uint)ppbVar21;
            if (uVar32 != uVar36) {
              if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                ppbRam2013d350[uVar36] = (byte *)ppbVar27;
              }
              else {
                *ppbVar27 = *ppbVar43;
                *ppbVar43 = *(byte **)ppbRam2013d350[uVar36];
                *(byte ***)ppbRam2013d350[uVar36] = ppbVar43;
                uVar36 = uVar32;
                ppbVar43 = ppbVar27;
              }
            }
            uVar32 = uVar36;
            ppbVar27 = ppbVar43;
            ppbVar6 = (byte **)*ppbVar43;
          }
        }
      }
      else {
        ppbVar6 = (byte **)((int)ppbVar26 + -1);
        if (((uint)ppbVar6 & (uint)ppbVar26) != 0) {
          ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
        }
        if (ppbRam2013d354 < ppbVar26) {
          cVar45 = (byte **)0x3fffffff < ppbVar26;
          ppbVar43 = ppbRam2013d354;
          if ((bool)cVar45) goto LAB_0c8c2b72;
          ppbVar21 = (byte **)FUN_0c689664((int)ppbVar26 << 2);
          bVar44 = ppbRam2013d350 != (byte **)0x0;
          ppbVar27 = ppbRam2013d350;
          ppbRam2013d350 = ppbVar21;
          if (bVar44) {
LAB_0c8c0f16:
            FUN_0c688864(ppbVar27,(int)ppbRam2013d354 << 2);
          }
          ppbVar21 = (byte **)0x0;
          ppbRam2013d354 = ppbVar26;
          *ppbRam2013d350 = (byte *)0x0;
          if (ppbVar26 != (byte **)0x1) goto LAB_0c8c0f34;
          if (ppbRam2013d358 != (byte **)0x0) {
            ppbVar21 = (byte **)0x0;
            ppbVar6 = (byte **)ppbRam2013d358[1];
            goto LAB_0c8c185c;
          }
        }
        else {
LAB_0c8c1352:
          ppbVar6 = ppbVar26;
          ppbVar43 = ppbRam2013d354;
          if (ppbVar6 < ppbRam2013d354) {
            fVar46 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
            ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if ((ppbRam2013d354 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
              ppbVar27 = (byte **)FUN_0c14b6ec();
              if (ppbVar6 < ppbVar27) {
LAB_0c8c1480:
                ppbVar6 = ppbVar27;
                if (ppbVar43 <= ppbVar27) goto LAB_0c8c0fd2;
              }
              else {
LAB_0c8c1a88:
                ppbVar27 = ppbRam2013d350;
                if (ppbVar6 == (byte **)0x0) {
                  if (ppbRam2013d350 == (byte **)0x0) {
                    ppbVar26 = (byte **)0x0;
                    ppbRam2013d350 = ppbVar6;
                  }
                  else {
                    ppbRam2013d350 = ppbVar6;
                    FUN_0c688864(ppbVar27,(int)ppbRam2013d354 << 2);
                    ppbVar26 = ppbRam2013d350;
                  }
                  ppbVar43 = (byte **)0x0;
                  ppbVar27 = (byte **)((int)ppbVar25 << 2);
                  ppbRam2013d354 = ppbVar6;
                  goto LAB_0c8c0384;
                }
              }
LAB_0c8c1398:
              cVar45 = (byte **)0x3fffffff < ppbVar6;
              if ((bool)cVar45) goto LAB_0c8c2b72;
            }
            else {
              if ((byte **)0x1 < ppbVar27) {
                ppbVar21 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                ppbVar27 = (byte **)(1 << ((uint)ppbVar21 & 0xff));
                if (ppbVar6 < ppbVar27) goto LAB_0c8c1480;
                goto LAB_0c8c1398;
              }
              if (ppbVar27 <= ppbVar6) goto LAB_0c8c1a88;
              ppbVar6 = (byte **)0x1;
            }
            ppbStack_174 = ppbVar6;
            ppbVar27 = (byte **)FUN_0c689664((int)ppbVar6 * 4);
            ppbVar21 = ppbRam2013d350;
            bVar44 = ppbRam2013d350 != (byte **)0x0;
            ppbRam2013d350 = ppbVar27;
            if (bVar44) {
              FUN_0c688864(ppbVar21,(int)ppbRam2013d354 << 2);
            }
            ppbVar21 = (byte **)0x0;
            ppbRam2013d354 = ppbStack_174;
            *ppbRam2013d350 = (byte *)0x0;
            if (ppbStack_174 == (byte **)0x1) {
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar27 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c296a;
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar11 = (byte *)((int)ppbRam2013d350 + iVar4);
                pbVar11[0] = 0;
                ppbVar43 = ppbRam2013d358;
                ppbVar26 = ppbRam2013d350;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)ppbVar6 * 4 - iVar4 != 0);
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar21 = (byte **)((int)ppbStack_174 + -1);
                ppbVar27 = (byte **)ppbRam2013d358[1];
                if (((uint)ppbVar21 & (uint)ppbStack_174) != 0) {
                  if (ppbStack_174 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbStack_174 * ((uint)ppbVar27 / (uint)ppbStack_174));
                  }
                  ppbRam2013d350[(int)ppbVar27] = (byte *)0x2013d358;
                  ppbVar6 = (byte **)*ppbVar43;
                  ppbVar21 = ppbVar26;
joined_r0x0c8c141c:
                  if (ppbVar6 != (byte **)0x0) {
                    do {
                      ppbVar21 = (byte **)ppbVar6[1];
                      if (ppbStack_174 <= ppbVar21) {
                        ppbVar21 = (byte **)((int)ppbVar21 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar21 / (uint)ppbStack_174));
                      }
                      if (ppbVar21 != ppbVar27) {
                        if (ppbRam2013d350[(int)ppbVar21] != (byte *)0x0) goto code_r0x0c8c1434;
                        ppbRam2013d350[(int)ppbVar21] = (byte *)ppbVar43;
                      }
                      ppbVar26 = (byte **)*ppbVar6;
                      ppbVar43 = ppbVar6;
                      ppbVar6 = ppbVar26;
                      ppbVar27 = ppbVar21;
                      if (ppbVar26 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c296a:
                ppbVar6 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar27 & (uint)ppbVar21] = (byte *)0x2013d358;
                uVar32 = (uint)ppbVar27 & (uint)ppbVar21;
                ppbVar27 = (byte **)*ppbVar6;
                while (ppbVar43 = ppbVar27, ppbVar43 != (byte **)0x0) {
                  uVar36 = (uint)ppbVar43[1] & (uint)ppbVar21;
                  if (uVar36 != uVar32) {
                    if (ppbRam2013d350[uVar36] == (byte *)0x0) {
                      ppbRam2013d350[uVar36] = (byte *)ppbVar6;
                    }
                    else {
                      *ppbVar6 = *ppbVar43;
                      *ppbVar43 = *(byte **)ppbRam2013d350[uVar36];
                      *(byte ***)ppbRam2013d350[uVar36] = ppbVar43;
                      ppbVar43 = ppbVar6;
                      uVar36 = uVar32;
                    }
                  }
                  uVar32 = uVar36;
                  ppbVar6 = ppbVar43;
                  ppbVar27 = (byte **)*ppbVar43;
                }
              }
            }
          }
        }
      }
LAB_0c8c0fd2:
      ppbVar43 = ppbRam2013d354;
      ppbVar26 = ppbRam2013d350;
      if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
        ppbVar25 = (byte **)((uint)ppbVar25 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
        ppbVar27 = (byte **)((int)ppbVar25 << 2);
        goto LAB_0c8c0384;
      }
      if (ppbVar25 < ppbRam2013d354) goto LAB_0c8c10b4;
      iVar4 = (int)ppbVar25 - (int)ppbRam2013d354 * ((uint)ppbVar25 / (uint)ppbRam2013d354);
      ppbVar27 = (byte **)(iVar4 * 4);
      pbVar11 = ppbRam2013d350[iVar4];
      if (pbVar11 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
      ppbVar25 = ppbVar31;
      *ppbVar31 = (byte *)ppbRam2013d358;
      ppbRam2013d358 = ppbVar25;
      pbVar11 = (byte *)((int)ppbVar26 + (int)ppbVar27);
      pbVar11[0] = 0x58;
      ppbVar25 = ppbRam2013d350;
      pbVar11[1] = 0xd3;
      pbVar11[2] = 0x13;
      pbVar11[3] = 0x20;
      if (*ppbVar31 != (byte *)0x0) {
        ppbVar21 = *(byte ***)(*ppbVar31 + 4);
        if (((uint)ppbVar43 & (uint)((int)ppbVar43 + -1)) == 0) {
          ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar43 + -1));
        }
        else if (ppbVar43 <= ppbVar21) {
          ppbVar21 = (byte **)((int)ppbVar21 - (int)ppbVar43 * ((uint)ppbVar21 / (uint)ppbVar43));
        }
        ppbRam2013d350[(int)ppbVar21] = (byte *)ppbVar31;
        ppbVar21 = ppbVar25;
      }
    }
    uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
    if (ppbVar39 == &pbStack_28) goto LAB_0c8bff32;
    ppbVar39 = ppbVar39 + 7;
    ppbVar25 = (byte **)ppbVar39[-7];
    ppbVar43 = ppbRam2013d354;
  } while( true );
code_r0x0c8c1e66:
  *ppbVar21 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d350[(int)ppbVar26];
  *(byte ***)ppbRam2013d350[(int)ppbVar26] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar21;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar43 = *ppbVar6;
  *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar21];
  ppbVar21 = (byte **)ppbRam2013d350[(int)ppbVar21];
  *ppbVar21 = (byte *)ppbVar6;
  ppbVar6 = (byte **)*ppbVar43;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar27 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d350[(int)ppbVar33];
  ppbVar21 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar33] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar27;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar25 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
  *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar25;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar39 = *ppbVar25;
  *ppbVar25 = *(byte **)ppbRam2013d33c[(int)ppbVar26];
  *(byte ***)ppbRam2013d33c[(int)ppbVar26] = ppbVar25;
  ppbVar25 = (byte **)*ppbVar39;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar21 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013d33c[(int)ppbVar26];
  *(byte ***)ppbRam2013d33c[(int)ppbVar26] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar21;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar21 = *ppbVar27;
  *ppbVar27 = *(byte **)ppbRam2013d328[(int)ppbVar6];
  *(byte ***)ppbRam2013d328[(int)ppbVar6] = ppbVar27;
  ppbVar27 = (byte **)*ppbVar21;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar27 = *ppbVar21;
  *ppbVar21 = *(byte **)ppbRam2013d328[uVar36];
  *(byte ***)ppbRam2013d328[uVar36] = ppbVar21;
  ppbVar21 = (byte **)*ppbVar27;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar21 = *ppbVar25;
  *ppbVar25 = *(byte **)ppbRam2013d328[(int)ppbVar27];
  *(byte ***)ppbRam2013d328[(int)ppbVar27] = ppbVar25;
  ppbVar25 = (byte **)*ppbVar21;
  goto joined_r0x0c8c07fe;
}


