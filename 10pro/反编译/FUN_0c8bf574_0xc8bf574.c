// FUN_0c8bf574 @ 0xc8bf574  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf574(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  byte *pbVar15;
  int *piVar16;
  uint *puVar17;
  undefined1 uVar18;
  int *in_r3;
  int *piVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int *unaff_r4;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  uint *puVar27;
  int unaff_r7;
  uint **ppuVar28;
  uint **ppuVar29;
  uint unaff_r8;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  undefined4 unaff_r11;
  undefined4 uVar34;
  uint **ppuVar35;
  undefined4 uVar36;
  uint *puVar37;
  bool bVar38;
  char cVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  uint uStack_1a8;
  uint *puStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  uint *puStack_198;
  uint *puStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  uint *puStack_178;
  uint *puStack_174;
  uint uStack_170;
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
  uint uStack_140;
  uint uStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined1 auStack_134 [4];
  uint uStack_130;
  undefined1 auStack_12c [4];
  undefined *puStack_128;
  uint uStack_124;
  uint uStack_120;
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
  uint *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  uint uStack_b4;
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
  uint uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
LAB_0c8bf544:
  piVar4 = in_r3;
  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
    uVar24 = piVar4[5];
    iVar30 = piVar4[6];
  }
  else {
    uVar24 = (uint)(*(byte *)(piVar4 + 4) >> 1);
    iVar30 = (int)piVar4 + 0x11;
  }
  uVar32 = uVar24;
  if (unaff_r8 <= uVar24) {
    uVar32 = unaff_r8;
  }
  iVar2 = FUN_0c130b48(unaff_r11,iVar30,uVar32);
  if (iVar2 != 0) {
    if (-1 < iVar2) goto LAB_0c8bf500;
LAB_0c8bf56c:
    in_r3 = (int *)*piVar4;
    unaff_r4 = piVar4;
    if ((int *)*piVar4 == (int *)0x0) goto LAB_0c8bf5f2;
    goto LAB_0c8bf544;
  }
  if (unaff_r8 < uVar24) goto LAB_0c8bf56c;
LAB_0c8bf500:
  iVar30 = FUN_0c130b48(iVar30,unaff_r11,uVar32);
  if (iVar30 == 0) {
    if (unaff_r8 <= uVar24) goto LAB_0c8bf512;
  }
  else if (-1 < iVar30) goto LAB_0c8bf512;
  if ((int *)piVar4[1] != (int *)0x0) {
    in_r3 = (int *)piVar4[1];
    unaff_r4 = piVar4 + 1;
    goto LAB_0c8bf544;
  }
LAB_0c8bf5ec:
  unaff_r4 = piVar4 + 1;
