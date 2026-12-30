// FUN_0c9324f0 @ 0xc9324f0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9324f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined *puVar11;
  int *piVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *extraout_r1;
  byte *pbVar15;
  uint *puVar16;
  undefined1 uVar17;
  int iVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  int *unaff_r4;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  int *unaff_r5;
  uint *puVar25;
  int *unaff_r6;
  int *piVar26;
  uint *puVar27;
  int *piVar28;
  int unaff_r7;
  uint uVar29;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint *puVar30;
  undefined4 uVar31;
  undefined4 unaff_r11;
  uint *puVar32;
  uint *puVar33;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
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
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
code_r0x0c9324f0:
  *(char *)(param_1 + 4) = (char)param_4;
  iVar7 = (int)param_1 + 0x11;
  param_1 = unaff_r5;
LAB_0c9324c2:
  func_0x0ca00680(iVar7,unaff_r11,unaff_r8 + 1);
LAB_0c932382:
  *param_1 = 0;
  param_1[1] = 0;
  iVar7 = *(int *)(unaff_r7 + 0x10);
  param_1[2] = (int)unaff_r4;
  *unaff_r6 = (int)param_1;
  iVar18 = **(int **)(iVar7 + 0xc);
  if (iVar18 != 0) {
    *(int *)(iVar7 + 0xc) = iVar18;
    param_1 = (int *)*unaff_r6;
  }
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar6 = *(int **)(iVar7 + 0x10);
  bVar34 = piVar6 == param_1;
  if (bVar34) {
    iVar7 = 1;
  }
  uVar17 = (undefined1)iVar7;
  if (!bVar34) {
    uVar17 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar17;
  if (!bVar34) {
    do {
      piVar26 = (int *)param_1[2];
      if ((char)piVar26[3] != '\0') break;
      piVar28 = (int *)piVar26[2];
      piVar20 = (int *)*piVar28;
      if (piVar26 == piVar20) {
        piVar20 = (int *)piVar28[1];
        if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
          if ((int *)*piVar26 != param_1) {
            piVar6 = (int *)piVar26[1];
            iVar7 = *piVar6;
            piVar26[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar26;
              piVar28 = (int *)piVar26[2];
            }
            piVar6[2] = (int)piVar28;
            piVar20 = (int *)*piVar28;
            if (piVar26 == piVar20) {
              *piVar28 = (int)piVar6;
            }
            if (piVar26 != piVar20) {
              piVar28[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar26;
            piVar26[2] = (int)piVar6;
            piVar28 = (int *)piVar6[2];
            piVar26 = piVar6;
          }
          *(undefined1 *)(piVar26 + 3) = 1;
          iVar18 = *piVar28;
          *(undefined1 *)(piVar28 + 3) = 0;
          iVar7 = *(int *)(iVar18 + 4);
          *piVar28 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar28;
          }
          piVar26 = (int *)piVar28[2];
          *(int **)(iVar18 + 8) = piVar26;
          piVar6 = (int *)*piVar26;
          if (piVar6 == piVar28) {
            *piVar26 = iVar18;
          }
          if (piVar6 != piVar28) {
            piVar26[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar28;
          piVar28[2] = iVar18;
          break;
        }
      }
      else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
        if ((int *)*piVar26 == param_1) {
          iVar7 = param_1[1];
          *piVar26 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar26;
            piVar28 = (int *)piVar26[2];
          }
          param_1[2] = (int)piVar28;
          piVar6 = (int *)*piVar28;
          if (piVar26 == piVar6) {
            *piVar28 = (int)param_1;
          }
          if (piVar26 != piVar6) {
            piVar28[1] = (int)param_1;
          }
          param_1[1] = (int)piVar26;
          piVar26[2] = (int)param_1;
          piVar28 = (int *)param_1[2];
          piVar26 = param_1;
        }
        *(undefined1 *)(piVar26 + 3) = 1;
        piVar6 = (int *)piVar28[1];
        *(undefined1 *)(piVar28 + 3) = 0;
        iVar7 = *piVar6;
        piVar28[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar28;
        }
        puVar9 = (undefined4 *)piVar28[2];
        piVar6[2] = (int)puVar9;
        piVar26 = (int *)*puVar9;
        if (piVar26 == piVar28) {
          *puVar9 = piVar6;
        }
        if (piVar26 != piVar28) {
          puVar9[1] = piVar6;
        }
        *piVar6 = (int)piVar28;
        piVar28[2] = (int)piVar6;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar26 + 3) = 1;
      *(bool *)(piVar28 + 3) = piVar6 == piVar28;
      *(undefined1 *)(piVar20 + 3) = 1;
      param_1 = piVar28;
    } while (piVar6 != piVar28);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c93228c:
  iVar7 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 == 0) {
    return;
  }
  unaff_r4 = *(int **)(unaff_r7 + 0xc);
  piVar6 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar7 + 8;
  unaff_r6 = unaff_r4;
  if (piVar6 != (int *)0x0) {
    if ((*(byte *)(iVar7 + 8) & 1) == 0) {
      uVar29 = (uint)(*(byte *)(iVar7 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = piVar6;
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            uVar24 = unaff_r4[5];
            unaff_r10 = unaff_r4[6];
          }
          else {
            uVar24 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
            unaff_r10 = (int)unaff_r4 + 0x11;
          }
          unaff_r9 = uVar29;
          if (uVar24 <= uVar29) {
            unaff_r9 = uVar24;
          }
          iVar18 = FUN_0c130b48(iVar7 + 9,unaff_r10,unaff_r9);
          if (iVar18 == 0) break;
          if (-1 < iVar18) goto LAB_0c93232e;
LAB_0c93234c:
          piVar6 = (int *)*unaff_r4;
          unaff_r6 = unaff_r4;
          if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c932366;
        }
        if (uVar29 < uVar24) goto LAB_0c93234c;
LAB_0c93232e:
        iVar18 = FUN_0c130b48(unaff_r10,iVar7 + 9,unaff_r9);
        if (iVar18 == 0) {
          if (uVar29 <= uVar24) goto LAB_0c932286;
          piVar6 = (int *)unaff_r4[1];
        }
        else {
          if (-1 < iVar18) goto LAB_0c932286;
          piVar6 = (int *)unaff_r4[1];
        }
        if (piVar6 == (int *)0x0) goto LAB_0c932360;
        unaff_r6 = unaff_r4 + 1;
      } while( true );
    }
    uVar29 = *(uint *)(iVar7 + 0xc);
    uVar31 = *(undefined4 *)(iVar7 + 0x10);
    do {
      while( true ) {
        unaff_r4 = piVar6;
        if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
          uVar24 = unaff_r4[5];
          unaff_r9 = unaff_r4[6];
        }
        else {
          uVar24 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
          unaff_r9 = (int)unaff_r4 + 0x11;
        }
        unaff_r10 = uVar24;
        if (uVar29 <= uVar24) {
          unaff_r10 = uVar29;
        }
        iVar7 = FUN_0c130b48(uVar31,unaff_r9,unaff_r10);
        if (iVar7 == 0) break;
        if (-1 < iVar7) goto FUN_0c932274;
LAB_0c9322e0:
        piVar6 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
        if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c932366;
      }
      if (uVar29 < uVar24) goto LAB_0c9322e0;
FUN_0c932274:
      iVar7 = FUN_0c130b48(unaff_r9,uVar31,unaff_r10);
      if (iVar7 == 0) {
        if (uVar29 <= uVar24) goto LAB_0c932286;
      }
      else if (-1 < iVar7) goto LAB_0c932286;
      if ((int *)unaff_r4[1] == (int *)0x0) goto LAB_0c932360;
      piVar6 = (int *)unaff_r4[1];
      unaff_r6 = unaff_r4 + 1;
    } while( true );
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*unaff_r6 == 0) goto LAB_0c932366;
  goto LAB_0c93228c;
LAB_0c932360:
  unaff_r6 = unaff_r4 + 1;
LAB_0c932366:
  param_1 = (int *)FUN_0c689664(0x1c);
  pbVar15 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c932494;
  iVar7 = *(int *)(pbVar15 + 4);
  iVar18 = *(int *)(pbVar15 + 8);
  param_1[4] = *(int *)pbVar15;
  param_1[5] = iVar7;
  param_1[6] = iVar18;
  goto LAB_0c932382;
LAB_0c9324ec:
  param_4 = unaff_r8 << 1;
  unaff_r5 = param_1;
  goto code_r0x0c9324f0;
code_r0x0c934108:
  *puVar16 = *puVar25;
  *puVar25 = *(uint *)puRam2013d840[(int)puVar27];
  *(uint **)puRam2013d840[(int)puVar27] = puVar25;
  puVar8 = (uint *)*puVar16;
  goto joined_r0x0c9340f6;
LAB_0c933382:
  puVar30 = &uStack_198;
  puVar19 = (uint *)0x7d;
  puStack_1e8 = puVar30;
  puVar22 = puRam2013d844;
joined_r0x0c933394:
  puVar25 = puVar22;
  puRam2013d844 = puVar22;
  if (puVar22 != (uint *)0x0) {
    pbVar15 = (byte *)((int)puVar22 + -1);
    puVar16 = (uint *)((uint)puVar22 & (uint)pbVar15);
    if (puVar16 == (uint *)0x0) {
      puVar8 = (uint *)((uint)puVar19 & (uint)pbVar15);
    }
    else {
      puVar8 = puVar19;
      if (puVar22 <= puVar19) {
        puVar8 = (uint *)((int)puVar19 - (int)puVar22 * ((uint)puVar19 / (uint)puVar22));
      }
    }
    puVar25 = (uint *)((int)puVar8 << 2);
    if (((int *)puRam2013d840[(int)puVar8] != (int *)0x0) &&
       (piVar26 = *(int **)puRam2013d840[(int)puVar8], piVar26 != (int *)0x0)) {
      if (puVar16 == (uint *)0x0) {
        do {
          if (puVar19 == (uint *)piVar26[1]) {
            puVar16 = (uint *)piVar26[2];
            if (puVar19 == puVar16) goto joined_r0x0c9334d0;
          }
          else {
            puVar16 = (uint *)((uint)piVar26[1] & (uint)pbVar15);
            if (puVar8 != puVar16) break;
          }
          piVar26 = (int *)*piVar26;
        } while (piVar26 != (int *)0x0);
      }
      else {
        do {
          puVar16 = (uint *)piVar26[1];
          if (puVar19 == puVar16) {
            puVar16 = (uint *)piVar26[2];
            if (puVar19 == puVar16) goto joined_r0x0c9334d0;
          }
          else {
            if (puVar22 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
            }
            if (puVar8 != puVar16) break;
          }
          piVar26 = (int *)*piVar26;
        } while (piVar26 != (int *)0x0);
      }
    }
  }
  puVar27 = (uint *)FUN_0c689664(0x24);
  puVar8 = puVar27 + 2;
  if (puVar8 != (uint *)0x0) {
    puVar27[2] = puVar30[-7];
    puVar27[4] = puVar30[-5];
    puVar27[3] = puVar30[-6];
    if ((int)((uint)(byte)puVar30[-4] << 0x1f) < 0) {
      puVar16 = (uint *)puVar30[-3];
      puStack_1dc = (uint *)puVar30[-2];
      if (puVar16 < (uint *)0xb) {
        *(byte *)(puVar27 + 5) = (byte)((int)puVar16 << 1);
        pbVar15 = (byte *)((int)puVar27 + 0x15);
        puStack_1e0 = puVar8;
      }
      else {
        bVar35 = (uint *)0xffffffee < puVar16;
        bVar34 = puVar16 == (uint *)0xffffffef;
        puStack_1ec = puVar8;
        if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
        puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
        puStack_1e4 = puVar16;
        pbVar15 = (byte *)FUN_0c689664(puStack_1e0);
        puStack_1ec[4] = (uint)puStack_1e4;
        puStack_1ec[5] = (uint)pbVar15;
        puStack_1ec[3] = (uint)puStack_1e0 | 1;
        puVar16 = puStack_1e4;
        puStack_1e0 = puStack_1ec;
      }
      func_0x0ca00680(pbVar15,puStack_1dc,(byte *)((int)puVar16 + 1));
      puVar8 = puStack_1e0;
    }
    else {
      uVar29 = puVar30[-3];
      uVar24 = puVar30[-2];
      puVar27[5] = puVar30[-4];
      puVar27[6] = uVar29;
      puVar27[7] = uVar24;
    }
    puVar16 = (uint *)(uint)(byte)puVar30[-1];
    *(byte *)(puVar8 + 6) = (byte)puVar30[-1];
  }
  fVar36 = fRam2013d850;
  fVar37 = (float)(uRam2013d84c + 1);
  fVar38 = (float)puVar22 * fRam2013d850;
  puVar27[1] = (uint)puVar19;
  *puVar27 = 0;
  if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
    puVar13 = puRam2013d840;
    if (puVar22 == (uint *)0x0) {
      puVar8 = (uint *)0x1;
      goto LAB_0c933adc;
    }
