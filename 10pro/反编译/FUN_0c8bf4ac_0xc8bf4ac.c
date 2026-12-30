// FUN_0c8bf4ac @ 0xc8bf4ac  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf4ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int **ppiVar4;
  int **ppiVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int **ppiVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 auVar13 [4];
  int extraout_r1;
  char *pcVar14;
  byte *pbVar15;
  int **ppiVar16;
  undefined1 uVar17;
  int *piVar18;
  uint uVar19;
  int **ppiVar20;
  int *piVar21;
  int **ppiVar22;
  int **ppiVar23;
  int **ppiVar24;
  byte *pbVar25;
  uint unaff_r4;
  int *piVar26;
  uint uVar27;
  int *unaff_r5;
  int **ppiVar28;
  uint unaff_r6;
  int *piVar29;
  int **ppiVar30;
  int unaff_r7;
  int ***pppiVar31;
  int ***pppiVar32;
  uint unaff_r8;
  int *piVar33;
  uint uVar34;
  uint unaff_r9;
  int iVar35;
  int **ppiVar36;
  uint unaff_r11;
  undefined4 uVar37;
  int ***pppiVar38;
  undefined4 uVar39;
  int **ppiVar40;
  bool bVar41;
  char cVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  int *piStack_1a8;
  int **ppiStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  int **ppiStack_198;
  int **ppiStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  int **ppiStack_188;
  int **ppiStack_184;
  int **ppiStack_180;
  int **ppiStack_17c;
  int **ppiStack_178;
  int **ppiStack_174;
  int *piStack_170;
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
  int *piStack_140;
  int *piStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined1 auStack_134 [4];
  int *piStack_130;
  undefined1 auStack_12c [4];
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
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
  int **ppiStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  int *piStack_b4;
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
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  while (unaff_r4 != param_4) {
LAB_0c8bf49c:
    if (unaff_r9 != (param_4 & unaff_r11)) {
      return;
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    param_4 = unaff_r5[1];
  }
  bVar1 = *(byte *)(unaff_r5 + 2);
  do {
    piVar21 = unaff_r5 + 2;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      if (piVar21[1] == unaff_r8) {
        iVar35 = piVar21[2];
        *(int *)(unaff_r7 + 0xc) = param_2;
        iVar35 = FUN_0c130b48(iVar35);
        param_2 = *(int *)(unaff_r7 + 0xc);
        if (iVar35 == 0) goto FUN_0c8bf4e4;
      }
    }
    else if (unaff_r8 == bVar1 >> 1) {
      if (unaff_r8 == 0) {
FUN_0c8bf4e4:
        iVar35 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
        if (iVar35 == 0) {
          return;
        }
        *(int **)(unaff_r7 + 0x10) = piVar21;
        *(int *)(unaff_r7 + 0x14) = iVar35;
        *(int **)(unaff_r7 + 0xc) = unaff_r5 + 6;
        break;
      }
      pcVar14 = (char *)(param_2 + -1);
      piVar26 = piVar21;
      while( true ) {
        piVar26 = (int *)((int)piVar26 + 1);
        pcVar14 = pcVar14 + 1;
        if (*(char *)piVar26 != *pcVar14) break;
        if ((char *)((int)piVar21 + ((uint)(bVar1 >> 1) - (int)piVar26)) == (char *)0x0)
        goto FUN_0c8bf4e4;
      }
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    param_4 = unaff_r5[1];
    if (unaff_r4 != param_4) {
      if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c8bf49c;
      do {
        while (unaff_r6 <= param_4) {
          if (unaff_r9 != param_4 - unaff_r6 * (param_4 / unaff_r6)) {
            return;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          param_4 = unaff_r5[1];
          if (param_4 == unaff_r4) goto LAB_0c8bf3d6;
        }
        if (param_4 != unaff_r9) {
          return;
        }
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return;
        }
        param_4 = unaff_r5[1];
      } while (unaff_r4 != param_4);
    }
LAB_0c8bf3d6:
    bVar1 = *(byte *)(unaff_r5 + 2);
  } while( true );
LAB_0c8bf524:
  piVar29 = *(int **)(unaff_r7 + 0xc);
  piVar26 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar35 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar35 + 8;
  piVar3 = piVar29;
  if (piVar26 != (int *)0x0) {
    if ((*(byte *)(iVar35 + 8) & 1) == 0) {
      uVar34 = (uint)(*(byte *)(iVar35 + 8) >> 1);
      do {
        while( true ) {
          piVar29 = piVar26;
          if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
            uVar19 = piVar29[5];
            piVar21 = (int *)piVar29[6];
          }
          else {
            uVar19 = (uint)(*(byte *)(piVar29 + 4) >> 1);
            piVar21 = (int *)((int)piVar29 + 0x11);
          }
          uVar27 = uVar34;
          if (uVar19 <= uVar34) {
            uVar27 = uVar19;
          }
          iVar2 = FUN_0c130b48(iVar35 + 9,piVar21,uVar27);
          if (iVar2 != 0) break;
          if (uVar34 < uVar19) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar2 = FUN_0c130b48(piVar21,iVar35 + 9,uVar27);
          if (iVar2 == 0) {
            if (uVar34 <= uVar19) goto LAB_0c8bf512;
            piVar26 = (int *)piVar29[1];
          }
          else {
            if (-1 < iVar2) goto LAB_0c8bf512;
            piVar26 = (int *)piVar29[1];
          }
          if (piVar26 == (int *)0x0) goto LAB_0c8bf5ec;
          piVar3 = piVar29 + 1;
        }
        if (-1 < iVar2) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        piVar26 = (int *)*piVar29;
        piVar3 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
    }
    else {
      piVar33 = *(int **)(iVar35 + 0xc);
      uVar37 = *(undefined4 *)(iVar35 + 0x10);
LAB_0c8bf544:
      do {
        piVar29 = piVar26;
        if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
          piVar26 = (int *)piVar29[5];
          iVar35 = piVar29[6];
        }
        else {
          piVar26 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
          iVar35 = (int)piVar29 + 0x11;
        }
        piVar21 = piVar26;
        if (piVar33 <= piVar26) {
          piVar21 = piVar33;
        }
        iVar2 = FUN_0c130b48(uVar37,iVar35,piVar21);
        if (iVar2 == 0) {
          if (piVar26 <= piVar33) goto LAB_0c8bf500;
        }
        else if (-1 < iVar2) {
LAB_0c8bf500:
          iVar35 = FUN_0c130b48(iVar35,uVar37,piVar21);
          if (iVar35 == 0) {
            if (piVar33 <= piVar26) goto LAB_0c8bf512;
          }
          else if (-1 < iVar35) goto LAB_0c8bf512;
          if ((int *)piVar29[1] == (int *)0x0) goto LAB_0c8bf5ec;
          piVar26 = (int *)piVar29[1];
          piVar3 = piVar29 + 1;
          goto LAB_0c8bf544;
        }
        piVar26 = (int *)*piVar29;
        piVar3 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*piVar3 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  piVar3 = piVar29 + 1;
LAB_0c8bf5f2:
  piVar26 = (int *)FUN_0c689664(0x1c);
  pbVar15 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar15 << 0x1f) < 0) {
    uVar34 = *(uint *)(pbVar15 + 4);
    uVar37 = *(undefined4 *)(pbVar15 + 8);
    if (uVar34 < 0xb) {
      *(char *)(piVar26 + 4) = (char)(uVar34 << 1);
      iVar35 = (int)piVar26 + 0x11;
    }
    else {
      if (0xffffffef < uVar34) {
        uVar39 = 0xc8bfcd7;
        heapcheck();
        iVar35 = iRam2013d368;
        uStack_4 = uVar39;
        uStack_8 = uVar37;
        piStack_c = piVar21;
        piStack_1c = piVar3;
        piStack_20 = piVar26;
        piStack_24 = piVar29;
        pppiVar38 = &ppiStack_188;
        pppiVar31 = &ppiStack_188;
        if (iRam2013d368 != 0) {
          iVar2 = 0;
          do {
            *(undefined4 *)(iRam2013d364 + iVar2 * 4) = 0;
            piVar21 = piRam2013d36c;
            iVar2 = iVar2 + 1;
          } while (iVar35 != iVar2);
          piRam2013d36c = (int *)0x0;
          uRam2013d370 = 0;
          if (piVar21 != (int *)0x0) {
            bVar1 = *(byte *)(piVar21 + 5);
            piVar26 = (int *)*piVar21;
            while( true ) {
              piVar3 = piVar26;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                FUN_0c688864(piVar21,0x24);
              }
              else {
                FUN_0c688864(piVar21,0x24);
              }
              if (piVar3 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar3 + 5);
              piVar26 = (int *)*piVar3;
              piVar21 = piVar3;
            }
          }
        }
        ppiVar36 = ppiRam2013d354;
        ppiVar20 = (int **)0x0;
        piStack_b4 = (int *)0xdc;
        puStack_b0 = &UNK_0c97b8a1;
        uStack_d0 = (int *)0xd7;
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
        ppiStack_cc = (int **)&UNK_0c98388d;
        uStack_44 = 0xd1;
        puStack_c8 = &UNK_0c97d3a5;
        ppiVar16 = (int **)&UNK_0c97b6c9;
        uStack_c4 = 0;
        puStack_94 = &UNK_0c97b6b5;
        puStack_90 = &UNK_0c97b6c9;
        uStack_98 = 0xf6;
        puStack_ac = &UNK_0c97b651;
        uStack_a8 = 0;
        uStack_8c = 0;
        uStack_60 = 199;
        if (ppiRam2013d354 != (int **)0x0) {
          do {
            ppiVar16 = ppiRam2013d350;
            ppiRam2013d350[(int)ppiVar20] = (int *)0x0;
            ppiVar23 = ppiRam2013d358;
            ppiVar20 = (int **)((int)ppiVar20 + 1);
          } while (ppiVar36 != ppiVar20);
          ppiRam2013d358 = (int **)0x0;
          uRam2013d35c = 0;
          if (ppiVar23 != (int **)0x0) {
            ppiVar36 = &piStack_b4;
            do {
              ppiVar28 = ppiVar23 + 2;
              ppiVar23[2] = ppiVar36[-7];
              ppiVar23[3] = ppiVar36[-6];
              ppiVar23[4] = ppiVar36[-5];
              ppiStack_174 = ppiVar36;
              FUN_0c15daf8(ppiVar23 + 5,ppiVar36 + -4);
              ppiVar4 = (int **)*ppiVar28;
              *(byte *)(ppiVar23 + 8) = *(byte *)(ppiVar36 + -1);
              ppiVar20 = (int **)*ppiVar23;
              ppiVar23[1] = (int *)ppiVar4;
              if (ppiRam2013d354 == (int **)0x0) {
                fVar43 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                ppiVar28 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppiVar28 < (int **)0x2) {
                  ppiVar16 = (int **)FUN_0c689664(8);
                  if (ppiRam2013d350 != (int **)0x0) {
                    ppiVar28 = (int **)0x2;
                    ppiVar4 = ppiRam2013d350;
                    ppiRam2013d350 = ppiVar16;
                    goto LAB_0c8c1dee;
                  }
                  ppiVar28 = (int **)0x2;
                  ppiRam2013d350 = ppiVar16;
                  *ppiVar16 = (int *)0x0;
                  ppiRam2013d354 = (int **)0x2;
LAB_0c8c1e0a:
                  iVar35 = 4;
                  do {
                    pbVar15 = (byte *)((int)ppiRam2013d350 + iVar35);
                    pbVar15[0] = 0;
                    ppiVar16 = ppiRam2013d358;
                    pbVar15[1] = 0;
                    pbVar15[2] = 0;
                    pbVar15[3] = 0;
                    iVar35 = iVar35 + 4;
                  } while ((int)ppiVar28 * 4 - iVar35 != 0);
                  if (ppiRam2013d358 != (int **)0x0) {
                    pbVar15 = (byte *)((int)ppiVar28 + -1);
                    ppiVar4 = (int **)ppiRam2013d358[1];
                    if (((uint)pbVar15 & (uint)ppiVar28) != 0) {
                      if (ppiVar28 <= ppiVar4) {
                        ppiVar4 = (int **)((int)ppiVar4 -
                                          (int)ppiVar28 * ((uint)ppiVar4 / (uint)ppiVar28));
                      }
                      ppiRam2013d350[(int)ppiVar4] = (int *)0x2013d358;
                      ppiVar40 = (int **)*ppiVar16;
joined_r0x0c8c1e48:
                      if (ppiVar40 != (int **)0x0) {
                        do {
                          ppiVar22 = (int **)ppiVar40[1];
                          if (ppiVar28 <= ppiVar22) {
                            ppiVar22 = (int **)((int)ppiVar22 -
                                               (int)ppiVar28 * ((uint)ppiVar22 / (uint)ppiVar28));
                          }
                          if (ppiVar22 != ppiVar4) {
                            if (ppiRam2013d350[(int)ppiVar22] != (int *)0x0) goto code_r0x0c8c1e66;
                            ppiRam2013d350[(int)ppiVar22] = (int *)ppiVar16;
                          }
                          ppiVar5 = (int **)*ppiVar40;
                          ppiVar4 = ppiVar22;
                          ppiVar16 = ppiVar40;
                          ppiVar40 = ppiVar5;
                          if (ppiVar5 == (int **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1ea6;
                    }
                    goto LAB_0c8c2460;
                  }
                }
                else {
                  if (ppiVar28 == (int **)0x0) {
                    ppiVar28 = (int **)0x1;
                  }
                  ppiVar4 = (int **)((int)ppiVar28 + -1);
                  if (((uint)ppiVar4 & (uint)ppiVar28) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                  cVar42 = (int **)0x3fffffff < ppiVar28;
                  ppiVar40 = ppiRam2013d354;
                  if ((bool)cVar42) goto LAB_0c8c2b72;
                  ppiVar16 = (int **)FUN_0c689664((int)ppiVar28 << 2);
                  bVar41 = ppiRam2013d350 != (int **)0x0;
                  ppiVar4 = ppiRam2013d350;
                  ppiRam2013d350 = ppiVar16;
                  if (bVar41) {
LAB_0c8c1dee:
                    FUN_0c688864(ppiVar4,(int)ppiRam2013d354 << 2);
                  }
                  ppiRam2013d354 = ppiVar28;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiVar28 != (int **)0x1) goto LAB_0c8c1e0a;
                  if (ppiRam2013d358 == (int **)0x0) goto LAB_0c8c1ea6;
                  pbVar15 = (byte *)0x0;
                  ppiVar4 = (int **)ppiRam2013d358[1];
LAB_0c8c2460:
                  ppiVar16 = ppiRam2013d358;
                  ppiRam2013d350[(uint)ppiVar4 & (uint)pbVar15] = (int *)0x2013d358;
                  uVar34 = (uint)ppiVar4 & (uint)pbVar15;
                  ppiVar4 = (int **)*ppiVar16;
                  while (ppiVar28 = ppiVar4, ppiVar28 != (int **)0x0) {
                    uVar19 = (uint)ppiVar28[1] & (uint)pbVar15;
                    if (uVar19 != uVar34) {
                      if (ppiRam2013d350[uVar19] == (int *)0x0) {
                        ppiRam2013d350[uVar19] = (int *)ppiVar16;
                      }
                      else {
                        *ppiVar16 = *ppiVar28;
                        *ppiVar28 = (int *)*ppiRam2013d350[uVar19];
                        *ppiRam2013d350[uVar19] = (int)ppiVar28;
                        uVar19 = uVar34;
                        ppiVar28 = ppiVar16;
                      }
                    }
                    uVar34 = uVar19;
                    ppiVar16 = ppiVar28;
                    ppiVar4 = (int **)*ppiVar28;
                  }
                }
LAB_0c8c1ea6:
                pbVar15 = (byte *)((int)ppiRam2013d354 + -1);
                ppiVar4 = (int **)ppiVar23[1];
                ppiVar16 = (int **)((uint)ppiRam2013d354 & (uint)pbVar15);
LAB_0c8c1eb6:
                ppiVar5 = ppiRam2013d354;
                ppiVar40 = ppiRam2013d350;
                if (ppiVar16 == (int **)0x0) goto LAB_0c8c1fd2;
                if (ppiRam2013d354 <= ppiVar4) {
                  ppiVar4 = (int **)((int)ppiVar4 -
                                    (int)ppiRam2013d354 * ((uint)ppiVar4 / (uint)ppiRam2013d354));
                }
                piVar21 = ppiRam2013d350[(int)ppiVar4];
                if (piVar21 == (int *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                ppiVar22 = (int **)*piVar21;
                *ppiVar23 = (int *)ppiVar22;
                *piVar21 = (int)ppiVar23;
              }
              else {
                pbVar15 = (byte *)((int)ppiRam2013d354 + -1);
                ppiVar16 = (int **)((uint)ppiRam2013d354 & (uint)pbVar15);
                if (ppiVar16 == (int **)0x0) {
                  ppiStack_178 = (int **)((uint)ppiVar4 & (uint)pbVar15);
LAB_0c8bfe52:
                  piVar21 = ppiRam2013d350[(int)ppiStack_178];
                  if (piVar21 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                  piVar21 = (int *)*piVar21;
                  if (piVar21 == (int *)0x0) goto LAB_0c8c21f0;
                  if (ppiVar16 == (int **)0x0) {
                    do {
                      while (ppiVar40 = ppiStack_178, ppiVar4 != (int **)piVar21[1]) {
                        if ((ppiStack_178 != (int **)((uint)pbVar15 & (uint)piVar21[1])) ||
                           (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c1f02;
                      }
                      ppiVar22 = (int **)piVar21[2];
                      if (ppiVar22 == (int **)*ppiVar28) goto LAB_0c8bfeda;
                      piVar21 = (int *)*piVar21;
                    } while (piVar21 != (int *)0x0);
                  }
                  else {
                    do {
                      ppiVar22 = (int **)piVar21[1];
                      ppiVar40 = ppiVar16;
                      if (ppiVar4 == ppiVar22) {
                        ppiVar22 = (int **)*ppiVar28;
                        if (ppiVar22 == (int **)piVar21[2]) goto LAB_0c8bfeda;
                      }
                      else {
                        if (ppiRam2013d354 <= ppiVar22) {
                          ppiVar22 = (int **)((int)ppiVar22 -
                                             (int)ppiRam2013d354 *
                                             ((uint)ppiVar22 / (uint)ppiRam2013d354));
                        }
                        if (ppiStack_178 != ppiVar22) break;
                      }
                      piVar21 = (int *)*piVar21;
                    } while (piVar21 != (int *)0x0);
                  }
LAB_0c8c1f02:
                  ppiStack_178 = ppiVar40;
                  fVar44 = (float)(uRam2013d35c + 1);
                  fVar43 = (float)ppiRam2013d354 * fRam2013d360;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c8c1f2c;
                  ppiVar16 = (int **)((uint)ppiRam2013d354 & (uint)pbVar15);
                  goto LAB_0c8c1eb6;
                }
                ppiStack_178 = ppiVar4;
                if (ppiVar4 < ppiRam2013d354) goto LAB_0c8bfe52;
                ppiStack_178 = (int **)((int)ppiVar4 -
                                       (int)ppiRam2013d354 * ((uint)ppiVar4 / (uint)ppiRam2013d354))
                ;
                piVar21 = ppiRam2013d350[(int)ppiStack_178];
                if (piVar21 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
                fVar44 = (float)(uRam2013d35c + 1);
                fVar43 = (float)ppiRam2013d354 * fRam2013d360;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
                ppiVar40 = (int **)((int)ppiRam2013d354 * 2);
                if (ppiRam2013d354 < (int **)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013d360,0x20,1,0);
                  ppiVar28 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppiVar28 < (int **)((int)ppiVar40 + 1)) {
                    ppiVar28 = (int **)((int)ppiVar40 + 1);
                  }
                  ppiVar4 = (int **)((int)ppiVar28 + -1);
                  if (((uint)ppiVar4 & (uint)ppiVar28) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  ppiVar28 = (int **)FUN_0c14b6ec(ppiVar28);
LAB_0c8c1f60:
                  if (ppiRam2013d354 < ppiVar28) goto LAB_0c8c1dd4;
                  if (ppiVar28 < ppiRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013d360,0x20,1,0);
                ppiVar4 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppiVar16 != (int **)0x0) {
                  ppiVar40 = (int **)((int)ppiVar40 + 1);
                }
                ppiVar28 = ppiVar40;
                if (ppiVar40 < ppiVar4) {
                  ppiVar28 = ppiVar4;
                }
                if (ppiVar28 != (int **)0x1) {
                  ppiVar4 = (int **)((int)ppiVar28 + -1);
                  if (((uint)ppiVar4 & (uint)ppiVar28) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                ppiVar28 = (int **)0x2;
LAB_0c8c1f68:
                ppiVar40 = ppiRam2013d354;
                fVar43 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppiVar22 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (((int **)0x2 < ppiRam2013d354) &&
                   (ppiVar4 = (int **)((int)ppiRam2013d354 + -1),
                   ((uint)ppiVar4 & (uint)ppiRam2013d354) == 0)) {
                  if ((int **)0x1 < ppiVar22) {
                    ppiVar4 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar22 + -1)));
                    ppiVar22 = (int **)(1 << ((uint)ppiVar4 & 0xff));
                    if (ppiVar28 < ppiVar22) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  ppiVar4 = ppiVar22;
                  if (ppiVar22 <= ppiVar28) goto LAB_0c8c1f9e;
                  ppiVar28 = (int **)0x1;
LAB_0c8c230e:
                  ppiVar4 = (int **)FUN_0c689664((int)ppiVar28 * 4);
                  ppiVar16 = ppiRam2013d350;
                  bVar41 = ppiRam2013d350 != (int **)0x0;
                  ppiRam2013d350 = ppiVar4;
                  if (bVar41) {
                    FUN_0c688864(ppiVar16,(int)ppiRam2013d354 << 2);
                  }
                  pbVar15 = (byte *)0x0;
                  ppiRam2013d354 = ppiVar28;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiVar28 == (int **)0x1) {
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar16 = (int **)ppiRam2013d358[1];
LAB_0c8c2a78:
                      ppiVar4 = ppiRam2013d358;
                      ppiRam2013d350[(uint)ppiVar16 & (uint)pbVar15] = (int *)0x2013d358;
                      uVar34 = (uint)ppiVar16 & (uint)pbVar15;
                      ppiVar16 = (int **)*ppiVar4;
                      while (ppiVar28 = ppiVar16, ppiVar28 != (int **)0x0) {
                        uVar19 = (uint)ppiVar28[1] & (uint)pbVar15;
                        if (uVar19 != uVar34) {
                          if (ppiRam2013d350[uVar19] == (int *)0x0) {
                            ppiRam2013d350[uVar19] = (int *)ppiVar4;
                          }
                          else {
                            *ppiVar4 = *ppiVar28;
                            *ppiVar28 = (int *)*ppiRam2013d350[uVar19];
                            *ppiRam2013d350[uVar19] = (int)ppiVar28;
                            uVar19 = uVar34;
                            ppiVar28 = ppiVar4;
                          }
                        }
                        uVar34 = uVar19;
                        ppiVar4 = ppiVar28;
                        ppiVar16 = (int **)*ppiVar28;
                      }
                    }
                  }
                  else {
                    iVar35 = 4;
                    do {
                      pbVar15 = (byte *)((int)ppiRam2013d350 + iVar35);
                      pbVar15[0] = 0;
                      ppiVar4 = ppiRam2013d358;
                      pbVar15[1] = 0;
                      pbVar15[2] = 0;
                      pbVar15[3] = 0;
                      iVar35 = iVar35 + 4;
                    } while ((int)ppiVar28 * 4 != iVar35);
                    if (ppiRam2013d358 != (int **)0x0) {
                      pbVar15 = (byte *)((int)ppiVar28 + -1);
                      ppiVar16 = (int **)ppiRam2013d358[1];
                      if (((uint)pbVar15 & (uint)ppiVar28) == 0) goto LAB_0c8c2a78;
                      if (ppiVar28 <= ppiVar16) {
                        ppiVar16 = (int **)((int)ppiVar16 -
                                           (int)ppiVar28 * ((uint)ppiVar16 / (uint)ppiVar28));
                      }
                      ppiRam2013d350[(int)ppiVar16] = (int *)0x2013d358;
LAB_0c8c237c:
                      ppiVar22 = ppiVar4;
                      ppiVar40 = ppiVar16;
                      ppiVar4 = (int **)*ppiVar22;
                      if (ppiVar4 != (int **)0x0) {
                        while( true ) {
                          ppiVar16 = (int **)ppiVar4[1];
                          if (ppiVar28 <= ppiVar16) {
                            ppiVar16 = (int **)((int)ppiVar16 -
                                               (int)ppiVar28 * ((uint)ppiVar16 / (uint)ppiVar28));
                          }
                          if (ppiVar16 == ppiVar40) goto LAB_0c8c237c;
                          if (ppiRam2013d350[(int)ppiVar16] == (int *)0x0) break;
                          *ppiVar22 = *ppiVar4;
                          *ppiVar4 = (int *)*ppiRam2013d350[(int)ppiVar16];
                          *ppiRam2013d350[(int)ppiVar16] = (int)ppiVar4;
                          ppiVar4 = (int **)*ppiVar22;
                          if (ppiVar4 == (int **)0x0) goto LAB_0c8c1ea6;
                        }
                        ppiRam2013d350[(int)ppiVar16] = (int *)ppiVar22;
                        goto LAB_0c8c237c;
                      }
                    }
                  }
                  goto LAB_0c8c1ea6;
                }
                ppiVar22 = (int **)FUN_0c14b6ec(ppiVar22);
                if (ppiVar28 < ppiVar22) {
LAB_0c8c2300:
                  ppiVar28 = ppiVar22;
                  if (ppiVar40 <= ppiVar22) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar42 = (int **)0x3fffffff < ppiVar28;
                  if (!(bool)cVar42) goto LAB_0c8c230e;
                  goto LAB_0c8c2b72;
                }
LAB_0c8c1f9e:
                ppiVar22 = ppiRam2013d350;
                if (ppiVar28 != (int **)0x0) goto LAB_0c8c2306;
                if (ppiRam2013d350 == (int **)0x0) {
                  ppiVar40 = (int **)0x0;
                  ppiRam2013d350 = ppiVar28;
                }
                else {
                  ppiRam2013d350 = ppiVar28;
                  FUN_0c688864(ppiVar22,(int)ppiRam2013d354 << 2);
                  ppiVar40 = ppiRam2013d350;
                }
                pbVar15 = (byte *)0xffffffff;
                ppiVar4 = (int **)ppiVar23[1];
                ppiVar5 = (int **)0x0;
                ppiRam2013d354 = ppiVar28;
LAB_0c8c1fd2:
                ppiVar4 = (int **)((uint)ppiVar4 & (uint)pbVar15);
                piVar21 = ppiVar40[(int)ppiVar4];
                ppiVar16 = (int **)0x0;
                if (piVar21 != (int *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *ppiVar23 = (int *)ppiRam2013d358;
                ppiRam2013d358 = ppiVar23;
                ppiRam2013d350[(int)ppiVar4] = (int *)0x2013d358;
                ppiVar4 = ppiRam2013d350;
                ppiVar22 = ppiVar16;
                if (*ppiVar23 != (int *)0x0) {
                  ppiVar28 = (int **)(*ppiVar23)[1];
                  if (ppiVar16 == (int **)0x0) {
                    ppiVar28 = (int **)((uint)ppiVar28 & (uint)pbVar15);
                  }
                  else if (ppiVar5 <= ppiVar28) {
                    ppiVar28 = (int **)((int)ppiVar28 -
                                       (int)ppiVar5 * ((uint)ppiVar28 / (uint)ppiVar5));
                  }
                  ppiRam2013d350[(int)ppiVar28] = (int *)ppiVar23;
                  ppiVar22 = ppiVar4;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              ppiVar40 = ppiStack_178;
LAB_0c8bfeda:
              ppiStack_178 = ppiVar40;
              if (ppiVar20 == (int **)0x0) goto LAB_0c8bff26;
              ppiVar36 = ppiVar36 + 7;
              ppiVar16 = ppiVar22;
              ppiVar23 = ppiVar20;
            } while (ppiVar36 != &piStack_c);
            bVar1 = *(byte *)(ppiVar20 + 5);
            ppiVar16 = (int **)*ppiVar20;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppiVar20[7],(uint)ppiVar20[5] & 0xfffffffe);
                FUN_0c688864(ppiVar20,0x24);
              }
              else {
                FUN_0c688864(ppiVar20,0x24);
              }
              if (ppiVar16 == (int **)0x0) break;
              bVar1 = *(byte *)(ppiVar16 + 5);
              ppiVar20 = ppiVar16;
              ppiVar16 = (int **)*ppiVar16;
            }
LAB_0c8bff26:
            ppiVar16 = &piStack_28;
            if (ppiStack_174 != ppiVar16) goto LAB_0c8c0264;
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
            ppiVar36 = ppiRam2013d340;
            ppiVar23 = (int **)0x0;
            uStack_16b = uRam2cb40908;
            uStack_16a = 0;
            uStack_15f = uRam2cb98324;
            piStack_170 = (int *)CONCAT31((int3)uRam2cb40904,10);
            uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
            puStack_114 = &UNK_0c97ba11;
            ppiStack_174 = &piStack_120;
            puStack_100 = &UNK_0c97b7c5;
            uStack_110 = 0;
            piStack_120 = piStack_170;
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
            ppiVar20 = ppiStack_174;
            if (ppiRam2013d340 == (int **)0x0) {
LAB_0c8c03d6:
              ppiStack_178 = ppiVar20;
              ppiVar4 = (int **)((int)ppiStack_178 + 1);
              do {
                ppiVar36 = ppiRam2013d340;
                if ((int)((uint)*(byte *)((int)ppiVar4 + -1) << 0x1f) < 0) {
                  uVar34 = *(uint *)((int)ppiVar4 + 3);
                  ppiVar16 = *(int ***)((int)ppiVar4 + 7);
                }
                else {
                  uVar34 = (uint)(*(byte *)ppiStack_178 >> 1);
                  ppiVar16 = ppiVar4;
                }
                uVar19 = uVar34;
                uVar27 = uVar34;
                ppiVar20 = ppiVar16;
                if (3 < uVar34) {
                  ppiVar20 = (int **)((uVar34 - 4 & 0xfffffffc) + 4 + (int)ppiVar16);
                  ppiVar23 = ppiVar16;
                  do {
                    ppiVar28 = ppiVar23 + 1;
                    uVar27 = uVar27 * 0x5bd1e995 ^
                             ((int)*ppiVar23 * 0x5bd1e995 ^
                             (uint)((int)*ppiVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                    ppiVar23 = ppiVar28;
                  } while (ppiVar28 != ppiVar20);
                  uVar19 = uVar34 & 3;
                }
                if (uVar19 == 2) {
LAB_0c8c0bba:
                  uVar27 = uVar27 ^ (uint)*(byte *)((int)ppiVar20 + 1) << 8;
LAB_0c8c0438:
                  uVar27 = (*(byte *)ppiVar20 ^ uVar27) * 0x5bd1e995;
                }
                else {
                  if (uVar19 == 3) {
                    uVar27 = uVar27 ^ (uint)*(byte *)((int)ppiVar20 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar19 == 1) goto LAB_0c8c0438;
                }
                uVar19 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
                ppiVar40 = (int **)(uVar19 ^ uVar19 >> 0xf);
                if (ppiRam2013d340 == (int **)0x0) {
                  ppiStack_174 = ppiRam2013d340;
                }
                else {
                  ppiVar20 = (int **)((int)ppiRam2013d340 + -1);
                  ppiStack_17c = (int **)((uint)ppiRam2013d340 & (uint)ppiVar20);
                  if ((int **)((uint)ppiRam2013d340 & (uint)ppiVar20) == (int **)0x0) {
                    ppiVar23 = (int **)((uint)ppiVar40 & (uint)ppiVar20);
                  }
                  else {
                    ppiVar23 = ppiVar40;
                    if (ppiRam2013d340 <= ppiVar40) {
                      ppiVar23 = (int **)((int)ppiVar40 -
                                         (int)ppiRam2013d340 *
                                         ((uint)ppiVar40 / (uint)ppiRam2013d340));
                    }
                  }
                  ppiStack_174 = (int **)((int)ppiVar23 << 2);
                  if ((ppiRam2013d33c[(int)ppiVar23] != (int *)0x0) &&
                     (piVar21 = (int *)*ppiRam2013d33c[(int)ppiVar23], piVar21 != (int *)0x0)) {
                    ppiStack_188 = ppiVar20;
                    ppiStack_184 = ppiVar4;
                    ppiStack_180 = ppiVar16;
                    do {
                      ppiVar16 = (int **)piVar21[1];
                      if (ppiVar40 != ppiVar16) {
                        ppiVar4 = ppiStack_184;
                        if (ppiStack_17c == (int **)0x0) {
                          do {
                            if ((ppiVar23 != (int **)((uint)ppiVar16 & (uint)ppiStack_188)) ||
                               (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppiVar16 = (int **)piVar21[1];
                          } while (ppiVar40 != ppiVar16);
                        }
                        else {
                          do {
                            if (ppiVar36 <= ppiVar16) {
                              ppiVar16 = (int **)((int)ppiVar16 -
                                                 (int)ppiVar36 * ((uint)ppiVar16 / (uint)ppiVar36));
                            }
                            if ((ppiVar23 != ppiVar16) ||
                               (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppiVar16 = (int **)piVar21[1];
                          } while (ppiVar40 != ppiVar16);
                        }
                      }
                      bVar1 = *(byte *)(piVar21 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar21[3] == uVar34) &&
                           (iVar35 = FUN_0c130b48(piVar21[4],ppiStack_180,uVar34),
                           ppiVar4 = ppiStack_184, iVar35 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar34 == bVar1 >> 1) {
                        ppiVar4 = ppiStack_184;
                        if (uVar34 == 0) goto LAB_0c8c0566;
                        pbVar12 = (byte *)((int)ppiStack_180 + -1);
                        pbVar15 = (byte *)(piVar21 + 2);
                        while( true ) {
                          pbVar15 = pbVar15 + 1;
                          pbVar12 = pbVar12 + 1;
                          if (*pbVar15 != *pbVar12) break;
                          if ((byte *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar15)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar21 = (int *)*piVar21;
                      ppiVar4 = ppiStack_184;
                    } while (piVar21 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                ppiStack_17c = ppiVar4;
                ppiVar23 = (int **)FUN_0c689664(0x1c);
                ppiVar20 = ppiVar23 + 2;
                if (ppiVar20 != (int **)0x0) {
                  ppiVar16 = (int **)((uint)*(byte *)((int)ppiStack_17c + -1) << 0x1f);
                  if ((int)ppiVar16 < 0) {
                    piVar21 = *(int **)((int)ppiStack_17c + 3);
                    ppiVar28 = *(int ***)((int)ppiStack_17c + 7);
                    if (piVar21 < (int *)0xb) {
                      *(byte *)(ppiVar23 + 2) = (byte)((int)piVar21 << 1);
                      pbVar15 = (byte *)((int)ppiVar23 + 9);
                    }
                    else {
                      cVar42 = (int *)0xffffffee < piVar21;
                      ppiStack_184 = ppiStack_17c;
                      ppiVar4 = ppiStack_17c;
                      ppiStack_180 = ppiVar28;
                      if ((int *)0xffffffef < piVar21) goto LAB_0c8c2b72;
                      ppiStack_17c = (int **)((uint)(piVar21 + 4) & 0xfffffff0);
                      pbVar15 = (byte *)FUN_0c689664(ppiStack_17c);
                      ppiVar23[4] = (int *)pbVar15;
                      ppiVar23[2] = (int *)((uint)ppiStack_17c | 1);
                      ppiVar23[3] = piVar21;
                      ppiVar28 = ppiStack_180;
                      ppiStack_17c = ppiStack_184;
                    }
                    func_0x0c4c7d80(pbVar15,ppiVar28,(int)piVar21 + 1);
                  }
                  else {
                    piVar21 = *(int **)((int)ppiStack_17c + 3);
                    piVar26 = *(int **)((int)ppiStack_17c + 7);
                    *ppiVar20 = *(int **)((int)ppiStack_17c + -1);
                    ppiVar23[3] = piVar21;
                    ppiVar23[4] = piVar26;
                  }
                  piVar21 = *(int **)((int)ppiStack_17c + 0xf);
                  ppiVar23[5] = *(int **)((int)ppiStack_17c + 0xb);
                  ppiVar23[6] = piVar21;
                }
                fVar43 = fRam2013d34c;
                fVar45 = (float)(uRam2013d348 + 1);
                fVar44 = (float)ppiVar36 * fRam2013d34c;
                ppiVar23[1] = (int *)ppiVar40;
                *ppiVar23 = (int *)0x0;
                ppiVar4 = ppiStack_17c;
                if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                  ppiVar16 = ppiRam2013d33c;
                  if (ppiVar36 == (int **)0x0) {
                    ppiVar16 = (int **)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar9 = *(uint **)((int)ppiVar16 + (int)ppiStack_174);
                  if (puVar9 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *ppiVar23 = (int *)*puVar9;
                  *puVar9 = (uint)ppiVar23;
                }
                else {
                  ppiVar16 = (int **)((int)ppiVar36 * 2);
                  if (ppiVar36 < (int **)0x3) {
                    ppiVar16 = (int **)((int)ppiVar16 + 1);
                  }
                  else if (((uint)((int)ppiVar36 + -1) & (uint)ppiVar36) != 0) {
                    ppiVar16 = (int **)((int)ppiVar16 + 1);
                  }
LAB_0c8c0d5e:
                  fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                  ppiVar20 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppiVar20 < ppiVar16) {
                    ppiVar20 = ppiVar16;
                  }
                  if (ppiVar20 == (int **)0x1) {
                    if ((int **)0x1 < ppiRam2013d340) {
                      ppiVar20 = (int **)0x2;
                      ppiVar16 = (int **)0x1;
                      goto LAB_0c8c10c8;
                    }
                    ppiStack_174 = ppiStack_17c;
                    ppiVar16 = (int **)FUN_0c689664(8);
                    if (ppiRam2013d33c != (int **)0x0) {
                      ppiVar20 = (int **)0x2;
                      ppiVar36 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar16;
                      goto LAB_0c8c0dac;
                    }
                    ppiVar20 = (int **)0x2;
                    ppiRam2013d33c = ppiVar16;
                    *ppiVar16 = (int *)0x0;
                    ppiRam2013d340 = (int **)0x2;
LAB_0c8c0dcc:
                    iVar35 = 4;
                    do {
                      pbVar15 = (byte *)((int)ppiRam2013d33c + iVar35);
                      pbVar15[0] = 0;
                      ppiVar16 = ppiRam2013d344;
                      pbVar15[1] = 0;
                      pbVar15[2] = 0;
                      pbVar15[3] = 0;
                      iVar35 = iVar35 + 4;
                    } while (iVar35 != (int)ppiVar20 * 4);
                    ppiVar4 = ppiStack_174;
                    if (ppiRam2013d344 != (int **)0x0) {
                      pbVar15 = (byte *)((int)ppiVar20 + -1);
                      ppiVar36 = (int **)ppiRam2013d344[1];
                      if (((uint)pbVar15 & (uint)ppiVar20) != 0) {
                        if (ppiVar20 <= ppiVar36) {
                          ppiVar36 = (int **)((int)ppiVar36 -
                                             (int)ppiVar20 * ((uint)ppiVar36 / (uint)ppiVar20));
                        }
                        ppiRam2013d33c[(int)ppiVar36] = (int *)0x2013d344;
                        ppiVar28 = (int **)*ppiVar16;
joined_r0x0c8c0e0c:
                        if (ppiVar28 != (int **)0x0) {
                          do {
                            ppiVar22 = (int **)ppiVar28[1];
                            if (ppiVar20 <= ppiVar22) {
                              ppiVar22 = (int **)((int)ppiVar22 -
                                                 (int)ppiVar20 * ((uint)ppiVar22 / (uint)ppiVar20));
                            }
                            if (ppiVar22 != ppiVar36) {
                              if (ppiRam2013d33c[(int)ppiVar22] != (int *)0x0)
                              goto code_r0x0c8c0e1e;
                              ppiRam2013d33c[(int)ppiVar22] = (int *)ppiVar16;
                            }
                            ppiVar5 = (int **)*ppiVar28;
                            ppiVar16 = ppiVar28;
                            ppiVar28 = ppiVar5;
                            ppiVar36 = ppiVar22;
                            if (ppiVar5 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      ppiVar16 = ppiRam2013d344;
                      ppiRam2013d33c[(uint)ppiVar36 & (uint)pbVar15] = (int *)0x2013d344;
                      uVar34 = (uint)ppiVar36 & (uint)pbVar15;
                      ppiVar36 = (int **)*ppiVar16;
                      while (ppiVar20 = ppiVar36, ppiVar4 = ppiStack_174, ppiVar20 != (int **)0x0) {
                        uVar19 = (uint)ppiVar20[1] & (uint)pbVar15;
                        if (uVar19 != uVar34) {
                          if (ppiRam2013d33c[uVar19] == (int *)0x0) {
                            ppiRam2013d33c[uVar19] = (int *)ppiVar16;
                          }
                          else {
                            *ppiVar16 = *ppiVar20;
                            *ppiVar20 = (int *)*ppiRam2013d33c[uVar19];
                            *ppiRam2013d33c[uVar19] = (int)ppiVar20;
                            ppiVar20 = ppiVar16;
                            uVar19 = uVar34;
                          }
                        }
                        uVar34 = uVar19;
                        ppiVar16 = ppiVar20;
                        ppiVar36 = (int **)*ppiVar20;
                      }
                    }
                  }
                  else {
                    ppiVar16 = (int **)((int)ppiVar20 + -1);
                    if (((uint)ppiVar16 & (uint)ppiVar20) != 0) {
                      ppiStack_174 = ppiStack_17c;
                      ppiVar20 = (int **)FUN_0c14b6ec(ppiVar20);
                      ppiVar4 = ppiStack_174;
                    }
                    if (ppiRam2013d340 < ppiVar20) {
                      cVar42 = (int **)0x3fffffff < ppiVar20;
                      ppiStack_174 = ppiVar4;
                      if ((bool)cVar42) goto LAB_0c8c2b72;
                      ppiVar16 = (int **)FUN_0c689664((int)ppiVar20 << 2);
                      bVar41 = ppiRam2013d33c != (int **)0x0;
                      ppiVar36 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar16;
                      if (bVar41) {
LAB_0c8c0dac:
                        FUN_0c688864(ppiVar36,(int)ppiRam2013d340 << 2);
                      }
                      pbVar15 = (byte *)0x0;
                      ppiRam2013d340 = ppiVar20;
                      *ppiRam2013d33c = (int *)0x0;
                      if (ppiVar20 != (int **)0x1) goto LAB_0c8c0dcc;
                      ppiVar4 = ppiStack_174;
                      if (ppiRam2013d344 != (int **)0x0) {
                        ppiVar36 = (int **)ppiRam2013d344[1];
                        goto LAB_0c8c1742;
                      }
                    }
                    else {
LAB_0c8c10c8:
                      ppiVar36 = ppiRam2013d340;
                      if (ppiVar20 < ppiRam2013d340) {
                        fVar43 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        ppiVar22 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                        ppiVar28 = ppiVar20;
                        if ((ppiRam2013d340 < (int **)0x3) ||
                           (ppiVar16 = (int **)((int)ppiRam2013d340 + -1),
                           ((uint)ppiVar16 & (uint)ppiRam2013d340) != 0)) {
                          ppiStack_174 = ppiVar4;
                          ppiVar22 = (int **)FUN_0c14b6ec();
                          ppiVar4 = ppiStack_174;
                          if (ppiVar20 < ppiVar22) {
LAB_0c8c11fa:
                            ppiVar28 = ppiVar22;
                            if (ppiVar36 <= ppiVar22) goto LAB_0c8c0e5e;
                          }
                          else {
LAB_0c8c19ba:
                            ppiVar36 = ppiRam2013d33c;
                            if (ppiVar20 == (int **)0x0) {
                              if (ppiRam2013d33c == (int **)0x0) {
                                ppiVar16 = (int **)0x0;
                                ppiRam2013d33c = ppiVar20;
                              }
                              else {
                                ppiRam2013d33c = ppiVar20;
                                ppiStack_174 = ppiVar4;
                                FUN_0c688864(ppiVar36,(int)ppiRam2013d340 << 2);
                                ppiVar16 = ppiRam2013d33c;
                                ppiVar4 = ppiStack_174;
                              }
                              ppiStack_174 = (int **)((int)ppiVar40 << 2);
                              ppiVar36 = (int **)0x0;
                              ppiRam2013d340 = ppiVar20;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar42 = (int **)0x3fffffff < ppiVar28;
                          if ((bool)cVar42) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((int **)0x1 < ppiVar22) {
                            ppiVar16 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar22 + -1)));
                            ppiVar22 = (int **)(1 << ((uint)ppiVar16 & 0xff));
                            if (ppiVar20 < ppiVar22) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (ppiVar22 <= ppiVar20) goto LAB_0c8c19ba;
                          ppiVar28 = (int **)0x1;
                        }
                        ppiStack_174 = ppiVar4;
                        ppiVar36 = (int **)FUN_0c689664((int)ppiVar28 * 4);
                        ppiVar16 = ppiRam2013d33c;
                        bVar41 = ppiRam2013d33c != (int **)0x0;
                        ppiRam2013d33c = ppiVar36;
                        if (bVar41) {
                          FUN_0c688864(ppiVar16,(int)ppiRam2013d340 << 2);
                        }
                        pbVar15 = (byte *)0x0;
                        ppiRam2013d340 = ppiVar28;
                        *ppiRam2013d33c = (int *)0x0;
                        ppiVar4 = ppiStack_174;
                        if (ppiVar28 == (int **)0x1) {
                          if (ppiRam2013d344 != (int **)0x0) {
                            ppiVar16 = (int **)ppiRam2013d344[1];
                            goto LAB_0c8c2892;
                          }
                        }
                        else {
                          iVar35 = 4;
                          do {
                            pbVar15 = (byte *)((int)ppiRam2013d33c + iVar35);
                            pbVar15[0] = 0;
                            ppiVar36 = ppiRam2013d344;
                            pbVar15[1] = 0;
                            pbVar15[2] = 0;
                            pbVar15[3] = 0;
                            iVar35 = iVar35 + 4;
                          } while ((int)ppiVar28 * 4 != iVar35);
                          if (ppiRam2013d344 != (int **)0x0) {
                            pbVar15 = (byte *)((int)ppiVar28 + -1);
                            ppiVar16 = (int **)ppiRam2013d344[1];
                            if (((uint)pbVar15 & (uint)ppiVar28) != 0) {
                              if (ppiVar28 <= ppiVar16) {
                                ppiVar16 = (int **)((int)ppiVar16 -
                                                   (int)ppiVar28 * ((uint)ppiVar16 / (uint)ppiVar28)
                                                   );
                              }
                              ppiRam2013d33c[(int)ppiVar16] = (int *)0x2013d344;
                              ppiVar20 = (int **)*ppiVar36;
joined_r0x0c8c119a:
                              if (ppiVar20 != (int **)0x0) {
                                do {
                                  ppiVar22 = (int **)ppiVar20[1];
                                  if (ppiVar28 <= ppiVar22) {
                                    ppiVar22 = (int **)((int)ppiVar22 -
                                                       (int)ppiVar28 *
                                                       ((uint)ppiVar22 / (uint)ppiVar28));
                                  }
                                  if (ppiVar22 != ppiVar16) {
                                    if (ppiRam2013d33c[(int)ppiVar22] != (int *)0x0)
                                    goto code_r0x0c8c11ac;
                                    ppiRam2013d33c[(int)ppiVar22] = (int *)ppiVar36;
                                  }
                                  ppiVar5 = (int **)*ppiVar20;
                                  ppiVar36 = ppiVar20;
                                  ppiVar20 = ppiVar5;
                                  ppiVar16 = ppiVar22;
                                  if (ppiVar5 == (int **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            ppiVar36 = ppiRam2013d344;
                            ppiRam2013d33c[(uint)ppiVar16 & (uint)pbVar15] = (int *)0x2013d344;
                            uVar34 = (uint)ppiVar16 & (uint)pbVar15;
                            ppiVar16 = (int **)*ppiVar36;
                            while (ppiVar20 = ppiVar16, ppiVar20 != (int **)0x0) {
                              uVar19 = (uint)ppiVar20[1] & (uint)pbVar15;
                              if (uVar19 != uVar34) {
                                if (ppiRam2013d33c[uVar19] == (int *)0x0) {
                                  ppiRam2013d33c[uVar19] = (int *)ppiVar36;
                                }
                                else {
                                  *ppiVar36 = *ppiVar20;
                                  *ppiVar20 = (int *)*ppiRam2013d33c[uVar19];
                                  *ppiRam2013d33c[uVar19] = (int)ppiVar20;
                                  ppiVar20 = ppiVar36;
                                  uVar19 = uVar34;
                                }
                              }
                              uVar34 = uVar19;
                              ppiVar36 = ppiVar20;
                              ppiVar16 = (int **)*ppiVar20;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8c0e5e:
                  ppiVar36 = ppiRam2013d340;
                  ppiVar16 = ppiRam2013d33c;
                  if (((uint)((int)ppiRam2013d340 + -1) & (uint)ppiRam2013d340) == 0) {
                    ppiVar40 = (int **)((uint)ppiVar40 & (uint)((int)ppiRam2013d340 + -1));
LAB_0c8c1086:
                    ppiStack_174 = (int **)((int)ppiVar40 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (ppiVar40 < ppiRam2013d340) goto LAB_0c8c1086;
                  iVar35 = (int)ppiVar40 -
                           (int)ppiRam2013d340 * ((uint)ppiVar40 / (uint)ppiRam2013d340);
                  ppiStack_174 = (int **)(iVar35 * 4);
                  puVar9 = (uint *)ppiRam2013d33c[iVar35];
                  if (puVar9 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *ppiVar23 = (int *)ppiRam2013d344;
                  pbVar15 = (byte *)((int)ppiVar16 + (int)ppiStack_174);
                  ppiRam2013d344 = ppiVar23;
                  pbVar15[0] = 0x44;
                  pbVar15[1] = 0xd3;
                  pbVar15[2] = 0x13;
                  pbVar15[3] = 0x20;
                  if (*ppiVar23 != (int *)0x0) {
                    ppiVar16 = (int **)(*ppiVar23)[1];
                    if (((uint)ppiVar36 & (uint)((int)ppiVar36 + -1)) == 0) {
                      ppiVar16 = (int **)((uint)ppiVar16 & (uint)((int)ppiVar36 + -1));
                    }
                    else if (ppiVar36 <= ppiVar16) {
                      ppiVar16 = (int **)((int)ppiVar16 -
                                         (int)ppiVar36 * ((uint)ppiVar16 / (uint)ppiVar36));
                    }
                    ppiRam2013d33c[(int)ppiVar16] = (int *)ppiVar23;
                  }
                }
                uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
                ppiVar4 = ppiVar4 + 5;
                ppiStack_178 = ppiStack_178 + 5;
              } while (ppiStack_178 != (int **)&uStack_d0);
              ppiStack_180 = (int **)&uStack_d0;
            }
            else {
              do {
                ppiRam2013d33c[(int)ppiVar23] = (int *)0x0;
                ppiVar16 = ppiRam2013d344;
                ppiVar23 = (int **)((int)ppiVar23 + 1);
              } while (ppiVar36 != ppiVar23);
              ppiRam2013d344 = (int **)0x0;
              uRam2013d348 = 0;
              if (ppiVar16 == (int **)0x0) goto LAB_0c8c03d6;
              do {
                ppiVar23 = ppiVar16 + 2;
                FUN_0c15daf8(ppiVar23,ppiStack_174);
                ppiVar4 = ppiStack_174;
                ppiVar16[5] = ppiStack_174[3];
                *(byte *)(ppiVar16 + 6) = *(byte *)(ppiStack_174 + 4);
                ppiVar36 = (int **)*ppiVar16;
                if ((int)((uint)*(byte *)ppiVar23 << 0x1f) < 0) {
                  piVar21 = ppiVar16[3];
                  ppiVar20 = (int **)ppiVar16[4];
                }
                else {
                  piVar21 = (int *)(uint)(*(byte *)ppiVar23 >> 1);
                  ppiVar20 = (int **)((int)ppiVar16 + 9);
                }
                piVar26 = piVar21;
                if ((int *)0x3 < piVar21) {
                  ppiVar28 = (int **)(((uint)(piVar21 + -1) & 0xfffffffc) + 4 + (int)ppiVar20);
                  piVar3 = piVar21;
                  do {
                    ppiVar40 = ppiVar20 + 1;
                    piVar3 = (int *)((int)piVar3 * 0x5bd1e995 ^
                                    ((int)*ppiVar20 * 0x5bd1e995 ^
                                    (uint)((int)*ppiVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                    ppiVar20 = ppiVar40;
                  } while (ppiVar40 != ppiVar28);
                  piVar26 = (int *)((uint)piVar21 & 3);
                  piVar21 = piVar3;
                  ppiVar20 = ppiVar28;
                }
                if (piVar26 == (int *)0x2) {
LAB_0c8c1ef0:
                  piVar21 = (int *)((uint)piVar21 ^ (uint)*(byte *)((int)ppiVar20 + 1) << 8);
LAB_0c8c00d6:
                  piVar21 = (int *)(((uint)*(byte *)ppiVar20 ^ (uint)piVar21) * 0x5bd1e995);
                }
                else {
                  if (piVar26 == (int *)0x3) {
                    piVar21 = (int *)((uint)piVar21 ^ (uint)*(byte *)((int)ppiVar20 + 2) << 0x10);
                    goto LAB_0c8c1ef0;
                  }
                  if (piVar26 == (int *)0x1) goto LAB_0c8c00d6;
                }
                uVar34 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
                ppiVar22 = (int **)(uVar34 ^ uVar34 >> 0xf);
                ppiVar16[1] = (int *)ppiVar22;
                ppiVar28 = ppiRam2013d340;
                if (ppiRam2013d340 == (int **)0x0) {
                  fVar43 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  ppiVar40 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppiVar40 < (int **)0x2) {
                    ppiStack_178 = ppiStack_174;
                    ppiStack_174 = ppiVar16;
                    ppiVar16 = (int **)FUN_0c689664(8);
                    if (ppiRam2013d33c != (int **)0x0) {
                      ppiVar40 = (int **)0x2;
                      ppiVar20 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar16;
                      goto LAB_0c8c1c8a;
                    }
                    ppiVar40 = (int **)0x2;
                    ppiRam2013d33c = ppiVar16;
                    *ppiVar16 = (int *)0x0;
                    ppiRam2013d340 = (int **)0x2;
LAB_0c8c1cae:
                    iVar35 = 4;
                    do {
                      pbVar15 = (byte *)((int)ppiRam2013d33c + iVar35);
                      pbVar15[0] = 0;
                      ppiVar20 = ppiRam2013d344;
                      pbVar15[1] = 0;
                      pbVar15[2] = 0;
                      pbVar15[3] = 0;
                      iVar35 = iVar35 + 4;
                    } while ((int)ppiVar40 * 4 - iVar35 != 0);
                    ppiVar16 = ppiStack_174;
                    ppiVar4 = ppiStack_178;
                    ppiVar28 = ppiRam2013d340;
                    if (ppiRam2013d344 != (int **)0x0) {
                      pbVar15 = (byte *)((int)ppiVar40 + -1);
                      ppiVar23 = (int **)ppiRam2013d344[1];
                      if (((uint)pbVar15 & (uint)ppiVar40) != 0) {
                        if (ppiVar40 <= ppiVar23) {
                          ppiVar23 = (int **)((int)ppiVar23 -
                                             (int)ppiVar40 * ((uint)ppiVar23 / (uint)ppiVar40));
                        }
                        ppiRam2013d33c[(int)ppiVar23] = (int *)0x2013d344;
                        ppiVar22 = (int **)*ppiVar20;
joined_r0x0c8c1cee:
                        ppiVar28 = ppiRam2013d340;
                        if (ppiVar22 != (int **)0x0) {
                          do {
                            ppiVar5 = (int **)ppiVar22[1];
                            if (ppiVar40 <= ppiVar5) {
                              ppiVar5 = (int **)((int)ppiVar5 -
                                                (int)ppiVar40 * ((uint)ppiVar5 / (uint)ppiVar40));
                            }
                            if (ppiVar5 != ppiVar23) {
                              if (ppiRam2013d33c[(int)ppiVar5] != (int *)0x0) goto code_r0x0c8c1d00;
                              ppiRam2013d33c[(int)ppiVar5] = (int *)ppiVar20;
                            }
                            ppiVar30 = (int **)*ppiVar22;
                            ppiVar20 = ppiVar22;
                            ppiVar22 = ppiVar30;
                            ppiVar28 = ppiRam2013d340;
                            ppiVar23 = ppiVar5;
                            if (ppiVar30 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c1d40;
                      }
                      goto LAB_0c8c23d6;
                    }
                  }
                  else {
                    if (ppiVar40 == (int **)0x0) {
                      ppiVar40 = (int **)0x1;
                    }
                    if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                    cVar42 = (int **)0x3fffffff < ppiVar40;
                    ppiStack_178 = ppiVar4;
                    ppiStack_174 = ppiVar16;
                    if ((bool)cVar42) goto LAB_0c8c2b72;
                    ppiVar16 = (int **)FUN_0c689664((int)ppiVar40 << 2);
                    bVar41 = ppiRam2013d33c != (int **)0x0;
                    ppiVar20 = ppiRam2013d33c;
                    ppiRam2013d33c = ppiVar16;
                    if (bVar41) {
LAB_0c8c1c8a:
                      FUN_0c688864(ppiVar20,(int)ppiRam2013d340 << 2);
                    }
                    pbVar15 = (byte *)0x0;
                    ppiRam2013d340 = ppiVar40;
                    *ppiRam2013d33c = (int *)0x0;
                    if (ppiVar40 != (int **)0x1) goto LAB_0c8c1cae;
                    ppiVar16 = ppiStack_174;
                    ppiVar4 = ppiStack_178;
                    ppiVar28 = ppiRam2013d340;
                    if (ppiRam2013d344 == (int **)0x0) goto LAB_0c8c1d40;
                    ppiVar23 = (int **)ppiRam2013d344[1];
LAB_0c8c23d6:
                    ppiVar20 = ppiRam2013d344;
                    ppiRam2013d33c[(uint)pbVar15 & (uint)ppiVar23] = (int *)0x2013d344;
                    uVar34 = (uint)pbVar15 & (uint)ppiVar23;
                    ppiVar16 = (int **)*ppiVar20;
                    while (ppiVar23 = ppiVar16, ppiVar16 = ppiStack_174, ppiVar4 = ppiStack_178,
                          ppiVar28 = ppiRam2013d340, ppiVar23 != (int **)0x0) {
                      uVar19 = (uint)ppiVar23[1] & (uint)pbVar15;
                      if (uVar19 != uVar34) {
                        if (ppiRam2013d33c[uVar19] == (int *)0x0) {
                          ppiRam2013d33c[uVar19] = (int *)ppiVar20;
                        }
                        else {
                          *ppiVar20 = *ppiVar23;
                          *ppiVar23 = (int *)*ppiRam2013d33c[uVar19];
                          *ppiRam2013d33c[uVar19] = (int)ppiVar23;
                          ppiVar23 = ppiVar20;
                          uVar19 = uVar34;
                        }
                      }
                      uVar34 = uVar19;
                      ppiVar20 = ppiVar23;
                      ppiVar16 = (int **)*ppiVar23;
                    }
                  }
LAB_0c8c1d40:
                  ppiVar23 = (int **)((int)ppiVar28 + -1);
                  ppiVar40 = (int **)((uint)ppiVar28 & (uint)ppiVar23);
                  ppiVar22 = (int **)ppiVar16[1];
                  if (ppiVar40 != (int **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  ppiVar22 = (int **)((uint)ppiVar22 & (uint)ppiVar23);
                  ppiVar20 = ppiRam2013d33c;
LAB_0c8c1d5e:
                  ppiVar40 = (int **)0x0;
                  puVar9 = (uint *)ppiVar20[(int)ppiVar22];
                  if (puVar9 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *ppiVar16 = (int *)ppiRam2013d344;
                  ppiRam2013d344 = ppiVar16;
                  ppiRam2013d33c[(int)ppiVar22] = (int *)0x2013d344;
                  if (*ppiVar16 != (int *)0x0) {
                    ppiVar20 = (int **)(*ppiVar16)[1];
                    if (ppiVar40 == (int **)0x0) {
                      ppiVar20 = (int **)((uint)ppiVar20 & (uint)ppiVar23);
                    }
                    else if (ppiVar28 <= ppiVar20) {
                      ppiVar20 = (int **)((int)ppiVar20 -
                                         (int)ppiVar28 * ((uint)ppiVar20 / (uint)ppiVar28));
                    }
                    ppiRam2013d33c[(int)ppiVar20] = (int *)ppiVar16;
                  }
                }
                else {
                  ppiStack_178 = (int **)((int)ppiRam2013d340 + -1);
                  ppiVar40 = (int **)((uint)ppiRam2013d340 & (uint)ppiStack_178);
                  if (ppiVar40 != (int **)0x0) {
                    ppiStack_174 = ppiVar22;
                    if (ppiVar22 < ppiRam2013d340) goto LAB_0c8c0108;
                    ppiStack_174 = (int **)((int)ppiVar22 -
                                           (int)ppiRam2013d340 *
                                           ((uint)ppiVar22 / (uint)ppiRam2013d340));
                    piVar21 = ppiRam2013d33c[(int)ppiStack_174];
                    if (piVar21 != (int *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar44 = (float)(uRam2013d348 + 1);
                    fVar43 = (float)ppiRam2013d340 * fRam2013d34c;
                    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    ppiVar23 = (int **)((int)ppiVar28 * 2);
                    if (ppiVar28 < (int **)0x3) {
                      fVar43 = (float)FPRoundInt(fVar44 / fRam2013d34c,0x20,1,0);
                      ppiVar40 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                      if (ppiVar40 < (int **)((int)ppiVar23 + 1)) {
                        ppiVar40 = (int **)((int)ppiVar23 + 1);
                      }
                      if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      ppiStack_178 = ppiVar4;
                      ppiStack_174 = ppiVar16;
                      ppiVar40 = (int **)FUN_0c14b6ec(ppiVar40);
                      ppiVar16 = ppiStack_174;
                      ppiVar4 = ppiStack_178;
                      ppiVar28 = ppiRam2013d340;
LAB_0c8c20b2:
                      if (ppiVar28 < ppiVar40) goto LAB_0c8c1c68;
                      if (ppiVar40 < ppiVar28) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar43 = (float)FPRoundInt(fVar44 / fRam2013d34c,0x20,1,0);
                    ppiVar22 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                    if (ppiVar40 != (int **)0x0) {
                      ppiVar23 = (int **)((int)ppiVar23 + 1);
                    }
                    ppiVar40 = ppiVar23;
                    if (ppiVar23 < ppiVar22) {
                      ppiVar40 = ppiVar22;
                    }
                    if (ppiVar40 != (int **)0x1) {
                      if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    ppiVar40 = (int **)0x2;
LAB_0c8c20bc:
                    fVar43 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    ppiVar23 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                    ppiVar20 = ppiVar40;
                    if ((ppiVar28 < (int **)0x3) ||
                       (((uint)((int)ppiVar28 + -1) & (uint)ppiVar28) != 0)) {
                      ppiStack_178 = ppiVar4;
                      ppiStack_174 = ppiVar16;
                      ppiVar23 = (int **)FUN_0c14b6ec(ppiVar23);
                      ppiVar16 = ppiStack_174;
                      ppiVar4 = ppiStack_178;
                      if (ppiVar40 < ppiVar23) {
LAB_0c8c22de:
                        bVar41 = ppiVar23 < ppiVar28;
                        ppiVar20 = ppiVar23;
                        ppiVar28 = ppiRam2013d340;
                        if (bVar41) goto LAB_0c8c2102;
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c253a:
                      ppiVar23 = ppiRam2013d33c;
                      if (ppiVar40 != (int **)0x0) goto LAB_0c8c2102;
                      if (ppiRam2013d33c == (int **)0x0) {
                        ppiVar20 = (int **)0x0;
                        ppiRam2013d33c = ppiVar40;
                      }
                      else {
                        ppiRam2013d33c = ppiVar40;
                        ppiStack_178 = ppiVar4;
                        ppiStack_174 = ppiVar16;
                        FUN_0c688864(ppiVar23,(int)ppiRam2013d340 << 2);
                        ppiVar20 = ppiRam2013d33c;
                        ppiVar16 = ppiStack_174;
                        ppiVar4 = ppiStack_178;
                      }
                      ppiVar23 = (int **)0xffffffff;
                      ppiVar22 = (int **)ppiVar16[1];
                      ppiVar28 = (int **)0x0;
                      ppiRam2013d340 = ppiVar40;
                      goto LAB_0c8c1d5e;
                    }
                    if (ppiVar23 < (int **)0x2) {
                      if (ppiVar23 <= ppiVar40) goto LAB_0c8c253a;
                      ppiVar20 = (int **)0x1;
                    }
                    else {
                      ppiVar23 = (int **)(1 << (0x20U - LZCOUNT((byte *)((int)ppiVar23 + -1)) & 0xff
                                               ));
                      if (ppiVar40 < ppiVar23) goto LAB_0c8c22de;
LAB_0c8c2102:
                      cVar42 = (int **)0x3fffffff < ppiVar20;
                      if ((bool)cVar42) goto LAB_0c8c2b72;
                    }
                    ppiStack_178 = ppiVar4;
                    ppiStack_174 = ppiVar16;
                    ppiVar23 = (int **)FUN_0c689664((int)ppiVar20 * 4);
                    ppiVar16 = ppiRam2013d33c;
                    bVar41 = ppiRam2013d33c != (int **)0x0;
                    ppiRam2013d33c = ppiVar23;
                    if (bVar41) {
                      FUN_0c688864(ppiVar16,(int)ppiRam2013d340 << 2);
                    }
                    pbVar15 = (byte *)0x0;
                    ppiRam2013d340 = ppiVar20;
                    *ppiRam2013d33c = (int *)0x0;
                    ppiVar16 = ppiStack_174;
                    ppiVar4 = ppiStack_178;
                    if (ppiVar20 == (int **)0x1) {
                      ppiVar28 = ppiRam2013d340;
                      if (ppiRam2013d344 != (int **)0x0) {
                        ppiVar23 = (int **)ppiRam2013d344[1];
LAB_0c8c2ae0:
                        ppiVar20 = ppiRam2013d344;
                        ppiRam2013d33c[(uint)ppiVar23 & (uint)pbVar15] = (int *)0x2013d344;
                        uVar34 = (uint)ppiVar23 & (uint)pbVar15;
                        ppiVar23 = (int **)*ppiVar20;
                        while (ppiVar40 = ppiVar23, ppiVar28 = ppiRam2013d340,
                              ppiVar40 != (int **)0x0) {
                          uVar19 = (uint)ppiVar40[1] & (uint)pbVar15;
                          if (uVar19 != uVar34) {
                            if (ppiRam2013d33c[uVar19] == (int *)0x0) {
                              ppiRam2013d33c[uVar19] = (int *)ppiVar20;
                            }
                            else {
                              *ppiVar20 = *ppiVar40;
                              *ppiVar40 = (int *)*ppiRam2013d33c[uVar19];
                              *ppiRam2013d33c[uVar19] = (int)ppiVar40;
                              ppiVar40 = ppiVar20;
                              uVar19 = uVar34;
                            }
                          }
                          uVar34 = uVar19;
                          ppiVar20 = ppiVar40;
                          ppiVar23 = (int **)*ppiVar40;
                        }
                      }
                    }
                    else {
                      iVar35 = 4;
                      do {
                        pbVar15 = (byte *)((int)ppiRam2013d33c + iVar35);
                        pbVar15[0] = 0;
                        ppiVar40 = ppiRam2013d344;
                        pbVar15[1] = 0;
                        pbVar15[2] = 0;
                        pbVar15[3] = 0;
                        iVar35 = iVar35 + 4;
                      } while ((int)ppiVar20 * 4 - iVar35 != 0);
                      ppiVar28 = ppiRam2013d340;
                      if (ppiRam2013d344 != (int **)0x0) {
                        pbVar15 = (byte *)((int)ppiVar20 + -1);
                        ppiVar23 = (int **)ppiRam2013d344[1];
                        if (((uint)pbVar15 & (uint)ppiVar20) == 0) goto LAB_0c8c2ae0;
                        if (ppiVar20 <= ppiVar23) {
                          ppiVar23 = (int **)((int)ppiVar23 -
                                             (int)ppiVar20 * ((uint)ppiVar23 / (uint)ppiVar20));
                        }
                        ppiRam2013d33c[(int)ppiVar23] = (int *)0x2013d344;
                        ppiVar28 = (int **)*ppiVar40;
                        while (ppiVar22 = ppiVar28, ppiVar28 = ppiRam2013d340,
                              ppiVar22 != (int **)0x0) {
                          ppiVar5 = (int **)ppiVar22[1];
                          if (ppiVar20 <= ppiVar5) {
                            ppiVar5 = (int **)((int)ppiVar5 -
                                              (int)ppiVar20 * ((uint)ppiVar5 / (uint)ppiVar20));
                          }
                          if (ppiVar5 != ppiVar23) {
                            if (ppiRam2013d33c[(int)ppiVar5] == (int *)0x0) {
                              ppiRam2013d33c[(int)ppiVar5] = (int *)ppiVar40;
                            }
                            else {
                              *ppiVar40 = *ppiVar22;
                              *ppiVar22 = (int *)*ppiRam2013d33c[(int)ppiVar5];
                              *ppiRam2013d33c[(int)ppiVar5] = (int)ppiVar22;
                              ppiVar22 = ppiVar40;
                              ppiVar5 = ppiVar23;
                            }
                          }
                          ppiVar23 = ppiVar5;
                          ppiVar40 = ppiVar22;
                          ppiVar28 = (int **)*ppiVar22;
                        }
                      }
                    }
                    goto LAB_0c8c1d40;
                  }
                  ppiStack_174 = (int **)((uint)ppiStack_178 & (uint)ppiVar22);
LAB_0c8c0108:
                  piVar21 = ppiRam2013d33c[(int)ppiStack_174];
                  if (piVar21 == (int *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  ppiVar5 = ppiStack_174;
                  ppiVar20 = (int **)*piVar21;
                  if (ppiVar20 == (int **)0x0) goto LAB_0c8c2052;
                  ppiStack_184 = ppiVar16;
                  ppiStack_180 = ppiVar4;
                  ppiStack_17c = ppiVar36;
                  ppiStack_174 = ppiVar40;
                  do {
                    ppiVar36 = (int **)ppiVar20[1];
                    if (ppiVar22 != ppiVar36) {
                      if (ppiStack_174 == (int **)0x0) {
                        do {
                          if ((ppiVar5 != (int **)((uint)ppiVar36 & (uint)ppiStack_178)) ||
                             (ppiVar20 = (int **)*ppiVar20, ppiVar20 == (int **)0x0))
                          goto LAB_0c8c018c;
                          ppiVar36 = (int **)ppiVar20[1];
                        } while (ppiVar22 != ppiVar36);
                      }
                      else {
                        do {
                          if (ppiVar28 <= ppiVar36) {
                            ppiVar36 = (int **)((int)ppiVar36 -
                                               (int)ppiVar28 * ((uint)ppiVar36 / (uint)ppiVar28));
                          }
                          if ((ppiVar5 != ppiVar36) ||
                             (ppiVar20 = (int **)*ppiVar20, ppiVar20 == (int **)0x0))
                          goto LAB_0c8c018c;
                          ppiVar36 = (int **)ppiVar20[1];
                        } while (ppiVar22 != ppiVar36);
                      }
                    }
                    bVar1 = *(byte *)(ppiVar20 + 2);
                    if ((bVar1 & 1) == 0) {
                      piVar21 = (int *)(uint)(bVar1 >> 1);
                      if ((int)((uint)*(byte *)ppiVar23 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (piVar21 != (int *)(uint)(*(byte *)ppiVar23 >> 1)) goto LAB_0c8c0186;
                      pbVar15 = (byte *)((int)ppiVar16 + 9);
LAB_0c8c1bf0:
                      ppiVar36 = ppiStack_17c;
                      ppiVar40 = ppiStack_174;
                      ppiVar4 = ppiStack_180;
                      if (piVar21 == (int *)0x0) goto joined_r0x0c8c1c1c;
                      pbVar15 = pbVar15 + -1;
                      ppiVar30 = ppiVar20 + 2;
                      while( true ) {
                        ppiVar30 = (int **)((int)ppiVar30 + 1);
                        pbVar15 = pbVar15 + 1;
                        if (*(byte *)ppiVar30 != *pbVar15) break;
                        if ((byte *)((int)ppiVar20 + (int)piVar21 + (8 - (int)ppiVar30)) ==
                            (byte *)0x0) goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      piVar21 = ppiVar20[3];
                      if ((int)((uint)*(byte *)ppiVar23 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (ppiVar16[3] == piVar21) {
                          pbVar15 = (byte *)ppiVar16[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          piVar21 = ppiVar20[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (piVar21 == (int *)(uint)(*(byte *)ppiVar23 >> 1)) {
                        piVar21 = ppiVar20[4];
                        pbVar15 = (byte *)((int)ppiVar16 + 9);
LAB_0c8c017c:
                        iVar35 = FUN_0c130b48(piVar21,pbVar15);
                        ppiVar36 = ppiStack_17c;
                        ppiVar40 = ppiStack_174;
                        ppiVar4 = ppiStack_180;
                        if (iVar35 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    ppiVar20 = (int **)*ppiVar20;
                  } while (ppiVar20 != (int **)0x0);
LAB_0c8c018c:
                  fVar44 = (float)(uRam2013d348 + 1);
                  fVar43 = (float)ppiVar28 * fRam2013d34c;
                  ppiVar16 = ppiStack_184;
                  ppiVar4 = ppiStack_180;
                  ppiVar36 = ppiStack_17c;
                  ppiVar40 = ppiStack_174;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c8c207c;
                  ppiVar40 = (int **)((uint)ppiVar28 & (uint)ppiStack_178);
LAB_0c8c01ce:
                  ppiVar23 = ppiStack_178;
                  if (ppiVar40 == (int **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (ppiVar28 <= ppiVar22) {
                    ppiVar22 = (int **)((int)ppiVar22 -
                                       (int)ppiVar28 * ((uint)ppiVar22 / (uint)ppiVar28));
                  }
                  puVar9 = (uint *)ppiRam2013d33c[(int)ppiVar22];
                  if (puVar9 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *ppiVar16 = (int *)*puVar9;
                  *puVar9 = (uint)ppiVar16;
                }
                uRam2013d348 = uRam2013d348 + 1;
                ppiVar40 = ppiStack_174;
joined_r0x0c8c1c1c:
                ppiVar16 = ppiVar36;
                ppiStack_174 = ppiVar4 + 5;
                if (ppiVar16 == (int **)0x0) {
                  bVar41 = ppiStack_174 != (int **)&uStack_d0;
                  ppiStack_180 = (int **)&uStack_d0;
                  ppiStack_178 = ppiStack_174;
                  ppiVar20 = ppiStack_174;
                  ppiStack_174 = ppiVar40;
                  if (bVar41) goto LAB_0c8c03d6;
                  goto LAB_0c8c057c;
                }
              } while (ppiStack_174 != (int **)&uStack_d0);
              bVar1 = *(byte *)(ppiVar16 + 2);
              ppiStack_180 = (int **)&uStack_d0;
              ppiVar36 = (int **)*ppiVar16;
              ppiStack_174 = ppiVar40;
              while( true ) {
                ppiVar20 = ppiVar36;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppiVar16[4],(uint)ppiVar16[2] & 0xfffffffe);
                  FUN_0c688864(ppiVar16,0x1c);
                }
                else {
                  FUN_0c688864(ppiVar16,0x1c);
                }
                if (ppiVar20 == (int **)0x0) break;
                bVar1 = *(byte *)(ppiVar20 + 2);
                ppiVar36 = (int **)*ppiVar20;
                ppiVar16 = ppiVar20;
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
            if ((int)piStack_120 << 0x1f < 0) {
              FUN_0c688864(uStack_118,(uint)piStack_120 & 0xfffffffe);
            }
            ppiVar16 = ppiRam2013d32c;
            ppiVar36 = (int **)0x0;
            piStack_128 = (int *)&UNK_0c97b7f5;
            bStack_138 = (byte)((uint)uRam2cc95050 >> 0x18);
            uStack_137 = 0;
            piStack_140 = (int *)CONCAT31((int3)uRam2cc9504c,0x10);
            piStack_13c._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
            piStack_13c = (int *)CONCAT31((int3)uRam2cc95050,piStack_13c._0_1_);
            piStack_124 = (int *)((uint)piStack_124 & 0xffffff00);
            auStack_134 = (undefined1  [4])piStack_140;
            piStack_130 = piStack_13c;
            auStack_12c = (undefined1  [4])CONCAT22(uStack_136,(ushort)bStack_138);
            if (ppiRam2013d32c == (int **)0x0) {
LAB_0c8c08ee:
              ppiVar36 = ppiRam2013d32c;
              uVar34 = 8;
              ppiVar16 = (int **)(auStack_134 + 1);
              do {
                ppiVar20 = ppiVar16 + 1;
                uVar34 = uVar34 * 0x5bd1e995 ^
                         ((int)*ppiVar16 * 0x5bd1e995 ^ (uint)((int)*ppiVar16 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995;
                ppiVar16 = ppiVar20;
              } while (ppiVar20 != (int **)(auStack_12c + 1));
              uVar34 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
              ppiVar40 = (int **)(uVar34 ^ uVar34 >> 0xf);
              ppiVar16 = ppiStack_17c;
              if (ppiRam2013d32c == (int **)0x0) {
                ppiStack_174 = ppiRam2013d32c;
              }
              else {
                pbVar15 = (byte *)((int)ppiRam2013d32c + -1);
                ppiStack_178 = (int **)((uint)ppiRam2013d32c & (uint)pbVar15);
                if (ppiStack_178 == (int **)0x0) {
                  ppiVar20 = (int **)((uint)ppiVar40 & (uint)pbVar15);
                }
                else {
                  ppiVar20 = ppiVar40;
                  if (ppiRam2013d32c <= ppiVar40) {
                    ppiVar20 = (int **)((int)ppiVar40 -
                                       (int)ppiRam2013d32c * ((uint)ppiVar40 / (uint)ppiRam2013d32c)
                                       );
                  }
                }
                ppiStack_174 = (int **)((int)ppiVar20 << 2);
                if (ppiRam2013d328[(int)ppiVar20] != (int *)0x0) {
                  ppiStack_17c = (int **)(auStack_134 + 1);
                  for (piVar21 = (int *)*ppiRam2013d328[(int)ppiVar20]; piVar21 != (int *)0x0;
                      piVar21 = (int *)*piVar21) {
                    ppiVar23 = (int **)piVar21[1];
                    if (ppiVar40 == ppiVar23) {
LAB_0c8c09c0:
                      uVar34 = (uint)*(byte *)(piVar21 + 2);
                      pbVar12 = (byte *)(piVar21 + 2);
                      if ((int)(uVar34 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar34 >> 1 == 8) {
                        pbVar11 = (byte *)((int)ppiStack_17c + -1);
                        pbVar25 = pbVar12;
                        while( true ) {
                          pbVar25 = pbVar25 + 1;
                          pbVar11 = pbVar11 + 1;
                          if (*pbVar25 != *pbVar11) break;
                          ppiVar16 = (int **)(pbVar12 + -(int)pbVar25);
                          if ((byte *)((int)ppiVar16 + (uVar34 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      ppiVar16 = ppiStack_17c;
                      if (ppiStack_178 != (int **)0x0) {
                        do {
                          if (ppiVar36 <= ppiVar23) {
                            ppiVar23 = (int **)((int)ppiVar23 -
                                               (int)ppiVar36 * ((uint)ppiVar23 / (uint)ppiVar36));
                          }
                          if ((ppiVar20 != ppiVar23) ||
                             (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c09ea;
                          ppiVar23 = (int **)piVar21[1];
                        } while (ppiVar40 != ppiVar23);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((ppiVar20 != (int **)((uint)pbVar15 & (uint)ppiVar23)) ||
                           (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppiVar23 = (int **)piVar21[1];
                      } while (ppiVar40 != ppiVar23);
                      uVar34 = (uint)*(byte *)(piVar21 + 2);
                      pbVar12 = (byte *)(piVar21 + 2);
                      if (-1 < (int)(uVar34 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                      if ((*(int *)(pbVar12 + 4) == 8) &&
                         (ppiVar16 = (int **)0x0,
                         iVar35 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),ppiStack_17c),
                         iVar35 == 0)) goto LAB_0c8c0a6c;
                    }
                    ppiVar16 = ppiStack_17c;
                  }
                }
              }
LAB_0c8c09ea:
              ppiStack_17c = ppiVar16;
              ppiVar20 = (int **)FUN_0c689664(0x1c);
              piVar21 = piStack_130;
              if (ppiVar20 + 2 != (int **)0x0) {
                ppiVar16 = (int **)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)ppiVar16 < 0) {
                  if (piStack_130 < (int *)0xb) {
                    *(byte *)(ppiVar20 + 2) = (byte)((int)piStack_130 << 1);
                    pbVar15 = (byte *)((int)ppiVar20 + 9);
                    auVar13 = auStack_12c;
                  }
                  else {
                    cVar42 = (int *)0xffffffee < piStack_130;
                    ppiStack_178 = (int **)auStack_12c;
                    ppiVar4 = (int **)((uint)auStack_134 & 0xff);
                    if ((int *)0xffffffef < piStack_130) goto LAB_0c8c2b72;
                    piVar26 = piStack_130 + 4;
                    pbVar15 = (byte *)FUN_0c689664((uint)piVar26 & 0xfffffff0);
                    ppiVar20[4] = (int *)pbVar15;
                    ppiVar20[2] = (int *)((uint)piVar26 & 0xfffffff0 | 1);
                    ppiVar20[3] = piVar21;
                    auVar13 = (undefined1  [4])ppiStack_178;
                  }
                  func_0x0c4c7d80(pbVar15,auVar13,(int)piVar21 + 1);
                }
                else {
                  ppiVar20[2] = (int *)auStack_134;
                  ppiVar20[3] = piStack_130;
                  ppiVar20[4] = (int *)auStack_12c;
                }
                ppiVar20[5] = piStack_128;
                ppiVar20[6] = piStack_124;
              }
              fVar43 = fRam2013d338;
              fVar45 = (float)(uRam2013d334 + 1);
              fVar44 = (float)ppiVar36 * fRam2013d338;
              ppiVar16 = (int **)0x0;
              ppiVar20[1] = (int *)ppiVar40;
              *ppiVar20 = (int *)0x0;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                ppiVar23 = ppiRam2013d328;
                if (ppiVar36 == (int **)0x0) {
                  ppiVar23 = (int **)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                piVar21 = *(int **)((int)ppiVar23 + (int)ppiStack_174);
                if (piVar21 == (int *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                ppiVar16 = (int **)*piVar21;
                *ppiVar20 = (int *)ppiVar16;
                *piVar21 = (int)ppiVar20;
              }
              else {
                ppiVar23 = (int **)((int)ppiVar36 * 2);
                if (ppiVar36 < (int **)0x3) {
                  ppiVar23 = (int **)((int)ppiVar23 + 1);
                }
                else if (((uint)((int)ppiVar36 + -1) & (uint)ppiVar36) != 0) {
                  ppiVar23 = (int **)((int)ppiVar23 + 1);
                }
LAB_0c8c0c04:
                fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                ppiVar28 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppiVar28 < ppiVar23) {
                  ppiVar28 = ppiVar23;
                }
                if (ppiVar28 == (int **)0x1) {
                  if ((int **)0x1 < ppiRam2013d32c) {
                    ppiVar28 = (int **)0x2;
                    ppiVar4 = (int **)0x1;
                    goto LAB_0c8c1210;
                  }
                  ppiVar16 = (int **)FUN_0c689664(8);
                  if (ppiRam2013d328 != (int **)0x0) {
                    ppiVar28 = (int **)0x2;
                    ppiVar36 = ppiRam2013d328;
                    ppiRam2013d328 = ppiVar16;
LAB_0c8c0c4e:
                    FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  ppiRam2013d328 = ppiVar16;
                  *ppiVar16 = (int *)0x0;
                  ppiVar28 = (int **)0x2;
                  ppiRam2013d32c = (int **)0x2;
LAB_0c8c0c68:
                  iVar35 = 4;
                  do {
                    pbVar15 = (byte *)((int)ppiRam2013d328 + iVar35);
                    pbVar15[0] = 0;
                    ppiVar16 = ppiRam2013d330;
                    pbVar15[1] = 0;
                    pbVar15[2] = 0;
                    pbVar15[3] = 0;
                    iVar35 = iVar35 + 4;
                  } while ((int)ppiVar28 * 4 != iVar35);
                  if (ppiRam2013d330 != (int **)0x0) {
                    pbVar15 = (byte *)((int)ppiVar28 + -1);
                    ppiVar36 = (int **)ppiRam2013d330[1];
                    if (((uint)pbVar15 & (uint)ppiVar28) != 0) {
                      if (ppiVar28 <= ppiVar36) {
                        ppiVar36 = (int **)((int)ppiVar36 -
                                           (int)ppiVar28 * ((uint)ppiVar36 / (uint)ppiVar28));
                      }
                      ppiRam2013d328[(int)ppiVar36] = (int *)0x2013d330;
                      ppiVar23 = (int **)*ppiVar16;
joined_r0x0c8c0caa:
                      if (ppiVar23 != (int **)0x0) {
                        do {
                          ppiVar4 = (int **)ppiVar23[1];
                          if (ppiVar28 <= ppiVar4) {
                            ppiVar4 = (int **)((int)ppiVar4 -
                                              (int)ppiVar28 * ((uint)ppiVar4 / (uint)ppiVar28));
                          }
                          if (ppiVar4 != ppiVar36) {
                            if (ppiRam2013d328[(int)ppiVar4] != (int *)0x0) goto code_r0x0c8c0cc0;
                            ppiRam2013d328[(int)ppiVar4] = (int *)ppiVar16;
                          }
                          ppiVar22 = (int **)*ppiVar23;
                          ppiVar36 = ppiVar4;
                          ppiVar16 = ppiVar23;
                          ppiVar23 = ppiVar22;
                          if (ppiVar22 == (int **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0cfe;
                    }
LAB_0c8c17aa:
                    ppiVar23 = ppiRam2013d330;
                    uVar34 = (uint)ppiVar36 & (uint)pbVar15;
                    ppiRam2013d328[uVar34] = (int *)0x2013d330;
                    ppiVar16 = (int **)*ppiVar23;
joined_r0x0c8c17be:
                    if (ppiVar16 != (int **)0x0) {
                      do {
                        uVar19 = (uint)pbVar15 & (uint)ppiVar16[1];
                        if (uVar19 != uVar34) {
                          if (ppiRam2013d328[uVar19] != (int *)0x0) goto code_r0x0c8c17d4;
                          ppiRam2013d328[uVar19] = (int *)ppiVar23;
                        }
                        ppiVar36 = (int **)*ppiVar16;
                        uVar34 = uVar19;
                        ppiVar23 = ppiVar16;
                        ppiVar16 = ppiVar36;
                        if (ppiVar36 == (int **)0x0) break;
                      } while( true );
                    }
                  }
                }
                else {
                  ppiVar4 = (int **)((int)ppiVar28 + -1);
                  if (((uint)ppiVar4 & (uint)ppiVar28) != 0) {
                    ppiVar28 = (int **)FUN_0c14b6ec(ppiVar28);
                  }
                  if (ppiRam2013d32c < ppiVar28) {
                    cVar42 = (int **)0x3fffffff < ppiVar28;
                    if ((bool)cVar42) goto LAB_0c8c2b72;
                    ppiVar16 = (int **)FUN_0c689664((int)ppiVar28 << 2);
                    bVar41 = ppiRam2013d328 != (int **)0x0;
                    ppiVar36 = ppiRam2013d328;
                    ppiRam2013d328 = ppiVar16;
                    if (bVar41) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    ppiRam2013d32c = ppiVar28;
                    *ppiRam2013d328 = (int *)0x0;
                    if (ppiVar28 != (int **)0x1) goto LAB_0c8c0c68;
                    if (ppiRam2013d330 != (int **)0x0) {
                      pbVar15 = (byte *)0x0;
                      ppiVar36 = (int **)ppiRam2013d330[1];
                      goto LAB_0c8c17aa;
                    }
                  }
                  else {
LAB_0c8c1210:
                    ppiVar36 = ppiRam2013d32c;
                    if (ppiVar28 < ppiRam2013d32c) {
                      fVar43 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      ppiVar23 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                      if ((ppiRam2013d32c < (int **)0x3) ||
                         (ppiVar4 = (int **)((int)ppiRam2013d32c + -1),
                         ((uint)ppiVar4 & (uint)ppiRam2013d32c) != 0)) {
                        ppiVar23 = (int **)FUN_0c14b6ec();
                        if (ppiVar28 < ppiVar23) {
LAB_0c8c133e:
                          ppiVar28 = ppiVar23;
                          if (ppiVar36 <= ppiVar23) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          ppiVar36 = ppiRam2013d328;
                          if (ppiVar28 == (int **)0x0) {
                            if (ppiRam2013d328 == (int **)0x0) {
                              ppiVar23 = (int **)0x0;
                              ppiRam2013d328 = ppiVar28;
                            }
                            else {
                              ppiRam2013d328 = ppiVar28;
                              FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                              ppiVar23 = ppiRam2013d328;
                            }
                            ppiStack_174 = (int **)((int)ppiVar40 << 2);
                            ppiVar36 = (int **)0x0;
                            ppiRam2013d32c = ppiVar28;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar42 = (int **)0x3fffffff < ppiVar28;
                        if ((bool)cVar42) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((int **)0x1 < ppiVar23) {
                          ppiVar4 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar23 + -1)));
                          ppiVar23 = (int **)(1 << ((uint)ppiVar4 & 0xff));
                          if (ppiVar28 < ppiVar23) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (ppiVar23 <= ppiVar28) goto LAB_0c8c19ee;
                        ppiVar28 = (int **)0x1;
                      }
                      ppiVar36 = (int **)FUN_0c689664((int)ppiVar28 * 4);
                      ppiVar16 = ppiRam2013d328;
                      bVar41 = ppiRam2013d328 != (int **)0x0;
                      ppiRam2013d328 = ppiVar36;
                      if (bVar41) {
                        FUN_0c688864(ppiVar16,(int)ppiRam2013d32c << 2);
                      }
                      ppiRam2013d32c = ppiVar28;
                      *ppiRam2013d328 = (int *)0x0;
                      if (ppiVar28 == (int **)0x1) {
                        if (ppiRam2013d330 != (int **)0x0) {
                          pbVar15 = (byte *)0x0;
                          ppiVar16 = (int **)ppiRam2013d330[1];
LAB_0c8c28fa:
                          ppiVar36 = ppiRam2013d330;
                          ppiRam2013d328[(uint)ppiVar16 & (uint)pbVar15] = (int *)0x2013d330;
                          uVar34 = (uint)ppiVar16 & (uint)pbVar15;
                          ppiVar16 = (int **)*ppiVar36;
                          while (ppiVar23 = ppiVar16, ppiVar23 != (int **)0x0) {
                            uVar19 = (uint)pbVar15 & (uint)ppiVar23[1];
                            if (uVar19 != uVar34) {
                              if (ppiRam2013d328[uVar19] == (int *)0x0) {
                                ppiRam2013d328[uVar19] = (int *)ppiVar36;
                              }
                              else {
                                *ppiVar36 = *ppiVar23;
                                *ppiVar23 = (int *)*ppiRam2013d328[uVar19];
                                *ppiRam2013d328[uVar19] = (int)ppiVar23;
                                uVar19 = uVar34;
                                ppiVar23 = ppiVar36;
                              }
                            }
                            uVar34 = uVar19;
                            ppiVar36 = ppiVar23;
                            ppiVar16 = (int **)*ppiVar23;
                          }
                        }
                      }
                      else {
                        iVar35 = 4;
                        do {
                          pbVar15 = (byte *)((int)ppiRam2013d328 + iVar35);
                          pbVar15[0] = 0;
                          ppiVar36 = ppiRam2013d330;
                          pbVar15[1] = 0;
                          pbVar15[2] = 0;
                          pbVar15[3] = 0;
                          iVar35 = iVar35 + 4;
                        } while ((int)ppiVar28 * 4 != iVar35);
                        if (ppiRam2013d330 != (int **)0x0) {
                          pbVar15 = (byte *)((int)ppiVar28 + -1);
                          ppiVar16 = (int **)ppiRam2013d330[1];
                          if (((uint)pbVar15 & (uint)ppiVar28) == 0) goto LAB_0c8c28fa;
                          if (ppiVar28 <= ppiVar16) {
                            ppiVar16 = (int **)((int)ppiVar16 -
                                               (int)ppiVar28 * ((uint)ppiVar16 / (uint)ppiVar28));
                          }
                          ppiRam2013d328[(int)ppiVar16] = (int *)0x2013d330;
                          ppiVar23 = (int **)*ppiVar36;
                          while (ppiVar4 = ppiVar23, ppiVar4 != (int **)0x0) {
                            ppiVar22 = (int **)ppiVar4[1];
                            if (ppiVar28 <= ppiVar22) {
                              ppiVar22 = (int **)((int)ppiVar22 -
                                                 (int)ppiVar28 * ((uint)ppiVar22 / (uint)ppiVar28));
                            }
                            if (ppiVar22 != ppiVar16) {
                              if (ppiRam2013d328[(int)ppiVar22] == (int *)0x0) {
                                ppiRam2013d328[(int)ppiVar22] = (int *)ppiVar36;
                              }
                              else {
                                *ppiVar36 = *ppiVar4;
                                *ppiVar4 = (int *)*ppiRam2013d328[(int)ppiVar22];
                                *ppiRam2013d328[(int)ppiVar22] = (int)ppiVar4;
                                ppiVar22 = ppiVar16;
                                ppiVar4 = ppiVar36;
                              }
                            }
                            ppiVar16 = ppiVar22;
                            ppiVar36 = ppiVar4;
                            ppiVar23 = (int **)*ppiVar4;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                ppiVar36 = ppiRam2013d32c;
                ppiVar23 = ppiRam2013d328;
                if (((uint)((int)ppiRam2013d32c + -1) & (uint)ppiRam2013d32c) == 0) {
                  ppiVar40 = (int **)((uint)ppiVar40 & (uint)((int)ppiRam2013d32c + -1));
LAB_0c8c1090:
                  ppiStack_174 = (int **)((int)ppiVar40 << 2);
                  goto LAB_0c8c0a58;
                }
                if (ppiVar40 < ppiRam2013d32c) goto LAB_0c8c1090;
                iVar35 = (int)ppiVar40 -
                         (int)ppiRam2013d32c * ((uint)ppiVar40 / (uint)ppiRam2013d32c);
                ppiStack_174 = (int **)(iVar35 * 4);
                piVar21 = ppiRam2013d328[iVar35];
                if (piVar21 != (int *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *ppiVar20 = (int *)ppiRam2013d330;
                pbVar15 = (byte *)((int)ppiVar23 + (int)ppiStack_174);
                ppiRam2013d330 = ppiVar20;
                pbVar15[0] = 0x30;
                ppiVar23 = ppiRam2013d328;
                pbVar15[1] = 0xd3;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                ppiVar16 = ppiStack_174;
                if (*ppiVar20 != (int *)0x0) {
                  ppiVar16 = (int **)(*ppiVar20)[1];
                  if (((uint)ppiVar36 & (uint)((int)ppiVar36 + -1)) == 0) {
                    ppiVar16 = (int **)((uint)ppiVar16 & (uint)((int)ppiVar36 + -1));
                  }
                  else if (ppiVar36 <= ppiVar16) {
                    ppiVar16 = (int **)((int)ppiVar16 -
                                       (int)ppiVar36 * ((uint)ppiVar16 / (uint)ppiVar36));
                  }
                  ppiRam2013d328[(int)ppiVar16] = (int *)ppiVar20;
                  ppiVar16 = ppiVar23;
                }
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
                ppiVar4 = (int **)((uint)piRam2013d31c & 0xff);
                if (-1 < (int)ppiVar4 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
                piVar21 = piRam2013d324;
                ppiVar36 = ppiRam2013d320;
                if (ppiRam2013d320 < (int **)0xb) {
                  uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                  puVar6 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar42 = (int **)0xffffffee < ppiRam2013d320;
                  ppiVar40 = (int **)0x2013d31c;
                  ppiVar20 = ppiRam2013d320;
                  if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                  ppiVar16 = ppiRam2013d320 + 4;
                  puVar6 = (undefined *)FUN_0c689664((uint)ppiVar16 & 0xfffffff0);
                  uStack_d0 = (int *)((uint)ppiVar16 & 0xfffffff0 | 1);
                  ppiStack_cc = ppiVar36;
                  puStack_c8 = puVar6;
                }
                func_0x0c4c7d80(puVar6,piVar21,(byte *)((int)ppiVar36 + 1));
              }
              else {
                ppiVar4 = (int **)((uint)piRam2013d31c & 0xff);
                if ((int)ppiVar4 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
                *ppiStack_180 = piRam2013d31c;
                ppiStack_180[1] = (int *)ppiRam2013d320;
                ppiStack_180[2] = piRam2013d324;
              }
              ppiVar16 = (int **)FUN_0c8cb898();
              FUN_0c8bd73c(ppiStack_180,0x2013d350);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              }
              piVar21 = piRam2013d324;
              ppiVar36 = ppiRam2013d320;
              ppiVar40 = (int **)0x2013d31c;
              if ((int)((uint)piRam2013d31c & 0xff) << 0x1f < 0) {
                if (ppiRam2013d320 < (int **)0xb) {
                  uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                  puVar6 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar42 = (int **)0xffffffee < ppiRam2013d320;
                  ppiVar4 = (int **)((uint)piRam2013d31c & 0xff);
                  ppiVar20 = ppiRam2013d320;
                  if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                  ppiVar16 = ppiRam2013d320 + 4;
                  puVar6 = (undefined *)FUN_0c689664((uint)ppiVar16 & 0xfffffff0);
                  uStack_d0 = (int *)((uint)ppiVar16 & 0xfffffff0 | 1);
                  ppiStack_cc = ppiVar36;
                  puStack_c8 = puVar6;
                }
                func_0x0c4c7d80(puVar6,piVar21,(byte *)((int)ppiVar36 + 1));
              }
              else {
                *ppiStack_180 = piRam2013d31c;
                ppiStack_180[1] = (int *)ppiRam2013d320;
                ppiStack_180[2] = piRam2013d324;
              }
              uVar37 = FUN_0c8cb8ac();
              FUN_0c8be300(ppiStack_180,0x2013d33c,uVar37);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              }
              piVar21 = piRam2013d324;
              ppiVar36 = ppiRam2013d320;
              ppiVar16 = (int **)((int)((uint)piRam2013d31c & 0xff) << 0x1f);
              if (-1 < (int)ppiVar16) {
                *ppiStack_180 = piRam2013d31c;
                ppiStack_180[1] = (int *)ppiRam2013d320;
                ppiStack_180[2] = piRam2013d324;
                goto LAB_0c8c0ade;
              }
              if (ppiRam2013d320 < (int **)0xb) {
                uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                puVar6 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar42 = (int **)0xffffffee < ppiRam2013d320;
                ppiVar4 = (int **)((uint)piRam2013d31c & 0xff);
                ppiVar20 = ppiRam2013d320;
                if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                ppiVar16 = ppiRam2013d320 + 4;
                puVar6 = (undefined *)FUN_0c689664((uint)ppiVar16 & 0xfffffff0);
                uStack_d0 = (int *)((uint)ppiVar16 & 0xfffffff0 | 1);
                ppiStack_cc = ppiVar36;
                puStack_c8 = puVar6;
              }
              func_0x0c4c7d80(puVar6,piVar21,(byte *)((int)ppiVar36 + 1));
LAB_0c8c0ade:
              uVar37 = FUN_0c8cb8ac();
              FUN_0c8befec(ppiStack_180,0x2013d328,uVar37);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
                return;
              }
              return;
            }
            do {
              ppiRam2013d328[(int)ppiVar36] = (int *)0x0;
              ppiVar23 = ppiRam2013d330;
              ppiVar36 = (int **)((int)ppiVar36 + 1);
            } while (ppiVar16 != ppiVar36);
            ppiRam2013d330 = (int **)0x0;
            uRam2013d334 = 0;
            if (ppiVar23 == (int **)0x0) goto LAB_0c8c08ee;
            ppiVar36 = ppiVar23 + 2;
            FUN_0c15daf8(ppiVar36,auStack_134);
            ppiVar23[5] = piStack_128;
            *(byte *)(ppiVar23 + 6) = (byte)piStack_124;
            if ((int)((uint)*(byte *)(ppiVar23 + 2) << 0x1f) < 0) {
              ppiVar28 = (int **)ppiVar23[3];
              ppiVar4 = (int **)ppiVar23[4];
            }
            else {
              ppiVar28 = (int **)(uint)(*(byte *)(ppiVar23 + 2) >> 1);
              ppiVar4 = (int **)((int)ppiVar23 + 9);
            }
            ppiVar22 = (int **)*ppiVar23;
            ppiVar16 = ppiVar4;
            ppiVar20 = ppiVar28;
            if ((int **)0x3 < ppiVar28) {
              ppiVar5 = (int **)(((uint)(ppiVar28 + -1) & 0xfffffffc) + 4 + (int)ppiVar4);
              ppiVar40 = ppiVar28;
              do {
                ppiVar16 = ppiVar4 + 1;
                ppiVar40 = (int **)((int)ppiVar40 * 0x5bd1e995 ^
                                   ((int)*ppiVar4 * 0x5bd1e995 ^
                                   (uint)((int)*ppiVar4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppiVar4 = ppiVar16;
              } while (ppiVar16 != ppiVar5);
              ppiVar20 = (int **)((uint)ppiVar28 & 3);
              ppiVar4 = ppiVar5;
              ppiVar28 = ppiVar40;
            }
            if (ppiVar20 == (int **)0x2) {
LAB_0c8c14d0:
              ppiVar28 = (int **)((uint)ppiVar28 ^ (uint)*(byte *)((int)ppiVar4 + 1) << 8);
LAB_0c8c0672:
              ppiVar16 = (int **)0x5bd1e995;
              ppiVar28 = (int **)(((uint)*(byte *)ppiVar4 ^ (uint)ppiVar28) * 0x5bd1e995);
            }
            else {
              if (ppiVar20 == (int **)0x3) {
                ppiVar28 = (int **)((uint)ppiVar28 ^ (uint)*(byte *)((int)ppiVar4 + 2) << 0x10);
                goto LAB_0c8c14d0;
              }
              if (ppiVar20 == (int **)0x1) goto LAB_0c8c0672;
            }
            uVar34 = ((uint)ppiVar28 ^ (uint)ppiVar28 >> 0xd) * 0x5bd1e995;
            ppiVar4 = (int **)(uVar34 ^ uVar34 >> 0xf);
            ppiVar23[1] = (int *)ppiVar4;
            ppiVar28 = ppiRam2013d32c;
            ppiVar5 = ppiVar23;
            if (ppiRam2013d32c != (int **)0x0) {
              ppiStack_174 = (int **)((int)ppiRam2013d32c + -1);
              uVar34 = (uint)ppiRam2013d32c & (uint)ppiStack_174;
              if (uVar34 == 0) {
                ppiVar40 = (int **)((uint)ppiStack_174 & (uint)ppiVar4);
              }
              else {
                ppiVar40 = ppiVar4;
                if (ppiRam2013d32c <= ppiVar4) {
                  ppiVar40 = (int **)((int)ppiVar4 -
                                     (int)ppiRam2013d32c * ((uint)ppiVar4 / (uint)ppiRam2013d32c));
                }
              }
              ppiVar30 = ppiRam2013d328;
              ppiVar10 = ppiStack_174;
              ppiVar16 = ppiVar40;
              if ((ppiRam2013d328[(int)ppiVar40] != (int *)0x0) &&
                 (ppiVar20 = (int **)*ppiRam2013d328[(int)ppiVar40], ppiVar20 != (int **)0x0)) {
                ppiStack_17c = ppiVar23;
                ppiStack_188 = ppiRam2013d328;
                ppiStack_184 = ppiStack_174;
                ppiStack_178 = ppiVar22;
                do {
                  ppiVar24 = (int **)ppiVar20[1];
                  ppiVar22 = ppiStack_178;
                  if (ppiVar4 != ppiVar24) {
                    ppiVar30 = ppiStack_188;
                    ppiVar10 = ppiStack_184;
                    ppiVar5 = ppiStack_17c;
                    if (uVar34 == 0) {
                      do {
                        ppiVar16 = ppiStack_174;
                        if ((ppiVar40 != (int **)((uint)ppiVar24 & (uint)ppiStack_174)) ||
                           (ppiVar20 = (int **)*ppiVar20, ppiVar20 == (int **)0x0))
                        goto LAB_0c8c0736;
                        ppiVar24 = (int **)ppiVar20[1];
                      } while (ppiVar4 != ppiVar24);
                    }
                    else {
                      do {
                        if (ppiVar28 <= ppiVar24) {
                          ppiVar16 = (int **)((uint)ppiVar24 / (uint)ppiVar28);
                          ppiVar24 = (int **)((int)ppiVar24 - (int)ppiVar28 * (int)ppiVar16);
                        }
                        if ((ppiVar40 != ppiVar24) ||
                           (ppiVar20 = (int **)*ppiVar20, ppiVar20 == (int **)0x0))
                        goto LAB_0c8c0736;
                        ppiVar24 = (int **)ppiVar20[1];
                      } while (ppiVar4 != ppiVar24);
                    }
                  }
                  bVar1 = *(byte *)(ppiVar20 + 2);
                  if ((bVar1 & 1) == 0) {
                    ppiVar16 = (int **)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppiVar36 << 0x1f) < 0) goto LAB_0c8c1026;
                    if (ppiVar16 != (int **)(uint)(*(byte *)ppiVar36 >> 1)) goto LAB_0c8c0722;
                    pbVar15 = (byte *)((int)ppiVar23 + 9);
LAB_0c8c105c:
                    if (ppiVar16 == (int **)0x0) goto LAB_0c8c089a;
                    pbVar15 = pbVar15 + -1;
                    ppiVar5 = ppiVar20 + 2;
                    while( true ) {
                      ppiVar5 = (int **)((int)ppiVar5 + 1);
                      pbVar15 = pbVar15 + 1;
                      if (*(byte *)ppiVar5 != *pbVar15) break;
                      if ((byte *)((int)ppiVar20 + (int)((int)ppiVar16 + (8 - (int)ppiVar5))) ==
                          (byte *)0x0) goto LAB_0c8c089a;
                    }
                  }
                  else {
                    ppiVar16 = (int **)ppiVar20[3];
                    if ((int)((uint)*(byte *)ppiVar36 << 0x1f) < 0) {
LAB_0c8c1026:
                      if ((int **)ppiVar23[3] == ppiVar16) {
                        pbVar15 = (byte *)ppiVar23[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                        piVar21 = ppiVar20[4];
                        goto LAB_0c8c0718;
                      }
                    }
                    else if (ppiVar16 == (int **)(uint)(*(byte *)ppiVar36 >> 1)) {
                      piVar21 = ppiVar20[4];
                      pbVar15 = (byte *)((int)ppiVar23 + 9);
LAB_0c8c0718:
                      iVar35 = FUN_0c130b48(piVar21,pbVar15);
                      ppiVar22 = ppiStack_178;
                      if (iVar35 == 0) goto LAB_0c8c089a;
                    }
                  }
LAB_0c8c0722:
                  ppiVar20 = (int **)*ppiVar20;
                  ppiVar30 = ppiStack_188;
                  ppiVar10 = ppiStack_184;
                  ppiVar5 = ppiStack_17c;
                  ppiVar22 = ppiStack_178;
                } while (ppiVar20 != (int **)0x0);
              }
LAB_0c8c0736:
              fVar44 = (float)(uRam2013d334 + 1);
              fVar43 = (float)ppiVar28 * fRam2013d338;
              if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
              goto LAB_0c8c086c;
              ppiVar40 = (int **)((int)ppiVar28 * 2);
              ppiVar23 = ppiVar5;
              if (ppiVar28 < (int **)0x3) goto LAB_0c8c170e;
              fVar43 = (float)FPRoundInt(fVar44 / fRam2013d338,0x20,1,0);
              ppiVar4 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
              if (((uint)ppiStack_174 & (uint)ppiVar28) != 0) {
                ppiVar40 = (int **)((int)ppiVar40 + 1);
              }
              if (ppiVar40 < ppiVar4) {
                ppiVar40 = ppiVar4;
              }
              if (ppiVar40 != (int **)0x1) goto LAB_0c8c0792;
              ppiVar40 = (int **)0x2;
LAB_0c8c1544:
              fVar43 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
              ppiVar36 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
              ppiVar20 = ppiVar40;
              if (((int **)0x2 < ppiVar28) &&
                 (ppiVar4 = (int **)((int)ppiVar28 + -1), ((uint)ppiVar4 & (uint)ppiVar28) == 0)) {
                if ((int **)0x1 < ppiVar36) {
                  ppiVar4 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar36 + -1)));
                  ppiVar23 = (int **)(1 << ((uint)ppiVar4 & 0xff));
                  if (ppiVar40 < ppiVar23) goto LAB_0c8c1af0;
                  goto LAB_0c8c1af6;
                }
                if (ppiVar36 <= ppiVar40) goto LAB_0c8c1574;
                ppiVar20 = (int **)0x1;
LAB_0c8c1afe:
                ppiVar36 = (int **)FUN_0c689664((int)ppiVar20 * 4);
                ppiVar16 = ppiRam2013d328;
                bVar41 = ppiRam2013d328 != (int **)0x0;
                ppiRam2013d328 = ppiVar36;
                if (bVar41) {
                  FUN_0c688864(ppiVar16,(int)ppiRam2013d32c << 2);
                }
                pbVar15 = (byte *)0x0;
                ppiRam2013d32c = ppiVar20;
                *ppiRam2013d328 = (int *)0x0;
                if (ppiVar20 == (int **)0x1) {
                  ppiVar28 = ppiRam2013d32c;
                  if (ppiRam2013d330 != (int **)0x0) {
                    ppiVar16 = (int **)ppiRam2013d330[1];
LAB_0c8c2a16:
                    ppiVar36 = ppiRam2013d330;
                    ppiRam2013d328[(uint)ppiVar16 & (uint)pbVar15] = (int *)0x2013d330;
                    uVar34 = (uint)ppiVar16 & (uint)pbVar15;
                    ppiVar16 = (int **)*ppiVar36;
                    while (ppiVar20 = ppiVar16, ppiVar28 = ppiRam2013d32c, ppiVar20 != (int **)0x0)
                    {
                      uVar19 = (uint)ppiVar20[1] & (uint)pbVar15;
                      if (uVar19 != uVar34) {
                        if (ppiRam2013d328[uVar19] == (int *)0x0) {
                          ppiRam2013d328[uVar19] = (int *)ppiVar36;
                        }
                        else {
                          *ppiVar36 = *ppiVar20;
                          *ppiVar20 = (int *)*ppiRam2013d328[uVar19];
                          *ppiRam2013d328[uVar19] = (int)ppiVar20;
                          ppiVar20 = ppiVar36;
                          uVar19 = uVar34;
                        }
                      }
                      uVar34 = uVar19;
                      ppiVar36 = ppiVar20;
                      ppiVar16 = (int **)*ppiVar20;
                    }
                  }
                }
                else {
                  iVar35 = 4;
                  do {
                    pbVar15 = (byte *)((int)ppiRam2013d328 + iVar35);
                    pbVar15[0] = 0;
                    ppiVar36 = ppiRam2013d330;
                    pbVar15[1] = 0;
                    pbVar15[2] = 0;
                    pbVar15[3] = 0;
                    iVar35 = iVar35 + 4;
                  } while ((int)ppiVar20 * 4 - iVar35 != 0);
                  ppiVar28 = ppiRam2013d32c;
                  if (ppiRam2013d330 != (int **)0x0) {
                    pbVar15 = (byte *)((int)ppiVar20 + -1);
                    ppiVar16 = (int **)ppiRam2013d330[1];
                    if (((uint)pbVar15 & (uint)ppiVar20) == 0) goto LAB_0c8c2a16;
                    if (ppiVar20 <= ppiVar16) {
                      ppiVar16 = (int **)((int)ppiVar16 -
                                         (int)ppiVar20 * ((uint)ppiVar16 / (uint)ppiVar20));
                    }
                    ppiRam2013d328[(int)ppiVar16] = (int *)0x2013d330;
                    ppiVar23 = (int **)*ppiVar36;
                    while (ppiVar4 = ppiVar23, ppiVar28 = ppiRam2013d32c, ppiVar4 != (int **)0x0) {
                      ppiVar28 = (int **)ppiVar4[1];
                      if (ppiVar20 <= ppiVar28) {
                        ppiVar28 = (int **)((int)ppiVar28 -
                                           (int)ppiVar20 * ((uint)ppiVar28 / (uint)ppiVar20));
                      }
                      if (ppiVar28 != ppiVar16) {
                        if (ppiRam2013d328[(int)ppiVar28] == (int *)0x0) {
                          ppiRam2013d328[(int)ppiVar28] = (int *)ppiVar36;
                        }
                        else {
                          *ppiVar36 = *ppiVar4;
                          *ppiVar4 = (int *)*ppiRam2013d328[(int)ppiVar28];
                          *ppiRam2013d328[(int)ppiVar28] = (int)ppiVar4;
                          ppiVar4 = ppiVar36;
                          ppiVar28 = ppiVar16;
                        }
                      }
                      ppiVar16 = ppiVar28;
                      ppiVar36 = ppiVar4;
                      ppiVar23 = (int **)*ppiVar4;
                    }
                  }
                }
                goto LAB_0c8c085e;
              }
              ppiVar23 = (int **)FUN_0c14b6ec(ppiVar36);
              ppiVar36 = ppiVar4;
              if (ppiVar40 < ppiVar23) {
LAB_0c8c1af0:
                bVar41 = ppiVar28 <= ppiVar23;
                ppiVar20 = ppiVar23;
                ppiVar28 = ppiRam2013d32c;
                if (bVar41) goto LAB_0c8c085e;
LAB_0c8c1af6:
                cVar42 = (int **)0x3fffffff < ppiVar20;
                if ((bool)cVar42) goto LAB_0c8c2b72;
                goto LAB_0c8c1afe;
              }
LAB_0c8c1574:
              ppiVar23 = ppiRam2013d328;
              ppiVar4 = ppiVar36;
              if (ppiVar40 != (int **)0x0) goto LAB_0c8c1af6;
              if (ppiRam2013d328 == (int **)0x0) {
                ppiVar30 = (int **)0x0;
                ppiRam2013d328 = ppiVar40;
              }
              else {
                ppiRam2013d328 = ppiVar40;
                FUN_0c688864(ppiVar23,(int)ppiRam2013d32c << 2);
                ppiVar30 = ppiRam2013d328;
              }
              ppiVar28 = (int **)0x0;
              ppiVar10 = (int **)0xffffffff;
              ppiVar4 = (int **)ppiVar5[1];
              ppiRam2013d32c = ppiVar40;
LAB_0c8c159c:
              ppiVar4 = (int **)((uint)ppiVar4 & (uint)ppiVar10);
              piVar21 = ppiVar30[(int)ppiVar4];
              uVar34 = 0;
              if (piVar21 == (int *)0x0) {
LAB_0c8c15ac:
                *ppiVar5 = (int *)ppiRam2013d330;
                ppiRam2013d330 = ppiVar5;
                ppiRam2013d328[(int)ppiVar4] = (int *)0x2013d330;
                ppiVar36 = ppiRam2013d328;
                ppiVar16 = (int **)0x0;
                if (*ppiVar5 != (int *)0x0) {
                  ppiVar16 = (int **)(*ppiVar5)[1];
                  if (uVar34 == 0) {
                    ppiVar16 = (int **)((uint)ppiVar16 & (uint)ppiVar10);
                  }
                  else if (ppiVar28 <= ppiVar16) {
                    ppiVar16 = (int **)((int)ppiVar16 -
                                       (int)ppiVar28 * ((uint)ppiVar16 / (uint)ppiVar28));
                  }
                  ppiRam2013d328[(int)ppiVar16] = (int *)ppiVar5;
                  ppiVar16 = ppiVar36;
                }
              }
              else {
LAB_0c8c088a:
                ppiVar16 = (int **)*piVar21;
                *ppiVar5 = (int *)ppiVar16;
                *piVar21 = (int)ppiVar5;
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
              if (ppiVar22 != (int **)0x0) {
                ppiVar16 = (int **)(uint)*(byte *)(ppiVar22 + 2);
                ppiVar36 = (int **)*ppiVar22;
                if ((int)ppiVar16 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(ppiVar22,0x1c), ppiVar22 = ppiVar36, ppiVar36 != (int **)0x0) {
                  while( true ) {
                    ppiVar16 = (int **)(uint)*(byte *)(ppiVar22 + 2);
                    ppiVar36 = (int **)*ppiVar22;
                    if (-1 < (int)ppiVar16 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(ppiVar22[4],(uint)ppiVar22[2] & 0xfffffffe);
                    FUN_0c688864(ppiVar22,0x1c);
                    ppiVar22 = ppiVar36;
                    if (ppiVar36 == (int **)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              goto LAB_0c8c0a6c;
            }
            fVar44 = (float)(uRam2013d334 + 1);
            if ((int)((uint)(fRam2013d338 * 0.0 < fVar44) << 0x1f) < 0) {
              ppiVar40 = (int **)0x0;
LAB_0c8c170e:
              ppiVar36 = (int **)((int)ppiVar40 + 1);
              ppiVar5 = ppiVar23;
            }
            else {
              ppiVar36 = (int **)0x1;
            }
            fVar43 = (float)FPRoundInt(fVar44 / fRam2013d338,0x20,1,0);
            ppiVar40 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (ppiVar40 < ppiVar36) {
              ppiVar40 = ppiVar36;
            }
            if (ppiVar40 == (int **)0x1) {
              if ((int **)0x1 < ppiVar28) {
                ppiVar40 = (int **)0x2;
                ppiVar4 = (int **)0x1;
                goto LAB_0c8c153e;
              }
              ppiVar16 = (int **)FUN_0c689664(8);
              if (ppiRam2013d328 != (int **)0x0) {
                ppiVar40 = (int **)0x2;
                ppiVar36 = ppiRam2013d328;
                ppiRam2013d328 = ppiVar16;
LAB_0c8c07b6:
                FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                goto LAB_0c8c07c0;
              }
              ppiVar40 = (int **)0x2;
              ppiRam2013d328 = ppiVar16;
              *ppiVar16 = (int *)0x0;
              ppiRam2013d32c = (int **)0x2;
LAB_0c8c07cc:
              iVar35 = 4;
              do {
                pbVar15 = (byte *)((int)ppiRam2013d328 + iVar35);
                pbVar15[0] = 0;
                ppiVar16 = ppiRam2013d330;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar35 = iVar35 + 4;
              } while ((int)ppiVar40 * 4 - iVar35 != 0);
              ppiVar28 = ppiRam2013d32c;
              if (ppiRam2013d330 != (int **)0x0) {
                pbVar15 = (byte *)((int)ppiVar40 + -1);
                ppiVar36 = (int **)ppiRam2013d330[1];
                if (((uint)pbVar15 & (uint)ppiVar40) != 0) {
                  if (ppiVar40 <= ppiVar36) {
                    ppiVar36 = (int **)((int)ppiVar36 -
                                       (int)ppiVar40 * ((uint)ppiVar36 / (uint)ppiVar40));
                  }
                  ppiRam2013d328[(int)ppiVar36] = (int *)0x2013d330;
                  ppiVar20 = (int **)*ppiVar16;
joined_r0x0c8c07fe:
                  ppiVar28 = ppiRam2013d32c;
                  if (ppiVar20 != (int **)0x0) {
                    do {
                      ppiVar23 = (int **)ppiVar20[1];
                      if (ppiVar40 <= ppiVar23) {
                        ppiVar23 = (int **)((int)ppiVar23 -
                                           (int)ppiVar40 * ((uint)ppiVar23 / (uint)ppiVar40));
                      }
                      if (ppiVar23 != ppiVar36) {
                        if (ppiRam2013d328[(int)ppiVar23] != (int *)0x0) goto code_r0x0c8c0824;
                        ppiRam2013d328[(int)ppiVar23] = (int *)ppiVar16;
                      }
                      ppiVar4 = (int **)*ppiVar20;
                      ppiVar16 = ppiVar20;
                      ppiVar20 = ppiVar4;
                      ppiVar28 = ppiRam2013d32c;
                      ppiVar36 = ppiVar23;
                      if (ppiVar4 == (int **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c085e;
                }
LAB_0c8c1a26:
                ppiVar16 = ppiRam2013d330;
                ppiRam2013d328[(uint)ppiVar36 & (uint)pbVar15] = (int *)0x2013d330;
                uVar34 = (uint)ppiVar36 & (uint)pbVar15;
                ppiVar36 = (int **)*ppiVar16;
                while (ppiVar20 = ppiVar36, ppiVar28 = ppiRam2013d32c, ppiVar20 != (int **)0x0) {
                  uVar19 = (uint)ppiVar20[1] & (uint)pbVar15;
                  if (uVar19 != uVar34) {
                    if (ppiRam2013d328[uVar19] == (int *)0x0) {
                      ppiRam2013d328[uVar19] = (int *)ppiVar16;
                    }
                    else {
                      *ppiVar16 = *ppiVar20;
                      *ppiVar20 = (int *)*ppiRam2013d328[uVar19];
                      *ppiRam2013d328[uVar19] = (int)ppiVar20;
                      ppiVar20 = ppiVar16;
                      uVar19 = uVar34;
                    }
                  }
                  uVar34 = uVar19;
                  ppiVar16 = ppiVar20;
                  ppiVar36 = (int **)*ppiVar20;
                }
              }
LAB_0c8c085e:
              ppiVar10 = (int **)((int)ppiVar28 + -1);
              ppiVar4 = (int **)ppiVar5[1];
              uVar34 = (uint)ppiVar28 & (uint)ppiVar10;
              ppiVar30 = ppiRam2013d328;
LAB_0c8c086c:
              if (uVar34 == 0) goto LAB_0c8c159c;
              if (ppiVar28 <= ppiVar4) {
                ppiVar4 = (int **)((int)ppiVar4 - (int)ppiVar28 * ((uint)ppiVar4 / (uint)ppiVar28));
              }
              piVar21 = ppiVar30[(int)ppiVar4];
              if (piVar21 == (int *)0x0) goto LAB_0c8c15ac;
              goto LAB_0c8c088a;
            }
LAB_0c8c0792:
            ppiVar4 = (int **)((int)ppiVar40 + -1);
            if (((uint)ppiVar4 & (uint)ppiVar40) != 0) {
              ppiVar40 = (int **)FUN_0c14b6ec(ppiVar40);
              ppiVar28 = ppiRam2013d32c;
            }
            if (ppiVar40 <= ppiVar28) {
LAB_0c8c153e:
              if (ppiVar40 < ppiVar28) goto LAB_0c8c1544;
              goto LAB_0c8c085e;
            }
            cVar42 = (int **)0x3fffffff < ppiVar40;
            if (!(bool)cVar42) {
              ppiVar16 = (int **)FUN_0c689664((int)ppiVar40 << 2);
              bVar41 = ppiRam2013d328 != (int **)0x0;
              ppiVar36 = ppiRam2013d328;
              ppiRam2013d328 = ppiVar16;
              if (bVar41) goto LAB_0c8c07b6;
LAB_0c8c07c0:
              pbVar15 = (byte *)0x0;
              ppiRam2013d32c = ppiVar40;
              *ppiRam2013d328 = (int *)0x0;
              if (ppiVar40 != (int **)0x1) goto LAB_0c8c07cc;
              ppiVar28 = ppiRam2013d32c;
              if (ppiRam2013d330 != (int **)0x0) {
                ppiVar36 = (int **)ppiRam2013d330[1];
                goto LAB_0c8c1a26;
              }
              goto LAB_0c8c085e;
            }
LAB_0c8c2b72:
            uVar37 = 0xc8c2b77;
            heapcheck();
            iVar2 = iRam0000001f;
            ppiVar36 = ppiRam0000001b;
            piVar21 = piRam00000017;
            iVar35 = iRam00000013;
            if (cVar42 == '\0') {
              piVar26 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar34 = piVar26[1];
              uVar19 = *(uint *)(piVar26[2] + 4);
              if ((uVar34 & uVar34 - 1) == 0) {
                uVar19 = uVar19 & uVar34 - 1;
              }
              else if (uVar34 <= uVar19) {
                uVar19 = uVar19 - uVar34 * (uVar19 / uVar34);
              }
              *(int **)(*piVar26 + uVar19 * 4) = piVar26 + 2;
              pppiVar31 = pppiVar38;
LAB_0c8c2be8:
              ppiVar36 = *(int ***)((int)pppiVar31 + 0xc);
            }
            else {
              iVar7 = 0x13;
              pppiVar32 = &ppiStack_188;
              if (cVar42 == '\0') goto LAB_0c8c2c30;
              if (cVar42 == '\0') goto LAB_0c8c2c0c;
              piVar26 = (int *)0x13;
              uStack_18c = uVar37;
              puStack_190 = (undefined1 *)&ppiStack_188;
              ppiStack_194 = ppiVar20;
              ppiStack_198 = ppiVar40;
              pppiVar31 = (int ***)auStack_1b0;
              pppiVar38 = (int ***)auStack_1b0;
              uStack_19c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_1ac = iVar35;
              piStack_1a8 = piRam00000017;
              piRam00000017 = (int *)0x0;
              ppiStack_1a4 = ppiRam0000001b;
              ppiRam0000001b = (int **)0x0;
              iStack_1a0 = iVar2;
              if (iVar2 != 0) {
                piVar3 = ppiVar36[1];
                if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
                  piVar3 = (int *)((uint)piVar3 & (int)piVar21 - 1U);
                }
                else if (piVar21 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar21 * ((uint)piVar3 / (uint)piVar21));
                }
                *(int ****)(iVar35 + (int)piVar3 * 4) = &ppiStack_1a4;
                pppiVar31 = (int ***)auStack_1b0;
                if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
                goto LAB_0c8c2be8;
              }
            }
            if (ppiVar36 != (int **)0x0) {
              ppiVar4 = ppiVar36 + 2;
              ppiVar20 = (int **)*ppiVar36;
              if ((int)((uint)*(byte *)(ppiVar36 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
              while (FUN_0c688864(ppiVar36,0x24), ppiVar20 != (int **)0x0) {
                while( true ) {
                  ppiVar4 = ppiVar20 + 2;
                  ppiVar16 = (int **)(uint)*(byte *)(ppiVar20 + 5);
                  ppiVar40 = ppiVar20;
                  ppiVar20 = (int **)*ppiVar20;
LAB_0c8c2c0c:
                  ppiVar36 = ppiVar40;
                  if (-1 < (int)ppiVar16 << 0x1f) break;
LAB_0c8c2c10:
                  FUN_0c688864(ppiVar4[5],(uint)ppiVar4[3] & 0xfffffffe);
                  FUN_0c688864(ppiVar36,0x24);
                  if (ppiVar20 == (int **)0x0) goto LAB_0c8c2c28;
                }
              }
            }
LAB_0c8c2c28:
            iVar7 = *(int *)((int)pppiVar31 + 4);
            *(undefined4 *)((int)pppiVar31 + 4) = 0;
            pppiVar32 = pppiVar31;
            if (iVar7 == 0) {
              return;
            }
LAB_0c8c2c30:
            FUN_0c688864(iVar7,*(int *)((int)pppiVar32 + 8) << 2);
            return;
          }
        }
        ppiStack_174 = (int **)&uStack_d0;
LAB_0c8c0264:
        ppiVar36 = ppiStack_174 + 7;
        ppiVar20 = (int **)*ppiStack_174;
        ppiVar40 = ppiRam2013d354;
        do {
          ppiVar23 = ppiVar40;
          ppiRam2013d354 = ppiVar40;
          if (ppiVar40 != (int **)0x0) {
            pbVar15 = (byte *)((int)ppiVar40 + -1);
            ppiVar16 = (int **)((uint)ppiVar40 & (uint)pbVar15);
            if (ppiVar16 == (int **)0x0) {
              ppiVar4 = (int **)((uint)ppiVar20 & (uint)pbVar15);
            }
            else {
              ppiVar4 = ppiVar20;
              if (ppiVar40 <= ppiVar20) {
                ppiVar4 = (int **)((int)ppiVar20 - (int)ppiVar40 * ((uint)ppiVar20 / (uint)ppiVar40)
                                  );
              }
            }
            ppiVar23 = (int **)((int)ppiVar4 << 2);
            if ((ppiRam2013d350[(int)ppiVar4] != (int *)0x0) &&
               (piVar21 = (int *)*ppiRam2013d350[(int)ppiVar4], piVar21 != (int *)0x0)) {
              if (ppiVar16 == (int **)0x0) {
                do {
                  if (ppiVar20 == (int **)piVar21[1]) {
                    ppiVar16 = (int **)piVar21[2];
                    if (ppiVar20 == ppiVar16) goto joined_r0x0c8c03ce;
                  }
                  else {
                    ppiVar16 = (int **)((uint)piVar21[1] & (uint)pbVar15);
                    if (ppiVar4 != ppiVar16) break;
                  }
                  piVar21 = (int *)*piVar21;
                } while (piVar21 != (int *)0x0);
              }
              else {
                do {
                  ppiVar16 = (int **)piVar21[1];
                  if (ppiVar20 == ppiVar16) {
                    ppiVar16 = (int **)piVar21[2];
                    if (ppiVar20 == ppiVar16) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (ppiVar40 <= ppiVar16) {
                      ppiVar16 = (int **)((int)ppiVar16 -
                                         (int)ppiVar40 * ((uint)ppiVar16 / (uint)ppiVar40));
                    }
                    if (ppiVar4 != ppiVar16) break;
                  }
                  piVar21 = (int *)*piVar21;
                } while (piVar21 != (int *)0x0);
              }
            }
          }
          ppiVar28 = (int **)FUN_0c689664(0x24);
          ppiVar4 = ppiVar28 + 2;
          if (ppiVar4 != (int **)0x0) {
            piVar21 = ppiVar36[-5];
            ppiVar28[2] = ppiVar36[-7];
            ppiVar28[4] = piVar21;
            bVar1 = *(byte *)(ppiVar36 + -4);
            ppiVar28[3] = ppiVar36[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppiVar16 = (int **)ppiVar36[-3];
              ppiStack_174 = (int **)ppiVar36[-2];
              if (ppiVar16 < (int **)0xb) {
                *(byte *)(ppiVar28 + 5) = (byte)((int)ppiVar16 << 1);
                pbVar15 = (byte *)((int)ppiVar28 + 0x15);
                ppiStack_178 = ppiVar4;
              }
              else {
                cVar42 = (int **)0xffffffee < ppiVar16;
                ppiStack_180 = ppiVar4;
                if ((int **)0xffffffef < ppiVar16) goto LAB_0c8c2b72;
                ppiStack_178 = (int **)((uint)(ppiVar16 + 4) & 0xfffffff0);
                ppiStack_17c = ppiVar16;
                pbVar15 = (byte *)FUN_0c689664(ppiStack_178);
                ppiStack_180[4] = (int *)ppiStack_17c;
                ppiStack_180[5] = (int *)pbVar15;
                ppiStack_180[3] = (int *)((uint)ppiStack_178 | 1);
                ppiVar16 = ppiStack_17c;
                ppiStack_178 = ppiStack_180;
              }
              func_0x0c4c7d80(pbVar15,ppiStack_174,(byte *)((int)ppiVar16 + 1));
              ppiVar4 = ppiStack_178;
            }
            else {
              piVar21 = ppiVar36[-3];
              piVar26 = ppiVar36[-2];
              ppiVar28[5] = ppiVar36[-4];
              ppiVar28[6] = piVar21;
              ppiVar28[7] = piVar26;
            }
            ppiVar16 = (int **)(uint)*(byte *)(ppiVar36 + -1);
            *(byte *)(ppiVar4 + 6) = *(byte *)(ppiVar36 + -1);
          }
          fVar43 = fRam2013d360;
          fVar45 = (float)(uRam2013d35c + 1);
          fVar44 = (float)ppiVar40 * fRam2013d360;
          ppiVar28[1] = (int *)ppiVar20;
          *ppiVar28 = (int *)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            ppiVar22 = ppiRam2013d350;
            if (ppiVar40 == (int **)0x0) {
              ppiVar23 = (int **)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            piVar21 = *(int **)((int)ppiVar22 + (int)ppiVar23);
            if (piVar21 == (int *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            ppiVar16 = (int **)*piVar21;
            *ppiVar28 = (int *)ppiVar16;
            *piVar21 = (int)ppiVar28;
          }
          else {
            ppiVar23 = (int **)((int)ppiVar40 * 2);
            if (ppiVar40 < (int **)0x3) {
              ppiVar23 = (int **)((int)ppiVar23 + 1);
            }
            else if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) != 0) {
              ppiVar23 = (int **)((int)ppiVar23 + 1);
            }
LAB_0c8c0ec8:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            ppiVar22 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (ppiVar22 < ppiVar23) {
              ppiVar22 = ppiVar23;
            }
            if (ppiVar22 == (int **)0x1) {
              if ((int **)0x1 < ppiRam2013d354) {
                ppiVar22 = (int **)0x2;
                goto LAB_0c8c1352;
              }
              ppiVar16 = (int **)FUN_0c689664(8);
              if (ppiRam2013d350 != (int **)0x0) {
                ppiVar22 = (int **)0x2;
                ppiVar23 = ppiRam2013d350;
                ppiRam2013d350 = ppiVar16;
                goto LAB_0c8c0f16;
              }
              ppiRam2013d350 = ppiVar16;
              *ppiVar16 = (int *)0x0;
              ppiVar22 = (int **)0x2;
              ppiRam2013d354 = (int **)0x2;
LAB_0c8c0f34:
              iVar35 = 4;
              do {
                ppiVar16 = ppiRam2013d350;
                pbVar15 = (byte *)((int)ppiRam2013d350 + iVar35);
                pbVar15[0] = 0;
                ppiVar23 = ppiRam2013d358;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar35 = iVar35 + 4;
              } while (iVar35 != (int)ppiVar22 * 4);
              if (ppiRam2013d358 != (int **)0x0) {
                ppiVar16 = (int **)((int)ppiVar22 + -1);
                ppiVar4 = (int **)ppiRam2013d358[1];
                if (((uint)ppiVar16 & (uint)ppiVar22) != 0) {
                  if (ppiVar22 <= ppiVar4) {
                    ppiVar4 = (int **)((int)ppiVar4 -
                                      (int)ppiVar22 * ((uint)ppiVar4 / (uint)ppiVar22));
                  }
                  ppiVar16 = (int **)0x0;
                  ppiRam2013d350[(int)ppiVar4] = (int *)0x2013d358;
                  ppiVar40 = (int **)*ppiVar23;
joined_r0x0c8c0f72:
                  if (ppiVar40 != (int **)0x0) {
                    do {
                      ppiVar5 = ppiRam2013d350;
                      ppiVar30 = (int **)ppiVar40[1];
                      if (ppiVar22 <= ppiVar30) {
                        ppiVar16 = (int **)((uint)ppiVar30 / (uint)ppiVar22);
                        ppiVar30 = (int **)((int)ppiVar30 - (int)ppiVar22 * (int)ppiVar16);
                      }
                      if (ppiVar30 != ppiVar4) {
                        if (ppiRam2013d350[(int)ppiVar30] != (int *)0x0) goto code_r0x0c8c0f92;
                        ppiRam2013d350[(int)ppiVar30] = (int *)ppiVar23;
                        ppiVar16 = ppiVar5;
                      }
                      ppiVar5 = (int **)*ppiVar40;
                      ppiVar4 = ppiVar30;
                      ppiVar23 = ppiVar40;
                      ppiVar40 = ppiVar5;
                      if (ppiVar5 == (int **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                ppiVar23 = ppiRam2013d358;
                ppiRam2013d350[(uint)ppiVar4 & (uint)ppiVar16] = (int *)0x2013d358;
                uVar34 = (uint)ppiVar4 & (uint)ppiVar16;
                ppiVar4 = (int **)*ppiVar23;
                while (ppiVar40 = ppiVar4, ppiVar40 != (int **)0x0) {
                  uVar19 = (uint)ppiVar40[1] & (uint)ppiVar16;
                  if (uVar34 != uVar19) {
                    if (ppiRam2013d350[uVar19] == (int *)0x0) {
                      ppiRam2013d350[uVar19] = (int *)ppiVar23;
                    }
                    else {
                      *ppiVar23 = *ppiVar40;
                      *ppiVar40 = (int *)*ppiRam2013d350[uVar19];
                      *ppiRam2013d350[uVar19] = (int)ppiVar40;
                      uVar19 = uVar34;
                      ppiVar40 = ppiVar23;
                    }
                  }
                  uVar34 = uVar19;
                  ppiVar23 = ppiVar40;
                  ppiVar4 = (int **)*ppiVar40;
                }
              }
            }
            else {
              ppiVar4 = (int **)((int)ppiVar22 + -1);
              if (((uint)ppiVar4 & (uint)ppiVar22) != 0) {
                ppiVar22 = (int **)FUN_0c14b6ec(ppiVar22);
              }
              if (ppiRam2013d354 < ppiVar22) {
                cVar42 = (int **)0x3fffffff < ppiVar22;
                ppiVar40 = ppiRam2013d354;
                if ((bool)cVar42) goto LAB_0c8c2b72;
                ppiVar16 = (int **)FUN_0c689664((int)ppiVar22 << 2);
                bVar41 = ppiRam2013d350 != (int **)0x0;
                ppiVar23 = ppiRam2013d350;
                ppiRam2013d350 = ppiVar16;
                if (bVar41) {
LAB_0c8c0f16:
                  FUN_0c688864(ppiVar23,(int)ppiRam2013d354 << 2);
                }
                ppiVar16 = (int **)0x0;
                ppiRam2013d354 = ppiVar22;
                *ppiRam2013d350 = (int *)0x0;
                if (ppiVar22 != (int **)0x1) goto LAB_0c8c0f34;
                if (ppiRam2013d358 != (int **)0x0) {
                  ppiVar16 = (int **)0x0;
                  ppiVar4 = (int **)ppiRam2013d358[1];
                  goto LAB_0c8c185c;
                }
              }
              else {
LAB_0c8c1352:
                ppiVar4 = ppiVar22;
                ppiVar40 = ppiRam2013d354;
                if (ppiVar4 < ppiRam2013d354) {
                  fVar43 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  ppiVar23 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if ((ppiRam2013d354 < (int **)0x3) ||
                     (((uint)((int)ppiRam2013d354 + -1) & (uint)ppiRam2013d354) != 0)) {
                    ppiVar23 = (int **)FUN_0c14b6ec();
                    if (ppiVar4 < ppiVar23) {
LAB_0c8c1480:
                      ppiVar4 = ppiVar23;
                      if (ppiVar40 <= ppiVar23) goto LAB_0c8c0fd2;
                    }
                    else {
LAB_0c8c1a88:
                      ppiVar23 = ppiRam2013d350;
                      if (ppiVar4 == (int **)0x0) {
                        if (ppiRam2013d350 == (int **)0x0) {
                          ppiVar22 = (int **)0x0;
                          ppiRam2013d350 = ppiVar4;
                        }
                        else {
                          ppiRam2013d350 = ppiVar4;
                          FUN_0c688864(ppiVar23,(int)ppiRam2013d354 << 2);
                          ppiVar22 = ppiRam2013d350;
                        }
                        ppiVar40 = (int **)0x0;
                        ppiVar23 = (int **)((int)ppiVar20 << 2);
                        ppiRam2013d354 = ppiVar4;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar42 = (int **)0x3fffffff < ppiVar4;
                    if ((bool)cVar42) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((int **)0x1 < ppiVar23) {
                      ppiVar16 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar23 + -1)));
                      ppiVar23 = (int **)(1 << ((uint)ppiVar16 & 0xff));
                      if (ppiVar4 < ppiVar23) goto LAB_0c8c1480;
                      goto LAB_0c8c1398;
                    }
                    if (ppiVar23 <= ppiVar4) goto LAB_0c8c1a88;
                    ppiVar4 = (int **)0x1;
                  }
                  ppiStack_174 = ppiVar4;
                  ppiVar23 = (int **)FUN_0c689664((int)ppiVar4 * 4);
                  ppiVar16 = ppiRam2013d350;
                  bVar41 = ppiRam2013d350 != (int **)0x0;
                  ppiRam2013d350 = ppiVar23;
                  if (bVar41) {
                    FUN_0c688864(ppiVar16,(int)ppiRam2013d354 << 2);
                  }
                  ppiVar16 = (int **)0x0;
                  ppiRam2013d354 = ppiStack_174;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiStack_174 == (int **)0x1) {
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar23 = (int **)ppiRam2013d358[1];
                      goto LAB_0c8c296a;
                    }
                  }
                  else {
                    iVar35 = 4;
                    do {
                      pbVar15 = (byte *)((int)ppiRam2013d350 + iVar35);
                      pbVar15[0] = 0;
                      ppiVar40 = ppiRam2013d358;
                      ppiVar22 = ppiRam2013d350;
                      pbVar15[1] = 0;
                      pbVar15[2] = 0;
                      pbVar15[3] = 0;
                      iVar35 = iVar35 + 4;
                    } while ((int)ppiVar4 * 4 - iVar35 != 0);
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar16 = (int **)((int)ppiStack_174 + -1);
                      ppiVar23 = (int **)ppiRam2013d358[1];
                      if (((uint)ppiVar16 & (uint)ppiStack_174) != 0) {
                        if (ppiStack_174 <= ppiVar23) {
                          ppiVar23 = (int **)((int)ppiVar23 -
                                             (int)ppiStack_174 *
                                             ((uint)ppiVar23 / (uint)ppiStack_174));
                        }
                        ppiRam2013d350[(int)ppiVar23] = (int *)0x2013d358;
                        ppiVar4 = (int **)*ppiVar40;
                        ppiVar16 = ppiVar22;
joined_r0x0c8c141c:
                        if (ppiVar4 != (int **)0x0) {
                          do {
                            ppiVar16 = (int **)ppiVar4[1];
                            if (ppiStack_174 <= ppiVar16) {
                              ppiVar16 = (int **)((int)ppiVar16 -
                                                 (int)ppiStack_174 *
                                                 ((uint)ppiVar16 / (uint)ppiStack_174));
                            }
                            if (ppiVar16 != ppiVar23) {
                              if (ppiRam2013d350[(int)ppiVar16] != (int *)0x0)
                              goto code_r0x0c8c1434;
                              ppiRam2013d350[(int)ppiVar16] = (int *)ppiVar40;
                            }
                            ppiVar22 = (int **)*ppiVar4;
                            ppiVar40 = ppiVar4;
                            ppiVar4 = ppiVar22;
                            ppiVar23 = ppiVar16;
                            if (ppiVar22 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0fd2;
                      }
LAB_0c8c296a:
                      ppiVar4 = ppiRam2013d358;
                      ppiRam2013d350[(uint)ppiVar23 & (uint)ppiVar16] = (int *)0x2013d358;
                      uVar34 = (uint)ppiVar23 & (uint)ppiVar16;
                      ppiVar23 = (int **)*ppiVar4;
                      while (ppiVar40 = ppiVar23, ppiVar40 != (int **)0x0) {
                        uVar19 = (uint)ppiVar40[1] & (uint)ppiVar16;
                        if (uVar19 != uVar34) {
                          if (ppiRam2013d350[uVar19] == (int *)0x0) {
                            ppiRam2013d350[uVar19] = (int *)ppiVar4;
                          }
                          else {
                            *ppiVar4 = *ppiVar40;
                            *ppiVar40 = (int *)*ppiRam2013d350[uVar19];
                            *ppiRam2013d350[uVar19] = (int)ppiVar40;
                            ppiVar40 = ppiVar4;
                            uVar19 = uVar34;
                          }
                        }
                        uVar34 = uVar19;
                        ppiVar4 = ppiVar40;
                        ppiVar23 = (int **)*ppiVar40;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            ppiVar40 = ppiRam2013d354;
            ppiVar22 = ppiRam2013d350;
            if (((uint)((int)ppiRam2013d354 + -1) & (uint)ppiRam2013d354) == 0) {
              ppiVar20 = (int **)((uint)ppiVar20 & (uint)((int)ppiRam2013d354 + -1));
LAB_0c8c10b4:
              ppiVar23 = (int **)((int)ppiVar20 << 2);
              goto LAB_0c8c0384;
            }
            if (ppiVar20 < ppiRam2013d354) goto LAB_0c8c10b4;
            iVar35 = (int)ppiVar20 - (int)ppiRam2013d354 * ((uint)ppiVar20 / (uint)ppiRam2013d354);
            ppiVar23 = (int **)(iVar35 * 4);
            piVar21 = ppiRam2013d350[iVar35];
            if (piVar21 != (int *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            ppiVar20 = ppiVar28;
            *ppiVar28 = (int *)ppiRam2013d358;
            ppiRam2013d358 = ppiVar20;
            pbVar15 = (byte *)((int)ppiVar22 + (int)ppiVar23);
            pbVar15[0] = 0x58;
            ppiVar20 = ppiRam2013d350;
            pbVar15[1] = 0xd3;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            if (*ppiVar28 != (int *)0x0) {
              ppiVar16 = (int **)(*ppiVar28)[1];
              if (((uint)ppiVar40 & (uint)((int)ppiVar40 + -1)) == 0) {
                ppiVar16 = (int **)((uint)ppiVar16 & (uint)((int)ppiVar40 + -1));
              }
              else if (ppiVar40 <= ppiVar16) {
                ppiVar16 = (int **)((int)ppiVar16 -
                                   (int)ppiVar40 * ((uint)ppiVar16 / (uint)ppiVar40));
              }
              ppiRam2013d350[(int)ppiVar16] = (int *)ppiVar28;
              ppiVar16 = ppiVar20;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (ppiVar36 == &piStack_28) goto LAB_0c8bff32;
          ppiVar36 = ppiVar36 + 7;
          ppiVar20 = (int **)ppiVar36[-7];
          ppiVar40 = ppiRam2013d354;
        } while( true );
      }
      uVar19 = uVar34 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar19;
      iVar35 = FUN_0c689664(uVar19);
      uVar19 = *(uint *)(unaff_r7 + 8);
      piVar26[6] = iVar35;
      piVar26[4] = uVar19 | 1;
      piVar26[5] = uVar34;
    }
    func_0x0c4c7d80(iVar35,uVar37,uVar34 + 1);
  }
  else {
    iVar35 = *(int *)(pbVar15 + 4);
    iVar2 = *(int *)(pbVar15 + 8);
    piVar26[4] = *(int *)pbVar15;
    piVar26[5] = iVar35;
    piVar26[6] = iVar2;
  }
  *piVar26 = 0;
  piVar26[1] = 0;
  iVar35 = *(int *)(unaff_r7 + 0x10);
  piVar26[2] = (int)piVar29;
  *piVar3 = (int)piVar26;
  iVar2 = **(int **)(iVar35 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar35 + 0xc) = iVar2;
    piVar26 = (int *)*piVar3;
  }
  iVar35 = *(int *)(unaff_r7 + 0x10);
  piVar3 = *(int **)(iVar35 + 0x10);
  bVar41 = piVar3 == piVar26;
  if (bVar41) {
    iVar35 = 1;
  }
  uVar17 = (undefined1)iVar35;
  if (!bVar41) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar26 + 3) = uVar17;
  if (!bVar41) {
    do {
      piVar29 = (int *)piVar26[2];
      if ((char)piVar29[3] != '\0') break;
      piVar18 = (int *)piVar29[2];
      piVar33 = (int *)*piVar18;
      if (piVar29 == piVar33) {
        piVar33 = (int *)piVar18[1];
        if ((piVar33 == (int *)0x0) || ((char)piVar33[3] != '\0')) {
          if ((int *)*piVar29 != piVar26) {
            piVar26 = (int *)piVar29[1];
            iVar35 = *piVar26;
            piVar29[1] = iVar35;
            if (iVar35 != 0) {
              *(int **)(iVar35 + 8) = piVar29;
              piVar18 = (int *)piVar29[2];
            }
            piVar26[2] = (int)piVar18;
            piVar3 = (int *)*piVar18;
            if (piVar29 == piVar3) {
              *piVar18 = (int)piVar26;
            }
            if (piVar29 != piVar3) {
              piVar18[1] = (int)piVar26;
            }
            *piVar26 = (int)piVar29;
            piVar29[2] = (int)piVar26;
            piVar18 = (int *)piVar26[2];
            piVar29 = piVar26;
          }
          *(undefined1 *)(piVar29 + 3) = 1;
          iVar2 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar35 = *(int *)(iVar2 + 4);
          *piVar18 = iVar35;
          if (iVar35 != 0) {
            *(int **)(iVar35 + 8) = piVar18;
          }
          piVar3 = (int *)piVar18[2];
          *(int **)(iVar2 + 8) = piVar3;
          piVar26 = (int *)*piVar3;
          if (piVar26 == piVar18) {
            *piVar3 = iVar2;
          }
          if (piVar26 != piVar18) {
            piVar3[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar18;
          piVar18[2] = iVar2;
          break;
        }
      }
      else if ((piVar33 == (int *)0x0) || ((char)piVar33[3] != '\0')) {
        if ((int *)*piVar29 == piVar26) {
          iVar35 = piVar26[1];
          *piVar29 = iVar35;
          if (iVar35 != 0) {
            *(int **)(iVar35 + 8) = piVar29;
            piVar18 = (int *)piVar29[2];
          }
          piVar26[2] = (int)piVar18;
          piVar3 = (int *)*piVar18;
          if (piVar29 == piVar3) {
            *piVar18 = (int)piVar26;
          }
          if (piVar29 != piVar3) {
            piVar18[1] = (int)piVar26;
          }
          piVar26[1] = (int)piVar29;
          piVar29[2] = (int)piVar26;
          piVar18 = (int *)piVar26[2];
          piVar29 = piVar26;
        }
        *(undefined1 *)(piVar29 + 3) = 1;
        piVar26 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar35 = *piVar26;
        piVar18[1] = iVar35;
        if (iVar35 != 0) {
          *(int **)(iVar35 + 8) = piVar18;
        }
        puVar8 = (undefined4 *)piVar18[2];
        piVar26[2] = (int)puVar8;
        piVar3 = (int *)*puVar8;
        if (piVar3 == piVar18) {
          *puVar8 = piVar26;
        }
        if (piVar3 != piVar18) {
          puVar8[1] = piVar26;
        }
        *piVar26 = (int)piVar18;
        piVar18[2] = (int)piVar26;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar29 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar3 == piVar18;
      *(undefined1 *)(piVar33 + 3) = 1;
      piVar26 = piVar18;
    } while (piVar3 != piVar18);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar35 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar35;
  if (iVar35 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppiVar16 = *ppiVar40;
  *ppiVar40 = (int *)*ppiRam2013d350[(int)ppiVar22];
  *ppiRam2013d350[(int)ppiVar22] = (int)ppiVar40;
  ppiVar40 = (int **)*ppiVar16;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppiVar40 = *ppiVar4;
  *ppiVar4 = (int *)*ppiRam2013d350[(int)ppiVar16];
  ppiVar16 = (int **)ppiRam2013d350[(int)ppiVar16];
  *ppiVar16 = (int *)ppiVar4;
  ppiVar4 = (int **)*ppiVar40;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppiVar23 = *ppiVar40;
  *ppiVar40 = (int *)*ppiRam2013d350[(int)ppiVar30];
  ppiVar16 = ppiRam2013d350;
  *ppiRam2013d350[(int)ppiVar30] = (int)ppiVar40;
  ppiVar40 = (int **)*ppiVar23;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppiVar20 = *ppiVar22;
  *ppiVar22 = (int *)*ppiRam2013d33c[(int)ppiVar5];
  *ppiRam2013d33c[(int)ppiVar5] = (int)ppiVar22;
  ppiVar22 = (int **)*ppiVar20;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppiVar36 = *ppiVar20;
  *ppiVar20 = (int *)*ppiRam2013d33c[(int)ppiVar22];
  *ppiRam2013d33c[(int)ppiVar22] = (int)ppiVar20;
  ppiVar20 = (int **)*ppiVar36;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppiVar16 = *ppiVar28;
  *ppiVar28 = (int *)*ppiRam2013d33c[(int)ppiVar22];
  *ppiRam2013d33c[(int)ppiVar22] = (int)ppiVar28;
  ppiVar28 = (int **)*ppiVar16;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppiVar16 = *ppiVar23;
  *ppiVar23 = (int *)*ppiRam2013d328[(int)ppiVar4];
  *ppiRam2013d328[(int)ppiVar4] = (int)ppiVar23;
  ppiVar23 = (int **)*ppiVar16;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppiVar23 = *ppiVar16;
  *ppiVar16 = (int *)*ppiRam2013d328[uVar19];
  *ppiRam2013d328[uVar19] = (int)ppiVar16;
  ppiVar16 = (int **)*ppiVar23;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppiVar16 = *ppiVar20;
  *ppiVar20 = (int *)*ppiRam2013d328[(int)ppiVar23];
  *ppiRam2013d328[(int)ppiVar23] = (int)ppiVar20;
  ppiVar20 = (int **)*ppiVar16;
  goto joined_r0x0c8c07fe;
}