LAB_0c8bf5f2:
  piVar3 = (int *)FUN_0c689664(0x1c);
  pbVar15 = *(byte **)(unaff_r7 + 8);
  if (-1 < (int)((uint)*pbVar15 << 0x1f)) {
    iVar30 = *(int *)(pbVar15 + 4);
    iVar2 = *(int *)(pbVar15 + 8);
    piVar3[4] = *(int *)pbVar15;
    piVar3[5] = iVar30;
    piVar3[6] = iVar2;
    goto LAB_0c8bf60e;
  }
  uVar24 = *(uint *)(pbVar15 + 4);
  uVar34 = *(undefined4 *)(pbVar15 + 8);
  if (uVar24 < 0xb) {
    *(char *)(piVar3 + 4) = (char)(uVar24 << 1);
    iVar30 = (int)piVar3 + 0x11;
LAB_0c8bf74e:
    func_0x0c4c7d80(iVar30,uVar34,uVar24 + 1);
LAB_0c8bf60e:
    *piVar3 = 0;
    piVar3[1] = 0;
    iVar30 = *(int *)(unaff_r7 + 0x10);
    piVar3[2] = (int)piVar4;
    *unaff_r4 = (int)piVar3;
    iVar2 = **(int **)(iVar30 + 0xc);
    if (iVar2 != 0) {
      *(int *)(iVar30 + 0xc) = iVar2;
      piVar3 = (int *)*unaff_r4;
    }
    iVar30 = *(int *)(unaff_r7 + 0x10);
    piVar4 = *(int **)(iVar30 + 0x10);
    bVar38 = piVar4 == piVar3;
    if (bVar38) {
      iVar30 = 1;
    }
    uVar18 = (undefined1)iVar30;
    if (!bVar38) {
      uVar18 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar18;
    if (!bVar38) {
      do {
        piVar16 = (int *)piVar3[2];
        if ((char)piVar16[3] != '\0') break;
        piVar19 = (int *)piVar16[2];
        piVar9 = (int *)*piVar19;
        if (piVar16 == piVar9) {
          piVar9 = (int *)piVar19[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar16 != piVar3) {
              piVar4 = (int *)piVar16[1];
              iVar30 = *piVar4;
              piVar16[1] = iVar30;
              if (iVar30 != 0) {
                *(int **)(iVar30 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar4[2] = (int)piVar19;
              piVar3 = (int *)*piVar19;
              if (piVar16 == piVar3) {
                *piVar19 = (int)piVar4;
              }
              if (piVar16 != piVar3) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar16;
              piVar16[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar16 = piVar4;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar2 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar30 = *(int *)(iVar2 + 4);
            *piVar19 = iVar30;
            if (iVar30 != 0) {
              *(int **)(iVar30 + 8) = piVar19;
            }
            piVar3 = (int *)piVar19[2];
            *(int **)(iVar2 + 8) = piVar3;
            piVar4 = (int *)*piVar3;
            if (piVar4 == piVar19) {
              *piVar3 = iVar2;
            }
            if (piVar4 != piVar19) {
              piVar3[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar19;
            piVar19[2] = iVar2;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar16 == piVar3) {
            iVar30 = piVar3[1];
            *piVar16 = iVar30;
            if (iVar30 != 0) {
              *(int **)(iVar30 + 8) = piVar16;
              piVar19 = (int *)piVar16[2];
            }
            piVar3[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar16 == piVar4) {
              *piVar19 = (int)piVar3;
            }
            if (piVar16 != piVar4) {
              piVar19[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar16;
            piVar16[2] = (int)piVar3;
            piVar19 = (int *)piVar3[2];
            piVar16 = piVar3;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar30 = *piVar4;
          piVar19[1] = iVar30;
          if (iVar30 != 0) {
            *(int **)(iVar30 + 8) = piVar19;
          }
          puVar10 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar10;
          piVar3 = (int *)*puVar10;
          if (piVar3 == piVar19) {
            *puVar10 = piVar4;
          }
          if (piVar3 != piVar19) {
            puVar10[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) =
               *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
          goto LAB_0c8bf518;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar19;
      } while (piVar4 != piVar19);
    }
    *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
    iVar30 = **(int **)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x14) = iVar30;
    if (iVar30 == 0) {
      return;
    }
    piVar4 = *(int **)(unaff_r7 + 0xc);
    in_r3 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
    iVar30 = *(int *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 8) = iVar30 + 8;
    unaff_r4 = piVar4;
    if (in_r3 != (int *)0x0) {
      if ((*(byte *)(iVar30 + 8) & 1) == 0) {
        uVar24 = (uint)(*(byte *)(iVar30 + 8) >> 1);
        do {
          while( true ) {
            piVar4 = in_r3;
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              uVar25 = piVar4[5];
              uVar32 = piVar4[6];
            }
            else {
              uVar25 = (uint)(*(byte *)(piVar4 + 4) >> 1);
              uVar32 = (int)piVar4 + 0x11;
            }
            uVar31 = uVar24;
            if (uVar25 <= uVar24) {
              uVar31 = uVar25;
            }
            iVar2 = FUN_0c130b48(iVar30 + 9,uVar32,uVar31);
            if (iVar2 == 0) break;
            if (-1 < iVar2) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
            in_r3 = (int *)*piVar4;
            unaff_r4 = piVar4;
            if ((int *)*piVar4 == (int *)0x0) goto LAB_0c8bf5f2;
          }
          if (uVar24 < uVar25) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar2 = FUN_0c130b48(uVar32,iVar30 + 9,uVar31);
          if (iVar2 == 0) {
            if (uVar24 <= uVar25) goto LAB_0c8bf512;
            in_r3 = (int *)piVar4[1];
          }
          else {
            if (-1 < iVar2) goto LAB_0c8bf512;
            in_r3 = (int *)piVar4[1];
          }
          if (in_r3 == (int *)0x0) goto LAB_0c8bf5ec;
          unaff_r4 = piVar4 + 1;
        } while( true );
      }
      unaff_r8 = *(uint *)(iVar30 + 0xc);
      unaff_r11 = *(undefined4 *)(iVar30 + 0x10);
      goto LAB_0c8bf544;
    }
    goto LAB_0c8bf5f2;
  }
  if (uVar24 < 0xfffffff0) {
    uVar25 = uVar24 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar25;
    iVar30 = FUN_0c689664(uVar25);
    uVar25 = *(uint *)(unaff_r7 + 8);
    piVar3[6] = iVar30;
    piVar3[4] = uVar25 | 1;
    piVar3[5] = uVar24;
    goto LAB_0c8bf74e;
  }
  uVar36 = 0xc8bfcd7;
  heapcheck();
  iVar30 = iRam2013d368;
  uStack_4 = uVar36;
  uStack_8 = uVar34;
  uStack_c = uVar32;
  piStack_1c = unaff_r4;
  piStack_20 = piVar3;
  piStack_24 = piVar4;
  ppuVar35 = &puStack_188;
  ppuVar28 = &puStack_188;
  if (iRam2013d368 != 0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iRam2013d364 + iVar2 * 4) = 0;
      piVar4 = piRam2013d36c;
      iVar2 = iVar2 + 1;
    } while (iVar30 != iVar2);
    piRam2013d36c = (int *)0x0;
    uRam2013d370 = 0;
    if (piVar4 != (int *)0x0) {
      bVar1 = *(byte *)(piVar4 + 5);
      piVar3 = (int *)*piVar4;
      while( true ) {
        piVar16 = piVar3;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
          FUN_0c688864(piVar4,0x24);
        }
        else {
          FUN_0c688864(piVar4,0x24);
        }
        if (piVar16 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar16 + 5);
        piVar3 = (int *)*piVar16;
        piVar4 = piVar16;
      }
    }
  }
  puVar33 = puRam2013d354;
  puVar20 = (uint *)0x0;
  uStack_b4 = 0xdc;
  puStack_b0 = &UNK_0c97b8a1;
  uStack_d0 = 0xd7;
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
  puStack_cc = (uint *)&UNK_0c98388d;
  uStack_44 = 0xd1;
  puStack_c8 = &UNK_0c97d3a5;
  puVar17 = (uint *)&UNK_0c97b6c9;
  uStack_c4 = 0;
  puStack_94 = &UNK_0c97b6b5;
  puStack_90 = &UNK_0c97b6c9;
  uStack_98 = 0xf6;
  puStack_ac = &UNK_0c97b651;
  uStack_a8 = 0;
  uStack_8c = 0;
  uStack_60 = 199;
  if (puRam2013d354 != (uint *)0x0) {
    do {
      puVar17 = puRam2013d350;
      puRam2013d350[(int)puVar20] = 0;
      puVar27 = puRam2013d358;
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (puVar33 != puVar20);
    puRam2013d358 = (uint *)0x0;
    uRam2013d35c = 0;
    if (puVar27 == (uint *)0x0) goto LAB_0c8c025e;
    puVar33 = &uStack_b4;
    do {
      puVar26 = puVar27 + 2;
      puVar27[2] = puVar33[-7];
      puVar27[3] = puVar33[-6];
      puVar27[4] = puVar33[-5];
      puStack_174 = puVar33;
      FUN_0c15daf8(puVar27 + 5,puVar33 + -4);
      puVar5 = (uint *)*puVar26;
      *(byte *)(puVar27 + 8) = (byte)puVar33[-1];
      puVar20 = (uint *)*puVar27;
      puVar27[1] = (uint)puVar5;
      if (puRam2013d354 == (uint *)0x0) {
        fVar40 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
        puVar26 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (puVar26 < (uint *)0x2) {
          puVar17 = (uint *)FUN_0c689664(8);
          if (puRam2013d350 != (uint *)0x0) {
            puVar26 = (uint *)0x2;
            puVar5 = puRam2013d350;
            puRam2013d350 = puVar17;
LAB_0c8c1dee:
            FUN_0c688864(puVar5,(int)puRam2013d354 << 2);
            goto LAB_0c8c1dfc;
          }
          puVar26 = (uint *)0x2;
          puRam2013d350 = puVar17;
          *puVar17 = 0;
          puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
          iVar30 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d350 + iVar30);
            pbVar15[0] = 0;
            puVar17 = puRam2013d358;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar30 = iVar30 + 4;
          } while ((int)puVar26 * 4 - iVar30 != 0);
          if (puRam2013d358 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar26 + -1);
            puVar5 = (uint *)puRam2013d358[1];
            if (((uint)pbVar15 & (uint)puVar26) == 0) goto LAB_0c8c2460;
            if (puVar26 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar26 * ((uint)puVar5 / (uint)puVar26));
            }
            puRam2013d350[(int)puVar5] = 0x2013d358;
            puVar37 = (uint *)*puVar17;
            if (puVar37 == (uint *)0x0) goto LAB_0c8c1ea6;
            do {
              puVar21 = (uint *)puVar37[1];
              if (puVar26 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar26 * ((uint)puVar21 / (uint)puVar26));
              }
              if (puVar21 == puVar5) {
LAB_0c8c1e9a:
                puVar6 = (uint *)*puVar37;
                puVar5 = puVar21;
                puVar17 = puVar37;
              }
              else {
                if (puRam2013d350[(int)puVar21] == 0) {
                  puRam2013d350[(int)puVar21] = (uint)puVar17;
                  goto LAB_0c8c1e9a;
                }
                *puVar17 = *puVar37;
                *puVar37 = *(uint *)puRam2013d350[(int)puVar21];
                *(uint **)puRam2013d350[(int)puVar21] = puVar37;
                puVar6 = (uint *)*puVar17;
              }
              puVar37 = puVar6;
            } while (puVar37 != (uint *)0x0);
          }
          goto LAB_0c8c1ea6;
        }
        if (puVar26 == (uint *)0x0) {
          puVar26 = (uint *)0x1;
        }
        puVar5 = (uint *)((int)puVar26 + -1);
        if (((uint)puVar5 & (uint)puVar26) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
        cVar39 = (uint *)0x3fffffff < puVar26;
        puVar37 = puRam2013d354;
        if (!(bool)cVar39) {
          puVar17 = (uint *)FUN_0c689664((int)puVar26 << 2);
          bVar38 = puRam2013d350 != (uint *)0x0;
          puVar5 = puRam2013d350;
          puRam2013d350 = puVar17;
          if (bVar38) goto LAB_0c8c1dee;
LAB_0c8c1dfc:
          puRam2013d354 = puVar26;
          *puRam2013d350 = 0;
          if (puVar26 != (uint *)0x1) goto LAB_0c8c1e0a;
          if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
          pbVar15 = (byte *)0x0;
          puVar5 = (uint *)puRam2013d358[1];
LAB_0c8c2460:
          puVar17 = puRam2013d358;
          puRam2013d350[(uint)puVar5 & (uint)pbVar15] = 0x2013d358;
          uVar24 = (uint)puVar5 & (uint)pbVar15;
          puVar5 = (uint *)*puVar17;
          while (puVar26 = puVar5, puVar26 != (uint *)0x0) {
            uVar32 = puVar26[1] & (uint)pbVar15;
            if (uVar32 != uVar24) {
              if (puRam2013d350[uVar32] == 0) {
                puRam2013d350[uVar32] = (uint)puVar17;
              }
              else {
                *puVar17 = *puVar26;
                *puVar26 = *(uint *)puRam2013d350[uVar32];
                *(uint **)puRam2013d350[uVar32] = puVar26;
                uVar32 = uVar24;
                puVar26 = puVar17;
              }
            }
            uVar24 = uVar32;
            puVar17 = puVar26;
            puVar5 = (uint *)*puVar26;
          }
          goto LAB_0c8c1ea6;
        }
LAB_0c8c2b72:
        uVar34 = 0xc8c2b77;
        heapcheck();
        iVar2 = iRam0000001f;
        puVar33 = puRam0000001b;
        uVar24 = uRam00000017;
        iVar30 = iRam00000013;
        if (cVar39 == '\0') {
          piVar4 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
          uVar24 = piVar4[1];
          uVar32 = *(uint *)(piVar4[2] + 4);
          if ((uVar24 & uVar24 - 1) == 0) {
            uVar32 = uVar32 & uVar24 - 1;
          }
          else if (uVar24 <= uVar32) {
            uVar32 = uVar32 - uVar24 * (uVar32 / uVar24);
          }
          *(int **)(*piVar4 + uVar32 * 4) = piVar4 + 2;
          ppuVar28 = ppuVar35;
LAB_0c8c2be8:
          puVar33 = *(uint **)((int)ppuVar28 + 0xc);
        }
        else {
          iVar8 = 0x13;
          ppuVar29 = &puStack_188;
          if (cVar39 == '\0') goto LAB_0c8c2c30;
          if (cVar39 == '\0') goto LAB_0c8c2c0c;
          piVar4 = (int *)0x13;
          uStack_18c = uVar34;
          puStack_190 = (undefined1 *)&puStack_188;
          puStack_194 = puVar20;
          puStack_198 = puVar37;
          ppuVar28 = (uint **)auStack_1b0;
          ppuVar35 = (uint **)auStack_1b0;
          uStack_19c = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_1ac = iVar30;
          uStack_1a8 = uRam00000017;
          uRam00000017 = 0;
          puStack_1a4 = puRam0000001b;
          puRam0000001b = (uint *)0x0;
          iStack_1a0 = iVar2;
          if (iVar2 != 0) {
            uVar32 = puVar33[1];
            if ((uVar24 & uVar24 - 1) == 0) {
              uVar32 = uVar32 & uVar24 - 1;
            }
            else if (uVar24 <= uVar32) {
              uVar32 = uVar32 - uVar24 * (uVar32 / uVar24);
            }
            *(uint ***)(iVar30 + uVar32 * 4) = &puStack_1a4;
            ppuVar28 = (uint **)auStack_1b0;
            if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
            goto LAB_0c8c2be8;
          }
        }
        if (puVar33 != (uint *)0x0) {
          puVar5 = puVar33 + 2;
          puVar20 = (uint *)*puVar33;
          if ((int)((uint)(byte)puVar33[5] << 0x1f) < 0) goto LAB_0c8c2c10;
          while (FUN_0c688864(puVar33,0x24), puVar20 != (uint *)0x0) {
            while( true ) {
              puVar5 = puVar20 + 2;
              puVar17 = (uint *)(uint)(byte)puVar20[5];
              puVar37 = puVar20;
              puVar20 = (uint *)*puVar20;
LAB_0c8c2c0c:
              puVar33 = puVar37;
              if (-1 < (int)puVar17 << 0x1f) break;
LAB_0c8c2c10:
              FUN_0c688864(puVar5[5],puVar5[3] & 0xfffffffe);
              FUN_0c688864(puVar33,0x24);
              if (puVar20 == (uint *)0x0) goto LAB_0c8c2c28;
            }
          }
        }
LAB_0c8c2c28:
        iVar8 = *(int *)((int)ppuVar28 + 4);
        *(undefined4 *)((int)ppuVar28 + 4) = 0;
        ppuVar29 = ppuVar28;
        if (iVar8 == 0) {
          return;
        }
LAB_0c8c2c30:
        FUN_0c688864(iVar8,*(int *)((int)ppuVar29 + 8) << 2);
        return;
      }
      pbVar15 = (byte *)((int)puRam2013d354 + -1);
      puVar17 = (uint *)((uint)puRam2013d354 & (uint)pbVar15);
      if (puVar17 == (uint *)0x0) {
        puStack_178 = (uint *)((uint)puVar5 & (uint)pbVar15);
LAB_0c8bfe52:
        piVar4 = (int *)puRam2013d350[(int)puStack_178];
        if (piVar4 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c8c21f0;
        if (puVar17 == (uint *)0x0) {
          do {
            while (puVar37 = puStack_178, puVar5 != (uint *)piVar4[1]) {
              if ((puStack_178 != (uint *)((uint)pbVar15 & (uint)piVar4[1])) ||
                 (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c8c1f02;
            }
            puVar21 = (uint *)piVar4[2];
            if (puVar21 == (uint *)*puVar26) goto LAB_0c8bfeda;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          while( true ) {
            puVar21 = (uint *)piVar4[1];
            puVar37 = puVar17;
            if (puVar5 == puVar21) {
              puVar21 = (uint *)*puVar26;
              if (puVar21 != (uint *)piVar4[2]) goto LAB_0c8bfec4;
              goto LAB_0c8bfeda;
            }
            if (puVar21 < puRam2013d354) break;
            if (puStack_178 !=
                (uint *)((int)puVar21 - (int)puRam2013d354 * ((uint)puVar21 / (uint)puRam2013d354)))
            goto LAB_0c8c1f02;
LAB_0c8bfec4:
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c8c1f02;
          }
          if (puStack_178 == puVar21) goto LAB_0c8bfec4;
        }
LAB_0c8c1f02:
        puStack_178 = puVar37;
        fVar41 = (float)(uRam2013d35c + 1);
        fVar40 = (float)puRam2013d354 * fRam2013d360;
        if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40))) goto LAB_0c8c1f2c;
        puVar17 = (uint *)((uint)puRam2013d354 & (uint)pbVar15);
        goto LAB_0c8c1eb6;
      }
      puStack_178 = puVar5;
      if (puVar5 < puRam2013d354) goto LAB_0c8bfe52;
      puStack_178 = (uint *)((int)puVar5 - (int)puRam2013d354 * ((uint)puVar5 / (uint)puRam2013d354)
                            );
      piVar4 = (int *)puRam2013d350[(int)puStack_178];
      if (piVar4 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
      fVar41 = (float)(uRam2013d35c + 1);
      fVar40 = (float)puRam2013d354 * fRam2013d360;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
LAB_0c8c1eb6:
        puVar6 = puRam2013d354;
        puVar37 = puRam2013d350;
        if (puVar17 == (uint *)0x0) goto LAB_0c8c1fd2;
        if (puRam2013d354 <= puVar5) {
          puVar5 = (uint *)((int)puVar5 - (int)puRam2013d354 * ((uint)puVar5 / (uint)puRam2013d354))
          ;
        }
        puVar10 = (undefined4 *)puRam2013d350[(int)puVar5];
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
        puVar21 = (uint *)*puVar10;
        *puVar27 = (uint)puVar21;
        *puVar10 = puVar27;
      }
      else {
LAB_0c8c1f2c:
        puVar37 = (uint *)((int)puRam2013d354 * 2);
        if (puRam2013d354 < (uint *)0x3) {
          fVar40 = (float)FPRoundInt(fVar41 / fRam2013d360,0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (puVar26 < (uint *)((int)puVar37 + 1)) {
            puVar26 = (uint *)((int)puVar37 + 1);
          }
          puVar5 = (uint *)((int)puVar26 + -1);
          if (((uint)puVar5 & (uint)puVar26) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
LAB_0c8c1f60:
          if (puRam2013d354 < puVar26) goto LAB_0c8c1dd4;
          if (puVar26 < puRam2013d354) goto LAB_0c8c1f68;
          goto LAB_0c8c1ea6;
        }
        fVar40 = (float)FPRoundInt(fVar41 / fRam2013d360,0x20,1,0);
        puVar5 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (puVar17 != (uint *)0x0) {
          puVar37 = (uint *)((int)puVar37 + 1);
        }
        puVar26 = puVar37;
        if (puVar37 < puVar5) {
          puVar26 = puVar5;
        }
        if (puVar26 != (uint *)0x1) {
          puVar5 = (uint *)((int)puVar26 + -1);
          if (((uint)puVar5 & (uint)puVar26) != 0) goto LAB_0c8c228e;
          goto LAB_0c8c1f60;
        }
        puVar26 = (uint *)0x2;
LAB_0c8c1f68:
        puVar37 = puRam2013d354;
        fVar40 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
        puVar21 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (((uint *)0x2 < puRam2013d354) &&
           (puVar5 = (uint *)((int)puRam2013d354 + -1), ((uint)puVar5 & (uint)puRam2013d354) == 0))
        {
          if ((uint *)0x1 < puVar21) {
            puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
            puVar21 = (uint *)(1 << ((uint)puVar5 & 0xff));
            if (puVar26 < puVar21) goto LAB_0c8c2300;
            goto LAB_0c8c2306;
          }
          puVar5 = puVar21;
          if (puVar21 <= puVar26) goto LAB_0c8c1f9e;
          puVar26 = (uint *)0x1;
LAB_0c8c230e:
          puVar5 = (uint *)FUN_0c689664((int)puVar26 * 4);
          puVar17 = puRam2013d350;
          bVar38 = puRam2013d350 != (uint *)0x0;
          puRam2013d350 = puVar5;
          if (bVar38) {
            FUN_0c688864(puVar17,(int)puRam2013d354 << 2);
          }
          pbVar15 = (byte *)0x0;
          puRam2013d354 = puVar26;
          *puRam2013d350 = 0;
          if (puVar26 == (uint *)0x1) {
            if (puRam2013d358 != (uint *)0x0) {
              puVar17 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
              puVar5 = puRam2013d358;
              puRam2013d350[(uint)puVar17 & (uint)pbVar15] = 0x2013d358;
              uVar24 = (uint)puVar17 & (uint)pbVar15;
              puVar17 = (uint *)*puVar5;
              while (puVar26 = puVar17, puVar26 != (uint *)0x0) {
                uVar32 = puVar26[1] & (uint)pbVar15;
                if (uVar32 != uVar24) {
                  if (puRam2013d350[uVar32] == 0) {
                    puRam2013d350[uVar32] = (uint)puVar5;
                  }
                  else {
                    *puVar5 = *puVar26;
                    *puVar26 = *(uint *)puRam2013d350[uVar32];
                    *(uint **)puRam2013d350[uVar32] = puVar26;
                    uVar32 = uVar24;
                    puVar26 = puVar5;
                  }
                }
                uVar24 = uVar32;
                puVar5 = puVar26;
                puVar17 = (uint *)*puVar26;
              }
            }
          }
          else {
            iVar30 = 4;
            do {
              pbVar15 = (byte *)((int)puRam2013d350 + iVar30);
              pbVar15[0] = 0;
              puVar5 = puRam2013d358;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar30 = iVar30 + 4;
            } while ((int)puVar26 * 4 != iVar30);
            if (puRam2013d358 != (uint *)0x0) {
              pbVar15 = (byte *)((int)puVar26 + -1);
              puVar17 = (uint *)puRam2013d358[1];
              if (((uint)pbVar15 & (uint)puVar26) == 0) goto LAB_0c8c2a78;
              if (puVar26 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
              }
              puRam2013d350[(int)puVar17] = 0x2013d358;
LAB_0c8c237c:
              puVar21 = puVar5;
              puVar37 = puVar17;
              puVar5 = (uint *)*puVar21;
              if (puVar5 != (uint *)0x0) {
                while( true ) {
                  puVar17 = (uint *)puVar5[1];
                  if (puVar26 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26)
                                      );
                  }
                  if (puVar17 == puVar37) goto LAB_0c8c237c;
                  if (puRam2013d350[(int)puVar17] == 0) break;
                  *puVar21 = *puVar5;
                  *puVar5 = *(uint *)puRam2013d350[(int)puVar17];
                  *(uint **)puRam2013d350[(int)puVar17] = puVar5;
                  puVar5 = (uint *)*puVar21;
                  if (puVar5 == (uint *)0x0) goto LAB_0c8c1ea6;
                }
                puRam2013d350[(int)puVar17] = (uint)puVar21;
                goto LAB_0c8c237c;
              }
            }
          }
LAB_0c8c1ea6:
          pbVar15 = (byte *)((int)puRam2013d354 + -1);
          puVar5 = (uint *)puVar27[1];
          puVar17 = (uint *)((uint)puRam2013d354 & (uint)pbVar15);
          goto LAB_0c8c1eb6;
        }
        puVar21 = (uint *)FUN_0c14b6ec(puVar21);
        if (puVar26 < puVar21) {
LAB_0c8c2300:
          puVar26 = puVar21;
          if (puVar37 <= puVar21) goto LAB_0c8c1ea6;
LAB_0c8c2306:
          cVar39 = (uint *)0x3fffffff < puVar26;
          if ((bool)cVar39) goto LAB_0c8c2b72;
          goto LAB_0c8c230e;
        }
LAB_0c8c1f9e:
        puVar21 = puRam2013d350;
        if (puVar26 != (uint *)0x0) goto LAB_0c8c2306;
        if (puRam2013d350 == (uint *)0x0) {
          puVar37 = (uint *)0x0;
          puRam2013d350 = puVar26;
        }
        else {
          puRam2013d350 = puVar26;
          FUN_0c688864(puVar21,(int)puRam2013d354 << 2);
          puVar37 = puRam2013d350;
        }
        pbVar15 = (byte *)0xffffffff;
        puVar5 = (uint *)puVar27[1];
        puVar6 = (uint *)0x0;
        puRam2013d354 = puVar26;
LAB_0c8c1fd2:
        puVar5 = (uint *)((uint)puVar5 & (uint)pbVar15);
        puVar10 = (undefined4 *)puVar37[(int)puVar5];
        puVar17 = (uint *)0x0;
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
        *puVar27 = (uint)puRam2013d358;
        puRam2013d358 = puVar27;
        puRam2013d350[(int)puVar5] = 0x2013d358;
        puVar5 = puRam2013d350;
        puVar21 = puVar17;
        if (*puVar27 != 0) {
          puVar26 = *(uint **)(*puVar27 + 4);
          if (puVar17 == (uint *)0x0) {
            puVar26 = (uint *)((uint)puVar26 & (uint)pbVar15);
          }
          else if (puVar6 <= puVar26) {
            puVar26 = (uint *)((int)puVar26 - (int)puVar6 * ((uint)puVar26 / (uint)puVar6));
          }
          puRam2013d350[(int)puVar26] = (uint)puVar27;
          puVar21 = puVar5;
        }
      }
      uRam2013d35c = uRam2013d35c + 1;
      puVar37 = puStack_178;
LAB_0c8bfeda:
      puStack_178 = puVar37;
      if (puVar20 == (uint *)0x0) goto LAB_0c8bff26;
      puVar33 = puVar33 + 7;
      puVar17 = puVar21;
      puVar27 = puVar20;
    } while (puVar33 != &uStack_c);
    bVar1 = (byte)puVar20[5];
    puVar17 = (uint *)*puVar20;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar20[7],puVar20[5] & 0xfffffffe);
        FUN_0c688864(puVar20,0x24);
      }
      else {
        FUN_0c688864(puVar20,0x24);
      }
      if (puVar17 == (uint *)0x0) break;
      bVar1 = (byte)puVar17[5];
      puVar20 = puVar17;
      puVar17 = (uint *)*puVar17;
    }
LAB_0c8bff26:
    puVar17 = &uStack_28;
    if (puStack_174 != puVar17) goto LAB_0c8c0264;
    goto LAB_0c8bff32;
  }
LAB_0c8c025e:
  puStack_174 = &uStack_d0;
LAB_0c8c0264:
  puVar33 = puStack_174 + 7;
  puVar20 = (uint *)*puStack_174;
  puVar37 = puRam2013d354;
  do {
    puVar27 = puVar37;
    puRam2013d354 = puVar37;
    if (puVar37 != (uint *)0x0) {
      pbVar15 = (byte *)((int)puVar37 + -1);
      puVar17 = (uint *)((uint)puVar37 & (uint)pbVar15);
      if (puVar17 == (uint *)0x0) {
        puVar5 = (uint *)((uint)puVar20 & (uint)pbVar15);
      }
      else {
        puVar5 = puVar20;
        if (puVar37 <= puVar20) {
          puVar5 = (uint *)((int)puVar20 - (int)puVar37 * ((uint)puVar20 / (uint)puVar37));
        }
      }
      puVar27 = (uint *)((int)puVar5 << 2);
      if (((int *)puRam2013d350[(int)puVar5] == (int *)0x0) ||
         (piVar4 = *(int **)puRam2013d350[(int)puVar5], piVar4 == (int *)0x0)) goto LAB_0c8c030c;
      if (puVar17 == (uint *)0x0) {
        do {
          if (puVar20 == (uint *)piVar4[1]) {
            puVar17 = (uint *)piVar4[2];
            if (puVar20 == puVar17) goto joined_r0x0c8c03ce;
          }
          else {
            puVar17 = (uint *)((uint)piVar4[1] & (uint)pbVar15);
            if (puVar5 != puVar17) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        goto LAB_0c8c030c;
      }
      while( true ) {
        puVar17 = (uint *)piVar4[1];
        if (puVar20 == puVar17) {
          puVar17 = (uint *)piVar4[2];
          if (puVar20 != puVar17) goto LAB_0c8c02de;
          goto joined_r0x0c8c03ce;
        }
        if (puVar37 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar37 * ((uint)puVar17 / (uint)puVar37));
          if (puVar5 == puVar17) goto LAB_0c8c02de;
          break;
        }
        if (puVar5 != puVar17) break;
LAB_0c8c02de:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) break;
      }
    }
LAB_0c8c030c:
    puVar26 = (uint *)FUN_0c689664(0x24);
    puVar5 = puVar26 + 2;
    if (puVar5 != (uint *)0x0) {
      uVar24 = puVar33[-5];
      puVar26[2] = puVar33[-7];
      puVar26[4] = uVar24;
      uVar24 = puVar33[-4];
      puVar26[3] = puVar33[-6];
      if ((int)((uint)(byte)uVar24 << 0x1f) < 0) {
        puVar17 = (uint *)puVar33[-3];
        puStack_174 = (uint *)puVar33[-2];
        if (puVar17 < (uint *)0xb) {
          *(byte *)(puVar26 + 5) = (byte)((int)puVar17 << 1);
          pbVar15 = (byte *)((int)puVar26 + 0x15);
          puStack_178 = puVar5;
        }
        else {
          cVar39 = (uint *)0xffffffee < puVar17;
          puStack_180 = puVar5;
          if ((uint *)0xffffffef < puVar17) goto LAB_0c8c2b72;
          puStack_178 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
          puStack_17c = puVar17;
          pbVar15 = (byte *)FUN_0c689664(puStack_178);
          puStack_180[4] = (uint)puStack_17c;
          puStack_180[5] = (uint)pbVar15;
          puStack_180[3] = (uint)puStack_178 | 1;
          puVar17 = puStack_17c;
          puStack_178 = puStack_180;
        }
        func_0x0c4c7d80(pbVar15,puStack_174,(byte *)((int)puVar17 + 1));
        puVar5 = puStack_178;
      }
      else {
        uVar24 = puVar33[-3];
        uVar32 = puVar33[-2];
        puVar26[5] = puVar33[-4];
        puVar26[6] = uVar24;
        puVar26[7] = uVar32;
      }
      puVar17 = (uint *)(uint)(byte)puVar33[-1];
      *(byte *)(puVar5 + 6) = (byte)puVar33[-1];
    }
    fVar40 = fRam2013d360;
    fVar42 = (float)(uRam2013d35c + 1);
    fVar41 = (float)puVar37 * fRam2013d360;
    puVar26[1] = (uint)puVar20;
    *puVar26 = 0;
    if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
      puVar21 = puRam2013d350;
      if (puVar37 == (uint *)0x0) {
        puVar27 = (uint *)0x1;
        goto LAB_0c8c0ec8;
      }
LAB_0c8c0384:
      puVar10 = *(undefined4 **)((int)puVar21 + (int)puVar27);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
      puVar17 = (uint *)*puVar10;
      *puVar26 = (uint)puVar17;
      *puVar10 = puVar26;
    }
    else {
      puVar27 = (uint *)((int)puVar37 * 2);
      if (puVar37 < (uint *)0x3) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
      else if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
LAB_0c8c0ec8:
      fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (puVar21 < puVar27) {
        puVar21 = puVar27;
      }
      if (puVar21 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d354) {
          puVar21 = (uint *)0x2;
          goto LAB_0c8c1352;
        }
        puVar17 = (uint *)FUN_0c689664(8);
        if (puRam2013d350 != (uint *)0x0) {
          puVar21 = (uint *)0x2;
          puVar27 = puRam2013d350;
          puRam2013d350 = puVar17;
LAB_0c8c0f16:
          FUN_0c688864(puVar27,(int)puRam2013d354 << 2);
          goto LAB_0c8c0f24;
        }
        puRam2013d350 = puVar17;
        *puVar17 = 0;
        puVar21 = (uint *)0x2;
        puRam2013d354 = (uint *)0x2;
LAB_0c8c0f34:
        iVar30 = 4;
        do {
          puVar17 = puRam2013d350;
          pbVar15 = (byte *)((int)puRam2013d350 + iVar30);
          pbVar15[0] = 0;
          puVar27 = puRam2013d358;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar30 = iVar30 + 4;
        } while (iVar30 != (int)puVar21 * 4);
        if (puRam2013d358 != (uint *)0x0) {
          puVar17 = (uint *)((int)puVar21 + -1);
          puVar5 = (uint *)puRam2013d358[1];
          if (((uint)puVar17 & (uint)puVar21) == 0) goto LAB_0c8c185c;
          if (puVar21 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)puVar21 * ((uint)puVar5 / (uint)puVar21));
          }
          puVar17 = (uint *)0x0;
          puRam2013d350[(int)puVar5] = 0x2013d358;
          puVar37 = (uint *)*puVar27;
joined_r0x0c8c0f72:
          if (puVar37 != (uint *)0x0) {
            do {
              puVar6 = puRam2013d350;
              puVar23 = (uint *)puVar37[1];
              if (puVar21 <= puVar23) {
                puVar17 = (uint *)((uint)puVar23 / (uint)puVar21);
                puVar23 = (uint *)((int)puVar23 - (int)puVar21 * (int)puVar17);
              }
              if (puVar23 != puVar5) {
                if (puRam2013d350[(int)puVar23] != 0) goto code_r0x0c8c0f92;
                puRam2013d350[(int)puVar23] = (uint)puVar27;
                puVar17 = puVar6;
              }
              puVar6 = (uint *)*puVar37;
              puVar5 = puVar23;
              puVar27 = puVar37;
              puVar37 = puVar6;
              if (puVar6 == (uint *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        puVar5 = (uint *)((int)puVar21 + -1);
        if (((uint)puVar5 & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c14b6ec(puVar21);
        }
        if (puRam2013d354 < puVar21) {
          cVar39 = (uint *)0x3fffffff < puVar21;
          puVar37 = puRam2013d354;
          if ((bool)cVar39) goto LAB_0c8c2b72;
          puVar17 = (uint *)FUN_0c689664((int)puVar21 << 2);
          bVar38 = puRam2013d350 != (uint *)0x0;
          puVar27 = puRam2013d350;
          puRam2013d350 = puVar17;
          if (bVar38) goto LAB_0c8c0f16;
LAB_0c8c0f24:
          puVar17 = (uint *)0x0;
          puRam2013d354 = puVar21;
          *puRam2013d350 = 0;
          if (puVar21 != (uint *)0x1) goto LAB_0c8c0f34;
          if (puRam2013d358 != (uint *)0x0) {
            puVar17 = (uint *)0x0;
            puVar5 = (uint *)puRam2013d358[1];
LAB_0c8c185c:
            puVar27 = puRam2013d358;
            puRam2013d350[(uint)puVar5 & (uint)puVar17] = 0x2013d358;
            uVar24 = (uint)puVar5 & (uint)puVar17;
            puVar5 = (uint *)*puVar27;
            while (puVar37 = puVar5, puVar37 != (uint *)0x0) {
              uVar32 = puVar37[1] & (uint)puVar17;
              if (uVar24 != uVar32) {
                if (puRam2013d350[uVar32] == 0) {
                  puRam2013d350[uVar32] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar37;
                  *puVar37 = *(uint *)puRam2013d350[uVar32];
                  *(uint **)puRam2013d350[uVar32] = puVar37;
                  uVar32 = uVar24;
                  puVar37 = puVar27;
                }
              }
              uVar24 = uVar32;
              puVar27 = puVar37;
              puVar5 = (uint *)*puVar37;
            }
          }
        }
        else {
LAB_0c8c1352:
          puVar5 = puVar21;
          puVar37 = puRam2013d354;
          if (puVar5 < puRam2013d354) {
            fVar40 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
            if ((puRam2013d354 < (uint *)0x3) ||
               (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
              puVar27 = (uint *)FUN_0c14b6ec();
              if (puVar5 < puVar27) {
LAB_0c8c1480:
                puVar5 = puVar27;
                if (puVar37 <= puVar27) goto LAB_0c8c0fd2;
              }
              else {
LAB_0c8c1a88:
                puVar27 = puRam2013d350;
                if (puVar5 == (uint *)0x0) {
                  if (puRam2013d350 == (uint *)0x0) {
                    puVar21 = (uint *)0x0;
                    puRam2013d350 = puVar5;
                  }
                  else {
                    puRam2013d350 = puVar5;
                    FUN_0c688864(puVar27,(int)puRam2013d354 << 2);
                    puVar21 = puRam2013d350;
                  }
                  puVar37 = (uint *)0x0;
                  puVar27 = (uint *)((int)puVar20 << 2);
                  puRam2013d354 = puVar5;
                  goto LAB_0c8c0384;
                }
              }
LAB_0c8c1398:
              cVar39 = (uint *)0x3fffffff < puVar5;
              if ((bool)cVar39) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar27) {
                puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                puVar27 = (uint *)(1 << ((uint)puVar17 & 0xff));
                if (puVar5 < puVar27) goto LAB_0c8c1480;
                goto LAB_0c8c1398;
              }
              if (puVar27 <= puVar5) goto LAB_0c8c1a88;
              puVar5 = (uint *)0x1;
            }
            puStack_174 = puVar5;
            puVar27 = (uint *)FUN_0c689664((int)puVar5 * 4);
            puVar17 = puRam2013d350;
            bVar38 = puRam2013d350 != (uint *)0x0;
            puRam2013d350 = puVar27;
            if (bVar38) {
              FUN_0c688864(puVar17,(int)puRam2013d354 << 2);
            }
            puVar17 = (uint *)0x0;
            puRam2013d354 = puStack_174;
            *puRam2013d350 = 0;
            if (puStack_174 == (uint *)0x1) {
              if (puRam2013d358 != (uint *)0x0) {
                puVar27 = (uint *)puRam2013d358[1];
LAB_0c8c296a:
                puVar5 = puRam2013d358;
                puRam2013d350[(uint)puVar27 & (uint)puVar17] = 0x2013d358;
                uVar24 = (uint)puVar27 & (uint)puVar17;
                puVar27 = (uint *)*puVar5;
                while (puVar37 = puVar27, puVar37 != (uint *)0x0) {
                  uVar32 = puVar37[1] & (uint)puVar17;
                  if (uVar32 != uVar24) {
                    if (puRam2013d350[uVar32] == 0) {
                      puRam2013d350[uVar32] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar37;
                      *puVar37 = *(uint *)puRam2013d350[uVar32];
                      *(uint **)puRam2013d350[uVar32] = puVar37;
                      puVar37 = puVar5;
                      uVar32 = uVar24;
                    }
                  }
                  uVar24 = uVar32;
                  puVar5 = puVar37;
                  puVar27 = (uint *)*puVar37;
                }
              }
            }
            else {
              iVar30 = 4;
              do {
                pbVar15 = (byte *)((int)puRam2013d350 + iVar30);
                pbVar15[0] = 0;
                puVar37 = puRam2013d358;
                puVar21 = puRam2013d350;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar30 = iVar30 + 4;
              } while ((int)puVar5 * 4 - iVar30 != 0);
              if (puRam2013d358 != (uint *)0x0) {
                puVar17 = (uint *)((int)puStack_174 + -1);
                puVar27 = (uint *)puRam2013d358[1];
                if (((uint)puVar17 & (uint)puStack_174) == 0) goto LAB_0c8c296a;
                if (puStack_174 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 -
                                    (int)puStack_174 * ((uint)puVar27 / (uint)puStack_174));
                }
                puRam2013d350[(int)puVar27] = 0x2013d358;
                puVar5 = (uint *)*puVar37;
                puVar17 = puVar21;
                while (puVar21 = puVar5, puVar21 != (uint *)0x0) {
                  puVar17 = (uint *)puVar21[1];
                  if (puStack_174 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 -
                                      (int)puStack_174 * ((uint)puVar17 / (uint)puStack_174));
                  }
                  if (puVar17 == puVar27) {
LAB_0c8c146a:
                    puVar5 = (uint *)*puVar21;
                    puVar27 = puVar17;
                    puVar37 = puVar21;
                  }
                  else {
                    if (puRam2013d350[(int)puVar17] == 0) {
                      puRam2013d350[(int)puVar17] = (uint)puVar37;
                      goto LAB_0c8c146a;
                    }
                    *puVar37 = *puVar21;
                    *puVar21 = *(uint *)puRam2013d350[(int)puVar17];
                    puVar17 = (uint *)puRam2013d350[(int)puVar17];
                    *puVar17 = (uint)puVar21;
                    puVar5 = (uint *)*puVar37;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8c0fd2:
      puVar37 = puRam2013d354;
      puVar21 = puRam2013d350;
      if (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) == 0) {
        puVar20 = (uint *)((uint)puVar20 & (uint)((int)puRam2013d354 + -1));
LAB_0c8c10b4:
        puVar27 = (uint *)((int)puVar20 << 2);
        goto LAB_0c8c0384;
      }
      if (puVar20 < puRam2013d354) goto LAB_0c8c10b4;
      iVar30 = (int)puVar20 - (int)puRam2013d354 * ((uint)puVar20 / (uint)puRam2013d354);
      puVar27 = (uint *)(iVar30 * 4);
      puVar10 = (undefined4 *)puRam2013d350[iVar30];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
      puVar20 = puVar26;
      *puVar26 = (uint)puRam2013d358;
      puRam2013d358 = puVar20;
      pbVar15 = (byte *)((int)puVar21 + (int)puVar27);
      pbVar15[0] = 0x58;
      puVar20 = puRam2013d350;
      pbVar15[1] = 0xd3;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*puVar26 != 0) {
        puVar17 = *(uint **)(*puVar26 + 4);
        if (((uint)puVar37 & (uint)((int)puVar37 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar37 + -1));
        }
        else if (puVar37 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar37 * ((uint)puVar17 / (uint)puVar37));
        }
        puRam2013d350[(int)puVar17] = (uint)puVar26;
        puVar17 = puVar20;
      }
    }
    uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
    if (puVar33 == &uStack_28) goto LAB_0c8bff32;
    puVar33 = puVar33 + 7;
    puVar20 = (uint *)puVar33[-7];
    puVar37 = puRam2013d354;
  } while( true );
LAB_0c8bf512:
  if (*unaff_r4 == 0) goto LAB_0c8bf5f2;
  goto LAB_0c8bf518;
code_r0x0c8c0f92:
  *puVar27 = *puVar37;
  *puVar37 = *(uint *)puRam2013d350[(int)puVar23];
  puVar17 = puRam2013d350;
  *(uint **)puRam2013d350[(int)puVar23] = puVar37;
  puVar37 = (uint *)*puVar27;
  goto joined_r0x0c8c0f72;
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
  puVar33 = puRam2013d340;
  puVar20 = (uint *)0x0;
  uStack_16b = uRam2cb40908;
  uStack_16a = 0;
  uStack_15f = uRam2cb98324;
  uStack_170 = CONCAT31((int3)uRam2cb40904,10);
  uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
  puStack_114 = &UNK_0c97ba11;
  puVar5 = &uStack_120;
  puStack_100 = &UNK_0c97b7c5;
  uStack_110 = 0;
  uStack_120 = uStack_170;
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
  if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
    puStack_178 = puVar5;
    puVar5 = (uint *)((int)puStack_178 + 1);
    do {
      puVar33 = puRam2013d340;
      if ((int)((uint)*(byte *)((int)puVar5 + -1) << 0x1f) < 0) {
        uVar24 = *(uint *)((int)puVar5 + 3);
        puVar17 = *(uint **)((int)puVar5 + 7);
      }
      else {
        uVar24 = (uint)(byte)((byte)*puStack_178 >> 1);
        puVar17 = puVar5;
      }
      uVar32 = uVar24;
      uVar25 = uVar24;
      puVar20 = puVar17;
      if (3 < uVar24) {
        puVar20 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar17);
        puVar27 = puVar17;
        do {
          puVar26 = puVar27 + 1;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*puVar27 * 0x5bd1e995 ^ *puVar27 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar27 = puVar26;
        } while (puVar26 != puVar20);
        uVar32 = uVar24 & 3;
      }
      if (uVar32 == 2) {
LAB_0c8c0bba:
        uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar20 + 1) << 8;
LAB_0c8c0438:
        uVar25 = ((byte)*puVar20 ^ uVar25) * 0x5bd1e995;
      }
      else {
        if (uVar32 == 3) {
          uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10;
          goto LAB_0c8c0bba;
        }
        if (uVar32 == 1) goto LAB_0c8c0438;
      }
      uVar32 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
      puVar37 = (uint *)(uVar32 ^ uVar32 >> 0xf);
      if (puRam2013d340 != (uint *)0x0) {
        puVar20 = (uint *)((int)puRam2013d340 + -1);
        puStack_17c = (uint *)((uint)puRam2013d340 & (uint)puVar20);
        if ((uint *)((uint)puRam2013d340 & (uint)puVar20) == (uint *)0x0) {
          puVar27 = (uint *)((uint)puVar37 & (uint)puVar20);
        }
        else {
          puVar27 = puVar37;
          if (puRam2013d340 <= puVar37) {
            puVar27 = (uint *)((int)puVar37 -
                              (int)puRam2013d340 * ((uint)puVar37 / (uint)puRam2013d340));
          }
        }
        puStack_174 = (uint *)((int)puVar27 << 2);
        if (((int *)puRam2013d33c[(int)puVar27] == (int *)0x0) ||
           (piVar4 = *(int **)puRam2013d33c[(int)puVar27], piVar4 == (int *)0x0)) goto LAB_0c8c04d8;
        puStack_188 = puVar20;
        puStack_184 = puVar5;
        puStack_180 = puVar17;
        do {
          puVar17 = (uint *)piVar4[1];
          if (puVar37 != puVar17) {
            puVar5 = puStack_184;
            if (puStack_17c == (uint *)0x0) {
              while ((puVar27 == (uint *)((uint)puVar17 & (uint)puStack_188) &&
                     (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0))) {
                puVar17 = (uint *)piVar4[1];
                if (puVar37 == puVar17) goto LAB_0c8c04aa;
              }
            }
            else {
              while( true ) {
                if (puVar33 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar33 * ((uint)puVar17 / (uint)puVar33));
                }
                if ((puVar27 != puVar17) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) break;
                puVar17 = (uint *)piVar4[1];
                if (puVar37 == puVar17) goto LAB_0c8c04aa;
              }
            }
            goto LAB_0c8c04d8;
          }
LAB_0c8c04aa:
          bVar1 = *(byte *)(piVar4 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (uVar24 != bVar1 >> 1) goto LAB_0c8c04d0;
            puVar5 = puStack_184;
            if (uVar24 != 0) {
              pbVar13 = (byte *)((int)puStack_180 + -1);
              pbVar15 = (byte *)(piVar4 + 2);
              do {
                pbVar15 = pbVar15 + 1;
                pbVar13 = pbVar13 + 1;
                if (*pbVar15 != *pbVar13) goto LAB_0c8c04d0;
              } while ((byte *)((int)(piVar4 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar15)) !=
                       (byte *)0x0);
            }
            goto LAB_0c8c0566;
          }
          if ((piVar4[3] == uVar24) &&
             (iVar30 = FUN_0c130b48(piVar4[4],puStack_180,uVar24), puVar5 = puStack_184, iVar30 == 0
             )) goto LAB_0c8c0566;
LAB_0c8c04d0:
          piVar4 = (int *)*piVar4;
          puVar5 = puStack_184;
          if (piVar4 == (int *)0x0) goto LAB_0c8c04d8;
        } while( true );
      }
      puStack_174 = puRam2013d340;
LAB_0c8c04d8:
      puStack_17c = puVar5;
      puVar27 = (uint *)FUN_0c689664(0x1c);
      puVar20 = puVar27 + 2;
      if (puVar20 != (uint *)0x0) {
        puVar17 = (uint *)((uint)*(byte *)((int)puStack_17c + -1) << 0x1f);
        if ((int)puVar17 < 0) {
          uVar24 = *(uint *)((int)puStack_17c + 3);
          puVar26 = *(uint **)((int)puStack_17c + 7);
          if (uVar24 < 0xb) {
            *(byte *)(puVar27 + 2) = (byte)(uVar24 << 1);
            pbVar15 = (byte *)((int)puVar27 + 9);
          }
          else {
            cVar39 = 0xffffffee < uVar24;
            puStack_184 = puStack_17c;
            puVar5 = puStack_17c;
            puStack_180 = puVar26;
            if (0xffffffef < uVar24) goto LAB_0c8c2b72;
            puStack_17c = (uint *)(uVar24 + 0x10 & 0xfffffff0);
            pbVar15 = (byte *)FUN_0c689664(puStack_17c);
            puVar27[4] = (uint)pbVar15;
            puVar27[2] = (uint)puStack_17c | 1;
            puVar27[3] = uVar24;
            puVar26 = puStack_180;
            puStack_17c = puStack_184;
          }
          func_0x0c4c7d80(pbVar15,puVar26,uVar24 + 1);
        }
        else {
          uVar24 = *(uint *)((int)puStack_17c + 3);
          uVar32 = *(uint *)((int)puStack_17c + 7);
          *puVar20 = *(uint *)((int)puStack_17c + -1);
          puVar27[3] = uVar24;
          puVar27[4] = uVar32;
        }
        uVar24 = *(uint *)((int)puStack_17c + 0xf);
        puVar27[5] = *(uint *)((int)puStack_17c + 0xb);
        puVar27[6] = uVar24;
      }
      fVar40 = fRam2013d34c;
      fVar42 = (float)(uRam2013d348 + 1);
      fVar41 = (float)puVar33 * fRam2013d34c;
      puVar27[1] = (uint)puVar37;
      *puVar27 = 0;
      puVar5 = puStack_17c;
      if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
        puVar17 = puRam2013d33c;
        if (puVar33 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c8c0d5e;
        }
LAB_0c8c0548:
        puVar20 = *(uint **)((int)puVar17 + (int)puStack_174);
        if (puVar20 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
        *puVar27 = *puVar20;
        *puVar20 = (uint)puVar27;
      }
      else {
        puVar17 = (uint *)((int)puVar33 * 2);
        if (puVar33 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c8c0d5e:
        fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
        puVar20 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (puVar20 < puVar17) {
          puVar20 = puVar17;
        }
        if (puVar20 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d340) {
            puVar20 = (uint *)0x2;
            puVar17 = (uint *)0x1;
            goto LAB_0c8c10c8;
          }
          puStack_174 = puStack_17c;
          puVar17 = (uint *)FUN_0c689664(8);
          if (puRam2013d33c != (uint *)0x0) {
            puVar20 = (uint *)0x2;
            puVar33 = puRam2013d33c;
            puRam2013d33c = puVar17;
LAB_0c8c0dac:
            FUN_0c688864(puVar33,(int)puRam2013d340 << 2);
            goto LAB_0c8c0dbe;
          }
          puVar20 = (uint *)0x2;
          puRam2013d33c = puVar17;
          *puVar17 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
          iVar30 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d33c + iVar30);
            pbVar15[0] = 0;
            puVar17 = puRam2013d344;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar30 = iVar30 + 4;
          } while (iVar30 != (int)puVar20 * 4);
          puVar5 = puStack_174;
          if (puRam2013d344 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar20 + -1);
            puVar33 = (uint *)puRam2013d344[1];
            if (((uint)pbVar15 & (uint)puVar20) == 0) goto LAB_0c8c1742;
            if (puVar20 <= puVar33) {
              puVar33 = (uint *)((int)puVar33 - (int)puVar20 * ((uint)puVar33 / (uint)puVar20));
            }
            puRam2013d33c[(int)puVar33] = 0x2013d344;
            puVar26 = (uint *)*puVar17;
            if (puVar26 == (uint *)0x0) goto LAB_0c8c0e5e;
            do {
              puVar21 = (uint *)puVar26[1];
              if (puVar20 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
              }
              if (puVar21 == puVar33) {
LAB_0c8c0e52:
                puVar6 = (uint *)*puVar26;
                puVar17 = puVar26;
                puVar33 = puVar21;
              }
              else {
                if (puRam2013d33c[(int)puVar21] == 0) {
                  puRam2013d33c[(int)puVar21] = (uint)puVar17;
                  goto LAB_0c8c0e52;
                }
                *puVar17 = *puVar26;
                *puVar26 = *(uint *)puRam2013d33c[(int)puVar21];
                *(uint **)puRam2013d33c[(int)puVar21] = puVar26;
                puVar6 = (uint *)*puVar17;
              }
              puVar26 = puVar6;
            } while (puVar26 != (uint *)0x0);
          }
        }
        else {
          puVar17 = (uint *)((int)puVar20 + -1);
          if (((uint)puVar17 & (uint)puVar20) != 0) {
            puStack_174 = puStack_17c;
            puVar20 = (uint *)FUN_0c14b6ec(puVar20);
            puVar5 = puStack_174;
          }
          if (puRam2013d340 < puVar20) {
            cVar39 = (uint *)0x3fffffff < puVar20;
            puStack_174 = puVar5;
            if ((bool)cVar39) goto LAB_0c8c2b72;
            puVar17 = (uint *)FUN_0c689664((int)puVar20 << 2);
            bVar38 = puRam2013d33c != (uint *)0x0;
            puVar33 = puRam2013d33c;
            puRam2013d33c = puVar17;
            if (bVar38) goto LAB_0c8c0dac;
LAB_0c8c0dbe:
            pbVar15 = (byte *)0x0;
            puRam2013d340 = puVar20;
            *puRam2013d33c = 0;
            if (puVar20 != (uint *)0x1) goto LAB_0c8c0dcc;
            puVar5 = puStack_174;
            if (puRam2013d344 != (uint *)0x0) {
              puVar33 = (uint *)puRam2013d344[1];
LAB_0c8c1742:
              puVar17 = puRam2013d344;
              puRam2013d33c[(uint)puVar33 & (uint)pbVar15] = 0x2013d344;
              uVar24 = (uint)puVar33 & (uint)pbVar15;
              puVar33 = (uint *)*puVar17;
              while (puVar20 = puVar33, puVar5 = puStack_174, puVar20 != (uint *)0x0) {
                uVar32 = puVar20[1] & (uint)pbVar15;
                if (uVar32 != uVar24) {
                  if (puRam2013d33c[uVar32] == 0) {
                    puRam2013d33c[uVar32] = (uint)puVar17;
                  }
                  else {
                    *puVar17 = *puVar20;
                    *puVar20 = *(uint *)puRam2013d33c[uVar32];
                    *(uint **)puRam2013d33c[uVar32] = puVar20;
                    puVar20 = puVar17;
                    uVar32 = uVar24;
                  }
                }
                uVar24 = uVar32;
                puVar17 = puVar20;
                puVar33 = (uint *)*puVar20;
              }
            }
            goto LAB_0c8c0e5e;
          }
LAB_0c8c10c8:
          puVar33 = puRam2013d340;
          if (puVar20 < puRam2013d340) {
            fVar40 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
            puVar21 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
            puVar26 = puVar20;
            if ((puRam2013d340 < (uint *)0x3) ||
               (puVar17 = (uint *)((int)puRam2013d340 + -1),
               ((uint)puVar17 & (uint)puRam2013d340) != 0)) {
              puStack_174 = puVar5;
              puVar21 = (uint *)FUN_0c14b6ec();
              puVar5 = puStack_174;
              if (puVar20 < puVar21) {
LAB_0c8c11fa:
                puVar26 = puVar21;
                if (puVar33 <= puVar21) goto LAB_0c8c0e5e;
              }
              else {
LAB_0c8c19ba:
                puVar33 = puRam2013d33c;
                if (puVar20 == (uint *)0x0) {
                  if (puRam2013d33c == (uint *)0x0) {
                    puVar17 = (uint *)0x0;
                    puRam2013d33c = puVar20;
                  }
                  else {
                    puRam2013d33c = puVar20;
                    puStack_174 = puVar5;
                    FUN_0c688864(puVar33,(int)puRam2013d340 << 2);
                    puVar17 = puRam2013d33c;
                    puVar5 = puStack_174;
                  }
                  puStack_174 = (uint *)((int)puVar37 << 2);
                  puVar33 = (uint *)0x0;
                  puRam2013d340 = puVar20;
                  goto LAB_0c8c0548;
                }
              }
LAB_0c8c1112:
              cVar39 = (uint *)0x3fffffff < puVar26;
              if ((bool)cVar39) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar21) {
                puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
                puVar21 = (uint *)(1 << ((uint)puVar17 & 0xff));
                if (puVar20 < puVar21) goto LAB_0c8c11fa;
                goto LAB_0c8c1112;
              }
              if (puVar21 <= puVar20) goto LAB_0c8c19ba;
              puVar26 = (uint *)0x1;
            }
            puStack_174 = puVar5;
            puVar33 = (uint *)FUN_0c689664((int)puVar26 * 4);
            puVar17 = puRam2013d33c;
            bVar38 = puRam2013d33c != (uint *)0x0;
            puRam2013d33c = puVar33;
            if (bVar38) {
              FUN_0c688864(puVar17,(int)puRam2013d340 << 2);
            }
            pbVar15 = (byte *)0x0;
            puRam2013d340 = puVar26;
            *puRam2013d33c = 0;
            puVar5 = puStack_174;
            if (puVar26 == (uint *)0x1) {
              if (puRam2013d344 != (uint *)0x0) {
                puVar17 = (uint *)puRam2013d344[1];
LAB_0c8c2892:
                puVar33 = puRam2013d344;
                puRam2013d33c[(uint)puVar17 & (uint)pbVar15] = 0x2013d344;
                uVar24 = (uint)puVar17 & (uint)pbVar15;
                puVar17 = (uint *)*puVar33;
                while (puVar20 = puVar17, puVar20 != (uint *)0x0) {
                  uVar32 = puVar20[1] & (uint)pbVar15;
                  if (uVar32 != uVar24) {
                    if (puRam2013d33c[uVar32] == 0) {
                      puRam2013d33c[uVar32] = (uint)puVar33;
                    }
                    else {
                      *puVar33 = *puVar20;
                      *puVar20 = *(uint *)puRam2013d33c[uVar32];
                      *(uint **)puRam2013d33c[uVar32] = puVar20;
                      puVar20 = puVar33;
                      uVar32 = uVar24;
                    }
                  }
                  uVar24 = uVar32;
                  puVar33 = puVar20;
                  puVar17 = (uint *)*puVar20;
                }
              }
            }
            else {
              iVar30 = 4;
              do {
                pbVar15 = (byte *)((int)puRam2013d33c + iVar30);
                pbVar15[0] = 0;
                puVar33 = puRam2013d344;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar30 = iVar30 + 4;
              } while ((int)puVar26 * 4 != iVar30);
              if (puRam2013d344 != (uint *)0x0) {
                pbVar15 = (byte *)((int)puVar26 + -1);
                puVar17 = (uint *)puRam2013d344[1];
                if (((uint)pbVar15 & (uint)puVar26) == 0) goto LAB_0c8c2892;
                if (puVar26 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
                }
                puRam2013d33c[(int)puVar17] = 0x2013d344;
                puVar20 = (uint *)*puVar33;
                while (puVar21 = puVar20, puVar21 != (uint *)0x0) {
                  while( true ) {
                    puVar6 = (uint *)puVar21[1];
                    if (puVar26 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar26 * ((uint)puVar6 / (uint)puVar26))
                      ;
                    }
                    if (puVar6 == puVar17) goto LAB_0c8c11e0;
                    if (puRam2013d33c[(int)puVar6] == 0) break;
                    *puVar33 = *puVar21;
                    *puVar21 = *(uint *)puRam2013d33c[(int)puVar6];
                    *(uint **)puRam2013d33c[(int)puVar6] = puVar21;
                    puVar21 = (uint *)*puVar33;
                    if (puVar21 == (uint *)0x0) goto LAB_0c8c0e5e;
                  }
                  puRam2013d33c[(int)puVar6] = (uint)puVar33;
LAB_0c8c11e0:
                  puVar17 = puVar6;
                  puVar33 = puVar21;
                  puVar20 = (uint *)*puVar21;
                }
              }
            }
          }
        }