LAB_0c933474:
    puVar9 = *(undefined4 **)((int)puVar13 + (int)puVar25);
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
    puVar16 = (uint *)*puVar9;
    *puVar27 = (uint)puVar16;
    *puVar9 = puVar27;
  }
  else {
    puVar8 = (uint *)((int)puVar22 * 2);
    if (puVar22 < (uint *)0x3) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    else if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
LAB_0c933adc:
    fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
    puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (puVar25 < puVar8) {
      puVar25 = puVar8;
    }
    if (puVar25 == (uint *)0x1) {
      if ((uint *)0x1 < puRam2013d844) {
        puVar25 = (uint *)0x2;
        goto LAB_0c933dac;
      }
      puVar16 = (uint *)FUN_0c689664(8);
      if (puRam2013d840 != (uint *)0x0) {
        puVar25 = (uint *)0x2;
        puVar22 = puRam2013d840;
        puRam2013d840 = puVar16;
        goto LAB_0c933b2a;
      }
      puRam2013d840 = puVar16;
      *puVar16 = 0;
      puVar25 = (uint *)0x2;
      puRam2013d844 = (uint *)0x2;
LAB_0c933b48:
      iVar7 = 4;
      do {
        pbVar15 = (byte *)((int)puRam2013d840 + iVar7);
        pbVar15[0] = 0;
        puVar16 = puRam2013d848;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)puVar25 * 4);
      if (puRam2013d848 != (uint *)0x0) {
        pbVar15 = (byte *)((int)puVar25 + -1);
        puVar22 = (uint *)puRam2013d848[1];
        if (((uint)pbVar15 & (uint)puVar25) != 0) {
          if (puVar25 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar25 * ((uint)puVar22 / (uint)puVar25));
          }
          puRam2013d840[(int)puVar22] = 0x2013d848;
          puVar8 = (uint *)*puVar16;
joined_r0x0c933b86:
          puVar13 = puVar16;
          if (puVar8 != (uint *)0x0) {
            do {
              puVar16 = puVar8;
              puVar32 = (uint *)puVar16[1];
              if (puVar25 <= puVar32) {
                puVar32 = (uint *)((int)puVar32 - (int)puVar25 * ((uint)puVar32 / (uint)puVar25));
              }
              if (puVar32 != puVar22) {
                if (puRam2013d840[(int)puVar32] != 0) goto code_r0x0c933baa;
                puRam2013d840[(int)puVar32] = (uint)puVar13;
              }
              puVar8 = (uint *)*puVar16;
              puVar13 = puVar16;
              puVar22 = puVar32;
              if ((uint *)*puVar16 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c933bea;
        }
LAB_0c93448a:
        puVar16 = puRam2013d848;
        puRam2013d840[(uint)puVar22 & (uint)pbVar15] = 0x2013d848;
        uVar29 = (uint)puVar22 & (uint)pbVar15;
        puVar22 = (uint *)*puVar16;
        while (puVar8 = puVar22, puVar8 != (uint *)0x0) {
          uVar24 = puVar8[1] & (uint)pbVar15;
          if (uVar24 != uVar29) {
            if (puRam2013d840[uVar24] == 0) {
              puRam2013d840[uVar24] = (uint)puVar16;
            }
            else {
              *puVar16 = *puVar8;
              *puVar8 = *(uint *)puRam2013d840[uVar24];
              *(uint **)puRam2013d840[uVar24] = puVar8;
              puVar8 = puVar16;
              uVar24 = uVar29;
            }
          }
          uVar29 = uVar24;
          puVar16 = puVar8;
          puVar22 = (uint *)*puVar8;
        }
      }
    }
    else {
      puVar8 = (uint *)((int)puVar25 + -1);
      if (((uint)puVar8 & (uint)puVar25) != 0) {
        puVar25 = (uint *)FUN_0c14b6ec(puVar25);
      }
      if (puRam2013d844 < puVar25) {
        bVar35 = (uint *)0x3fffffff < puVar25;
        bVar34 = puVar25 == (uint *)0x40000000;
        puVar22 = puRam2013d844;
        if (bVar35) goto LAB_0c9357bc;
        puVar16 = (uint *)FUN_0c689664((int)puVar25 << 2);
        bVar34 = puRam2013d840 != (uint *)0x0;
        puVar22 = puRam2013d840;
        puRam2013d840 = puVar16;
        if (bVar34) {
LAB_0c933b2a:
          FUN_0c688864(puVar22,(int)puRam2013d844 << 2);
        }
        puRam2013d844 = puVar25;
        *puRam2013d840 = 0;
        if (puVar25 != (uint *)0x1) goto LAB_0c933b48;
        puVar16 = puRam2013d848;
        if (puRam2013d848 != (uint *)0x0) {
          pbVar15 = (byte *)0x0;
          puVar22 = (uint *)puRam2013d848[1];
          goto LAB_0c93448a;
        }
      }
      else {
LAB_0c933dac:
        puVar8 = puVar25;
        puVar22 = puRam2013d844;
        if (puVar8 < puRam2013d844) {
          fVar36 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if ((puRam2013d844 < (uint *)0x3) ||
             (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) != 0)) {
            puVar25 = (uint *)FUN_0c14b6ec();
            if (puVar8 < puVar25) {
LAB_0c933eda:
              puVar8 = puVar25;
              if (puVar22 <= puVar25) goto LAB_0c933bea;
            }
            else {
LAB_0c9346ae:
              puVar25 = puRam2013d840;
              if (puVar8 == (uint *)0x0) {
                if (puRam2013d840 == (uint *)0x0) {
                  puVar13 = (uint *)0x0;
                  puRam2013d840 = puVar8;
                }
                else {
                  puRam2013d840 = puVar8;
                  FUN_0c688864(puVar25,(int)puRam2013d844 << 2);
                  puVar13 = puRam2013d840;
                }
                puVar22 = (uint *)0x0;
                puVar25 = (uint *)((int)puVar19 << 2);
                puRam2013d844 = puVar8;
                goto LAB_0c933474;
              }
            }
LAB_0c933df2:
            bVar35 = (uint *)0x3fffffff < puVar8;
            bVar34 = puVar8 == (uint *)0x40000000;
            if (bVar35) goto LAB_0c9357bc;
          }
          else {
            if ((uint *)0x1 < puVar25) {
              puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar25 + -1)));
              puVar25 = (uint *)(1 << ((uint)puVar16 & 0xff));
              if (puVar8 < puVar25) goto LAB_0c933eda;
              goto LAB_0c933df2;
            }
            if (puVar25 <= puVar8) goto LAB_0c9346ae;
            puVar8 = (uint *)0x1;
          }
          puStack_1dc = puVar8;
          puVar22 = (uint *)FUN_0c689664((int)puVar8 * 4);
          puVar16 = puRam2013d840;
          bVar34 = puRam2013d840 != (uint *)0x0;
          puRam2013d840 = puVar22;
          if (bVar34) {
            FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
          }
          pbVar15 = (byte *)0x0;
          puRam2013d844 = puStack_1dc;
          *puRam2013d840 = 0;
          if (puStack_1dc == (uint *)0x1) {
            puVar16 = puRam2013d848;
            if (puRam2013d848 != (uint *)0x0) {
              puVar22 = (uint *)puRam2013d848[1];
              goto LAB_0c935506;
            }
          }
          else {
            iVar7 = 4;
            do {
              pbVar15 = (byte *)((int)puRam2013d840 + iVar7);
              pbVar15[0] = 0;
              puVar25 = puRam2013d848;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar8 * 4 - iVar7 != 0);
            puVar16 = puRam2013d848;
            if (puRam2013d848 != (uint *)0x0) {
              pbVar15 = (byte *)((int)puStack_1dc + -1);
              puVar22 = (uint *)puRam2013d848[1];
              if (((uint)pbVar15 & (uint)puStack_1dc) != 0) {
                if (puStack_1dc <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 -
                                    (int)puStack_1dc * ((uint)puVar22 / (uint)puStack_1dc));
                }
                puRam2013d840[(int)puVar22] = 0x2013d848;
                puVar8 = (uint *)*puVar25;
joined_r0x0c933e76:
                puVar16 = puVar25;
                if (puVar8 != (uint *)0x0) {
                  do {
                    puVar16 = puVar8;
                    puVar13 = (uint *)puVar16[1];
                    if (puStack_1dc <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puStack_1dc * ((uint)puVar13 / (uint)puStack_1dc));
                    }
                    if (puVar13 != puVar22) {
                      if (puRam2013d840[(int)puVar13] != 0) goto code_r0x0c933e8e;
                      puRam2013d840[(int)puVar13] = (uint)puVar25;
                    }
                    puVar8 = (uint *)*puVar16;
                    puVar25 = puVar16;
                    puVar22 = puVar13;
                    if ((uint *)*puVar16 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c933bea;
              }
LAB_0c935506:
              puVar16 = puRam2013d848;
              puRam2013d840[(uint)puVar22 & (uint)pbVar15] = 0x2013d848;
              uVar29 = (uint)puVar22 & (uint)pbVar15;
              puVar22 = (uint *)*puVar16;
              while (puVar8 = puVar22, puVar8 != (uint *)0x0) {
                uVar24 = puVar8[1] & (uint)pbVar15;
                if (uVar29 != uVar24) {
                  if (puRam2013d840[uVar24] == 0) {
                    puRam2013d840[uVar24] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar8;
                    *puVar8 = *(uint *)puRam2013d840[uVar24];
                    *(uint **)puRam2013d840[uVar24] = puVar8;
                    puVar8 = puVar16;
                    uVar24 = uVar29;
                  }
                }
                uVar29 = uVar24;
                puVar16 = puVar8;
                puVar22 = (uint *)*puVar8;
              }
            }
          }
        }
      }
    }
LAB_0c933bea:
    puVar22 = puRam2013d844;
    puVar13 = puRam2013d840;
    if (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) == 0) {
      puVar19 = (uint *)((uint)puVar19 & (uint)((int)puRam2013d844 + -1));
LAB_0c933c60:
      puVar25 = (uint *)((int)puVar19 << 2);
      goto LAB_0c933474;
    }
    if (puVar19 < puRam2013d844) goto LAB_0c933c60;
    iVar7 = (int)puVar19 - (int)puRam2013d844 * ((uint)puVar19 / (uint)puRam2013d844);
    puVar25 = (uint *)(iVar7 * 4);
    puVar9 = (undefined4 *)puRam2013d840[iVar7];
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
    puVar19 = puVar27;
    *puVar27 = (uint)puRam2013d848;
    puRam2013d848 = puVar19;
    pbVar15 = (byte *)((int)puVar13 + (int)puVar25);
    pbVar15[0] = 0x48;
    puVar19 = puRam2013d840;
    pbVar15[1] = 0xd8;
    pbVar15[2] = 0x13;
    pbVar15[3] = 0x20;
    if (*puVar27 != 0) {
      puVar16 = *(uint **)(*puVar27 + 4);
      if (((uint)puVar22 & (uint)((int)puVar22 + -1)) == 0) {
        puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar22 + -1));
      }
      else if (puVar22 <= puVar16) {
        puVar16 = (uint *)((int)puVar16 - (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
      }
      puRam2013d840[(int)puVar16] = (uint)puVar27;
      puVar16 = puVar19;
    }
  }
  uRam2013d84c = uRam2013d84c + 1;
  if (puVar30 != puStack_1e8) goto LAB_0c9333ec;
  goto LAB_0c932b98;
joined_r0x0c9334d0:
  if (puVar30 == puStack_1e8) goto LAB_0c932b98;
LAB_0c9333ec:
  puVar30 = puVar30 + 7;
  puVar19 = (uint *)puVar30[-7];
  puVar22 = puRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *puVar25 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar13];
  *(uint **)puRam2013d840[(int)puVar13] = puVar16;
  puVar8 = (uint *)*puVar25;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *puVar13 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar32];
  *(uint **)puRam2013d840[(int)puVar32] = puVar16;
  puVar8 = (uint *)*puVar13;
  puVar16 = puVar13;
  goto joined_r0x0c933b86;
