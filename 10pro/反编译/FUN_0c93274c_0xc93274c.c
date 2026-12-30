// FUN_0c93274c @ 0xc93274c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c93274c(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  undefined *puVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  byte *extraout_r1;
  uint *puVar16;
  undefined1 uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  uint *puVar24;
  uint *puVar25;
  uint unaff_r4;
  uint *puVar26;
  byte *pbVar27;
  int *unaff_r5;
  uint *puVar28;
  uint *puVar29;
  int *piVar30;
  int *unaff_r6;
  uint *puVar31;
  int unaff_r7;
  int unaff_r8;
  uint uVar32;
  uint unaff_r10;
  uint uVar33;
  byte *unaff_r11;
  uint *puVar34;
  byte *pbVar35;
  uint uVar36;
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
  
  FUN_0c688864(param_1,param_2 << 2);
  unaff_r5[1] = unaff_r10;
  *(undefined4 *)*unaff_r5 = 0;
  if (unaff_r10 == 1) {
    piVar23 = (int *)unaff_r5[2];
    if (piVar23 != (int *)0x0) {
      uVar36 = 0;
      uVar14 = piVar23[1];
LAB_0c9329e2:
      *(int **)(*unaff_r5 + (uVar14 & uVar36) * 4) = unaff_r5 + 2;
      uVar14 = uVar14 & uVar36;
      piVar7 = (int *)*piVar23;
      while (piVar30 = piVar7, piVar30 != (int *)0x0) {
        uVar20 = piVar30[1] & uVar36;
        if (uVar20 != uVar14) {
          if (*(int *)(*unaff_r5 + uVar20 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar20 * 4) = piVar23;
          }
          else {
            *piVar23 = *piVar30;
            *piVar30 = **(undefined4 **)(*unaff_r5 + uVar20 * 4);
            **(int **)(*unaff_r5 + uVar20 * 4) = (int)piVar30;
            uVar20 = uVar14;
            piVar30 = piVar23;
          }
        }
        uVar14 = uVar20;
        piVar23 = piVar30;
        piVar7 = (int *)*piVar30;
      }
    }
  }
  else {
    iVar22 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar22) = 0;
      iVar22 = iVar22 + 4;
    } while (unaff_r8 != iVar22);
    piVar23 = (int *)unaff_r5[2];
    if (piVar23 != (int *)0x0) {
      uVar36 = unaff_r10 - 1;
      uVar14 = piVar23[1];
      if ((unaff_r10 & uVar36) == 0) goto LAB_0c9329e2;
      if (unaff_r10 <= uVar14) {
        uVar14 = uVar14 - unaff_r10 * (uVar14 / unaff_r10);
      }
      *(int **)(*unaff_r5 + uVar14 * 4) = unaff_r5 + 2;
      for (piVar7 = (int *)*piVar23; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar36 = piVar7[1];
        if (unaff_r10 <= uVar36) {
          uVar36 = uVar36 - unaff_r10 * (uVar36 / unaff_r10);
        }
        if (uVar36 != uVar14) {
          if (*(int *)(*unaff_r5 + uVar36 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar36 * 4) = piVar23;
          }
          else {
            *piVar23 = *piVar7;
            *piVar7 = **(int **)(*unaff_r5 + uVar36 * 4);
            **(undefined4 **)(*unaff_r5 + uVar36 * 4) = piVar7;
            uVar36 = uVar14;
            piVar7 = piVar23;
          }
        }
        piVar23 = piVar7;
        uVar14 = uVar36;
      }
    }
  }
  uVar14 = unaff_r5[1];
  iVar22 = *unaff_r5;
  if ((uVar14 - 1 & uVar14) == 0) {
    unaff_r4 = unaff_r4 & uVar14 - 1;
LAB_0c9326de:
    iVar21 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar21;
  }
  else {
    if (unaff_r4 < uVar14) goto LAB_0c9326de;
    iVar21 = (unaff_r4 - uVar14 * (unaff_r4 / uVar14)) * 4;
    *(int *)(unaff_r7 + 8) = iVar21;
  }
  piVar23 = *(int **)(iVar22 + iVar21);
  if (piVar23 == (int *)0x0) {
    iVar21 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar21;
    *(int **)(iVar22 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar36 = *(uint *)(*unaff_r6 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar36 = uVar36 & uVar14 - 1;
      }
      else if (uVar14 <= uVar36) {
        uVar36 = uVar36 - uVar14 * (uVar36 / uVar14);
      }
      *(int **)(*unaff_r5 + uVar36 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar23;
    *piVar23 = (int)unaff_r6;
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
  uVar14 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar35 = unaff_r11 + 1;
    uVar36 = (uint)(*unaff_r11 >> 1);
    uVar20 = uVar36;
    pbVar11 = pbVar35;
    if (uVar36 < 4) goto LAB_0c9321f6;
LAB_0c9320ac:
    pbVar35 = pbVar11 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar27 = pbVar11;
    uVar36 = uVar20;
    do {
      pbVar5 = pbVar27 + 4;
      uVar36 = uVar36 * 0x5bd1e995 ^
               (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar27 = pbVar5;
    } while (pbVar5 != pbVar35);
    uVar33 = uVar20 & 3;
    if ((uVar20 & 3) != 2) goto LAB_0c9320e4;
LAB_0c932202:
    uVar36 = uVar36 ^ (uint)pbVar35[1] << 8;
  }
  else {
    uVar36 = *(uint *)(unaff_r11 + 4);
    pbVar35 = *(byte **)(unaff_r11 + 8);
    uVar20 = uVar36;
    pbVar11 = pbVar35;
    if (3 < uVar36) goto LAB_0c9320ac;
LAB_0c9321f6:
    uVar33 = uVar36;
    uVar20 = uVar36;
    pbVar11 = pbVar35;
    if (uVar36 == 2) goto LAB_0c932202;
LAB_0c9320e4:
    if (uVar33 == 3) {
      uVar36 = uVar36 ^ (uint)pbVar35[2] << 0x10 ^ (uint)pbVar35[1] << 8;
    }
    else if (uVar33 != 1) goto LAB_0c9320f8;
  }
  uVar36 = (*pbVar35 ^ uVar36) * 0x5bd1e995;
LAB_0c9320f8:
  if (uVar14 != 0) {
    uVar36 = (uVar36 ^ uVar36 >> 0xd) * 0x5bd1e995;
    uVar33 = uVar14 - 1;
    uVar36 = uVar36 ^ uVar36 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar33 & uVar14;
    if ((uVar33 & uVar14) == 0) {
      uVar32 = uVar36 & uVar33;
    }
    else {
      uVar32 = uVar36;
      if (uVar14 <= uVar36) {
        uVar32 = uVar36 - uVar14 * (uVar36 / uVar14);
      }
    }
    piVar23 = *(int **)(*unaff_r5 + uVar32 * 4);
    if (piVar23 != (int *)0x0) {
      for (piVar23 = (int *)*piVar23; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        uVar18 = piVar23[1];
        if (uVar36 == uVar18) {
LAB_0c93214a:
          uVar18 = (uint)*(byte *)(piVar23 + 2);
          pbVar35 = (byte *)(piVar23 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c93215c;
LAB_0c93222e:
          if (uVar20 == uVar18 >> 1) {
            if (uVar20 != 0) {
              pbVar5 = pbVar11 + -1;
              pbVar27 = pbVar35;
              while( true ) {
                pbVar27 = pbVar27 + 1;
                pbVar5 = pbVar5 + 1;
                if (*pbVar27 != *pbVar5) break;
                if (pbVar35 + ((uVar18 >> 1) - (int)pbVar27) == (byte *)0x0) goto LAB_0c932258;
              }
              goto LAB_0c932176;
            }
            goto LAB_0c932258;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (uVar18 < uVar14) {
                if (uVar18 != uVar32) {
                  return;
                }
                piVar23 = (int *)*piVar23;
                if (piVar23 == (int *)0x0) {
                  return;
                }
                uVar18 = piVar23[1];
                if (uVar36 == uVar18) goto LAB_0c93214a;
              }
              if (uVar32 != uVar18 - uVar14 * (uVar18 / uVar14)) {
                return;
              }
              piVar23 = (int *)*piVar23;
              if (piVar23 == (int *)0x0) {
                return;
              }
              uVar18 = piVar23[1];
            } while (uVar18 != uVar36);
            goto LAB_0c93214a;
          }
          do {
            if (uVar32 != (uVar18 & uVar33)) {
              return;
            }
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) {
              return;
            }
            uVar18 = piVar23[1];
          } while (uVar36 != uVar18);
          uVar18 = (uint)*(byte *)(piVar23 + 2);
          pbVar35 = (byte *)(piVar23 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c93222e;
LAB_0c93215c:
          if (*(uint *)(pbVar35 + 4) == uVar20) {
            uVar6 = *(undefined4 *)(pbVar35 + 8);
            *(byte **)(unaff_r7 + 0xc) = pbVar11;
            iVar22 = FUN_0c130b48(uVar6,pbVar11,uVar20);
            pbVar11 = *(byte **)(unaff_r7 + 0xc);
            if (iVar22 == 0) {
LAB_0c932258:
              uVar14 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (uVar14 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = pbVar35;
              *(uint *)(unaff_r7 + 0x14) = uVar14;
              *(int **)(unaff_r7 + 0xc) = piVar23 + 6;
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
  piVar30 = *(int **)(unaff_r7 + 0xc);
  piVar23 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar22 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar22 + 8;
  piVar7 = piVar30;
  if (piVar23 != (int *)0x0) {
    if ((*(byte *)(iVar22 + 8) & 1) == 0) {
      uVar36 = (uint)(*(byte *)(iVar22 + 8) >> 1);
      do {
        while( true ) {
          piVar30 = piVar23;
          if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
            uVar20 = piVar30[5];
            pbVar35 = (byte *)piVar30[6];
          }
          else {
            uVar20 = (uint)(*(byte *)(piVar30 + 4) >> 1);
            pbVar35 = (byte *)((int)piVar30 + 0x11);
          }
          uVar14 = uVar36;
          if (uVar20 <= uVar36) {
            uVar14 = uVar20;
          }
          iVar21 = FUN_0c130b48(iVar22 + 9,pbVar35,uVar14);
          if (iVar21 == 0) break;
          if (iVar21 < 0) goto LAB_0c93234c;
LAB_0c93232e:
          iVar21 = FUN_0c130b48(pbVar35,iVar22 + 9,uVar14);
          if (iVar21 == 0) {
            if (uVar36 <= uVar20) goto LAB_0c932286;
            piVar23 = (int *)piVar30[1];
          }
          else {
            if (-1 < iVar21) goto LAB_0c932286;
            piVar23 = (int *)piVar30[1];
          }
          if (piVar23 == (int *)0x0) goto LAB_0c932360;
          piVar7 = piVar30 + 1;
        }
        if (uVar20 <= uVar36) goto LAB_0c93232e;
LAB_0c93234c:
        piVar23 = (int *)*piVar30;
        piVar7 = piVar30;
      } while ((int *)*piVar30 != (int *)0x0);
    }
    else {
      pbVar11 = *(byte **)(iVar22 + 0xc);
      uVar6 = *(undefined4 *)(iVar22 + 0x10);
LAB_0c9322b8:
      do {
        piVar30 = piVar23;
        if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
          pbVar27 = (byte *)piVar30[5];
          uVar14 = piVar30[6];
        }
        else {
          pbVar27 = (byte *)(uint)(*(byte *)(piVar30 + 4) >> 1);
          uVar14 = (int)piVar30 + 0x11;
        }
        pbVar35 = pbVar27;
        if (pbVar11 <= pbVar27) {
          pbVar35 = pbVar11;
        }
        iVar22 = FUN_0c130b48(uVar6,uVar14,pbVar35);
        if (iVar22 == 0) {
          if (pbVar27 <= pbVar11) goto FUN_0c932274;
        }
        else if (-1 < iVar22) {
FUN_0c932274:
          iVar22 = FUN_0c130b48(uVar14,uVar6,pbVar35);
          if (iVar22 == 0) {
            if (pbVar11 <= pbVar27) goto LAB_0c932286;
          }
          else if (-1 < iVar22) goto LAB_0c932286;
          if ((int *)piVar30[1] == (int *)0x0) goto LAB_0c932360;
          piVar23 = (int *)piVar30[1];
          piVar7 = piVar30 + 1;
          goto LAB_0c9322b8;
        }
        piVar23 = (int *)*piVar30;
        piVar7 = piVar30;
      } while ((int *)*piVar30 != (int *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*piVar7 != 0) goto LAB_0c93228c;
  goto LAB_0c932366;
LAB_0c932360:
  piVar7 = piVar30 + 1;
LAB_0c932366:
  piVar23 = (int *)FUN_0c689664(0x1c);
  pbVar11 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar11 << 0x1f) < 0) {
    uVar36 = *(uint *)(pbVar11 + 4);
    uVar6 = *(undefined4 *)(pbVar11 + 8);
    if (uVar36 < 0xb) {
      *(char *)(piVar23 + 4) = (char)(uVar36 << 1);
      iVar22 = (int)piVar23 + 0x11;
    }
    else {
      if (0xffffffef < uVar36) {
        uVar37 = 0xc932a4b;
        heapcheck();
        uStack_1d1 = uRam2cca7802;
        uStack_1d3 = uRam2cca7800;
        puVar28 = puRam2013d844;
        uStack_4 = uVar37;
        uStack_8 = uVar6;
        pbStack_c = pbVar35;
        uStack_10 = uVar14;
        uStack_14 = uVar36;
        piVar23 = &iStack_1f8;
        puVar24 = (uint *)0x0;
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
      uVar20 = uVar36 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar20;
      iVar22 = FUN_0c689664(uVar20);
      uVar20 = *(uint *)(unaff_r7 + 8);
      piVar23[6] = iVar22;
      piVar23[4] = uVar20 | 1;
      piVar23[5] = uVar36;
    }
    func_0x0ca00680(iVar22,uVar6,uVar36 + 1);
  }
  else {
    iVar22 = *(int *)(pbVar11 + 4);
    iVar21 = *(int *)(pbVar11 + 8);
    piVar23[4] = *(int *)pbVar11;
    piVar23[5] = iVar22;
    piVar23[6] = iVar21;
  }
  *piVar23 = 0;
  piVar23[1] = 0;
  iVar22 = *(int *)(unaff_r7 + 0x10);
  piVar23[2] = (int)piVar30;
  *piVar7 = (int)piVar23;
  iVar21 = **(int **)(iVar22 + 0xc);
  if (iVar21 != 0) {
    *(int *)(iVar22 + 0xc) = iVar21;
    piVar23 = (int *)*piVar7;
  }
  iVar22 = *(int *)(unaff_r7 + 0x10);
  piVar7 = *(int **)(iVar22 + 0x10);
  bVar39 = piVar7 == piVar23;
  if (bVar39) {
    iVar22 = 1;
  }
  uVar17 = (undefined1)iVar22;
  if (!bVar39) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar23 + 3) = uVar17;
  if (!bVar39) {
    do {
      piVar30 = (int *)piVar23[2];
      if ((char)piVar30[3] != '\0') break;
      piVar19 = (int *)piVar30[2];
      piVar12 = (int *)*piVar19;
      if (piVar30 == piVar12) {
        piVar12 = (int *)piVar19[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar30 != piVar23) {
            piVar23 = (int *)piVar30[1];
            iVar22 = *piVar23;
            piVar30[1] = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar30;
              piVar19 = (int *)piVar30[2];
            }
            piVar23[2] = (int)piVar19;
            piVar7 = (int *)*piVar19;
            if (piVar30 == piVar7) {
              *piVar19 = (int)piVar23;
            }
            if (piVar30 != piVar7) {
              piVar19[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar30;
            piVar30[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar30 = piVar23;
          }
          *(undefined1 *)(piVar30 + 3) = 1;
          iVar21 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar22 = *(int *)(iVar21 + 4);
          *piVar19 = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar19;
          }
          piVar7 = (int *)piVar19[2];
          *(int **)(iVar21 + 8) = piVar7;
          piVar23 = (int *)*piVar7;
          if (piVar23 == piVar19) {
            *piVar7 = iVar21;
          }
          if (piVar23 != piVar19) {
            piVar7[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar19;
          piVar19[2] = iVar21;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar30 == piVar23) {
          iVar22 = piVar23[1];
          *piVar30 = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar30;
            piVar19 = (int *)piVar30[2];
          }
          piVar23[2] = (int)piVar19;
          piVar7 = (int *)*piVar19;
          if (piVar30 == piVar7) {
            *piVar19 = (int)piVar23;
          }
          if (piVar30 != piVar7) {
            piVar19[1] = (int)piVar23;
          }
          piVar23[1] = (int)piVar30;
          piVar30[2] = (int)piVar23;
          piVar19 = (int *)piVar23[2];
          piVar30 = piVar23;
        }
        *(undefined1 *)(piVar30 + 3) = 1;
        piVar23 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar22 = *piVar23;
        piVar19[1] = iVar22;
        if (iVar22 != 0) {
          *(int **)(iVar22 + 8) = piVar19;
        }
        puVar13 = (undefined4 *)piVar19[2];
        piVar23[2] = (int)puVar13;
        piVar7 = (int *)*puVar13;
        if (piVar7 == piVar19) {
          *puVar13 = piVar23;
        }
        if (piVar7 != piVar19) {
          puVar13[1] = piVar23;
        }
        *piVar23 = (int)piVar19;
        piVar19[2] = (int)piVar23;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar30 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar7 == piVar19;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar23 = piVar19;
    } while (piVar7 != piVar19);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c93228c:
  iVar22 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar22;
  if (iVar22 == 0) {
    return;
  }
  goto LAB_0c932298;
joined_r0x0c9334d0:
  if (puVar24 == puStack_1e8) goto LAB_0c932b98;
LAB_0c9333ec:
  puVar24 = puVar24 + 7;
  puVar28 = (uint *)puVar24[-7];
  puVar26 = puRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *puVar29 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar15];
  *(uint **)puRam2013d840[(int)puVar15] = puVar16;
  puVar8 = (uint *)*puVar29;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *puVar8 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar34];
  *(uint **)puRam2013d840[(int)puVar34] = puVar16;
  puVar29 = (uint *)*puVar8;
  puVar16 = puVar8;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *puVar16 = *puVar8;
  *puVar8 = *(uint *)puRam2013d840[(int)puVar31];
  *(uint **)puRam2013d840[(int)puVar31] = puVar8;
  puVar29 = (uint *)*puVar16;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *puVar16 = *puVar34;
  *puVar34 = *(uint *)puRam2013d82c[(int)puVar38];
  *(uint **)puRam2013d82c[(int)puVar38] = puVar34;
  puVar15 = (uint *)*puVar16;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *puVar31 = *puVar8;
  *puVar8 = *(uint *)puRam2013d82c[(int)puVar16];
  puVar16 = (uint *)puRam2013d82c[(int)puVar16];
  *puVar16 = (uint)puVar8;
  puVar8 = (uint *)*puVar31;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *puVar28 = *puVar34;
  *puVar34 = *(uint *)puRam2013d82c[(int)puVar25];
  puVar16 = puRam2013d82c;
  *(uint **)puRam2013d82c[(int)puVar25] = puVar34;
  puVar34 = (uint *)*puVar28;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar30 = *piVar12;
  *piVar12 = **(int **)(*piVar7 + (int)puVar29 * 4);
  **(undefined4 **)(*piVar7 + (int)puVar29 * 4) = piVar12;
  piVar12 = (int *)*piVar30;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar12 = *piVar10;
  *piVar10 = **(int **)(*piVar7 + (int)puVar24 * 4);
  **(undefined4 **)(*piVar7 + (int)puVar24 * 4) = piVar10;
  piVar19 = (int *)*piVar12;
  goto joined_r0x0c9338de;
LAB_0c932ab0:
  do {
    puVar16 = puRam2013d840;
    puRam2013d840[(int)puVar24] = 0;
    puVar26 = puRam2013d848;
    puVar24 = (uint *)((int)puVar24 + 1);
  } while (puVar28 != puVar24);
  puRam2013d848 = (uint *)0x0;
  uRam2013d84c = 0;
  if (puVar26 == (uint *)0x0) {
LAB_0c933382:
    puVar24 = &uStack_198;
    puVar28 = (uint *)0x7d;
    puStack_1e8 = puVar24;
    puVar26 = puRam2013d844;
joined_r0x0c933394:
    puVar29 = puVar26;
    puRam2013d844 = puVar26;
    if (puVar26 != (uint *)0x0) {
      pbVar11 = (byte *)((int)puVar26 + -1);
      puVar16 = (uint *)((uint)puVar26 & (uint)pbVar11);
      if (puVar16 == (uint *)0x0) {
        puVar8 = (uint *)((uint)puVar28 & (uint)pbVar11);
      }
      else {
        puVar8 = puVar28;
        if (puVar26 <= puVar28) {
          puVar8 = (uint *)((int)puVar28 - (int)puVar26 * ((uint)puVar28 / (uint)puVar26));
        }
      }
      puVar29 = (uint *)((int)puVar8 << 2);
      if (((int *)puRam2013d840[(int)puVar8] != (int *)0x0) &&
         (piVar7 = *(int **)puRam2013d840[(int)puVar8], piVar7 != (int *)0x0)) {
        if (puVar16 == (uint *)0x0) {
          do {
            if (puVar28 == (uint *)piVar7[1]) {
              puVar16 = (uint *)piVar7[2];
              if (puVar28 == puVar16) goto joined_r0x0c9334d0;
            }
            else {
              puVar16 = (uint *)((uint)piVar7[1] & (uint)pbVar11);
              if (puVar8 != puVar16) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            puVar16 = (uint *)piVar7[1];
            if (puVar28 == puVar16) {
              puVar16 = (uint *)piVar7[2];
              if (puVar28 == puVar16) goto joined_r0x0c9334d0;
            }
            else {
              if (puVar26 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
              }
              if (puVar8 != puVar16) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    puVar31 = (uint *)FUN_0c689664(0x24);
    puVar8 = puVar31 + 2;
    if (puVar8 != (uint *)0x0) {
      puVar31[2] = puVar24[-7];
      puVar31[4] = puVar24[-5];
      puVar31[3] = puVar24[-6];
      if ((int)((uint)(byte)puVar24[-4] << 0x1f) < 0) {
        puVar16 = (uint *)puVar24[-3];
        puStack_1dc = (uint *)puVar24[-2];
        if (puVar16 < (uint *)0xb) {
          *(byte *)(puVar31 + 5) = (byte)((int)puVar16 << 1);
          pbVar11 = (byte *)((int)puVar31 + 0x15);
          puStack_1e0 = puVar8;
        }
        else {
          bVar40 = (uint *)0xffffffee < puVar16;
          bVar39 = puVar16 == (uint *)0xffffffef;
          puStack_1ec = puVar8;
          if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
          puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
          puStack_1e4 = puVar16;
          pbVar11 = (byte *)FUN_0c689664(puStack_1e0);
          puStack_1ec[4] = (uint)puStack_1e4;
          puStack_1ec[5] = (uint)pbVar11;
          puStack_1ec[3] = (uint)puStack_1e0 | 1;
          puVar16 = puStack_1e4;
          puStack_1e0 = puStack_1ec;
        }
        func_0x0ca00680(pbVar11,puStack_1dc,(byte *)((int)puVar16 + 1));
        puVar8 = puStack_1e0;
      }
      else {
        uVar14 = puVar24[-3];
        uVar36 = puVar24[-2];
        puVar31[5] = puVar24[-4];
        puVar31[6] = uVar14;
        puVar31[7] = uVar36;
      }
      puVar16 = (uint *)(uint)(byte)puVar24[-1];
      *(byte *)(puVar8 + 6) = (byte)puVar24[-1];
    }
    fVar41 = fRam2013d850;
    fVar42 = (float)(uRam2013d84c + 1);
    fVar43 = (float)puVar26 * fRam2013d850;
    puVar31[1] = (uint)puVar28;
    *puVar31 = 0;
    if (fVar42 == fVar43 || fVar42 < fVar43 != (NAN(fVar42) || NAN(fVar43))) {
      puVar15 = puRam2013d840;
      if (puVar26 == (uint *)0x0) {
        puVar29 = (uint *)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      puVar13 = *(undefined4 **)((int)puVar15 + (int)puVar29);
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      puVar28 = puVar31;
      *puVar31 = (uint)puRam2013d848;
      puRam2013d848 = puVar28;
      pbVar11 = (byte *)((int)puVar15 + (int)puVar29);
      pbVar11[0] = 0x48;
      puVar28 = puRam2013d840;
      pbVar11[1] = 0xd8;
      pbVar11[2] = 0x13;
      pbVar11[3] = 0x20;
      if (*puVar31 != 0) {
        puVar16 = *(uint **)(*puVar31 + 4);
        if (((uint)puVar26 & (uint)((int)puVar26 + -1)) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar26 + -1));
        }
        else if (puVar26 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar31;
        puVar16 = puVar28;
      }
    }
    else {
      puVar29 = (uint *)((int)puVar26 * 2);
      if (puVar26 < (uint *)0x3) {
        puVar29 = (uint *)((int)puVar29 + 1);
      }
      else if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
        puVar29 = (uint *)((int)puVar29 + 1);
      }
LAB_0c933adc:
      fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (puVar15 < puVar29) {
        puVar15 = puVar29;
      }
      if (puVar15 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d844) {
          puVar15 = (uint *)0x2;
          goto LAB_0c933dac;
        }
        puVar16 = (uint *)FUN_0c689664(8);
        if (puRam2013d840 != (uint *)0x0) {
          puVar15 = (uint *)0x2;
          puVar26 = puRam2013d840;
          puRam2013d840 = puVar16;
          goto LAB_0c933b2a;
        }
        puRam2013d840 = puVar16;
        *puVar16 = 0;
        puVar15 = (uint *)0x2;
        puRam2013d844 = (uint *)0x2;
LAB_0c933b48:
        iVar22 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d840 + iVar22);
          pbVar11[0] = 0;
          puVar16 = puRam2013d848;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar22 = iVar22 + 4;
        } while (iVar22 != (int)puVar15 * 4);
        if (puRam2013d848 != (uint *)0x0) {
          pbVar11 = (byte *)((int)puVar15 + -1);
          puVar26 = (uint *)puRam2013d848[1];
          if (((uint)pbVar11 & (uint)puVar15) != 0) {
            if (puVar15 <= puVar26) {
              puVar26 = (uint *)((int)puVar26 - (int)puVar15 * ((uint)puVar26 / (uint)puVar15));
            }
            puRam2013d840[(int)puVar26] = 0x2013d848;
            puVar29 = (uint *)*puVar16;
joined_r0x0c933b86:
            puVar8 = puVar16;
            if (puVar29 != (uint *)0x0) {
              do {
                puVar16 = puVar29;
                puVar34 = (uint *)puVar16[1];
                if (puVar15 <= puVar34) {
                  puVar34 = (uint *)((int)puVar34 - (int)puVar15 * ((uint)puVar34 / (uint)puVar15));
                }
                if (puVar34 != puVar26) {
                  if (puRam2013d840[(int)puVar34] != 0) goto code_r0x0c933baa;
                  puRam2013d840[(int)puVar34] = (uint)puVar8;
                }
                puVar29 = (uint *)*puVar16;
                puVar8 = puVar16;
                puVar26 = puVar34;
                if ((uint *)*puVar16 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          puVar16 = puRam2013d848;
          puRam2013d840[(uint)puVar26 & (uint)pbVar11] = 0x2013d848;
          uVar14 = (uint)puVar26 & (uint)pbVar11;
          puVar26 = (uint *)*puVar16;
          while (puVar29 = puVar26, puVar29 != (uint *)0x0) {
            uVar36 = puVar29[1] & (uint)pbVar11;
            if (uVar36 != uVar14) {
              if (puRam2013d840[uVar36] == 0) {
                puRam2013d840[uVar36] = (uint)puVar16;
              }
              else {
                *puVar16 = *puVar29;
                *puVar29 = *(uint *)puRam2013d840[uVar36];
                *(uint **)puRam2013d840[uVar36] = puVar29;
                puVar29 = puVar16;
                uVar36 = uVar14;
              }
            }
            uVar14 = uVar36;
            puVar16 = puVar29;
            puVar26 = (uint *)*puVar29;
          }
        }
      }
      else {
        puVar8 = (uint *)((int)puVar15 + -1);
        if (((uint)puVar8 & (uint)puVar15) != 0) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar15);
        }
        if (puRam2013d844 < puVar15) {
          bVar40 = (uint *)0x3fffffff < puVar15;
          bVar39 = puVar15 == (uint *)0x40000000;
          puVar26 = puRam2013d844;
          if (bVar40) goto LAB_0c9357bc;
          puVar16 = (uint *)FUN_0c689664((int)puVar15 << 2);
          bVar39 = puRam2013d840 != (uint *)0x0;
          puVar26 = puRam2013d840;
          puRam2013d840 = puVar16;
          if (bVar39) {
LAB_0c933b2a:
            FUN_0c688864(puVar26,(int)puRam2013d844 << 2);
          }
          puRam2013d844 = puVar15;
          *puRam2013d840 = 0;
          if (puVar15 != (uint *)0x1) goto LAB_0c933b48;
          puVar16 = puRam2013d848;
          if (puRam2013d848 != (uint *)0x0) {
            pbVar11 = (byte *)0x0;
            puVar26 = (uint *)puRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          puVar8 = puVar15;
          puVar26 = puRam2013d844;
          if (puVar8 < puRam2013d844) {
            fVar41 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            puVar29 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if ((puRam2013d844 < (uint *)0x3) ||
               (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) != 0)) {
              puVar29 = (uint *)FUN_0c14b6ec();
              if (puVar8 < puVar29) {
LAB_0c933eda:
                puVar8 = puVar29;
                if (puVar26 <= puVar29) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                puVar29 = puRam2013d840;
                if (puVar8 == (uint *)0x0) {
                  if (puRam2013d840 == (uint *)0x0) {
                    puVar15 = (uint *)0x0;
                    puRam2013d840 = puVar8;
                  }
                  else {
                    puRam2013d840 = puVar8;
                    FUN_0c688864(puVar29,(int)puRam2013d844 << 2);
                    puVar15 = puRam2013d840;
                  }
                  puVar26 = (uint *)0x0;
                  puVar29 = (uint *)((int)puVar28 << 2);
                  puRam2013d844 = puVar8;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar40 = (uint *)0x3fffffff < puVar8;
              bVar39 = puVar8 == (uint *)0x40000000;
              if (bVar40) goto LAB_0c9357bc;
            }
            else {
              if ((uint *)0x1 < puVar29) {
                puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar29 + -1)));
                puVar29 = (uint *)(1 << ((uint)puVar16 & 0xff));
                if (puVar8 < puVar29) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (puVar29 <= puVar8) goto LAB_0c9346ae;
              puVar8 = (uint *)0x1;
            }
            puStack_1dc = puVar8;
            puVar26 = (uint *)FUN_0c689664((int)puVar8 * 4);
            puVar16 = puRam2013d840;
            bVar39 = puRam2013d840 != (uint *)0x0;
            puRam2013d840 = puVar26;
            if (bVar39) {
              FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
            }
            pbVar11 = (byte *)0x0;
            puRam2013d844 = puStack_1dc;
            *puRam2013d840 = 0;
            if (puStack_1dc == (uint *)0x1) {
              puVar16 = puRam2013d848;
              if (puRam2013d848 != (uint *)0x0) {
                puVar26 = (uint *)puRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar22 = 4;
              do {
                pbVar11 = (byte *)((int)puRam2013d840 + iVar22);
                pbVar11[0] = 0;
                puVar29 = puRam2013d848;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar22 = iVar22 + 4;
              } while ((int)puVar8 * 4 - iVar22 != 0);
              puVar16 = puRam2013d848;
              if (puRam2013d848 != (uint *)0x0) {
                pbVar11 = (byte *)((int)puStack_1dc + -1);
                puVar26 = (uint *)puRam2013d848[1];
                if (((uint)pbVar11 & (uint)puStack_1dc) != 0) {
                  if (puStack_1dc <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 -
                                      (int)puStack_1dc * ((uint)puVar26 / (uint)puStack_1dc));
                  }
                  puRam2013d840[(int)puVar26] = 0x2013d848;
                  puVar8 = (uint *)*puVar29;
joined_r0x0c933e76:
                  puVar16 = puVar29;
                  if (puVar8 != (uint *)0x0) {
                    do {
                      puVar16 = puVar8;
                      puVar15 = (uint *)puVar16[1];
                      if (puStack_1dc <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puStack_1dc * ((uint)puVar15 / (uint)puStack_1dc));
                      }
                      if (puVar15 != puVar26) {
                        if (puRam2013d840[(int)puVar15] != 0) goto code_r0x0c933e8e;
                        puRam2013d840[(int)puVar15] = (uint)puVar29;
                      }
                      puVar8 = (uint *)*puVar16;
                      puVar29 = puVar16;
                      puVar26 = puVar15;
                      if ((uint *)*puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                puVar16 = puRam2013d848;
                puRam2013d840[(uint)puVar26 & (uint)pbVar11] = 0x2013d848;
                uVar14 = (uint)puVar26 & (uint)pbVar11;
                puVar26 = (uint *)*puVar16;
                while (puVar29 = puVar26, puVar29 != (uint *)0x0) {
                  uVar36 = puVar29[1] & (uint)pbVar11;
                  if (uVar14 != uVar36) {
                    if (puRam2013d840[uVar36] == 0) {
                      puRam2013d840[uVar36] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar29;
                      *puVar29 = *(uint *)puRam2013d840[uVar36];
                      *(uint **)puRam2013d840[uVar36] = puVar29;
                      puVar29 = puVar16;
                      uVar36 = uVar14;
                    }
                  }
                  uVar14 = uVar36;
                  puVar16 = puVar29;
                  puVar26 = (uint *)*puVar29;
                }
              }
            }
          }
        }
      }
LAB_0c933bea:
      puVar26 = puRam2013d844;
      puVar15 = puRam2013d840;
      if (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) == 0) {
        puVar28 = (uint *)((uint)puVar28 & (uint)((int)puRam2013d844 + -1));
LAB_0c933c60:
        puVar29 = (uint *)((int)puVar28 << 2);
        goto LAB_0c933474;
      }
      if (puVar28 < puRam2013d844) goto LAB_0c933c60;
      iVar22 = (int)puVar28 - (int)puRam2013d844 * ((uint)puVar28 / (uint)puRam2013d844);
      puVar29 = (uint *)(iVar22 * 4);
      puVar13 = (undefined4 *)puRam2013d840[iVar22];
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      puVar16 = (uint *)*puVar13;
      *puVar31 = (uint)puVar16;
      *puVar13 = puVar31;
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (puVar24 != puStack_1e8) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  puVar26[2] = 0x7d;
  puVar26[3] = (uint)&UNK_0c9ef8fd;
  puVar26[4] = (uint)&UNK_0c9eff31;
  FUN_0c15daf8(puVar26 + 5,&uStack_1a8);
  *(byte *)(puVar26 + 8) = bStack_19c;
  puVar16 = (uint *)puVar26[2];
  piVar7 = (int *)*puVar26;
  puVar26[1] = (uint)puVar16;
  if (puRam2013d844 != (uint *)0x0) {
    pbVar11 = (byte *)((int)puRam2013d844 + -1);
    uVar14 = (uint)puRam2013d844 & (uint)pbVar11;
    if (uVar14 == 0) {
      puVar28 = (uint *)((uint)puVar16 & (uint)pbVar11);
    }
    else {
      puVar28 = puVar16;
      if (puRam2013d844 <= puVar16) {
        puVar28 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
    }
    if (((int *)puRam2013d840[(int)puVar28] == (int *)0x0) ||
       (piVar30 = *(int **)puRam2013d840[(int)puVar28], piVar30 == (int *)0x0)) {
      fVar43 = (float)(uRam2013d84c + 1);
      fVar41 = (float)puRam2013d844 * fRam2013d850;
      if (fVar43 != fVar41 && fVar43 < fVar41 == (NAN(fVar43) || NAN(fVar41))) goto LAB_0c9341be;
LAB_0c934156:
      puVar29 = puRam2013d844;
      puVar24 = puRam2013d840;
      if (uVar14 == 0) goto LAB_0c934268;
      if (puRam2013d844 <= puVar16) {
        puVar16 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
      puVar28 = (uint *)puRam2013d840[(int)puVar16];
      if (puVar28 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *puVar26 = *puVar28;
      *puVar28 = (uint)puVar26;
    }
    else {
      if (uVar14 == 0) {
        do {
          while (puVar16 != (uint *)piVar30[1]) {
            if ((puVar28 != (uint *)((uint)pbVar11 & (uint)piVar30[1])) ||
               (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c934310;
          }
          if (piVar30[2] == puVar26[2]) goto LAB_0c932b5a;
          piVar30 = (int *)*piVar30;
        } while (piVar30 != (int *)0x0);
      }
      else {
        do {
          puVar24 = (uint *)piVar30[1];
          if (puVar16 == puVar24) {
            if (puVar26[2] == piVar30[2]) goto LAB_0c932b5a;
          }
          else {
            if (puRam2013d844 <= puVar24) {
              puVar24 = (uint *)((int)puVar24 -
                                (int)puRam2013d844 * ((uint)puVar24 / (uint)puRam2013d844));
            }
            if (puVar28 != puVar24) break;
          }
          piVar30 = (int *)*piVar30;
        } while (piVar30 != (int *)0x0);
      }
LAB_0c934310:
      fVar43 = (float)(uRam2013d84c + 1);
      fVar41 = (float)puRam2013d844 * fRam2013d850;
      if (fVar43 == fVar41 || fVar43 < fVar41 != (NAN(fVar43) || NAN(fVar41))) {
        uVar14 = (uint)puRam2013d844 & (uint)pbVar11;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      puVar24 = (uint *)((int)puRam2013d844 * 2);
      if (puRam2013d844 < (uint *)0x3) {
        fVar41 = (float)FPRoundInt(fVar43 / fRam2013d850,0x20,1,0);
        puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (puVar28 < (uint *)((int)puVar24 + 1)) {
          puVar28 = (uint *)((int)puVar24 + 1);
        }
        puVar8 = (uint *)((int)puVar28 + -1);
        if (((uint)puVar8 & (uint)puVar28) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        puVar28 = (uint *)FUN_0c14b6ec(puVar28);
LAB_0c9341fe:
        if (puRam2013d844 < puVar28) goto LAB_0c934086;
        if (puVar28 < puRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar41 = (float)FPRoundInt(fVar43 / fRam2013d850,0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (uVar14 != 0) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
      puVar28 = puVar24;
      if (puVar24 < puVar8) {
        puVar28 = puVar8;
      }
      if (puVar28 != (uint *)0x1) {
        puVar8 = (uint *)((int)puVar28 + -1);
        if (((uint)puVar8 & (uint)puVar28) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      puVar28 = (uint *)0x2;
LAB_0c934206:
      puVar29 = puRam2013d844;
      fVar41 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
      puVar24 = puVar28;
      if (((uint *)0x2 < puRam2013d844) &&
         (puVar8 = (uint *)((int)puRam2013d844 + -1), ((uint)puVar8 & (uint)puRam2013d844) == 0)) {
        if ((uint *)0x1 < puVar31) {
          puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar31 + -1)));
          puVar15 = (uint *)(1 << ((uint)puVar8 & 0xff));
          if (puVar28 < puVar15) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (puVar31 <= puVar28) goto LAB_0c934236;
        puVar24 = (uint *)0x1;
LAB_0c9347ee:
        puVar28 = (uint *)FUN_0c689664((int)puVar24 * 4);
        puVar16 = puRam2013d840;
        bVar39 = puRam2013d840 != (uint *)0x0;
        puRam2013d840 = puVar28;
        if (bVar39) {
          FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
        }
        pbVar11 = (byte *)0x0;
        puRam2013d844 = puVar24;
        *puRam2013d840 = 0;
        if (puVar24 == (uint *)0x1) {
          if (puRam2013d848 != (uint *)0x0) {
            puVar16 = (uint *)puRam2013d848[1];
LAB_0c9356f8:
            puVar28 = puRam2013d848;
            puRam2013d840[(uint)puVar16 & (uint)pbVar11] = 0x2013d848;
            uVar14 = (uint)puVar16 & (uint)pbVar11;
            puVar16 = (uint *)*puVar28;
            while (puVar24 = puVar16, puVar24 != (uint *)0x0) {
              uVar36 = puVar24[1] & (uint)pbVar11;
              if (uVar36 != uVar14) {
                if (puRam2013d840[uVar36] == 0) {
                  puRam2013d840[uVar36] = (uint)puVar28;
                }
                else {
                  *puVar28 = *puVar24;
                  *puVar24 = *(uint *)puRam2013d840[uVar36];
                  *(uint **)puRam2013d840[uVar36] = puVar24;
                  puVar24 = puVar28;
                  uVar36 = uVar14;
                }
              }
              uVar14 = uVar36;
              puVar28 = puVar24;
              puVar16 = (uint *)*puVar24;
            }
          }
        }
        else {
          iVar22 = 4;
          do {
            pbVar11 = (byte *)((int)puRam2013d840 + iVar22);
            pbVar11[0] = 0;
            puVar28 = puRam2013d848;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar22 = iVar22 + 4;
          } while ((int)puVar24 * 4 != iVar22);
          if (puRam2013d848 != (uint *)0x0) {
            pbVar11 = (byte *)((int)puVar24 + -1);
            puVar16 = (uint *)puRam2013d848[1];
            if (((uint)pbVar11 & (uint)puVar24) == 0) goto LAB_0c9356f8;
            if (puVar24 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar24 * ((uint)puVar16 / (uint)puVar24));
            }
            puRam2013d840[(int)puVar16] = 0x2013d848;
            puVar29 = (uint *)*puVar28;
            while (puVar8 = puVar29, puVar8 != (uint *)0x0) {
              puVar31 = (uint *)puVar8[1];
              if (puVar24 <= puVar31) {
                puVar31 = (uint *)((int)puVar31 - (int)puVar24 * ((uint)puVar31 / (uint)puVar24));
              }
              if (puVar31 != puVar16) {
                if (puRam2013d840[(int)puVar31] == 0) {
                  puRam2013d840[(int)puVar31] = (uint)puVar28;
                }
                else {
                  *puVar28 = *puVar8;
                  *puVar8 = *(uint *)puRam2013d840[(int)puVar31];
                  *(uint **)puRam2013d840[(int)puVar31] = puVar8;
                  puVar8 = puVar28;
                  puVar31 = puVar16;
                }
              }
              puVar16 = puVar31;
              puVar28 = puVar8;
              puVar29 = (uint *)*puVar8;
            }
          }
        }
LAB_0c934148:
        pbVar11 = (byte *)((int)puRam2013d844 + -1);
        puVar16 = (uint *)puVar26[1];
        uVar14 = (uint)puRam2013d844 & (uint)pbVar11;
        goto LAB_0c934156;
      }
      puVar15 = (uint *)FUN_0c14b6ec(puVar31);
      puVar31 = puVar8;
      if (puVar28 < puVar15) {
LAB_0c9347e0:
        puVar24 = puVar15;
        if (puVar29 <= puVar15) goto LAB_0c934148;
LAB_0c9347e6:
        bVar40 = (uint *)0x3fffffff < puVar24;
        bVar39 = puVar24 == (uint *)0x40000000;
        if (bVar40) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      puVar29 = puRam2013d840;
      puVar8 = puVar31;
      if (puVar28 != (uint *)0x0) goto LAB_0c9347e6;
      bVar39 = puRam2013d840 != (uint *)0x0;
      puVar24 = puRam2013d840;
      puRam2013d840 = puVar28;
      if (bVar39) {
        FUN_0c688864(puVar29,(int)puRam2013d844 << 2);
        puVar24 = puRam2013d840;
      }
      puVar29 = (uint *)0x0;
      pbVar11 = (byte *)0xffffffff;
      puVar16 = (uint *)puVar26[1];
      puRam2013d844 = puVar28;
LAB_0c934268:
      puVar16 = (uint *)((uint)puVar16 & (uint)pbVar11);
      puVar28 = (uint *)puVar24[(int)puVar16];
      uVar14 = 0;
      if (puVar28 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *puVar26 = (uint)puRam2013d848;
      puRam2013d848 = puVar26;
      puRam2013d840[(int)puVar16] = 0x2013d848;
      if (*puVar26 != 0) {
        puVar16 = *(uint **)(*puVar26 + 4);
        if (uVar14 == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)pbVar11);
        }
        else if (puVar29 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar29 * ((uint)puVar16 / (uint)puVar29));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar26;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (piVar7 != (int *)0x0) {
      bVar1 = *(byte *)(piVar7 + 5);
      piVar30 = (int *)*piVar7;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
          FUN_0c688864(piVar7,0x24);
        }
        else {
          FUN_0c688864(piVar7,0x24);
        }
        if (piVar30 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar30 + 5);
        piVar7 = piVar30;
        piVar30 = (int *)*piVar30;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_1a8 << 0x1f) < 0) {
      FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
    }
    puVar28 = puRam2013d830;
    puVar24 = (uint *)0x0;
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
    puVar26 = (uint *)0x2013d82c;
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
        puRam2013d82c[(int)puVar24] = 0;
        puVar29 = puRam2013d834;
        puVar24 = (uint *)((int)puVar24 + 1);
      } while (puVar28 != puVar24);
      puRam2013d834 = (uint *)0x0;
      uRam2013d838 = 0;
      if (puVar29 != (uint *)0x0) {
        puVar24 = &uStack_12c;
        do {
          puVar31 = puVar29 + 2;
          puVar29[2] = puVar24[-7];
          puVar29[3] = puVar24[-6];
          puVar29[4] = puVar24[-5];
          puStack_1dc = puVar24;
          FUN_0c15daf8(puVar29 + 5,puVar24 + -4);
          puVar8 = (uint *)*puVar31;
          *(byte *)(puVar29 + 8) = (byte)puVar24[-1];
          puVar28 = (uint *)*puVar29;
          puVar29[1] = (uint)puVar8;
          if (puRam2013d830 == (uint *)0x0) {
            fVar41 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar31 < (uint *)0x2) {
              puVar16 = (uint *)FUN_0c689664(8);
              if (puRam2013d82c != (uint *)0x0) {
                puVar31 = (uint *)0x2;
                puVar8 = puRam2013d82c;
                puRam2013d82c = puVar16;
                goto LAB_0c93498a;
              }
              puVar31 = (uint *)0x2;
              puRam2013d82c = puVar16;
              *puVar16 = 0;
              puRam2013d830 = (uint *)0x2;
LAB_0c9349a0:
              iVar22 = 4;
              do {
                pbVar11 = (byte *)((int)puRam2013d82c + iVar22);
                pbVar11[0] = 0;
                puVar16 = puRam2013d834;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar22 = iVar22 + 4;
              } while (iVar22 != (int)puVar31 * 4);
              if (puRam2013d834 != (uint *)0x0) {
                pbVar11 = (byte *)((int)puVar31 + -1);
                puVar8 = (uint *)puRam2013d834[1];
                if (((uint)pbVar11 & (uint)puVar31) != 0) {
                  if (puVar31 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar31 * ((uint)puVar8 / (uint)puVar31));
                  }
                  puRam2013d82c[(int)puVar8] = 0x2013d834;
                  puVar15 = (uint *)*puVar16;
joined_r0x0c9349dc:
                  if (puVar15 != (uint *)0x0) {
                    do {
                      puVar34 = puVar15;
                      puVar38 = (uint *)puVar34[1];
                      if (puVar31 <= puVar38) {
                        puVar38 = (uint *)((int)puVar38 -
                                          (int)puVar31 * ((uint)puVar38 / (uint)puVar31));
                      }
                      if (puVar38 != puVar8) {
                        if (puRam2013d82c[(int)puVar38] != 0) goto code_r0x0c9349fa;
                        puRam2013d82c[(int)puVar38] = (uint)puVar16;
                      }
                      puVar15 = (uint *)*puVar34;
                      puVar8 = puVar38;
                      puVar16 = puVar34;
                      if ((uint *)*puVar34 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c934a38;
                }
                goto LAB_0c935066;
              }
            }
            else {
              if (puVar31 == (uint *)0x0) {
                puVar31 = (uint *)0x1;
              }
              puVar8 = (uint *)((int)puVar31 + -1);
              if (((uint)puVar8 & (uint)puVar31) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar40 = (uint *)0x3fffffff < puVar31;
              bVar39 = puVar31 == (uint *)0x40000000;
              if (bVar40) goto LAB_0c9357bc;
              puVar16 = (uint *)FUN_0c689664((int)puVar31 << 2);
              bVar39 = puRam2013d82c != (uint *)0x0;
              puVar8 = puRam2013d82c;
              puRam2013d82c = puVar16;
              if (bVar39) {
LAB_0c93498a:
                FUN_0c688864(puVar8,(int)puRam2013d830 << 2);
              }
              puRam2013d830 = puVar31;
              *puRam2013d82c = 0;
              if (puVar31 != (uint *)0x1) goto LAB_0c9349a0;
              if (puRam2013d834 == (uint *)0x0) goto LAB_0c934a38;
              pbVar11 = (byte *)0x0;
              puVar8 = (uint *)puRam2013d834[1];
LAB_0c935066:
              puVar16 = puRam2013d834;
              puRam2013d82c[(uint)puVar8 & (uint)pbVar11] = 0x2013d834;
              uVar14 = (uint)puVar8 & (uint)pbVar11;
              puVar8 = (uint *)*puVar16;
              while (puVar31 = puVar8, puVar31 != (uint *)0x0) {
                uVar36 = puVar31[1] & (uint)pbVar11;
                if (uVar36 != uVar14) {
                  if (puRam2013d82c[uVar36] == 0) {
                    puRam2013d82c[uVar36] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar31;
                    *puVar31 = *(uint *)puRam2013d82c[uVar36];
                    *(uint **)puRam2013d82c[uVar36] = puVar31;
                    puVar31 = puVar16;
                    uVar36 = uVar14;
                  }
                }
                uVar14 = uVar36;
                puVar16 = puVar31;
                puVar8 = (uint *)*puVar31;
              }
            }
LAB_0c934a38:
            puVar34 = (uint *)((int)puRam2013d830 + -1);
            puVar8 = (uint *)puVar29[1];
            puVar15 = (uint *)((uint)puRam2013d830 & (uint)puVar34);
LAB_0c934a48:
            puVar38 = puRam2013d830;
            puVar16 = puRam2013d82c;
            if (puVar15 == (uint *)0x0) goto LAB_0c934c8a;
            if (puRam2013d830 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 -
                               (int)puRam2013d830 * ((uint)puVar8 / (uint)puRam2013d830));
            }
            puVar13 = (undefined4 *)puRam2013d82c[(int)puVar8];
            if (puVar13 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *puVar29 = (uint)puRam2013d834;
            puRam2013d834 = puVar29;
            puRam2013d82c[(int)puVar8] = 0x2013d834;
            puVar8 = puRam2013d82c;
            puVar16 = puVar34;
            if (*puVar29 != 0) {
              puVar16 = *(uint **)(*puVar29 + 4);
              if (puVar15 == (uint *)0x0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)puVar34);
              }
              else if (puVar38 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar38 * ((uint)puVar16 / (uint)puVar38));
              }
              puRam2013d82c[(int)puVar16] = (uint)puVar29;
              puVar16 = puVar8;
            }
          }
          else {
            puVar34 = (uint *)((int)puRam2013d830 + -1);
            puVar15 = (uint *)((uint)puRam2013d830 & (uint)puVar34);
            if (puVar15 == (uint *)0x0) {
              puVar38 = (uint *)((uint)puVar8 & (uint)puVar34);
              piVar7 = (int *)puRam2013d82c[(int)puVar38];
              if (piVar7 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) goto LAB_0c934d2e;
              if (puVar15 == (uint *)0x0) {
                do {
                  while (puVar8 != (uint *)piVar7[1]) {
                    puVar16 = (uint *)((uint)puVar34 & (uint)piVar7[1]);
                    if ((puVar38 != puVar16) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                    goto LAB_0c934bb6;
                  }
                  puVar16 = (uint *)*puVar31;
                  if ((uint *)piVar7[2] == puVar16) goto LAB_0c932dce;
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != (int *)0x0);
              }
              else {
                do {
                  puVar16 = (uint *)piVar7[1];
                  puStack_1e0 = puVar15;
                  if (puVar8 == puVar16) {
                    puVar16 = (uint *)piVar7[2];
                    if ((uint *)*puVar31 == puVar16) goto LAB_0c932dce;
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
              puVar15 = (uint *)((uint)puRam2013d830 & (uint)puVar34);
              goto LAB_0c934a48;
            }
            puVar38 = puVar8;
            if (puRam2013d830 <= puVar8) {
              puVar38 = (uint *)((int)puVar8 -
                                (int)puRam2013d830 * ((uint)puVar8 / (uint)puRam2013d830));
            }
            piVar7 = (int *)puRam2013d82c[(int)puVar38];
            if (piVar7 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar43 = (float)(uRam2013d838 + 1);
            puVar16 = puVar34;
            if (-1 < (int)((uint)((float)puRam2013d830 * fRam2013d83c < fVar43) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            puVar34 = (uint *)((int)puRam2013d830 * 2);
            if (puRam2013d830 < (uint *)0x3) {
              fVar41 = (float)FPRoundInt(fVar43 / fRam2013d83c,0x20,1,0);
              puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
              if (puVar31 < (uint *)((int)puVar34 + 1)) {
                puVar31 = (uint *)((int)puVar34 + 1);
              }
              puVar8 = (uint *)((int)puVar31 + -1);
              if (((uint)puVar8 & (uint)puVar31) == 0) goto LAB_0c934974;
LAB_0c934df8:
              puVar31 = (uint *)FUN_0c14b6ec(puVar31);
LAB_0c934c14:
              if (puRam2013d830 < puVar31) goto LAB_0c934974;
              if (puVar31 < puRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar41 = (float)FPRoundInt(fVar43 / fRam2013d83c,0x20,1,0);
            puVar8 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar15 != (uint *)0x0) {
              puVar34 = (uint *)((int)puVar34 + 1);
            }
            puVar31 = puVar34;
            if (puVar34 < puVar8) {
              puVar31 = puVar8;
            }
            if (puVar31 != (uint *)0x1) {
              puVar8 = (uint *)((int)puVar31 + -1);
              if (((uint)puVar8 & (uint)puVar31) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            puVar31 = (uint *)0x2;
LAB_0c934c1e:
            puVar15 = puRam2013d830;
            fVar41 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            puVar34 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (((uint *)0x2 < puRam2013d830) &&
               (puVar8 = (uint *)((int)puRam2013d830 + -1),
               ((uint)puVar8 & (uint)puRam2013d830) == 0)) {
              if ((uint *)0x1 < puVar34) {
                puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar34 + -1)));
                puVar34 = (uint *)(1 << ((uint)puVar8 & 0xff));
                if (puVar31 < puVar34) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              puVar8 = puVar34;
              if (puVar34 <= puVar31) goto LAB_0c934c5a;
              puVar31 = (uint *)0x1;
LAB_0c934f46:
              puVar8 = (uint *)FUN_0c689664((int)puVar31 * 4);
              puVar16 = puRam2013d82c;
              bVar39 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar8;
              if (bVar39) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              pbVar11 = (byte *)0x0;
              puRam2013d830 = puVar31;
              *puRam2013d82c = 0;
              if (puVar31 == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)puRam2013d834[1];
LAB_0c935622:
                  puVar8 = puRam2013d834;
                  puRam2013d82c[(uint)puVar16 & (uint)pbVar11] = 0x2013d834;
                  uVar14 = (uint)puVar16 & (uint)pbVar11;
                  puVar16 = (uint *)*puVar8;
                  while (puVar31 = puVar16, puVar31 != (uint *)0x0) {
                    uVar36 = puVar31[1] & (uint)pbVar11;
                    if (uVar36 != uVar14) {
                      if (puRam2013d82c[uVar36] == 0) {
                        puRam2013d82c[uVar36] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar31;
                        *puVar31 = *(uint *)puRam2013d82c[uVar36];
                        *(uint **)puRam2013d82c[uVar36] = puVar31;
                        puVar31 = puVar8;
                        uVar36 = uVar14;
                      }
                    }
                    uVar14 = uVar36;
                    puVar8 = puVar31;
                    puVar16 = (uint *)*puVar31;
                  }
                }
              }
              else {
                iVar22 = 4;
                do {
                  pbVar11 = (byte *)((int)puRam2013d82c + iVar22);
                  pbVar11[0] = 0;
                  puVar8 = puRam2013d834;
                  pbVar11[1] = 0;
                  pbVar11[2] = 0;
                  pbVar11[3] = 0;
                  iVar22 = iVar22 + 4;
                } while ((int)puVar31 * 4 != iVar22);
                if (puRam2013d834 != (uint *)0x0) {
                  pbVar11 = (byte *)((int)puVar31 + -1);
                  puVar16 = (uint *)puRam2013d834[1];
                  if (((uint)pbVar11 & (uint)puVar31) == 0) goto LAB_0c935622;
                  if (puVar31 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar31 * ((uint)puVar16 / (uint)puVar31)
                                      );
                  }
                  puRam2013d82c[(int)puVar16] = 0x2013d834;
                  puVar15 = (uint *)*puVar8;
                  while (puVar34 = puVar15, puVar34 != (uint *)0x0) {
                    puVar38 = (uint *)puVar34[1];
                    if (puVar31 <= puVar38) {
                      puVar38 = (uint *)((int)puVar38 -
                                        (int)puVar31 * ((uint)puVar38 / (uint)puVar31));
                    }
                    if (puVar38 != puVar16) {
                      if (puRam2013d82c[(int)puVar38] == 0) {
                        puRam2013d82c[(int)puVar38] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar34;
                        *puVar34 = *(uint *)puRam2013d82c[(int)puVar38];
                        *(uint **)puRam2013d82c[(int)puVar38] = puVar34;
                        puVar38 = puVar16;
                        puVar34 = puVar8;
                      }
                    }
                    puVar16 = puVar38;
                    puVar8 = puVar34;
                    puVar15 = (uint *)*puVar34;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            puVar34 = (uint *)FUN_0c14b6ec(puVar34);
            if (puVar31 < puVar34) {
LAB_0c934f38:
              puVar31 = puVar34;
              if (puVar15 <= puVar34) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar40 = (uint *)0x3fffffff < puVar31;
              bVar39 = puVar31 == (uint *)0x40000000;
              if (!bVar40) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            puVar15 = puRam2013d82c;
            if (puVar31 != (uint *)0x0) goto LAB_0c934f3e;
            if (puRam2013d82c == (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puRam2013d82c = puVar31;
            }
            else {
              puRam2013d82c = puVar31;
              FUN_0c688864(puVar15,(int)puRam2013d830 << 2);
              puVar16 = puRam2013d82c;
            }
            puVar34 = (uint *)0xffffffff;
            puVar8 = (uint *)puVar29[1];
            puVar38 = (uint *)0x0;
            puRam2013d830 = puVar31;
LAB_0c934c8a:
            puVar8 = (uint *)((uint)puVar8 & (uint)puVar34);
            puVar13 = (undefined4 *)puVar16[(int)puVar8];
            puVar15 = (uint *)0x0;
            if (puVar13 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            puVar16 = (uint *)*puVar13;
            *puVar29 = (uint)puVar16;
            *puVar13 = puVar29;
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (puVar28 == (uint *)0x0) goto LAB_0c932dfa;
          puVar24 = puVar24 + 7;
          puVar29 = puVar28;
        } while (puVar24 != &uStack_14);
        do {
          while (puVar16 = (uint *)*puVar28, (int)((uint)(byte)puVar28[5] << 0x1f) < 0) {
            FUN_0c688864(puVar28[7],puVar28[5] & 0xfffffffe);
            FUN_0c688864(puVar28,0x24);
            puVar28 = puVar16;
            if (puVar16 == (uint *)0x0) {
              puVar16 = &uStack_30;
              if (puStack_1dc == puVar16) goto LAB_0c932e06;
              goto LAB_0c9334dc;
            }
          }
          FUN_0c688864(puVar28,0x24);
          puVar28 = puVar16;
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
        puVar13 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[6] = 0x13;
        *(undefined1 *)((int)puVar13 + 0x13) = 0;
        puVar16[5] = 0x21;
        puVar16[7] = (uint)puVar13;
        puVar16[8] = (uint)&UNK_0c9ef909;
        *(byte *)(puVar16 + 9) = 2;
        uVar2 = uRam2cc991d8;
        uVar37 = uRam2cc991d4;
        uVar6 = uRam2cc991d0;
        puVar13[3] = uRam2cc991dc;
        uVar3 = uRam2cc991e0;
        *puVar13 = uVar6;
        *(undefined2 *)(puVar13 + 4) = uVar3;
        uVar17 = uRam2cc991e2;
        puVar13[1] = uVar37;
        puVar13[2] = uVar2;
        *(undefined1 *)((int)puVar13 + 0x12) = uVar17;
        puVar13 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[0xb] = 0x12;
        *(undefined1 *)((int)puVar13 + 0x12) = 0;
        puVar16[10] = 0x21;
        puVar16[0xc] = (uint)puVar13;
        puVar16[0xd] = (uint)&UNK_0c9f05b5;
        *(byte *)(puVar16 + 0xe) = 2;
        uVar2 = uRam2cc991c4;
        uVar37 = uRam2cc991c0;
        uVar6 = uRam2cc991bc;
        puVar13[3] = uRam2cc991c8;
        uVar3 = uRam2cc991cc;
        *puVar13 = uVar6;
        puVar13[1] = uVar37;
        puVar13[2] = uVar2;
        *(undefined2 *)(puVar13 + 4) = uVar3;
        puVar13 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[0xf] = 0x21;
        piVar7 = _FUN_0c933190;
        *(undefined1 *)((int)puVar13 + 0x11) = 0;
        *(byte *)(puVar16 + 0x13) = 2;
        puVar16[0x12] = (uint)&UNK_0c9ef925;
        puVar16[0x11] = (uint)puVar13;
        puVar16[0x10] = 0x11;
        uVar2 = uRam2cc991b0;
        uVar37 = uRam2cc991ac;
        uVar6 = uRam2cc991a8;
        iVar22 = piVar7[1];
        puVar13[3] = uRam2cc991b4;
        uVar17 = uRam2cc991b8;
        *puVar13 = uVar6;
        puVar13[1] = uVar37;
        puVar13[2] = uVar2;
        *(undefined1 *)(puVar13 + 4) = uVar17;
        if (iVar22 == 0) {
LAB_0c933616:
          puStack_1e4 = puStack_1e8;
LAB_0c93361a:
          puStack_1dc = (uint *)((int)puStack_1e4 + 1);
          if (-1 < (int)((uint)(byte)*puStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
          uVar36 = *(uint *)((int)puStack_1dc + 3);
          puVar16 = *(uint **)((int)puStack_1dc + 7);
          uVar14 = uVar36;
          if (uVar36 < 4) goto LAB_0c9337da;
LAB_0c933640:
          puVar28 = (uint *)((uVar36 - 4 & 0xfffffffc) + 4 + (int)puVar16);
          puVar24 = puVar16;
          uVar20 = uVar36;
          do {
            puVar26 = puVar24 + 1;
            uVar20 = uVar20 * 0x5bd1e995 ^
                     (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
            puVar24 = puVar26;
          } while (puVar26 != puVar28);
          uVar14 = uVar36 & 3;
          if (uVar14 == 2) goto LAB_0c9337e6;
LAB_0c933676:
          if (uVar14 == 3) {
            uVar20 = uVar20 ^ (uint)*(byte *)((int)puVar28 + 2) << 0x10 ^
                     (uint)*(byte *)((int)puVar28 + 1) << 8;
          }
          else if (uVar14 != 1) goto LAB_0c933688;
          do {
            uVar20 = ((byte)*puVar28 ^ uVar20) * 0x5bd1e995;
LAB_0c933688:
            uVar14 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
            puVar29 = (uint *)piVar7[1];
            puVar26 = (uint *)(uVar14 ^ uVar14 >> 0xf);
            puVar28 = puStack_1f4;
            puVar24 = puStack_1f0;
            if (puVar29 == (uint *)0x0) {
              puStack_1e0 = (uint *)0x0;
            }
            else {
              puStack_1f4 = (uint *)((int)puVar29 + -1);
              puStack_1ec = (uint *)((uint)puVar29 & (uint)puStack_1f4);
              if (puStack_1ec == (uint *)0x0) {
                puVar8 = (uint *)((uint)puVar26 & (uint)puStack_1f4);
              }
              else {
                puVar8 = puVar26;
                if (puVar29 <= puVar26) {
                  puVar8 = (uint *)((int)puVar26 - (int)puVar29 * ((uint)puVar26 / (uint)puVar29));
                }
              }
              puStack_1e0 = (uint *)((int)puVar8 << 2);
              piVar30 = *(int **)(*piVar7 + (int)puVar8 * 4);
              if (piVar30 != (int *)0x0) {
                for (piVar30 = (int *)*piVar30; puStack_1f0 = puVar16, piVar30 != (int *)0x0;
                    piVar30 = (int *)*piVar30) {
                  puVar16 = (uint *)piVar30[1];
                  if (puVar26 != puVar16) {
                    puVar28 = puStack_1f4;
                    puVar24 = puStack_1f0;
                    if (puStack_1ec == (uint *)0x0) {
                      do {
                        if ((puVar8 != (uint *)((uint)puVar16 & (uint)puStack_1f4)) ||
                           (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c933718;
                        puVar16 = (uint *)piVar30[1];
                      } while (puVar26 != puVar16);
                    }
                    else {
                      do {
                        if (puVar29 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar29 * ((uint)puVar16 / (uint)puVar29));
                        }
                        if ((puVar8 != puVar16) ||
                           (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c933718;
                        puVar16 = (uint *)piVar30[1];
                      } while (puVar26 != puVar16);
                    }
                  }
                  bVar1 = *(byte *)(piVar30 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    if ((piVar30[3] == uVar36) &&
                       (iVar22 = FUN_0c130b48(piVar30[4],puStack_1f0,uVar36), iVar22 == 0))
                    goto LAB_0c9337a4;
                  }
                  else if (uVar36 == bVar1 >> 1) {
                    if (uVar36 == 0) goto LAB_0c9337a4;
                    pbVar35 = (byte *)((int)puStack_1f0 + -1);
                    pbVar11 = (byte *)(piVar30 + 2);
                    while( true ) {
                      pbVar11 = pbVar11 + 1;
                      pbVar35 = pbVar35 + 1;
                      if (*pbVar11 != *pbVar35) break;
                      if ((byte *)((int)(piVar30 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar11)) ==
                          (byte *)0x0) goto LAB_0c9337a4;
                    }
                  }
                  puVar16 = puStack_1f0;
                  puVar28 = puStack_1f4;
                  puVar24 = puStack_1f0;
                }
              }
            }
LAB_0c933718:
            puStack_1f0 = puVar24;
            puStack_1f4 = puVar28;
            piVar30 = (int *)FUN_0c689664(0x1c);
            puVar28 = (uint *)(piVar30 + 2);
            if (puVar28 != (uint *)0x0) {
              puVar8 = (uint *)((uint)*(byte *)((int)puStack_1dc + -1) << 0x1f);
              if ((int)puVar8 < 0) {
                uVar14 = *(uint *)((int)puStack_1dc + 3);
                puVar24 = *(uint **)((int)puStack_1dc + 7);
                if (uVar14 < 0xb) {
                  *(char *)(piVar30 + 2) = (char)(uVar14 << 1);
                  iVar22 = (int)piVar30 + 9;
                }
                else {
                  bVar40 = 0xffffffee < uVar14;
                  bVar39 = uVar14 == 0xffffffef;
                  puVar16 = puStack_1dc;
                  puStack_1f0 = puVar24;
                  if (0xffffffef < uVar14) goto LAB_0c9357bc;
                  puStack_1ec = (uint *)(uVar14 + 0x10 & 0xfffffff0);
                  iVar22 = FUN_0c689664(puStack_1ec);
                  piVar30[4] = iVar22;
                  piVar30[2] = (uint)puStack_1ec | 1;
                  piVar30[3] = uVar14;
                  puVar24 = puStack_1f0;
                }
                func_0x0ca00680(iVar22,puVar24,uVar14 + 1);
              }
              else {
                iVar22 = *(int *)((int)puStack_1dc + 3);
                iVar21 = *(int *)((int)puStack_1dc + 7);
                *puVar28 = *(uint *)((int)puStack_1dc + -1);
                piVar30[3] = iVar22;
                piVar30[4] = iVar21;
              }
              iVar22 = *(int *)((int)puStack_1dc + 0xf);
              piVar30[5] = *(int *)((int)puStack_1dc + 0xb);
              piVar30[6] = iVar22;
            }
            fVar41 = (float)piVar7[4];
            fVar42 = (float)(piVar7[3] + 1);
            fVar43 = (float)puVar29 * fVar41;
            puVar16 = (uint *)0x0;
            piVar30[1] = (int)puVar26;
            *piVar30 = 0;
            if (fVar42 == fVar43 || fVar42 < fVar43 != (NAN(fVar42) || NAN(fVar43))) {
              if (puVar29 == (uint *)0x0) {
                puVar24 = (uint *)0x1;
                goto LAB_0c93383a;
              }
              iVar22 = *piVar7;
LAB_0c933788:
              piVar12 = *(int **)(iVar22 + (int)puStack_1e0);
              if (piVar12 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
              *piVar30 = piVar7[2];
              piVar7[2] = (int)piVar30;
              pbVar11 = (byte *)(iVar22 + (int)puStack_1e0);
              pbVar11[0] = 0x20;
              pbVar11[1] = 0xd8;
              pbVar11[2] = 0x13;
              pbVar11[3] = 0x20;
              if (*piVar30 != 0) {
                puVar16 = *(uint **)(*piVar30 + 4);
                if (((uint)puVar29 & (uint)((int)puVar29 + -1)) == 0) {
                  puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar29 + -1));
                }
                else if (puVar29 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar29 * ((uint)puVar16 / (uint)puVar29));
                }
                *(int **)(*piVar7 + (int)puVar16 * 4) = piVar30;
              }
            }
            else {
              puVar24 = (uint *)((int)puVar29 * 2);
              if (puVar29 < (uint *)0x3) {
                puVar24 = (uint *)((int)puVar24 + 1);
              }
              else if (((uint)((int)puVar29 + -1) & (uint)puVar29) != 0) {
                puVar24 = (uint *)((int)puVar24 + 1);
              }
LAB_0c93383a:
              fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
              puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
              if (puVar28 < puVar24) {
                puVar28 = puVar24;
              }
              if (puVar28 == (uint *)0x1) {
                puVar29 = (uint *)piVar7[1];
                if ((uint *)0x1 < puVar29) {
                  puVar28 = (uint *)0x2;
                  puVar8 = (uint *)0x1;
                  goto LAB_0c933c7a;
                }
                puVar13 = (undefined4 *)FUN_0c689664(8);
                iVar22 = *piVar7;
                *piVar7 = (int)puVar13;
                if (iVar22 != 0) {
                  puVar28 = (uint *)0x2;
                  goto FUN_0c933884;
                }
                puVar28 = (uint *)0x2;
                *puVar13 = 0;
                piVar7[1] = 2;
LAB_0c9338a0:
                iVar22 = 4;
                do {
                  *(undefined4 *)(*piVar7 + iVar22) = 0;
                  iVar22 = iVar22 + 4;
                } while ((int)puVar28 * 4 - iVar22 != 0);
                piVar12 = (int *)piVar7[2];
                if (piVar12 != (int *)0x0) {
                  pbVar11 = (byte *)((int)puVar28 + -1);
                  puVar16 = (uint *)piVar12[1];
                  if (((uint)pbVar11 & (uint)puVar28) != 0) {
                    if (puVar28 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
                    }
                    *(undefined4 *)(*piVar7 + (int)puVar16 * 4) = 0x2013d820;
                    piVar19 = (int *)*piVar12;
joined_r0x0c9338de:
                    if (piVar19 != (int *)0x0) {
                      do {
                        piVar10 = piVar19;
                        puVar24 = (uint *)piVar10[1];
                        if (puVar28 <= puVar24) {
                          puVar24 = (uint *)((int)puVar24 -
                                            (int)puVar28 * ((uint)puVar24 / (uint)puVar28));
                        }
                        if (puVar24 != puVar16) {
                          if (*(int *)(*piVar7 + (int)puVar24 * 4) != 0) goto code_r0x0c9338f0;
                          *(int **)(*piVar7 + (int)puVar24 * 4) = piVar12;
                        }
                        piVar19 = (int *)*piVar10;
                        piVar12 = piVar10;
                        puVar16 = puVar24;
                        if ((int *)*piVar10 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c93392c;
                  }
LAB_0c934406:
                  *(undefined4 *)(*piVar7 + ((uint)puVar16 & (uint)pbVar11) * 4) = 0x2013d820;
                  uVar14 = (uint)puVar16 & (uint)pbVar11;
                  piVar19 = (int *)*piVar12;
                  while (piVar10 = piVar19, piVar10 != (int *)0x0) {
                    uVar36 = piVar10[1] & (uint)pbVar11;
                    if (uVar36 != uVar14) {
                      if (*(int *)(*piVar7 + uVar36 * 4) == 0) {
                        *(int **)(*piVar7 + uVar36 * 4) = piVar12;
                      }
                      else {
                        *piVar12 = *piVar10;
                        *piVar10 = **(int **)(*piVar7 + uVar36 * 4);
                        **(undefined4 **)(*piVar7 + uVar36 * 4) = piVar10;
                        piVar10 = piVar12;
                        uVar36 = uVar14;
                      }
                    }
                    uVar14 = uVar36;
                    piVar12 = piVar10;
                    piVar19 = (int *)*piVar10;
                  }
                }
LAB_0c93392c:
                puVar29 = (uint *)piVar7[1];
              }
              else {
                puVar8 = (uint *)((int)puVar28 + -1);
                if (((uint)puVar8 & (uint)puVar28) != 0) {
                  puVar28 = (uint *)FUN_0c14b6ec(puVar28);
                }
                puVar29 = (uint *)piVar7[1];
                if (puVar29 < puVar28) {
                  bVar40 = (uint *)0x3fffffff < puVar28;
                  bVar39 = puVar28 == (uint *)0x40000000;
                  if (!bVar40) {
                    puVar13 = (undefined4 *)FUN_0c689664((int)puVar28 << 2);
                    iVar22 = *piVar7;
                    *piVar7 = (int)puVar13;
                    if (iVar22 != 0) {
FUN_0c933884:
                      FUN_0c688864(iVar22,piVar7[1] << 2);
                      puVar13 = (undefined4 *)*piVar7;
                    }
                    pbVar11 = (byte *)0x0;
                    piVar7[1] = (int)puVar28;
                    *puVar13 = 0;
                    if (puVar28 != (uint *)0x1) goto LAB_0c9338a0;
                    piVar12 = (int *)piVar7[2];
                    if (piVar12 != (int *)0x0) {
                      puVar16 = (uint *)piVar12[1];
                      goto LAB_0c934406;
                    }
                    goto LAB_0c93392c;
                  }
                  goto LAB_0c9357bc;
                }
LAB_0c933c7a:
                if (puVar28 < puVar29) {
                  fVar41 = (float)FPRoundInt((float)(uint)piVar7[3] / (float)piVar7[4],0x20,1,0);
                  puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                  puVar24 = puVar28;
                  if ((puVar29 < (uint *)0x3) ||
                     (puVar8 = (uint *)((int)puVar29 + -1), ((uint)puVar8 & (uint)puVar29) != 0)) {
                    puVar31 = (uint *)FUN_0c14b6ec();
                    if (puVar28 < puVar31) {
LAB_0c933d98:
                      puVar24 = puVar31;
                      if (puVar29 <= puVar31) goto LAB_0c93392c;
                    }
                    else {
LAB_0c93467e:
                      if (puVar28 == (uint *)0x0) {
                        iVar22 = *piVar7;
                        *piVar7 = 0;
                        if (iVar22 == 0) {
                          piVar7[1] = 0;
                          iVar22 = 0;
                        }
                        else {
                          FUN_0c688864(iVar22,piVar7[1] << 2);
                          iVar22 = *piVar7;
                          piVar7[1] = 0;
                        }
                        puStack_1e0 = (uint *)((int)puVar26 << 2);
                        puVar29 = (uint *)0x0;
                        goto LAB_0c933788;
                      }
                    }
LAB_0c933cc4:
                    bVar40 = (uint *)0x3fffffff < puVar24;
                    bVar39 = puVar24 == (uint *)0x40000000;
                    if (bVar40) goto LAB_0c9357bc;
                  }
                  else {
                    if ((uint *)0x1 < puVar31) {
                      puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar31 + -1)));
                      puVar31 = (uint *)(1 << ((uint)puVar8 & 0xff));
                      if (puVar28 < puVar31) goto LAB_0c933d98;
                      goto LAB_0c933cc4;
                    }
                    if (puVar31 <= puVar28) goto LAB_0c93467e;
                    puVar24 = (uint *)0x1;
                  }
                  puVar13 = (undefined4 *)FUN_0c689664((int)puVar24 * 4);
                  iVar22 = *piVar7;
                  *piVar7 = (int)puVar13;
                  if (iVar22 == 0) {
                    piVar7[1] = (int)puVar24;
                  }
                  else {
                    FUN_0c688864(iVar22,piVar7[1] << 2);
                    puVar13 = (undefined4 *)*piVar7;
                    piVar7[1] = (int)puVar24;
                  }
                  pbVar11 = (byte *)0x0;
                  *puVar13 = 0;
                  if (puVar24 == (uint *)0x1) {
                    piVar12 = (int *)piVar7[2];
                    if (piVar12 != (int *)0x0) {
                      puVar16 = (uint *)piVar12[1];
LAB_0c935576:
                      *(undefined4 *)(*piVar7 + ((uint)puVar16 & (uint)pbVar11) * 4) = 0x2013d820;
                      uVar14 = (uint)puVar16 & (uint)pbVar11;
                      piVar19 = (int *)*piVar12;
                      while (piVar10 = piVar19, piVar10 != (int *)0x0) {
                        uVar36 = piVar10[1] & (uint)pbVar11;
                        if (uVar36 != uVar14) {
                          if (*(int *)(*piVar7 + uVar36 * 4) == 0) {
                            *(int **)(*piVar7 + uVar36 * 4) = piVar12;
                          }
                          else {
                            *piVar12 = *piVar10;
                            *piVar10 = **(undefined4 **)(*piVar7 + uVar36 * 4);
                            **(int **)(*piVar7 + uVar36 * 4) = (int)piVar10;
                            piVar10 = piVar12;
                            uVar36 = uVar14;
                          }
                        }
                        uVar14 = uVar36;
                        piVar12 = piVar10;
                        piVar19 = (int *)*piVar10;
                      }
                    }
                  }
                  else {
                    iVar22 = 4;
                    do {
                      *(undefined4 *)(*piVar7 + iVar22) = 0;
                      iVar22 = iVar22 + 4;
                    } while ((int)puVar24 * 4 != iVar22);
                    piVar12 = (int *)piVar7[2];
                    if (piVar12 != (int *)0x0) {
                      pbVar11 = (byte *)((int)puVar24 + -1);
                      puVar16 = (uint *)piVar12[1];
                      if (((uint)pbVar11 & (uint)puVar24) == 0) goto LAB_0c935576;
                      if (puVar24 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar24 * ((uint)puVar16 / (uint)puVar24));
                      }
                      *(undefined4 *)(*piVar7 + (int)puVar16 * 4) = 0x2013d820;
LAB_0c933d40:
                      puVar28 = puVar16;
                      piVar19 = piVar12;
                      piVar12 = (int *)*piVar19;
                      if (piVar12 != (int *)0x0) {
                        while( true ) {
                          puVar16 = (uint *)piVar12[1];
                          if (puVar24 <= puVar16) {
                            puVar16 = (uint *)((int)puVar16 -
                                              (int)puVar24 * ((uint)puVar16 / (uint)puVar24));
                          }
                          if (puVar16 == puVar28) goto LAB_0c933d40;
                          if (*(int *)(*piVar7 + (int)puVar16 * 4) == 0) break;
                          *piVar19 = *piVar12;
                          *piVar12 = **(int **)(*piVar7 + (int)puVar16 * 4);
                          **(undefined4 **)(*piVar7 + (int)puVar16 * 4) = piVar12;
                          piVar12 = (int *)*piVar19;
                          if (piVar12 == (int *)0x0) goto LAB_0c93392c;
                        }
                        *(int **)(*piVar7 + (int)puVar16 * 4) = piVar19;
                        goto LAB_0c933d40;
                      }
                    }
                  }
                  goto LAB_0c93392c;
                }
              }
              iVar22 = *piVar7;
              if (((uint)((int)puVar29 + -1) & (uint)puVar29) == 0) {
                puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar29 + -1));
LAB_0c933c3e:
                puStack_1e0 = (uint *)((int)puVar26 << 2);
                goto LAB_0c933788;
              }
              if (puVar26 < puVar29) goto LAB_0c933c3e;
              puStack_1e0 = (uint *)(((int)puVar26 - (int)puVar29 * ((uint)puVar26 / (uint)puVar29))
                                    * 4);
              piVar12 = *(int **)(iVar22 + (int)puStack_1e0);
              if (piVar12 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
              *piVar30 = *piVar12;
              *piVar12 = (int)piVar30;
            }
            piVar7[3] = piVar7[3] + 1;
LAB_0c9337a4:
            puVar34 = puStack_1dc + 5;
            puStack_1e4 = puStack_1e4 + 5;
            if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
            pbVar11 = (byte *)((int)puStack_1dc + 0x13);
            puStack_1dc = puVar34;
            if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
            uVar36 = (uint)(byte)((byte)*puStack_1e4 >> 1);
            puVar16 = puStack_1dc;
            uVar14 = uVar36;
            if (3 < uVar36) goto LAB_0c933640;
LAB_0c9337da:
            puVar28 = puVar16;
            uVar20 = uVar14;
            uVar36 = uVar14;
            if (uVar14 != 2) goto LAB_0c933676;
LAB_0c9337e6:
            uVar20 = uVar20 ^ (uint)*(byte *)((int)puVar28 + 1) << 8;
          } while( true );
        }
        iVar21 = 0;
        do {
          *(undefined4 *)(*piVar7 + iVar21 * 4) = 0;
          iVar21 = iVar21 + 1;
        } while (iVar22 != iVar21);
        puVar16 = (uint *)piVar7[2];
        piVar7[2] = 0;
        piVar7[3] = 0;
        puStack_1dc = puStack_1e8;
        if (puVar16 == (uint *)0x0) goto LAB_0c933616;
        do {
          puVar26 = puVar16 + 2;
          FUN_0c15daf8(puVar26,puStack_1dc);
          puVar8 = puStack_1dc;
          puVar16[5] = puStack_1dc[3];
          *(byte *)(puVar16 + 6) = (byte)puStack_1dc[4];
          puVar24 = (uint *)*puVar16;
          if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
            uVar14 = puVar16[3];
            puVar28 = (uint *)puVar16[4];
          }
          else {
            uVar14 = (uint)(byte)((byte)*puVar26 >> 1);
            puVar28 = (uint *)((int)puVar16 + 9);
          }
          uVar36 = uVar14;
          if (3 < uVar14) {
            puVar29 = (uint *)((uVar14 - 4 & 0xfffffffc) + 4 + (int)puVar28);
            uVar20 = uVar14;
            do {
              puVar31 = puVar28 + 1;
              uVar20 = uVar20 * 0x5bd1e995 ^
                       (*puVar28 * 0x5bd1e995 ^ *puVar28 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar28 = puVar31;
            } while (puVar29 != puVar31);
            uVar36 = uVar14 & 3;
            uVar14 = uVar20;
            puVar28 = puVar29;
          }
          if (uVar36 == 2) {
LAB_0c934ae8:
            uVar14 = uVar14 ^ (uint)*(byte *)((int)puVar28 + 1) << 8;
LAB_0c932ff0:
            uVar14 = (uVar14 ^ (byte)*puVar28) * 0x5bd1e995;
          }
          else {
            if (uVar36 == 3) {
              uVar14 = uVar14 ^ (uint)*(byte *)((int)puVar28 + 2) << 0x10;
              goto LAB_0c934ae8;
            }
            if (uVar36 == 1) goto LAB_0c932ff0;
          }
          uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
          puVar29 = (uint *)(uVar14 ^ uVar14 >> 0xf);
          puVar16[1] = (uint)puVar29;
          puVar31 = (uint *)piVar7[1];
          if (puVar31 == (uint *)0x0) {
            fVar41 = (float)piVar7[4];
            fVar43 = (float)(piVar7[3] + 1);
            if ((int)((uint)(fVar41 * 0.0 < fVar43) << 0x1f) < 0) {
              puVar26 = (uint *)0x0;
LAB_0c934d0e:
              puVar29 = (uint *)((int)puVar26 + 1);
            }
            else {
              puVar29 = (uint *)0x1;
            }
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            puVar26 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar26 < puVar29) {
              puVar26 = puVar29;
            }
            if (puVar26 == (uint *)0x1) {
              if ((uint *)0x1 < puVar31) {
                puVar26 = (uint *)0x2;
                goto LAB_0c934af4;
              }
              puStack_1e0 = puVar8;
              puStack_1dc = puVar16;
              puVar13 = (undefined4 *)FUN_0c689664(8);
              iVar22 = *piVar7;
              *piVar7 = (int)puVar13;
              if (iVar22 != 0) {
                puVar26 = (uint *)0x2;
                goto LAB_0c933144;
              }
              puVar26 = (uint *)0x2;
              *puVar13 = 0;
              piVar7[1] = 2;
LAB_0c933198:
              iVar22 = 4;
              do {
                *(undefined4 *)(*piVar7 + iVar22) = 0;
                iVar22 = iVar22 + 4;
              } while ((int)puVar26 * 4 - iVar22 != 0);
              piVar30 = (int *)piVar7[2];
              puVar16 = puStack_1dc;
              puVar8 = puStack_1e0;
              if (piVar30 != (int *)0x0) {
                pbVar11 = (byte *)((int)puVar26 + -1);
                puVar28 = (uint *)piVar30[1];
                if (((uint)pbVar11 & (uint)puVar26) != 0) {
                  if (puVar26 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 - (int)puVar26 * ((uint)puVar28 / (uint)puVar26)
                                      );
                  }
                  *(undefined4 *)(*piVar7 + (int)puVar28 * 4) = 0x2013d820;
                  piVar12 = (int *)*piVar30;
joined_r0x0c9331d8:
                  if (piVar12 != (int *)0x0) {
                    do {
                      puVar29 = (uint *)piVar12[1];
                      if (puVar26 <= puVar29) {
                        puVar29 = (uint *)((int)puVar29 -
                                          (int)puVar26 * ((uint)puVar29 / (uint)puVar26));
                      }
                      if (puVar29 != puVar28) {
                        if (*(int *)(*piVar7 + (int)puVar29 * 4) != 0) goto code_r0x0c9331ea;
                        *(int **)(*piVar7 + (int)puVar29 * 4) = piVar30;
                      }
                      piVar19 = (int *)*piVar12;
                      piVar30 = piVar12;
                      piVar12 = piVar19;
                      puVar28 = puVar29;
                      if (piVar19 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933226;
                }
LAB_0c934ffe:
                *(undefined4 *)(*piVar7 + ((uint)puVar28 & (uint)pbVar11) * 4) = 0x2013d820;
                uVar14 = (uint)puVar28 & (uint)pbVar11;
                piVar12 = (int *)*piVar30;
                while (piVar19 = piVar12, puVar16 = puStack_1dc, puVar8 = puStack_1e0,
                      piVar19 != (int *)0x0) {
                  uVar36 = piVar19[1] & (uint)pbVar11;
                  if (uVar36 != uVar14) {
                    if (*(int *)(*piVar7 + uVar36 * 4) == 0) {
                      *(int **)(*piVar7 + uVar36 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar19;
                      *piVar19 = **(int **)(*piVar7 + uVar36 * 4);
                      **(undefined4 **)(*piVar7 + uVar36 * 4) = piVar19;
                      piVar19 = piVar30;
                      uVar36 = uVar14;
                    }
                  }
                  uVar14 = uVar36;
                  piVar30 = piVar19;
                  piVar12 = (int *)*piVar19;
                }
              }
LAB_0c933226:
              puVar31 = (uint *)piVar7[1];
            }
            else {
LAB_0c933114:
              if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
                puStack_1e0 = puVar8;
                puStack_1dc = puVar16;
                puVar26 = (uint *)FUN_0c14b6ec(puVar26);
                puVar31 = (uint *)piVar7[1];
                puVar16 = puStack_1dc;
                puVar8 = puStack_1e0;
              }
              if (puVar31 < puVar26) {
                bVar40 = (uint *)0x3fffffff < puVar26;
                bVar39 = puVar26 == (uint *)0x40000000;
                puStack_1e0 = puVar8;
                puStack_1dc = puVar16;
                if (!bVar40) {
                  puVar13 = (undefined4 *)FUN_0c689664((int)puVar26 << 2);
                  iVar22 = *piVar7;
                  *piVar7 = (int)puVar13;
                  if (iVar22 != 0) {
LAB_0c933144:
                    FUN_0c688864(iVar22,piVar7[1] << 2);
                    puVar13 = (undefined4 *)*piVar7;
                  }
                  pbVar11 = (byte *)0x0;
                  piVar7[1] = (int)puVar26;
                  *puVar13 = 0;
                  if (puVar26 != (uint *)0x1) goto LAB_0c933198;
                  piVar30 = (int *)piVar7[2];
                  puVar16 = puStack_1dc;
                  puVar8 = puStack_1e0;
                  if (piVar30 != (int *)0x0) {
                    puVar28 = (uint *)piVar30[1];
                    goto LAB_0c934ffe;
                  }
                  goto LAB_0c933226;
                }
                goto LAB_0c9357bc;
              }
LAB_0c934af4:
              if (puVar26 < puVar31) goto LAB_0c934afa;
            }
            puVar15 = (uint *)((int)puVar31 + -1);
            puVar29 = (uint *)puVar16[1];
            iVar22 = *piVar7;
            puVar34 = (uint *)((uint)puVar31 & (uint)puVar15);
LAB_0c933238:
            if (puVar34 == (uint *)0x0) goto LAB_0c934b66;
            if (puVar31 <= puVar29) {
              puVar29 = (uint *)((int)puVar29 - (int)puVar31 * ((uint)puVar29 / (uint)puVar31));
            }
            puVar28 = *(uint **)(iVar22 + (int)puVar29 * 4);
            if (puVar28 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
            *puVar16 = *puVar28;
            *puVar28 = (uint)puVar16;
          }
          else {
            puVar15 = (uint *)((int)puVar31 + -1);
            puVar34 = (uint *)((uint)puVar31 & (uint)puVar15);
            puStack_1e0 = puVar15;
            if (puVar34 == (uint *)0x0) {
              puStack_1dc = (uint *)((uint)puVar15 & (uint)puVar29);
LAB_0c933022:
              iVar22 = *piVar7;
              puVar13 = *(undefined4 **)(iVar22 + (int)puStack_1dc * 4);
              if (puVar13 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
              puVar38 = puStack_1dc;
              puVar28 = (uint *)*puVar13;
              if (puVar28 == (uint *)0x0) goto LAB_0c934d76;
              puStack_1ec = puVar8;
              iStack_1f8 = iVar22;
              puStack_1f4 = puVar16;
              puStack_1f0 = puVar15;
              puStack_1e4 = puVar24;
              puStack_1dc = puVar34;
              do {
                puVar24 = (uint *)puVar28[1];
                if (puVar29 != puVar24) {
                  if (puStack_1dc == (uint *)0x0) {
                    do {
                      if ((puVar38 != (uint *)((uint)puVar24 & (uint)puStack_1e0)) ||
                         (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)) goto LAB_0c9330aa;
                      puVar24 = (uint *)puVar28[1];
                    } while (puVar29 != puVar24);
                  }
                  else {
                    do {
                      if (puVar31 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puVar31 * ((uint)puVar24 / (uint)puVar31));
                      }
                      if ((puVar38 != puVar24) ||
                         (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)) goto LAB_0c9330aa;
                      puVar24 = (uint *)puVar28[1];
                    } while (puVar29 != puVar24);
                  }
                }
                bVar1 = (byte)puVar28[2];
                if ((bVar1 & 1) == 0) {
                  uVar14 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) goto LAB_0c9348c8;
                  if (uVar14 != (byte)((byte)*puVar26 >> 1)) goto LAB_0c9330a4;
                  pbVar11 = (byte *)((int)puVar16 + 9);
LAB_0c9348fe:
                  puVar24 = puStack_1e4;
                  puVar15 = puStack_1e4;
                  puVar34 = puStack_1dc;
                  puVar8 = puStack_1ec;
                  if (uVar14 == 0) goto joined_r0x0c93492c;
                  pbVar11 = pbVar11 + -1;
                  puVar25 = puVar28 + 2;
                  while( true ) {
                    puVar25 = (uint *)((int)puVar25 + 1);
                    pbVar11 = pbVar11 + 1;
                    if (*(byte *)puVar25 != *pbVar11) break;
                    if ((byte *)((int)puVar28 + (uVar14 - (int)puVar25) + 8) == (byte *)0x0)
                    goto joined_r0x0c93492c;
                  }
                }
                else {
                  uVar14 = puVar28[3];
                  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
LAB_0c9348c8:
                    if (puVar16[3] == uVar14) {
                      pbVar11 = (byte *)puVar16[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                      uVar14 = puVar28[4];
                      goto LAB_0c93309a;
                    }
                  }
                  else if (uVar14 == (byte)((byte)*puVar26 >> 1)) {
                    uVar14 = puVar28[4];
                    pbVar11 = (byte *)((int)puVar16 + 9);
LAB_0c93309a:
                    iVar22 = FUN_0c130b48(uVar14,pbVar11);
                    puVar24 = puStack_1e4;
                    puVar15 = puStack_1e4;
                    puVar34 = puStack_1dc;
                    puVar8 = puStack_1ec;
                    if (iVar22 == 0) goto joined_r0x0c93492c;
                  }
                }
LAB_0c9330a4:
                puVar28 = (uint *)*puVar28;
              } while (puVar28 != (uint *)0x0);
LAB_0c9330aa:
              fVar41 = (float)piVar7[4];
              fVar43 = (float)(piVar7[3] + 1);
              fVar42 = (float)puVar31 * fVar41;
              iVar22 = iStack_1f8;
              puVar16 = puStack_1f4;
              puVar8 = puStack_1ec;
              puVar24 = puStack_1e4;
              puVar15 = puStack_1f0;
              puVar34 = puStack_1dc;
              if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
              goto LAB_0c9330e4;
              goto LAB_0c933238;
            }
            puStack_1dc = puVar29;
            if (puVar29 < puVar31) goto LAB_0c933022;
            puStack_1dc = (uint *)((int)puVar29 - (int)puVar31 * ((uint)puVar29 / (uint)puVar31));
            iVar22 = *piVar7;
            puVar13 = *(undefined4 **)(iVar22 + (int)puStack_1dc * 4);
            if (puVar13 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
            fVar41 = (float)piVar7[4];
            fVar43 = (float)(piVar7[3] + 1);
            if (-1 < (int)((uint)((float)puVar31 * fVar41 < fVar43) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
            puVar26 = (uint *)((int)puVar31 * 2);
            if (puVar31 < (uint *)0x3) goto LAB_0c934d0e;
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            puVar29 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (((uint)puStack_1e0 & (uint)puVar31) != 0) {
              puVar26 = (uint *)((int)puVar26 + 1);
            }
            if (puVar26 < puVar29) {
              puVar26 = puVar29;
            }
            if (puVar26 != (uint *)0x1) goto LAB_0c933114;
            puVar26 = (uint *)0x2;
LAB_0c934afa:
            fVar41 = (float)FPRoundInt((float)(uint)piVar7[3] / (float)piVar7[4],0x20,1,0);
            puVar29 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            puVar28 = puVar26;
            if (((uint *)0x2 < puVar31) && (((uint)((int)puVar31 + -1) & (uint)puVar31) == 0)) {
              if ((uint *)0x1 < puVar29) {
                puVar29 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar29 + -1)) & 0xff));
                if (puVar26 < puVar29) goto LAB_0c934e50;
                goto LAB_0c934e56;
              }
              if (puVar29 <= puVar26) goto LAB_0c934b30;
              puVar28 = (uint *)0x1;
LAB_0c934e5e:
              puStack_1e0 = puVar8;
              puStack_1dc = puVar16;
              puVar13 = (undefined4 *)FUN_0c689664((int)puVar28 * 4);
              iVar22 = *piVar7;
              *piVar7 = (int)puVar13;
              if (iVar22 == 0) {
                piVar7[1] = (int)puVar28;
              }
              else {
                FUN_0c688864(iVar22,piVar7[1] << 2);
                puVar13 = (undefined4 *)*piVar7;
                piVar7[1] = (int)puVar28;
              }
              pbVar11 = (byte *)0x0;
              *puVar13 = 0;
              puVar16 = puStack_1dc;
              puVar8 = puStack_1e0;
              if (puVar28 == (uint *)0x1) {
                piVar30 = (int *)piVar7[2];
                if (piVar30 != (int *)0x0) {
                  puVar26 = (uint *)piVar30[1];
LAB_0c935690:
                  *(undefined4 *)(*piVar7 + ((uint)puVar26 & (uint)pbVar11) * 4) = 0x2013d820;
                  uVar14 = (uint)puVar26 & (uint)pbVar11;
                  piVar12 = (int *)*piVar30;
                  while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                    uVar36 = piVar19[1] & (uint)pbVar11;
                    if (uVar36 != uVar14) {
                      if (*(int *)(*piVar7 + uVar36 * 4) == 0) {
                        *(int **)(*piVar7 + uVar36 * 4) = piVar30;
                      }
                      else {
                        *piVar30 = *piVar19;
                        *piVar19 = **(undefined4 **)(*piVar7 + uVar36 * 4);
                        **(int **)(*piVar7 + uVar36 * 4) = (int)piVar19;
                        piVar19 = piVar30;
                        uVar36 = uVar14;
                      }
                    }
                    uVar14 = uVar36;
                    piVar30 = piVar19;
                    piVar12 = (int *)*piVar19;
                  }
                }
              }
              else {
                iVar22 = 4;
                do {
                  *(undefined4 *)(*piVar7 + iVar22) = 0;
                  iVar22 = iVar22 + 4;
                } while ((int)puVar28 * 4 - iVar22 != 0);
                piVar30 = (int *)piVar7[2];
                if (piVar30 != (int *)0x0) {
                  pbVar11 = (byte *)((int)puVar28 + -1);
                  puVar26 = (uint *)piVar30[1];
                  if (((uint)pbVar11 & (uint)puVar28) == 0) goto LAB_0c935690;
                  if (puVar28 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar28 * ((uint)puVar26 / (uint)puVar28)
                                      );
                  }
                  *(undefined4 *)(*piVar7 + (int)puVar26 * 4) = 0x2013d820;
                  for (piVar12 = (int *)*piVar30; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12)
                  {
                    puVar29 = (uint *)piVar12[1];
                    if (puVar28 <= puVar29) {
                      puVar29 = (uint *)((int)puVar29 -
                                        (int)puVar28 * ((uint)puVar29 / (uint)puVar28));
                    }
                    if (puVar29 != puVar26) {
                      if (*(int *)(*piVar7 + (int)puVar29 * 4) == 0) {
                        *(int **)(*piVar7 + (int)puVar29 * 4) = piVar30;
                      }
                      else {
                        *piVar30 = *piVar12;
                        *piVar12 = **(int **)(*piVar7 + (int)puVar29 * 4);
                        **(undefined4 **)(*piVar7 + (int)puVar29 * 4) = piVar12;
                        piVar12 = piVar30;
                        puVar29 = puVar26;
                      }
                    }
                    piVar30 = piVar12;
                    puVar26 = puVar29;
                  }
                }
              }
              goto LAB_0c933226;
            }
            puStack_1e0 = puVar8;
            puStack_1dc = puVar16;
            puVar29 = (uint *)FUN_0c14b6ec(puVar29);
            puVar16 = puStack_1dc;
            puVar8 = puStack_1e0;
            if (puVar26 < puVar29) {
LAB_0c934e50:
              puVar28 = puVar29;
              if (puVar31 <= puVar29) goto LAB_0c933226;
LAB_0c934e56:
              bVar40 = (uint *)0x3fffffff < puVar28;
              bVar39 = puVar28 == (uint *)0x40000000;
              if (!bVar40) goto LAB_0c934e5e;
              goto LAB_0c9357bc;
            }
LAB_0c934b30:
            if (puVar26 != (uint *)0x0) goto LAB_0c934e56;
            iVar22 = *piVar7;
            *piVar7 = 0;
            if (iVar22 == 0) {
              piVar7[1] = 0;
              iVar22 = 0;
            }
            else {
              puStack_1e0 = puVar8;
              puStack_1dc = puVar16;
              FUN_0c688864(iVar22,piVar7[1] << 2);
              iVar22 = *piVar7;
              piVar7[1] = 0;
              puVar16 = puStack_1dc;
              puVar8 = puStack_1e0;
            }
            puVar31 = (uint *)0x0;
            puVar15 = (uint *)0xffffffff;
            puVar29 = (uint *)puVar16[1];
LAB_0c934b66:
            puVar29 = (uint *)((uint)puVar29 & (uint)puVar15);
            puVar28 = *(uint **)(iVar22 + (int)puVar29 * 4);
            puVar34 = (uint *)0x0;
            if (puVar28 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
            *puVar16 = piVar7[2];
            piVar7[2] = (int)puVar16;
            *(undefined4 *)(*piVar7 + (int)puVar29 * 4) = 0x2013d820;
            if (*puVar16 != 0) {
              puVar28 = *(uint **)(*puVar16 + 4);
              if (puVar34 == (uint *)0x0) {
                puVar28 = (uint *)((uint)puVar28 & (uint)puVar15);
              }
              else if (puVar31 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar31 * ((uint)puVar28 / (uint)puVar31));
              }
              *(uint **)(*piVar7 + (int)puVar28 * 4) = puVar16;
            }
          }
          piVar7[3] = piVar7[3] + 1;
          puVar15 = puStack_1e4;
          puVar34 = puStack_1dc;
joined_r0x0c93492c:
          puVar16 = puVar24;
          puStack_1e4 = puVar8 + 5;
          if (puVar16 == (uint *)0x0) {
            if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
            goto LAB_0c93361a;
          }
          bVar39 = puStack_1e4 != &uStack_148;
          puStack_1dc = puStack_1e4;
          puStack_1e4 = puVar15;
        } while (bVar39);
        bVar1 = (byte)puVar16[2];
        puVar28 = (uint *)*puVar16;
        puStack_1dc = puVar34;
        while( true ) {
          puVar24 = puVar28;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
            FUN_0c688864(puVar16,0x1c);
          }
          else {
            FUN_0c688864(puVar16,0x1c);
          }
          puVar34 = puStack_1dc;
          if (puVar24 == (uint *)0x0) break;
          bVar1 = (byte)puVar24[2];
          puVar28 = (uint *)*puVar24;
          puVar16 = puVar24;
        }
LAB_0c9332bc:
        puStack_1dc = puVar34;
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
          puVar26 = (uint *)0x2013d80c;
          FUN_0c688864(puStack_1e8[2],*puStack_1e8 & 0xfffffffe);
          puVar8 = (uint *)(uint)bRam2013d80c;
          if ((int)puVar8 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
          uStack_148 = *puVar26;
          puStack_144 = (uint *)puVar26[1];
          puStack_140 = (undefined *)puVar26[2];
        }
        else {
          puVar8 = (uint *)(uint)(byte)*_FUN_0c9334a0;
          puVar26 = _FUN_0c9334a0;
          if (-1 < (int)puVar8 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
          puVar28 = (uint *)puVar26[1];
          uVar14 = puVar26[2];
          if (puVar28 < (uint *)0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar28 << 1));
            puVar9 = (undefined *)((int)&uStack_148 + 1);
          }
          else {
            bVar40 = (uint *)0xffffffee < puVar28;
            bVar39 = puVar28 == (uint *)0xffffffef;
            if ((uint *)0xffffffef < puVar28) goto LAB_0c9357bc;
            puVar9 = (undefined *)FUN_0c689664((uint)(puVar28 + 4) & 0xfffffff0);
            uStack_148 = (uint)(puVar28 + 4) & 0xfffffff0 | 1;
            puStack_144 = puVar28;
            puStack_140 = puVar9;
          }
          func_0x0ca00680(puVar9,uVar14,(byte *)((int)puVar28 + 1));
        }
        puVar16 = (uint *)FUN_0c8cb898();
        FUN_0c9305d8(&uStack_148,0x2013d840);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        }
        puVar8 = (uint *)(uint)(byte)*puVar26;
        if ((int)puVar8 << 0x1f < 0) {
          puVar28 = (uint *)puVar26[1];
          uVar14 = puVar26[2];
          if (puVar28 < (uint *)0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar28 << 1));
            puVar9 = (undefined *)((int)&uStack_148 + 1);
          }
          else {
            bVar40 = (uint *)0xffffffee < puVar28;
            bVar39 = puVar28 == (uint *)0xffffffef;
            if ((uint *)0xffffffef < puVar28) goto LAB_0c9357bc;
            puVar9 = (undefined *)FUN_0c689664((uint)(puVar28 + 4) & 0xfffffff0);
            uStack_148 = (uint)(puVar28 + 4) & 0xfffffff0 | 1;
            puStack_144 = puVar28;
            puStack_140 = puVar9;
          }
          func_0x0ca00680(puVar9,uVar14,(byte *)((int)puVar28 + 1));
        }
        else {
          uStack_148 = *puVar26;
          puStack_144 = (uint *)puVar26[1];
          puStack_140 = (undefined *)puVar26[2];
        }
        uVar6 = FUN_0c8cb898();
        FUN_0c93119c(&uStack_148,0x2013d82c,uVar6);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        }
        puVar8 = (uint *)(uint)(byte)*puVar26;
        if (-1 < (int)puVar8 << 0x1f) {
          uStack_148 = *puVar26;
          puStack_144 = (uint *)puVar26[1];
          puStack_140 = (undefined *)puVar26[2];
          goto LAB_0c93335a;
        }
        puVar28 = (uint *)puVar26[1];
        uVar14 = puVar26[2];
        if (puVar28 < (uint *)0xb) {
          uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar28 << 1));
          puVar9 = (undefined *)((int)&uStack_148 + 1);
        }
        else {
          bVar40 = (uint *)0xffffffee < puVar28;
          bVar39 = puVar28 == (uint *)0xffffffef;
          puVar16 = (uint *)((int)puVar8 << 0x1f);
          if ((uint *)0xffffffef < puVar28) goto LAB_0c9357bc;
          puVar9 = (undefined *)FUN_0c689664((uint)(puVar28 + 4) & 0xfffffff0);
          uStack_148 = (uint)(puVar28 + 4) & 0xfffffff0 | 1;
          puStack_144 = puVar28;
          puStack_140 = puVar9;
        }
        func_0x0ca00680(puVar9,uVar14,(byte *)((int)puVar28 + 1));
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
    puVar24 = puStack_1dc + 7;
    puVar29 = (uint *)*puStack_1dc;
    puVar28 = puRam2013d830;
    do {
      puVar31 = puVar28;
      puRam2013d830 = puVar28;
      if (puVar28 != (uint *)0x0) {
        pbVar11 = (byte *)((int)puVar28 + -1);
        puVar16 = (uint *)((uint)puVar28 & (uint)pbVar11);
        if (puVar16 == (uint *)0x0) {
          puVar8 = (uint *)((uint)puVar29 & (uint)pbVar11);
        }
        else {
          puVar8 = puVar29;
          if (puVar28 <= puVar29) {
            puVar8 = (uint *)((int)puVar29 - (int)puVar28 * ((uint)puVar29 / (uint)puVar28));
          }
        }
        puVar31 = (uint *)((int)puVar8 << 2);
        if (((int *)puRam2013d82c[(int)puVar8] != (int *)0x0) &&
           (piVar7 = *(int **)puRam2013d82c[(int)puVar8], piVar7 != (int *)0x0)) {
          if (puVar16 == (uint *)0x0) {
            do {
              if (puVar29 == (uint *)piVar7[1]) {
                puVar16 = (uint *)piVar7[2];
                if (puVar29 == puVar16) goto joined_r0x0c933610;
              }
              else {
                puVar16 = (uint *)((uint)piVar7[1] & (uint)pbVar11);
                if (puVar8 != puVar16) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            do {
              puVar16 = (uint *)piVar7[1];
              if (puVar29 == puVar16) {
                puVar16 = (uint *)piVar7[2];
                if (puVar29 == puVar16) goto joined_r0x0c933610;
              }
              else {
                if (puVar28 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
                }
                if (puVar8 != puVar16) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
        }
      }
      puVar15 = (uint *)FUN_0c689664(0x24);
      puVar8 = puVar15 + 2;
      if (puVar8 != (uint *)0x0) {
        uVar14 = puVar24[-6];
        puVar15[2] = puVar24[-7];
        uVar36 = puVar24[-5];
        puVar15[3] = uVar14;
        puVar15[4] = uVar36;
        if ((int)((uint)(byte)puVar24[-4] << 0x1f) < 0) {
          puVar16 = (uint *)puVar24[-3];
          puStack_1dc = (uint *)puVar24[-2];
          if (puVar16 < (uint *)0xb) {
            *(byte *)(puVar15 + 5) = (byte)((int)puVar16 << 1);
            pbVar11 = (byte *)((int)puVar15 + 0x15);
            puStack_1e0 = puVar8;
          }
          else {
            bVar40 = (uint *)0xffffffee < puVar16;
            bVar39 = puVar16 == (uint *)0xffffffef;
            puStack_1e8 = puVar8;
            if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
            puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
            puStack_1e4 = puVar16;
            pbVar11 = (byte *)FUN_0c689664(puStack_1e0);
            puStack_1e8[4] = (uint)puStack_1e4;
            puStack_1e8[5] = (uint)pbVar11;
            puStack_1e8[3] = (uint)puStack_1e0 | 1;
            puVar16 = puStack_1e4;
            puStack_1e0 = puStack_1e8;
          }
          func_0x0ca00680(pbVar11,puStack_1dc,(byte *)((int)puVar16 + 1));
          puVar8 = puStack_1e0;
        }
        else {
          uVar14 = puVar24[-3];
          uVar36 = puVar24[-2];
          puVar15[5] = puVar24[-4];
          puVar15[6] = uVar14;
          puVar15[7] = uVar36;
        }
        puVar16 = (uint *)(uint)(byte)puVar24[-1];
        *(byte *)(puVar8 + 6) = (byte)puVar24[-1];
      }
      fVar41 = fRam2013d83c;
      fVar42 = (float)(uRam2013d838 + 1);
      fVar43 = (float)puVar28 * fRam2013d83c;
      puVar15[1] = (uint)puVar29;
      *puVar15 = 0;
      if (fVar42 == fVar43 || fVar42 < fVar43 != (NAN(fVar42) || NAN(fVar43))) {
        puVar34 = puRam2013d82c;
        if (puVar28 == (uint *)0x0) {
          puVar8 = (uint *)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        puVar13 = *(undefined4 **)((int)puVar34 + (int)puVar31);
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        puVar29 = puVar15;
        *puVar15 = (uint)puRam2013d834;
        puRam2013d834 = puVar29;
        pbVar11 = (byte *)((int)puVar34 + (int)puVar31);
        pbVar11[0] = 0x34;
        puVar29 = puRam2013d82c;
        pbVar11[1] = 0xd8;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*puVar15 != 0) {
          puVar16 = *(uint **)(*puVar15 + 4);
          if (((uint)puVar28 & (uint)((int)puVar28 + -1)) == 0) {
            puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar28 + -1));
          }
          else if (puVar28 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
          }
          puRam2013d82c[(int)puVar16] = (uint)puVar15;
          puVar16 = puVar29;
        }
      }
      else {
        puVar8 = (uint *)((int)puVar28 * 2);
        if (puVar28 < (uint *)0x3) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        else if (((uint)((int)puVar28 + -1) & (uint)puVar28) != 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
LAB_0c933996:
        fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
        puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (puVar31 < puVar8) {
          puVar31 = puVar8;
        }
        if (puVar31 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d830) {
            puVar31 = (uint *)0x2;
            goto LAB_0c933ef4;
          }
          puVar16 = (uint *)FUN_0c689664(8);
          if (puRam2013d82c != (uint *)0x0) {
            puVar31 = (uint *)0x2;
            puVar28 = puRam2013d82c;
            puRam2013d82c = puVar16;
            goto LAB_0c9339de;
          }
          puRam2013d82c = puVar16;
          *puVar16 = 0;
          puVar31 = (uint *)0x2;
          puRam2013d830 = (uint *)0x2;
LAB_0c9339f8:
          iVar22 = 4;
          do {
            puVar16 = puRam2013d82c;
            pbVar11 = (byte *)((int)puRam2013d82c + iVar22);
            pbVar11[0] = 0;
            puVar28 = puRam2013d834;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar22 = iVar22 + 4;
          } while (iVar22 != (int)puVar31 * 4);
          if (puRam2013d834 != (uint *)0x0) {
            puVar16 = (uint *)((int)puVar31 + -1);
            puVar8 = (uint *)puRam2013d834[1];
            if (((uint)puVar16 & (uint)puVar31) != 0) {
              if (puVar31 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar31 * ((uint)puVar8 / (uint)puVar31));
              }
              puVar16 = (uint *)0x2013d834;
              puRam2013d82c[(int)puVar8] = 0x2013d834;
              puVar34 = (uint *)*puVar28;
joined_r0x0c933a30:
              if (puVar34 != (uint *)0x0) {
                do {
                  puVar38 = puRam2013d82c;
                  puVar25 = (uint *)puVar34[1];
                  if (puVar31 <= puVar25) {
                    puVar16 = (uint *)((uint)puVar25 / (uint)puVar31);
                    puVar25 = (uint *)((int)puVar25 - (int)puVar31 * (int)puVar16);
                  }
                  if (puVar25 != puVar8) {
                    if (puRam2013d82c[(int)puVar25] != 0) goto code_r0x0c933a40;
                    puRam2013d82c[(int)puVar25] = (uint)puVar28;
                    puVar16 = puVar38;
                  }
                  puVar38 = (uint *)*puVar34;
                  puVar8 = puVar25;
                  puVar28 = puVar34;
                  puVar34 = puVar38;
                  if (puVar38 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            puVar28 = puRam2013d834;
            puRam2013d82c[(uint)puVar8 & (uint)puVar16] = 0x2013d834;
            uVar14 = (uint)puVar8 & (uint)puVar16;
            puVar8 = (uint *)*puVar28;
            while (puVar31 = puVar8, puVar31 != (uint *)0x0) {
              uVar36 = puVar31[1] & (uint)puVar16;
              if (uVar36 != uVar14) {
                if (puRam2013d82c[uVar36] == 0) {
                  puRam2013d82c[uVar36] = (uint)puVar28;
                }
                else {
                  *puVar28 = *puVar31;
                  *puVar31 = *(uint *)puRam2013d82c[uVar36];
                  *(uint **)puRam2013d82c[uVar36] = puVar31;
                  uVar36 = uVar14;
                  puVar31 = puVar28;
                }
              }
              uVar14 = uVar36;
              puVar28 = puVar31;
              puVar8 = (uint *)*puVar31;
            }
          }
        }
        else {
          puVar8 = (uint *)((int)puVar31 + -1);
          if (((uint)puVar8 & (uint)puVar31) != 0) {
            puVar31 = (uint *)FUN_0c14b6ec(puVar31);
          }
          if (puRam2013d830 < puVar31) {
            bVar40 = (uint *)0x3fffffff < puVar31;
            bVar39 = puVar31 == (uint *)0x40000000;
            puVar28 = puRam2013d830;
            if (bVar40) goto LAB_0c9357bc;
            puVar16 = (uint *)FUN_0c689664((int)puVar31 << 2);
            bVar39 = puRam2013d82c != (uint *)0x0;
            puVar28 = puRam2013d82c;
            puRam2013d82c = puVar16;
            if (bVar39) {
LAB_0c9339de:
              FUN_0c688864(puVar28,(int)puRam2013d830 << 2);
            }
            puVar16 = (uint *)0x0;
            puRam2013d830 = puVar31;
            *puRam2013d82c = 0;
            if (puVar31 != (uint *)0x1) goto LAB_0c9339f8;
            if (puRam2013d834 != (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puVar8 = (uint *)puRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            puVar8 = puVar31;
            puVar28 = puRam2013d830;
            if (puVar8 < puRam2013d830) {
              fVar41 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
              if ((puRam2013d830 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) != 0)) {
                puVar31 = (uint *)FUN_0c14b6ec();
                if (puVar8 < puVar31) {
LAB_0c93400e:
                  puVar8 = puVar31;
                  if (puVar28 <= puVar31) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  puVar31 = puRam2013d82c;
                  if (puVar8 == (uint *)0x0) {
                    if (puRam2013d82c == (uint *)0x0) {
                      puVar34 = (uint *)0x0;
                      puRam2013d82c = puVar8;
                    }
                    else {
                      puRam2013d82c = puVar8;
                      FUN_0c688864(puVar31,(int)puRam2013d830 << 2);
                      puVar34 = puRam2013d82c;
                    }
                    puVar28 = (uint *)0x0;
                    puVar31 = (uint *)((int)puVar29 << 2);
                    puRam2013d830 = puVar8;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar40 = (uint *)0x3fffffff < puVar8;
                bVar39 = puVar8 == (uint *)0x40000000;
                if (bVar40) goto LAB_0c9357bc;
              }
              else {
                if ((uint *)0x1 < puVar31) {
                  puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar31 + -1)));
                  puVar31 = (uint *)(1 << ((uint)puVar16 & 0xff));
                  if (puVar8 < puVar31) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (puVar31 <= puVar8) goto LAB_0c9346e0;
                puVar8 = (uint *)0x1;
              }
              puStack_1dc = puVar8;
              puVar28 = (uint *)FUN_0c689664((int)puVar8 * 4);
              puVar16 = puRam2013d82c;
              bVar39 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar28;
              if (bVar39) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              puVar16 = (uint *)0x0;
              puRam2013d830 = puStack_1dc;
              *puRam2013d82c = 0;
              if (puStack_1dc == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar28 = (uint *)puRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar22 = 4;
                do {
                  pbVar11 = (byte *)((int)puRam2013d82c + iVar22);
                  pbVar11[0] = 0;
                  puVar31 = puRam2013d834;
                  puVar34 = puRam2013d82c;
                  pbVar11[1] = 0;
                  pbVar11[2] = 0;
                  pbVar11[3] = 0;
                  iVar22 = iVar22 + 4;
                } while ((int)puVar8 * 4 - iVar22 != 0);
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)((int)puStack_1dc + -1);
                  puVar28 = (uint *)puRam2013d834[1];
                  if (((uint)puVar16 & (uint)puStack_1dc) != 0) {
                    if (puStack_1dc <= puVar28) {
                      puVar28 = (uint *)((int)puVar28 -
                                        (int)puStack_1dc * ((uint)puVar28 / (uint)puStack_1dc));
                    }
                    puRam2013d82c[(int)puVar28] = 0x2013d834;
                    puVar8 = (uint *)*puVar31;
                    puVar16 = puVar34;
joined_r0x0c933fae:
                    if (puVar8 != (uint *)0x0) {
                      do {
                        puVar16 = (uint *)puVar8[1];
                        if (puStack_1dc <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puStack_1dc * ((uint)puVar16 / (uint)puStack_1dc));
                        }
                        if (puVar16 != puVar28) {
                          if (puRam2013d82c[(int)puVar16] != 0) goto code_r0x0c933fc6;
                          puRam2013d82c[(int)puVar16] = (uint)puVar31;
                        }
                        puVar34 = (uint *)*puVar8;
                        puVar31 = puVar8;
                        puVar8 = puVar34;
                        puVar28 = puVar16;
                        if (puVar34 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  puVar8 = puRam2013d834;
                  puRam2013d82c[(uint)puVar28 & (uint)puVar16] = 0x2013d834;
                  uVar14 = (uint)puVar28 & (uint)puVar16;
                  puVar28 = (uint *)*puVar8;
                  while (puVar31 = puVar28, puVar31 != (uint *)0x0) {
                    uVar36 = puVar31[1] & (uint)puVar16;
                    if (uVar36 != uVar14) {
                      if (puRam2013d82c[uVar36] == 0) {
                        puRam2013d82c[uVar36] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar31;
                        *puVar31 = *(uint *)puRam2013d82c[uVar36];
                        *(uint **)puRam2013d82c[uVar36] = puVar31;
                        puVar31 = puVar8;
                        uVar36 = uVar14;
                      }
                    }
                    uVar14 = uVar36;
                    puVar8 = puVar31;
                    puVar28 = (uint *)*puVar31;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        puVar28 = puRam2013d830;
        puVar34 = puRam2013d82c;
        if (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) == 0) {
          puVar29 = (uint *)((uint)puVar29 & (uint)((int)puRam2013d830 + -1));
LAB_0c933c68:
          puVar31 = (uint *)((int)puVar29 << 2);
          goto LAB_0c9335c6;
        }
        if (puVar29 < puRam2013d830) goto LAB_0c933c68;
        iVar22 = (int)puVar29 - (int)puRam2013d830 * ((uint)puVar29 / (uint)puRam2013d830);
        puVar31 = (uint *)(iVar22 * 4);
        puVar13 = (undefined4 *)puRam2013d82c[iVar22];
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        puVar16 = (uint *)*puVar13;
        *puVar15 = (uint)puVar16;
        *puVar13 = puVar15;
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (puVar24 == &uStack_30) goto LAB_0c932e06;
      puVar24 = puVar24 + 7;
      puVar29 = (uint *)puVar24[-7];
      puVar28 = puRam2013d830;
    } while( true );
  }
  fVar41 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
  if (puVar28 < (uint *)0x2) {
    puVar16 = (uint *)FUN_0c689664(8);
    if (puRam2013d840 != (uint *)0x0) {
      puVar28 = (uint *)0x2;
      puVar24 = puRam2013d840;
      puRam2013d840 = puVar16;
LAB_0c9340a0:
      FUN_0c688864(puVar24,(int)puRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    puRam2013d840 = puVar16;
    *puVar16 = 0;
    puVar28 = (uint *)0x2;
    puRam2013d844 = (uint *)0x2;
LAB_0c9340bc:
    iVar22 = 4;
    do {
      pbVar11 = (byte *)((int)puRam2013d840 + iVar22);
      pbVar11[0] = 0;
      puVar16 = puRam2013d848;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      iVar22 = iVar22 + 4;
    } while ((int)puVar28 * 4 - iVar22 != 0);
    if (puRam2013d848 != (uint *)0x0) {
      pbVar11 = (byte *)((int)puVar28 + -1);
      puVar24 = (uint *)puRam2013d848[1];
      if (((uint)pbVar11 & (uint)puVar28) != 0) {
        if (puVar28 <= puVar24) {
          puVar24 = (uint *)((int)puVar24 - (int)puVar28 * ((uint)puVar24 / (uint)puVar28));
        }
        puRam2013d840[(int)puVar24] = 0x2013d848;
        puVar29 = (uint *)*puVar16;
joined_r0x0c9340f6:
        if (puVar29 != (uint *)0x0) {
          do {
            puVar8 = puVar29;
            puVar31 = (uint *)puVar8[1];
            if (puVar28 <= puVar31) {
              puVar31 = (uint *)((int)puVar31 - (int)puVar28 * ((uint)puVar31 / (uint)puVar28));
            }
            if (puVar31 != puVar24) {
              if (puRam2013d840[(int)puVar31] != 0) goto code_r0x0c934108;
              puRam2013d840[(int)puVar31] = (uint)puVar16;
            }
            puVar29 = (uint *)*puVar8;
            puVar16 = puVar8;
            puVar24 = puVar31;
            if ((uint *)*puVar8 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      puVar16 = puRam2013d848;
      puRam2013d840[(uint)pbVar11 & (uint)puVar24] = 0x2013d848;
      uVar14 = (uint)pbVar11 & (uint)puVar24;
      puVar28 = (uint *)*puVar16;
      while (puVar24 = puVar28, puVar24 != (uint *)0x0) {
        uVar36 = puVar24[1] & (uint)pbVar11;
        if (uVar36 != uVar14) {
          if (puRam2013d840[uVar36] == 0) {
            puRam2013d840[uVar36] = (uint)puVar16;
          }
          else {
            *puVar16 = *puVar24;
            *puVar24 = *(uint *)puRam2013d840[uVar36];
            *(uint **)puRam2013d840[uVar36] = puVar24;
            puVar24 = puVar16;
            uVar36 = uVar14;
          }
        }
        uVar14 = uVar36;
        puVar16 = puVar24;
        puVar28 = (uint *)*puVar24;
      }
    }
    goto LAB_0c934148;
  }
  if (puVar28 == (uint *)0x0) {
    puVar28 = (uint *)0x1;
  }
  puVar8 = (uint *)((int)puVar28 + -1);
  if (((uint)puVar8 & (uint)puVar28) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar40 = (uint *)0x3fffffff < puVar28;
  bVar39 = puVar28 == (uint *)0x40000000;
  if (!bVar40) {
    puVar16 = (uint *)FUN_0c689664((int)puVar28 << 2);
    bVar39 = puRam2013d840 != (uint *)0x0;
    puVar24 = puRam2013d840;
    puRam2013d840 = puVar16;
    if (bVar39) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar11 = (byte *)0x0;
    puRam2013d844 = puVar28;
    *puRam2013d840 = 0;
    if (puVar28 != (uint *)0x1) goto LAB_0c9340bc;
    if (puRam2013d848 == (uint *)0x0) goto LAB_0c934148;
    puVar24 = (uint *)puRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar6 = 0xc9357c1;
  heapcheck();
  iVar22 = iRam0000001f;
  puVar31 = puRam0000001b;
  puVar29 = puRam00000017;
  puVar24 = puRam00000013;
  piVar7 = &iStack_1f8;
  if (bVar40 && !bVar39) {
LAB_0c93582c:
    puVar16[(int)puVar8] = (uint)puVar26;
  }
  else {
    bVar39 = false;
    pbVar11 = extraout_r1;
    piVar30 = &iStack_1f8;
    if (bVar40) {
LAB_0c935808:
      puVar24 = puVar28;
      if (!bVar40 || bVar39) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar16 * (int)pbVar11);
      }
    }
    else {
      uVar14 = 0x13;
      if (bVar40) goto LAB_0c93585c;
      uStack_1fc = uVar6;
      puStack_200 = (undefined1 *)&iStack_1f8;
      puStack_204 = puVar28;
      puStack_208 = puVar26;
      piVar7 = (int *)auStack_220;
      piVar30 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_21c = puVar24;
      puStack_218 = puRam00000017;
      puRam00000017 = (uint *)0x0;
      puStack_214 = puRam0000001b;
      puRam0000001b = (uint *)0x0;
      iStack_210 = iVar22;
      if (iVar22 == 0) goto LAB_0c935832;
      pbVar11 = (byte *)((int)puVar29 + -1);
      puVar8 = (uint *)puVar31[1];
      if (((uint)puVar29 & (uint)pbVar11) != 0) {
        bVar40 = puVar8 <= puVar29;
        bVar39 = puVar29 == puVar8;
        puVar16 = puVar29;
        puVar28 = puVar24;
        piVar30 = (int *)auStack_220;
        if (!bVar40 || bVar39) {
          pbVar11 = (byte *)((uint)puVar8 / (uint)puVar29);
          piVar30 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      puVar8 = (uint *)((uint)puVar8 & (uint)pbVar11);
    }
    puVar24[(int)puVar8] = (uint)((int)piVar30 + 0xc);
    piVar7 = piVar30;
    if (iRam0000001f != 0) {
      puVar8 = (uint *)puRam0000001b[1];
      puVar26 = (uint *)0x1b;
      puVar16 = puRam00000013;
      if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)((int)puRam00000017 + -1));
      }
      else if (puRam00000017 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puRam00000017 * ((uint)puVar8 / (uint)puRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  puVar31 = *(uint **)((int)piVar7 + 0xc);
LAB_0c935832:
  if (puVar31 != (uint *)0x0) {
    puVar28 = (uint *)*puVar31;
    bVar1 = (byte)puVar31[5];
    puVar26 = puVar31;
    piVar23 = piVar7;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar11 = (byte *)puVar26[5];
        uVar14 = puVar26[7];
LAB_0c93585c:
        FUN_0c688864(uVar14,(uint)pbVar11 & 0xfffffffe);
        FUN_0c688864(puVar26,0x24);
        puVar26 = puVar28;
        piVar7 = piVar23;
      }
      else {
        FUN_0c688864(puVar26,0x24);
        puVar26 = puVar28;
        piVar7 = piVar23;
      }
      if (puVar26 == (uint *)0x0) break;
      puVar28 = (uint *)*puVar26;
      bVar1 = (byte)puVar26[5];
      piVar23 = piVar7;
    }
  }
  iVar22 = *(int *)((int)piVar7 + 4);
  *(undefined4 *)((int)piVar7 + 4) = 0;
  if (iVar22 != 0) {
    FUN_0c688864(iVar22,*(int *)((int)piVar7 + 8) << 2);
  }
  return;
}