LAB_0c8c0e5e:
        puVar33 = puRam2013d340;
        puVar17 = puRam2013d33c;
        if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
          puVar37 = (uint *)((uint)puVar37 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
          puStack_174 = (uint *)((int)puVar37 << 2);
          goto LAB_0c8c0548;
        }
        if (puVar37 < puRam2013d340) goto LAB_0c8c1086;
        iVar30 = (int)puVar37 - (int)puRam2013d340 * ((uint)puVar37 / (uint)puRam2013d340);
        puStack_174 = (uint *)(iVar30 * 4);
        puVar20 = (uint *)puRam2013d33c[iVar30];
        if (puVar20 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
        *puVar27 = (uint)puRam2013d344;
        pbVar15 = (byte *)((int)puVar17 + (int)puStack_174);
        puRam2013d344 = puVar27;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd3;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*puVar27 != 0) {
          puVar17 = *(uint **)(*puVar27 + 4);
          if (((uint)puVar33 & (uint)((int)puVar33 + -1)) == 0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar33 + -1));
          }
          else if (puVar33 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar33 * ((uint)puVar17 / (uint)puVar33));
          }
          puRam2013d33c[(int)puVar17] = (uint)puVar27;
        }
      }
      uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
      puVar5 = puVar5 + 5;
      puStack_178 = puStack_178 + 5;
    } while (puStack_178 != &uStack_d0);
    puStack_180 = &uStack_d0;
  }
  else {
    do {
      puRam2013d33c[(int)puVar20] = 0;
      puVar17 = puRam2013d344;
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (puVar33 != puVar20);
    puRam2013d344 = (uint *)0x0;
    uRam2013d348 = 0;
    if (puVar17 == (uint *)0x0) goto LAB_0c8c03d6;
    do {
      puVar27 = puVar17 + 2;
      puStack_174 = puVar5;
      FUN_0c15daf8(puVar27,puVar5);
      puVar5 = puStack_174;
      puVar17[5] = puStack_174[3];
      *(byte *)(puVar17 + 6) = (byte)puStack_174[4];
      puVar33 = (uint *)*puVar17;
      if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
        uVar24 = puVar17[3];
        puVar20 = (uint *)puVar17[4];
      }
      else {
        uVar24 = (uint)(byte)((byte)*puVar27 >> 1);
        puVar20 = (uint *)((int)puVar17 + 9);
      }
      uVar32 = uVar24;
      if (3 < uVar24) {
        puVar26 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar20);
        uVar25 = uVar24;
        do {
          puVar37 = puVar20 + 1;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar20 = puVar37;
        } while (puVar37 != puVar26);
        uVar32 = uVar24 & 3;
        uVar24 = uVar25;
        puVar20 = puVar26;
      }
      if (uVar32 == 2) {
LAB_0c8c1ef0:
        uVar24 = uVar24 ^ (uint)*(byte *)((int)puVar20 + 1) << 8;
LAB_0c8c00d6:
        uVar24 = ((byte)*puVar20 ^ uVar24) * 0x5bd1e995;
      }
      else {
        if (uVar32 == 3) {
          uVar24 = uVar24 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10;
          goto LAB_0c8c1ef0;
        }
        if (uVar32 == 1) goto LAB_0c8c00d6;
      }
      uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
      puVar21 = (uint *)(uVar24 ^ uVar24 >> 0xf);
      puVar17[1] = (uint)puVar21;
      puVar26 = puRam2013d340;
      if (puRam2013d340 == (uint *)0x0) {
        fVar40 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
        puVar37 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (puVar37 < (uint *)0x2) {
          puStack_178 = puStack_174;
          puStack_174 = puVar17;
          puVar17 = (uint *)FUN_0c689664(8);
          if (puRam2013d33c != (uint *)0x0) {
            puVar37 = (uint *)0x2;
            puVar20 = puRam2013d33c;
            puRam2013d33c = puVar17;
LAB_0c8c1c8a:
            FUN_0c688864(puVar20,(int)puRam2013d340 << 2);
            goto LAB_0c8c1ca0;
          }
          puVar37 = (uint *)0x2;
          puRam2013d33c = puVar17;
          *puVar17 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
          iVar30 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d33c + iVar30);
            pbVar15[0] = 0;
            puVar20 = puRam2013d344;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar30 = iVar30 + 4;
          } while ((int)puVar37 * 4 - iVar30 != 0);
          puVar17 = puStack_174;
          puVar5 = puStack_178;
          puVar26 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar37 + -1);
            puVar27 = (uint *)puRam2013d344[1];
            if (((uint)pbVar15 & (uint)puVar37) == 0) goto LAB_0c8c23d6;
            if (puVar37 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar37 * ((uint)puVar27 / (uint)puVar37));
            }
            puRam2013d33c[(int)puVar27] = 0x2013d344;
            puVar21 = (uint *)*puVar20;
            puVar26 = puRam2013d340;
            if (puVar21 == (uint *)0x0) goto LAB_0c8c1d40;
            do {
              puVar26 = (uint *)puVar21[1];
              if (puVar37 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar37 * ((uint)puVar26 / (uint)puVar37));
              }
              if (puVar26 == puVar27) {
LAB_0c8c1d34:
                puVar6 = (uint *)*puVar21;
                puVar20 = puVar21;
                puVar27 = puVar26;
                puVar26 = puRam2013d340;
              }
              else {
                if (puRam2013d33c[(int)puVar26] == 0) {
                  puRam2013d33c[(int)puVar26] = (uint)puVar20;
                  goto LAB_0c8c1d34;
                }
                *puVar20 = *puVar21;
                *puVar21 = *(uint *)puRam2013d33c[(int)puVar26];
                *(uint **)puRam2013d33c[(int)puVar26] = puVar21;
                puVar6 = (uint *)*puVar20;
                puVar26 = puRam2013d340;
              }
              puVar21 = puVar6;
              puRam2013d340 = puVar26;
            } while (puVar21 != (uint *)0x0);
          }
        }
        else {
          if (puVar37 == (uint *)0x0) {
            puVar37 = (uint *)0x1;
          }
          if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
          cVar39 = (uint *)0x3fffffff < puVar37;
          puStack_178 = puVar5;
          puStack_174 = puVar17;
          if ((bool)cVar39) goto LAB_0c8c2b72;
          puVar17 = (uint *)FUN_0c689664((int)puVar37 << 2);
          bVar38 = puRam2013d33c != (uint *)0x0;
          puVar20 = puRam2013d33c;
          puRam2013d33c = puVar17;
          if (bVar38) goto LAB_0c8c1c8a;
LAB_0c8c1ca0:
          pbVar15 = (byte *)0x0;
          puRam2013d340 = puVar37;
          *puRam2013d33c = 0;
          if (puVar37 != (uint *)0x1) goto LAB_0c8c1cae;
          puVar17 = puStack_174;
          puVar5 = puStack_178;
          puVar26 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            puVar27 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
            puVar20 = puRam2013d344;
            puRam2013d33c[(uint)pbVar15 & (uint)puVar27] = 0x2013d344;
            uVar24 = (uint)pbVar15 & (uint)puVar27;
            puVar17 = (uint *)*puVar20;
            while (puVar27 = puVar17, puVar17 = puStack_174, puVar5 = puStack_178,
                  puVar26 = puRam2013d340, puVar27 != (uint *)0x0) {
              uVar32 = puVar27[1] & (uint)pbVar15;
              if (uVar32 != uVar24) {
                if (puRam2013d33c[uVar32] == 0) {
                  puRam2013d33c[uVar32] = (uint)puVar20;
                }
                else {
                  *puVar20 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d33c[uVar32];
                  *(uint **)puRam2013d33c[uVar32] = puVar27;
                  puVar27 = puVar20;
                  uVar32 = uVar24;
                }
              }
              uVar24 = uVar32;
              puVar20 = puVar27;
              puVar17 = (uint *)*puVar27;
            }
          }
        }