code_r0x0c9349fa:
  *puVar16 = *puVar32;
  *puVar32 = *(uint *)puRam2013d82c[(int)puVar33];
  *(uint **)puRam2013d82c[(int)puVar33] = puVar32;
  puVar13 = (uint *)*puVar16;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *puVar27 = *puVar8;
  *puVar8 = *(uint *)puRam2013d82c[(int)puVar16];
  puVar16 = (uint *)puRam2013d82c[(int)puVar16];
  *puVar16 = (uint)puVar8;
  puVar8 = (uint *)*puVar27;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *puVar19 = *puVar32;
  *puVar32 = *(uint *)puRam2013d82c[(int)puVar21];
  puVar16 = puRam2013d82c;
  *(uint **)puRam2013d82c[(int)puVar21] = puVar32;
  puVar32 = (uint *)*puVar19;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar20 = *piVar28;
  *piVar28 = **(int **)(*piVar26 + (int)puVar25 * 4);
  **(undefined4 **)(*piVar26 + (int)puVar25 * 4) = piVar28;
  piVar28 = (int *)*piVar20;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar28 = *piVar12;
  *piVar12 = **(int **)(*piVar26 + (int)puVar30 * 4);
  **(undefined4 **)(*piVar26 + (int)puVar30 * 4) = piVar12;
  piVar10 = (int *)*piVar28;
  goto joined_r0x0c9338de;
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
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar31 = uRam2cc991e8;
  puStack_18c = &UNK_0c9f04c9;
  uStack_194 = 0x14;
  *puStack_190 = uRam2cc991e4;
  uVar5 = uRam2cc991f4;
  puStack_190[1] = uVar31;
  puStack_190[2] = uVar2;
  puStack_190[3] = uVar3;
  puStack_190[4] = uVar5;
  uStack_198 = 0x21;
  uStack_188 = 2;
  puVar9 = (undefined4 *)FUN_0c689664(0x20);
  puVar16 = puStack_1e8;
  puStack_1e8[6] = 0x13;
  *(undefined1 *)((int)puVar9 + 0x13) = 0;
  puVar16[5] = 0x21;
  puVar16[7] = (uint)puVar9;
  puVar16[8] = (uint)&UNK_0c9ef909;
  *(byte *)(puVar16 + 9) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar31 = uRam2cc991d0;
  puVar9[3] = uRam2cc991dc;
  uVar4 = uRam2cc991e0;
  *puVar9 = uVar31;
  *(undefined2 *)(puVar9 + 4) = uVar4;
  uVar17 = uRam2cc991e2;
  puVar9[1] = uVar2;
  puVar9[2] = uVar3;
  *(undefined1 *)((int)puVar9 + 0x12) = uVar17;
  puVar9 = (undefined4 *)FUN_0c689664(0x20);
  puVar16 = puStack_1e8;
  puStack_1e8[0xb] = 0x12;
  *(undefined1 *)((int)puVar9 + 0x12) = 0;
  puVar16[10] = 0x21;
  puVar16[0xc] = (uint)puVar9;
  puVar16[0xd] = (uint)&UNK_0c9f05b5;
  *(byte *)(puVar16 + 0xe) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar31 = uRam2cc991bc;
  puVar9[3] = uRam2cc991c8;
  uVar4 = uRam2cc991cc;
  *puVar9 = uVar31;
  puVar9[1] = uVar2;
  puVar9[2] = uVar3;
  *(undefined2 *)(puVar9 + 4) = uVar4;
  puVar9 = (undefined4 *)FUN_0c689664(0x20);
  puVar16 = puStack_1e8;
  puStack_1e8[0xf] = 0x21;
  piVar26 = _FUN_0c933190;
  *(undefined1 *)((int)puVar9 + 0x11) = 0;
  *(byte *)(puVar16 + 0x13) = 2;
  puVar16[0x12] = (uint)&UNK_0c9ef925;
  puVar16[0x11] = (uint)puVar9;
  puVar16[0x10] = 0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar31 = uRam2cc991a8;
  iVar7 = piVar26[1];
  puVar9[3] = uRam2cc991b4;
  uVar17 = uRam2cc991b8;
  *puVar9 = uVar31;
  puVar9[1] = uVar2;
  puVar9[2] = uVar3;
  *(undefined1 *)(puVar9 + 4) = uVar17;
  if (iVar7 == 0) {
LAB_0c933616:
    puStack_1e4 = puStack_1e8;
LAB_0c93361a:
    puStack_1dc = (uint *)((int)puStack_1e4 + 1);
    if (-1 < (int)((uint)(byte)*puStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar24 = *(uint *)((int)puStack_1dc + 3);
    puVar16 = *(uint **)((int)puStack_1dc + 7);
    uVar29 = uVar24;
    if (uVar24 < 4) goto LAB_0c9337da;
LAB_0c933640:
    puVar30 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar16);
    puVar19 = puVar16;
    uVar23 = uVar24;
    do {
      puVar22 = puVar19 + 1;
      uVar23 = uVar23 * 0x5bd1e995 ^
               (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar19 = puVar22;
    } while (puVar22 != puVar30);
    uVar29 = uVar24 & 3;
    if (uVar29 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar29 == 3) {
      uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar30 + 2) << 0x10 ^
               (uint)*(byte *)((int)puVar30 + 1) << 8;
    }
    else if (uVar29 != 1) goto LAB_0c933688;
    do {
      uVar23 = ((byte)*puVar30 ^ uVar23) * 0x5bd1e995;
LAB_0c933688:
      uVar29 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
      puVar25 = (uint *)piVar26[1];
      puVar22 = (uint *)(uVar29 ^ uVar29 >> 0xf);
      puVar30 = puStack_1f4;
      puVar19 = puStack_1f0;
      if (puVar25 == (uint *)0x0) {
        puStack_1e0 = (uint *)0x0;
      }
      else {
        puStack_1f4 = (uint *)((int)puVar25 + -1);
        puStack_1ec = (uint *)((uint)puVar25 & (uint)puStack_1f4);
        if (puStack_1ec == (uint *)0x0) {
          puVar8 = (uint *)((uint)puVar22 & (uint)puStack_1f4);
        }
        else {
          puVar8 = puVar22;
          if (puVar25 <= puVar22) {
            puVar8 = (uint *)((int)puVar22 - (int)puVar25 * ((uint)puVar22 / (uint)puVar25));
          }
        }
        puStack_1e0 = (uint *)((int)puVar8 << 2);
        piVar20 = *(int **)(*piVar26 + (int)puVar8 * 4);
        if (piVar20 != (int *)0x0) {
          for (piVar20 = (int *)*piVar20; puStack_1f0 = puVar16, piVar20 != (int *)0x0;
              piVar20 = (int *)*piVar20) {
            puVar16 = (uint *)piVar20[1];
            if (puVar22 != puVar16) {
              puVar30 = puStack_1f4;
              puVar19 = puStack_1f0;
              if (puStack_1ec == (uint *)0x0) {
                do {
                  if ((puVar8 != (uint *)((uint)puVar16 & (uint)puStack_1f4)) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c933718;
                  puVar16 = (uint *)piVar20[1];
                } while (puVar22 != puVar16);
              }
              else {
                do {
                  if (puVar25 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar25 * ((uint)puVar16 / (uint)puVar25)
                                      );
                  }
                  if ((puVar8 != puVar16) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                  goto LAB_0c933718;
                  puVar16 = (uint *)piVar20[1];
                } while (puVar22 != puVar16);
              }
            }
            bVar1 = *(byte *)(piVar20 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar20[3] == uVar24) &&
                 (iVar7 = FUN_0c130b48(piVar20[4],puStack_1f0,uVar24), iVar7 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar24 == bVar1 >> 1) {
              if (uVar24 == 0) goto LAB_0c9337a4;
              pbVar14 = (byte *)((int)puStack_1f0 + -1);
              pbVar15 = (byte *)(piVar20 + 2);
              while( true ) {
                pbVar15 = pbVar15 + 1;
                pbVar14 = pbVar14 + 1;
                if (*pbVar15 != *pbVar14) break;
                if ((byte *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar15)) ==
                    (byte *)0x0) goto LAB_0c9337a4;
              }
            }
            puVar16 = puStack_1f0;
            puVar30 = puStack_1f4;
            puVar19 = puStack_1f0;
          }
        }
      }
LAB_0c933718:
      puStack_1f0 = puVar19;
      puStack_1f4 = puVar30;
      piVar20 = (int *)FUN_0c689664(0x1c);
      puVar19 = (uint *)(piVar20 + 2);
      if (puVar19 != (uint *)0x0) {
        puVar8 = (uint *)((uint)*(byte *)((int)puStack_1dc + -1) << 0x1f);
        if ((int)puVar8 < 0) {
          uVar29 = *(uint *)((int)puStack_1dc + 3);
          puVar30 = *(uint **)((int)puStack_1dc + 7);
          if (uVar29 < 0xb) {
            *(char *)(piVar20 + 2) = (char)(uVar29 << 1);
            iVar7 = (int)piVar20 + 9;
          }
          else {
            bVar35 = 0xffffffee < uVar29;
            bVar34 = uVar29 == 0xffffffef;
            puVar16 = puStack_1dc;
            puStack_1f0 = puVar30;
            if (0xffffffef < uVar29) goto LAB_0c9357bc;
            puStack_1ec = (uint *)(uVar29 + 0x10 & 0xfffffff0);
            iVar7 = FUN_0c689664(puStack_1ec);
            piVar20[4] = iVar7;
            piVar20[2] = (uint)puStack_1ec | 1;
            piVar20[3] = uVar29;
            puVar30 = puStack_1f0;
          }
          func_0x0ca00680(iVar7,puVar30,uVar29 + 1);
        }
        else {
          iVar7 = *(int *)((int)puStack_1dc + 3);
          iVar18 = *(int *)((int)puStack_1dc + 7);
          *puVar19 = *(uint *)((int)puStack_1dc + -1);
          piVar20[3] = iVar7;
          piVar20[4] = iVar18;
        }
        iVar7 = *(int *)((int)puStack_1dc + 0xf);
        piVar20[5] = *(int *)((int)puStack_1dc + 0xb);
        piVar20[6] = iVar7;
      }
      fVar36 = (float)piVar26[4];
      fVar37 = (float)(piVar26[3] + 1);
      fVar38 = (float)puVar25 * fVar36;
      puVar16 = (uint *)0x0;
      piVar20[1] = (int)puVar22;
      *piVar20 = 0;
      if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
        if (puVar25 == (uint *)0x0) {
          puVar30 = (uint *)0x1;
          goto LAB_0c93383a;
        }
        iVar7 = *piVar26;
LAB_0c933788:
        piVar28 = *(int **)(iVar7 + (int)puStack_1e0);
        if (piVar28 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar20 = *piVar28;
        *piVar28 = (int)piVar20;
      }
      else {
        puVar30 = (uint *)((int)puVar25 * 2);
        if (puVar25 < (uint *)0x3) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
        else if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
LAB_0c93383a:
        fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
        puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar19 < puVar30) {
          puVar19 = puVar30;
        }
        if (puVar19 == (uint *)0x1) {
          puVar25 = (uint *)piVar26[1];
          if ((uint *)0x1 < puVar25) {
            puVar19 = (uint *)0x2;
            puVar8 = (uint *)0x1;
            goto LAB_0c933c7a;
          }
          puVar9 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *piVar26;
          *piVar26 = (int)puVar9;
          if (iVar7 != 0) {
            puVar19 = (uint *)0x2;
            goto FUN_0c933884;
          }
          puVar19 = (uint *)0x2;
          *puVar9 = 0;
          piVar26[1] = 2;
LAB_0c9338a0:
          iVar7 = 4;
          do {
            *(undefined4 *)(*piVar26 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar19 * 4 - iVar7 != 0);
          piVar28 = (int *)piVar26[2];
          if (piVar28 != (int *)0x0) {
            pbVar15 = (byte *)((int)puVar19 + -1);
            puVar16 = (uint *)piVar28[1];
            if (((uint)pbVar15 & (uint)puVar19) != 0) {
              if (puVar19 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
              }
              *(undefined4 *)(*piVar26 + (int)puVar16 * 4) = 0x2013d820;
              piVar10 = (int *)*piVar28;
joined_r0x0c9338de:
              if (piVar10 != (int *)0x0) {
                do {
                  piVar12 = piVar10;
                  puVar30 = (uint *)piVar12[1];
                  if (puVar19 <= puVar30) {
                    puVar30 = (uint *)((int)puVar30 - (int)puVar19 * ((uint)puVar30 / (uint)puVar19)
                                      );
                  }
                  if (puVar30 != puVar16) {
                    if (*(int *)(*piVar26 + (int)puVar30 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar26 + (int)puVar30 * 4) = piVar28;
                  }
                  piVar10 = (int *)*piVar12;
                  piVar28 = piVar12;
                  puVar16 = puVar30;
                  if ((int *)*piVar12 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar26 + ((uint)puVar16 & (uint)pbVar15) * 4) = 0x2013d820;
            uVar29 = (uint)puVar16 & (uint)pbVar15;
            piVar10 = (int *)*piVar28;
            while (piVar12 = piVar10, piVar12 != (int *)0x0) {
              uVar24 = piVar12[1] & (uint)pbVar15;
              if (uVar24 != uVar29) {
                if (*(int *)(*piVar26 + uVar24 * 4) == 0) {
                  *(int **)(*piVar26 + uVar24 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar12;
                  *piVar12 = **(int **)(*piVar26 + uVar24 * 4);
                  **(undefined4 **)(*piVar26 + uVar24 * 4) = piVar12;
                  piVar12 = piVar28;
                  uVar24 = uVar29;
                }
              }
              uVar29 = uVar24;
              piVar28 = piVar12;
              piVar10 = (int *)*piVar12;
            }
          }
LAB_0c93392c:
          puVar25 = (uint *)piVar26[1];
        }
        else {
          puVar8 = (uint *)((int)puVar19 + -1);
          if (((uint)puVar8 & (uint)puVar19) != 0) {
            puVar19 = (uint *)FUN_0c14b6ec(puVar19);
          }
          puVar25 = (uint *)piVar26[1];
          if (puVar25 < puVar19) {
            bVar35 = (uint *)0x3fffffff < puVar19;
            bVar34 = puVar19 == (uint *)0x40000000;
            if (!bVar35) {
              puVar9 = (undefined4 *)FUN_0c689664((int)puVar19 << 2);
              iVar7 = *piVar26;
              *piVar26 = (int)puVar9;
              if (iVar7 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar7,piVar26[1] << 2);
                puVar9 = (undefined4 *)*piVar26;
              }
              pbVar15 = (byte *)0x0;
              piVar26[1] = (int)puVar19;
              *puVar9 = 0;
              if (puVar19 != (uint *)0x1) goto LAB_0c9338a0;
              piVar28 = (int *)piVar26[2];
              if (piVar28 != (int *)0x0) {
                puVar16 = (uint *)piVar28[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (puVar19 < puVar25) {
            fVar36 = (float)FPRoundInt((float)(uint)piVar26[3] / (float)piVar26[4],0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            puVar30 = puVar19;
            if ((puVar25 < (uint *)0x3) ||
               (puVar8 = (uint *)((int)puVar25 + -1), ((uint)puVar8 & (uint)puVar25) != 0)) {
              puVar27 = (uint *)FUN_0c14b6ec();
              if (puVar19 < puVar27) {
LAB_0c933d98:
                puVar30 = puVar27;
                if (puVar25 <= puVar27) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (puVar19 == (uint *)0x0) {
                  iVar7 = *piVar26;
                  *piVar26 = 0;
                  if (iVar7 == 0) {
                    piVar26[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,piVar26[1] << 2);
                    iVar7 = *piVar26;
                    piVar26[1] = 0;
                  }
                  puStack_1e0 = (uint *)((int)puVar22 << 2);
                  puVar25 = (uint *)0x0;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar35 = (uint *)0x3fffffff < puVar30;
              bVar34 = puVar30 == (uint *)0x40000000;
              if (bVar35) goto LAB_0c9357bc;
            }
            else {
              if ((uint *)0x1 < puVar27) {
                puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                puVar27 = (uint *)(1 << ((uint)puVar8 & 0xff));
                if (puVar19 < puVar27) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (puVar27 <= puVar19) goto LAB_0c93467e;
              puVar30 = (uint *)0x1;
            }
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar30 * 4);
            iVar7 = *piVar26;
            *piVar26 = (int)puVar9;
            if (iVar7 == 0) {
              piVar26[1] = (int)puVar30;
            }
            else {
              FUN_0c688864(iVar7,piVar26[1] << 2);
              puVar9 = (undefined4 *)*piVar26;
              piVar26[1] = (int)puVar30;
            }
            pbVar15 = (byte *)0x0;
            *puVar9 = 0;
            if (puVar30 == (uint *)0x1) {
              piVar28 = (int *)piVar26[2];
              if (piVar28 != (int *)0x0) {
                puVar16 = (uint *)piVar28[1];
LAB_0c935576:
                *(undefined4 *)(*piVar26 + ((uint)puVar16 & (uint)pbVar15) * 4) = 0x2013d820;
                uVar29 = (uint)puVar16 & (uint)pbVar15;
                piVar10 = (int *)*piVar28;
                while (piVar12 = piVar10, piVar12 != (int *)0x0) {
                  uVar24 = piVar12[1] & (uint)pbVar15;
                  if (uVar24 != uVar29) {
                    if (*(int *)(*piVar26 + uVar24 * 4) == 0) {
                      *(int **)(*piVar26 + uVar24 * 4) = piVar28;
                    }
                    else {
                      *piVar28 = *piVar12;
                      *piVar12 = **(undefined4 **)(*piVar26 + uVar24 * 4);
                      **(int **)(*piVar26 + uVar24 * 4) = (int)piVar12;
                      piVar12 = piVar28;
                      uVar24 = uVar29;
                    }
                  }
                  uVar29 = uVar24;
                  piVar28 = piVar12;
                  piVar10 = (int *)*piVar12;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*piVar26 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar30 * 4 != iVar7);
              piVar28 = (int *)piVar26[2];
              if (piVar28 != (int *)0x0) {
                pbVar15 = (byte *)((int)puVar30 + -1);
                puVar16 = (uint *)piVar28[1];
                if (((uint)pbVar15 & (uint)puVar30) == 0) goto LAB_0c935576;
                if (puVar30 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar30 * ((uint)puVar16 / (uint)puVar30));
                }
                *(undefined4 *)(*piVar26 + (int)puVar16 * 4) = 0x2013d820;
LAB_0c933d40:
                puVar19 = puVar16;
                piVar10 = piVar28;
                piVar28 = (int *)*piVar10;
                if (piVar28 != (int *)0x0) {
                  while( true ) {
                    puVar16 = (uint *)piVar28[1];
                    if (puVar30 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar30 * ((uint)puVar16 / (uint)puVar30));
                    }
                    if (puVar16 == puVar19) goto LAB_0c933d40;
                    if (*(int *)(*piVar26 + (int)puVar16 * 4) == 0) break;
                    *piVar10 = *piVar28;
                    *piVar28 = **(int **)(*piVar26 + (int)puVar16 * 4);
                    **(undefined4 **)(*piVar26 + (int)puVar16 * 4) = piVar28;
                    piVar28 = (int *)*piVar10;
                    if (piVar28 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar26 + (int)puVar16 * 4) = piVar10;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar7 = *piVar26;
        if (((uint)((int)puVar25 + -1) & (uint)puVar25) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar25 + -1));
LAB_0c933c3e:
          puStack_1e0 = (uint *)((int)puVar22 << 2);
          goto LAB_0c933788;
        }
        if (puVar22 < puVar25) goto LAB_0c933c3e;
        puStack_1e0 = (uint *)(((int)puVar22 - (int)puVar25 * ((uint)puVar22 / (uint)puVar25)) * 4);
        piVar28 = *(int **)(iVar7 + (int)puStack_1e0);
        if (piVar28 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar20 = piVar26[2];
        piVar26[2] = (int)piVar20;
        pbVar15 = (byte *)(iVar7 + (int)puStack_1e0);
        pbVar15[0] = 0x20;
        pbVar15[1] = 0xd8;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*piVar20 != 0) {
          puVar16 = *(uint **)(*piVar20 + 4);
          if (((uint)puVar25 & (uint)((int)puVar25 + -1)) == 0) {
            puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar25 + -1));
          }
          else if (puVar25 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar25 * ((uint)puVar16 / (uint)puVar25));
          }
          *(int **)(*piVar26 + (int)puVar16 * 4) = piVar20;
        }
      }
      piVar26[3] = piVar26[3] + 1;
LAB_0c9337a4:
      puVar32 = puStack_1dc + 5;
      puStack_1e4 = puStack_1e4 + 5;
      if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
      pbVar15 = (byte *)((int)puStack_1dc + 0x13);
      puStack_1dc = puVar32;
      if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar24 = (uint)(byte)((byte)*puStack_1e4 >> 1);
      puVar16 = puStack_1dc;
      uVar29 = uVar24;
      if (3 < uVar24) goto LAB_0c933640;
LAB_0c9337da:
      puVar30 = puVar16;
      uVar23 = uVar29;
      uVar24 = uVar29;
      if (uVar29 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar30 + 1) << 8;
    } while( true );
  }
  iVar18 = 0;
  do {
    *(undefined4 *)(*piVar26 + iVar18 * 4) = 0;
    iVar18 = iVar18 + 1;
  } while (iVar7 != iVar18);
  puVar16 = (uint *)piVar26[2];
  piVar26[2] = 0;
  piVar26[3] = 0;
  puStack_1dc = puStack_1e8;
  if (puVar16 == (uint *)0x0) goto LAB_0c933616;
  do {
    puVar22 = puVar16 + 2;
    FUN_0c15daf8(puVar22,puStack_1dc);
    puVar8 = puStack_1dc;
    puVar16[5] = puStack_1dc[3];
    *(byte *)(puVar16 + 6) = (byte)puStack_1dc[4];
    puVar30 = (uint *)*puVar16;
    if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
      uVar29 = puVar16[3];
      puVar19 = (uint *)puVar16[4];
    }
    else {
      uVar29 = (uint)(byte)((byte)*puVar22 >> 1);
      puVar19 = (uint *)((int)puVar16 + 9);
    }
    uVar24 = uVar29;
    if (3 < uVar29) {
      puVar25 = (uint *)((uVar29 - 4 & 0xfffffffc) + 4 + (int)puVar19);
      uVar23 = uVar29;
      do {
        puVar27 = puVar19 + 1;
        uVar23 = uVar23 * 0x5bd1e995 ^
                 (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar19 = puVar27;
      } while (puVar25 != puVar27);
      uVar24 = uVar29 & 3;
      uVar29 = uVar23;
      puVar19 = puVar25;
    }
    if (uVar24 == 2) {
LAB_0c934ae8:
      uVar29 = uVar29 ^ (uint)*(byte *)((int)puVar19 + 1) << 8;
LAB_0c932ff0:
      uVar29 = (uVar29 ^ (byte)*puVar19) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar29 = uVar29 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar24 == 1) goto LAB_0c932ff0;
    }
    uVar29 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    puVar25 = (uint *)(uVar29 ^ uVar29 >> 0xf);
    puVar16[1] = (uint)puVar25;
    puVar27 = (uint *)piVar26[1];
    if (puVar27 == (uint *)0x0) {
      fVar36 = (float)piVar26[4];
      fVar38 = (float)(piVar26[3] + 1);
      if ((int)((uint)(fVar36 * 0.0 < fVar38) << 0x1f) < 0) {
        puVar22 = (uint *)0x0;
LAB_0c934d0e:
        puVar25 = (uint *)((int)puVar22 + 1);
      }
      else {
        puVar25 = (uint *)0x1;
      }
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar22 < puVar25) {
        puVar22 = puVar25;
      }
      if (puVar22 == (uint *)0x1) {
        if ((uint *)0x1 < puVar27) {
          puVar22 = (uint *)0x2;
          goto LAB_0c934af4;
        }
        puStack_1e0 = puVar8;
        puStack_1dc = puVar16;
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *piVar26;
        *piVar26 = (int)puVar9;
        if (iVar7 != 0) {
          puVar22 = (uint *)0x2;
          goto LAB_0c933144;
        }
        puVar22 = (uint *)0x2;
        *puVar9 = 0;
        piVar26[1] = 2;
LAB_0c933198:
        iVar7 = 4;
        do {
          *(undefined4 *)(*piVar26 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)puVar22 * 4 - iVar7 != 0);
        piVar20 = (int *)piVar26[2];
        puVar16 = puStack_1dc;
        puVar8 = puStack_1e0;
        if (piVar20 != (int *)0x0) {
          pbVar15 = (byte *)((int)puVar22 + -1);
          puVar19 = (uint *)piVar20[1];
          if (((uint)pbVar15 & (uint)puVar22) != 0) {
            if (puVar22 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar22 * ((uint)puVar19 / (uint)puVar22));
            }
            *(undefined4 *)(*piVar26 + (int)puVar19 * 4) = 0x2013d820;
            piVar28 = (int *)*piVar20;
joined_r0x0c9331d8:
            if (piVar28 != (int *)0x0) {
              do {
                puVar25 = (uint *)piVar28[1];
                if (puVar22 <= puVar25) {
                  puVar25 = (uint *)((int)puVar25 - (int)puVar22 * ((uint)puVar25 / (uint)puVar22));
                }
                if (puVar25 != puVar19) {
                  if (*(int *)(*piVar26 + (int)puVar25 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar26 + (int)puVar25 * 4) = piVar20;
                }
                piVar10 = (int *)*piVar28;
                piVar20 = piVar28;
                piVar28 = piVar10;
                puVar19 = puVar25;
                if (piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar26 + ((uint)puVar19 & (uint)pbVar15) * 4) = 0x2013d820;
          uVar29 = (uint)puVar19 & (uint)pbVar15;
          piVar28 = (int *)*piVar20;
          while (piVar10 = piVar28, puVar16 = puStack_1dc, puVar8 = puStack_1e0,
                piVar10 != (int *)0x0) {
            uVar24 = piVar10[1] & (uint)pbVar15;
            if (uVar24 != uVar29) {
              if (*(int *)(*piVar26 + uVar24 * 4) == 0) {
                *(int **)(*piVar26 + uVar24 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar10;
                *piVar10 = **(int **)(*piVar26 + uVar24 * 4);
                **(undefined4 **)(*piVar26 + uVar24 * 4) = piVar10;
                piVar10 = piVar20;
                uVar24 = uVar29;
              }
            }
            uVar29 = uVar24;
            piVar20 = piVar10;
            piVar28 = (int *)*piVar10;
          }
        }
LAB_0c933226:
        puVar27 = (uint *)piVar26[1];
      }
      else {
LAB_0c933114:
        if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) {
          puStack_1e0 = puVar8;
          puStack_1dc = puVar16;
          puVar22 = (uint *)FUN_0c14b6ec(puVar22);
          puVar27 = (uint *)piVar26[1];
          puVar16 = puStack_1dc;
          puVar8 = puStack_1e0;
        }
        if (puVar27 < puVar22) {
          bVar35 = (uint *)0x3fffffff < puVar22;
          bVar34 = puVar22 == (uint *)0x40000000;
          puStack_1e0 = puVar8;
          puStack_1dc = puVar16;
          if (!bVar35) {
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar22 << 2);
            iVar7 = *piVar26;
            *piVar26 = (int)puVar9;
            if (iVar7 != 0) {
LAB_0c933144:
              FUN_0c688864(iVar7,piVar26[1] << 2);
              puVar9 = (undefined4 *)*piVar26;
            }
            pbVar15 = (byte *)0x0;
            piVar26[1] = (int)puVar22;
            *puVar9 = 0;
            if (puVar22 != (uint *)0x1) goto LAB_0c933198;
            piVar20 = (int *)piVar26[2];
            puVar16 = puStack_1dc;
            puVar8 = puStack_1e0;
            if (piVar20 != (int *)0x0) {
              puVar19 = (uint *)piVar20[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (puVar22 < puVar27) goto LAB_0c934afa;
      }
      puVar13 = (uint *)((int)puVar27 + -1);
      puVar25 = (uint *)puVar16[1];
      iVar7 = *piVar26;
      puVar32 = (uint *)((uint)puVar27 & (uint)puVar13);
LAB_0c933238:
      if (puVar32 == (uint *)0x0) goto LAB_0c934b66;
      if (puVar27 <= puVar25) {
        puVar25 = (uint *)((int)puVar25 - (int)puVar27 * ((uint)puVar25 / (uint)puVar27));
      }
      puVar19 = *(uint **)(iVar7 + (int)puVar25 * 4);
      if (puVar19 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *puVar16 = piVar26[2];
      piVar26[2] = (int)puVar16;
      *(undefined4 *)(*piVar26 + (int)puVar25 * 4) = 0x2013d820;
      if (*puVar16 != 0) {
        puVar19 = *(uint **)(*puVar16 + 4);
        if (puVar32 == (uint *)0x0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)puVar13);
        }
        else if (puVar27 <= puVar19) {
          puVar19 = (uint *)((int)puVar19 - (int)puVar27 * ((uint)puVar19 / (uint)puVar27));
        }
        *(uint **)(*piVar26 + (int)puVar19 * 4) = puVar16;
      }
    }
    else {
      puVar13 = (uint *)((int)puVar27 + -1);
      puVar32 = (uint *)((uint)puVar27 & (uint)puVar13);
      puStack_1e0 = puVar13;
      if (puVar32 == (uint *)0x0) {
        puStack_1dc = (uint *)((uint)puVar13 & (uint)puVar25);
LAB_0c933022:
        iVar7 = *piVar26;
        puVar9 = *(undefined4 **)(iVar7 + (int)puStack_1dc * 4);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        puVar33 = puStack_1dc;
        puVar19 = (uint *)*puVar9;
        if (puVar19 == (uint *)0x0) goto LAB_0c934d76;
        puStack_1ec = puVar8;
        iStack_1f8 = iVar7;
        puStack_1f4 = puVar16;
        puStack_1f0 = puVar13;
        puStack_1e4 = puVar30;
        puStack_1dc = puVar32;
        do {
          puVar30 = (uint *)puVar19[1];
          if (puVar25 != puVar30) {
            if (puStack_1dc == (uint *)0x0) {
              do {
                if ((puVar33 != (uint *)((uint)puVar30 & (uint)puStack_1e0)) ||
                   (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0)) goto LAB_0c9330aa;
                puVar30 = (uint *)puVar19[1];
              } while (puVar25 != puVar30);
            }
            else {
              do {
                if (puVar27 <= puVar30) {
                  puVar30 = (uint *)((int)puVar30 - (int)puVar27 * ((uint)puVar30 / (uint)puVar27));
                }
                if ((puVar33 != puVar30) || (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0))
                goto LAB_0c9330aa;
                puVar30 = (uint *)puVar19[1];
              } while (puVar25 != puVar30);
            }
          }
          bVar1 = (byte)puVar19[2];
          if ((bVar1 & 1) == 0) {
            uVar29 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar29 != (byte)((byte)*puVar22 >> 1)) goto LAB_0c9330a4;
            pbVar15 = (byte *)((int)puVar16 + 9);
LAB_0c9348fe:
            puVar30 = puStack_1e4;
            puVar13 = puStack_1e4;
            puVar32 = puStack_1dc;
            puVar8 = puStack_1ec;
            if (uVar29 == 0) goto joined_r0x0c93492c;
            pbVar15 = pbVar15 + -1;
            puVar21 = puVar19 + 2;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar15 = pbVar15 + 1;
              if (*(byte *)puVar21 != *pbVar15) break;
              if ((byte *)((int)puVar19 + (uVar29 - (int)puVar21) + 8) == (byte *)0x0)
              goto joined_r0x0c93492c;
            }
          }
          else {
            uVar29 = puVar19[3];
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
LAB_0c9348c8:
              if (puVar16[3] == uVar29) {
                pbVar15 = (byte *)puVar16[4];
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                uVar29 = puVar19[4];
                goto LAB_0c93309a;
              }
            }
            else if (uVar29 == (byte)((byte)*puVar22 >> 1)) {
              uVar29 = puVar19[4];
              pbVar15 = (byte *)((int)puVar16 + 9);
LAB_0c93309a:
              iVar7 = FUN_0c130b48(uVar29,pbVar15);
              puVar30 = puStack_1e4;
              puVar13 = puStack_1e4;
              puVar32 = puStack_1dc;
              puVar8 = puStack_1ec;
              if (iVar7 == 0) goto joined_r0x0c93492c;
            }
          }
LAB_0c9330a4:
          puVar19 = (uint *)*puVar19;
        } while (puVar19 != (uint *)0x0);
LAB_0c9330aa:
        fVar36 = (float)piVar26[4];
        fVar38 = (float)(piVar26[3] + 1);
        fVar37 = (float)puVar27 * fVar36;
        iVar7 = iStack_1f8;
        puVar16 = puStack_1f4;
        puVar8 = puStack_1ec;
        puVar30 = puStack_1e4;
        puVar13 = puStack_1f0;
        puVar32 = puStack_1dc;
        if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      puStack_1dc = puVar25;
      if (puVar25 < puVar27) goto LAB_0c933022;
      puStack_1dc = (uint *)((int)puVar25 - (int)puVar27 * ((uint)puVar25 / (uint)puVar27));
      iVar7 = *piVar26;
      puVar9 = *(undefined4 **)(iVar7 + (int)puStack_1dc * 4);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar36 = (float)piVar26[4];
      fVar38 = (float)(piVar26[3] + 1);
      if (-1 < (int)((uint)((float)puVar27 * fVar36 < fVar38) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      puVar22 = (uint *)((int)puVar27 * 2);
      if (puVar27 < (uint *)0x3) goto LAB_0c934d0e;
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((uint)puStack_1e0 & (uint)puVar27) != 0) {
        puVar22 = (uint *)((int)puVar22 + 1);
      }
      if (puVar22 < puVar25) {
        puVar22 = puVar25;
      }
      if (puVar22 != (uint *)0x1) goto LAB_0c933114;
      puVar22 = (uint *)0x2;
LAB_0c934afa:
      fVar36 = (float)FPRoundInt((float)(uint)piVar26[3] / (float)piVar26[4],0x20,1,0);
      puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      puVar19 = puVar22;
      if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
        if ((uint *)0x1 < puVar25) {
          puVar25 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar25 + -1)) & 0xff));
          if (puVar22 < puVar25) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (puVar25 <= puVar22) goto LAB_0c934b30;
        puVar19 = (uint *)0x1;
LAB_0c934e5e:
        puStack_1e0 = puVar8;
        puStack_1dc = puVar16;
        puVar9 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
        iVar7 = *piVar26;
        *piVar26 = (int)puVar9;
        if (iVar7 == 0) {
          piVar26[1] = (int)puVar19;
        }
        else {
          FUN_0c688864(iVar7,piVar26[1] << 2);
          puVar9 = (undefined4 *)*piVar26;
          piVar26[1] = (int)puVar19;
        }
        pbVar15 = (byte *)0x0;
        *puVar9 = 0;
        puVar16 = puStack_1dc;
        puVar8 = puStack_1e0;
        if (puVar19 == (uint *)0x1) {
          piVar20 = (int *)piVar26[2];
          if (piVar20 != (int *)0x0) {
            puVar22 = (uint *)piVar20[1];
LAB_0c935690:
            *(undefined4 *)(*piVar26 + ((uint)puVar22 & (uint)pbVar15) * 4) = 0x2013d820;
            uVar29 = (uint)puVar22 & (uint)pbVar15;
            piVar28 = (int *)*piVar20;
            while (piVar10 = piVar28, piVar10 != (int *)0x0) {
              uVar24 = piVar10[1] & (uint)pbVar15;
              if (uVar24 != uVar29) {
                if (*(int *)(*piVar26 + uVar24 * 4) == 0) {
                  *(int **)(*piVar26 + uVar24 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar10;
                  *piVar10 = **(undefined4 **)(*piVar26 + uVar24 * 4);
                  **(int **)(*piVar26 + uVar24 * 4) = (int)piVar10;
                  piVar10 = piVar20;
                  uVar24 = uVar29;
                }
              }
              uVar29 = uVar24;
              piVar20 = piVar10;
              piVar28 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*piVar26 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar19 * 4 - iVar7 != 0);
          piVar20 = (int *)piVar26[2];
          if (piVar20 != (int *)0x0) {
            pbVar15 = (byte *)((int)puVar19 + -1);
            puVar22 = (uint *)piVar20[1];
            if (((uint)pbVar15 & (uint)puVar19) == 0) goto LAB_0c935690;
            if (puVar19 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)puVar19 * ((uint)puVar22 / (uint)puVar19));
            }
            *(undefined4 *)(*piVar26 + (int)puVar22 * 4) = 0x2013d820;
            for (piVar28 = (int *)*piVar20; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
              puVar25 = (uint *)piVar28[1];
              if (puVar19 <= puVar25) {
                puVar25 = (uint *)((int)puVar25 - (int)puVar19 * ((uint)puVar25 / (uint)puVar19));
              }
              if (puVar25 != puVar22) {
                if (*(int *)(*piVar26 + (int)puVar25 * 4) == 0) {
                  *(int **)(*piVar26 + (int)puVar25 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar28;
                  *piVar28 = **(int **)(*piVar26 + (int)puVar25 * 4);
                  **(undefined4 **)(*piVar26 + (int)puVar25 * 4) = piVar28;
                  piVar28 = piVar20;
                  puVar25 = puVar22;
                }
              }
              piVar20 = piVar28;
              puVar22 = puVar25;
            }
          }
        }
        goto LAB_0c933226;
      }
      puStack_1e0 = puVar8;
      puStack_1dc = puVar16;
      puVar25 = (uint *)FUN_0c14b6ec(puVar25);
      puVar16 = puStack_1dc;
      puVar8 = puStack_1e0;
      if (puVar22 < puVar25) {
LAB_0c934e50:
        puVar19 = puVar25;
        if (puVar27 <= puVar25) goto LAB_0c933226;
LAB_0c934e56:
        bVar35 = (uint *)0x3fffffff < puVar19;
        bVar34 = puVar19 == (uint *)0x40000000;
        if (!bVar35) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (puVar22 != (uint *)0x0) goto LAB_0c934e56;
      iVar7 = *piVar26;
      *piVar26 = 0;
      if (iVar7 == 0) {
        piVar26[1] = 0;
        iVar7 = 0;
      }
      else {
        puStack_1e0 = puVar8;
        puStack_1dc = puVar16;
        FUN_0c688864(iVar7,piVar26[1] << 2);
        iVar7 = *piVar26;
        piVar26[1] = 0;
        puVar16 = puStack_1dc;
        puVar8 = puStack_1e0;
      }
      puVar27 = (uint *)0x0;
      puVar13 = (uint *)0xffffffff;
      puVar25 = (uint *)puVar16[1];
LAB_0c934b66:
      puVar25 = (uint *)((uint)puVar25 & (uint)puVar13);
      puVar19 = *(uint **)(iVar7 + (int)puVar25 * 4);
      puVar32 = (uint *)0x0;
      if (puVar19 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *puVar16 = *puVar19;
      *puVar19 = (uint)puVar16;
    }
    piVar26[3] = piVar26[3] + 1;
    puVar13 = puStack_1e4;
    puVar32 = puStack_1dc;
joined_r0x0c93492c:
    puVar16 = puVar30;
    puStack_1e4 = puVar8 + 5;
    if (puVar16 == (uint *)0x0) {
      if (puStack_1e4 != &uStack_148) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
    bVar34 = puStack_1e4 != &uStack_148;
    puStack_1dc = puStack_1e4;
    puStack_1e4 = puVar13;
  } while (bVar34);
  bVar1 = (byte)puVar16[2];
  puVar30 = (uint *)*puVar16;
  puStack_1dc = puVar32;
  while( true ) {
    puVar19 = puVar30;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
      FUN_0c688864(puVar16,0x1c);
    }
    else {
      FUN_0c688864(puVar16,0x1c);
    }
    puVar32 = puStack_1dc;
    if (puVar19 == (uint *)0x0) break;
    bVar1 = (byte)puVar19[2];
    puVar30 = (uint *)*puVar19;
    puVar16 = puVar19;
  }
LAB_0c9332bc:
  puStack_1dc = puVar32;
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
    puVar22 = (uint *)0x2013d80c;
    FUN_0c688864(puStack_1e8[2],*puStack_1e8 & 0xfffffffe);
    puVar8 = (uint *)(uint)bRam2013d80c;
    if (-1 < (int)puVar8 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    puVar19 = (uint *)puVar22[1];
    uVar29 = puVar22[2];
    if (puVar19 < (uint *)0xb) {
      uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar19 << 1));
      puVar11 = (undefined *)((int)&uStack_148 + 1);
    }
    else {
      bVar35 = (uint *)0xffffffee < puVar19;
      bVar34 = puVar19 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < puVar19) goto LAB_0c9357bc;
      puVar11 = (undefined *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
      uStack_148 = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
      puStack_144 = puVar19;
      puStack_140 = puVar11;
    }
    func_0x0ca00680(puVar11,uVar29,(byte *)((int)puVar19 + 1));
  }
  else {
    puVar8 = (uint *)(uint)(byte)*_FUN_0c9334a0;
    puVar22 = _FUN_0c9334a0;
    if ((int)puVar8 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    uStack_148 = *puVar22;
    puStack_144 = (uint *)puVar22[1];
    puStack_140 = (undefined *)puVar22[2];
  }
  puVar16 = (uint *)FUN_0c8cb898();
  FUN_0c9305d8(&uStack_148,0x2013d840);
  if ((int)(uStack_148 << 0x1f) < 0) {
    FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
  }
  puVar8 = (uint *)(uint)(byte)*puVar22;
  if ((int)puVar8 << 0x1f < 0) {
    puVar19 = (uint *)puVar22[1];
    uVar29 = puVar22[2];
    if (puVar19 < (uint *)0xb) {
      uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar19 << 1));
      puVar11 = (undefined *)((int)&uStack_148 + 1);
    }
    else {
      bVar35 = (uint *)0xffffffee < puVar19;
      bVar34 = puVar19 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < puVar19) goto LAB_0c9357bc;
      puVar11 = (undefined *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
      uStack_148 = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
      puStack_144 = puVar19;
      puStack_140 = puVar11;
    }
    func_0x0ca00680(puVar11,uVar29,(byte *)((int)puVar19 + 1));
  }
  else {
    uStack_148 = *puVar22;
    puStack_144 = (uint *)puVar22[1];
    puStack_140 = (undefined *)puVar22[2];
  }
  uVar31 = FUN_0c8cb898();
  FUN_0c93119c(&uStack_148,0x2013d82c,uVar31);
  if ((int)(uStack_148 << 0x1f) < 0) {
    FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
  }
  puVar8 = (uint *)(uint)(byte)*puVar22;
  if (-1 < (int)puVar8 << 0x1f) {
    uStack_148 = *puVar22;
    puStack_144 = (uint *)puVar22[1];
    puStack_140 = (undefined *)puVar22[2];
    goto LAB_0c93335a;
  }
  puVar19 = (uint *)puVar22[1];
  uVar29 = puVar22[2];
  if (puVar19 < (uint *)0xb) {
    uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar19 << 1));
    puVar11 = (undefined *)((int)&uStack_148 + 1);
  }
  else {
    bVar35 = (uint *)0xffffffee < puVar19;
    bVar34 = puVar19 == (uint *)0xffffffef;
    puVar16 = (uint *)((int)puVar8 << 0x1f);
    if ((uint *)0xffffffef < puVar19) goto LAB_0c9357bc;
    puVar11 = (undefined *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
    uStack_148 = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
    puStack_144 = puVar19;
    puStack_140 = puVar11;
  }
  func_0x0ca00680(puVar11,uVar29,(byte *)((int)puVar19 + 1));
LAB_0c93335a:
  uVar31 = FUN_0c8cb8ac();
  FUN_0c931d60(&uStack_148,0x2013d818,uVar31);
  if ((int)(uStack_148 << 0x1f) < 0) {
    FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
    return;
  }
  return;
LAB_0c932494:
  unaff_r8 = *(uint *)(pbVar15 + 4);
  unaff_r11 = *(undefined4 *)(pbVar15 + 8);
  if (unaff_r8 < 0xb) goto LAB_0c9324ec;
  if (unaff_r8 < 0xfffffff0) {
    uVar29 = unaff_r8 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar29;
    iVar7 = FUN_0c689664(uVar29);
    uVar29 = *(uint *)(unaff_r7 + 8);
    param_1[6] = iVar7;
    param_1[4] = uVar29 | 1;
    param_1[5] = unaff_r8;
    goto LAB_0c9324c2;
  }
  uVar31 = 0xc932a4b;
  heapcheck();
  uStack_1d1 = uRam2cca7802;
  uStack_1d3 = uRam2cca7800;
  puVar30 = puRam2013d844;
  uStack_4 = uVar31;
  uStack_8 = unaff_r11;
  uStack_c = unaff_r10;
  uStack_10 = unaff_r9;
  uStack_14 = unaff_r8;
  piVar6 = &iStack_1f8;
  puVar19 = (uint *)0x0;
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
  if (puRam2013d844 == (uint *)0x0) goto LAB_0c933382;
  do {
    puVar16 = puRam2013d840;
    puRam2013d840[(int)puVar19] = 0;
    puVar22 = puRam2013d848;
    puVar19 = (uint *)((int)puVar19 + 1);
  } while (puVar30 != puVar19);
  puRam2013d848 = (uint *)0x0;
  uRam2013d84c = 0;
  if (puVar22 == (uint *)0x0) goto LAB_0c933382;
  puVar22[2] = 0x7d;
  puVar22[3] = (uint)&UNK_0c9ef8fd;
  puVar22[4] = (uint)&UNK_0c9eff31;
  FUN_0c15daf8(puVar22 + 5,&uStack_1a8);
  *(byte *)(puVar22 + 8) = bStack_19c;
  puVar16 = (uint *)puVar22[2];
  piVar26 = (int *)*puVar22;
  puVar22[1] = (uint)puVar16;
  if (puRam2013d844 != (uint *)0x0) {
    pbVar15 = (byte *)((int)puRam2013d844 + -1);
    uVar29 = (uint)puRam2013d844 & (uint)pbVar15;
    if (uVar29 == 0) {
      puVar30 = (uint *)((uint)puVar16 & (uint)pbVar15);
    }
    else {
      puVar30 = puVar16;
      if (puRam2013d844 <= puVar16) {
        puVar30 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
    }
    if (((int *)puRam2013d840[(int)puVar30] == (int *)0x0) ||
       (piVar20 = *(int **)puRam2013d840[(int)puVar30], piVar20 == (int *)0x0)) {
      fVar38 = (float)(uRam2013d84c + 1);
      fVar36 = (float)puRam2013d844 * fRam2013d850;
      if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) goto LAB_0c9341be;
LAB_0c934156:
      puVar8 = puRam2013d844;
      puVar30 = puRam2013d840;
      if (uVar29 == 0) goto LAB_0c934268;
      if (puRam2013d844 <= puVar16) {
        puVar16 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
      puVar30 = (uint *)puRam2013d840[(int)puVar16];
      if (puVar30 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *puVar22 = *puVar30;
      *puVar30 = (uint)puVar22;
    }
    else {
      if (uVar29 == 0) {
        do {
          while (puVar16 != (uint *)piVar20[1]) {
            if ((puVar30 != (uint *)((uint)pbVar15 & (uint)piVar20[1])) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c934310;
          }
          if (piVar20[2] == puVar22[2]) goto LAB_0c932b5a;
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
      else {
        do {
          puVar19 = (uint *)piVar20[1];
          if (puVar16 == puVar19) {
            if (puVar22[2] == piVar20[2]) goto LAB_0c932b5a;
          }
          else {
            if (puRam2013d844 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 -
                                (int)puRam2013d844 * ((uint)puVar19 / (uint)puRam2013d844));
            }
            if (puVar30 != puVar19) break;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
LAB_0c934310:
      fVar38 = (float)(uRam2013d84c + 1);
      fVar36 = (float)puRam2013d844 * fRam2013d850;
      if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
        uVar29 = (uint)puRam2013d844 & (uint)pbVar15;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      puVar30 = (uint *)((int)puRam2013d844 * 2);
      if (puRam2013d844 < (uint *)0x3) {
        fVar36 = (float)FPRoundInt(fVar38 / fRam2013d850,0x20,1,0);
        puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar19 < (uint *)((int)puVar30 + 1)) {
          puVar19 = (uint *)((int)puVar30 + 1);
        }
        puVar8 = (uint *)((int)puVar19 + -1);
        if (((uint)puVar8 & (uint)puVar19) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        puVar19 = (uint *)FUN_0c14b6ec(puVar19);
LAB_0c9341fe:
        if (puRam2013d844 < puVar19) goto LAB_0c934086;
        if (puVar19 < puRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar36 = (float)FPRoundInt(fVar38 / fRam2013d850,0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (uVar29 != 0) {
        puVar30 = (uint *)((int)puVar30 + 1);
      }
      puVar19 = puVar30;
      if (puVar30 < puVar8) {
        puVar19 = puVar8;
      }
      if (puVar19 != (uint *)0x1) {
        puVar8 = (uint *)((int)puVar19 + -1);
        if (((uint)puVar8 & (uint)puVar19) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      puVar19 = (uint *)0x2;
LAB_0c934206:
      puVar25 = puRam2013d844;
      fVar36 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      puVar30 = puVar19;
      if (((uint *)0x2 < puRam2013d844) &&
         (puVar8 = (uint *)((int)puRam2013d844 + -1), ((uint)puVar8 & (uint)puRam2013d844) == 0)) {
        if ((uint *)0x1 < puVar27) {
          puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
          puVar13 = (uint *)(1 << ((uint)puVar8 & 0xff));
          if (puVar19 < puVar13) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (puVar27 <= puVar19) goto LAB_0c934236;
        puVar30 = (uint *)0x1;
LAB_0c9347ee:
        puVar19 = (uint *)FUN_0c689664((int)puVar30 * 4);
        puVar16 = puRam2013d840;
        bVar34 = puRam2013d840 != (uint *)0x0;
        puRam2013d840 = puVar19;
        if (bVar34) {
          FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
        }
        pbVar15 = (byte *)0x0;
        puRam2013d844 = puVar30;
        *puRam2013d840 = 0;
        if (puVar30 == (uint *)0x1) {
          if (puRam2013d848 != (uint *)0x0) {
            puVar16 = (uint *)puRam2013d848[1];
LAB_0c9356f8:
            puVar30 = puRam2013d848;
            puRam2013d840[(uint)puVar16 & (uint)pbVar15] = 0x2013d848;
            uVar29 = (uint)puVar16 & (uint)pbVar15;
            puVar16 = (uint *)*puVar30;
            while (puVar19 = puVar16, puVar19 != (uint *)0x0) {
              uVar24 = puVar19[1] & (uint)pbVar15;
              if (uVar24 != uVar29) {
                if (puRam2013d840[uVar24] == 0) {
                  puRam2013d840[uVar24] = (uint)puVar30;
                }
                else {
                  *puVar30 = *puVar19;
                  *puVar19 = *(uint *)puRam2013d840[uVar24];
                  *(uint **)puRam2013d840[uVar24] = puVar19;
                  puVar19 = puVar30;
                  uVar24 = uVar29;
                }
              }
              uVar29 = uVar24;
              puVar30 = puVar19;
              puVar16 = (uint *)*puVar19;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d840 + iVar7);
            pbVar15[0] = 0;
            puVar19 = puRam2013d848;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar30 * 4 != iVar7);
          if (puRam2013d848 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar30 + -1);
            puVar16 = (uint *)puRam2013d848[1];
            if (((uint)pbVar15 & (uint)puVar30) == 0) goto LAB_0c9356f8;
            if (puVar30 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar30 * ((uint)puVar16 / (uint)puVar30));
            }
            puRam2013d840[(int)puVar16] = 0x2013d848;
            puVar8 = (uint *)*puVar19;
            while (puVar25 = puVar8, puVar25 != (uint *)0x0) {
              puVar27 = (uint *)puVar25[1];
              if (puVar30 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar30 * ((uint)puVar27 / (uint)puVar30));
              }
              if (puVar27 != puVar16) {
                if (puRam2013d840[(int)puVar27] == 0) {
                  puRam2013d840[(int)puVar27] = (uint)puVar19;
                }
                else {
                  *puVar19 = *puVar25;
                  *puVar25 = *(uint *)puRam2013d840[(int)puVar27];
                  *(uint **)puRam2013d840[(int)puVar27] = puVar25;
                  puVar25 = puVar19;
                  puVar27 = puVar16;
                }
              }
              puVar16 = puVar27;
              puVar19 = puVar25;
              puVar8 = (uint *)*puVar25;
            }
          }
        }
LAB_0c934148:
        pbVar15 = (byte *)((int)puRam2013d844 + -1);
        puVar16 = (uint *)puVar22[1];
        uVar29 = (uint)puRam2013d844 & (uint)pbVar15;
        goto LAB_0c934156;
      }
      puVar13 = (uint *)FUN_0c14b6ec(puVar27);
      puVar27 = puVar8;
      if (puVar19 < puVar13) {
LAB_0c9347e0:
        puVar30 = puVar13;
        if (puVar25 <= puVar13) goto LAB_0c934148;
LAB_0c9347e6:
        bVar35 = (uint *)0x3fffffff < puVar30;
        bVar34 = puVar30 == (uint *)0x40000000;
        if (bVar35) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      puVar25 = puRam2013d840;
      puVar8 = puVar27;
      if (puVar19 != (uint *)0x0) goto LAB_0c9347e6;
      bVar34 = puRam2013d840 != (uint *)0x0;
      puVar30 = puRam2013d840;
      puRam2013d840 = puVar19;
      if (bVar34) {
        FUN_0c688864(puVar25,(int)puRam2013d844 << 2);
        puVar30 = puRam2013d840;
      }
      puVar8 = (uint *)0x0;
      pbVar15 = (byte *)0xffffffff;
      puVar16 = (uint *)puVar22[1];
      puRam2013d844 = puVar19;
LAB_0c934268:
      puVar16 = (uint *)((uint)puVar16 & (uint)pbVar15);
      puVar30 = (uint *)puVar30[(int)puVar16];
      uVar29 = 0;
      if (puVar30 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *puVar22 = (uint)puRam2013d848;
      puRam2013d848 = puVar22;
      puRam2013d840[(int)puVar16] = 0x2013d848;
      if (*puVar22 != 0) {
        puVar16 = *(uint **)(*puVar22 + 4);
        if (uVar29 == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)pbVar15);
        }
        else if (puVar8 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar8 * ((uint)puVar16 / (uint)puVar8));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar22;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (piVar26 != (int *)0x0) {
      bVar1 = *(byte *)(piVar26 + 5);
      piVar20 = (int *)*piVar26;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
          FUN_0c688864(piVar26,0x24);
        }
        else {
          FUN_0c688864(piVar26,0x24);
        }
        if (piVar20 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar20 + 5);
        piVar26 = piVar20;
        piVar20 = (int *)*piVar20;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_1a8 << 0x1f) < 0) {
      FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
    }
    puVar30 = puRam2013d830;
    puVar19 = (uint *)0x0;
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
    puVar22 = (uint *)0x2013d82c;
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
        puRam2013d82c[(int)puVar19] = 0;
        puVar25 = puRam2013d834;
        puVar19 = (uint *)((int)puVar19 + 1);
      } while (puVar30 != puVar19);
      puRam2013d834 = (uint *)0x0;
      uRam2013d838 = 0;
      if (puVar25 != (uint *)0x0) {
        puVar30 = &uStack_12c;
        do {
          puVar27 = puVar25 + 2;
          puVar25[2] = puVar30[-7];
          puVar25[3] = puVar30[-6];
          puVar25[4] = puVar30[-5];
          puStack_1dc = puVar30;
          FUN_0c15daf8(puVar25 + 5,puVar30 + -4);
          puVar8 = (uint *)*puVar27;
          *(byte *)(puVar25 + 8) = (byte)puVar30[-1];
          puVar19 = (uint *)*puVar25;
          puVar25[1] = (uint)puVar8;
          if (puRam2013d830 == (uint *)0x0) {
            fVar36 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar27 < (uint *)0x2) {
              puVar16 = (uint *)FUN_0c689664(8);
              if (puRam2013d82c != (uint *)0x0) {
                puVar27 = (uint *)0x2;
                puVar8 = puRam2013d82c;
                puRam2013d82c = puVar16;
                goto LAB_0c93498a;
              }
              puVar27 = (uint *)0x2;
              puRam2013d82c = puVar16;
              *puVar16 = 0;
              puRam2013d830 = (uint *)0x2;
LAB_0c9349a0:
              iVar7 = 4;
              do {
                pbVar15 = (byte *)((int)puRam2013d82c + iVar7);
                pbVar15[0] = 0;
                puVar16 = puRam2013d834;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar27 * 4);
              if (puRam2013d834 != (uint *)0x0) {
                pbVar15 = (byte *)((int)puVar27 + -1);
                puVar8 = (uint *)puRam2013d834[1];
                if (((uint)pbVar15 & (uint)puVar27) != 0) {
                  if (puVar27 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar27 * ((uint)puVar8 / (uint)puVar27));
                  }
                  puRam2013d82c[(int)puVar8] = 0x2013d834;
                  puVar13 = (uint *)*puVar16;
joined_r0x0c9349dc:
                  if (puVar13 != (uint *)0x0) {
                    do {
                      puVar32 = puVar13;
                      puVar33 = (uint *)puVar32[1];
                      if (puVar27 <= puVar33) {
                        puVar33 = (uint *)((int)puVar33 -
                                          (int)puVar27 * ((uint)puVar33 / (uint)puVar27));
                      }
                      if (puVar33 != puVar8) {
                        if (puRam2013d82c[(int)puVar33] != 0) goto code_r0x0c9349fa;
                        puRam2013d82c[(int)puVar33] = (uint)puVar16;
                      }
                      puVar13 = (uint *)*puVar32;
                      puVar8 = puVar33;
                      puVar16 = puVar32;
                      if ((uint *)*puVar32 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c934a38;
                }
                goto LAB_0c935066;
              }
            }
            else {
              if (puVar27 == (uint *)0x0) {
                puVar27 = (uint *)0x1;
              }
              puVar8 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar8 & (uint)puVar27) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar35 = (uint *)0x3fffffff < puVar27;
              bVar34 = puVar27 == (uint *)0x40000000;
              if (bVar35) goto LAB_0c9357bc;
              puVar16 = (uint *)FUN_0c689664((int)puVar27 << 2);
              bVar34 = puRam2013d82c != (uint *)0x0;
              puVar8 = puRam2013d82c;
              puRam2013d82c = puVar16;
              if (bVar34) {
LAB_0c93498a:
                FUN_0c688864(puVar8,(int)puRam2013d830 << 2);
              }
              puRam2013d830 = puVar27;
              *puRam2013d82c = 0;
              if (puVar27 != (uint *)0x1) goto LAB_0c9349a0;
              if (puRam2013d834 == (uint *)0x0) goto LAB_0c934a38;
              pbVar15 = (byte *)0x0;
              puVar8 = (uint *)puRam2013d834[1];
LAB_0c935066:
              puVar16 = puRam2013d834;
              puRam2013d82c[(uint)puVar8 & (uint)pbVar15] = 0x2013d834;
              uVar29 = (uint)puVar8 & (uint)pbVar15;
              puVar8 = (uint *)*puVar16;
              while (puVar27 = puVar8, puVar27 != (uint *)0x0) {
                uVar24 = puVar27[1] & (uint)pbVar15;
                if (uVar24 != uVar29) {
                  if (puRam2013d82c[uVar24] == 0) {
                    puRam2013d82c[uVar24] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar27;
                    *puVar27 = *(uint *)puRam2013d82c[uVar24];
                    *(uint **)puRam2013d82c[uVar24] = puVar27;
                    puVar27 = puVar16;
                    uVar24 = uVar29;
                  }
                }
                uVar29 = uVar24;
                puVar16 = puVar27;
                puVar8 = (uint *)*puVar27;
              }
            }
LAB_0c934a38:
            puVar32 = (uint *)((int)puRam2013d830 + -1);
            puVar8 = (uint *)puVar25[1];
            puVar13 = (uint *)((uint)puRam2013d830 & (uint)puVar32);
LAB_0c934a48:
            puVar33 = puRam2013d830;
            puVar16 = puRam2013d82c;
            if (puVar13 == (uint *)0x0) goto LAB_0c934c8a;
            if (puRam2013d830 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 -
                               (int)puRam2013d830 * ((uint)puVar8 / (uint)puRam2013d830));
            }
            puVar9 = (undefined4 *)puRam2013d82c[(int)puVar8];
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            puVar16 = (uint *)*puVar9;
            *puVar25 = (uint)puVar16;
            *puVar9 = puVar25;
          }
          else {
            puVar32 = (uint *)((int)puRam2013d830 + -1);
            puVar13 = (uint *)((uint)puRam2013d830 & (uint)puVar32);
            if (puVar13 != (uint *)0x0) {
              puVar33 = puVar8;
              if (puRam2013d830 <= puVar8) {
                puVar33 = (uint *)((int)puVar8 -
                                  (int)puRam2013d830 * ((uint)puVar8 / (uint)puRam2013d830));
              }
              piVar26 = (int *)puRam2013d82c[(int)puVar33];
              if (piVar26 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar26 = (int *)*piVar26;
              if (piVar26 == (int *)0x0) goto LAB_0c934d2e;
              if (puVar13 == (uint *)0x0) {
                do {
                  while (puVar8 != (uint *)piVar26[1]) {
                    puVar16 = (uint *)((uint)puVar32 & (uint)piVar26[1]);
                    if ((puVar33 != puVar16) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                    goto LAB_0c934bb6;
                  }
                  puVar16 = (uint *)*puVar27;
                  if ((uint *)piVar26[2] == puVar16) goto LAB_0c932dce;
                  piVar26 = (int *)*piVar26;
                } while (piVar26 != (int *)0x0);
              }
              else {
                do {
                  puVar16 = (uint *)piVar26[1];
                  puStack_1e0 = puVar13;
                  if (puVar8 == puVar16) {
                    puVar16 = (uint *)piVar26[2];
                    if ((uint *)*puVar27 == puVar16) goto LAB_0c932dce;
                  }
                  else {
                    if (puRam2013d830 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puRam2013d830 * ((uint)puVar16 / (uint)puRam2013d830));
                    }
                    if (puVar33 != puVar16) break;
                  }
                  piVar26 = (int *)*piVar26;
                } while (piVar26 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar38 = (float)(uRam2013d838 + 1);
              fVar36 = (float)puRam2013d830 * fRam2013d83c;
              if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36)))
              goto LAB_0c934bde;
              puVar13 = (uint *)((uint)puRam2013d830 & (uint)puVar32);
              goto LAB_0c934a48;
            }
            puVar33 = (uint *)((uint)puVar8 & (uint)puVar32);
            piVar26 = (int *)puRam2013d82c[(int)puVar33];
            if (piVar26 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar38 = (float)(uRam2013d838 + 1);
            puVar16 = puVar32;
            if (-1 < (int)((uint)((float)puRam2013d830 * fRam2013d83c < fVar38) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            puVar32 = (uint *)((int)puRam2013d830 * 2);
            if (puRam2013d830 < (uint *)0x3) {
              fVar36 = (float)FPRoundInt(fVar38 / fRam2013d83c,0x20,1,0);
              puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (puVar27 < (uint *)((int)puVar32 + 1)) {
                puVar27 = (uint *)((int)puVar32 + 1);
              }
              puVar8 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar8 & (uint)puVar27) == 0) goto LAB_0c934974;
LAB_0c934df8:
              puVar27 = (uint *)FUN_0c14b6ec(puVar27);
LAB_0c934c14:
              if (puRam2013d830 < puVar27) goto LAB_0c934974;
              if (puVar27 < puRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar36 = (float)FPRoundInt(fVar38 / fRam2013d83c,0x20,1,0);
            puVar8 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar13 != (uint *)0x0) {
              puVar32 = (uint *)((int)puVar32 + 1);
            }
            puVar27 = puVar32;
            if (puVar32 < puVar8) {
              puVar27 = puVar8;
            }
            if (puVar27 != (uint *)0x1) {
              puVar8 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar8 & (uint)puVar27) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            puVar27 = (uint *)0x2;
LAB_0c934c1e:
            puVar13 = puRam2013d830;
            fVar36 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            puVar32 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (((uint *)0x2 < puRam2013d830) &&
               (puVar8 = (uint *)((int)puRam2013d830 + -1),
               ((uint)puVar8 & (uint)puRam2013d830) == 0)) {
              if ((uint *)0x1 < puVar32) {
                puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar32 + -1)));
                puVar32 = (uint *)(1 << ((uint)puVar8 & 0xff));
                if (puVar27 < puVar32) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              puVar8 = puVar32;
              if (puVar32 <= puVar27) goto LAB_0c934c5a;
              puVar27 = (uint *)0x1;
LAB_0c934f46:
              puVar8 = (uint *)FUN_0c689664((int)puVar27 * 4);
              puVar16 = puRam2013d82c;
              bVar34 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar8;
              if (bVar34) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              pbVar15 = (byte *)0x0;
              puRam2013d830 = puVar27;
              *puRam2013d82c = 0;
              if (puVar27 == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)puRam2013d834[1];
LAB_0c935622:
                  puVar8 = puRam2013d834;
                  puRam2013d82c[(uint)puVar16 & (uint)pbVar15] = 0x2013d834;
                  uVar29 = (uint)puVar16 & (uint)pbVar15;
                  puVar16 = (uint *)*puVar8;
                  while (puVar27 = puVar16, puVar27 != (uint *)0x0) {
                    uVar24 = puVar27[1] & (uint)pbVar15;
                    if (uVar24 != uVar29) {
                      if (puRam2013d82c[uVar24] == 0) {
                        puRam2013d82c[uVar24] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar27;
                        *puVar27 = *(uint *)puRam2013d82c[uVar24];
                        *(uint **)puRam2013d82c[uVar24] = puVar27;
                        puVar27 = puVar8;
                        uVar24 = uVar29;
                      }
                    }
                    uVar29 = uVar24;
                    puVar8 = puVar27;
                    puVar16 = (uint *)*puVar27;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar15 = (byte *)((int)puRam2013d82c + iVar7);
                  pbVar15[0] = 0;
                  puVar8 = puRam2013d834;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar27 * 4 != iVar7);
                if (puRam2013d834 != (uint *)0x0) {
                  pbVar15 = (byte *)((int)puVar27 + -1);
                  puVar16 = (uint *)puRam2013d834[1];
                  if (((uint)pbVar15 & (uint)puVar27) == 0) goto LAB_0c935622;
                  if (puVar27 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar27 * ((uint)puVar16 / (uint)puVar27)
                                      );
                  }
                  puRam2013d82c[(int)puVar16] = 0x2013d834;
                  puVar13 = (uint *)*puVar8;
                  while (puVar32 = puVar13, puVar32 != (uint *)0x0) {
                    puVar33 = (uint *)puVar32[1];
                    if (puVar27 <= puVar33) {
                      puVar33 = (uint *)((int)puVar33 -
                                        (int)puVar27 * ((uint)puVar33 / (uint)puVar27));
                    }
                    if (puVar33 != puVar16) {
                      if (puRam2013d82c[(int)puVar33] == 0) {
                        puRam2013d82c[(int)puVar33] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar32;
                        *puVar32 = *(uint *)puRam2013d82c[(int)puVar33];
                        *(uint **)puRam2013d82c[(int)puVar33] = puVar32;
                        puVar33 = puVar16;
                        puVar32 = puVar8;
                      }
                    }
                    puVar16 = puVar33;
                    puVar8 = puVar32;
                    puVar13 = (uint *)*puVar32;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            puVar32 = (uint *)FUN_0c14b6ec(puVar32);
            if (puVar27 < puVar32) {
LAB_0c934f38:
              puVar27 = puVar32;
              if (puVar13 <= puVar32) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar35 = (uint *)0x3fffffff < puVar27;
              bVar34 = puVar27 == (uint *)0x40000000;
              if (!bVar35) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            puVar13 = puRam2013d82c;
            if (puVar27 != (uint *)0x0) goto LAB_0c934f3e;
            if (puRam2013d82c == (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puRam2013d82c = puVar27;
            }
            else {
              puRam2013d82c = puVar27;
              FUN_0c688864(puVar13,(int)puRam2013d830 << 2);
              puVar16 = puRam2013d82c;
            }
            puVar32 = (uint *)0xffffffff;
            puVar8 = (uint *)puVar25[1];
            puVar33 = (uint *)0x0;
            puRam2013d830 = puVar27;
LAB_0c934c8a:
            puVar8 = (uint *)((uint)puVar8 & (uint)puVar32);
            puVar9 = (undefined4 *)puVar16[(int)puVar8];
            puVar13 = (uint *)0x0;
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *puVar25 = (uint)puRam2013d834;
            puRam2013d834 = puVar25;
            puRam2013d82c[(int)puVar8] = 0x2013d834;
            puVar8 = puRam2013d82c;
            puVar16 = puVar32;
            if (*puVar25 != 0) {
              puVar16 = *(uint **)(*puVar25 + 4);
              if (puVar13 == (uint *)0x0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)puVar32);
              }
              else if (puVar33 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar33 * ((uint)puVar16 / (uint)puVar33));
              }
              puRam2013d82c[(int)puVar16] = (uint)puVar25;
              puVar16 = puVar8;
            }
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (puVar19 == (uint *)0x0) goto LAB_0c932dfa;
          puVar30 = puVar30 + 7;
          puVar25 = puVar19;
        } while (puVar30 != &uStack_14);
        do {
          while (puVar16 = (uint *)*puVar19, -1 < (int)((uint)(byte)puVar19[5] << 0x1f)) {
            FUN_0c688864(puVar19,0x24);
            puVar19 = puVar16;
            if (puVar16 == (uint *)0x0) goto LAB_0c932dfa;
          }
          FUN_0c688864(puVar19[7],puVar19[5] & 0xfffffffe);
          FUN_0c688864(puVar19,0x24);
          puVar19 = puVar16;
        } while (puVar16 != (uint *)0x0);
        puVar16 = &uStack_30;
        if (puStack_1dc != puVar16) goto LAB_0c9334dc;
        goto LAB_0c932e06;
      }
    }
    puStack_1dc = &uStack_148;
LAB_0c9334dc:
    puVar30 = puStack_1dc + 7;
    puVar25 = (uint *)*puStack_1dc;
    puVar19 = puRam2013d830;
    do {
      puVar27 = puVar19;
      puRam2013d830 = puVar19;
      if (puVar19 != (uint *)0x0) {
        pbVar15 = (byte *)((int)puVar19 + -1);
        puVar16 = (uint *)((uint)puVar19 & (uint)pbVar15);
        if (puVar16 == (uint *)0x0) {
          puVar8 = (uint *)((uint)puVar25 & (uint)pbVar15);
        }
        else {
          puVar8 = puVar25;
          if (puVar19 <= puVar25) {
            puVar8 = (uint *)((int)puVar25 - (int)puVar19 * ((uint)puVar25 / (uint)puVar19));
          }
        }
        puVar27 = (uint *)((int)puVar8 << 2);
        if (((int *)puRam2013d82c[(int)puVar8] != (int *)0x0) &&
           (piVar26 = *(int **)puRam2013d82c[(int)puVar8], piVar26 != (int *)0x0)) {
          if (puVar16 == (uint *)0x0) {
            do {
              if (puVar25 == (uint *)piVar26[1]) {
                puVar16 = (uint *)piVar26[2];
                if (puVar25 == puVar16) goto joined_r0x0c933610;
              }
              else {
                puVar16 = (uint *)((uint)piVar26[1] & (uint)pbVar15);
                if (puVar8 != puVar16) break;
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
          else {
            do {
              puVar16 = (uint *)piVar26[1];
              if (puVar25 == puVar16) {
                puVar16 = (uint *)piVar26[2];
                if (puVar25 == puVar16) goto joined_r0x0c933610;
              }
              else {
                if (puVar19 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
                }
                if (puVar8 != puVar16) break;
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
      }
      puVar13 = (uint *)FUN_0c689664(0x24);
      puVar8 = puVar13 + 2;
      if (puVar8 != (uint *)0x0) {
        uVar29 = puVar30[-6];
        puVar13[2] = puVar30[-7];
        uVar24 = puVar30[-5];
        puVar13[3] = uVar29;
        puVar13[4] = uVar24;
        if ((int)((uint)(byte)puVar30[-4] << 0x1f) < 0) {
          puVar16 = (uint *)puVar30[-3];
          puStack_1dc = (uint *)puVar30[-2];
          if (puVar16 < (uint *)0xb) {
            *(byte *)(puVar13 + 5) = (byte)((int)puVar16 << 1);
            pbVar15 = (byte *)((int)puVar13 + 0x15);
            puStack_1e0 = puVar8;
          }
          else {
            bVar35 = (uint *)0xffffffee < puVar16;
            bVar34 = puVar16 == (uint *)0xffffffef;
            puStack_1e8 = puVar8;
            if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
            puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
            puStack_1e4 = puVar16;
            pbVar15 = (byte *)FUN_0c689664(puStack_1e0);
            puStack_1e8[4] = (uint)puStack_1e4;
            puStack_1e8[5] = (uint)pbVar15;
            puStack_1e8[3] = (uint)puStack_1e0 | 1;
            puVar16 = puStack_1e4;
            puStack_1e0 = puStack_1e8;
          }
          func_0x0ca00680(pbVar15,puStack_1dc,(byte *)((int)puVar16 + 1));
          puVar8 = puStack_1e0;
        }
        else {
          uVar29 = puVar30[-3];
          uVar24 = puVar30[-2];
          puVar13[5] = puVar30[-4];
          puVar13[6] = uVar29;
          puVar13[7] = uVar24;
        }
        puVar16 = (uint *)(uint)(byte)puVar30[-1];
        *(byte *)(puVar8 + 6) = (byte)puVar30[-1];
      }
      fVar36 = fRam2013d83c;
      fVar37 = (float)(uRam2013d838 + 1);
      fVar38 = (float)puVar19 * fRam2013d83c;
      puVar13[1] = (uint)puVar25;
      *puVar13 = 0;
      if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
        puVar32 = puRam2013d82c;
        if (puVar19 == (uint *)0x0) {
          puVar8 = (uint *)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        puVar9 = *(undefined4 **)((int)puVar32 + (int)puVar27);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        puVar16 = (uint *)*puVar9;
        *puVar13 = (uint)puVar16;
        *puVar9 = puVar13;
      }
      else {
        puVar8 = (uint *)((int)puVar19 * 2);
        if (puVar19 < (uint *)0x3) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        else if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
LAB_0c933996:
        fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
        puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar27 < puVar8) {
          puVar27 = puVar8;
        }
        if (puVar27 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d830) {
            puVar27 = (uint *)0x2;
            goto LAB_0c933ef4;
          }
          puVar16 = (uint *)FUN_0c689664(8);
          if (puRam2013d82c != (uint *)0x0) {
            puVar27 = (uint *)0x2;
            puVar19 = puRam2013d82c;
            puRam2013d82c = puVar16;
            goto LAB_0c9339de;
          }
          puRam2013d82c = puVar16;
          *puVar16 = 0;
          puVar27 = (uint *)0x2;
          puRam2013d830 = (uint *)0x2;
LAB_0c9339f8:
          iVar7 = 4;
          do {
            puVar16 = puRam2013d82c;
            pbVar15 = (byte *)((int)puRam2013d82c + iVar7);
            pbVar15[0] = 0;
            puVar19 = puRam2013d834;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)puVar27 * 4);
          if (puRam2013d834 != (uint *)0x0) {
            puVar16 = (uint *)((int)puVar27 + -1);
            puVar8 = (uint *)puRam2013d834[1];
            if (((uint)puVar16 & (uint)puVar27) != 0) {
              if (puVar27 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar27 * ((uint)puVar8 / (uint)puVar27));
              }
              puVar16 = (uint *)0x2013d834;
              puRam2013d82c[(int)puVar8] = 0x2013d834;
              puVar32 = (uint *)*puVar19;
joined_r0x0c933a30:
              if (puVar32 != (uint *)0x0) {
                do {
                  puVar33 = puRam2013d82c;
                  puVar21 = (uint *)puVar32[1];
                  if (puVar27 <= puVar21) {
                    puVar16 = (uint *)((uint)puVar21 / (uint)puVar27);
                    puVar21 = (uint *)((int)puVar21 - (int)puVar27 * (int)puVar16);
                  }
                  if (puVar21 != puVar8) {
                    if (puRam2013d82c[(int)puVar21] != 0) goto code_r0x0c933a40;
                    puRam2013d82c[(int)puVar21] = (uint)puVar19;
                    puVar16 = puVar33;
                  }
                  puVar33 = (uint *)*puVar32;
                  puVar8 = puVar21;
                  puVar19 = puVar32;
                  puVar32 = puVar33;
                  if (puVar33 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            puVar19 = puRam2013d834;
            puRam2013d82c[(uint)puVar8 & (uint)puVar16] = 0x2013d834;
            uVar29 = (uint)puVar8 & (uint)puVar16;
            puVar8 = (uint *)*puVar19;
            while (puVar27 = puVar8, puVar27 != (uint *)0x0) {
              uVar24 = puVar27[1] & (uint)puVar16;
              if (uVar24 != uVar29) {
                if (puRam2013d82c[uVar24] == 0) {
                  puRam2013d82c[uVar24] = (uint)puVar19;
                }
                else {
                  *puVar19 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d82c[uVar24];
                  *(uint **)puRam2013d82c[uVar24] = puVar27;
                  uVar24 = uVar29;
                  puVar27 = puVar19;
                }
              }
              uVar29 = uVar24;
              puVar19 = puVar27;
              puVar8 = (uint *)*puVar27;
            }
          }
        }
        else {
          puVar8 = (uint *)((int)puVar27 + -1);
          if (((uint)puVar8 & (uint)puVar27) != 0) {
            puVar27 = (uint *)FUN_0c14b6ec(puVar27);
          }
          if (puRam2013d830 < puVar27) {
            bVar35 = (uint *)0x3fffffff < puVar27;
            bVar34 = puVar27 == (uint *)0x40000000;
            puVar19 = puRam2013d830;
            if (bVar35) goto LAB_0c9357bc;
            puVar16 = (uint *)FUN_0c689664((int)puVar27 << 2);
            bVar34 = puRam2013d82c != (uint *)0x0;
            puVar19 = puRam2013d82c;
            puRam2013d82c = puVar16;
            if (bVar34) {
LAB_0c9339de:
              FUN_0c688864(puVar19,(int)puRam2013d830 << 2);
            }
            puVar16 = (uint *)0x0;
            puRam2013d830 = puVar27;
            *puRam2013d82c = 0;
            if (puVar27 != (uint *)0x1) goto LAB_0c9339f8;
            if (puRam2013d834 != (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puVar8 = (uint *)puRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            puVar8 = puVar27;
            puVar19 = puRam2013d830;
            if (puVar8 < puRam2013d830) {
              fVar36 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((puRam2013d830 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) != 0)) {
                puVar27 = (uint *)FUN_0c14b6ec();
                if (puVar8 < puVar27) {
LAB_0c93400e:
                  puVar8 = puVar27;
                  if (puVar19 <= puVar27) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  puVar27 = puRam2013d82c;
                  if (puVar8 == (uint *)0x0) {
                    if (puRam2013d82c == (uint *)0x0) {
                      puVar32 = (uint *)0x0;
                      puRam2013d82c = puVar8;
                    }
                    else {
                      puRam2013d82c = puVar8;
                      FUN_0c688864(puVar27,(int)puRam2013d830 << 2);
                      puVar32 = puRam2013d82c;
                    }
                    puVar19 = (uint *)0x0;
                    puVar27 = (uint *)((int)puVar25 << 2);
                    puRam2013d830 = puVar8;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar35 = (uint *)0x3fffffff < puVar8;
                bVar34 = puVar8 == (uint *)0x40000000;
                if (bVar35) goto LAB_0c9357bc;
              }
              else {
                if ((uint *)0x1 < puVar27) {
                  puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                  puVar27 = (uint *)(1 << ((uint)puVar16 & 0xff));
                  if (puVar8 < puVar27) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (puVar27 <= puVar8) goto LAB_0c9346e0;
                puVar8 = (uint *)0x1;
              }
              puStack_1dc = puVar8;
              puVar19 = (uint *)FUN_0c689664((int)puVar8 * 4);
              puVar16 = puRam2013d82c;
              bVar34 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar19;
              if (bVar34) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              puVar16 = (uint *)0x0;
              puRam2013d830 = puStack_1dc;
              *puRam2013d82c = 0;
              if (puStack_1dc == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar19 = (uint *)puRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar15 = (byte *)((int)puRam2013d82c + iVar7);
                  pbVar15[0] = 0;
                  puVar27 = puRam2013d834;
                  puVar32 = puRam2013d82c;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar8 * 4 - iVar7 != 0);
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)((int)puStack_1dc + -1);
                  puVar19 = (uint *)puRam2013d834[1];
                  if (((uint)puVar16 & (uint)puStack_1dc) != 0) {
                    if (puStack_1dc <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puStack_1dc * ((uint)puVar19 / (uint)puStack_1dc));
                    }
                    puRam2013d82c[(int)puVar19] = 0x2013d834;
                    puVar8 = (uint *)*puVar27;
                    puVar16 = puVar32;
joined_r0x0c933fae:
                    if (puVar8 != (uint *)0x0) {
                      do {
                        puVar16 = (uint *)puVar8[1];
                        if (puStack_1dc <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puStack_1dc * ((uint)puVar16 / (uint)puStack_1dc));
                        }
                        if (puVar16 != puVar19) {
                          if (puRam2013d82c[(int)puVar16] != 0) goto code_r0x0c933fc6;
                          puRam2013d82c[(int)puVar16] = (uint)puVar27;
                        }
                        puVar32 = (uint *)*puVar8;
                        puVar27 = puVar8;
                        puVar8 = puVar32;
                        puVar19 = puVar16;
                        if (puVar32 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  puVar8 = puRam2013d834;
                  puRam2013d82c[(uint)puVar19 & (uint)puVar16] = 0x2013d834;
                  uVar29 = (uint)puVar19 & (uint)puVar16;
                  puVar19 = (uint *)*puVar8;
                  while (puVar27 = puVar19, puVar27 != (uint *)0x0) {
                    uVar24 = puVar27[1] & (uint)puVar16;
                    if (uVar24 != uVar29) {
                      if (puRam2013d82c[uVar24] == 0) {
                        puRam2013d82c[uVar24] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar27;
                        *puVar27 = *(uint *)puRam2013d82c[uVar24];
                        *(uint **)puRam2013d82c[uVar24] = puVar27;
                        puVar27 = puVar8;
                        uVar24 = uVar29;
                      }
                    }
                    uVar29 = uVar24;
                    puVar8 = puVar27;
                    puVar19 = (uint *)*puVar27;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        puVar19 = puRam2013d830;
        puVar32 = puRam2013d82c;
        if (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) == 0) {
          puVar25 = (uint *)((uint)puVar25 & (uint)((int)puRam2013d830 + -1));
LAB_0c933c68:
          puVar27 = (uint *)((int)puVar25 << 2);
          goto LAB_0c9335c6;
        }
        if (puVar25 < puRam2013d830) goto LAB_0c933c68;
        iVar7 = (int)puVar25 - (int)puRam2013d830 * ((uint)puVar25 / (uint)puRam2013d830);
        puVar27 = (uint *)(iVar7 * 4);
        puVar9 = (undefined4 *)puRam2013d82c[iVar7];
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        puVar8 = puVar13;
        *puVar13 = (uint)puRam2013d834;
        puRam2013d834 = puVar8;
        pbVar15 = (byte *)((int)puVar32 + (int)puVar27);
        pbVar15[0] = 0x34;
        puVar8 = puRam2013d82c;
        pbVar15[1] = 0xd8;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*puVar13 != 0) {
          puVar16 = *(uint **)(*puVar13 + 4);
          if (((uint)puVar19 & (uint)((int)puVar19 + -1)) == 0) {
            puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar19 + -1));
          }
          else if (puVar19 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
          }
          puRam2013d82c[(int)puVar16] = (uint)puVar13;
          puVar16 = puVar8;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (puVar30 == &uStack_30) goto LAB_0c932e06;
      puVar30 = puVar30 + 7;
      puVar25 = (uint *)puVar30[-7];
      puVar19 = puRam2013d830;
    } while( true );
  }
  fVar36 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
  if (puVar19 < (uint *)0x2) {
    puVar16 = (uint *)FUN_0c689664(8);
    if (puRam2013d840 != (uint *)0x0) {
      puVar19 = (uint *)0x2;
      puVar30 = puRam2013d840;
      puRam2013d840 = puVar16;
LAB_0c9340a0:
      FUN_0c688864(puVar30,(int)puRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    puRam2013d840 = puVar16;
    *puVar16 = 0;
    puVar19 = (uint *)0x2;
    puRam2013d844 = (uint *)0x2;
LAB_0c9340bc:
    iVar7 = 4;
    do {
      pbVar15 = (byte *)((int)puRam2013d840 + iVar7);
      pbVar15[0] = 0;
      puVar16 = puRam2013d848;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      iVar7 = iVar7 + 4;
    } while ((int)puVar19 * 4 - iVar7 != 0);
    if (puRam2013d848 != (uint *)0x0) {
      pbVar15 = (byte *)((int)puVar19 + -1);
      puVar30 = (uint *)puRam2013d848[1];
      if (((uint)pbVar15 & (uint)puVar19) != 0) {
        if (puVar19 <= puVar30) {
          puVar30 = (uint *)((int)puVar30 - (int)puVar19 * ((uint)puVar30 / (uint)puVar19));
        }
        puRam2013d840[(int)puVar30] = 0x2013d848;
        puVar8 = (uint *)*puVar16;
joined_r0x0c9340f6:
        if (puVar8 != (uint *)0x0) {
          do {
            puVar25 = puVar8;
            puVar27 = (uint *)puVar25[1];
            if (puVar19 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar19 * ((uint)puVar27 / (uint)puVar19));
            }
            if (puVar27 != puVar30) {
              if (puRam2013d840[(int)puVar27] != 0) goto code_r0x0c934108;
              puRam2013d840[(int)puVar27] = (uint)puVar16;
            }
            puVar8 = (uint *)*puVar25;
            puVar16 = puVar25;
            puVar30 = puVar27;
            if ((uint *)*puVar25 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      puVar16 = puRam2013d848;
      puRam2013d840[(uint)pbVar15 & (uint)puVar30] = 0x2013d848;
      uVar29 = (uint)pbVar15 & (uint)puVar30;
      puVar30 = (uint *)*puVar16;
      while (puVar19 = puVar30, puVar19 != (uint *)0x0) {
        uVar24 = puVar19[1] & (uint)pbVar15;
        if (uVar24 != uVar29) {
          if (puRam2013d840[uVar24] == 0) {
            puRam2013d840[uVar24] = (uint)puVar16;
          }
          else {
            *puVar16 = *puVar19;
            *puVar19 = *(uint *)puRam2013d840[uVar24];
            *(uint **)puRam2013d840[uVar24] = puVar19;
            puVar19 = puVar16;
            uVar24 = uVar29;
          }
        }
        uVar29 = uVar24;
        puVar16 = puVar19;
        puVar30 = (uint *)*puVar19;
      }
    }
    goto LAB_0c934148;
  }
  if (puVar19 == (uint *)0x0) {
    puVar19 = (uint *)0x1;
  }
  puVar8 = (uint *)((int)puVar19 + -1);
  if (((uint)puVar8 & (uint)puVar19) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar35 = (uint *)0x3fffffff < puVar19;
  bVar34 = puVar19 == (uint *)0x40000000;
  if (!bVar35) {
    puVar16 = (uint *)FUN_0c689664((int)puVar19 << 2);
    bVar34 = puRam2013d840 != (uint *)0x0;
    puVar30 = puRam2013d840;
    puRam2013d840 = puVar16;
    if (bVar34) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar15 = (byte *)0x0;
    puRam2013d844 = puVar19;
    *puRam2013d840 = 0;
    if (puVar19 != (uint *)0x1) goto LAB_0c9340bc;
    if (puRam2013d848 == (uint *)0x0) goto LAB_0c934148;
    puVar30 = (uint *)puRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar31 = 0xc9357c1;
  heapcheck();
  iVar7 = iRam0000001f;
  puVar27 = puRam0000001b;
  puVar25 = puRam00000017;
  puVar30 = puRam00000013;
  piVar26 = &iStack_1f8;
  if (bVar35 && !bVar34) {
LAB_0c93582c:
    puVar16[(int)puVar8] = (uint)puVar22;
  }
  else {
    bVar34 = false;
    pbVar15 = extraout_r1;
    piVar20 = &iStack_1f8;
    if (bVar35) {
LAB_0c935808:
      puVar30 = puVar19;
      if (!bVar35 || bVar34) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar16 * (int)pbVar15);
      }
    }
    else {
      uVar29 = 0x13;
      if (bVar35) goto LAB_0c93585c;
      uStack_1fc = uVar31;
      puStack_200 = (undefined1 *)&iStack_1f8;
      puStack_204 = puVar19;
      puStack_208 = puVar22;
      piVar26 = (int *)auStack_220;
      piVar20 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_21c = puVar30;
      puStack_218 = puRam00000017;
      puRam00000017 = (uint *)0x0;
      puStack_214 = puRam0000001b;
      puRam0000001b = (uint *)0x0;
      iStack_210 = iVar7;
      if (iVar7 == 0) goto LAB_0c935832;
      pbVar15 = (byte *)((int)puVar25 + -1);
      puVar8 = (uint *)puVar27[1];
      if (((uint)puVar25 & (uint)pbVar15) != 0) {
        bVar35 = puVar8 <= puVar25;
        bVar34 = puVar25 == puVar8;
        puVar16 = puVar25;
        puVar19 = puVar30;
        piVar20 = (int *)auStack_220;
        if (!bVar35 || bVar34) {
          pbVar15 = (byte *)((uint)puVar8 / (uint)puVar25);
          piVar20 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      puVar8 = (uint *)((uint)puVar8 & (uint)pbVar15);
    }
    puVar30[(int)puVar8] = (uint)((int)piVar20 + 0xc);
    piVar26 = piVar20;
    if (iRam0000001f != 0) {
      puVar8 = (uint *)puRam0000001b[1];
      puVar22 = (uint *)0x1b;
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
  puVar27 = *(uint **)((int)piVar26 + 0xc);
LAB_0c935832:
  if (puVar27 != (uint *)0x0) {
    puVar19 = (uint *)*puVar27;
    bVar1 = (byte)puVar27[5];
    puVar22 = puVar27;
    piVar6 = piVar26;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar15 = (byte *)puVar22[5];
        uVar29 = puVar22[7];
LAB_0c93585c:
        FUN_0c688864(uVar29,(uint)pbVar15 & 0xfffffffe);
        FUN_0c688864(puVar22,0x24);
        puVar22 = puVar19;
        piVar26 = piVar6;
      }
      else {
        FUN_0c688864(puVar22,0x24);
        puVar22 = puVar19;
        piVar26 = piVar6;
      }
      if (puVar22 == (uint *)0x0) break;
      puVar19 = (uint *)*puVar22;
      bVar1 = (byte)puVar22[5];
      piVar6 = piVar26;
    }
  }
  iVar7 = *(int *)((int)piVar26 + 4);
  *(undefined4 *)((int)piVar26 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)((int)piVar26 + 8) << 2);
  }
  return;
}


