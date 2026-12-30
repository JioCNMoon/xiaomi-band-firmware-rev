// FUN_0c9329e4 @ 0xc9329e4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9329e4(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  undefined *puVar10;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint *puVar15;
  byte *extraout_r1;
  uint *puVar16;
  undefined1 uVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  uint unaff_r4;
  uint *puVar25;
  byte *pbVar26;
  int *unaff_r5;
  uint *puVar27;
  uint *puVar28;
  int *piVar29;
  int *unaff_r6;
  uint *puVar30;
  int unaff_r7;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  byte *unaff_r11;
  uint *puVar35;
  byte *pbVar36;
  uint in_lr;
  undefined4 uVar37;
  uint *puVar38;
  bool bVar39;
  bool bVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auStack_220 [4];
  uint *puStack_21c;
  uint *puStack_218;
  uint *puStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  uint *puStack_208;
  uint *puStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint uStack_1d8;
  undefined1 uStack_1d4;
  undefined2 uStack_1d3;
  undefined1 uStack_1d1;
  uint *puStack_1d0;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  uint *puStack_1bc;
  undefined4 uStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  uint *puStack_1a0;
  byte bStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined *puStack_18c;
  undefined1 uStack_188;
  undefined4 uStack_148;
  uint *puStack_144;
  undefined *puStack_140;
  uint uStack_13c;
  undefined4 uStack_134;
  undefined1 uStack_130;
  uint uStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  uint uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined *puStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  undefined *puStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  uint uStack_30;
  uint uStack_14;
  uint uStack_10;
  byte *pbStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_3 + (param_2 & in_lr) * 4) = param_1;
  uVar32 = param_2 & in_lr;
  piVar18 = (int *)*param_4;
  while (piVar7 = piVar18, piVar7 != (int *)0x0) {
    uVar31 = piVar7[1] & in_lr;
    if (uVar31 != uVar32) {
      if (*(int *)(*unaff_r5 + uVar31 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar31 * 4) = param_4;
      }
      else {
        *param_4 = *piVar7;
        *piVar7 = **(undefined4 **)(*unaff_r5 + uVar31 * 4);
        **(int **)(*unaff_r5 + uVar31 * 4) = (int)piVar7;
        uVar31 = uVar32;
        piVar7 = param_4;
      }
    }
    uVar32 = uVar31;
    param_4 = piVar7;
    piVar18 = (int *)*piVar7;
  }
  uVar32 = unaff_r5[1];
  iVar8 = *unaff_r5;
  if ((uVar32 - 1 & uVar32) == 0) {
    unaff_r4 = unaff_r4 & uVar32 - 1;
LAB_0c9326de:
    iVar22 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar22;
  }
  else {
    if (unaff_r4 < uVar32) goto LAB_0c9326de;
    iVar22 = (unaff_r4 - uVar32 * (unaff_r4 / uVar32)) * 4;
    *(int *)(unaff_r7 + 8) = iVar22;
  }
  piVar18 = *(int **)(iVar8 + iVar22);
  if (piVar18 == (int *)0x0) {
    iVar22 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar22;
    *(int **)(iVar8 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar31 = *(uint *)(*unaff_r6 + 4);
      if ((uVar32 & uVar32 - 1) == 0) {
        uVar31 = uVar31 & uVar32 - 1;
      }
      else if (uVar32 <= uVar31) {
        uVar31 = uVar31 - uVar32 * (uVar31 / uVar32);
      }
      *(int **)(*unaff_r5 + uVar31 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar18;
    *piVar18 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c92ff3c();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c92ff3c();
  }
  uVar32 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar36 = unaff_r11 + 1;
    uVar31 = (uint)(*unaff_r11 >> 1);
    uVar21 = uVar31;
    pbVar12 = pbVar36;
    if (uVar31 < 4) goto LAB_0c9321f6;
LAB_0c9320ac:
    pbVar36 = pbVar12 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar26 = pbVar12;
    uVar31 = uVar21;
    do {
      pbVar5 = pbVar26 + 4;
      uVar31 = uVar31 * 0x5bd1e995 ^
               (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar26 = pbVar5;
    } while (pbVar5 != pbVar36);
    uVar34 = uVar21 & 3;
    if ((uVar21 & 3) != 2) goto LAB_0c9320e4;
LAB_0c932202:
    uVar31 = uVar31 ^ (uint)pbVar36[1] << 8;
  }
  else {
    uVar31 = *(uint *)(unaff_r11 + 4);
    pbVar36 = *(byte **)(unaff_r11 + 8);
    uVar21 = uVar31;
    pbVar12 = pbVar36;
    if (3 < uVar31) goto LAB_0c9320ac;
LAB_0c9321f6:
    uVar34 = uVar31;
    uVar21 = uVar31;
    pbVar12 = pbVar36;
    if (uVar31 == 2) goto LAB_0c932202;
LAB_0c9320e4:
    if (uVar34 == 3) {
      uVar31 = uVar31 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
    }
    else if (uVar34 != 1) goto LAB_0c9320f8;
  }
  uVar31 = (*pbVar36 ^ uVar31) * 0x5bd1e995;
LAB_0c9320f8:
  if (uVar32 != 0) {
    uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
    uVar34 = uVar32 - 1;
    uVar31 = uVar31 ^ uVar31 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar34 & uVar32;
    if ((uVar34 & uVar32) == 0) {
      uVar33 = uVar31 & uVar34;
    }
    else {
      uVar33 = uVar31;
      if (uVar32 <= uVar31) {
        uVar33 = uVar31 - uVar32 * (uVar31 / uVar32);
      }
    }
    piVar18 = *(int **)(*unaff_r5 + uVar33 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar19 = piVar18[1];
        if (uVar31 == uVar19) {
LAB_0c93214a:
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          pbVar36 = (byte *)(piVar18 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c93215c;
LAB_0c93222e:
          if (uVar21 == uVar19 >> 1) {
            if (uVar21 != 0) {
              pbVar5 = pbVar12 + -1;
              pbVar26 = pbVar36;
              while( true ) {
                pbVar26 = pbVar26 + 1;
                pbVar5 = pbVar5 + 1;
                if (*pbVar26 != *pbVar5) break;
                if (pbVar36 + ((uVar19 >> 1) - (int)pbVar26) == (byte *)0x0) goto LAB_0c932258;
              }
              goto LAB_0c932176;
            }
            goto LAB_0c932258;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (uVar19 < uVar32) {
                if (uVar19 != uVar33) {
                  return;
                }
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) {
                  return;
                }
                uVar19 = piVar18[1];
                if (uVar31 == uVar19) goto LAB_0c93214a;
              }
              if (uVar33 != uVar19 - uVar32 * (uVar19 / uVar32)) {
                return;
              }
              piVar18 = (int *)*piVar18;
              if (piVar18 == (int *)0x0) {
                return;
              }
              uVar19 = piVar18[1];
            } while (uVar19 != uVar31);
            goto LAB_0c93214a;
          }
          do {
            if (uVar33 != (uVar19 & uVar34)) {
              return;
            }
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) {
              return;
            }
            uVar19 = piVar18[1];
          } while (uVar31 != uVar19);
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          pbVar36 = (byte *)(piVar18 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c93222e;
LAB_0c93215c:
          if (*(uint *)(pbVar36 + 4) == uVar21) {
            uVar6 = *(undefined4 *)(pbVar36 + 8);
            *(byte **)(unaff_r7 + 0xc) = pbVar12;
            iVar8 = FUN_0c130b48(uVar6,pbVar12,uVar21);
            pbVar12 = *(byte **)(unaff_r7 + 0xc);
            if (iVar8 == 0) {
LAB_0c932258:
              uVar32 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (uVar32 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = pbVar36;
              *(uint *)(unaff_r7 + 0x14) = uVar32;
              *(int **)(unaff_r7 + 0xc) = piVar18 + 6;
              goto LAB_0c932298;
            }
          }
        }
LAB_0c932176:
      }
    }
  }
  return;
LAB_0c932298:
  piVar29 = *(int **)(unaff_r7 + 0xc);
  piVar18 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar8 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar8 + 8;
  piVar7 = piVar29;
  if (piVar18 != (int *)0x0) {
    if ((*(byte *)(iVar8 + 8) & 1) == 0) {
      uVar31 = (uint)(*(byte *)(iVar8 + 8) >> 1);
      do {
        while( true ) {
          piVar29 = piVar18;
          if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
            uVar21 = piVar29[5];
            pbVar36 = (byte *)piVar29[6];
          }
          else {
            uVar21 = (uint)(*(byte *)(piVar29 + 4) >> 1);
            pbVar36 = (byte *)((int)piVar29 + 0x11);
          }
          uVar32 = uVar31;
          if (uVar21 <= uVar31) {
            uVar32 = uVar21;
          }
          iVar22 = FUN_0c130b48(iVar8 + 9,pbVar36,uVar32);
          if (iVar22 == 0) break;
          if (iVar22 < 0) goto LAB_0c93234c;
LAB_0c93232e:
          iVar22 = FUN_0c130b48(pbVar36,iVar8 + 9,uVar32);
          if (iVar22 == 0) {
            if (uVar31 <= uVar21) goto LAB_0c932286;
            piVar18 = (int *)piVar29[1];
          }
          else {
            if (-1 < iVar22) goto LAB_0c932286;
            piVar18 = (int *)piVar29[1];
          }
          if (piVar18 == (int *)0x0) goto LAB_0c932360;
          piVar7 = piVar29 + 1;
        }
        if (uVar21 <= uVar31) goto LAB_0c93232e;
LAB_0c93234c:
        piVar18 = (int *)*piVar29;
        piVar7 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
    }
    else {
      pbVar12 = *(byte **)(iVar8 + 0xc);
      uVar6 = *(undefined4 *)(iVar8 + 0x10);
LAB_0c9322b8:
      do {
        piVar29 = piVar18;
        if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
          pbVar26 = (byte *)piVar29[5];
          uVar32 = piVar29[6];
        }
        else {
          pbVar26 = (byte *)(uint)(*(byte *)(piVar29 + 4) >> 1);
          uVar32 = (int)piVar29 + 0x11;
        }
        pbVar36 = pbVar26;
        if (pbVar12 <= pbVar26) {
          pbVar36 = pbVar12;
        }
        iVar8 = FUN_0c130b48(uVar6,uVar32,pbVar36);
        if (iVar8 == 0) {
          if (pbVar26 <= pbVar12) goto FUN_0c932274;
        }
        else if (-1 < iVar8) {
FUN_0c932274:
          iVar8 = FUN_0c130b48(uVar32,uVar6,pbVar36);
          if (iVar8 == 0) {
            if (pbVar12 <= pbVar26) goto LAB_0c932286;
          }
          else if (-1 < iVar8) goto LAB_0c932286;
          if ((int *)piVar29[1] == (int *)0x0) goto LAB_0c932360;
          piVar18 = (int *)piVar29[1];
          piVar7 = piVar29 + 1;
          goto LAB_0c9322b8;
        }
        piVar18 = (int *)*piVar29;
        piVar7 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*piVar7 != 0) goto LAB_0c93228c;
  goto LAB_0c932366;
LAB_0c932360:
  piVar7 = piVar29 + 1;
LAB_0c932366:
  piVar18 = (int *)FUN_0c689664(0x1c);
  pbVar12 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar12 << 0x1f) < 0) {
    uVar31 = *(uint *)(pbVar12 + 4);
    uVar6 = *(undefined4 *)(pbVar12 + 8);
    if (uVar31 < 0xb) {
      *(char *)(piVar18 + 4) = (char)(uVar31 << 1);
      iVar8 = (int)piVar18 + 0x11;
    }
    else {
      if (0xffffffef < uVar31) {
        uVar37 = 0xc932a4b;
        heapcheck();
        uStack_1d1 = uRam2cca7802;
        uStack_1d3 = uRam2cca7800;
        puVar27 = puRam2013d844;
        uStack_4 = uVar37;
        uStack_8 = uVar6;
        pbStack_c = pbVar36;
        uStack_10 = uVar32;
        uStack_14 = uVar31;
        piVar18 = &iStack_1f8;
        puVar23 = (uint *)0x0;
        uStack_1d8 = CONCAT31((int3)uRam2cca77fc,0xe);
        uStack_1d4 = (undefined1)((uint)uRam2cca77fc >> 0x18);
        puStack_1d0 = (uint *)((uint)puStack_1d0 & 0xffffff00);
        uStack_1b4 = 0x7d;
        bStack_19c = 2;
        puStack_1b0 = &UNK_0c9ef8fd;
        puStack_1ac = &UNK_0c9eff31;
        uStack_1c0 = CONCAT13(uRam2cca7802,CONCAT21(uRam2cca7800,uStack_1d4));
        uStack_1c4 = uStack_1d8;
        puStack_1bc = puStack_1d0;
        uStack_1a8 = uStack_1d8;
        uStack_1a4 = uStack_1c0;
        puStack_1a0 = puStack_1d0;
        puVar16 = puStack_1d0;
        if (puRam2013d844 != (uint *)0x0) goto LAB_0c932ab0;
        goto LAB_0c933382;
      }
      uVar21 = uVar31 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar21;
      iVar8 = FUN_0c689664(uVar21);
      uVar21 = *(uint *)(unaff_r7 + 8);
      piVar18[6] = iVar8;
      piVar18[4] = uVar21 | 1;
      piVar18[5] = uVar31;
    }
    func_0x0ca00680(iVar8,uVar6,uVar31 + 1);
  }
  else {
    iVar8 = *(int *)(pbVar12 + 4);
    iVar22 = *(int *)(pbVar12 + 8);
    piVar18[4] = *(int *)pbVar12;
    piVar18[5] = iVar8;
    piVar18[6] = iVar22;
  }
  *piVar18 = 0;
  piVar18[1] = 0;
  iVar8 = *(int *)(unaff_r7 + 0x10);
  piVar18[2] = (int)piVar29;
  *piVar7 = (int)piVar18;
  iVar22 = **(int **)(iVar8 + 0xc);
  if (iVar22 != 0) {
    *(int *)(iVar8 + 0xc) = iVar22;
    piVar18 = (int *)*piVar7;
  }
  iVar8 = *(int *)(unaff_r7 + 0x10);
  piVar7 = *(int **)(iVar8 + 0x10);
  bVar39 = piVar7 == piVar18;
  if (bVar39) {
    iVar8 = 1;
  }
  uVar17 = (undefined1)iVar8;
  if (!bVar39) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar17;
  if (!bVar39) {
    do {
      piVar29 = (int *)piVar18[2];
      if ((char)piVar29[3] != '\0') break;
      piVar20 = (int *)piVar29[2];
      piVar13 = (int *)*piVar20;
      if (piVar29 == piVar13) {
        piVar13 = (int *)piVar20[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar29 != piVar18) {
            piVar18 = (int *)piVar29[1];
            iVar8 = *piVar18;
            piVar29[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar29;
              piVar20 = (int *)piVar29[2];
            }
            piVar18[2] = (int)piVar20;
            piVar7 = (int *)*piVar20;
            if (piVar29 == piVar7) {
              *piVar20 = (int)piVar18;
            }
            if (piVar29 != piVar7) {
              piVar20[1] = (int)piVar18;
            }
            *piVar18 = (int)piVar29;
            piVar29[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar29 = piVar18;
          }
          *(undefined1 *)(piVar29 + 3) = 1;
          iVar22 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar8 = *(int *)(iVar22 + 4);
          *piVar20 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar20;
          }
          piVar7 = (int *)piVar20[2];
          *(int **)(iVar22 + 8) = piVar7;
          piVar18 = (int *)*piVar7;
          if (piVar18 == piVar20) {
            *piVar7 = iVar22;
          }
          if (piVar18 != piVar20) {
            piVar7[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar20;
          piVar20[2] = iVar22;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar29 == piVar18) {
          iVar8 = piVar18[1];
          *piVar29 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar29;
            piVar20 = (int *)piVar29[2];
          }
          piVar18[2] = (int)piVar20;
          piVar7 = (int *)*piVar20;
          if (piVar29 == piVar7) {
            *piVar20 = (int)piVar18;
          }
          if (piVar29 != piVar7) {
            piVar20[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar29;
          piVar29[2] = (int)piVar18;
          piVar20 = (int *)piVar18[2];
          piVar29 = piVar18;
        }
        *(undefined1 *)(piVar29 + 3) = 1;
        piVar18 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar8 = *piVar18;
        piVar20[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar20;
        }
        puVar14 = (undefined4 *)piVar20[2];
        piVar18[2] = (int)puVar14;
        piVar7 = (int *)*puVar14;
        if (piVar7 == piVar20) {
          *puVar14 = piVar18;
        }
        if (piVar7 != piVar20) {
          puVar14[1] = piVar18;
        }
        *piVar18 = (int)piVar20;
        piVar20[2] = (int)piVar18;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar29 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar7 == piVar20;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar7 != piVar20);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c93228c:
  iVar8 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar8;
  if (iVar8 == 0) {
    return;
  }
  goto LAB_0c932298;
joined_r0x0c9334d0:
  if (puVar23 == puStack_1e8) goto LAB_0c932b98;
LAB_0c9333ec:
  puVar23 = puVar23 + 7;
  puVar27 = (uint *)puVar23[-7];
  puVar25 = puRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *puVar28 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar15];
  *(uint **)puRam2013d840[(int)puVar15] = puVar16;
  puVar9 = (uint *)*puVar28;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *puVar9 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar35];
  *(uint **)puRam2013d840[(int)puVar35] = puVar16;
  puVar28 = (uint *)*puVar9;
  puVar16 = puVar9;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *puVar16 = *puVar9;
  *puVar9 = *(uint *)puRam2013d840[(int)puVar30];
  *(uint **)puRam2013d840[(int)puVar30] = puVar9;
  puVar28 = (uint *)*puVar16;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *puVar16 = *puVar35;
  *puVar35 = *(uint *)puRam2013d82c[(int)puVar38];
  *(uint **)puRam2013d82c[(int)puVar38] = puVar35;
  puVar15 = (uint *)*puVar16;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *puVar30 = *puVar9;
  *puVar9 = *(uint *)puRam2013d82c[(int)puVar16];
  puVar16 = (uint *)puRam2013d82c[(int)puVar16];
  *puVar16 = (uint)puVar9;
  puVar9 = (uint *)*puVar30;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *puVar27 = *puVar35;
  *puVar35 = *(uint *)puRam2013d82c[(int)puVar24];
  puVar16 = puRam2013d82c;
  *(uint **)puRam2013d82c[(int)puVar24] = puVar35;
  puVar35 = (uint *)*puVar27;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar29 = *piVar13;
  *piVar13 = **(int **)(*piVar7 + (int)puVar28 * 4);
  **(undefined4 **)(*piVar7 + (int)puVar28 * 4) = piVar13;
  piVar13 = (int *)*piVar29;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar13 = *piVar11;
  *piVar11 = **(int **)(*piVar7 + (int)puVar23 * 4);
  **(undefined4 **)(*piVar7 + (int)puVar23 * 4) = piVar11;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c9338de;
LAB_0c932ab0:
  do {
    puVar16 = puRam2013d840;
    puRam2013d840[(int)puVar23] = 0;
    puVar25 = puRam2013d848;
    puVar23 = (uint *)((int)puVar23 + 1);
  } while (puVar27 != puVar23);
  puRam2013d848 = (uint *)0x0;
  uRam2013d84c = 0;
  if (puVar25 == (uint *)0x0) {
LAB_0c933382:
    puVar23 = &uStack_198;
    puVar27 = (uint *)0x7d;
    puStack_1e8 = puVar23;
    puVar25 = puRam2013d844;
joined_r0x0c933394:
    puVar28 = puVar25;
    puRam2013d844 = puVar25;
    if (puVar25 != (uint *)0x0) {
      pbVar12 = (byte *)((int)puVar25 + -1);
      puVar16 = (uint *)((uint)puVar25 & (uint)pbVar12);
      if (puVar16 == (uint *)0x0) {
        puVar9 = (uint *)((uint)puVar27 & (uint)pbVar12);
      }
      else {
        puVar9 = puVar27;
        if (puVar25 <= puVar27) {
          puVar9 = (uint *)((int)puVar27 - (int)puVar25 * ((uint)puVar27 / (uint)puVar25));
        }
      }
      puVar28 = (uint *)((int)puVar9 << 2);
      if (((int *)puRam2013d840[(int)puVar9] != (int *)0x0) &&
         (piVar7 = *(int **)puRam2013d840[(int)puVar9], piVar7 != (int *)0x0)) {
        if (puVar16 == (uint *)0x0) {
          do {
            if (puVar27 == (uint *)piVar7[1]) {
              puVar16 = (uint *)piVar7[2];
              if (puVar27 == puVar16) goto joined_r0x0c9334d0;
            }
            else {
              puVar16 = (uint *)((uint)piVar7[1] & (uint)pbVar12);
              if (puVar9 != puVar16) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            puVar16 = (uint *)piVar7[1];
            if (puVar27 == puVar16) {
              puVar16 = (uint *)piVar7[2];
              if (puVar27 == puVar16) goto joined_r0x0c9334d0;
            }
            else {
              if (puVar25 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar25 * ((uint)puVar16 / (uint)puVar25));
              }
              if (puVar9 != puVar16) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    puVar30 = (uint *)FUN_0c689664(0x24);
    puVar9 = puVar30 + 2;
    if (puVar9 != (uint *)0x0) {
      puVar30[2] = puVar23[-7];
      puVar30[4] = puVar23[-5];
      puVar30[3] = puVar23[-6];
      if ((int)((uint)(byte)puVar23[-4] << 0x1f) < 0) {
        puVar16 = (uint *)puVar23[-3];
        puStack_1dc = (uint *)puVar23[-2];
        if (puVar16 < (uint *)0xb) {
          *(byte *)(puVar30 + 5) = (byte)((int)puVar16 << 1);
          pbVar12 = (byte *)((int)puVar30 + 0x15);
          puStack_1e0 = puVar9;
        }
        else {
          bVar40 = (uint *)0xffffffee < puVar16;
          bVar39 = puVar16 == (uint *)0xffffffef;
          puStack_1ec = puVar9;
          if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
          puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
          puStack_1e4 = puVar16;
          pbVar12 = (byte *)FUN_0c689664(puStack_1e0);
          puStack_1ec[4] = (uint)puStack_1e4;
          puStack_1ec[5] = (uint)pbVar12;
          puStack_1ec[3] = (uint)puStack_1e0 | 1;
          puVar16 = puStack_1e4;
          puStack_1e0 = puStack_1ec;
        }
        func_0x0ca00680(pbVar12,puStack_1dc,(byte *)((int)puVar16 + 1));
        puVar9 = puStack_1e0;
      }
      else {
        uVar32 = puVar23[-3];
        uVar31 = puVar23[-2];
        puVar30[5] = puVar23[-4];
        puVar30[6] = uVar32;
        puVar30[7] = uVar31;
      }
      puVar16 = (uint *)(uint)(byte)puVar23[-1];
      *(byte *)(puVar9 + 6) = (byte)puVar23[-1];
    }
    fVar41 = fRam2013d850;
    fVar42 = (float)(uRam2013d84c + 1);
    fVar43 = (float)puVar25 * fRam2013d850;
    puVar30[1] = (uint)puVar27;
    *puVar30 = 0;
    if (fVar42 == fVar43 || fVar42 < fVar43 != (NAN(fVar42) || NAN(fVar43))) {
      puVar15 = puRam2013d840;
      if (puVar25 == (uint *)0x0) {
        puVar28 = (uint *)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      puVar14 = *(undefined4 **)((int)puVar15 + (int)puVar28);
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      puVar27 = puVar30;
      *puVar30 = (uint)puRam2013d848;
      puRam2013d848 = puVar27;
      pbVar12 = (byte *)((int)puVar15 + (int)puVar28);
      pbVar12[0] = 0x48;
      puVar27 = puRam2013d840;
      pbVar12[1] = 0xd8;
      pbVar12[2] = 0x13;
      pbVar12[3] = 0x20;
      if (*puVar30 != 0) {
        puVar16 = *(uint **)(*puVar30 + 4);
        if (((uint)puVar25 & (uint)((int)puVar25 + -1)) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar25 + -1));
        }
        else if (puVar25 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar25 * ((uint)puVar16 / (uint)puVar25));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar30;
        puVar16 = puVar27;
      }
    }
    else {
      puVar28 = (uint *)((int)puVar25 * 2);
      if (puVar25 < (uint *)0x3) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      else if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
LAB_0c933adc:
      fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (puVar15 < puVar28) {
        puVar15 = puVar28;
      }
      if (puVar15 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d844) {
          puVar15 = (uint *)0x2;
          goto LAB_0c933dac;
        }
        puVar16 = (uint *)FUN_0c689664(8);
        if (puRam2013d840 != (uint *)0x0) {
          puVar15 = (uint *)0x2;
          puVar25 = puRam2013d840;
          puRam2013d840 = puVar16;
          goto LAB_0c933b2a;
        }
        puRam2013d840 = puVar16;
        *puVar16 = 0;
        puVar15 = (uint *)0x2;
        puRam2013d844 = (uint *)0x2;
LAB_0c933b48:
        iVar8 = 4;
        do {
          pbVar12 = (byte *)((int)puRam2013d840 + iVar8);
          pbVar12[0] = 0;
          puVar16 = puRam2013d848;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)puVar15 * 4);
        if (puRam2013d848 != (uint *)0x0) {
          pbVar12 = (byte *)((int)puVar15 + -1);
          puVar25 = (uint *)puRam2013d848[1];
          if (((uint)pbVar12 & (uint)puVar15) != 0) {
            if (puVar15 <= puVar25) {
              puVar25 = (uint *)((int)puVar25 - (int)puVar15 * ((uint)puVar25 / (uint)puVar15));
            }
            puRam2013d840[(int)puVar25] = 0x2013d848;
            puVar28 = (uint *)*puVar16;
joined_r0x0c933b86:
            puVar9 = puVar16;
            if (puVar28 != (uint *)0x0) {
              do {
                puVar16 = puVar28;
                puVar35 = (uint *)puVar16[1];
                if (puVar15 <= puVar35) {
                  puVar35 = (uint *)((int)puVar35 - (int)puVar15 * ((uint)puVar35 / (uint)puVar15));
                }
                if (puVar35 != puVar25) {
                  if (puRam2013d840[(int)puVar35] != 0) goto code_r0x0c933baa;
                  puRam2013d840[(int)puVar35] = (uint)puVar9;
                }
                puVar28 = (uint *)*puVar16;
                puVar9 = puVar16;
                puVar25 = puVar35;
                if ((uint *)*puVar16 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          puVar16 = puRam2013d848;
          puRam2013d840[(uint)puVar25 & (uint)pbVar12] = 0x2013d848;
          uVar32 = (uint)puVar25 & (uint)pbVar12;
          puVar25 = (uint *)*puVar16;
          while (puVar28 = puVar25, puVar28 != (uint *)0x0) {
            uVar31 = puVar28[1] & (uint)pbVar12;
            if (uVar31 != uVar32) {
              if (puRam2013d840[uVar31] == 0) {
                puRam2013d840[uVar31] = (uint)puVar16;
              }
              else {
                *puVar16 = *puVar28;
                *puVar28 = *(uint *)puRam2013d840[uVar31];
                *(uint **)puRam2013d840[uVar31] = puVar28;
                puVar28 = puVar16;
                uVar31 = uVar32;
              }
            }
            uVar32 = uVar31;
            puVar16 = puVar28;
            puVar25 = (uint *)*puVar28;
          }
        }
      }
      else {
        puVar9 = (uint *)((int)puVar15 + -1);
        if (((uint)puVar9 & (uint)puVar15) != 0) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar15);
        }
        if (puRam2013d844 < puVar15) {
          bVar40 = (uint *)0x3fffffff < puVar15;
          bVar39 = puVar15 == (uint *)0x40000000;
          puVar25 = puRam2013d844;
          if (bVar40) goto LAB_0c9357bc;
          puVar16 = (uint *)FUN_0c689664((int)puVar15 << 2);
          bVar39 = puRam2013d840 != (uint *)0x0;
          puVar25 = puRam2013d840;
          puRam2013d840 = puVar16;
          if (bVar39) {
LAB_0c933b2a:
            FUN_0c688864(puVar25,(int)puRam2013d844 << 2);
          }
          puRam2013d844 = puVar15;
          *puRam2013d840 = 0;
          if (puVar15 != (uint *)0x1) goto LAB_0c933b48;
          puVar16 = puRam2013d848;
          if (puRam2013d848 != (uint *)0x0) {
            pbVar12 = (byte *)0x0;
            puVar25 = (uint *)puRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          puVar9 = puVar15;
          puVar25 = puRam2013d844;
          if (puVar9 < puRam2013d844) {
            fVar41 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if ((puRam2013d844 < (uint *)0x3) ||
               (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) != 0)) {
              puVar28 = (uint *)FUN_0c14b6ec();
              if (puVar9 < puVar28) {
LAB_0c933eda:
                puVar9 = puVar28;
                if (puVar25 <= puVar28) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                puVar28 = puRam2013d840;
                if (puVar9 == (uint *)0x0) {
                  if (puRam2013d840 == (uint *)0x0) {
                    puVar15 = (uint *)0x0;
                    puRam2013d840 = puVar9;
                  }
                  else {
                    puRam2013d840 = puVar9;
                    FUN_0c688864(puVar28,(int)puRam2013d844 << 2);
                    puVar15 = puRam2013d840;
                  }
                  puVar25 = (uint *)0x0;
                  puVar28 = (uint *)((int)puVar27 << 2);
                  puRam2013d844 = puVar9;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar40 = (uint *)0x3fffffff < puVar9;
              bVar39 = puVar9 == (uint *)0x40000000;
              if (bVar40) goto LAB_0c9357bc;
            }
            else {
              if ((uint *)0x1 < puVar28) {
                puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar28 + -1)));
                puVar28 = (uint *)(1 << ((uint)puVar16 & 0xff));
                if (puVar9 < puVar28) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (puVar28 <= puVar9) goto LAB_0c9346ae;
              puVar9 = (uint *)0x1;
            }
            puStack_1dc = puVar9;
            puVar25 = (uint *)FUN_0c689664((int)puVar9 * 4);
            puVar16 = puRam2013d840;
            bVar39 = puRam2013d840 != (uint *)0x0;
            puRam2013d840 = puVar25;
            if (bVar39) {
              FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
            }
            pbVar12 = (byte *)0x0;
            puRam2013d844 = puStack_1dc;
            *puRam2013d840 = 0;
            if (puStack_1dc == (uint *)0x1) {
              puVar16 = puRam2013d848;
              if (puRam2013d848 != (uint *)0x0) {
                puVar25 = (uint *)puRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar12 = (byte *)((int)puRam2013d840 + iVar8);
                pbVar12[0] = 0;
                puVar28 = puRam2013d848;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)puVar9 * 4 - iVar8 != 0);
              puVar16 = puRam2013d848;
              if (puRam2013d848 != (uint *)0x0) {
                pbVar12 = (byte *)((int)puStack_1dc + -1);
                puVar25 = (uint *)puRam2013d848[1];
                if (((uint)pbVar12 & (uint)puStack_1dc) != 0) {
                  if (puStack_1dc <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 -
                                      (int)puStack_1dc * ((uint)puVar25 / (uint)puStack_1dc));
                  }
                  puRam2013d840[(int)puVar25] = 0x2013d848;
                  puVar9 = (uint *)*puVar28;
joined_r0x0c933e76:
                  puVar16 = puVar28;
                  if (puVar9 != (uint *)0x0) {
                    do {
                      puVar16 = puVar9;
                      puVar15 = (uint *)puVar16[1];
                      if (puStack_1dc <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puStack_1dc * ((uint)puVar15 / (uint)puStack_1dc));
                      }
                      if (puVar15 != puVar25) {
                        if (puRam2013d840[(int)puVar15] != 0) goto code_r0x0c933e8e;
                        puRam2013d840[(int)puVar15] = (uint)puVar28;
                      }
                      puVar9 = (uint *)*puVar16;
                      puVar28 = puVar16;
                      puVar25 = puVar15;
                      if ((uint *)*puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                puVar16 = puRam2013d848;
                puRam2013d840[(uint)puVar25 & (uint)pbVar12] = 0x2013d848;
                uVar32 = (uint)puVar25 & (uint)pbVar12;
                puVar25 = (uint *)*puVar16;
                while (puVar28 = puVar25, puVar28 != (uint *)0x0) {
                  uVar31 = puVar28[1] & (uint)pbVar12;
                  if (uVar32 != uVar31) {
                    if (puRam2013d840[uVar31] == 0) {
                      puRam2013d840[uVar31] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar28;
                      *puVar28 = *(uint *)puRam2013d840[uVar31];
                      *(uint **)puRam2013d840[uVar31] = puVar28;
                      puVar28 = puVar16;
                      uVar31 = uVar32;
                    }
                  }
                  uVar32 = uVar31;
                  puVar16 = puVar28;
                  puVar25 = (uint *)*puVar28;
                }
              }
            }
          }
        }
      }
LAB_0c933bea:
      puVar25 = puRam2013d844;
      puVar15 = puRam2013d840;
      if (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) == 0) {
        puVar27 = (uint *)((uint)puVar27 & (uint)((int)puRam2013d844 + -1));
LAB_0c933c60:
        puVar28 = (uint *)((int)puVar27 << 2);
        goto LAB_0c933474;
      }
      if (puVar27 < puRam2013d844) goto LAB_0c933c60;
      iVar8 = (int)puVar27 - (int)puRam2013d844 * ((uint)puVar27 / (uint)puRam2013d844);
      puVar28 = (uint *)(iVar8 * 4);
      puVar14 = (undefined4 *)puRam2013d840[iVar8];
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      puVar16 = (uint *)*puVar14;
      *puVar30 = (uint)puVar16;
      *puVar14 = puVar30;
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (puVar23 != puStack_1e8) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  puVar25[2] = 0x7d;
  puVar25[3] = (uint)&UNK_0c9ef8fd;
  puVar25[4] = (uint)&UNK_0c9eff31;
  FUN_0c15daf8(puVar25 + 5,&uStack_1a8);
  *(byte *)(puVar25 + 8) = bStack_19c;
  puVar16 = (uint *)puVar25[2];
  piVar7 = (int *)*puVar25;
  puVar25[1] = (uint)puVar16;
  if (puRam2013d844 != (uint *)0x0) {
    pbVar12 = (byte *)((int)puRam2013d844 + -1);
    uVar32 = (uint)puRam2013d844 & (uint)pbVar12;
    if (uVar32 == 0) {
      puVar27 = (uint *)((uint)puVar16 & (uint)pbVar12);
    }
    else {
      puVar27 = puVar16;
      if (puRam2013d844 <= puVar16) {
        puVar27 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
    }
    if (((int *)puRam2013d840[(int)puVar27] == (int *)0x0) ||
       (piVar29 = *(int **)puRam2013d840[(int)puVar27], piVar29 == (int *)0x0)) {
      fVar43 = (float)(uRam2013d84c + 1);
      fVar41 = (float)puRam2013d844 * fRam2013d850;
      if (fVar43 != fVar41 && fVar43 < fVar41 == (NAN(fVar43) || NAN(fVar41))) goto LAB_0c9341be;
LAB_0c934156:
      puVar28 = puRam2013d844;
      puVar23 = puRam2013d840;
      if (uVar32 == 0) goto LAB_0c934268;
      if (puRam2013d844 <= puVar16) {
        puVar16 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
      puVar27 = (uint *)puRam2013d840[(int)puVar16];
      if (puVar27 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *puVar25 = *puVar27;
      *puVar27 = (uint)puVar25;
    }
    else {
      if (uVar32 == 0) {
        do {
          while (puVar16 != (uint *)piVar29[1]) {
            if ((puVar27 != (uint *)((uint)pbVar12 & (uint)piVar29[1])) ||
               (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c934310;
          }
          if (piVar29[2] == puVar25[2]) goto LAB_0c932b5a;
          piVar29 = (int *)*piVar29;
        } while (piVar29 != (int *)0x0);
      }
      else {
        do {
          puVar23 = (uint *)piVar29[1];
          if (puVar16 == puVar23) {
            if (puVar25[2] == piVar29[2]) goto LAB_0c932b5a;
          }
          else {
            if (puRam2013d844 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 -
                                (int)puRam2013d844 * ((uint)puVar23 / (uint)puRam2013d844));
            }
            if (puVar27 != puVar23) break;
          }
          piVar29 = (int *)*piVar29;
        } while (piVar29 != (int *)0x0);
      }
LAB_0c934310:
      fVar43 = (float)(uRam2013d84c + 1);
      fVar41 = (float)puRam2013d844 * fRam2013d850;
      if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
        uVar32 = (uint)puRam2013d844 & (uint)pbVar12;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      puVar23 = (uint *)((int)puRam2013d844 * 2);
      if (puRam2013d844 < (uint *)0x3) {
        fVar41 = (float)FPRoundInt(fVar43 / fRam2013d850,0x20,1,0);
        puVar27 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (puVar27 < (uint *)((int)puVar23 + 1)) {
          puVar27 = (uint *)((int)puVar23 + 1);
        }
        puVar9 = (uint *)((int)puVar27 + -1);
        if (((uint)puVar9 & (uint)puVar27) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        puVar27 = (uint *)FUN_0c14b6ec(puVar27);
LAB_0c9341fe:
        if (puRam2013d844 < puVar27) goto LAB_0c934086;
        if (puVar27 < puRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar41 = (float)FPRoundInt(fVar43 / fRam2013d850,0x20,1,0);
      puVar9 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (uVar32 != 0) {
        puVar23 = (uint *)((int)puVar23 + 1);
      }
      puVar27 = puVar23;
      if (puVar23 < puVar9) {
        puVar27 = puVar9;
      }
      if (puVar27 != (uint *)0x1) {
        puVar9 = (uint *)((int)puVar27 + -1);
        if (((uint)puVar9 & (uint)puVar27) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      puVar27 = (uint *)0x2;
LAB_0c934206:
      puVar28 = puRam2013d844;
      fVar41 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
      puVar23 = puVar27;
      if (((uint *)0x2 < puRam2013d844) &&
         (puVar9 = (uint *)((int)puRam2013d844 + -1), ((uint)puVar9 & (uint)puRam2013d844) == 0)) {
        if ((uint *)0x1 < puVar30) {
          puVar9 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
          puVar15 = (uint *)(1 << ((uint)puVar9 & 0xff));
          if (puVar27 < puVar15) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (puVar30 <= puVar27) goto LAB_0c934236;
        puVar23 = (uint *)0x1;
LAB_0c9347ee:
        puVar27 = (uint *)FUN_0c689664((int)puVar23 * 4);
        puVar16 = puRam2013d840;
        bVar39 = puRam2013d840 != (uint *)0x0;
        puRam2013d840 = puVar27;
        if (bVar39) {
          FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
        }
        pbVar12 = (byte *)0x0;
        puRam2013d844 = puVar23;
        *puRam2013d840 = 0;
        if (puVar23 == (uint *)0x1) {
          if (puRam2013d848 != (uint *)0x0) {
            puVar16 = (uint *)puRam2013d848[1];
LAB_0c9356f8:
            puVar27 = puRam2013d848;
            puRam2013d840[(uint)puVar16 & (uint)pbVar12] = 0x2013d848;
            uVar32 = (uint)puVar16 & (uint)pbVar12;
            puVar16 = (uint *)*puVar27;
            while (puVar23 = puVar16, puVar23 != (uint *)0x0) {
              uVar31 = puVar23[1] & (uint)pbVar12;
              if (uVar31 != uVar32) {
                if (puRam2013d840[uVar31] == 0) {
                  puRam2013d840[uVar31] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar23;
                  *puVar23 = *(uint *)puRam2013d840[uVar31];
                  *(uint **)puRam2013d840[uVar31] = puVar23;
                  puVar23 = puVar27;
                  uVar31 = uVar32;
                }
              }
              uVar32 = uVar31;
              puVar27 = puVar23;
              puVar16 = (uint *)*puVar23;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            pbVar12 = (byte *)((int)puRam2013d840 + iVar8);
            pbVar12[0] = 0;
            puVar27 = puRam2013d848;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)puVar23 * 4 != iVar8);
          if (puRam2013d848 != (uint *)0x0) {
            pbVar12 = (byte *)((int)puVar23 + -1);
            puVar16 = (uint *)puRam2013d848[1];
            if (((uint)pbVar12 & (uint)puVar23) == 0) goto LAB_0c9356f8;
            if (puVar23 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
            }
            puRam2013d840[(int)puVar16] = 0x2013d848;
            puVar28 = (uint *)*puVar27;
            while (puVar9 = puVar28, puVar9 != (uint *)0x0) {
              puVar30 = (uint *)puVar9[1];
              if (puVar23 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)puVar23 * ((uint)puVar30 / (uint)puVar23));
              }
              if (puVar30 != puVar16) {
                if (puRam2013d840[(int)puVar30] == 0) {
                  puRam2013d840[(int)puVar30] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar9;
                  *puVar9 = *(uint *)puRam2013d840[(int)puVar30];
                  *(uint **)puRam2013d840[(int)puVar30] = puVar9;
                  puVar9 = puVar27;
                  puVar30 = puVar16;
                }
              }
              puVar16 = puVar30;
              puVar27 = puVar9;
              puVar28 = (uint *)*puVar9;
            }
          }
        }
LAB_0c934148:
        pbVar12 = (byte *)((int)puRam2013d844 + -1);
        puVar16 = (uint *)puVar25[1];
        uVar32 = (uint)puRam2013d844 & (uint)pbVar12;
        goto LAB_0c934156;
      }
      puVar15 = (uint *)FUN_0c14b6ec(puVar30);
      puVar30 = puVar9;
      if (puVar27 < puVar15) {
LAB_0c9347e0:
        puVar23 = puVar15;
        if (puVar28 <= puVar15) goto LAB_0c934148;
LAB_0c9347e6:
        bVar40 = (uint *)0x3fffffff < puVar23;
        bVar39 = puVar23 == (uint *)0x40000000;
        if (bVar40) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      puVar28 = puRam2013d840;
      puVar9 = puVar30;
      if (puVar27 != (uint *)0x0) goto LAB_0c9347e6;
      bVar39 = puRam2013d840 != (uint *)0x0;
      puVar23 = puRam2013d840;
      puRam2013d840 = puVar27;
      if (bVar39) {
        FUN_0c688864(puVar28,(int)puRam2013d844 << 2);
        puVar23 = puRam2013d840;
      }
      puVar28 = (uint *)0x0;
      pbVar12 = (byte *)0xffffffff;
      puVar16 = (uint *)puVar25[1];
      puRam2013d844 = puVar27;
LAB_0c934268:
      puVar16 = (uint *)((uint)puVar16 & (uint)pbVar12);
      puVar27 = (uint *)puVar23[(int)puVar16];
      uVar32 = 0;
      if (puVar27 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *puVar25 = (uint)puRam2013d848;
      puRam2013d848 = puVar25;
      puRam2013d840[(int)puVar16] = 0x2013d848;
      if (*puVar25 != 0) {
        puVar16 = *(uint **)(*puVar25 + 4);
        if (uVar32 == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)pbVar12);
        }
        else if (puVar28 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar25;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (piVar7 != (int *)0x0) {
      bVar1 = *(byte *)(piVar7 + 5);
      piVar29 = (int *)*piVar7;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
          FUN_0c688864(piVar7,0x24);
        }
        else {
          FUN_0c688864(piVar7,0x24);
        }
        if (piVar29 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar29 + 5);
        piVar7 = piVar29;
        piVar29 = (int *)*piVar29;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_1a8 << 0x1f) < 0) {
      FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
    }
    puVar27 = puRam2013d830;
    puVar23 = (uint *)0x0;
    uStack_12c = 0xec;
    puStack_128 = &UNK_0c9efb49;
    puStack_124 = &UNK_0c9efc15;
    uStack_120 = 0;
    uStack_d8 = 0xca;
    uStack_110 = 0xb6;
    uStack_148 = 0xeb;
    puStack_144 = (uint *)&UNK_0c9efb35;
    puStack_10c = &UNK_0c9efdb9;
    uStack_bc = 0xee;
    puStack_108 = &UNK_0c9efde1;
    puStack_b8 = &UNK_0c9efb85;
    uStack_a0 = 0xd4;
    puStack_b4 = &UNK_0c9efd11;
    puStack_9c = &UNK_0c9efb99;
    uStack_f4 = 0xc9;
    puStack_140 = &UNK_0c9efbc1;
    puStack_f0 = &UNK_0c9efb5d;
    puStack_d4 = &UNK_0c9efb71;
    puStack_ec = &UNK_0c9efc69;
    uStack_130 = 2;
    uStack_114 = 2;
    uStack_f8 = 2;
    uStack_dc = 2;
    uStack_c0 = 2;
    uStack_a4 = 2;
    uStack_13c = 0;
    uStack_104 = 0;
    uStack_e8 = 0;
    uStack_cc = 0;
    uStack_b0 = 0;
    puStack_d0 = &UNK_0c9efcbd;
    puStack_98 = &UNK_0c9efd65;
    uStack_94 = 0;
    uStack_84 = 0xe5;
    uStack_4c = 0x112;
    puStack_80 = &UNK_0c9efdcd;
    puStack_7c = &UNK_0c9efe35;
    puVar25 = (uint *)0x2013d82c;
    uStack_88 = 2;
    uStack_6c = 2;
    uStack_68 = 0xf1;
    uStack_50 = 2;
    puStack_48 = &UNK_0c9efedd;
    uStack_34 = 2;
    puVar16 = (uint *)&UNK_0c9efe89;
    puStack_44 = &UNK_0c9efefd;
    uStack_40 = 0;
    uStack_78 = 0;
    puStack_64 = &UNK_0c9efbad;
    uStack_5c = 0;
    puStack_60 = &UNK_0c9efe89;
    if (puRam2013d830 != (uint *)0x0) {
      do {
        puVar16 = puRam2013d82c;
        puRam2013d82c[(int)puVar23] = 0;
        puVar28 = puRam2013d834;
        puVar23 = (uint *)((int)puVar23 + 1);
      } while (puVar27 != puVar23);
      puRam2013d834 = (uint *)0x0;
      uRam2013d838 = 0;
      if (puVar28 != (uint *)0x0) {
        puVar23 = &uStack_12c;
        do {
          puVar30 = puVar28 + 2;
          puVar28[2] = puVar23[-7];
          puVar28[3] = puVar23[-6];
          puVar28[4] = puVar23[-5];
          puStack_1dc = puVar23;
          FUN_0c15daf8(puVar28 + 5,puVar23 + -4);
          puVar9 = (uint *)*puVar30;
          *(byte *)(puVar28 + 8) = (byte)puVar23[-1];
          puVar27 = (uint *)*puVar28;
          puVar28[1] = (uint)puVar9;
          if (puRam2013d830 == (uint *)0x0) {
            fVar41 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar30 < (uint *)0x2) {
              puVar16 = (uint *)FUN_0c689664(8);
              if (puRam2013d82c != (uint *)0x0) {
                puVar30 = (uint *)0x2;
                puVar9 = puRam2013d82c;
                puRam2013d82c = puVar16;
                goto LAB_0c93498a;
              }
              puVar30 = (uint *)0x2;
              puRam2013d82c = puVar16;
              *puVar16 = 0;
              puRam2013d830 = (uint *)0x2;
LAB_0c9349a0:
              iVar8 = 4;
              do {
                pbVar12 = (byte *)((int)puRam2013d82c + iVar8);
                pbVar12[0] = 0;
                puVar16 = puRam2013d834;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)puVar30 * 4);
              if (puRam2013d834 != (uint *)0x0) {
                pbVar12 = (byte *)((int)puVar30 + -1);
                puVar9 = (uint *)puRam2013d834[1];
                if (((uint)pbVar12 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar9) {
                    puVar9 = (uint *)((int)puVar9 - (int)puVar30 * ((uint)puVar9 / (uint)puVar30));
                  }
                  puRam2013d82c[(int)puVar9] = 0x2013d834;
                  puVar15 = (uint *)*puVar16;
joined_r0x0c9349dc:
                  if (puVar15 != (uint *)0x0) {
                    do {
                      puVar35 = puVar15;
                      puVar38 = (uint *)puVar35[1];
                      if (puVar30 <= puVar38) {
                        puVar38 = (uint *)((int)puVar38 -
                                          (int)puVar30 * ((uint)puVar38 / (uint)puVar30));
                      }
                      if (puVar38 != puVar9) {
                        if (puRam2013d82c[(int)puVar38] != 0) goto code_r0x0c9349fa;
                        puRam2013d82c[(int)puVar38] = (uint)puVar16;
                      }
                      puVar15 = (uint *)*puVar35;
                      puVar9 = puVar38;
                      puVar16 = puVar35;
                      if ((uint *)*puVar35 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c934a38;
                }
                goto LAB_0c935066;
              }
            }
            else {
              if (puVar30 == (uint *)0x0) {
                puVar30 = (uint *)0x1;
              }
              puVar9 = (uint *)((int)puVar30 + -1);
              if (((uint)puVar9 & (uint)puVar30) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar40 = (uint *)0x3fffffff < puVar30;
              bVar39 = puVar30 == (uint *)0x40000000;
              if (bVar40) goto LAB_0c9357bc;
              puVar16 = (uint *)FUN_0c689664((int)puVar30 << 2);
              bVar39 = puRam2013d82c != (uint *)0x0;
              puVar9 = puRam2013d82c;
              puRam2013d82c = puVar16;
              if (bVar39) {
LAB_0c93498a:
                FUN_0c688864(puVar9,(int)puRam2013d830 << 2);
              }
              puRam2013d830 = puVar30;
              *puRam2013d82c = 0;
              if (puVar30 != (uint *)0x1) goto LAB_0c9349a0;
              if (puRam2013d834 == (uint *)0x0) goto LAB_0c934a38;
              pbVar12 = (byte *)0x0;
              puVar9 = (uint *)puRam2013d834[1];
LAB_0c935066:
              puVar16 = puRam2013d834;
              puRam2013d82c[(uint)puVar9 & (uint)pbVar12] = 0x2013d834;
              uVar32 = (uint)puVar9 & (uint)pbVar12;
              puVar9 = (uint *)*puVar16;
              while (puVar30 = puVar9, puVar30 != (uint *)0x0) {
                uVar31 = puVar30[1] & (uint)pbVar12;
                if (uVar31 != uVar32) {
                  if (puRam2013d82c[uVar31] == 0) {
                    puRam2013d82c[uVar31] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar30;
                    *puVar30 = *(uint *)puRam2013d82c[uVar31];
                    *(uint **)puRam2013d82c[uVar31] = puVar30;
                    puVar30 = puVar16;
                    uVar31 = uVar32;
                  }
                }
                uVar32 = uVar31;
                puVar16 = puVar30;
                puVar9 = (uint *)*puVar30;
              }
            }
LAB_0c934a38:
            puVar35 = (uint *)((int)puRam2013d830 + -1);
            puVar9 = (uint *)puVar28[1];
            puVar15 = (uint *)((uint)puRam2013d830 & (uint)puVar35);
LAB_0c934a48:
            puVar38 = puRam2013d830;
            puVar16 = puRam2013d82c;
            if (puVar15 == (uint *)0x0) goto LAB_0c934c8a;
            if (puRam2013d830 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 -
                               (int)puRam2013d830 * ((uint)puVar9 / (uint)puRam2013d830));
            }
            puVar14 = (undefined4 *)puRam2013d82c[(int)puVar9];
            if (puVar14 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *puVar28 = (uint)puRam2013d834;
            puRam2013d834 = puVar28;
            puRam2013d82c[(int)puVar9] = 0x2013d834;
            puVar9 = puRam2013d82c;
            puVar16 = puVar35;
            if (*puVar28 != 0) {
              puVar16 = *(uint **)(*puVar28 + 4);
              if (puVar15 == (uint *)0x0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)puVar35);
              }
              else if (puVar38 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar38 * ((uint)puVar16 / (uint)puVar38));
              }
              puRam2013d82c[(int)puVar16] = (uint)puVar28;
              puVar16 = puVar9;
            }
          }
          else {
            puVar35 = (uint *)((int)puRam2013d830 + -1);
            puVar15 = (uint *)((uint)puRam2013d830 & (uint)puVar35);
            if (puVar15 == (uint *)0x0) {
              puVar38 = (uint *)((uint)puVar9 & (uint)puVar35);
              piVar7 = (int *)puRam2013d82c[(int)puVar38];
              if (piVar7 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) goto LAB_0c934d2e;
              if (puVar15 == (uint *)0x0) {
                do {
                  while (puVar9 != (uint *)piVar7[1]) {
                    puVar16 = (uint *)((uint)puVar35 & (uint)piVar7[1]);
                    if ((puVar38 != puVar16) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                    goto LAB_0c934bb6;
                  }
                  puVar16 = (uint *)*puVar30;
                  if ((uint *)piVar7[2] == puVar16) goto LAB_0c932dce;
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != (int *)0x0);
              }
              else {
                do {
                  puVar16 = (uint *)piVar7[1];
                  puStack_1e0 = puVar15;
                  if (puVar9 == puVar16) {
                    puVar16 = (uint *)piVar7[2];
                    if ((uint *)*puVar30 == puVar16) goto LAB_0c932dce;
                  }
                  else {
                    if (puRam2013d830 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puRam2013d830 * ((uint)puVar16 / (uint)puRam2013d830));
                    }
                    if (puVar38 != puVar16) break;
                  }
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar43 = (float)(uRam2013d838 + 1);
              fVar41 = (float)puRam2013d830 * fRam2013d83c;
              if (fVar43 != fVar41 && fVar43 < fVar41 == (NAN(fVar43) || NAN(fVar41)))
              goto LAB_0c934bde;
              puVar15 = (uint *)((uint)puRam2013d830 & (uint)puVar35);
              goto LAB_0c934a48;
            }
            puVar38 = puVar9;
            if (puRam2013d830 <= puVar9) {
              puVar38 = (uint *)((int)puVar9 -
                                (int)puRam2013d830 * ((uint)puVar9 / (uint)puRam2013d830));
            }
            piVar7 = (int *)puRam2013d82c[(int)puVar38];
            if (piVar7 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar43 = (float)(uRam2013d838 + 1);
            puVar16 = puVar35;
            if (-1 < (int)((uint)((float)puRam2013d830 * fRam2013d83c < fVar43) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            puVar35 = (uint *)((int)puRam2013d830 * 2);
            if (puRam2013d830 < (uint *)0x3) {
              fVar41 = (float)FPRoundInt(fVar43 / fRam2013d83c,0x20,1,0);
              puVar30 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
              if (puVar30 < (uint *)((int)puVar35 + 1)) {
                puVar30 = (uint *)((int)puVar35 + 1);
              }
              puVar9 = (uint *)((int)puVar30 + -1);
              if (((uint)puVar9 & (uint)puVar30) == 0) goto LAB_0c934974;
LAB_0c934df8:
              puVar30 = (uint *)FUN_0c14b6ec(puVar30);
LAB_0c934c14:
              if (puRam2013d830 < puVar30) goto LAB_0c934974;
              if (puVar30 < puRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar41 = (float)FPRoundInt(fVar43 / fRam2013d83c,0x20,1,0);
            puVar9 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar15 != (uint *)0x0) {
              puVar35 = (uint *)((int)puVar35 + 1);
            }
            puVar30 = puVar35;
            if (puVar35 < puVar9) {
              puVar30 = puVar9;
            }
            if (puVar30 != (uint *)0x1) {
              puVar9 = (uint *)((int)puVar30 + -1);
              if (((uint)puVar9 & (uint)puVar30) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            puVar30 = (uint *)0x2;
LAB_0c934c1e:
            puVar15 = puRam2013d830;
            fVar41 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            puVar35 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (((uint *)0x2 < puRam2013d830) &&
               (puVar9 = (uint *)((int)puRam2013d830 + -1),
               ((uint)puVar9 & (uint)puRam2013d830) == 0)) {
              if ((uint *)0x1 < puVar35) {
                puVar9 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar35 + -1)));
                puVar35 = (uint *)(1 << ((uint)puVar9 & 0xff));
                if (puVar30 < puVar35) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              puVar9 = puVar35;
              if (puVar35 <= puVar30) goto LAB_0c934c5a;
              puVar30 = (uint *)0x1;
LAB_0c934f46:
              puVar9 = (uint *)FUN_0c689664((int)puVar30 * 4);
              puVar16 = puRam2013d82c;
              bVar39 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar9;
              if (bVar39) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              pbVar12 = (byte *)0x0;
              puRam2013d830 = puVar30;
              *puRam2013d82c = 0;
              if (puVar30 == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)puRam2013d834[1];
LAB_0c935622:
                  puVar9 = puRam2013d834;
                  puRam2013d82c[(uint)puVar16 & (uint)pbVar12] = 0x2013d834;
                  uVar32 = (uint)puVar16 & (uint)pbVar12;
                  puVar16 = (uint *)*puVar9;
                  while (puVar30 = puVar16, puVar30 != (uint *)0x0) {
                    uVar31 = puVar30[1] & (uint)pbVar12;
                    if (uVar31 != uVar32) {
                      if (puRam2013d82c[uVar31] == 0) {
                        puRam2013d82c[uVar31] = (uint)puVar9;
                      }
                      else {
                        *puVar9 = *puVar30;
                        *puVar30 = *(uint *)puRam2013d82c[uVar31];
                        *(uint **)puRam2013d82c[uVar31] = puVar30;
                        puVar30 = puVar9;
                        uVar31 = uVar32;
                      }
                    }
                    uVar32 = uVar31;
                    puVar9 = puVar30;
                    puVar16 = (uint *)*puVar30;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar12 = (byte *)((int)puRam2013d82c + iVar8);
                  pbVar12[0] = 0;
                  puVar9 = puRam2013d834;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar30 * 4 != iVar8);
                if (puRam2013d834 != (uint *)0x0) {
                  pbVar12 = (byte *)((int)puVar30 + -1);
                  puVar16 = (uint *)puRam2013d834[1];
                  if (((uint)pbVar12 & (uint)puVar30) == 0) goto LAB_0c935622;
                  if (puVar30 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar30 * ((uint)puVar16 / (uint)puVar30)
                                      );
                  }
                  puRam2013d82c[(int)puVar16] = 0x2013d834;
                  puVar15 = (uint *)*puVar9;
                  while (puVar35 = puVar15, puVar35 != (uint *)0x0) {
                    puVar38 = (uint *)puVar35[1];
                    if (puVar30 <= puVar38) {
                      puVar38 = (uint *)((int)puVar38 -
                                        (int)puVar30 * ((uint)puVar38 / (uint)puVar30));
                    }
                    if (puVar38 != puVar16) {
                      if (puRam2013d82c[(int)puVar38] == 0) {
                        puRam2013d82c[(int)puVar38] = (uint)puVar9;
                      }
                      else {
                        *puVar9 = *puVar35;
                        *puVar35 = *(uint *)puRam2013d82c[(int)puVar38];
                        *(uint **)puRam2013d82c[(int)puVar38] = puVar35;
                        puVar38 = puVar16;
                        puVar35 = puVar9;
                      }
                    }
                    puVar16 = puVar38;
                    puVar9 = puVar35;
                    puVar15 = (uint *)*puVar35;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            puVar35 = (uint *)FUN_0c14b6ec(puVar35);
            if (puVar30 < puVar35) {
LAB_0c934f38:
              puVar30 = puVar35;
              if (puVar15 <= puVar35) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar40 = (uint *)0x3fffffff < puVar30;
              bVar39 = puVar30 == (uint *)0x40000000;
              if (!bVar40) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            puVar15 = puRam2013d82c;
            if (puVar30 != (uint *)0x0) goto LAB_0c934f3e;
            if (puRam2013d82c == (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puRam2013d82c = puVar30;
            }
            else {
              puRam2013d82c = puVar30;
              FUN_0c688864(puVar15,(int)puRam2013d830 << 2);
              puVar16 = puRam2013d82c;
            }
            puVar35 = (uint *)0xffffffff;
            puVar9 = (uint *)puVar28[1];
            puVar38 = (uint *)0x0;
            puRam2013d830 = puVar30;
LAB_0c934c8a:
            puVar9 = (uint *)((uint)puVar9 & (uint)puVar35);
            puVar14 = (undefined4 *)puVar16[(int)puVar9];
            puVar15 = (uint *)0x0;
            if (puVar14 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            puVar16 = (uint *)*puVar14;
            *puVar28 = (uint)puVar16;
            *puVar14 = puVar28;
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (puVar27 == (uint *)0x0) goto LAB_0c932dfa;
          puVar23 = puVar23 + 7;
          puVar28 = puVar27;
        } while (puVar23 != &uStack_14);
        do {
          while (puVar16 = (uint *)*puVar27, (int)((uint)(byte)puVar27[5] << 0x1f) < 0) {
            FUN_0c688864(puVar27[7],puVar27[5] & 0xfffffffe);
            FUN_0c688864(puVar27,0x24);
            puVar27 = puVar16;
            if (puVar16 == (uint *)0x0) {
              puVar16 = &uStack_30;
              if (puStack_1dc == puVar16) goto LAB_0c932e06;
              goto LAB_0c9334dc;
            }
          }
          FUN_0c688864(puVar27,0x24);
          puVar27 = puVar16;
        } while (puVar16 != (uint *)0x0);
LAB_0c932dfa:
        puVar16 = &uStack_30;
        if (puStack_1dc != puVar16) goto LAB_0c9334dc;
LAB_0c932e06:
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
        }
        if ((int)(uStack_5c << 0x1f) < 0) {
          FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
        }
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c688864(uStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_94 << 0x1f) < 0) {
          FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
        }
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c688864(uStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c688864(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c688864(uStack_e0,uStack_e8 & 0xfffffffe);
        }
        if ((int)(uStack_104 << 0x1f) < 0) {
          FUN_0c688864(uStack_fc,uStack_104 & 0xfffffffe);
        }
        if ((int)(uStack_120 << 0x1f) < 0) {
          FUN_0c688864(uStack_118,uStack_120 & 0xfffffffe);
        }
        if ((int)(uStack_13c << 0x1f) < 0) {
          FUN_0c688864(uStack_134,uStack_13c & 0xfffffffe);
        }
        puStack_190 = (undefined4 *)FUN_0c689664(0x20);
        puStack_1e8 = &uStack_198;
        *(undefined1 *)(puStack_190 + 5) = 0;
        uVar2 = uRam2cc991f0;
        uVar37 = uRam2cc991ec;
        uVar6 = uRam2cc991e8;
        puStack_18c = &UNK_0c9f04c9;
        uStack_194 = 0x14;
        *puStack_190 = uRam2cc991e4;
        uVar4 = uRam2cc991f4;
        puStack_190[1] = uVar6;
        puStack_190[2] = uVar37;
        puStack_190[3] = uVar2;
        puStack_190[4] = uVar4;
        uStack_198 = 0x21;
        uStack_188 = 2;
        puVar14 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[6] = 0x13;
        *(undefined1 *)((int)puVar14 + 0x13) = 0;
        puVar16[5] = 0x21;
        puVar16[7] = (uint)puVar14;
        puVar16[8] = (uint)&UNK_0c9ef909;
        *(byte *)(puVar16 + 9) = 2;
        uVar2 = uRam2cc991d8;
        uVar37 = uRam2cc991d4;
        uVar6 = uRam2cc991d0;
        puVar14[3] = uRam2cc991dc;
        uVar3 = uRam2cc991e0;
        *puVar14 = uVar6;
        *(undefined2 *)(puVar14 + 4) = uVar3;
        uVar17 = uRam2cc991e2;
        puVar14[1] = uVar37;
        puVar14[2] = uVar2;
        *(undefined1 *)((int)puVar14 + 0x12) = uVar17;
        puVar14 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[0xb] = 0x12;
        *(undefined1 *)((int)puVar14 + 0x12) = 0;
        puVar16[10] = 0x21;
        puVar16[0xc] = (uint)puVar14;
        puVar16[0xd] = (uint)&UNK_0c9f05b5;
        *(byte *)(puVar16 + 0xe) = 2;
        uVar2 = uRam2cc991c4;
        uVar37 = uRam2cc991c0;
        uVar6 = uRam2cc991bc;
        puVar14[3] = uRam2cc991c8;
        uVar3 = uRam2cc991cc;
        *puVar14 = uVar6;
        puVar14[1] = uVar37;
        puVar14[2] = uVar2;
        *(undefined2 *)(puVar14 + 4) = uVar3;
        puVar14 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[0xf] = 0x21;
        piVar7 = _FUN_0c933190;
        *(undefined1 *)((int)puVar14 + 0x11) = 0;
        *(byte *)(puVar16 + 0x13) = 2;
        puVar16[0x12] = (uint)&UNK_0c9ef925;
        puVar16[0x11] = (uint)puVar14;
        puVar16[0x10] = 0x11;
        uVar2 = uRam2cc991b0;
        uVar37 = uRam2cc991ac;
        uVar6 = uRam2cc991a8;
        iVar8 = piVar7[1];
        puVar14[3] = uRam2cc991b4;
        uVar17 = uRam2cc991b8;
        *puVar14 = uVar6;
        puVar14[1] = uVar37;
        puVar14[2] = uVar2;
        *(undefined1 *)(puVar14 + 4) = uVar17;
        if (iVar8 == 0) {
LAB_0c933616:
          puStack_1e4 = puStack_1e8;
LAB_0c93361a:
          puStack_1dc = (uint *)((int)puStack_1e4 + 1);
          if (-1 < (int)((uint)(byte)*puStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
          uVar31 = *(uint *)((int)puStack_1dc + 3);
          puVar16 = *(uint **)((int)puStack_1dc + 7);
          uVar32 = uVar31;
          if (uVar31 < 4) goto LAB_0c9337da;
LAB_0c933640:
          puVar27 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar16);
          puVar23 = puVar16;
          uVar21 = uVar31;
          do {
            puVar25 = puVar23 + 1;
            uVar21 = uVar21 * 0x5bd1e995 ^
                     (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
            puVar23 = puVar25;
          } while (puVar25 != puVar27);
          uVar32 = uVar31 & 3;
          if (uVar32 == 2) goto LAB_0c9337e6;
LAB_0c933676:
          if (uVar32 == 3) {
            uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar27 + 2) << 0x10 ^
                     (uint)*(byte *)((int)puVar27 + 1) << 8;
          }
          else if (uVar32 != 1) goto LAB_0c933688;
          do {
            uVar21 = ((byte)*puVar27 ^ uVar21) * 0x5bd1e995;
LAB_0c933688:
            uVar32 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
            puVar28 = (uint *)piVar7[1];
            puVar25 = (uint *)(uVar32 ^ uVar32 >> 0xf);
            puVar27 = puStack_1f4;
            puVar23 = puStack_1f0;
            if (puVar28 == (uint *)0x0) {
              puStack_1e0 = (uint *)0x0;
            }
            else {
              puStack_1f4 = (uint *)((int)puVar28 + -1);
              puStack_1ec = (uint *)((uint)puVar28 & (uint)puStack_1f4);
              if (puStack_1ec == (uint *)0x0) {
                puVar9 = (uint *)((uint)puVar25 & (uint)puStack_1f4);
              }
              else {
                puVar9 = puVar25;
                if (puVar28 <= puVar25) {
                  puVar9 = (uint *)((int)puVar25 - (int)puVar28 * ((uint)puVar25 / (uint)puVar28));
                }
              }
              puStack_1e0 = (uint *)((int)puVar9 << 2);
              piVar29 = *(int **)(*piVar7 + (int)puVar9 * 4);
              if (piVar29 != (int *)0x0) {
                for (piVar29 = (int *)*piVar29; puStack_1f0 = puVar16, piVar29 != (int *)0x0;
                    piVar29 = (int *)*piVar29) {
                  puVar16 = (uint *)piVar29[1];
                  if (puVar25 != puVar16) {
                    puVar27 = puStack_1f4;
                    puVar23 = puStack_1f0;
                    if (puStack_1ec == (uint *)0x0) {
                      do {
                        if ((puVar9 != (uint *)((uint)puVar16 & (uint)puStack_1f4)) ||
                           (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c933718;
                        puVar16 = (uint *)piVar29[1];
                      } while (puVar25 != puVar16);
                    }
                    else {
                      do {
                        if (puVar28 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
                        }
                        if ((puVar9 != puVar16) ||
                           (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c933718;
                        puVar16 = (uint *)piVar29[1];
                      } while (puVar25 != puVar16);
                    }
                  }
                  bVar1 = *(byte *)(piVar29 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    if ((piVar29[3] == uVar31) &&
                       (iVar8 = FUN_0c130b48(piVar29[4],puStack_1f0,uVar31), iVar8 == 0))
                    goto LAB_0c9337a4;
                  }
                  else if (uVar31 == bVar1 >> 1) {
                    if (uVar31 == 0) goto LAB_0c9337a4;
                    pbVar36 = (byte *)((int)puStack_1f0 + -1);
                    pbVar12 = (byte *)(piVar29 + 2);
                    while( true ) {
                      pbVar12 = pbVar12 + 1;
                      pbVar36 = pbVar36 + 1;
                      if (*pbVar12 != *pbVar36) break;
                      if ((byte *)((int)(piVar29 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar12)) ==
                          (byte *)0x0) goto LAB_0c9337a4;
                    }
                  }
                  puVar16 = puStack_1f0;
                  puVar27 = puStack_1f4;
                  puVar23 = puStack_1f0;
                }
              }
            }
LAB_0c933718:
            puStack_1f0 = puVar23;
            puStack_1f4 = puVar27;
            piVar29 = (int *)FUN_0c689664(0x1c);
            puVar27 = (uint *)(piVar29 + 2);
            if (puVar27 != (uint *)0x0) {
              puVar9 = (uint *)((uint)*(byte *)((int)puStack_1dc + -1) << 0x1f);
              if ((int)puVar9 < 0) {
                uVar32 = *(uint *)((int)puStack_1dc + 3);
                puVar23 = *(uint **)((int)puStack_1dc + 7);
                if (uVar32 < 0xb) {
                  *(char *)(piVar29 + 2) = (char)(uVar32 << 1);
                  iVar8 = (int)piVar29 + 9;
                }
                else {
                  bVar40 = 0xffffffee < uVar32;
                  bVar39 = uVar32 == 0xffffffef;
                  puVar16 = puStack_1dc;
                  puStack_1f0 = puVar23;
                  if (0xffffffef < uVar32) goto LAB_0c9357bc;
                  puStack_1ec = (uint *)(uVar32 + 0x10 & 0xfffffff0);
                  iVar8 = FUN_0c689664(puStack_1ec);
                  piVar29[4] = iVar8;
                  piVar29[2] = (uint)puStack_1ec | 1;
                  piVar29[3] = uVar32;
                  puVar23 = puStack_1f0;
                }
                func_0x0ca00680(iVar8,puVar23,uVar32 + 1);
              }
              else {
                iVar8 = *(int *)((int)puStack_1dc + 3);
                iVar22 = *(int *)((int)puStack_1dc + 7);
                *puVar27 = *(uint *)((int)puStack_1dc + -1);
                piVar29[3] = iVar8;
                piVar29[4] = iVar22;
              }
              iVar8 = *(int *)((int)puStack_1dc + 0xf);
              piVar29[5] = *(int *)((int)puStack_1dc + 0xb);
              piVar29[6] = iVar8;
            }
            fVar41 = (float)piVar7[4];
            fVar42 = (float)(piVar7[3] + 1);
            fVar43 = (float)puVar28 * fVar41;
            puVar16 = (uint *)0x0;
            piVar29[1] = (int)puVar25;
            *piVar29 = 0;
            if (fVar42 == fVar43 || fVar42 < fVar43 != (NAN(fVar42) || NAN(fVar43))) {
              if (puVar28 == (uint *)0x0) {
                puVar23 = (uint *)0x1;
                goto LAB_0c93383a;
              }
              iVar8 = *piVar7;
LAB_0c933788:
              piVar13 = *(int **)(iVar8 + (int)puStack_1e0);
              if (piVar13 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
              *piVar29 = piVar7[2];
              piVar7[2] = (int)piVar29;
              pbVar12 = (byte *)(iVar8 + (int)puStack_1e0);
              pbVar12[0] = 0x20;
              pbVar12[1] = 0xd8;
              pbVar12[2] = 0x13;
              pbVar12[3] = 0x20;
              if (*piVar29 != 0) {
                puVar16 = *(uint **)(*piVar29 + 4);
                if (((uint)puVar28 & (uint)((int)puVar28 + -1)) == 0) {
                  puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar28 + -1));
                }
                else if (puVar28 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
                }
                *(int **)(*piVar7 + (int)puVar16 * 4) = piVar29;
              }
            }
            else {
              puVar23 = (uint *)((int)puVar28 * 2);
              if (puVar28 < (uint *)0x3) {
                puVar23 = (uint *)((int)puVar23 + 1);
              }
              else if (((uint)((int)puVar28 + -1) & (uint)puVar28) != 0) {
                puVar23 = (uint *)((int)puVar23 + 1);
              }
LAB_0c93383a:
              fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
              puVar27 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
              if (puVar27 < puVar23) {
                puVar27 = puVar23;
              }
              if (puVar27 == (uint *)0x1) {
                puVar28 = (uint *)piVar7[1];
                if ((uint *)0x1 < puVar28) {
                  puVar27 = (uint *)0x2;
                  puVar9 = (uint *)0x1;
                  goto LAB_0c933c7a;
                }
                puVar14 = (undefined4 *)FUN_0c689664(8);
                iVar8 = *piVar7;
                *piVar7 = (int)puVar14;
                if (iVar8 != 0) {
                  puVar27 = (uint *)0x2;
                  goto FUN_0c933884;
                }
                puVar27 = (uint *)0x2;
                *puVar14 = 0;
                piVar7[1] = 2;
LAB_0c9338a0:
                iVar8 = 4;
                do {
                  *(undefined4 *)(*piVar7 + iVar8) = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar27 * 4 - iVar8 != 0);
                piVar13 = (int *)piVar7[2];
                if (piVar13 != (int *)0x0) {
                  pbVar12 = (byte *)((int)puVar27 + -1);
                  puVar16 = (uint *)piVar13[1];
                  if (((uint)pbVar12 & (uint)puVar27) != 0) {
                    if (puVar27 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar27 * ((uint)puVar16 / (uint)puVar27));
                    }
                    *(undefined4 *)(*piVar7 + (int)puVar16 * 4) = 0x2013d820;
                    piVar20 = (int *)*piVar13;
joined_r0x0c9338de:
                    if (piVar20 != (int *)0x0) {
                      do {
                        piVar11 = piVar20;
                        puVar23 = (uint *)piVar11[1];
                        if (puVar27 <= puVar23) {
                          puVar23 = (uint *)((int)puVar23 -
                                            (int)puVar27 * ((uint)puVar23 / (uint)puVar27));
                        }
                        if (puVar23 != puVar16) {
                          if (*(int *)(*piVar7 + (int)puVar23 * 4) != 0) goto code_r0x0c9338f0;
                          *(int **)(*piVar7 + (int)puVar23 * 4) = piVar13;
                        }
                        piVar20 = (int *)*piVar11;
                        piVar13 = piVar11;
                        puVar16 = puVar23;
                        if ((int *)*piVar11 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c93392c;
                  }
LAB_0c934406:
                  *(undefined4 *)(*piVar7 + ((uint)puVar16 & (uint)pbVar12) * 4) = 0x2013d820;
                  uVar32 = (uint)puVar16 & (uint)pbVar12;
                  piVar20 = (int *)*piVar13;
                  while (piVar11 = piVar20, piVar11 != (int *)0x0) {
                    uVar31 = piVar11[1] & (uint)pbVar12;
                    if (uVar31 != uVar32) {
                      if (*(int *)(*piVar7 + uVar31 * 4) == 0) {
                        *(int **)(*piVar7 + uVar31 * 4) = piVar13;
                      }
                      else {
                        *piVar13 = *piVar11;
                        *piVar11 = **(int **)(*piVar7 + uVar31 * 4);
                        **(undefined4 **)(*piVar7 + uVar31 * 4) = piVar11;
                        piVar11 = piVar13;
                        uVar31 = uVar32;
                      }
                    }
                    uVar32 = uVar31;
                    piVar13 = piVar11;
                    piVar20 = (int *)*piVar11;
                  }
                }
LAB_0c93392c:
                puVar28 = (uint *)piVar7[1];
              }
              else {
                puVar9 = (uint *)((int)puVar27 + -1);
                if (((uint)puVar9 & (uint)puVar27) != 0) {
                  puVar27 = (uint *)FUN_0c14b6ec(puVar27);
                }
                puVar28 = (uint *)piVar7[1];
                if (puVar28 < puVar27) {
                  bVar40 = (uint *)0x3fffffff < puVar27;
                  bVar39 = puVar27 == (uint *)0x40000000;
                  if (!bVar40) {
                    puVar14 = (undefined4 *)FUN_0c689664((int)puVar27 << 2);
                    iVar8 = *piVar7;
                    *piVar7 = (int)puVar14;
                    if (iVar8 != 0) {
FUN_0c933884:
                      FUN_0c688864(iVar8,piVar7[1] << 2);
                      puVar14 = (undefined4 *)*piVar7;
                    }
                    pbVar12 = (byte *)0x0;
                    piVar7[1] = (int)puVar27;
                    *puVar14 = 0;
                    if (puVar27 != (uint *)0x1) goto LAB_0c9338a0;
                    piVar13 = (int *)piVar7[2];
                    if (piVar13 != (int *)0x0) {
                      puVar16 = (uint *)piVar13[1];
                      goto LAB_0c934406;
                    }
                    goto LAB_0c93392c;
                  }
                  goto LAB_0c9357bc;
                }
LAB_0c933c7a:
                if (puVar27 < puVar28) {
                  fVar41 = (float)FPRoundInt((float)(uint)piVar7[3] / (float)piVar7[4],0x20,1,0);
                  puVar30 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                  puVar23 = puVar27;
                  if ((puVar28 < (uint *)0x3) ||
                     (puVar9 = (uint *)((int)puVar28 + -1), ((uint)puVar9 & (uint)puVar28) != 0)) {
                    puVar30 = (uint *)FUN_0c14b6ec();
                    if (puVar27 < puVar30) {
LAB_0c933d98:
                      puVar23 = puVar30;
                      if (puVar28 <= puVar30) goto LAB_0c93392c;
                    }
                    else {
LAB_0c93467e:
                      if (puVar27 == (uint *)0x0) {
                        iVar8 = *piVar7;
                        *piVar7 = 0;
                        if (iVar8 == 0) {
                          piVar7[1] = 0;
                          iVar8 = 0;
                        }
                        else {
                          FUN_0c688864(iVar8,piVar7[1] << 2);
                          iVar8 = *piVar7;
                          piVar7[1] = 0;
                        }
                        puStack_1e0 = (uint *)((int)puVar25 << 2);
                        puVar28 = (uint *)0x0;
                        goto LAB_0c933788;
                      }
                    }
LAB_0c933cc4:
                    bVar40 = (uint *)0x3fffffff < puVar23;
                    bVar39 = puVar23 == (uint *)0x40000000;
                    if (bVar40) goto LAB_0c9357bc;
                  }
                  else {
                    if ((uint *)0x1 < puVar30) {
                      puVar9 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
                      puVar30 = (uint *)(1 << ((uint)puVar9 & 0xff));
                      if (puVar27 < puVar30) goto LAB_0c933d98;
                      goto LAB_0c933cc4;
                    }
                    if (puVar30 <= puVar27) goto LAB_0c93467e;
                    puVar23 = (uint *)0x1;
                  }
                  puVar14 = (undefined4 *)FUN_0c689664((int)puVar23 * 4);
                  iVar8 = *piVar7;
                  *piVar7 = (int)puVar14;
                  if (iVar8 == 0) {
                    piVar7[1] = (int)puVar23;
                  }
                  else {
                    FUN_0c688864(iVar8,piVar7[1] << 2);
                    puVar14 = (undefined4 *)*piVar7;
                    piVar7[1] = (int)puVar23;
                  }
                  pbVar12 = (byte *)0x0;
                  *puVar14 = 0;
                  if (puVar23 == (uint *)0x1) {
                    piVar13 = (int *)piVar7[2];
                    if (piVar13 != (int *)0x0) {
                      puVar16 = (uint *)piVar13[1];
LAB_0c935576:
                      *(undefined4 *)(*piVar7 + ((uint)puVar16 & (uint)pbVar12) * 4) = 0x2013d820;
                      uVar32 = (uint)puVar16 & (uint)pbVar12;
                      piVar20 = (int *)*piVar13;
                      while (piVar11 = piVar20, piVar11 != (int *)0x0) {
                        uVar31 = piVar11[1] & (uint)pbVar12;
                        if (uVar31 != uVar32) {
                          if (*(int *)(*piVar7 + uVar31 * 4) == 0) {
                            *(int **)(*piVar7 + uVar31 * 4) = piVar13;
                          }
                          else {
                            *piVar13 = *piVar11;
                            *piVar11 = **(undefined4 **)(*piVar7 + uVar31 * 4);
                            **(int **)(*piVar7 + uVar31 * 4) = (int)piVar11;
                            piVar11 = piVar13;
                            uVar31 = uVar32;
                          }
                        }
                        uVar32 = uVar31;
                        piVar13 = piVar11;
                        piVar20 = (int *)*piVar11;
                      }
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      *(undefined4 *)(*piVar7 + iVar8) = 0;
                      iVar8 = iVar8 + 4;
                    } while ((int)puVar23 * 4 != iVar8);
                    piVar13 = (int *)piVar7[2];
                    if (piVar13 != (int *)0x0) {
                      pbVar12 = (byte *)((int)puVar23 + -1);
                      puVar16 = (uint *)piVar13[1];
                      if (((uint)pbVar12 & (uint)puVar23) == 0) goto LAB_0c935576;
                      if (puVar23 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
                      }
                      *(undefined4 *)(*piVar7 + (int)puVar16 * 4) = 0x2013d820;
LAB_0c933d40:
                      puVar27 = puVar16;
                      piVar20 = piVar13;
                      piVar13 = (int *)*piVar20;
                      if (piVar13 != (int *)0x0) {
                        while( true ) {
                          puVar16 = (uint *)piVar13[1];
                          if (puVar23 <= puVar16) {
                            puVar16 = (uint *)((int)puVar16 -
                                              (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
                          }
                          if (puVar16 == puVar27) goto LAB_0c933d40;
                          if (*(int *)(*piVar7 + (int)puVar16 * 4) == 0) break;
                          *piVar20 = *piVar13;
                          *piVar13 = **(int **)(*piVar7 + (int)puVar16 * 4);
                          **(undefined4 **)(*piVar7 + (int)puVar16 * 4) = piVar13;
                          piVar13 = (int *)*piVar20;
                          if (piVar13 == (int *)0x0) goto LAB_0c93392c;
                        }
                        *(int **)(*piVar7 + (int)puVar16 * 4) = piVar20;
                        goto LAB_0c933d40;
                      }
                    }
                  }
                  goto LAB_0c93392c;
                }
              }
              iVar8 = *piVar7;
              if (((uint)((int)puVar28 + -1) & (uint)puVar28) == 0) {
                puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar28 + -1));
LAB_0c933c3e:
                puStack_1e0 = (uint *)((int)puVar25 << 2);
                goto LAB_0c933788;
              }
              if (puVar25 < puVar28) goto LAB_0c933c3e;
              puStack_1e0 = (uint *)(((int)puVar25 - (int)puVar28 * ((uint)puVar25 / (uint)puVar28))
                                    * 4);
              piVar13 = *(int **)(iVar8 + (int)puStack_1e0);
              if (piVar13 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
              *piVar29 = *piVar13;
              *piVar13 = (int)piVar29;
            }
            piVar7[3] = piVar7[3] + 1;
LAB_0c9337a4:
            puVar35 = puStack_1dc + 5;
            puStack_1e4 = puStack_1e4 + 5;
            if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
            pbVar12 = (byte *)((int)puStack_1dc + 0x13);
            puStack_1dc = puVar35;
            if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
            uVar31 = (uint)(byte)((byte)*puStack_1e4 >> 1);
            puVar16 = puStack_1dc;
            uVar32 = uVar31;
            if (3 < uVar31) goto LAB_0c933640;
LAB_0c9337da:
            puVar27 = puVar16;
            uVar21 = uVar32;
            uVar31 = uVar32;
            if (uVar32 != 2) goto LAB_0c933676;
LAB_0c9337e6:
            uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar27 + 1) << 8;
          } while( true );
        }
        iVar22 = 0;
        do {
          *(undefined4 *)(*piVar7 + iVar22 * 4) = 0;
          iVar22 = iVar22 + 1;
        } while (iVar8 != iVar22);
        puVar16 = (uint *)piVar7[2];
        piVar7[2] = 0;
        piVar7[3] = 0;
        puStack_1dc = puStack_1e8;
        if (puVar16 == (uint *)0x0) goto LAB_0c933616;
        do {
          puVar25 = puVar16 + 2;
          FUN_0c15daf8(puVar25,puStack_1dc);
          puVar9 = puStack_1dc;
          puVar16[5] = puStack_1dc[3];
          *(byte *)(puVar16 + 6) = (byte)puStack_1dc[4];
          puVar23 = (uint *)*puVar16;
          if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
            uVar32 = puVar16[3];
            puVar27 = (uint *)puVar16[4];
          }
          else {
            uVar32 = (uint)(byte)((byte)*puVar25 >> 1);
            puVar27 = (uint *)((int)puVar16 + 9);
          }
          uVar31 = uVar32;
          if (3 < uVar32) {
            puVar28 = (uint *)((uVar32 - 4 & 0xfffffffc) + 4 + (int)puVar27);
            uVar21 = uVar32;
            do {
              puVar30 = puVar27 + 1;
              uVar21 = uVar21 * 0x5bd1e995 ^
                       (*puVar27 * 0x5bd1e995 ^ *puVar27 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar27 = puVar30;
            } while (puVar28 != puVar30);
            uVar31 = uVar32 & 3;
            uVar32 = uVar21;
            puVar27 = puVar28;
          }
          if (uVar31 == 2) {
LAB_0c934ae8:
            uVar32 = uVar32 ^ (uint)*(byte *)((int)puVar27 + 1) << 8;
LAB_0c932ff0:
            uVar32 = (uVar32 ^ (byte)*puVar27) * 0x5bd1e995;
          }
          else {
            if (uVar31 == 3) {
              uVar32 = uVar32 ^ (uint)*(byte *)((int)puVar27 + 2) << 0x10;
              goto LAB_0c934ae8;
            }
            if (uVar31 == 1) goto LAB_0c932ff0;
          }
          uVar32 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
          puVar28 = (uint *)(uVar32 ^ uVar32 >> 0xf);
          puVar16[1] = (uint)puVar28;
          puVar30 = (uint *)piVar7[1];
          if (puVar30 == (uint *)0x0) {
            fVar41 = (float)piVar7[4];
            fVar43 = (float)(piVar7[3] + 1);
            if ((int)((uint)(fVar41 * 0.0 < fVar43) << 0x1f) < 0) {
              puVar25 = (uint *)0x0;
LAB_0c934d0e:
              puVar28 = (uint *)((int)puVar25 + 1);
            }
            else {
              puVar28 = (uint *)0x1;
            }
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            puVar25 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar25 < puVar28) {
              puVar25 = puVar28;
            }
            if (puVar25 == (uint *)0x1) {
              if ((uint *)0x1 < puVar30) {
                puVar25 = (uint *)0x2;
                goto LAB_0c934af4;
              }
              puStack_1e0 = puVar9;
              puStack_1dc = puVar16;
              puVar14 = (undefined4 *)FUN_0c689664(8);
              iVar8 = *piVar7;
              *piVar7 = (int)puVar14;
              if (iVar8 != 0) {
                puVar25 = (uint *)0x2;
                goto LAB_0c933144;
              }
              puVar25 = (uint *)0x2;
              *puVar14 = 0;
              piVar7[1] = 2;
LAB_0c933198:
              iVar8 = 4;
              do {
                *(undefined4 *)(*piVar7 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)puVar25 * 4 - iVar8 != 0);
              piVar29 = (int *)piVar7[2];
              puVar16 = puStack_1dc;
              puVar9 = puStack_1e0;
              if (piVar29 != (int *)0x0) {
                pbVar12 = (byte *)((int)puVar25 + -1);
                puVar27 = (uint *)piVar29[1];
                if (((uint)pbVar12 & (uint)puVar25) != 0) {
                  if (puVar25 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar25 * ((uint)puVar27 / (uint)puVar25)
                                      );
                  }
                  *(undefined4 *)(*piVar7 + (int)puVar27 * 4) = 0x2013d820;
                  piVar13 = (int *)*piVar29;
joined_r0x0c9331d8:
                  if (piVar13 != (int *)0x0) {
                    do {
                      puVar28 = (uint *)piVar13[1];
                      if (puVar25 <= puVar28) {
                        puVar28 = (uint *)((int)puVar28 -
                                          (int)puVar25 * ((uint)puVar28 / (uint)puVar25));
                      }
                      if (puVar28 != puVar27) {
                        if (*(int *)(*piVar7 + (int)puVar28 * 4) != 0) goto code_r0x0c9331ea;
                        *(int **)(*piVar7 + (int)puVar28 * 4) = piVar29;
                      }
                      piVar20 = (int *)*piVar13;
                      piVar29 = piVar13;
                      piVar13 = piVar20;
                      puVar27 = puVar28;
                      if (piVar20 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933226;
                }
LAB_0c934ffe:
                *(undefined4 *)(*piVar7 + ((uint)puVar27 & (uint)pbVar12) * 4) = 0x2013d820;
                uVar32 = (uint)puVar27 & (uint)pbVar12;
                piVar13 = (int *)*piVar29;
                while (piVar20 = piVar13, puVar16 = puStack_1dc, puVar9 = puStack_1e0,
                      piVar20 != (int *)0x0) {
                  uVar31 = piVar20[1] & (uint)pbVar12;
                  if (uVar31 != uVar32) {
                    if (*(int *)(*piVar7 + uVar31 * 4) == 0) {
                      *(int **)(*piVar7 + uVar31 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar20;
                      *piVar20 = **(int **)(*piVar7 + uVar31 * 4);
                      **(undefined4 **)(*piVar7 + uVar31 * 4) = piVar20;
                      piVar20 = piVar29;
                      uVar31 = uVar32;
                    }
                  }
                  uVar32 = uVar31;
                  piVar29 = piVar20;
                  piVar13 = (int *)*piVar20;
                }
              }
LAB_0c933226:
              puVar30 = (uint *)piVar7[1];
            }
            else {
LAB_0c933114:
              if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) {
                puStack_1e0 = puVar9;
                puStack_1dc = puVar16;
                puVar25 = (uint *)FUN_0c14b6ec(puVar25);
                puVar30 = (uint *)piVar7[1];
                puVar16 = puStack_1dc;
                puVar9 = puStack_1e0;
              }
              if (puVar30 < puVar25) {
                bVar40 = (uint *)0x3fffffff < puVar25;
                bVar39 = puVar25 == (uint *)0x40000000;
                puStack_1e0 = puVar9;
                puStack_1dc = puVar16;
                if (!bVar40) {
                  puVar14 = (undefined4 *)FUN_0c689664((int)puVar25 << 2);
                  iVar8 = *piVar7;
                  *piVar7 = (int)puVar14;
                  if (iVar8 != 0) {
LAB_0c933144:
                    FUN_0c688864(iVar8,piVar7[1] << 2);
                    puVar14 = (undefined4 *)*piVar7;
                  }
                  pbVar12 = (byte *)0x0;
                  piVar7[1] = (int)puVar25;
                  *puVar14 = 0;
                  if (puVar25 != (uint *)0x1) goto LAB_0c933198;
                  piVar29 = (int *)piVar7[2];
                  puVar16 = puStack_1dc;
                  puVar9 = puStack_1e0;
                  if (piVar29 != (int *)0x0) {
                    puVar27 = (uint *)piVar29[1];
                    goto LAB_0c934ffe;
                  }
                  goto LAB_0c933226;
                }
                goto LAB_0c9357bc;
              }
LAB_0c934af4:
              if (puVar25 < puVar30) goto LAB_0c934afa;
            }
            puVar15 = (uint *)((int)puVar30 + -1);
            puVar28 = (uint *)puVar16[1];
            iVar8 = *piVar7;
            puVar35 = (uint *)((uint)puVar30 & (uint)puVar15);
LAB_0c933238:
            if (puVar35 == (uint *)0x0) goto LAB_0c934b66;
            if (puVar30 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar30 * ((uint)puVar28 / (uint)puVar30));
            }
            puVar27 = *(uint **)(iVar8 + (int)puVar28 * 4);
            if (puVar27 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
            *puVar16 = *puVar27;
            *puVar27 = (uint)puVar16;
          }
          else {
            puVar15 = (uint *)((int)puVar30 + -1);
            puVar35 = (uint *)((uint)puVar30 & (uint)puVar15);
            puStack_1e0 = puVar15;
            if (puVar35 == (uint *)0x0) {
              puStack_1dc = (uint *)((uint)puVar15 & (uint)puVar28);
LAB_0c933022:
              iVar8 = *piVar7;
              puVar14 = *(undefined4 **)(iVar8 + (int)puStack_1dc * 4);
              if (puVar14 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
              puVar38 = puStack_1dc;
              puVar27 = (uint *)*puVar14;
              if (puVar27 == (uint *)0x0) goto LAB_0c934d76;
              puStack_1ec = puVar9;
              iStack_1f8 = iVar8;
              puStack_1f4 = puVar16;
              puStack_1f0 = puVar15;
              puStack_1e4 = puVar23;
              puStack_1dc = puVar35;
              do {
                puVar23 = (uint *)puVar27[1];
                if (puVar28 != puVar23) {
                  if (puStack_1dc == (uint *)0x0) {
                    do {
                      if ((puVar38 != (uint *)((uint)puVar23 & (uint)puStack_1e0)) ||
                         (puVar27 = (uint *)*puVar27, puVar27 == (uint *)0x0)) goto LAB_0c9330aa;
                      puVar23 = (uint *)puVar27[1];
                    } while (puVar28 != puVar23);
                  }
                  else {
                    do {
                      if (puVar30 <= puVar23) {
                        puVar23 = (uint *)((int)puVar23 -
                                          (int)puVar30 * ((uint)puVar23 / (uint)puVar30));
                      }
                      if ((puVar38 != puVar23) ||
                         (puVar27 = (uint *)*puVar27, puVar27 == (uint *)0x0)) goto LAB_0c9330aa;
                      puVar23 = (uint *)puVar27[1];
                    } while (puVar28 != puVar23);
                  }
                }
                bVar1 = (byte)puVar27[2];
                if ((bVar1 & 1) == 0) {
                  uVar32 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) goto LAB_0c9348c8;
                  if (uVar32 != (byte)((byte)*puVar25 >> 1)) goto LAB_0c9330a4;
                  pbVar12 = (byte *)((int)puVar16 + 9);
LAB_0c9348fe:
                  puVar23 = puStack_1e4;
                  puVar15 = puStack_1e4;
                  puVar35 = puStack_1dc;
                  puVar9 = puStack_1ec;
                  if (uVar32 == 0) goto joined_r0x0c93492c;
                  pbVar12 = pbVar12 + -1;
                  puVar24 = puVar27 + 2;
                  while( true ) {
                    puVar24 = (uint *)((int)puVar24 + 1);
                    pbVar12 = pbVar12 + 1;
                    if (*(byte *)puVar24 != *pbVar12) break;
                    if ((byte *)((int)puVar27 + (uVar32 - (int)puVar24) + 8) == (byte *)0x0)
                    goto joined_r0x0c93492c;
                  }
                }
                else {
                  uVar32 = puVar27[3];
                  if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
LAB_0c9348c8:
                    if (puVar16[3] == uVar32) {
                      pbVar12 = (byte *)puVar16[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                      uVar32 = puVar27[4];
                      goto LAB_0c93309a;
                    }
                  }
                  else if (uVar32 == (byte)((byte)*puVar25 >> 1)) {
                    uVar32 = puVar27[4];
                    pbVar12 = (byte *)((int)puVar16 + 9);
LAB_0c93309a:
                    iVar8 = FUN_0c130b48(uVar32,pbVar12);
                    puVar23 = puStack_1e4;
                    puVar15 = puStack_1e4;
                    puVar35 = puStack_1dc;
                    puVar9 = puStack_1ec;
                    if (iVar8 == 0) goto joined_r0x0c93492c;
                  }
                }
LAB_0c9330a4:
                puVar27 = (uint *)*puVar27;
              } while (puVar27 != (uint *)0x0);
LAB_0c9330aa:
              fVar41 = (float)piVar7[4];
              fVar43 = (float)(piVar7[3] + 1);
              fVar42 = (float)puVar30 * fVar41;
              iVar8 = iStack_1f8;
              puVar16 = puStack_1f4;
              puVar9 = puStack_1ec;
              puVar23 = puStack_1e4;
              puVar15 = puStack_1f0;
              puVar35 = puStack_1dc;
              if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
              goto LAB_0c9330e4;
              goto LAB_0c933238;
            }
            puStack_1dc = puVar28;
            if (puVar28 < puVar30) goto LAB_0c933022;
            puStack_1dc = (uint *)((int)puVar28 - (int)puVar30 * ((uint)puVar28 / (uint)puVar30));
            iVar8 = *piVar7;
            puVar14 = *(undefined4 **)(iVar8 + (int)puStack_1dc * 4);
            if (puVar14 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
            fVar41 = (float)piVar7[4];
            fVar43 = (float)(piVar7[3] + 1);
            if (-1 < (int)((uint)((float)puVar30 * fVar41 < fVar43) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
            puVar25 = (uint *)((int)puVar30 * 2);
            if (puVar30 < (uint *)0x3) goto LAB_0c934d0e;
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (((uint)puStack_1e0 & (uint)puVar30) != 0) {
              puVar25 = (uint *)((int)puVar25 + 1);
            }
            if (puVar25 < puVar28) {
              puVar25 = puVar28;
            }
            if (puVar25 != (uint *)0x1) goto LAB_0c933114;
            puVar25 = (uint *)0x2;
LAB_0c934afa:
            fVar41 = (float)FPRoundInt((float)(uint)piVar7[3] / (float)piVar7[4],0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            puVar27 = puVar25;
            if (((uint *)0x2 < puVar30) && (((uint)((int)puVar30 + -1) & (uint)puVar30) == 0)) {
              if ((uint *)0x1 < puVar28) {
                puVar28 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar28 + -1)) & 0xff));
                if (puVar25 < puVar28) goto LAB_0c934e50;
                goto LAB_0c934e56;
              }
              if (puVar28 <= puVar25) goto LAB_0c934b30;
              puVar27 = (uint *)0x1;
LAB_0c934e5e:
              puStack_1e0 = puVar9;
              puStack_1dc = puVar16;
              puVar14 = (undefined4 *)FUN_0c689664((int)puVar27 * 4);
              iVar8 = *piVar7;
              *piVar7 = (int)puVar14;
              if (iVar8 == 0) {
                piVar7[1] = (int)puVar27;
              }
              else {
                FUN_0c688864(iVar8,piVar7[1] << 2);
                puVar14 = (undefined4 *)*piVar7;
                piVar7[1] = (int)puVar27;
              }
              pbVar12 = (byte *)0x0;
              *puVar14 = 0;
              puVar16 = puStack_1dc;
              puVar9 = puStack_1e0;
              if (puVar27 == (uint *)0x1) {
                piVar29 = (int *)piVar7[2];
                if (piVar29 != (int *)0x0) {
                  puVar25 = (uint *)piVar29[1];
LAB_0c935690:
                  *(undefined4 *)(*piVar7 + ((uint)puVar25 & (uint)pbVar12) * 4) = 0x2013d820;
                  uVar32 = (uint)puVar25 & (uint)pbVar12;
                  piVar13 = (int *)*piVar29;
                  while (piVar20 = piVar13, piVar20 != (int *)0x0) {
                    uVar31 = piVar20[1] & (uint)pbVar12;
                    if (uVar31 != uVar32) {
                      if (*(int *)(*piVar7 + uVar31 * 4) == 0) {
                        *(int **)(*piVar7 + uVar31 * 4) = piVar29;
                      }
                      else {
                        *piVar29 = *piVar20;
                        *piVar20 = **(undefined4 **)(*piVar7 + uVar31 * 4);
                        **(int **)(*piVar7 + uVar31 * 4) = (int)piVar20;
                        piVar20 = piVar29;
                        uVar31 = uVar32;
                      }
                    }
                    uVar32 = uVar31;
                    piVar29 = piVar20;
                    piVar13 = (int *)*piVar20;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)(*piVar7 + iVar8) = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar27 * 4 - iVar8 != 0);
                piVar29 = (int *)piVar7[2];
                if (piVar29 != (int *)0x0) {
                  pbVar12 = (byte *)((int)puVar27 + -1);
                  puVar25 = (uint *)piVar29[1];
                  if (((uint)pbVar12 & (uint)puVar27) == 0) goto LAB_0c935690;
                  if (puVar27 <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 - (int)puVar27 * ((uint)puVar25 / (uint)puVar27)
                                      );
                  }
                  *(undefined4 *)(*piVar7 + (int)puVar25 * 4) = 0x2013d820;
                  for (piVar13 = (int *)*piVar29; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13)
                  {
                    puVar28 = (uint *)piVar13[1];
                    if (puVar27 <= puVar28) {
                      puVar28 = (uint *)((int)puVar28 -
                                        (int)puVar27 * ((uint)puVar28 / (uint)puVar27));
                    }
                    if (puVar28 != puVar25) {
                      if (*(int *)(*piVar7 + (int)puVar28 * 4) == 0) {
                        *(int **)(*piVar7 + (int)puVar28 * 4) = piVar29;
                      }
                      else {
                        *piVar29 = *piVar13;
                        *piVar13 = **(int **)(*piVar7 + (int)puVar28 * 4);
                        **(undefined4 **)(*piVar7 + (int)puVar28 * 4) = piVar13;
                        piVar13 = piVar29;
                        puVar28 = puVar25;
                      }
                    }
                    piVar29 = piVar13;
                    puVar25 = puVar28;
                  }
                }
              }
              goto LAB_0c933226;
            }
            puStack_1e0 = puVar9;
            puStack_1dc = puVar16;
            puVar28 = (uint *)FUN_0c14b6ec(puVar28);
            puVar16 = puStack_1dc;
            puVar9 = puStack_1e0;
            if (puVar25 < puVar28) {
LAB_0c934e50:
              puVar27 = puVar28;
              if (puVar30 <= puVar28) goto LAB_0c933226;
LAB_0c934e56:
              bVar40 = (uint *)0x3fffffff < puVar27;
              bVar39 = puVar27 == (uint *)0x40000000;
              if (!bVar40) goto LAB_0c934e5e;
              goto LAB_0c9357bc;
            }
LAB_0c934b30:
            if (puVar25 != (uint *)0x0) goto LAB_0c934e56;
            iVar8 = *piVar7;
            *piVar7 = 0;
            if (iVar8 == 0) {
              piVar7[1] = 0;
              iVar8 = 0;
            }
            else {
              puStack_1e0 = puVar9;
              puStack_1dc = puVar16;
              FUN_0c688864(iVar8,piVar7[1] << 2);
              iVar8 = *piVar7;
              piVar7[1] = 0;
              puVar16 = puStack_1dc;
              puVar9 = puStack_1e0;
            }
            puVar30 = (uint *)0x0;
            puVar15 = (uint *)0xffffffff;
            puVar28 = (uint *)puVar16[1];
LAB_0c934b66:
            puVar28 = (uint *)((uint)puVar28 & (uint)puVar15);
            puVar27 = *(uint **)(iVar8 + (int)puVar28 * 4);
            puVar35 = (uint *)0x0;
            if (puVar27 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
            *puVar16 = piVar7[2];
            piVar7[2] = (int)puVar16;
            *(undefined4 *)(*piVar7 + (int)puVar28 * 4) = 0x2013d820;
            if (*puVar16 != 0) {
              puVar27 = *(uint **)(*puVar16 + 4);
              if (puVar35 == (uint *)0x0) {
                puVar27 = (uint *)((uint)puVar27 & (uint)puVar15);
              }
              else if (puVar30 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar30 * ((uint)puVar27 / (uint)puVar30));
              }
              *(uint **)(*piVar7 + (int)puVar27 * 4) = puVar16;
            }
          }
          piVar7[3] = piVar7[3] + 1;
          puVar15 = puStack_1e4;
          puVar35 = puStack_1dc;
joined_r0x0c93492c:
          puVar16 = puVar23;
          puStack_1e4 = puVar9 + 5;
          if (puVar16 == (uint *)0x0) {
            if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
            goto LAB_0c93361a;
          }
          bVar39 = puStack_1e4 != &uStack_148;
          puStack_1dc = puStack_1e4;
          puStack_1e4 = puVar15;
        } while (bVar39);
        bVar1 = (byte)puVar16[2];
        puVar27 = (uint *)*puVar16;
        puStack_1dc = puVar35;
        while( true ) {
          puVar23 = puVar27;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
            FUN_0c688864(puVar16,0x1c);
          }
          else {
            FUN_0c688864(puVar16,0x1c);
          }
          puVar35 = puStack_1dc;
          if (puVar23 == (uint *)0x0) break;
          bVar1 = (byte)puVar23[2];
          puVar27 = (uint *)*puVar23;
          puVar16 = puVar23;
        }
LAB_0c9332bc:
        puStack_1dc = puVar35;
        if ((int)((uint)(byte)puStack_1e8[0xf] << 0x1f) < 0) {
          FUN_0c688864(puStack_1e8[0x11],puStack_1e8[0xf] & 0xfffffffe);
        }
        if ((int)((uint)(byte)puStack_1e8[10] << 0x1f) < 0) {
          FUN_0c688864(puStack_1e8[0xc],puStack_1e8[10] & 0xfffffffe);
        }
        puVar16 = (uint *)((uint)(byte)puStack_1e8[5] << 0x1f);
        if ((int)puVar16 < 0) {
          FUN_0c688864(puStack_1e8[7],puStack_1e8[5] & 0xfffffffe);
        }
        if ((int)((uint)(byte)*puStack_1e8 << 0x1f) < 0) {
          puVar25 = (uint *)0x2013d80c;
          FUN_0c688864(puStack_1e8[2],*puStack_1e8 & 0xfffffffe);
          puVar9 = (uint *)(uint)bRam2013d80c;
          if ((int)puVar9 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
          uStack_148 = *puVar25;
          puStack_144 = (uint *)puVar25[1];
          puStack_140 = (undefined *)puVar25[2];
        }
        else {
          puVar9 = (uint *)(uint)(byte)*_FUN_0c9334a0;
          puVar25 = _FUN_0c9334a0;
          if (-1 < (int)puVar9 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
          puVar27 = (uint *)puVar25[1];
          uVar32 = puVar25[2];
          if (puVar27 < (uint *)0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar27 << 1));
            puVar10 = (undefined *)((int)&uStack_148 + 1);
          }
          else {
            bVar40 = (uint *)0xffffffee < puVar27;
            bVar39 = puVar27 == (uint *)0xffffffef;
            if ((uint *)0xffffffef < puVar27) goto LAB_0c9357bc;
            puVar10 = (undefined *)FUN_0c689664((uint)(puVar27 + 4) & 0xfffffff0);
            uStack_148 = (uint)(puVar27 + 4) & 0xfffffff0 | 1;
            puStack_144 = puVar27;
            puStack_140 = puVar10;
          }
          func_0x0ca00680(puVar10,uVar32,(byte *)((int)puVar27 + 1));
        }
        puVar16 = (uint *)FUN_0c8cb898();
        FUN_0c9305d8(&uStack_148,0x2013d840);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        }
        puVar9 = (uint *)(uint)(byte)*puVar25;
        if ((int)puVar9 << 0x1f < 0) {
          puVar27 = (uint *)puVar25[1];
          uVar32 = puVar25[2];
          if (puVar27 < (uint *)0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar27 << 1));
            puVar10 = (undefined *)((int)&uStack_148 + 1);
          }
          else {
            bVar40 = (uint *)0xffffffee < puVar27;
            bVar39 = puVar27 == (uint *)0xffffffef;
            if ((uint *)0xffffffef < puVar27) goto LAB_0c9357bc;
            puVar10 = (undefined *)FUN_0c689664((uint)(puVar27 + 4) & 0xfffffff0);
            uStack_148 = (uint)(puVar27 + 4) & 0xfffffff0 | 1;
            puStack_144 = puVar27;
            puStack_140 = puVar10;
          }
          func_0x0ca00680(puVar10,uVar32,(byte *)((int)puVar27 + 1));
        }
        else {
          uStack_148 = *puVar25;
          puStack_144 = (uint *)puVar25[1];
          puStack_140 = (undefined *)puVar25[2];
        }
        uVar6 = FUN_0c8cb898();
        FUN_0c93119c(&uStack_148,0x2013d82c,uVar6);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        }
        puVar9 = (uint *)(uint)(byte)*puVar25;
        if (-1 < (int)puVar9 << 0x1f) {
          uStack_148 = *puVar25;
          puStack_144 = (uint *)puVar25[1];
          puStack_140 = (undefined *)puVar25[2];
          goto LAB_0c93335a;
        }
        puVar27 = (uint *)puVar25[1];
        uVar32 = puVar25[2];
        if (puVar27 < (uint *)0xb) {
          uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar27 << 1));
          puVar10 = (undefined *)((int)&uStack_148 + 1);
        }
        else {
          bVar40 = (uint *)0xffffffee < puVar27;
          bVar39 = puVar27 == (uint *)0xffffffef;
          puVar16 = (uint *)((int)puVar9 << 0x1f);
          if ((uint *)0xffffffef < puVar27) goto LAB_0c9357bc;
          puVar10 = (undefined *)FUN_0c689664((uint)(puVar27 + 4) & 0xfffffff0);
          uStack_148 = (uint)(puVar27 + 4) & 0xfffffff0 | 1;
          puStack_144 = puVar27;
          puStack_140 = puVar10;
        }
        func_0x0ca00680(puVar10,uVar32,(byte *)((int)puVar27 + 1));
LAB_0c93335a:
        uVar6 = FUN_0c8cb8ac();
        FUN_0c931d60(&uStack_148,0x2013d818,uVar6);
        if (-1 < (int)(uStack_148 << 0x1f)) {
          return;
        }
        FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        return;
      }
    }
    puStack_1dc = &uStack_148;
LAB_0c9334dc:
    puVar23 = puStack_1dc + 7;
    puVar28 = (uint *)*puStack_1dc;
    puVar27 = puRam2013d830;
    do {
      puVar30 = puVar27;
      puRam2013d830 = puVar27;
      if (puVar27 != (uint *)0x0) {
        pbVar12 = (byte *)((int)puVar27 + -1);
        puVar16 = (uint *)((uint)puVar27 & (uint)pbVar12);
        if (puVar16 == (uint *)0x0) {
          puVar9 = (uint *)((uint)puVar28 & (uint)pbVar12);
        }
        else {
          puVar9 = puVar28;
          if (puVar27 <= puVar28) {
            puVar9 = (uint *)((int)puVar28 - (int)puVar27 * ((uint)puVar28 / (uint)puVar27));
          }
        }
        puVar30 = (uint *)((int)puVar9 << 2);
        if (((int *)puRam2013d82c[(int)puVar9] != (int *)0x0) &&
           (piVar7 = *(int **)puRam2013d82c[(int)puVar9], piVar7 != (int *)0x0)) {
          if (puVar16 == (uint *)0x0) {
            do {
              if (puVar28 == (uint *)piVar7[1]) {
                puVar16 = (uint *)piVar7[2];
                if (puVar28 == puVar16) goto joined_r0x0c933610;
              }
              else {
                puVar16 = (uint *)((uint)piVar7[1] & (uint)pbVar12);
                if (puVar9 != puVar16) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            do {
              puVar16 = (uint *)piVar7[1];
              if (puVar28 == puVar16) {
                puVar16 = (uint *)piVar7[2];
                if (puVar28 == puVar16) goto joined_r0x0c933610;
              }
              else {
                if (puVar27 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar27 * ((uint)puVar16 / (uint)puVar27));
                }
                if (puVar9 != puVar16) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
        }
      }
      puVar15 = (uint *)FUN_0c689664(0x24);
      puVar9 = puVar15 + 2;
      if (puVar9 != (uint *)0x0) {
        uVar32 = puVar23[-6];
        puVar15[2] = puVar23[-7];
        uVar31 = puVar23[-5];
        puVar15[3] = uVar32;
        puVar15[4] = uVar31;
        if ((int)((uint)(byte)puVar23[-4] << 0x1f) < 0) {
          puVar16 = (uint *)puVar23[-3];
          puStack_1dc = (uint *)puVar23[-2];
          if (puVar16 < (uint *)0xb) {
            *(byte *)(puVar15 + 5) = (byte)((int)puVar16 << 1);
            pbVar12 = (byte *)((int)puVar15 + 0x15);
            puStack_1e0 = puVar9;
          }
          else {
            bVar40 = (uint *)0xffffffee < puVar16;
            bVar39 = puVar16 == (uint *)0xffffffef;
            puStack_1e8 = puVar9;
            if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
            puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
            puStack_1e4 = puVar16;
            pbVar12 = (byte *)FUN_0c689664(puStack_1e0);
            puStack_1e8[4] = (uint)puStack_1e4;
            puStack_1e8[5] = (uint)pbVar12;
            puStack_1e8[3] = (uint)puStack_1e0 | 1;
            puVar16 = puStack_1e4;
            puStack_1e0 = puStack_1e8;
          }
          func_0x0ca00680(pbVar12,puStack_1dc,(byte *)((int)puVar16 + 1));
          puVar9 = puStack_1e0;
        }
        else {
          uVar32 = puVar23[-3];
          uVar31 = puVar23[-2];
          puVar15[5] = puVar23[-4];
          puVar15[6] = uVar32;
          puVar15[7] = uVar31;
        }
        puVar16 = (uint *)(uint)(byte)puVar23[-1];
        *(byte *)(puVar9 + 6) = (byte)puVar23[-1];
      }
      fVar41 = fRam2013d83c;
      fVar42 = (float)(uRam2013d838 + 1);
      fVar43 = (float)puVar27 * fRam2013d83c;
      puVar15[1] = (uint)puVar28;
      *puVar15 = 0;
      if (fVar42 == fVar43 || fVar42 < fVar43 != (NAN(fVar42) || NAN(fVar43))) {
        puVar35 = puRam2013d82c;
        if (puVar27 == (uint *)0x0) {
          puVar9 = (uint *)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        puVar14 = *(undefined4 **)((int)puVar35 + (int)puVar30);
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        puVar28 = puVar15;
        *puVar15 = (uint)puRam2013d834;
        puRam2013d834 = puVar28;
        pbVar12 = (byte *)((int)puVar35 + (int)puVar30);
        pbVar12[0] = 0x34;
        puVar28 = puRam2013d82c;
        pbVar12[1] = 0xd8;
        pbVar12[2] = 0x13;
        pbVar12[3] = 0x20;
        if (*puVar15 != 0) {
          puVar16 = *(uint **)(*puVar15 + 4);
          if (((uint)puVar27 & (uint)((int)puVar27 + -1)) == 0) {
            puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar27 + -1));
          }
          else if (puVar27 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar27 * ((uint)puVar16 / (uint)puVar27));
          }
          puRam2013d82c[(int)puVar16] = (uint)puVar15;
          puVar16 = puVar28;
        }
      }
      else {
        puVar9 = (uint *)((int)puVar27 * 2);
        if (puVar27 < (uint *)0x3) {
          puVar9 = (uint *)((int)puVar9 + 1);
        }
        else if (((uint)((int)puVar27 + -1) & (uint)puVar27) != 0) {
          puVar9 = (uint *)((int)puVar9 + 1);
        }
LAB_0c933996:
        fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (puVar30 < puVar9) {
          puVar30 = puVar9;
        }
        if (puVar30 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d830) {
            puVar30 = (uint *)0x2;
            goto LAB_0c933ef4;
          }
          puVar16 = (uint *)FUN_0c689664(8);
          if (puRam2013d82c != (uint *)0x0) {
            puVar30 = (uint *)0x2;
            puVar27 = puRam2013d82c;
            puRam2013d82c = puVar16;
            goto LAB_0c9339de;
          }
          puRam2013d82c = puVar16;
          *puVar16 = 0;
          puVar30 = (uint *)0x2;
          puRam2013d830 = (uint *)0x2;
LAB_0c9339f8:
          iVar8 = 4;
          do {
            puVar16 = puRam2013d82c;
            pbVar12 = (byte *)((int)puRam2013d82c + iVar8);
            pbVar12[0] = 0;
            puVar27 = puRam2013d834;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)puVar30 * 4);
          if (puRam2013d834 != (uint *)0x0) {
            puVar16 = (uint *)((int)puVar30 + -1);
            puVar9 = (uint *)puRam2013d834[1];
            if (((uint)puVar16 & (uint)puVar30) != 0) {
              if (puVar30 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar30 * ((uint)puVar9 / (uint)puVar30));
              }
              puVar16 = (uint *)0x2013d834;
              puRam2013d82c[(int)puVar9] = 0x2013d834;
              puVar35 = (uint *)*puVar27;
joined_r0x0c933a30:
              if (puVar35 != (uint *)0x0) {
                do {
                  puVar38 = puRam2013d82c;
                  puVar24 = (uint *)puVar35[1];
                  if (puVar30 <= puVar24) {
                    puVar16 = (uint *)((uint)puVar24 / (uint)puVar30);
                    puVar24 = (uint *)((int)puVar24 - (int)puVar30 * (int)puVar16);
                  }
                  if (puVar24 != puVar9) {
                    if (puRam2013d82c[(int)puVar24] != 0) goto code_r0x0c933a40;
                    puRam2013d82c[(int)puVar24] = (uint)puVar27;
                    puVar16 = puVar38;
                  }
                  puVar38 = (uint *)*puVar35;
                  puVar9 = puVar24;
                  puVar27 = puVar35;
                  puVar35 = puVar38;
                  if (puVar38 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            puVar27 = puRam2013d834;
            puRam2013d82c[(uint)puVar9 & (uint)puVar16] = 0x2013d834;
            uVar32 = (uint)puVar9 & (uint)puVar16;
            puVar9 = (uint *)*puVar27;
            while (puVar30 = puVar9, puVar30 != (uint *)0x0) {
              uVar31 = puVar30[1] & (uint)puVar16;
              if (uVar31 != uVar32) {
                if (puRam2013d82c[uVar31] == 0) {
                  puRam2013d82c[uVar31] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar30;
                  *puVar30 = *(uint *)puRam2013d82c[uVar31];
                  *(uint **)puRam2013d82c[uVar31] = puVar30;
                  uVar31 = uVar32;
                  puVar30 = puVar27;
                }
              }
              uVar32 = uVar31;
              puVar27 = puVar30;
              puVar9 = (uint *)*puVar30;
            }
          }
        }
        else {
          puVar9 = (uint *)((int)puVar30 + -1);
          if (((uint)puVar9 & (uint)puVar30) != 0) {
            puVar30 = (uint *)FUN_0c14b6ec(puVar30);
          }
          if (puRam2013d830 < puVar30) {
            bVar40 = (uint *)0x3fffffff < puVar30;
            bVar39 = puVar30 == (uint *)0x40000000;
            puVar27 = puRam2013d830;
            if (bVar40) goto LAB_0c9357bc;
            puVar16 = (uint *)FUN_0c689664((int)puVar30 << 2);
            bVar39 = puRam2013d82c != (uint *)0x0;
            puVar27 = puRam2013d82c;
            puRam2013d82c = puVar16;
            if (bVar39) {
LAB_0c9339de:
              FUN_0c688864(puVar27,(int)puRam2013d830 << 2);
            }
            puVar16 = (uint *)0x0;
            puRam2013d830 = puVar30;
            *puRam2013d82c = 0;
            if (puVar30 != (uint *)0x1) goto LAB_0c9339f8;
            if (puRam2013d834 != (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puVar9 = (uint *)puRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            puVar9 = puVar30;
            puVar27 = puRam2013d830;
            if (puVar9 < puRam2013d830) {
              fVar41 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              puVar30 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
              if ((puRam2013d830 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) != 0)) {
                puVar30 = (uint *)FUN_0c14b6ec();
                if (puVar9 < puVar30) {
LAB_0c93400e:
                  puVar9 = puVar30;
                  if (puVar27 <= puVar30) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  puVar30 = puRam2013d82c;
                  if (puVar9 == (uint *)0x0) {
                    if (puRam2013d82c == (uint *)0x0) {
                      puVar35 = (uint *)0x0;
                      puRam2013d82c = puVar9;
                    }
                    else {
                      puRam2013d82c = puVar9;
                      FUN_0c688864(puVar30,(int)puRam2013d830 << 2);
                      puVar35 = puRam2013d82c;
                    }
                    puVar27 = (uint *)0x0;
                    puVar30 = (uint *)((int)puVar28 << 2);
                    puRam2013d830 = puVar9;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar40 = (uint *)0x3fffffff < puVar9;
                bVar39 = puVar9 == (uint *)0x40000000;
                if (bVar40) goto LAB_0c9357bc;
              }
              else {
                if ((uint *)0x1 < puVar30) {
                  puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
                  puVar30 = (uint *)(1 << ((uint)puVar16 & 0xff));
                  if (puVar9 < puVar30) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (puVar30 <= puVar9) goto LAB_0c9346e0;
                puVar9 = (uint *)0x1;
              }
              puStack_1dc = puVar9;
              puVar27 = (uint *)FUN_0c689664((int)puVar9 * 4);
              puVar16 = puRam2013d82c;
              bVar39 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar27;
              if (bVar39) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              puVar16 = (uint *)0x0;
              puRam2013d830 = puStack_1dc;
              *puRam2013d82c = 0;
              if (puStack_1dc == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar27 = (uint *)puRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar12 = (byte *)((int)puRam2013d82c + iVar8);
                  pbVar12[0] = 0;
                  puVar30 = puRam2013d834;
                  puVar35 = puRam2013d82c;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar9 * 4 - iVar8 != 0);
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)((int)puStack_1dc + -1);
                  puVar27 = (uint *)puRam2013d834[1];
                  if (((uint)puVar16 & (uint)puStack_1dc) != 0) {
                    if (puStack_1dc <= puVar27) {
                      puVar27 = (uint *)((int)puVar27 -
                                        (int)puStack_1dc * ((uint)puVar27 / (uint)puStack_1dc));
                    }
                    puRam2013d82c[(int)puVar27] = 0x2013d834;
                    puVar9 = (uint *)*puVar30;
                    puVar16 = puVar35;
joined_r0x0c933fae:
                    if (puVar9 != (uint *)0x0) {
                      do {
                        puVar16 = (uint *)puVar9[1];
                        if (puStack_1dc <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puStack_1dc * ((uint)puVar16 / (uint)puStack_1dc));
                        }
                        if (puVar16 != puVar27) {
                          if (puRam2013d82c[(int)puVar16] != 0) goto code_r0x0c933fc6;
                          puRam2013d82c[(int)puVar16] = (uint)puVar30;
                        }
                        puVar35 = (uint *)*puVar9;
                        puVar30 = puVar9;
                        puVar9 = puVar35;
                        puVar27 = puVar16;
                        if (puVar35 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  puVar9 = puRam2013d834;
                  puRam2013d82c[(uint)puVar27 & (uint)puVar16] = 0x2013d834;
                  uVar32 = (uint)puVar27 & (uint)puVar16;
                  puVar27 = (uint *)*puVar9;
                  while (puVar30 = puVar27, puVar30 != (uint *)0x0) {
                    uVar31 = puVar30[1] & (uint)puVar16;
                    if (uVar31 != uVar32) {
                      if (puRam2013d82c[uVar31] == 0) {
                        puRam2013d82c[uVar31] = (uint)puVar9;
                      }
                      else {
                        *puVar9 = *puVar30;
                        *puVar30 = *(uint *)puRam2013d82c[uVar31];
                        *(uint **)puRam2013d82c[uVar31] = puVar30;
                        puVar30 = puVar9;
                        uVar31 = uVar32;
                      }
                    }
                    uVar32 = uVar31;
                    puVar9 = puVar30;
                    puVar27 = (uint *)*puVar30;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        puVar27 = puRam2013d830;
        puVar35 = puRam2013d82c;
        if (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) == 0) {
          puVar28 = (uint *)((uint)puVar28 & (uint)((int)puRam2013d830 + -1));
LAB_0c933c68:
          puVar30 = (uint *)((int)puVar28 << 2);
          goto LAB_0c9335c6;
        }
        if (puVar28 < puRam2013d830) goto LAB_0c933c68;
        iVar8 = (int)puVar28 - (int)puRam2013d830 * ((uint)puVar28 / (uint)puRam2013d830);
        puVar30 = (uint *)(iVar8 * 4);
        puVar14 = (undefined4 *)puRam2013d82c[iVar8];
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        puVar16 = (uint *)*puVar14;
        *puVar15 = (uint)puVar16;
        *puVar14 = puVar15;
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (puVar23 == &uStack_30) goto LAB_0c932e06;
      puVar23 = puVar23 + 7;
      puVar28 = (uint *)puVar23[-7];
      puVar27 = puRam2013d830;
    } while( true );
  }
  fVar41 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  puVar27 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
  if (puVar27 < (uint *)0x2) {
    puVar16 = (uint *)FUN_0c689664(8);
    if (puRam2013d840 != (uint *)0x0) {
      puVar27 = (uint *)0x2;
      puVar23 = puRam2013d840;
      puRam2013d840 = puVar16;
LAB_0c9340a0:
      FUN_0c688864(puVar23,(int)puRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    puRam2013d840 = puVar16;
    *puVar16 = 0;
    puVar27 = (uint *)0x2;
    puRam2013d844 = (uint *)0x2;
LAB_0c9340bc:
    iVar8 = 4;
    do {
      pbVar12 = (byte *)((int)puRam2013d840 + iVar8);
      pbVar12[0] = 0;
      puVar16 = puRam2013d848;
      pbVar12[1] = 0;
      pbVar12[2] = 0;
      pbVar12[3] = 0;
      iVar8 = iVar8 + 4;
    } while ((int)puVar27 * 4 - iVar8 != 0);
    if (puRam2013d848 != (uint *)0x0) {
      pbVar12 = (byte *)((int)puVar27 + -1);
      puVar23 = (uint *)puRam2013d848[1];
      if (((uint)pbVar12 & (uint)puVar27) != 0) {
        if (puVar27 <= puVar23) {
          puVar23 = (uint *)((int)puVar23 - (int)puVar27 * ((uint)puVar23 / (uint)puVar27));
        }
        puRam2013d840[(int)puVar23] = 0x2013d848;
        puVar28 = (uint *)*puVar16;
joined_r0x0c9340f6:
        if (puVar28 != (uint *)0x0) {
          do {
            puVar9 = puVar28;
            puVar30 = (uint *)puVar9[1];
            if (puVar27 <= puVar30) {
              puVar30 = (uint *)((int)puVar30 - (int)puVar27 * ((uint)puVar30 / (uint)puVar27));
            }
            if (puVar30 != puVar23) {
              if (puRam2013d840[(int)puVar30] != 0) goto code_r0x0c934108;
              puRam2013d840[(int)puVar30] = (uint)puVar16;
            }
            puVar28 = (uint *)*puVar9;
            puVar16 = puVar9;
            puVar23 = puVar30;
            if ((uint *)*puVar9 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      puVar16 = puRam2013d848;
      puRam2013d840[(uint)pbVar12 & (uint)puVar23] = 0x2013d848;
      uVar32 = (uint)pbVar12 & (uint)puVar23;
      puVar27 = (uint *)*puVar16;
      while (puVar23 = puVar27, puVar23 != (uint *)0x0) {
        uVar31 = puVar23[1] & (uint)pbVar12;
        if (uVar31 != uVar32) {
          if (puRam2013d840[uVar31] == 0) {
            puRam2013d840[uVar31] = (uint)puVar16;
          }
          else {
            *puVar16 = *puVar23;
            *puVar23 = *(uint *)puRam2013d840[uVar31];
            *(uint **)puRam2013d840[uVar31] = puVar23;
            puVar23 = puVar16;
            uVar31 = uVar32;
          }
        }
        uVar32 = uVar31;
        puVar16 = puVar23;
        puVar27 = (uint *)*puVar23;
      }
    }
    goto LAB_0c934148;
  }
  if (puVar27 == (uint *)0x0) {
    puVar27 = (uint *)0x1;
  }
  puVar9 = (uint *)((int)puVar27 + -1);
  if (((uint)puVar9 & (uint)puVar27) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar40 = (uint *)0x3fffffff < puVar27;
  bVar39 = puVar27 == (uint *)0x40000000;
  if (!bVar40) {
    puVar16 = (uint *)FUN_0c689664((int)puVar27 << 2);
    bVar39 = puRam2013d840 != (uint *)0x0;
    puVar23 = puRam2013d840;
    puRam2013d840 = puVar16;
    if (bVar39) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar12 = (byte *)0x0;
    puRam2013d844 = puVar27;
    *puRam2013d840 = 0;
    if (puVar27 != (uint *)0x1) goto LAB_0c9340bc;
    if (puRam2013d848 == (uint *)0x0) goto LAB_0c934148;
    puVar23 = (uint *)puRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar6 = 0xc9357c1;
  heapcheck();
  iVar8 = iRam0000001f;
  puVar30 = puRam0000001b;
  puVar28 = puRam00000017;
  puVar23 = puRam00000013;
  piVar7 = &iStack_1f8;
  if (bVar40 && !bVar39) {
LAB_0c93582c:
    puVar16[(int)puVar9] = (uint)puVar25;
  }
  else {
    bVar39 = false;
    pbVar12 = extraout_r1;
    piVar29 = &iStack_1f8;
    if (bVar40) {
LAB_0c935808:
      puVar23 = puVar27;
      if (!bVar40 || bVar39) {
        puVar9 = (uint *)((int)puVar9 - (int)puVar16 * (int)pbVar12);
      }
    }
    else {
      uVar32 = 0x13;
      if (bVar40) goto LAB_0c93585c;
      uStack_1fc = uVar6;
      puStack_200 = (undefined1 *)&iStack_1f8;
      puStack_204 = puVar27;
      puStack_208 = puVar25;
      piVar7 = (int *)auStack_220;
      piVar29 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_21c = puVar23;
      puStack_218 = puRam00000017;
      puRam00000017 = (uint *)0x0;
      puStack_214 = puRam0000001b;
      puRam0000001b = (uint *)0x0;
      iStack_210 = iVar8;
      if (iVar8 == 0) goto LAB_0c935832;
      pbVar12 = (byte *)((int)puVar28 + -1);
      puVar9 = (uint *)puVar30[1];
      if (((uint)puVar28 & (uint)pbVar12) != 0) {
        bVar40 = puVar9 <= puVar28;
        bVar39 = puVar28 == puVar9;
        puVar16 = puVar28;
        puVar27 = puVar23;
        piVar29 = (int *)auStack_220;
        if (!bVar40 || bVar39) {
          pbVar12 = (byte *)((uint)puVar9 / (uint)puVar28);
          piVar29 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      puVar9 = (uint *)((uint)puVar9 & (uint)pbVar12);
    }
    puVar23[(int)puVar9] = (uint)((int)piVar29 + 0xc);
    piVar7 = piVar29;
    if (iRam0000001f != 0) {
      puVar9 = (uint *)puRam0000001b[1];
      puVar25 = (uint *)0x1b;
      puVar16 = puRam00000013;
      if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
        puVar9 = (uint *)((uint)puVar9 & (uint)((int)puRam00000017 + -1));
      }
      else if (puRam00000017 <= puVar9) {
        puVar9 = (uint *)((int)puVar9 - (int)puRam00000017 * ((uint)puVar9 / (uint)puRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  puVar30 = *(uint **)((int)piVar7 + 0xc);
LAB_0c935832:
  if (puVar30 != (uint *)0x0) {
    puVar27 = (uint *)*puVar30;
    bVar1 = (byte)puVar30[5];
    puVar25 = puVar30;
    piVar18 = piVar7;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar12 = (byte *)puVar25[5];
        uVar32 = puVar25[7];
LAB_0c93585c:
        FUN_0c688864(uVar32,(uint)pbVar12 & 0xfffffffe);
        FUN_0c688864(puVar25,0x24);
        puVar25 = puVar27;
        piVar7 = piVar18;
      }
      else {
        FUN_0c688864(puVar25,0x24);
        puVar25 = puVar27;
        piVar7 = piVar18;
      }
      if (puVar25 == (uint *)0x0) break;
      puVar27 = (uint *)*puVar25;
      bVar1 = (byte)puVar25[5];
      piVar18 = piVar7;
    }
  }
  iVar8 = *(int *)((int)piVar7 + 4);
  *(undefined4 *)((int)piVar7 + 4) = 0;
  if (iVar8 != 0) {
    FUN_0c688864(iVar8,*(int *)((int)piVar7 + 8) << 2);
  }
  return;
}