LAB_0c8c1d40:
        puVar37 = (uint *)((uint)puVar26 & (uint)((int)puVar26 + -1));
        puVar21 = (uint *)puVar17[1];
        puVar27 = (uint *)((int)puVar26 + -1);
        puVar6 = puRam2013d33c;
joined_r0x0c8c1d52:
        puRam2013d33c = puVar6;
        if (puVar37 == (uint *)0x0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)puVar27);
LAB_0c8c1d5e:
          puVar37 = (uint *)0x0;
          puVar20 = (uint *)puVar6[(int)puVar21];
          if (puVar20 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
          *puVar17 = (uint)puRam2013d344;
          puRam2013d344 = puVar17;
          puRam2013d33c[(int)puVar21] = 0x2013d344;
          if (*puVar17 != 0) {
            puVar20 = *(uint **)(*puVar17 + 4);
            if (puVar37 == (uint *)0x0) {
              puVar20 = (uint *)((uint)puVar20 & (uint)puVar27);
            }
            else if (puVar26 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar26 * ((uint)puVar20 / (uint)puVar26));
            }
            puRam2013d33c[(int)puVar20] = (uint)puVar17;
          }
        }
        else {
          if (puVar26 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar26 * ((uint)puVar21 / (uint)puVar26));
          }
          puVar20 = (uint *)puVar6[(int)puVar21];
          if (puVar20 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
          *puVar17 = *puVar20;
          *puVar20 = (uint)puVar17;
        }
        puVar5 = puVar5 + 5;
        uRam2013d348 = uRam2013d348 + 1;
        puVar17 = puVar33;
        if (puVar33 != (uint *)0x0) goto LAB_0c8c0206;
LAB_0c8c1c20:
        puStack_180 = &uStack_d0;
        puStack_178 = puVar5;
        if (puVar5 != &uStack_d0) goto LAB_0c8c03d6;
        goto LAB_0c8c057c;
      }
      puStack_178 = (uint *)((int)puRam2013d340 + -1);
      puVar37 = (uint *)((uint)puRam2013d340 & (uint)puStack_178);
      if (puVar37 != (uint *)0x0) {
        puStack_174 = puVar21;
        if (puVar21 < puRam2013d340) goto LAB_0c8c0108;
        puStack_174 = (uint *)((int)puVar21 -
                              (int)puRam2013d340 * ((uint)puVar21 / (uint)puRam2013d340));
        puVar10 = (undefined4 *)puRam2013d33c[(int)puStack_174];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
        fVar41 = (float)(uRam2013d348 + 1);
        fVar40 = (float)puRam2013d340 * fRam2013d34c;
        puVar27 = puStack_178;
        puVar6 = puRam2013d33c;
        if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40)))
        goto joined_r0x0c8c1d52;
LAB_0c8c207c:
        puVar27 = (uint *)((int)puVar26 * 2);
        if (puVar26 < (uint *)0x3) {
          fVar40 = (float)FPRoundInt(fVar41 / fRam2013d34c,0x20,1,0);
          puVar37 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (puVar37 < (uint *)((int)puVar27 + 1)) {
            puVar37 = (uint *)((int)puVar27 + 1);
          }
          if (((uint)((int)puVar37 + -1) & (uint)puVar37) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
          puStack_178 = puVar5;
          puStack_174 = puVar17;
          puVar37 = (uint *)FUN_0c14b6ec(puVar37);
          puVar17 = puStack_174;
          puVar5 = puStack_178;
          puVar26 = puRam2013d340;
LAB_0c8c20b2:
          if (puVar26 < puVar37) goto LAB_0c8c1c68;
          if (puVar37 < puVar26) goto LAB_0c8c20bc;
          goto LAB_0c8c1d40;
        }
        fVar40 = (float)FPRoundInt(fVar41 / fRam2013d34c,0x20,1,0);
        puVar21 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (puVar37 != (uint *)0x0) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
        puVar37 = puVar27;
        if (puVar27 < puVar21) {
          puVar37 = puVar21;
        }
        if (puVar37 != (uint *)0x1) {
          if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) goto LAB_0c8c2256;
          goto LAB_0c8c20b2;
        }
        puVar37 = (uint *)0x2;
LAB_0c8c20bc:
        fVar40 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
        puVar27 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        puVar20 = puVar37;
        if (((uint *)0x2 < puVar26) && (((uint)((int)puVar26 + -1) & (uint)puVar26) == 0)) {
          if ((uint *)0x1 < puVar27) {
            puVar27 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar27 + -1)) & 0xff));
            if (puVar37 < puVar27) goto LAB_0c8c22de;
            goto LAB_0c8c2102;
          }
          if (puVar27 <= puVar37) goto LAB_0c8c253a;
          puVar20 = (uint *)0x1;
LAB_0c8c210a:
          puStack_178 = puVar5;
          puStack_174 = puVar17;
          puVar27 = (uint *)FUN_0c689664((int)puVar20 * 4);
          puVar17 = puRam2013d33c;
          bVar38 = puRam2013d33c != (uint *)0x0;
          puRam2013d33c = puVar27;
          if (bVar38) {
            FUN_0c688864(puVar17,(int)puRam2013d340 << 2);
          }
          pbVar15 = (byte *)0x0;
          puRam2013d340 = puVar20;
          *puRam2013d33c = 0;
          puVar17 = puStack_174;
          puVar5 = puStack_178;
          if (puVar20 == (uint *)0x1) {
            puVar26 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              puVar37 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
              puVar20 = puRam2013d344;
              puRam2013d33c[(uint)puVar37 & (uint)pbVar15] = 0x2013d344;
              uVar24 = (uint)puVar37 & (uint)pbVar15;
              puVar27 = (uint *)*puVar20;
              puVar26 = puRam2013d340;
              while (puVar37 = puVar27, puRam2013d340 = puVar26, puVar37 != (uint *)0x0) {
                uVar32 = puVar37[1] & (uint)pbVar15;
                if (uVar32 != uVar24) {
                  if (puRam2013d33c[uVar32] == 0) {
                    puRam2013d33c[uVar32] = (uint)puVar20;
                  }
                  else {
                    *puVar20 = *puVar37;
                    *puVar37 = *(uint *)puRam2013d33c[uVar32];
                    *(uint **)puRam2013d33c[uVar32] = puVar37;
                    puVar37 = puVar20;
                    uVar32 = uVar24;
                  }
                }
                uVar24 = uVar32;
                puVar26 = puRam2013d340;
                puVar20 = puVar37;
                puVar27 = (uint *)*puVar37;
              }
            }
          }
          else {
            iVar30 = 4;
            do {
              pbVar15 = (byte *)((int)puRam2013d33c + iVar30);
              pbVar15[0] = 0;
              puVar27 = puRam2013d344;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar30 = iVar30 + 4;
            } while ((int)puVar20 * 4 - iVar30 != 0);
            puVar26 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              pbVar15 = (byte *)((int)puVar20 + -1);
              puVar37 = (uint *)puRam2013d344[1];
              if (((uint)pbVar15 & (uint)puVar20) == 0) goto LAB_0c8c2ae0;
              if (puVar20 <= puVar37) {
                puVar37 = (uint *)((int)puVar37 - (int)puVar20 * ((uint)puVar37 / (uint)puVar20));
              }
              puRam2013d33c[(int)puVar37] = 0x2013d344;
              puVar21 = (uint *)*puVar27;
              puVar26 = puRam2013d340;
              while (puVar6 = puVar21, puRam2013d340 = puVar26, puVar6 != (uint *)0x0) {
                puVar26 = (uint *)puVar6[1];
                if (puVar20 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar20 * ((uint)puVar26 / (uint)puVar20));
                }
                if (puVar26 != puVar37) {
                  if (puRam2013d33c[(int)puVar26] == 0) {
                    puRam2013d33c[(int)puVar26] = (uint)puVar27;
                  }
                  else {
                    *puVar27 = *puVar6;
                    *puVar6 = *(uint *)puRam2013d33c[(int)puVar26];
                    *(uint **)puRam2013d33c[(int)puVar26] = puVar6;
                    puVar6 = puVar27;
                    puVar26 = puVar37;
                  }
                }
                puVar37 = puVar26;
                puVar26 = puRam2013d340;
                puVar27 = puVar6;
                puVar21 = (uint *)*puVar6;
              }
            }
          }
          goto LAB_0c8c1d40;
        }
        puStack_178 = puVar5;
        puStack_174 = puVar17;
        puVar27 = (uint *)FUN_0c14b6ec(puVar27);
        puVar17 = puStack_174;
        puVar5 = puStack_178;
        if (puVar37 < puVar27) {
LAB_0c8c22de:
          bVar38 = puVar26 <= puVar27;
          puVar20 = puVar27;
          puVar26 = puRam2013d340;
          if (bVar38) goto LAB_0c8c1d40;
LAB_0c8c2102:
          cVar39 = (uint *)0x3fffffff < puVar20;
          if ((bool)cVar39) goto LAB_0c8c2b72;
          goto LAB_0c8c210a;
        }
LAB_0c8c253a:
        puVar27 = puRam2013d33c;
        if (puVar37 != (uint *)0x0) goto LAB_0c8c2102;
        if (puRam2013d33c == (uint *)0x0) {
          puVar6 = (uint *)0x0;
          puRam2013d33c = puVar37;
        }
        else {
          puRam2013d33c = puVar37;
          puStack_178 = puVar5;
          puStack_174 = puVar17;
          FUN_0c688864(puVar27,(int)puRam2013d340 << 2);
          puVar6 = puRam2013d33c;
          puVar17 = puStack_174;
          puVar5 = puStack_178;
        }
        puVar27 = (uint *)0xffffffff;
        puVar21 = (uint *)puVar17[1];
        puVar26 = (uint *)0x0;
        puRam2013d340 = puVar37;
        goto LAB_0c8c1d5e;
      }
      puStack_174 = (uint *)((uint)puStack_178 & (uint)puVar21);
LAB_0c8c0108:
      puVar10 = (undefined4 *)puRam2013d33c[(int)puStack_174];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
      puVar6 = puStack_174;
      puVar20 = (uint *)*puVar10;
      if (puVar20 == (uint *)0x0) goto LAB_0c8c2052;
      puStack_184 = puVar17;
      puStack_180 = puVar5;
      puStack_17c = puVar33;
      puStack_174 = puVar37;
LAB_0c8c012e:
      puVar33 = (uint *)puVar20[1];
      if (puVar21 != puVar33) {
        if (puStack_174 == (uint *)0x0) {
          while ((puVar6 == (uint *)((uint)puVar33 & (uint)puStack_178) &&
                 (puVar20 = (uint *)*puVar20, puVar20 != (uint *)0x0))) {
            puVar33 = (uint *)puVar20[1];
            if (puVar21 == puVar33) goto LAB_0c8c0156;
          }
        }
        else {
          while( true ) {
            if (puVar26 <= puVar33) {
              puVar33 = (uint *)((int)puVar33 - (int)puVar26 * ((uint)puVar33 / (uint)puVar26));
            }
            if ((puVar6 != puVar33) || (puVar20 = (uint *)*puVar20, puVar20 == (uint *)0x0)) break;
            puVar33 = (uint *)puVar20[1];
            if (puVar21 == puVar33) goto LAB_0c8c0156;
          }
        }
LAB_0c8c018c:
        fVar41 = (float)(uRam2013d348 + 1);
        fVar40 = (float)puVar26 * fRam2013d34c;
        puVar17 = puStack_184;
        puVar5 = puStack_180;
        puVar33 = puStack_17c;
        puVar37 = puStack_174;
        if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40))) goto LAB_0c8c207c;
        puVar37 = (uint *)((uint)puVar26 & (uint)puStack_178);
        puVar27 = puStack_178;
        puVar6 = puRam2013d33c;
        goto joined_r0x0c8c1d52;
      }
LAB_0c8c0156:
      bVar1 = (byte)puVar20[2];
      if ((bVar1 & 1) != 0) {
        uVar24 = puVar20[3];
        if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) goto LAB_0c8c1bba;
        if (uVar24 != (byte)((byte)*puVar27 >> 1)) goto LAB_0c8c0186;
        uVar24 = puVar20[4];
        pbVar15 = (byte *)((int)puVar17 + 9);
LAB_0c8c017c:
        iVar30 = FUN_0c130b48(uVar24,pbVar15);
        if (iVar30 != 0) goto LAB_0c8c0186;
        goto LAB_0c8c1c12;
      }
      uVar24 = (uint)(bVar1 >> 1);
      if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) goto LAB_0c8c1bba;
      if (uVar24 != (byte)((byte)*puVar27 >> 1)) goto LAB_0c8c0186;
      pbVar15 = (byte *)((int)puVar17 + 9);
LAB_0c8c1bf0:
      if (uVar24 != 0) {
        pbVar15 = pbVar15 + -1;
        puVar33 = puVar20 + 2;
        do {
          puVar33 = (uint *)((int)puVar33 + 1);
          pbVar15 = pbVar15 + 1;
          if (*(byte *)puVar33 != *pbVar15) goto LAB_0c8c0186;
        } while ((byte *)((int)puVar20 + (uVar24 - (int)puVar33) + 8) != (byte *)0x0);
      }
LAB_0c8c1c12:
      puVar5 = puStack_180 + 5;
      puVar17 = puStack_17c;
      if (puStack_17c == (uint *)0x0) goto LAB_0c8c1c20;
LAB_0c8c0206:
    } while (puVar5 != &uStack_d0);
    bVar1 = (byte)puVar17[2];
    puStack_180 = &uStack_d0;
    puVar33 = (uint *)*puVar17;
    while (puVar20 = puVar33, -1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(puVar17,0x1c);
      if (puVar20 == (uint *)0x0) goto LAB_0c8c057c;
LAB_0c8c0230:
      puVar33 = (uint *)*puVar20;
      puVar17 = puVar20;
      bVar1 = (byte)puVar20[2];
    }
    FUN_0c688864(puVar17[4],puVar17[2] & 0xfffffffe);
    FUN_0c688864(puVar17,0x1c);
    if (puVar20 != (uint *)0x0) goto LAB_0c8c0230;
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
  if ((int)(uStack_120 << 0x1f) < 0) {
    FUN_0c688864(uStack_118,uStack_120 & 0xfffffffe);
  }
  puVar17 = puRam2013d32c;
  puVar33 = (uint *)0x0;
  puStack_128 = &UNK_0c97b7f5;
  bStack_138 = (byte)((uint)uRam2cc95050 >> 0x18);
  uStack_137 = 0;
  uStack_140 = CONCAT31((int3)uRam2cc9504c,0x10);
  uStack_13c._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
  uStack_13c = CONCAT31((int3)uRam2cc95050,(undefined1)uStack_13c);
  uStack_124 = uStack_124 & 0xffffff00;
  auStack_134 = (undefined1  [4])uStack_140;
  uStack_130 = uStack_13c;
  auStack_12c = (undefined1  [4])CONCAT22(uStack_136,(ushort)bStack_138);
  if (puRam2013d32c == (uint *)0x0) {
LAB_0c8c08ee:
    puVar33 = puRam2013d32c;
    uVar24 = 8;
    puVar17 = (uint *)(auStack_134 + 1);
    do {
      puVar20 = puVar17 + 1;
      uVar24 = uVar24 * 0x5bd1e995 ^
               (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar20;
    } while (puVar20 != (uint *)(auStack_12c + 1));
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    puVar37 = (uint *)(uVar24 ^ uVar24 >> 0xf);
    puVar17 = puStack_17c;
    if (puRam2013d32c != (uint *)0x0) {
      pbVar15 = (byte *)((int)puRam2013d32c + -1);
      puStack_178 = (uint *)((uint)puRam2013d32c & (uint)pbVar15);
      if (puStack_178 == (uint *)0x0) {
        puVar20 = (uint *)((uint)puVar37 & (uint)pbVar15);
      }
      else {
        puVar20 = puVar37;
        if (puRam2013d32c <= puVar37) {
          puVar20 = (uint *)((int)puVar37 -
                            (int)puRam2013d32c * ((uint)puVar37 / (uint)puRam2013d32c));
        }
      }
      puStack_174 = (uint *)((int)puVar20 << 2);
      if ((int *)puRam2013d328[(int)puVar20] == (int *)0x0) goto LAB_0c8c09ea;
      piVar4 = *(int **)puRam2013d328[(int)puVar20];
      puStack_17c = (uint *)(auStack_134 + 1);
      do {
        if (piVar4 == (int *)0x0) goto LAB_0c8c09ea;
        puVar27 = (uint *)piVar4[1];
        if (puVar37 != puVar27) {
          puVar17 = puStack_17c;
          if (puStack_178 == (uint *)0x0) {
            while ((puVar20 == (uint *)((uint)pbVar15 & (uint)puVar27) &&
                   (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0))) {
              puVar27 = (uint *)piVar4[1];
              if (puVar37 == puVar27) {
                bVar1 = *(byte *)(piVar4 + 2);
                goto joined_r0x0c8c0b20;
              }
            }
          }
          else {
            while( true ) {
              if (puVar33 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar33 * ((uint)puVar27 / (uint)puVar33));
              }
              if ((puVar20 != puVar27) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) break;
              puVar27 = (uint *)piVar4[1];
              if (puVar37 == puVar27) goto LAB_0c8c09c0;
            }
          }
          goto LAB_0c8c09ea;
        }
LAB_0c8c09c0:
        bVar1 = *(byte *)(piVar4 + 2);
joined_r0x0c8c0b20:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar4[3] != 8) ||
             (puVar17 = (uint *)0x0, iVar30 = FUN_0c130b48(piVar4[4],puStack_17c), iVar30 != 0))
          goto LAB_0c8c09e4;
          goto LAB_0c8c0a6c;
        }
        if (bVar1 >> 1 == 8) {
          pbVar12 = (byte *)((int)puStack_17c + -1);
          pbVar13 = (byte *)(piVar4 + 2);
          while( true ) {
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
            if (*pbVar13 != *pbVar12) break;
            puVar17 = (uint *)((int)(piVar4 + 2) + -(int)pbVar13);
            if ((byte *)((int)puVar17 + (uint)(bVar1 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
          }
        }
LAB_0c8c09e4:
        piVar4 = (int *)*piVar4;
        puVar17 = puStack_17c;
      } while( true );
    }
    puStack_174 = puRam2013d32c;
LAB_0c8c09ea:
    puStack_17c = puVar17;
    puVar20 = (uint *)FUN_0c689664(0x1c);
    uVar24 = uStack_130;
    if (puVar20 + 2 != (uint *)0x0) {
      puVar17 = (uint *)((int)((uint)auStack_134 & 0xff) << 0x1f);
      if ((int)puVar17 < 0) {
        if (uStack_130 < 0xb) {
          *(byte *)(puVar20 + 2) = (byte)(uStack_130 << 1);
          pbVar15 = (byte *)((int)puVar20 + 9);
          auVar14 = auStack_12c;
        }
        else {
          cVar39 = 0xffffffee < uStack_130;
          puStack_178 = (uint *)auStack_12c;
          puVar5 = (uint *)((uint)auStack_134 & 0xff);
          if (0xffffffef < uStack_130) goto LAB_0c8c2b72;
          uVar32 = uStack_130 + 0x10 & 0xfffffff0;
          pbVar15 = (byte *)FUN_0c689664(uVar32);
          puVar20[4] = (uint)pbVar15;
          puVar20[2] = uVar32 | 1;
          puVar20[3] = uVar24;
          auVar14 = (undefined1  [4])puStack_178;
        }
        func_0x0c4c7d80(pbVar15,auVar14,uVar24 + 1);
      }
      else {
        puVar20[2] = (uint)auStack_134;
        puVar20[3] = uStack_130;
        puVar20[4] = (uint)auStack_12c;
      }
      puVar20[5] = (uint)puStack_128;
      puVar20[6] = uStack_124;
    }
    fVar40 = fRam2013d338;
    fVar42 = (float)(uRam2013d334 + 1);
    fVar41 = (float)puVar33 * fRam2013d338;
    puVar17 = (uint *)0x0;
    puVar20[1] = (uint)puVar37;
    *puVar20 = 0;
    if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
      puVar27 = puRam2013d328;
      if (puVar33 == (uint *)0x0) {
        puVar27 = (uint *)0x1;
        goto LAB_0c8c0c04;
      }
LAB_0c8c0a58:
      puVar10 = *(undefined4 **)((int)puVar27 + (int)puStack_174);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
      *puVar20 = (uint)puRam2013d330;
      pbVar15 = (byte *)((int)puVar27 + (int)puStack_174);
      puRam2013d330 = puVar20;
      pbVar15[0] = 0x30;
      puVar27 = puRam2013d328;
      pbVar15[1] = 0xd3;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      puVar17 = puStack_174;
      if (*puVar20 != 0) {
        puVar17 = *(uint **)(*puVar20 + 4);
        if (((uint)puVar33 & (uint)((int)puVar33 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar33 + -1));
        }
        else if (puVar33 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar33 * ((uint)puVar17 / (uint)puVar33));
        }
        puRam2013d328[(int)puVar17] = (uint)puVar20;
        puVar17 = puVar27;
      }
    }
    else {
      puVar27 = (uint *)((int)puVar33 * 2);
      if (puVar33 < (uint *)0x3) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
      else if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
LAB_0c8c0c04:
      fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (puVar26 < puVar27) {
        puVar26 = puVar27;
      }
      if (puVar26 == (uint *)0x1) {
        if (puRam2013d32c < (uint *)0x2) {
          puVar17 = (uint *)FUN_0c689664(8);
          if (puRam2013d328 != (uint *)0x0) {
            puVar26 = (uint *)0x2;
            puVar33 = puRam2013d328;
            puRam2013d328 = puVar17;
LAB_0c8c0c4e:
            FUN_0c688864(puVar33,(int)puRam2013d32c << 2);
            goto LAB_0c8c0c58;
          }
          puRam2013d328 = puVar17;
          *puVar17 = 0;
          puVar26 = (uint *)0x2;
          puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
          iVar30 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d328 + iVar30);
            pbVar15[0] = 0;
            puVar17 = puRam2013d330;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar30 = iVar30 + 4;
          } while ((int)puVar26 * 4 != iVar30);
          if (puRam2013d330 == (uint *)0x0) goto LAB_0c8c0cfe;
          pbVar15 = (byte *)((int)puVar26 + -1);
          puVar33 = (uint *)puRam2013d330[1];
          if (((uint)pbVar15 & (uint)puVar26) == 0) goto LAB_0c8c17aa;
          if (puVar26 <= puVar33) {
            puVar33 = (uint *)((int)puVar33 - (int)puVar26 * ((uint)puVar33 / (uint)puVar26));
          }
          puRam2013d328[(int)puVar33] = 0x2013d330;
          puVar27 = (uint *)*puVar17;
          while (uVar34 = puVar27, (uint *)uVar34 != (uint *)0x0) {
            puVar5 = *(uint **)(uVar34 + 4);
            if (puVar26 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar26 * ((uint)puVar5 / (uint)puVar26));
            }
            if (puVar5 == puVar33) {
LAB_0c8c0cf2:
              puVar27 = *(uint **)uVar34;
              puVar33 = puVar5;
              puVar17 = (uint *)uVar34;
            }
            else {
              if (*(uint *)((int)puRam2013d328 + (int)puVar5 * 4) == 0) {
                *(uint **)((int)puRam2013d328 + (int)puVar5 * 4) = puVar17;
                goto LAB_0c8c0cf2;
              }
              *puVar17 = *(uint *)uVar34;
              *(uint *)uVar34 = *(uint *)puRam2013d328[(int)puVar5];
              *(undefined4 *)puRam2013d328[(int)puVar5] = uVar34;
              puVar27 = (uint *)*puVar17;
            }
          }
        }
        else {
          puVar26 = (uint *)0x2;
          puVar5 = (uint *)0x1;
LAB_0c8c1210:
          puVar33 = puRam2013d32c;
          if (puVar26 < puRam2013d32c) {
            fVar40 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
            if ((puRam2013d32c < (uint *)0x3) ||
               (puVar5 = (uint *)((int)puRam2013d32c + -1),
               ((uint)puVar5 & (uint)puRam2013d32c) != 0)) {
              puVar27 = (uint *)FUN_0c14b6ec();
              if (puVar26 < puVar27) {
LAB_0c8c133e:
                puVar26 = puVar27;
                if (puVar33 <= puVar27) goto LAB_0c8c0cfe;
              }
              else {
LAB_0c8c19ee:
                puVar33 = puRam2013d328;
                if (puVar26 == (uint *)0x0) {
                  if (puRam2013d328 == (uint *)0x0) {
                    puVar27 = (uint *)0x0;
                    puRam2013d328 = puVar26;
                  }
                  else {
                    puRam2013d328 = puVar26;
                    FUN_0c688864(puVar33,(int)puRam2013d32c << 2);
                    puVar27 = puRam2013d328;
                  }
                  puStack_174 = (uint *)((int)puVar37 << 2);
                  puVar33 = (uint *)0x0;
                  puRam2013d32c = puVar26;
                  goto LAB_0c8c0a58;
                }
              }
LAB_0c8c1260:
              cVar39 = (uint *)0x3fffffff < puVar26;
              if ((bool)cVar39) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar27) {
                puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                puVar27 = (uint *)(1 << ((uint)puVar5 & 0xff));
                if (puVar26 < puVar27) goto LAB_0c8c133e;
                goto LAB_0c8c1260;
              }
              if (puVar27 <= puVar26) goto LAB_0c8c19ee;
              puVar26 = (uint *)0x1;
            }
            puVar33 = (uint *)FUN_0c689664((int)puVar26 * 4);
            puVar17 = puRam2013d328;
            bVar38 = puRam2013d328 != (uint *)0x0;
            puRam2013d328 = puVar33;
            if (bVar38) {
              FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
            }
            puRam2013d32c = puVar26;
            *puRam2013d328 = 0;
            if (puVar26 == (uint *)0x1) {
              if (puRam2013d330 != (uint *)0x0) {
                pbVar15 = (byte *)0x0;
                puVar17 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                puVar33 = puRam2013d330;
                puRam2013d328[(uint)puVar17 & (uint)pbVar15] = 0x2013d330;
                uVar24 = (uint)puVar17 & (uint)pbVar15;
                puVar17 = (uint *)*puVar33;
                while (puVar27 = puVar17, puVar27 != (uint *)0x0) {
                  uVar32 = (uint)pbVar15 & puVar27[1];
                  if (uVar32 != uVar24) {
                    if (puRam2013d328[uVar32] == 0) {
                      puRam2013d328[uVar32] = (uint)puVar33;
                    }
                    else {
                      *puVar33 = *puVar27;
                      *puVar27 = *(uint *)puRam2013d328[uVar32];
                      *(uint **)puRam2013d328[uVar32] = puVar27;
                      uVar32 = uVar24;
                      puVar27 = puVar33;
                    }
                  }
                  uVar24 = uVar32;
                  puVar33 = puVar27;
                  puVar17 = (uint *)*puVar27;
                }
              }
            }
            else {
              iVar30 = 4;
              do {
                pbVar15 = (byte *)((int)puRam2013d328 + iVar30);
                pbVar15[0] = 0;
                puVar33 = puRam2013d330;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar30 = iVar30 + 4;
              } while ((int)puVar26 * 4 != iVar30);
              if (puRam2013d330 != (uint *)0x0) {
                pbVar15 = (byte *)((int)puVar26 + -1);
                puVar17 = (uint *)puRam2013d330[1];
                if (((uint)pbVar15 & (uint)puVar26) == 0) goto LAB_0c8c28fa;
                if (puVar26 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
                }
                puRam2013d328[(int)puVar17] = 0x2013d330;
                puVar27 = (uint *)*puVar33;
                while (puVar5 = puVar27, puVar5 != (uint *)0x0) {
                  puVar21 = (uint *)puVar5[1];
                  if (puVar26 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar26 * ((uint)puVar21 / (uint)puVar26)
                                      );
                  }
                  if (puVar21 != puVar17) {
                    if (puRam2013d328[(int)puVar21] == 0) {
                      puRam2013d328[(int)puVar21] = (uint)puVar33;
                    }
                    else {
                      *puVar33 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d328[(int)puVar21];
                      *(uint **)puRam2013d328[(int)puVar21] = puVar5;
                      puVar21 = puVar17;
                      puVar5 = puVar33;
                    }
                  }
                  puVar17 = puVar21;
                  puVar33 = puVar5;
                  puVar27 = (uint *)*puVar5;
                }
              }
            }
          }
        }
      }
      else {
        puVar5 = (uint *)((int)puVar26 + -1);
        if (((uint)puVar5 & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
        }
        if (puVar26 <= puRam2013d32c) goto LAB_0c8c1210;
        cVar39 = (uint *)0x3fffffff < puVar26;
        if ((bool)cVar39) goto LAB_0c8c2b72;
        puVar17 = (uint *)FUN_0c689664((int)puVar26 << 2);
        bVar38 = puRam2013d328 != (uint *)0x0;
        puVar33 = puRam2013d328;
        puRam2013d328 = puVar17;
        if (bVar38) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
        puRam2013d32c = puVar26;
        *puRam2013d328 = 0;
        if (puVar26 != (uint *)0x1) goto LAB_0c8c0c68;
        if (puRam2013d330 != (uint *)0x0) {
          pbVar15 = (byte *)0x0;
          puVar33 = (uint *)puRam2013d330[1];
LAB_0c8c17aa:
          puVar17 = puRam2013d330;
          puRam2013d328[(uint)puVar33 & (uint)pbVar15] = 0x2013d330;
          uVar24 = (uint)puVar33 & (uint)pbVar15;
          puVar33 = (uint *)*puVar17;
          while (puVar27 = puVar33, puVar27 != (uint *)0x0) {
            while (uVar32 = (uint)pbVar15 & puVar27[1], uVar32 != uVar24) {
              if (puRam2013d328[uVar32] == 0) {
                puRam2013d328[uVar32] = (uint)puVar17;
                break;
              }
              *puVar17 = *puVar27;
              *puVar27 = *(uint *)puRam2013d328[uVar32];
              *(uint **)puRam2013d328[uVar32] = puVar27;
              puVar27 = (uint *)*puVar17;
              if (puVar27 == (uint *)0x0) goto LAB_0c8c0cfe;
            }
            uVar24 = uVar32;
            puVar17 = puVar27;
            puVar33 = (uint *)*puVar27;
          }
        }
      }
LAB_0c8c0cfe:
      puVar33 = puRam2013d32c;
      puVar27 = puRam2013d328;
      if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
        puVar37 = (uint *)((uint)puVar37 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
        puStack_174 = (uint *)((int)puVar37 << 2);
        goto LAB_0c8c0a58;
      }
      if (puVar37 < puRam2013d32c) goto LAB_0c8c1090;
      iVar30 = (int)puVar37 - (int)puRam2013d32c * ((uint)puVar37 / (uint)puRam2013d32c);
      puStack_174 = (uint *)(iVar30 * 4);
      puVar10 = (undefined4 *)puRam2013d328[iVar30];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
      puVar17 = (uint *)*puVar10;
      *puVar20 = (uint)puVar17;
      *puVar10 = puVar20;
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
    if ((int)auStack_134 << 0x1f < 0) {
      FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
      puVar5 = (uint *)(uRam2013d31c & 0xff);
      if (-1 < (int)puVar5 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
      uVar24 = uRam2013d324;
      puVar33 = puRam2013d320;
      if (puRam2013d320 < (uint *)0xb) {
        uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
        puVar7 = (undefined *)((int)&uStack_d0 + 1);
      }
      else {
        cVar39 = (uint *)0xffffffee < puRam2013d320;
        puVar37 = (uint *)0x2013d31c;
        puVar20 = puRam2013d320;
        if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
        puVar17 = puRam2013d320 + 4;
        puVar7 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
        uStack_d0 = (uint)puVar17 & 0xfffffff0 | 1;
        puStack_cc = puVar33;
        puStack_c8 = puVar7;
      }
      func_0x0c4c7d80(puVar7,uVar24,(byte *)((int)puVar33 + 1));
    }
    else {
      puVar5 = (uint *)(uRam2013d31c & 0xff);
      if ((int)puVar5 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
      *puStack_180 = uRam2013d31c;
      puStack_180[1] = (uint)puRam2013d320;
      puStack_180[2] = uRam2013d324;
    }
    puVar17 = (uint *)FUN_0c8cb898();
    FUN_0c8bd73c(puStack_180,0x2013d350);
    if ((int)(uStack_d0 << 0x1f) < 0) {
      FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
    }
    uVar24 = uRam2013d324;
    puVar33 = puRam2013d320;
    puVar37 = (uint *)0x2013d31c;
    if ((int)(uRam2013d31c & 0xff) << 0x1f < 0) {
      if (puRam2013d320 < (uint *)0xb) {
        uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
        puVar7 = (undefined *)((int)&uStack_d0 + 1);
      }
      else {
        cVar39 = (uint *)0xffffffee < puRam2013d320;
        puVar5 = (uint *)(uRam2013d31c & 0xff);
        puVar20 = puRam2013d320;
        if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
        puVar17 = puRam2013d320 + 4;
        puVar7 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
        uStack_d0 = (uint)puVar17 & 0xfffffff0 | 1;
        puStack_cc = puVar33;
        puStack_c8 = puVar7;
      }
      func_0x0c4c7d80(puVar7,uVar24,(byte *)((int)puVar33 + 1));
    }
    else {
      *puStack_180 = uRam2013d31c;
      puStack_180[1] = (uint)puRam2013d320;
      puStack_180[2] = uRam2013d324;
    }
    uVar34 = FUN_0c8cb8ac();
    FUN_0c8be300(puStack_180,0x2013d33c,uVar34);
    if ((int)(uStack_d0 << 0x1f) < 0) {
      FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
    }
    uVar24 = uRam2013d324;
    puVar33 = puRam2013d320;
    puVar17 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
    if (-1 < (int)puVar17) {
      *puStack_180 = uRam2013d31c;
      puStack_180[1] = (uint)puRam2013d320;
      puStack_180[2] = uRam2013d324;
      goto LAB_0c8c0ade;
    }
    if (puRam2013d320 < (uint *)0xb) {
      uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
      puVar7 = (undefined *)((int)&uStack_d0 + 1);
    }
    else {
      cVar39 = (uint *)0xffffffee < puRam2013d320;
      puVar5 = (uint *)(uRam2013d31c & 0xff);
      puVar20 = puRam2013d320;
      if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
      puVar17 = puRam2013d320 + 4;
      puVar7 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
      uStack_d0 = (uint)puVar17 & 0xfffffff0 | 1;
      puStack_cc = puVar33;
      puStack_c8 = puVar7;
    }
    func_0x0c4c7d80(puVar7,uVar24,(byte *)((int)puVar33 + 1));
LAB_0c8c0ade:
    uVar34 = FUN_0c8cb8ac();
    FUN_0c8befec(puStack_180,0x2013d328,uVar34);
    if ((int)(uStack_d0 << 0x1f) < 0) {
      FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
      return;
    }
    return;
  }
  do {
    puRam2013d328[(int)puVar33] = 0;
    puVar27 = puRam2013d330;
    puVar33 = (uint *)((int)puVar33 + 1);
  } while (puVar17 != puVar33);
  puRam2013d330 = (uint *)0x0;
  uRam2013d334 = 0;
  if (puVar27 == (uint *)0x0) goto LAB_0c8c08ee;
  puVar33 = puVar27 + 2;
  FUN_0c15daf8(puVar33,auStack_134);
  puVar27[5] = (uint)puStack_128;
  *(byte *)(puVar27 + 6) = (byte)uStack_124;
  if ((int)((uint)(byte)puVar27[2] << 0x1f) < 0) {
    puVar26 = (uint *)puVar27[3];
    puVar5 = (uint *)puVar27[4];
  }
  else {
    puVar26 = (uint *)(uint)(byte)((byte)puVar27[2] >> 1);
    puVar5 = (uint *)((int)puVar27 + 9);
  }
  puVar21 = (uint *)*puVar27;
  puVar17 = puVar5;
  puVar20 = puVar26;
  if ((uint *)0x3 < puVar26) {
    puVar6 = (uint *)(((uint)(puVar26 + -1) & 0xfffffffc) + 4 + (int)puVar5);
    puVar37 = puVar26;
    do {
      puVar17 = puVar5 + 1;
      puVar37 = (uint *)((int)puVar37 * 0x5bd1e995 ^
                        (*puVar5 * 0x5bd1e995 ^ *puVar5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar5 = puVar17;
    } while (puVar17 != puVar6);
    puVar20 = (uint *)((uint)puVar26 & 3);
    puVar5 = puVar6;
    puVar26 = puVar37;
  }
  if (puVar20 == (uint *)0x2) {
LAB_0c8c14d0:
    puVar26 = (uint *)((uint)puVar26 ^ (uint)*(byte *)((int)puVar5 + 1) << 8);
LAB_0c8c0672:
    puVar17 = (uint *)0x5bd1e995;
    puVar26 = (uint *)(((uint)(byte)*puVar5 ^ (uint)puVar26) * 0x5bd1e995);
  }
  else {
    if (puVar20 == (uint *)0x3) {
      puVar26 = (uint *)((uint)puVar26 ^ (uint)*(byte *)((int)puVar5 + 2) << 0x10);
      goto LAB_0c8c14d0;
    }
    if (puVar20 == (uint *)0x1) goto LAB_0c8c0672;
  }
  uVar24 = ((uint)puVar26 ^ (uint)puVar26 >> 0xd) * 0x5bd1e995;
  puVar5 = (uint *)(uVar24 ^ uVar24 >> 0xf);
  puVar27[1] = (uint)puVar5;
  puVar26 = puRam2013d32c;
  puVar6 = puVar27;
  if (puRam2013d32c == (uint *)0x0) {
    fVar41 = (float)(uRam2013d334 + 1);
    if ((int)((uint)(fRam2013d338 * 0.0 < fVar41) << 0x1f) < 0) {
      puVar37 = (uint *)0x0;
LAB_0c8c170e:
      puVar33 = (uint *)((int)puVar37 + 1);
      puVar6 = puVar27;
    }
    else {
      puVar33 = (uint *)0x1;
    }
    fVar40 = (float)FPRoundInt(fVar41 / fRam2013d338,0x20,1,0);
    puVar37 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (puVar37 < puVar33) {
      puVar37 = puVar33;
    }
    if (puVar37 == (uint *)0x1) {
      if ((uint *)0x1 < puVar26) {
        puVar37 = (uint *)0x2;
        puVar5 = (uint *)0x1;
        goto LAB_0c8c153e;
      }
      puVar33 = (uint *)FUN_0c689664(8);
      if (puRam2013d328 != (uint *)0x0) {
        puVar37 = (uint *)0x2;
        puVar17 = puRam2013d328;
        puRam2013d328 = puVar33;
LAB_0c8c07b6:
        FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
        goto LAB_0c8c07c0;
      }
      puVar37 = (uint *)0x2;
      puRam2013d328 = puVar33;
      *puVar33 = 0;
      puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
      iVar30 = 4;
      do {
        pbVar15 = (byte *)((int)puRam2013d328 + iVar30);
        pbVar15[0] = 0;
        puVar33 = puRam2013d330;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        iVar30 = iVar30 + 4;
      } while ((int)puVar37 * 4 - iVar30 != 0);
      puVar26 = puRam2013d32c;
      if (puRam2013d330 != (uint *)0x0) {
        pbVar15 = (byte *)((int)puVar37 + -1);
        puVar17 = (uint *)puRam2013d330[1];
        if (((uint)pbVar15 & (uint)puVar37) == 0) {
LAB_0c8c1a26:
          puVar33 = puRam2013d330;
          puRam2013d328[(uint)puVar17 & (uint)pbVar15] = 0x2013d330;
          uVar24 = (uint)puVar17 & (uint)pbVar15;
          puVar17 = (uint *)*puVar33;
          while (puVar20 = puVar17, puVar26 = puRam2013d32c, puVar20 != (uint *)0x0) {
            uVar32 = puVar20[1] & (uint)pbVar15;
            if (uVar32 != uVar24) {
              if (puRam2013d328[uVar32] == 0) {
                puRam2013d328[uVar32] = (uint)puVar33;
              }
              else {
                *puVar33 = *puVar20;
                *puVar20 = *(uint *)puRam2013d328[uVar32];
                *(uint **)puRam2013d328[uVar32] = puVar20;
                puVar20 = puVar33;
                uVar32 = uVar24;
              }
            }
            uVar24 = uVar32;
            puVar33 = puVar20;
            puVar17 = (uint *)*puVar20;
          }
        }
        else {
          if (puVar37 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar37 * ((uint)puVar17 / (uint)puVar37));
          }
          puRam2013d328[(int)puVar17] = 0x2013d330;
          puVar20 = (uint *)*puVar33;
          while (puVar27 = puVar20, puVar26 = puRam2013d32c, puVar27 != (uint *)0x0) {
            while( true ) {
              puVar5 = (uint *)puVar27[1];
              if (puVar37 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)puVar37 * ((uint)puVar5 / (uint)puVar37));
              }
              if (puVar5 == puVar17) goto LAB_0c8c0854;
              if (puRam2013d328[(int)puVar5] == 0) break;
              *puVar33 = *puVar27;
              *puVar27 = *(uint *)puRam2013d328[(int)puVar5];
              *(uint **)puRam2013d328[(int)puVar5] = puVar27;
              puVar27 = (uint *)*puVar33;
              puVar26 = puRam2013d32c;
              if (puVar27 == (uint *)0x0) goto LAB_0c8c085e;
            }
            puRam2013d328[(int)puVar5] = (uint)puVar33;
LAB_0c8c0854:
            puVar17 = puVar5;
            puVar33 = puVar27;
            puVar20 = (uint *)*puVar27;
          }
        }
      }
LAB_0c8c085e:
      puVar11 = (uint *)((int)puVar26 + -1);
      puVar5 = (uint *)puVar6[1];
      uVar24 = (uint)puVar26 & (uint)puVar11;
      puVar23 = puRam2013d328;
LAB_0c8c086c:
      if (uVar24 == 0) goto LAB_0c8c159c;
      if (puVar26 <= puVar5) {
        puVar5 = (uint *)((int)puVar5 - (int)puVar26 * ((uint)puVar5 / (uint)puVar26));
      }
      puVar10 = (undefined4 *)puVar23[(int)puVar5];
    }
    else {
LAB_0c8c0792:
      puVar5 = (uint *)((int)puVar37 + -1);
      if (((uint)puVar5 & (uint)puVar37) != 0) {
        puVar37 = (uint *)FUN_0c14b6ec(puVar37);
        puVar26 = puRam2013d32c;
      }
      if (puVar26 < puVar37) {
        cVar39 = (uint *)0x3fffffff < puVar37;
        if ((bool)cVar39) goto LAB_0c8c2b72;
        puVar33 = (uint *)FUN_0c689664((int)puVar37 << 2);
        bVar38 = puRam2013d328 != (uint *)0x0;
        puVar17 = puRam2013d328;
        puRam2013d328 = puVar33;
        if (bVar38) goto LAB_0c8c07b6;
LAB_0c8c07c0:
        pbVar15 = (byte *)0x0;
        puRam2013d32c = puVar37;
        *puRam2013d328 = 0;
        if (puVar37 != (uint *)0x1) goto LAB_0c8c07cc;
        puVar26 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          puVar17 = (uint *)puRam2013d330[1];
          goto LAB_0c8c1a26;
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c153e:
      if (puVar26 <= puVar37) goto LAB_0c8c085e;
LAB_0c8c1544:
      fVar40 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
      puVar33 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
      puVar20 = puVar37;
      if (((uint *)0x2 < puVar26) &&
         (puVar5 = (uint *)((int)puVar26 + -1), ((uint)puVar5 & (uint)puVar26) == 0)) {
        if ((uint *)0x1 < puVar33) {
          puVar5 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar33 + -1)));
          puVar27 = (uint *)(1 << ((uint)puVar5 & 0xff));
          if (puVar37 < puVar27) goto LAB_0c8c1af0;
          goto LAB_0c8c1af6;
        }
        if (puVar33 <= puVar37) goto LAB_0c8c1574;
        puVar20 = (uint *)0x1;
LAB_0c8c1afe:
        puVar33 = (uint *)FUN_0c689664((int)puVar20 * 4);
        puVar17 = puRam2013d328;
        bVar38 = puRam2013d328 != (uint *)0x0;
        puRam2013d328 = puVar33;
        if (bVar38) {
          FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
        }
        pbVar15 = (byte *)0x0;
        puRam2013d32c = puVar20;
        *puRam2013d328 = 0;
        if (puVar20 == (uint *)0x1) {
          puVar26 = puRam2013d32c;
          if (puRam2013d330 != (uint *)0x0) {
            puVar17 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
            puVar33 = puRam2013d330;
            puRam2013d328[(uint)puVar17 & (uint)pbVar15] = 0x2013d330;
            uVar24 = (uint)puVar17 & (uint)pbVar15;
            puVar17 = (uint *)*puVar33;
            while (puVar20 = puVar17, puVar26 = puRam2013d32c, puVar20 != (uint *)0x0) {
              uVar32 = puVar20[1] & (uint)pbVar15;
              if (uVar32 != uVar24) {
                if (puRam2013d328[uVar32] == 0) {
                  puRam2013d328[uVar32] = (uint)puVar33;
                }
                else {
                  *puVar33 = *puVar20;
                  *puVar20 = *(uint *)puRam2013d328[uVar32];
                  *(uint **)puRam2013d328[uVar32] = puVar20;
                  puVar20 = puVar33;
                  uVar32 = uVar24;
                }
              }
              uVar24 = uVar32;
              puVar33 = puVar20;
              puVar17 = (uint *)*puVar20;
            }
          }
        }
        else {
          iVar30 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d328 + iVar30);
            pbVar15[0] = 0;
            puVar33 = puRam2013d330;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar30 = iVar30 + 4;
          } while ((int)puVar20 * 4 - iVar30 != 0);
          puVar26 = puRam2013d32c;
          if (puRam2013d330 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar20 + -1);
            puVar17 = (uint *)puRam2013d330[1];
            if (((uint)pbVar15 & (uint)puVar20) == 0) goto LAB_0c8c2a16;
            if (puVar20 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar20 * ((uint)puVar17 / (uint)puVar20));
            }
            puRam2013d328[(int)puVar17] = 0x2013d330;
            puVar27 = (uint *)*puVar33;
            while (puVar5 = puVar27, puVar26 = puRam2013d32c, puVar5 != (uint *)0x0) {
              puVar26 = (uint *)puVar5[1];
              if (puVar20 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar20 * ((uint)puVar26 / (uint)puVar20));
              }
              if (puVar26 != puVar17) {
                if (puRam2013d328[(int)puVar26] == 0) {
                  puRam2013d328[(int)puVar26] = (uint)puVar33;
                }
                else {
                  *puVar33 = *puVar5;
                  *puVar5 = *(uint *)puRam2013d328[(int)puVar26];
                  *(uint **)puRam2013d328[(int)puVar26] = puVar5;
                  puVar5 = puVar33;
                  puVar26 = puVar17;
                }
              }
              puVar17 = puVar26;
              puVar33 = puVar5;
              puVar27 = (uint *)*puVar5;
            }
          }
        }
        goto LAB_0c8c085e;
      }
      puVar27 = (uint *)FUN_0c14b6ec(puVar33);
      puVar33 = puVar5;
      if (puVar37 < puVar27) {
LAB_0c8c1af0:
        bVar38 = puVar26 <= puVar27;
        puVar20 = puVar27;
        puVar26 = puRam2013d32c;
        if (bVar38) goto LAB_0c8c085e;
LAB_0c8c1af6:
        cVar39 = (uint *)0x3fffffff < puVar20;
        if ((bool)cVar39) goto LAB_0c8c2b72;
        goto LAB_0c8c1afe;
      }
LAB_0c8c1574:
      puVar27 = puRam2013d328;
      puVar5 = puVar33;
      if (puVar37 != (uint *)0x0) goto LAB_0c8c1af6;
      if (puRam2013d328 == (uint *)0x0) {
        puVar23 = (uint *)0x0;
        puRam2013d328 = puVar37;
      }
      else {
        puRam2013d328 = puVar37;
        FUN_0c688864(puVar27,(int)puRam2013d32c << 2);
        puVar23 = puRam2013d328;
      }
      puVar26 = (uint *)0x0;
      puVar11 = (uint *)0xffffffff;
      puVar5 = (uint *)puVar6[1];
      puRam2013d32c = puVar37;
LAB_0c8c159c:
      puVar5 = (uint *)((uint)puVar5 & (uint)puVar11);
      puVar10 = (undefined4 *)puVar23[(int)puVar5];
      uVar24 = 0;
    }
    if (puVar10 == (undefined4 *)0x0) {
      *puVar6 = (uint)puRam2013d330;
      puRam2013d330 = puVar6;
      puRam2013d328[(int)puVar5] = 0x2013d330;
      puVar33 = puRam2013d328;
      puVar17 = (uint *)0x0;
      if (*puVar6 != 0) {
        puVar17 = *(uint **)(*puVar6 + 4);
        if (uVar24 == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)puVar11);
        }
        else if (puVar26 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
        }
        puRam2013d328[(int)puVar17] = (uint)puVar6;
        puVar17 = puVar33;
      }
    }
    else {
      puVar17 = (uint *)*puVar10;
      *puVar6 = (uint)puVar17;
      *puVar10 = puVar6;
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
    if (puVar21 == (uint *)0x0) goto LAB_0c8c0a6c;
    puVar17 = (uint *)(uint)(byte)puVar21[2];
    puVar33 = (uint *)*puVar21;
    if ((int)puVar17 << 0x1f < 0) goto LAB_0c8c08ce;
    do {
      FUN_0c688864(puVar21,0x1c);
      puVar21 = puVar33;
      while( true ) {
        if (puVar21 == (uint *)0x0) goto LAB_0c8c0a6c;
        puVar17 = (uint *)(uint)(byte)puVar21[2];
        puVar33 = (uint *)*puVar21;
        if (-1 < (int)puVar17 << 0x1f) break;
LAB_0c8c08ce:
        FUN_0c688864(puVar21[4],puVar21[2] & 0xfffffffe);
        FUN_0c688864(puVar21,0x1c);
        puVar21 = puVar33;
      }
    } while( true );
  }
  puStack_174 = (uint *)((int)puRam2013d32c + -1);
  uVar24 = (uint)puRam2013d32c & (uint)puStack_174;
  if (uVar24 == 0) {
    puVar37 = (uint *)((uint)puStack_174 & (uint)puVar5);
  }
  else {
    puVar37 = puVar5;
    if (puRam2013d32c <= puVar5) {
      puVar37 = (uint *)((int)puVar5 - (int)puRam2013d32c * ((uint)puVar5 / (uint)puRam2013d32c));
    }
  }
  puVar23 = puRam2013d328;
  puVar11 = puStack_174;
  puVar17 = puVar37;
  if (((undefined4 *)puRam2013d328[(int)puVar37] == (undefined4 *)0x0) ||
     (puVar20 = *(uint **)puRam2013d328[(int)puVar37], puVar20 == (uint *)0x0)) goto LAB_0c8c0736;
  puStack_17c = puVar27;
  puStack_188 = puRam2013d328;
  puStack_184 = puStack_174;
  puStack_178 = puVar21;
  do {
    puVar22 = (uint *)puVar20[1];
    puVar21 = puStack_178;
    if (puVar5 != puVar22) {
      puVar23 = puStack_188;
      puVar11 = puStack_184;
      puVar6 = puStack_17c;
      if (uVar24 == 0) {
        while ((puVar17 = puStack_174, puVar37 == (uint *)((uint)puVar22 & (uint)puStack_174) &&
               (puVar20 = (uint *)*puVar20, puVar20 != (uint *)0x0))) {
          puVar22 = (uint *)puVar20[1];
          if (puVar5 == puVar22) goto LAB_0c8c06f2;
        }
      }
      else {
        while( true ) {
          if (puVar26 <= puVar22) {
            puVar17 = (uint *)((uint)puVar22 / (uint)puVar26);
            puVar22 = (uint *)((int)puVar22 - (int)puVar26 * (int)puVar17);
          }
          if ((puVar37 != puVar22) || (puVar20 = (uint *)*puVar20, puVar20 == (uint *)0x0)) break;
          puVar22 = (uint *)puVar20[1];
          if (puVar5 == puVar22) goto LAB_0c8c06f2;
        }
      }
LAB_0c8c0736:
      fVar41 = (float)(uRam2013d334 + 1);
      fVar40 = (float)puVar26 * fRam2013d338;
      if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40))) {
        puVar37 = (uint *)((int)puVar26 * 2);
        puVar27 = puVar6;
        if (puVar26 < (uint *)0x3) goto LAB_0c8c170e;
        fVar40 = (float)FPRoundInt(fVar41 / fRam2013d338,0x20,1,0);
        puVar5 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (((uint)puStack_174 & (uint)puVar26) != 0) {
          puVar37 = (uint *)((int)puVar37 + 1);
        }
        if (puVar37 < puVar5) {
          puVar37 = puVar5;
        }
        if (puVar37 != (uint *)0x1) goto LAB_0c8c0792;
        puVar37 = (uint *)0x2;
        goto LAB_0c8c1544;
      }
      goto LAB_0c8c086c;
    }
LAB_0c8c06f2:
    bVar1 = (byte)puVar20[2];
    if ((bVar1 & 1) == 0) {
      puVar17 = (uint *)(uint)(bVar1 >> 1);
      if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) goto LAB_0c8c1026;
      if (puVar17 != (uint *)(uint)(byte)((byte)*puVar33 >> 1)) goto LAB_0c8c0722;
      pbVar15 = (byte *)((int)puVar27 + 9);
LAB_0c8c105c:
      if (puVar17 != (uint *)0x0) {
        pbVar15 = pbVar15 + -1;
        puVar6 = puVar20 + 2;
        do {
          puVar6 = (uint *)((int)puVar6 + 1);
          pbVar15 = pbVar15 + 1;
          if (*(byte *)puVar6 != *pbVar15) goto LAB_0c8c0722;
        } while ((byte *)((int)puVar20 + (int)((int)puVar17 + (8 - (int)puVar6))) != (byte *)0x0);
      }
      goto LAB_0c8c089a;
    }
    puVar17 = (uint *)puVar20[3];
    if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) {
LAB_0c8c1026:
      if ((uint *)puVar27[3] == puVar17) {
        pbVar15 = (byte *)puVar27[4];
        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
        uVar32 = puVar20[4];
        goto LAB_0c8c0718;
      }
    }
    else if (puVar17 == (uint *)(uint)(byte)((byte)*puVar33 >> 1)) {
      uVar32 = puVar20[4];
      pbVar15 = (byte *)((int)puVar27 + 9);
LAB_0c8c0718:
      iVar30 = FUN_0c130b48(uVar32,pbVar15);
      puVar21 = puStack_178;
      if (iVar30 == 0) goto LAB_0c8c089a;
    }
LAB_0c8c0722:
    puVar20 = (uint *)*puVar20;
    puVar23 = puStack_188;
    puVar11 = puStack_184;
    puVar6 = puStack_17c;
    puVar21 = puStack_178;
    if (puVar20 == (uint *)0x0) goto LAB_0c8c0736;
  } while( true );
LAB_0c8c1bba:
  if (puVar17[3] == uVar24) {
    pbVar15 = (byte *)puVar17[4];
    if ((bVar1 & 1) != 0) {
      uVar24 = puVar20[4];
      goto LAB_0c8c017c;
    }
    goto LAB_0c8c1bf0;
  }
LAB_0c8c0186:
  puVar20 = (uint *)*puVar20;
  if (puVar20 == (uint *)0x0) goto LAB_0c8c018c;
  goto LAB_0c8c012e;
}


