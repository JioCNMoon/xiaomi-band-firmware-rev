// FUN_0c8bf6e0 @ 0xc8bf6e0  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf6e0(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int **ppiVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  char *pcVar15;
  byte *pbVar16;
  int **ppiVar17;
  undefined1 uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int **ppiVar22;
  int *piVar23;
  int **ppiVar24;
  int **ppiVar25;
  int **ppiVar26;
  byte *pbVar27;
  int *piVar28;
  uint unaff_r4;
  uint uVar29;
  int *unaff_r5;
  int **ppiVar30;
  int *piVar31;
  uint unaff_r6;
  int **ppiVar32;
  int unaff_r7;
  int ***pppiVar33;
  int ***pppiVar34;
  int *piVar35;
  uint unaff_r8;
  uint unaff_r9;
  int **ppiVar36;
  undefined4 uVar37;
  uint unaff_r11;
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
  
code_r0x0c8bf6e0:
  uVar20 = unaff_r5[1];
  if (uVar20 != unaff_r4) goto LAB_0c8bf3c2;
LAB_0c8bf3d6:
  uVar20 = (uint)*(byte *)(unaff_r5 + 2);
  piVar23 = unaff_r5 + 2;
  if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8bf4ba;
  do {
    if (piVar23[1] == unaff_r8) {
      iVar2 = piVar23[2];
      *(int *)(unaff_r7 + 0xc) = param_2;
      iVar2 = FUN_0c130b48(iVar2);
      param_2 = *(int *)(unaff_r7 + 0xc);
      if (iVar2 == 0) {
FUN_0c8bf4e4:
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
        if (iVar2 == 0) {
          return;
        }
        *(int **)(unaff_r7 + 0x10) = piVar23;
        *(int *)(unaff_r7 + 0x14) = iVar2;
        *(int **)(unaff_r7 + 0xc) = unaff_r5 + 6;
        goto LAB_0c8bf524;
      }
    }
    while( true ) {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      uVar20 = unaff_r5[1];
      if (unaff_r4 == uVar20) goto LAB_0c8bf3d6;
      if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c8bf3c2;
      do {
        if (unaff_r9 != (uVar20 & unaff_r11)) {
          return;
        }
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return;
        }
        uVar20 = unaff_r5[1];
      } while (unaff_r4 != uVar20);
      uVar20 = (uint)*(byte *)(unaff_r5 + 2);
      piVar23 = unaff_r5 + 2;
      if ((int)(uVar20 << 0x1f) < 0) break;
LAB_0c8bf4ba:
      if (unaff_r8 == uVar20 >> 1) {
        if (unaff_r8 == 0) goto FUN_0c8bf4e4;
        pcVar15 = (char *)(param_2 + -1);
        piVar28 = piVar23;
        while( true ) {
          piVar28 = (int *)((int)piVar28 + 1);
          pcVar15 = pcVar15 + 1;
          if (*(char *)piVar28 != *pcVar15) break;
          if ((char *)((int)piVar23 + ((uVar20 >> 1) - (int)piVar28)) == (char *)0x0)
          goto FUN_0c8bf4e4;
        }
      }
    }
  } while( true );
  while( true ) {
    if (uVar20 != unaff_r9) {
      return;
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    uVar20 = unaff_r5[1];
    if (unaff_r4 == uVar20) break;
LAB_0c8bf3c2:
    if (unaff_r6 <= uVar20) {
      if (unaff_r9 != uVar20 - unaff_r6 * (uVar20 / unaff_r6)) {
        return;
      }
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      goto code_r0x0c8bf6e0;
    }
  }
  goto LAB_0c8bf3d6;
LAB_0c8bf524:
  piVar31 = *(int **)(unaff_r7 + 0xc);
  piVar28 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar2 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar2 + 8;
  piVar4 = piVar31;
  if (piVar28 != (int *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar20 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          piVar31 = piVar28;
          if ((int)((uint)*(byte *)(piVar31 + 4) << 0x1f) < 0) {
            uVar21 = piVar31[5];
            piVar23 = (int *)piVar31[6];
          }
          else {
            uVar21 = (uint)(*(byte *)(piVar31 + 4) >> 1);
            piVar23 = (int *)((int)piVar31 + 0x11);
          }
          uVar29 = uVar20;
          if (uVar21 <= uVar20) {
            uVar29 = uVar21;
          }
          iVar3 = FUN_0c130b48(iVar2 + 9,piVar23,uVar29);
          if (iVar3 != 0) break;
          if (uVar20 < uVar21) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar3 = FUN_0c130b48(piVar23,iVar2 + 9,uVar29);
          if (iVar3 == 0) {
            if (uVar20 <= uVar21) goto LAB_0c8bf512;
            piVar28 = (int *)piVar31[1];
          }
          else {
            if (-1 < iVar3) goto LAB_0c8bf512;
            piVar28 = (int *)piVar31[1];
          }
          if (piVar28 == (int *)0x0) goto LAB_0c8bf5ec;
          piVar4 = piVar31 + 1;
        }
        if (-1 < iVar3) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        piVar28 = (int *)*piVar31;
        piVar4 = piVar31;
      } while ((int *)*piVar31 != (int *)0x0);
    }
    else {
      piVar35 = *(int **)(iVar2 + 0xc);
      uVar37 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c8bf544:
      do {
        piVar31 = piVar28;
        if ((int)((uint)*(byte *)(piVar31 + 4) << 0x1f) < 0) {
          piVar28 = (int *)piVar31[5];
          iVar2 = piVar31[6];
        }
        else {
          piVar28 = (int *)(uint)(*(byte *)(piVar31 + 4) >> 1);
          iVar2 = (int)piVar31 + 0x11;
        }
        piVar23 = piVar28;
        if (piVar35 <= piVar28) {
          piVar23 = piVar35;
        }
        iVar3 = FUN_0c130b48(uVar37,iVar2,piVar23);
        if (iVar3 == 0) {
          if (piVar28 <= piVar35) goto LAB_0c8bf500;
        }
        else if (-1 < iVar3) {
LAB_0c8bf500:
          iVar2 = FUN_0c130b48(iVar2,uVar37,piVar23);
          if (iVar2 == 0) {
            if (piVar35 <= piVar28) goto LAB_0c8bf512;
          }
          else if (-1 < iVar2) goto LAB_0c8bf512;
          if ((int *)piVar31[1] == (int *)0x0) goto LAB_0c8bf5ec;
          piVar28 = (int *)piVar31[1];
          piVar4 = piVar31 + 1;
          goto LAB_0c8bf544;
        }
        piVar28 = (int *)*piVar31;
        piVar4 = piVar31;
      } while ((int *)*piVar31 != (int *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*piVar4 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  piVar4 = piVar31 + 1;
LAB_0c8bf5f2:
  piVar28 = (int *)FUN_0c689664(0x1c);
  pbVar16 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar16 << 0x1f) < 0) {
    uVar20 = *(uint *)(pbVar16 + 4);
    uVar37 = *(undefined4 *)(pbVar16 + 8);
    if (uVar20 < 0xb) {
      *(char *)(piVar28 + 4) = (char)(uVar20 << 1);
      iVar2 = (int)piVar28 + 0x11;
    }
    else {
      if (0xffffffef < uVar20) {
        uVar39 = 0xc8bfcd7;
        heapcheck();
        iVar2 = iRam2013d368;
        uStack_4 = uVar39;
        uStack_8 = uVar37;
        piStack_c = piVar23;
        piStack_1c = piVar4;
        piStack_20 = piVar28;
        piStack_24 = piVar31;
        pppiVar38 = &ppiStack_188;
        pppiVar33 = &ppiStack_188;
        if (iRam2013d368 != 0) {
          iVar3 = 0;
          do {
            *(undefined4 *)(iRam2013d364 + iVar3 * 4) = 0;
            piVar23 = piRam2013d36c;
            iVar3 = iVar3 + 1;
          } while (iVar2 != iVar3);
          piRam2013d36c = (int *)0x0;
          uRam2013d370 = 0;
          if (piVar23 != (int *)0x0) {
            bVar1 = *(byte *)(piVar23 + 5);
            piVar28 = (int *)*piVar23;
            while( true ) {
              piVar4 = piVar28;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
                FUN_0c688864(piVar23,0x24);
              }
              else {
                FUN_0c688864(piVar23,0x24);
              }
              if (piVar4 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar4 + 5);
              piVar28 = (int *)*piVar4;
              piVar23 = piVar4;
            }
          }
        }
        ppiVar36 = ppiRam2013d354;
        ppiVar22 = (int **)0x0;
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
        ppiVar17 = (int **)&UNK_0c97b6c9;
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
            ppiVar17 = ppiRam2013d350;
            ppiRam2013d350[(int)ppiVar22] = (int *)0x0;
            ppiVar25 = ppiRam2013d358;
            ppiVar22 = (int **)((int)ppiVar22 + 1);
          } while (ppiVar36 != ppiVar22);
          ppiRam2013d358 = (int **)0x0;
          uRam2013d35c = 0;
          if (ppiVar25 != (int **)0x0) {
            ppiVar36 = &piStack_b4;
            do {
              ppiVar30 = ppiVar25 + 2;
              ppiVar25[2] = ppiVar36[-7];
              ppiVar25[3] = ppiVar36[-6];
              ppiVar25[4] = ppiVar36[-5];
              ppiStack_174 = ppiVar36;
              FUN_0c15daf8(ppiVar25 + 5,ppiVar36 + -4);
              ppiVar5 = (int **)*ppiVar30;
              *(byte *)(ppiVar25 + 8) = *(byte *)(ppiVar36 + -1);
              ppiVar22 = (int **)*ppiVar25;
              ppiVar25[1] = (int *)ppiVar5;
              if (ppiRam2013d354 == (int **)0x0) {
                fVar43 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                ppiVar30 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppiVar30 < (int **)0x2) {
                  ppiVar17 = (int **)FUN_0c689664(8);
                  if (ppiRam2013d350 != (int **)0x0) {
                    ppiVar30 = (int **)0x2;
                    ppiVar5 = ppiRam2013d350;
                    ppiRam2013d350 = ppiVar17;
                    goto LAB_0c8c1dee;
                  }
                  ppiVar30 = (int **)0x2;
                  ppiRam2013d350 = ppiVar17;
                  *ppiVar17 = (int *)0x0;
                  ppiRam2013d354 = (int **)0x2;
LAB_0c8c1e0a:
                  iVar2 = 4;
                  do {
                    pbVar16 = (byte *)((int)ppiRam2013d350 + iVar2);
                    pbVar16[0] = 0;
                    ppiVar17 = ppiRam2013d358;
                    pbVar16[1] = 0;
                    pbVar16[2] = 0;
                    pbVar16[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppiVar30 * 4 - iVar2 != 0);
                  if (ppiRam2013d358 != (int **)0x0) {
                    pbVar16 = (byte *)((int)ppiVar30 + -1);
                    ppiVar5 = (int **)ppiRam2013d358[1];
                    if (((uint)pbVar16 & (uint)ppiVar30) != 0) {
                      if (ppiVar30 <= ppiVar5) {
                        ppiVar5 = (int **)((int)ppiVar5 -
                                          (int)ppiVar30 * ((uint)ppiVar5 / (uint)ppiVar30));
                      }
                      ppiRam2013d350[(int)ppiVar5] = (int *)0x2013d358;
                      ppiVar40 = (int **)*ppiVar17;
joined_r0x0c8c1e48:
                      if (ppiVar40 != (int **)0x0) {
                        do {
                          ppiVar24 = (int **)ppiVar40[1];
                          if (ppiVar30 <= ppiVar24) {
                            ppiVar24 = (int **)((int)ppiVar24 -
                                               (int)ppiVar30 * ((uint)ppiVar24 / (uint)ppiVar30));
                          }
                          if (ppiVar24 != ppiVar5) {
                            if (ppiRam2013d350[(int)ppiVar24] != (int *)0x0) goto code_r0x0c8c1e66;
                            ppiRam2013d350[(int)ppiVar24] = (int *)ppiVar17;
                          }
                          ppiVar6 = (int **)*ppiVar40;
                          ppiVar5 = ppiVar24;
                          ppiVar17 = ppiVar40;
                          ppiVar40 = ppiVar6;
                          if (ppiVar6 == (int **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1ea6;
                    }
                    goto LAB_0c8c2460;
                  }
                }
                else {
                  if (ppiVar30 == (int **)0x0) {
                    ppiVar30 = (int **)0x1;
                  }
                  ppiVar5 = (int **)((int)ppiVar30 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar30) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                  cVar42 = (int **)0x3fffffff < ppiVar30;
                  ppiVar40 = ppiRam2013d354;
                  if ((bool)cVar42) goto LAB_0c8c2b72;
                  ppiVar17 = (int **)FUN_0c689664((int)ppiVar30 << 2);
                  bVar41 = ppiRam2013d350 != (int **)0x0;
                  ppiVar5 = ppiRam2013d350;
                  ppiRam2013d350 = ppiVar17;
                  if (bVar41) {
LAB_0c8c1dee:
                    FUN_0c688864(ppiVar5,(int)ppiRam2013d354 << 2);
                  }
                  ppiRam2013d354 = ppiVar30;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiVar30 != (int **)0x1) goto LAB_0c8c1e0a;
                  if (ppiRam2013d358 == (int **)0x0) goto LAB_0c8c1ea6;
                  pbVar16 = (byte *)0x0;
                  ppiVar5 = (int **)ppiRam2013d358[1];
LAB_0c8c2460:
                  ppiVar17 = ppiRam2013d358;
                  ppiRam2013d350[(uint)ppiVar5 & (uint)pbVar16] = (int *)0x2013d358;
                  uVar20 = (uint)ppiVar5 & (uint)pbVar16;
                  ppiVar5 = (int **)*ppiVar17;
                  while (ppiVar30 = ppiVar5, ppiVar30 != (int **)0x0) {
                    uVar21 = (uint)ppiVar30[1] & (uint)pbVar16;
                    if (uVar21 != uVar20) {
                      if (ppiRam2013d350[uVar21] == (int *)0x0) {
                        ppiRam2013d350[uVar21] = (int *)ppiVar17;
                      }
                      else {
                        *ppiVar17 = *ppiVar30;
                        *ppiVar30 = (int *)*ppiRam2013d350[uVar21];
                        *ppiRam2013d350[uVar21] = (int)ppiVar30;
                        uVar21 = uVar20;
                        ppiVar30 = ppiVar17;
                      }
                    }
                    uVar20 = uVar21;
                    ppiVar17 = ppiVar30;
                    ppiVar5 = (int **)*ppiVar30;
                  }
                }
LAB_0c8c1ea6:
                pbVar16 = (byte *)((int)ppiRam2013d354 + -1);
                ppiVar5 = (int **)ppiVar25[1];
                ppiVar17 = (int **)((uint)ppiRam2013d354 & (uint)pbVar16);
LAB_0c8c1eb6:
                ppiVar6 = ppiRam2013d354;
                ppiVar40 = ppiRam2013d350;
                if (ppiVar17 == (int **)0x0) goto LAB_0c8c1fd2;
                if (ppiRam2013d354 <= ppiVar5) {
                  ppiVar5 = (int **)((int)ppiVar5 -
                                    (int)ppiRam2013d354 * ((uint)ppiVar5 / (uint)ppiRam2013d354));
                }
                piVar23 = ppiRam2013d350[(int)ppiVar5];
                if (piVar23 == (int *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                ppiVar24 = (int **)*piVar23;
                *ppiVar25 = (int *)ppiVar24;
                *piVar23 = (int)ppiVar25;
              }
              else {
                pbVar16 = (byte *)((int)ppiRam2013d354 + -1);
                ppiVar17 = (int **)((uint)ppiRam2013d354 & (uint)pbVar16);
                if (ppiVar17 == (int **)0x0) {
                  ppiStack_178 = (int **)((uint)ppiVar5 & (uint)pbVar16);
LAB_0c8bfe52:
                  piVar23 = ppiRam2013d350[(int)ppiStack_178];
                  if (piVar23 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                  piVar23 = (int *)*piVar23;
                  if (piVar23 == (int *)0x0) goto LAB_0c8c21f0;
                  if (ppiVar17 == (int **)0x0) {
                    do {
                      while (ppiVar40 = ppiStack_178, ppiVar5 != (int **)piVar23[1]) {
                        if ((ppiStack_178 != (int **)((uint)pbVar16 & (uint)piVar23[1])) ||
                           (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8c1f02;
                      }
                      ppiVar24 = (int **)piVar23[2];
                      if (ppiVar24 == (int **)*ppiVar30) goto LAB_0c8bfeda;
                      piVar23 = (int *)*piVar23;
                    } while (piVar23 != (int *)0x0);
                  }
                  else {
                    do {
                      ppiVar24 = (int **)piVar23[1];
                      ppiVar40 = ppiVar17;
                      if (ppiVar5 == ppiVar24) {
                        ppiVar24 = (int **)*ppiVar30;
                        if (ppiVar24 == (int **)piVar23[2]) goto LAB_0c8bfeda;
                      }
                      else {
                        if (ppiRam2013d354 <= ppiVar24) {
                          ppiVar24 = (int **)((int)ppiVar24 -
                                             (int)ppiRam2013d354 *
                                             ((uint)ppiVar24 / (uint)ppiRam2013d354));
                        }
                        if (ppiStack_178 != ppiVar24) break;
                      }
                      piVar23 = (int *)*piVar23;
                    } while (piVar23 != (int *)0x0);
                  }
LAB_0c8c1f02:
                  ppiStack_178 = ppiVar40;
                  fVar44 = (float)(uRam2013d35c + 1);
                  fVar43 = (float)ppiRam2013d354 * fRam2013d360;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c8c1f2c;
                  ppiVar17 = (int **)((uint)ppiRam2013d354 & (uint)pbVar16);
                  goto LAB_0c8c1eb6;
                }
                ppiStack_178 = ppiVar5;
                if (ppiVar5 < ppiRam2013d354) goto LAB_0c8bfe52;
                ppiStack_178 = (int **)((int)ppiVar5 -
                                       (int)ppiRam2013d354 * ((uint)ppiVar5 / (uint)ppiRam2013d354))
                ;
                piVar23 = ppiRam2013d350[(int)ppiStack_178];
                if (piVar23 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
                fVar44 = (float)(uRam2013d35c + 1);
                fVar43 = (float)ppiRam2013d354 * fRam2013d360;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
                ppiVar40 = (int **)((int)ppiRam2013d354 * 2);
                if (ppiRam2013d354 < (int **)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013d360,0x20,1,0);
                  ppiVar30 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppiVar30 < (int **)((int)ppiVar40 + 1)) {
                    ppiVar30 = (int **)((int)ppiVar40 + 1);
                  }
                  ppiVar5 = (int **)((int)ppiVar30 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar30) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  ppiVar30 = (int **)FUN_0c14b6ec(ppiVar30);
LAB_0c8c1f60:
                  if (ppiRam2013d354 < ppiVar30) goto LAB_0c8c1dd4;
                  if (ppiVar30 < ppiRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013d360,0x20,1,0);
                ppiVar5 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppiVar17 != (int **)0x0) {
                  ppiVar40 = (int **)((int)ppiVar40 + 1);
                }
                ppiVar30 = ppiVar40;
                if (ppiVar40 < ppiVar5) {
                  ppiVar30 = ppiVar5;
                }
                if (ppiVar30 != (int **)0x1) {
                  ppiVar5 = (int **)((int)ppiVar30 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar30) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                ppiVar30 = (int **)0x2;
LAB_0c8c1f68:
                ppiVar40 = ppiRam2013d354;
                fVar43 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppiVar24 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (((int **)0x2 < ppiRam2013d354) &&
                   (ppiVar5 = (int **)((int)ppiRam2013d354 + -1),
                   ((uint)ppiVar5 & (uint)ppiRam2013d354) == 0)) {
                  if ((int **)0x1 < ppiVar24) {
                    ppiVar5 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar24 + -1)));
                    ppiVar24 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                    if (ppiVar30 < ppiVar24) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  ppiVar5 = ppiVar24;
                  if (ppiVar24 <= ppiVar30) goto LAB_0c8c1f9e;
                  ppiVar30 = (int **)0x1;
LAB_0c8c230e:
                  ppiVar5 = (int **)FUN_0c689664((int)ppiVar30 * 4);
                  ppiVar17 = ppiRam2013d350;
                  bVar41 = ppiRam2013d350 != (int **)0x0;
                  ppiRam2013d350 = ppiVar5;
                  if (bVar41) {
                    FUN_0c688864(ppiVar17,(int)ppiRam2013d354 << 2);
                  }
                  pbVar16 = (byte *)0x0;
                  ppiRam2013d354 = ppiVar30;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiVar30 == (int **)0x1) {
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar17 = (int **)ppiRam2013d358[1];
LAB_0c8c2a78:
                      ppiVar5 = ppiRam2013d358;
                      ppiRam2013d350[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d358;
                      uVar20 = (uint)ppiVar17 & (uint)pbVar16;
                      ppiVar17 = (int **)*ppiVar5;
                      while (ppiVar30 = ppiVar17, ppiVar30 != (int **)0x0) {
                        uVar21 = (uint)ppiVar30[1] & (uint)pbVar16;
                        if (uVar21 != uVar20) {
                          if (ppiRam2013d350[uVar21] == (int *)0x0) {
                            ppiRam2013d350[uVar21] = (int *)ppiVar5;
                          }
                          else {
                            *ppiVar5 = *ppiVar30;
                            *ppiVar30 = (int *)*ppiRam2013d350[uVar21];
                            *ppiRam2013d350[uVar21] = (int)ppiVar30;
                            uVar21 = uVar20;
                            ppiVar30 = ppiVar5;
                          }
                        }
                        uVar20 = uVar21;
                        ppiVar5 = ppiVar30;
                        ppiVar17 = (int **)*ppiVar30;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar16 = (byte *)((int)ppiRam2013d350 + iVar2);
                      pbVar16[0] = 0;
                      ppiVar5 = ppiRam2013d358;
                      pbVar16[1] = 0;
                      pbVar16[2] = 0;
                      pbVar16[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppiVar30 * 4 != iVar2);
                    if (ppiRam2013d358 != (int **)0x0) {
                      pbVar16 = (byte *)((int)ppiVar30 + -1);
                      ppiVar17 = (int **)ppiRam2013d358[1];
                      if (((uint)pbVar16 & (uint)ppiVar30) == 0) goto LAB_0c8c2a78;
                      if (ppiVar30 <= ppiVar17) {
                        ppiVar17 = (int **)((int)ppiVar17 -
                                           (int)ppiVar30 * ((uint)ppiVar17 / (uint)ppiVar30));
                      }
                      ppiRam2013d350[(int)ppiVar17] = (int *)0x2013d358;
LAB_0c8c237c:
                      ppiVar24 = ppiVar5;
                      ppiVar40 = ppiVar17;
                      ppiVar5 = (int **)*ppiVar24;
                      if (ppiVar5 != (int **)0x0) {
                        while( true ) {
                          ppiVar17 = (int **)ppiVar5[1];
                          if (ppiVar30 <= ppiVar17) {
                            ppiVar17 = (int **)((int)ppiVar17 -
                                               (int)ppiVar30 * ((uint)ppiVar17 / (uint)ppiVar30));
                          }
                          if (ppiVar17 == ppiVar40) goto LAB_0c8c237c;
                          if (ppiRam2013d350[(int)ppiVar17] == (int *)0x0) break;
                          *ppiVar24 = *ppiVar5;
                          *ppiVar5 = (int *)*ppiRam2013d350[(int)ppiVar17];
                          *ppiRam2013d350[(int)ppiVar17] = (int)ppiVar5;
                          ppiVar5 = (int **)*ppiVar24;
                          if (ppiVar5 == (int **)0x0) goto LAB_0c8c1ea6;
                        }
                        ppiRam2013d350[(int)ppiVar17] = (int *)ppiVar24;
                        goto LAB_0c8c237c;
                      }
                    }
                  }
                  goto LAB_0c8c1ea6;
                }
                ppiVar24 = (int **)FUN_0c14b6ec(ppiVar24);
                if (ppiVar30 < ppiVar24) {
LAB_0c8c2300:
                  ppiVar30 = ppiVar24;
                  if (ppiVar40 <= ppiVar24) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar42 = (int **)0x3fffffff < ppiVar30;
                  if (!(bool)cVar42) goto LAB_0c8c230e;
                  goto LAB_0c8c2b72;
                }
LAB_0c8c1f9e:
                ppiVar24 = ppiRam2013d350;
                if (ppiVar30 != (int **)0x0) goto LAB_0c8c2306;
                if (ppiRam2013d350 == (int **)0x0) {
                  ppiVar40 = (int **)0x0;
                  ppiRam2013d350 = ppiVar30;
                }
                else {
                  ppiRam2013d350 = ppiVar30;
                  FUN_0c688864(ppiVar24,(int)ppiRam2013d354 << 2);
                  ppiVar40 = ppiRam2013d350;
                }
                pbVar16 = (byte *)0xffffffff;
                ppiVar5 = (int **)ppiVar25[1];
                ppiVar6 = (int **)0x0;
                ppiRam2013d354 = ppiVar30;
LAB_0c8c1fd2:
                ppiVar5 = (int **)((uint)ppiVar5 & (uint)pbVar16);
                piVar23 = ppiVar40[(int)ppiVar5];
                ppiVar17 = (int **)0x0;
                if (piVar23 != (int *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *ppiVar25 = (int *)ppiRam2013d358;
                ppiRam2013d358 = ppiVar25;
                ppiRam2013d350[(int)ppiVar5] = (int *)0x2013d358;
                ppiVar5 = ppiRam2013d350;
                ppiVar24 = ppiVar17;
                if (*ppiVar25 != (int *)0x0) {
                  ppiVar30 = (int **)(*ppiVar25)[1];
                  if (ppiVar17 == (int **)0x0) {
                    ppiVar30 = (int **)((uint)ppiVar30 & (uint)pbVar16);
                  }
                  else if (ppiVar6 <= ppiVar30) {
                    ppiVar30 = (int **)((int)ppiVar30 -
                                       (int)ppiVar6 * ((uint)ppiVar30 / (uint)ppiVar6));
                  }
                  ppiRam2013d350[(int)ppiVar30] = (int *)ppiVar25;
                  ppiVar24 = ppiVar5;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              ppiVar40 = ppiStack_178;
LAB_0c8bfeda:
              ppiStack_178 = ppiVar40;
              if (ppiVar22 == (int **)0x0) goto LAB_0c8bff26;
              ppiVar36 = ppiVar36 + 7;
              ppiVar17 = ppiVar24;
              ppiVar25 = ppiVar22;
            } while (ppiVar36 != &piStack_c);
            bVar1 = *(byte *)(ppiVar22 + 5);
            ppiVar17 = (int **)*ppiVar22;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppiVar22[7],(uint)ppiVar22[5] & 0xfffffffe);
                FUN_0c688864(ppiVar22,0x24);
              }
              else {
                FUN_0c688864(ppiVar22,0x24);
              }
              if (ppiVar17 == (int **)0x0) break;
              bVar1 = *(byte *)(ppiVar17 + 5);
              ppiVar22 = ppiVar17;
              ppiVar17 = (int **)*ppiVar17;
            }
LAB_0c8bff26:
            ppiVar17 = &piStack_28;
            if (ppiStack_174 != ppiVar17) goto LAB_0c8c0264;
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
            ppiVar25 = (int **)0x0;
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
            ppiVar22 = ppiStack_174;
            if (ppiRam2013d340 == (int **)0x0) {
LAB_0c8c03d6:
              ppiStack_178 = ppiVar22;
              ppiVar5 = (int **)((int)ppiStack_178 + 1);
              do {
                ppiVar36 = ppiRam2013d340;
                if ((int)((uint)*(byte *)((int)ppiVar5 + -1) << 0x1f) < 0) {
                  uVar20 = *(uint *)((int)ppiVar5 + 3);
                  ppiVar17 = *(int ***)((int)ppiVar5 + 7);
                }
                else {
                  uVar20 = (uint)(*(byte *)ppiStack_178 >> 1);
                  ppiVar17 = ppiVar5;
                }
                uVar21 = uVar20;
                uVar29 = uVar20;
                ppiVar22 = ppiVar17;
                if (3 < uVar20) {
                  ppiVar22 = (int **)((uVar20 - 4 & 0xfffffffc) + 4 + (int)ppiVar17);
                  ppiVar25 = ppiVar17;
                  do {
                    ppiVar30 = ppiVar25 + 1;
                    uVar29 = uVar29 * 0x5bd1e995 ^
                             ((int)*ppiVar25 * 0x5bd1e995 ^
                             (uint)((int)*ppiVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                    ppiVar25 = ppiVar30;
                  } while (ppiVar30 != ppiVar22);
                  uVar21 = uVar20 & 3;
                }
                if (uVar21 == 2) {
LAB_0c8c0bba:
                  uVar29 = uVar29 ^ (uint)*(byte *)((int)ppiVar22 + 1) << 8;
LAB_0c8c0438:
                  uVar29 = (*(byte *)ppiVar22 ^ uVar29) * 0x5bd1e995;
                }
                else {
                  if (uVar21 == 3) {
                    uVar29 = uVar29 ^ (uint)*(byte *)((int)ppiVar22 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar21 == 1) goto LAB_0c8c0438;
                }
                uVar21 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
                ppiVar40 = (int **)(uVar21 ^ uVar21 >> 0xf);
                if (ppiRam2013d340 == (int **)0x0) {
                  ppiStack_174 = ppiRam2013d340;
                }
                else {
                  ppiVar22 = (int **)((int)ppiRam2013d340 + -1);
                  ppiStack_17c = (int **)((uint)ppiRam2013d340 & (uint)ppiVar22);
                  if ((int **)((uint)ppiRam2013d340 & (uint)ppiVar22) == (int **)0x0) {
                    ppiVar25 = (int **)((uint)ppiVar40 & (uint)ppiVar22);
                  }
                  else {
                    ppiVar25 = ppiVar40;
                    if (ppiRam2013d340 <= ppiVar40) {
                      ppiVar25 = (int **)((int)ppiVar40 -
                                         (int)ppiRam2013d340 *
                                         ((uint)ppiVar40 / (uint)ppiRam2013d340));
                    }
                  }
                  ppiStack_174 = (int **)((int)ppiVar25 << 2);
                  if ((ppiRam2013d33c[(int)ppiVar25] != (int *)0x0) &&
                     (piVar23 = (int *)*ppiRam2013d33c[(int)ppiVar25], piVar23 != (int *)0x0)) {
                    ppiStack_188 = ppiVar22;
                    ppiStack_184 = ppiVar5;
                    ppiStack_180 = ppiVar17;
                    do {
                      ppiVar17 = (int **)piVar23[1];
                      if (ppiVar40 != ppiVar17) {
                        ppiVar5 = ppiStack_184;
                        if (ppiStack_17c == (int **)0x0) {
                          do {
                            if ((ppiVar25 != (int **)((uint)ppiVar17 & (uint)ppiStack_188)) ||
                               (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppiVar17 = (int **)piVar23[1];
                          } while (ppiVar40 != ppiVar17);
                        }
                        else {
                          do {
                            if (ppiVar36 <= ppiVar17) {
                              ppiVar17 = (int **)((int)ppiVar17 -
                                                 (int)ppiVar36 * ((uint)ppiVar17 / (uint)ppiVar36));
                            }
                            if ((ppiVar25 != ppiVar17) ||
                               (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppiVar17 = (int **)piVar23[1];
                          } while (ppiVar40 != ppiVar17);
                        }
                      }
                      bVar1 = *(byte *)(piVar23 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar23[3] == uVar20) &&
                           (iVar2 = FUN_0c130b48(piVar23[4],ppiStack_180,uVar20),
                           ppiVar5 = ppiStack_184, iVar2 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar20 == bVar1 >> 1) {
                        ppiVar5 = ppiStack_184;
                        if (uVar20 == 0) goto LAB_0c8c0566;
                        pbVar13 = (byte *)((int)ppiStack_180 + -1);
                        pbVar16 = (byte *)(piVar23 + 2);
                        while( true ) {
                          pbVar16 = pbVar16 + 1;
                          pbVar13 = pbVar13 + 1;
                          if (*pbVar16 != *pbVar13) break;
                          if ((byte *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar16)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar23 = (int *)*piVar23;
                      ppiVar5 = ppiStack_184;
                    } while (piVar23 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                ppiStack_17c = ppiVar5;
                ppiVar25 = (int **)FUN_0c689664(0x1c);
                ppiVar22 = ppiVar25 + 2;
                if (ppiVar22 != (int **)0x0) {
                  ppiVar17 = (int **)((uint)*(byte *)((int)ppiStack_17c + -1) << 0x1f);
                  if ((int)ppiVar17 < 0) {
                    piVar23 = *(int **)((int)ppiStack_17c + 3);
                    ppiVar30 = *(int ***)((int)ppiStack_17c + 7);
                    if (piVar23 < (int *)0xb) {
                      *(byte *)(ppiVar25 + 2) = (byte)((int)piVar23 << 1);
                      pbVar16 = (byte *)((int)ppiVar25 + 9);
                    }
                    else {
                      cVar42 = (int *)0xffffffee < piVar23;
                      ppiStack_184 = ppiStack_17c;
                      ppiVar5 = ppiStack_17c;
                      ppiStack_180 = ppiVar30;
                      if ((int *)0xffffffef < piVar23) goto LAB_0c8c2b72;
                      ppiStack_17c = (int **)((uint)(piVar23 + 4) & 0xfffffff0);
                      pbVar16 = (byte *)FUN_0c689664(ppiStack_17c);
                      ppiVar25[4] = (int *)pbVar16;
                      ppiVar25[2] = (int *)((uint)ppiStack_17c | 1);
                      ppiVar25[3] = piVar23;
                      ppiVar30 = ppiStack_180;
                      ppiStack_17c = ppiStack_184;
                    }
                    func_0x0c4c7d80(pbVar16,ppiVar30,(int)piVar23 + 1);
                  }
                  else {
                    piVar23 = *(int **)((int)ppiStack_17c + 3);
                    piVar28 = *(int **)((int)ppiStack_17c + 7);
                    *ppiVar22 = *(int **)((int)ppiStack_17c + -1);
                    ppiVar25[3] = piVar23;
                    ppiVar25[4] = piVar28;
                  }
                  piVar23 = *(int **)((int)ppiStack_17c + 0xf);
                  ppiVar25[5] = *(int **)((int)ppiStack_17c + 0xb);
                  ppiVar25[6] = piVar23;
                }
                fVar43 = fRam2013d34c;
                fVar45 = (float)(uRam2013d348 + 1);
                fVar44 = (float)ppiVar36 * fRam2013d34c;
                ppiVar25[1] = (int *)ppiVar40;
                *ppiVar25 = (int *)0x0;
                ppiVar5 = ppiStack_17c;
                if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                  ppiVar17 = ppiRam2013d33c;
                  if (ppiVar36 == (int **)0x0) {
                    ppiVar17 = (int **)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar10 = *(uint **)((int)ppiVar17 + (int)ppiStack_174);
                  if (puVar10 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *ppiVar25 = (int *)*puVar10;
                  *puVar10 = (uint)ppiVar25;
                }
                else {
                  ppiVar17 = (int **)((int)ppiVar36 * 2);
                  if (ppiVar36 < (int **)0x3) {
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                  }
                  else if (((uint)((int)ppiVar36 + -1) & (uint)ppiVar36) != 0) {
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                  }
LAB_0c8c0d5e:
                  fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                  ppiVar22 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppiVar22 < ppiVar17) {
                    ppiVar22 = ppiVar17;
                  }
                  if (ppiVar22 == (int **)0x1) {
                    if ((int **)0x1 < ppiRam2013d340) {
                      ppiVar22 = (int **)0x2;
                      ppiVar17 = (int **)0x1;
                      goto LAB_0c8c10c8;
                    }
                    ppiStack_174 = ppiStack_17c;
                    ppiVar17 = (int **)FUN_0c689664(8);
                    if (ppiRam2013d33c != (int **)0x0) {
                      ppiVar22 = (int **)0x2;
                      ppiVar36 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar17;
                      goto LAB_0c8c0dac;
                    }
                    ppiVar22 = (int **)0x2;
                    ppiRam2013d33c = ppiVar17;
                    *ppiVar17 = (int *)0x0;
                    ppiRam2013d340 = (int **)0x2;
LAB_0c8c0dcc:
                    iVar2 = 4;
                    do {
                      pbVar16 = (byte *)((int)ppiRam2013d33c + iVar2);
                      pbVar16[0] = 0;
                      ppiVar17 = ppiRam2013d344;
                      pbVar16[1] = 0;
                      pbVar16[2] = 0;
                      pbVar16[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while (iVar2 != (int)ppiVar22 * 4);
                    ppiVar5 = ppiStack_174;
                    if (ppiRam2013d344 != (int **)0x0) {
                      pbVar16 = (byte *)((int)ppiVar22 + -1);
                      ppiVar36 = (int **)ppiRam2013d344[1];
                      if (((uint)pbVar16 & (uint)ppiVar22) != 0) {
                        if (ppiVar22 <= ppiVar36) {
                          ppiVar36 = (int **)((int)ppiVar36 -
                                             (int)ppiVar22 * ((uint)ppiVar36 / (uint)ppiVar22));
                        }
                        ppiRam2013d33c[(int)ppiVar36] = (int *)0x2013d344;
                        ppiVar30 = (int **)*ppiVar17;
joined_r0x0c8c0e0c:
                        if (ppiVar30 != (int **)0x0) {
                          do {
                            ppiVar24 = (int **)ppiVar30[1];
                            if (ppiVar22 <= ppiVar24) {
                              ppiVar24 = (int **)((int)ppiVar24 -
                                                 (int)ppiVar22 * ((uint)ppiVar24 / (uint)ppiVar22));
                            }
                            if (ppiVar24 != ppiVar36) {
                              if (ppiRam2013d33c[(int)ppiVar24] != (int *)0x0)
                              goto code_r0x0c8c0e1e;
                              ppiRam2013d33c[(int)ppiVar24] = (int *)ppiVar17;
                            }
                            ppiVar6 = (int **)*ppiVar30;
                            ppiVar17 = ppiVar30;
                            ppiVar30 = ppiVar6;
                            ppiVar36 = ppiVar24;
                            if (ppiVar6 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      ppiVar17 = ppiRam2013d344;
                      ppiRam2013d33c[(uint)ppiVar36 & (uint)pbVar16] = (int *)0x2013d344;
                      uVar20 = (uint)ppiVar36 & (uint)pbVar16;
                      ppiVar36 = (int **)*ppiVar17;
                      while (ppiVar22 = ppiVar36, ppiVar5 = ppiStack_174, ppiVar22 != (int **)0x0) {
                        uVar21 = (uint)ppiVar22[1] & (uint)pbVar16;
                        if (uVar21 != uVar20) {
                          if (ppiRam2013d33c[uVar21] == (int *)0x0) {
                            ppiRam2013d33c[uVar21] = (int *)ppiVar17;
                          }
                          else {
                            *ppiVar17 = *ppiVar22;
                            *ppiVar22 = (int *)*ppiRam2013d33c[uVar21];
                            *ppiRam2013d33c[uVar21] = (int)ppiVar22;
                            ppiVar22 = ppiVar17;
                            uVar21 = uVar20;
                          }
                        }
                        uVar20 = uVar21;
                        ppiVar17 = ppiVar22;
                        ppiVar36 = (int **)*ppiVar22;
                      }
                    }
                  }
                  else {
                    ppiVar17 = (int **)((int)ppiVar22 + -1);
                    if (((uint)ppiVar17 & (uint)ppiVar22) != 0) {
                      ppiStack_174 = ppiStack_17c;
                      ppiVar22 = (int **)FUN_0c14b6ec(ppiVar22);
                      ppiVar5 = ppiStack_174;
                    }
                    if (ppiRam2013d340 < ppiVar22) {
                      cVar42 = (int **)0x3fffffff < ppiVar22;
                      ppiStack_174 = ppiVar5;
                      if ((bool)cVar42) goto LAB_0c8c2b72;
                      ppiVar17 = (int **)FUN_0c689664((int)ppiVar22 << 2);
                      bVar41 = ppiRam2013d33c != (int **)0x0;
                      ppiVar36 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar17;
                      if (bVar41) {
LAB_0c8c0dac:
                        FUN_0c688864(ppiVar36,(int)ppiRam2013d340 << 2);
                      }
                      pbVar16 = (byte *)0x0;
                      ppiRam2013d340 = ppiVar22;
                      *ppiRam2013d33c = (int *)0x0;
                      if (ppiVar22 != (int **)0x1) goto LAB_0c8c0dcc;
                      ppiVar5 = ppiStack_174;
                      if (ppiRam2013d344 != (int **)0x0) {
                        ppiVar36 = (int **)ppiRam2013d344[1];
                        goto LAB_0c8c1742;
                      }
                    }
                    else {
LAB_0c8c10c8:
                      ppiVar36 = ppiRam2013d340;
                      if (ppiVar22 < ppiRam2013d340) {
                        fVar43 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        ppiVar24 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                        ppiVar30 = ppiVar22;
                        if ((ppiRam2013d340 < (int **)0x3) ||
                           (ppiVar17 = (int **)((int)ppiRam2013d340 + -1),
                           ((uint)ppiVar17 & (uint)ppiRam2013d340) != 0)) {
                          ppiStack_174 = ppiVar5;
                          ppiVar24 = (int **)FUN_0c14b6ec();
                          ppiVar5 = ppiStack_174;
                          if (ppiVar22 < ppiVar24) {
LAB_0c8c11fa:
                            ppiVar30 = ppiVar24;
                            if (ppiVar36 <= ppiVar24) goto LAB_0c8c0e5e;
                          }
                          else {
LAB_0c8c19ba:
                            ppiVar36 = ppiRam2013d33c;
                            if (ppiVar22 == (int **)0x0) {
                              if (ppiRam2013d33c == (int **)0x0) {
                                ppiVar17 = (int **)0x0;
                                ppiRam2013d33c = ppiVar22;
                              }
                              else {
                                ppiRam2013d33c = ppiVar22;
                                ppiStack_174 = ppiVar5;
                                FUN_0c688864(ppiVar36,(int)ppiRam2013d340 << 2);
                                ppiVar17 = ppiRam2013d33c;
                                ppiVar5 = ppiStack_174;
                              }
                              ppiStack_174 = (int **)((int)ppiVar40 << 2);
                              ppiVar36 = (int **)0x0;
                              ppiRam2013d340 = ppiVar22;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar42 = (int **)0x3fffffff < ppiVar30;
                          if ((bool)cVar42) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((int **)0x1 < ppiVar24) {
                            ppiVar17 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar24 + -1)));
                            ppiVar24 = (int **)(1 << ((uint)ppiVar17 & 0xff));
                            if (ppiVar22 < ppiVar24) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (ppiVar24 <= ppiVar22) goto LAB_0c8c19ba;
                          ppiVar30 = (int **)0x1;
                        }
                        ppiStack_174 = ppiVar5;
                        ppiVar36 = (int **)FUN_0c689664((int)ppiVar30 * 4);
                        ppiVar17 = ppiRam2013d33c;
                        bVar41 = ppiRam2013d33c != (int **)0x0;
                        ppiRam2013d33c = ppiVar36;
                        if (bVar41) {
                          FUN_0c688864(ppiVar17,(int)ppiRam2013d340 << 2);
                        }
                        pbVar16 = (byte *)0x0;
                        ppiRam2013d340 = ppiVar30;
                        *ppiRam2013d33c = (int *)0x0;
                        ppiVar5 = ppiStack_174;
                        if (ppiVar30 == (int **)0x1) {
                          if (ppiRam2013d344 != (int **)0x0) {
                            ppiVar17 = (int **)ppiRam2013d344[1];
                            goto LAB_0c8c2892;
                          }
                        }
                        else {
                          iVar2 = 4;
                          do {
                            pbVar16 = (byte *)((int)ppiRam2013d33c + iVar2);
                            pbVar16[0] = 0;
                            ppiVar36 = ppiRam2013d344;
                            pbVar16[1] = 0;
                            pbVar16[2] = 0;
                            pbVar16[3] = 0;
                            iVar2 = iVar2 + 4;
                          } while ((int)ppiVar30 * 4 != iVar2);
                          if (ppiRam2013d344 != (int **)0x0) {
                            pbVar16 = (byte *)((int)ppiVar30 + -1);
                            ppiVar17 = (int **)ppiRam2013d344[1];
                            if (((uint)pbVar16 & (uint)ppiVar30) != 0) {
                              if (ppiVar30 <= ppiVar17) {
                                ppiVar17 = (int **)((int)ppiVar17 -
                                                   (int)ppiVar30 * ((uint)ppiVar17 / (uint)ppiVar30)
                                                   );
                              }
                              ppiRam2013d33c[(int)ppiVar17] = (int *)0x2013d344;
                              ppiVar22 = (int **)*ppiVar36;
joined_r0x0c8c119a:
                              if (ppiVar22 != (int **)0x0) {
                                do {
                                  ppiVar24 = (int **)ppiVar22[1];
                                  if (ppiVar30 <= ppiVar24) {
                                    ppiVar24 = (int **)((int)ppiVar24 -
                                                       (int)ppiVar30 *
                                                       ((uint)ppiVar24 / (uint)ppiVar30));
                                  }
                                  if (ppiVar24 != ppiVar17) {
                                    if (ppiRam2013d33c[(int)ppiVar24] != (int *)0x0)
                                    goto code_r0x0c8c11ac;
                                    ppiRam2013d33c[(int)ppiVar24] = (int *)ppiVar36;
                                  }
                                  ppiVar6 = (int **)*ppiVar22;
                                  ppiVar36 = ppiVar22;
                                  ppiVar22 = ppiVar6;
                                  ppiVar17 = ppiVar24;
                                  if (ppiVar6 == (int **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            ppiVar36 = ppiRam2013d344;
                            ppiRam2013d33c[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d344;
                            uVar20 = (uint)ppiVar17 & (uint)pbVar16;
                            ppiVar17 = (int **)*ppiVar36;
                            while (ppiVar22 = ppiVar17, ppiVar22 != (int **)0x0) {
                              uVar21 = (uint)ppiVar22[1] & (uint)pbVar16;
                              if (uVar21 != uVar20) {
                                if (ppiRam2013d33c[uVar21] == (int *)0x0) {
                                  ppiRam2013d33c[uVar21] = (int *)ppiVar36;
                                }
                                else {
                                  *ppiVar36 = *ppiVar22;
                                  *ppiVar22 = (int *)*ppiRam2013d33c[uVar21];
                                  *ppiRam2013d33c[uVar21] = (int)ppiVar22;
                                  ppiVar22 = ppiVar36;
                                  uVar21 = uVar20;
                                }
                              }
                              uVar20 = uVar21;
                              ppiVar36 = ppiVar22;
                              ppiVar17 = (int **)*ppiVar22;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8c0e5e:
                  ppiVar36 = ppiRam2013d340;
                  ppiVar17 = ppiRam2013d33c;
                  if (((uint)((int)ppiRam2013d340 + -1) & (uint)ppiRam2013d340) == 0) {
                    ppiVar40 = (int **)((uint)ppiVar40 & (uint)((int)ppiRam2013d340 + -1));
LAB_0c8c1086:
                    ppiStack_174 = (int **)((int)ppiVar40 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (ppiVar40 < ppiRam2013d340) goto LAB_0c8c1086;
                  iVar2 = (int)ppiVar40 -
                          (int)ppiRam2013d340 * ((uint)ppiVar40 / (uint)ppiRam2013d340);
                  ppiStack_174 = (int **)(iVar2 * 4);
                  puVar10 = (uint *)ppiRam2013d33c[iVar2];
                  if (puVar10 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *ppiVar25 = (int *)ppiRam2013d344;
                  pbVar16 = (byte *)((int)ppiVar17 + (int)ppiStack_174);
                  ppiRam2013d344 = ppiVar25;
                  pbVar16[0] = 0x44;
                  pbVar16[1] = 0xd3;
                  pbVar16[2] = 0x13;
                  pbVar16[3] = 0x20;
                  if (*ppiVar25 != (int *)0x0) {
                    ppiVar17 = (int **)(*ppiVar25)[1];
                    if (((uint)ppiVar36 & (uint)((int)ppiVar36 + -1)) == 0) {
                      ppiVar17 = (int **)((uint)ppiVar17 & (uint)((int)ppiVar36 + -1));
                    }
                    else if (ppiVar36 <= ppiVar17) {
                      ppiVar17 = (int **)((int)ppiVar17 -
                                         (int)ppiVar36 * ((uint)ppiVar17 / (uint)ppiVar36));
                    }
                    ppiRam2013d33c[(int)ppiVar17] = (int *)ppiVar25;
                  }
                }
                uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
                ppiVar5 = ppiVar5 + 5;
                ppiStack_178 = ppiStack_178 + 5;
              } while (ppiStack_178 != (int **)&uStack_d0);
              ppiStack_180 = (int **)&uStack_d0;
            }
            else {
              do {
                ppiRam2013d33c[(int)ppiVar25] = (int *)0x0;
                ppiVar17 = ppiRam2013d344;
                ppiVar25 = (int **)((int)ppiVar25 + 1);
              } while (ppiVar36 != ppiVar25);
              ppiRam2013d344 = (int **)0x0;
              uRam2013d348 = 0;
              if (ppiVar17 == (int **)0x0) goto LAB_0c8c03d6;
              do {
                ppiVar25 = ppiVar17 + 2;
                FUN_0c15daf8(ppiVar25,ppiStack_174);
                ppiVar5 = ppiStack_174;
                ppiVar17[5] = ppiStack_174[3];
                *(byte *)(ppiVar17 + 6) = *(byte *)(ppiStack_174 + 4);
                ppiVar36 = (int **)*ppiVar17;
                if ((int)((uint)*(byte *)ppiVar25 << 0x1f) < 0) {
                  piVar23 = ppiVar17[3];
                  ppiVar22 = (int **)ppiVar17[4];
                }
                else {
                  piVar23 = (int *)(uint)(*(byte *)ppiVar25 >> 1);
                  ppiVar22 = (int **)((int)ppiVar17 + 9);
                }
                piVar28 = piVar23;
                if ((int *)0x3 < piVar23) {
                  ppiVar30 = (int **)(((uint)(piVar23 + -1) & 0xfffffffc) + 4 + (int)ppiVar22);
                  piVar4 = piVar23;
                  do {
                    ppiVar40 = ppiVar22 + 1;
                    piVar4 = (int *)((int)piVar4 * 0x5bd1e995 ^
                                    ((int)*ppiVar22 * 0x5bd1e995 ^
                                    (uint)((int)*ppiVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                    ppiVar22 = ppiVar40;
                  } while (ppiVar40 != ppiVar30);
                  piVar28 = (int *)((uint)piVar23 & 3);
                  piVar23 = piVar4;
                  ppiVar22 = ppiVar30;
                }
                if (piVar28 == (int *)0x2) {
LAB_0c8c1ef0:
                  piVar23 = (int *)((uint)piVar23 ^ (uint)*(byte *)((int)ppiVar22 + 1) << 8);
LAB_0c8c00d6:
                  piVar23 = (int *)(((uint)*(byte *)ppiVar22 ^ (uint)piVar23) * 0x5bd1e995);
                }
                else {
                  if (piVar28 == (int *)0x3) {
                    piVar23 = (int *)((uint)piVar23 ^ (uint)*(byte *)((int)ppiVar22 + 2) << 0x10);
                    goto LAB_0c8c1ef0;
                  }
                  if (piVar28 == (int *)0x1) goto LAB_0c8c00d6;
                }
                uVar20 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
                ppiVar24 = (int **)(uVar20 ^ uVar20 >> 0xf);
                ppiVar17[1] = (int *)ppiVar24;
                ppiVar30 = ppiRam2013d340;
                if (ppiRam2013d340 == (int **)0x0) {
                  fVar43 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  ppiVar40 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppiVar40 < (int **)0x2) {
                    ppiStack_178 = ppiStack_174;
                    ppiStack_174 = ppiVar17;
                    ppiVar17 = (int **)FUN_0c689664(8);
                    if (ppiRam2013d33c != (int **)0x0) {
                      ppiVar40 = (int **)0x2;
                      ppiVar22 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar17;
                      goto LAB_0c8c1c8a;
                    }
                    ppiVar40 = (int **)0x2;
                    ppiRam2013d33c = ppiVar17;
                    *ppiVar17 = (int *)0x0;
                    ppiRam2013d340 = (int **)0x2;
LAB_0c8c1cae:
                    iVar2 = 4;
                    do {
                      pbVar16 = (byte *)((int)ppiRam2013d33c + iVar2);
                      pbVar16[0] = 0;
                      ppiVar22 = ppiRam2013d344;
                      pbVar16[1] = 0;
                      pbVar16[2] = 0;
                      pbVar16[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppiVar40 * 4 - iVar2 != 0);
                    ppiVar17 = ppiStack_174;
                    ppiVar5 = ppiStack_178;
                    ppiVar30 = ppiRam2013d340;
                    if (ppiRam2013d344 != (int **)0x0) {
                      pbVar16 = (byte *)((int)ppiVar40 + -1);
                      ppiVar25 = (int **)ppiRam2013d344[1];
                      if (((uint)pbVar16 & (uint)ppiVar40) != 0) {
                        if (ppiVar40 <= ppiVar25) {
                          ppiVar25 = (int **)((int)ppiVar25 -
                                             (int)ppiVar40 * ((uint)ppiVar25 / (uint)ppiVar40));
                        }
                        ppiRam2013d33c[(int)ppiVar25] = (int *)0x2013d344;
                        ppiVar24 = (int **)*ppiVar22;
joined_r0x0c8c1cee:
                        ppiVar30 = ppiRam2013d340;
                        if (ppiVar24 != (int **)0x0) {
                          do {
                            ppiVar6 = (int **)ppiVar24[1];
                            if (ppiVar40 <= ppiVar6) {
                              ppiVar6 = (int **)((int)ppiVar6 -
                                                (int)ppiVar40 * ((uint)ppiVar6 / (uint)ppiVar40));
                            }
                            if (ppiVar6 != ppiVar25) {
                              if (ppiRam2013d33c[(int)ppiVar6] != (int *)0x0) goto code_r0x0c8c1d00;
                              ppiRam2013d33c[(int)ppiVar6] = (int *)ppiVar22;
                            }
                            ppiVar32 = (int **)*ppiVar24;
                            ppiVar22 = ppiVar24;
                            ppiVar24 = ppiVar32;
                            ppiVar30 = ppiRam2013d340;
                            ppiVar25 = ppiVar6;
                            if (ppiVar32 == (int **)0x0) break;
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
                    ppiStack_178 = ppiVar5;
                    ppiStack_174 = ppiVar17;
                    if ((bool)cVar42) goto LAB_0c8c2b72;
                    ppiVar17 = (int **)FUN_0c689664((int)ppiVar40 << 2);
                    bVar41 = ppiRam2013d33c != (int **)0x0;
                    ppiVar22 = ppiRam2013d33c;
                    ppiRam2013d33c = ppiVar17;
                    if (bVar41) {
LAB_0c8c1c8a:
                      FUN_0c688864(ppiVar22,(int)ppiRam2013d340 << 2);
                    }
                    pbVar16 = (byte *)0x0;
                    ppiRam2013d340 = ppiVar40;
                    *ppiRam2013d33c = (int *)0x0;
                    if (ppiVar40 != (int **)0x1) goto LAB_0c8c1cae;
                    ppiVar17 = ppiStack_174;
                    ppiVar5 = ppiStack_178;
                    ppiVar30 = ppiRam2013d340;
                    if (ppiRam2013d344 == (int **)0x0) goto LAB_0c8c1d40;
                    ppiVar25 = (int **)ppiRam2013d344[1];
LAB_0c8c23d6:
                    ppiVar22 = ppiRam2013d344;
                    ppiRam2013d33c[(uint)pbVar16 & (uint)ppiVar25] = (int *)0x2013d344;
                    uVar20 = (uint)pbVar16 & (uint)ppiVar25;
                    ppiVar17 = (int **)*ppiVar22;
                    while (ppiVar25 = ppiVar17, ppiVar17 = ppiStack_174, ppiVar5 = ppiStack_178,
                          ppiVar30 = ppiRam2013d340, ppiVar25 != (int **)0x0) {
                      uVar21 = (uint)ppiVar25[1] & (uint)pbVar16;
                      if (uVar21 != uVar20) {
                        if (ppiRam2013d33c[uVar21] == (int *)0x0) {
                          ppiRam2013d33c[uVar21] = (int *)ppiVar22;
                        }
                        else {
                          *ppiVar22 = *ppiVar25;
                          *ppiVar25 = (int *)*ppiRam2013d33c[uVar21];
                          *ppiRam2013d33c[uVar21] = (int)ppiVar25;
                          ppiVar25 = ppiVar22;
                          uVar21 = uVar20;
                        }
                      }
                      uVar20 = uVar21;
                      ppiVar22 = ppiVar25;
                      ppiVar17 = (int **)*ppiVar25;
                    }
                  }
LAB_0c8c1d40:
                  ppiVar25 = (int **)((int)ppiVar30 + -1);
                  ppiVar40 = (int **)((uint)ppiVar30 & (uint)ppiVar25);
                  ppiVar24 = (int **)ppiVar17[1];
                  if (ppiVar40 != (int **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  ppiVar24 = (int **)((uint)ppiVar24 & (uint)ppiVar25);
                  ppiVar22 = ppiRam2013d33c;
LAB_0c8c1d5e:
                  ppiVar40 = (int **)0x0;
                  puVar10 = (uint *)ppiVar22[(int)ppiVar24];
                  if (puVar10 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *ppiVar17 = (int *)ppiRam2013d344;
                  ppiRam2013d344 = ppiVar17;
                  ppiRam2013d33c[(int)ppiVar24] = (int *)0x2013d344;
                  if (*ppiVar17 != (int *)0x0) {
                    ppiVar22 = (int **)(*ppiVar17)[1];
                    if (ppiVar40 == (int **)0x0) {
                      ppiVar22 = (int **)((uint)ppiVar22 & (uint)ppiVar25);
                    }
                    else if (ppiVar30 <= ppiVar22) {
                      ppiVar22 = (int **)((int)ppiVar22 -
                                         (int)ppiVar30 * ((uint)ppiVar22 / (uint)ppiVar30));
                    }
                    ppiRam2013d33c[(int)ppiVar22] = (int *)ppiVar17;
                  }
                }
                else {
                  ppiStack_178 = (int **)((int)ppiRam2013d340 + -1);
                  ppiVar40 = (int **)((uint)ppiRam2013d340 & (uint)ppiStack_178);
                  if (ppiVar40 != (int **)0x0) {
                    ppiStack_174 = ppiVar24;
                    if (ppiVar24 < ppiRam2013d340) goto LAB_0c8c0108;
                    ppiStack_174 = (int **)((int)ppiVar24 -
                                           (int)ppiRam2013d340 *
                                           ((uint)ppiVar24 / (uint)ppiRam2013d340));
                    piVar23 = ppiRam2013d33c[(int)ppiStack_174];
                    if (piVar23 != (int *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar44 = (float)(uRam2013d348 + 1);
                    fVar43 = (float)ppiRam2013d340 * fRam2013d34c;
                    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    ppiVar25 = (int **)((int)ppiVar30 * 2);
                    if (ppiVar30 < (int **)0x3) {
                      fVar43 = (float)FPRoundInt(fVar44 / fRam2013d34c,0x20,1,0);
                      ppiVar40 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                      if (ppiVar40 < (int **)((int)ppiVar25 + 1)) {
                        ppiVar40 = (int **)((int)ppiVar25 + 1);
                      }
                      if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      ppiStack_178 = ppiVar5;
                      ppiStack_174 = ppiVar17;
                      ppiVar40 = (int **)FUN_0c14b6ec(ppiVar40);
                      ppiVar17 = ppiStack_174;
                      ppiVar5 = ppiStack_178;
                      ppiVar30 = ppiRam2013d340;
LAB_0c8c20b2:
                      if (ppiVar30 < ppiVar40) goto LAB_0c8c1c68;
                      if (ppiVar40 < ppiVar30) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar43 = (float)FPRoundInt(fVar44 / fRam2013d34c,0x20,1,0);
                    ppiVar24 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                    if (ppiVar40 != (int **)0x0) {
                      ppiVar25 = (int **)((int)ppiVar25 + 1);
                    }
                    ppiVar40 = ppiVar25;
                    if (ppiVar25 < ppiVar24) {
                      ppiVar40 = ppiVar24;
                    }
                    if (ppiVar40 != (int **)0x1) {
                      if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    ppiVar40 = (int **)0x2;
LAB_0c8c20bc:
                    fVar43 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    ppiVar25 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                    ppiVar22 = ppiVar40;
                    if ((ppiVar30 < (int **)0x3) ||
                       (((uint)((int)ppiVar30 + -1) & (uint)ppiVar30) != 0)) {
                      ppiStack_178 = ppiVar5;
                      ppiStack_174 = ppiVar17;
                      ppiVar25 = (int **)FUN_0c14b6ec(ppiVar25);
                      ppiVar17 = ppiStack_174;
                      ppiVar5 = ppiStack_178;
                      if (ppiVar40 < ppiVar25) {
LAB_0c8c22de:
                        bVar41 = ppiVar25 < ppiVar30;
                        ppiVar22 = ppiVar25;
                        ppiVar30 = ppiRam2013d340;
                        if (bVar41) goto LAB_0c8c2102;
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c253a:
                      ppiVar25 = ppiRam2013d33c;
                      if (ppiVar40 != (int **)0x0) goto LAB_0c8c2102;
                      if (ppiRam2013d33c == (int **)0x0) {
                        ppiVar22 = (int **)0x0;
                        ppiRam2013d33c = ppiVar40;
                      }
                      else {
                        ppiRam2013d33c = ppiVar40;
                        ppiStack_178 = ppiVar5;
                        ppiStack_174 = ppiVar17;
                        FUN_0c688864(ppiVar25,(int)ppiRam2013d340 << 2);
                        ppiVar22 = ppiRam2013d33c;
                        ppiVar17 = ppiStack_174;
                        ppiVar5 = ppiStack_178;
                      }
                      ppiVar25 = (int **)0xffffffff;
                      ppiVar24 = (int **)ppiVar17[1];
                      ppiVar30 = (int **)0x0;
                      ppiRam2013d340 = ppiVar40;
                      goto LAB_0c8c1d5e;
                    }
                    if (ppiVar25 < (int **)0x2) {
                      if (ppiVar25 <= ppiVar40) goto LAB_0c8c253a;
                      ppiVar22 = (int **)0x1;
                    }
                    else {
                      ppiVar25 = (int **)(1 << (0x20U - LZCOUNT((byte *)((int)ppiVar25 + -1)) & 0xff
                                               ));
                      if (ppiVar40 < ppiVar25) goto LAB_0c8c22de;
LAB_0c8c2102:
                      cVar42 = (int **)0x3fffffff < ppiVar22;
                      if ((bool)cVar42) goto LAB_0c8c2b72;
                    }
                    ppiStack_178 = ppiVar5;
                    ppiStack_174 = ppiVar17;
                    ppiVar25 = (int **)FUN_0c689664((int)ppiVar22 * 4);
                    ppiVar17 = ppiRam2013d33c;
                    bVar41 = ppiRam2013d33c != (int **)0x0;
                    ppiRam2013d33c = ppiVar25;
                    if (bVar41) {
                      FUN_0c688864(ppiVar17,(int)ppiRam2013d340 << 2);
                    }
                    pbVar16 = (byte *)0x0;
                    ppiRam2013d340 = ppiVar22;
                    *ppiRam2013d33c = (int *)0x0;
                    ppiVar17 = ppiStack_174;
                    ppiVar5 = ppiStack_178;
                    if (ppiVar22 == (int **)0x1) {
                      ppiVar30 = ppiRam2013d340;
                      if (ppiRam2013d344 != (int **)0x0) {
                        ppiVar25 = (int **)ppiRam2013d344[1];
LAB_0c8c2ae0:
                        ppiVar22 = ppiRam2013d344;
                        ppiRam2013d33c[(uint)ppiVar25 & (uint)pbVar16] = (int *)0x2013d344;
                        uVar20 = (uint)ppiVar25 & (uint)pbVar16;
                        ppiVar25 = (int **)*ppiVar22;
                        while (ppiVar40 = ppiVar25, ppiVar30 = ppiRam2013d340,
                              ppiVar40 != (int **)0x0) {
                          uVar21 = (uint)ppiVar40[1] & (uint)pbVar16;
                          if (uVar21 != uVar20) {
                            if (ppiRam2013d33c[uVar21] == (int *)0x0) {
                              ppiRam2013d33c[uVar21] = (int *)ppiVar22;
                            }
                            else {
                              *ppiVar22 = *ppiVar40;
                              *ppiVar40 = (int *)*ppiRam2013d33c[uVar21];
                              *ppiRam2013d33c[uVar21] = (int)ppiVar40;
                              ppiVar40 = ppiVar22;
                              uVar21 = uVar20;
                            }
                          }
                          uVar20 = uVar21;
                          ppiVar22 = ppiVar40;
                          ppiVar25 = (int **)*ppiVar40;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar16 = (byte *)((int)ppiRam2013d33c + iVar2);
                        pbVar16[0] = 0;
                        ppiVar40 = ppiRam2013d344;
                        pbVar16[1] = 0;
                        pbVar16[2] = 0;
                        pbVar16[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)ppiVar22 * 4 - iVar2 != 0);
                      ppiVar30 = ppiRam2013d340;
                      if (ppiRam2013d344 != (int **)0x0) {
                        pbVar16 = (byte *)((int)ppiVar22 + -1);
                        ppiVar25 = (int **)ppiRam2013d344[1];
                        if (((uint)pbVar16 & (uint)ppiVar22) == 0) goto LAB_0c8c2ae0;
                        if (ppiVar22 <= ppiVar25) {
                          ppiVar25 = (int **)((int)ppiVar25 -
                                             (int)ppiVar22 * ((uint)ppiVar25 / (uint)ppiVar22));
                        }
                        ppiRam2013d33c[(int)ppiVar25] = (int *)0x2013d344;
                        ppiVar30 = (int **)*ppiVar40;
                        while (ppiVar24 = ppiVar30, ppiVar30 = ppiRam2013d340,
                              ppiVar24 != (int **)0x0) {
                          ppiVar6 = (int **)ppiVar24[1];
                          if (ppiVar22 <= ppiVar6) {
                            ppiVar6 = (int **)((int)ppiVar6 -
                                              (int)ppiVar22 * ((uint)ppiVar6 / (uint)ppiVar22));
                          }
                          if (ppiVar6 != ppiVar25) {
                            if (ppiRam2013d33c[(int)ppiVar6] == (int *)0x0) {
                              ppiRam2013d33c[(int)ppiVar6] = (int *)ppiVar40;
                            }
                            else {
                              *ppiVar40 = *ppiVar24;
                              *ppiVar24 = (int *)*ppiRam2013d33c[(int)ppiVar6];
                              *ppiRam2013d33c[(int)ppiVar6] = (int)ppiVar24;
                              ppiVar24 = ppiVar40;
                              ppiVar6 = ppiVar25;
                            }
                          }
                          ppiVar25 = ppiVar6;
                          ppiVar40 = ppiVar24;
                          ppiVar30 = (int **)*ppiVar24;
                        }
                      }
                    }
                    goto LAB_0c8c1d40;
                  }
                  ppiStack_174 = (int **)((uint)ppiStack_178 & (uint)ppiVar24);
LAB_0c8c0108:
                  piVar23 = ppiRam2013d33c[(int)ppiStack_174];
                  if (piVar23 == (int *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  ppiVar6 = ppiStack_174;
                  ppiVar22 = (int **)*piVar23;
                  if (ppiVar22 == (int **)0x0) goto LAB_0c8c2052;
                  ppiStack_184 = ppiVar17;
                  ppiStack_180 = ppiVar5;
                  ppiStack_17c = ppiVar36;
                  ppiStack_174 = ppiVar40;
                  do {
                    ppiVar36 = (int **)ppiVar22[1];
                    if (ppiVar24 != ppiVar36) {
                      if (ppiStack_174 == (int **)0x0) {
                        do {
                          if ((ppiVar6 != (int **)((uint)ppiVar36 & (uint)ppiStack_178)) ||
                             (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                          goto LAB_0c8c018c;
                          ppiVar36 = (int **)ppiVar22[1];
                        } while (ppiVar24 != ppiVar36);
                      }
                      else {
                        do {
                          if (ppiVar30 <= ppiVar36) {
                            ppiVar36 = (int **)((int)ppiVar36 -
                                               (int)ppiVar30 * ((uint)ppiVar36 / (uint)ppiVar30));
                          }
                          if ((ppiVar6 != ppiVar36) ||
                             (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                          goto LAB_0c8c018c;
                          ppiVar36 = (int **)ppiVar22[1];
                        } while (ppiVar24 != ppiVar36);
                      }
                    }
                    bVar1 = *(byte *)(ppiVar22 + 2);
                    if ((bVar1 & 1) == 0) {
                      piVar23 = (int *)(uint)(bVar1 >> 1);
                      if ((int)((uint)*(byte *)ppiVar25 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (piVar23 != (int *)(uint)(*(byte *)ppiVar25 >> 1)) goto LAB_0c8c0186;
                      pbVar16 = (byte *)((int)ppiVar17 + 9);
LAB_0c8c1bf0:
                      ppiVar36 = ppiStack_17c;
                      ppiVar40 = ppiStack_174;
                      ppiVar5 = ppiStack_180;
                      if (piVar23 == (int *)0x0) goto joined_r0x0c8c1c1c;
                      pbVar16 = pbVar16 + -1;
                      ppiVar32 = ppiVar22 + 2;
                      while( true ) {
                        ppiVar32 = (int **)((int)ppiVar32 + 1);
                        pbVar16 = pbVar16 + 1;
                        if (*(byte *)ppiVar32 != *pbVar16) break;
                        if ((byte *)((int)ppiVar22 + (int)piVar23 + (8 - (int)ppiVar32)) ==
                            (byte *)0x0) goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      piVar23 = ppiVar22[3];
                      if ((int)((uint)*(byte *)ppiVar25 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (ppiVar17[3] == piVar23) {
                          pbVar16 = (byte *)ppiVar17[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          piVar23 = ppiVar22[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (piVar23 == (int *)(uint)(*(byte *)ppiVar25 >> 1)) {
                        piVar23 = ppiVar22[4];
                        pbVar16 = (byte *)((int)ppiVar17 + 9);
LAB_0c8c017c:
                        iVar2 = FUN_0c130b48(piVar23,pbVar16);
                        ppiVar36 = ppiStack_17c;
                        ppiVar40 = ppiStack_174;
                        ppiVar5 = ppiStack_180;
                        if (iVar2 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    ppiVar22 = (int **)*ppiVar22;
                  } while (ppiVar22 != (int **)0x0);
LAB_0c8c018c:
                  fVar44 = (float)(uRam2013d348 + 1);
                  fVar43 = (float)ppiVar30 * fRam2013d34c;
                  ppiVar17 = ppiStack_184;
                  ppiVar5 = ppiStack_180;
                  ppiVar36 = ppiStack_17c;
                  ppiVar40 = ppiStack_174;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c8c207c;
                  ppiVar40 = (int **)((uint)ppiVar30 & (uint)ppiStack_178);
LAB_0c8c01ce:
                  ppiVar25 = ppiStack_178;
                  if (ppiVar40 == (int **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (ppiVar30 <= ppiVar24) {
                    ppiVar24 = (int **)((int)ppiVar24 -
                                       (int)ppiVar30 * ((uint)ppiVar24 / (uint)ppiVar30));
                  }
                  puVar10 = (uint *)ppiRam2013d33c[(int)ppiVar24];
                  if (puVar10 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *ppiVar17 = (int *)*puVar10;
                  *puVar10 = (uint)ppiVar17;
                }
                uRam2013d348 = uRam2013d348 + 1;
                ppiVar40 = ppiStack_174;
joined_r0x0c8c1c1c:
                ppiVar17 = ppiVar36;
                ppiStack_174 = ppiVar5 + 5;
                if (ppiVar17 == (int **)0x0) {
                  bVar41 = ppiStack_174 != (int **)&uStack_d0;
                  ppiStack_180 = (int **)&uStack_d0;
                  ppiStack_178 = ppiStack_174;
                  ppiVar22 = ppiStack_174;
                  ppiStack_174 = ppiVar40;
                  if (bVar41) goto LAB_0c8c03d6;
                  goto LAB_0c8c057c;
                }
              } while (ppiStack_174 != (int **)&uStack_d0);
              bVar1 = *(byte *)(ppiVar17 + 2);
              ppiStack_180 = (int **)&uStack_d0;
              ppiVar36 = (int **)*ppiVar17;
              ppiStack_174 = ppiVar40;
              while( true ) {
                ppiVar22 = ppiVar36;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppiVar17[4],(uint)ppiVar17[2] & 0xfffffffe);
                  FUN_0c688864(ppiVar17,0x1c);
                }
                else {
                  FUN_0c688864(ppiVar17,0x1c);
                }
                if (ppiVar22 == (int **)0x0) break;
                bVar1 = *(byte *)(ppiVar22 + 2);
                ppiVar36 = (int **)*ppiVar22;
                ppiVar17 = ppiVar22;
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
            ppiVar17 = ppiRam2013d32c;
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
              uVar20 = 8;
              ppiVar17 = (int **)(auStack_134 + 1);
              do {
                ppiVar22 = ppiVar17 + 1;
                uVar20 = uVar20 * 0x5bd1e995 ^
                         ((int)*ppiVar17 * 0x5bd1e995 ^ (uint)((int)*ppiVar17 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995;
                ppiVar17 = ppiVar22;
              } while (ppiVar22 != (int **)(auStack_12c + 1));
              uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
              ppiVar40 = (int **)(uVar20 ^ uVar20 >> 0xf);
              ppiVar17 = ppiStack_17c;
              if (ppiRam2013d32c == (int **)0x0) {
                ppiStack_174 = ppiRam2013d32c;
              }
              else {
                pbVar16 = (byte *)((int)ppiRam2013d32c + -1);
                ppiStack_178 = (int **)((uint)ppiRam2013d32c & (uint)pbVar16);
                if (ppiStack_178 == (int **)0x0) {
                  ppiVar22 = (int **)((uint)ppiVar40 & (uint)pbVar16);
                }
                else {
                  ppiVar22 = ppiVar40;
                  if (ppiRam2013d32c <= ppiVar40) {
                    ppiVar22 = (int **)((int)ppiVar40 -
                                       (int)ppiRam2013d32c * ((uint)ppiVar40 / (uint)ppiRam2013d32c)
                                       );
                  }
                }
                ppiStack_174 = (int **)((int)ppiVar22 << 2);
                if (ppiRam2013d328[(int)ppiVar22] != (int *)0x0) {
                  ppiStack_17c = (int **)(auStack_134 + 1);
                  for (piVar23 = (int *)*ppiRam2013d328[(int)ppiVar22]; piVar23 != (int *)0x0;
                      piVar23 = (int *)*piVar23) {
                    ppiVar25 = (int **)piVar23[1];
                    if (ppiVar40 == ppiVar25) {
LAB_0c8c09c0:
                      uVar20 = (uint)*(byte *)(piVar23 + 2);
                      pbVar13 = (byte *)(piVar23 + 2);
                      if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar20 >> 1 == 8) {
                        pbVar12 = (byte *)((int)ppiStack_17c + -1);
                        pbVar27 = pbVar13;
                        while( true ) {
                          pbVar27 = pbVar27 + 1;
                          pbVar12 = pbVar12 + 1;
                          if (*pbVar27 != *pbVar12) break;
                          ppiVar17 = (int **)(pbVar13 + -(int)pbVar27);
                          if ((byte *)((int)ppiVar17 + (uVar20 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      ppiVar17 = ppiStack_17c;
                      if (ppiStack_178 != (int **)0x0) {
                        do {
                          if (ppiVar36 <= ppiVar25) {
                            ppiVar25 = (int **)((int)ppiVar25 -
                                               (int)ppiVar36 * ((uint)ppiVar25 / (uint)ppiVar36));
                          }
                          if ((ppiVar22 != ppiVar25) ||
                             (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8c09ea;
                          ppiVar25 = (int **)piVar23[1];
                        } while (ppiVar40 != ppiVar25);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((ppiVar22 != (int **)((uint)pbVar16 & (uint)ppiVar25)) ||
                           (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppiVar25 = (int **)piVar23[1];
                      } while (ppiVar40 != ppiVar25);
                      uVar20 = (uint)*(byte *)(piVar23 + 2);
                      pbVar13 = (byte *)(piVar23 + 2);
                      if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                      if ((*(int *)(pbVar13 + 4) == 8) &&
                         (ppiVar17 = (int **)0x0,
                         iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar13 + 8),ppiStack_17c), iVar2 == 0
                         )) goto LAB_0c8c0a6c;
                    }
                    ppiVar17 = ppiStack_17c;
                  }
                }
              }
LAB_0c8c09ea:
              ppiStack_17c = ppiVar17;
              ppiVar22 = (int **)FUN_0c689664(0x1c);
              piVar23 = piStack_130;
              if (ppiVar22 + 2 != (int **)0x0) {
                ppiVar17 = (int **)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)ppiVar17 < 0) {
                  if (piStack_130 < (int *)0xb) {
                    *(byte *)(ppiVar22 + 2) = (byte)((int)piStack_130 << 1);
                    pbVar16 = (byte *)((int)ppiVar22 + 9);
                    auVar14 = auStack_12c;
                  }
                  else {
                    cVar42 = (int *)0xffffffee < piStack_130;
                    ppiStack_178 = (int **)auStack_12c;
                    ppiVar5 = (int **)((uint)auStack_134 & 0xff);
                    if ((int *)0xffffffef < piStack_130) goto LAB_0c8c2b72;
                    piVar28 = piStack_130 + 4;
                    pbVar16 = (byte *)FUN_0c689664((uint)piVar28 & 0xfffffff0);
                    ppiVar22[4] = (int *)pbVar16;
                    ppiVar22[2] = (int *)((uint)piVar28 & 0xfffffff0 | 1);
                    ppiVar22[3] = piVar23;
                    auVar14 = (undefined1  [4])ppiStack_178;
                  }
                  func_0x0c4c7d80(pbVar16,auVar14,(int)piVar23 + 1);
                }
                else {
                  ppiVar22[2] = (int *)auStack_134;
                  ppiVar22[3] = piStack_130;
                  ppiVar22[4] = (int *)auStack_12c;
                }
                ppiVar22[5] = piStack_128;
                ppiVar22[6] = piStack_124;
              }
              fVar43 = fRam2013d338;
              fVar45 = (float)(uRam2013d334 + 1);
              fVar44 = (float)ppiVar36 * fRam2013d338;
              ppiVar17 = (int **)0x0;
              ppiVar22[1] = (int *)ppiVar40;
              *ppiVar22 = (int *)0x0;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                ppiVar25 = ppiRam2013d328;
                if (ppiVar36 == (int **)0x0) {
                  ppiVar25 = (int **)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                piVar23 = *(int **)((int)ppiVar25 + (int)ppiStack_174);
                if (piVar23 == (int *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                ppiVar17 = (int **)*piVar23;
                *ppiVar22 = (int *)ppiVar17;
                *piVar23 = (int)ppiVar22;
              }
              else {
                ppiVar25 = (int **)((int)ppiVar36 * 2);
                if (ppiVar36 < (int **)0x3) {
                  ppiVar25 = (int **)((int)ppiVar25 + 1);
                }
                else if (((uint)((int)ppiVar36 + -1) & (uint)ppiVar36) != 0) {
                  ppiVar25 = (int **)((int)ppiVar25 + 1);
                }
LAB_0c8c0c04:
                fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                ppiVar30 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppiVar30 < ppiVar25) {
                  ppiVar30 = ppiVar25;
                }
                if (ppiVar30 == (int **)0x1) {
                  if ((int **)0x1 < ppiRam2013d32c) {
                    ppiVar30 = (int **)0x2;
                    ppiVar5 = (int **)0x1;
                    goto LAB_0c8c1210;
                  }
                  ppiVar17 = (int **)FUN_0c689664(8);
                  if (ppiRam2013d328 != (int **)0x0) {
                    ppiVar30 = (int **)0x2;
                    ppiVar36 = ppiRam2013d328;
                    ppiRam2013d328 = ppiVar17;
LAB_0c8c0c4e:
                    FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  ppiRam2013d328 = ppiVar17;
                  *ppiVar17 = (int *)0x0;
                  ppiVar30 = (int **)0x2;
                  ppiRam2013d32c = (int **)0x2;
LAB_0c8c0c68:
                  iVar2 = 4;
                  do {
                    pbVar16 = (byte *)((int)ppiRam2013d328 + iVar2);
                    pbVar16[0] = 0;
                    ppiVar17 = ppiRam2013d330;
                    pbVar16[1] = 0;
                    pbVar16[2] = 0;
                    pbVar16[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppiVar30 * 4 != iVar2);
                  if (ppiRam2013d330 != (int **)0x0) {
                    pbVar16 = (byte *)((int)ppiVar30 + -1);
                    ppiVar36 = (int **)ppiRam2013d330[1];
                    if (((uint)pbVar16 & (uint)ppiVar30) != 0) {
                      if (ppiVar30 <= ppiVar36) {
                        ppiVar36 = (int **)((int)ppiVar36 -
                                           (int)ppiVar30 * ((uint)ppiVar36 / (uint)ppiVar30));
                      }
                      ppiRam2013d328[(int)ppiVar36] = (int *)0x2013d330;
                      ppiVar25 = (int **)*ppiVar17;
joined_r0x0c8c0caa:
                      if (ppiVar25 != (int **)0x0) {
                        do {
                          ppiVar5 = (int **)ppiVar25[1];
                          if (ppiVar30 <= ppiVar5) {
                            ppiVar5 = (int **)((int)ppiVar5 -
                                              (int)ppiVar30 * ((uint)ppiVar5 / (uint)ppiVar30));
                          }
                          if (ppiVar5 != ppiVar36) {
                            if (ppiRam2013d328[(int)ppiVar5] != (int *)0x0) goto code_r0x0c8c0cc0;
                            ppiRam2013d328[(int)ppiVar5] = (int *)ppiVar17;
                          }
                          ppiVar24 = (int **)*ppiVar25;
                          ppiVar36 = ppiVar5;
                          ppiVar17 = ppiVar25;
                          ppiVar25 = ppiVar24;
                          if (ppiVar24 == (int **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0cfe;
                    }
LAB_0c8c17aa:
                    ppiVar25 = ppiRam2013d330;
                    uVar20 = (uint)ppiVar36 & (uint)pbVar16;
                    ppiRam2013d328[uVar20] = (int *)0x2013d330;
                    ppiVar17 = (int **)*ppiVar25;
joined_r0x0c8c17be:
                    if (ppiVar17 != (int **)0x0) {
                      do {
                        uVar21 = (uint)pbVar16 & (uint)ppiVar17[1];
                        if (uVar21 != uVar20) {
                          if (ppiRam2013d328[uVar21] != (int *)0x0) goto code_r0x0c8c17d4;
                          ppiRam2013d328[uVar21] = (int *)ppiVar25;
                        }
                        ppiVar36 = (int **)*ppiVar17;
                        uVar20 = uVar21;
                        ppiVar25 = ppiVar17;
                        ppiVar17 = ppiVar36;
                        if (ppiVar36 == (int **)0x0) break;
                      } while( true );
                    }
                  }
                }
                else {
                  ppiVar5 = (int **)((int)ppiVar30 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar30) != 0) {
                    ppiVar30 = (int **)FUN_0c14b6ec(ppiVar30);
                  }
                  if (ppiRam2013d32c < ppiVar30) {
                    cVar42 = (int **)0x3fffffff < ppiVar30;
                    if ((bool)cVar42) goto LAB_0c8c2b72;
                    ppiVar17 = (int **)FUN_0c689664((int)ppiVar30 << 2);
                    bVar41 = ppiRam2013d328 != (int **)0x0;
                    ppiVar36 = ppiRam2013d328;
                    ppiRam2013d328 = ppiVar17;
                    if (bVar41) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    ppiRam2013d32c = ppiVar30;
                    *ppiRam2013d328 = (int *)0x0;
                    if (ppiVar30 != (int **)0x1) goto LAB_0c8c0c68;
                    if (ppiRam2013d330 != (int **)0x0) {
                      pbVar16 = (byte *)0x0;
                      ppiVar36 = (int **)ppiRam2013d330[1];
                      goto LAB_0c8c17aa;
                    }
                  }
                  else {
LAB_0c8c1210:
                    ppiVar36 = ppiRam2013d32c;
                    if (ppiVar30 < ppiRam2013d32c) {
                      fVar43 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      ppiVar25 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                      if ((ppiRam2013d32c < (int **)0x3) ||
                         (ppiVar5 = (int **)((int)ppiRam2013d32c + -1),
                         ((uint)ppiVar5 & (uint)ppiRam2013d32c) != 0)) {
                        ppiVar25 = (int **)FUN_0c14b6ec();
                        if (ppiVar30 < ppiVar25) {
LAB_0c8c133e:
                          ppiVar30 = ppiVar25;
                          if (ppiVar36 <= ppiVar25) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          ppiVar36 = ppiRam2013d328;
                          if (ppiVar30 == (int **)0x0) {
                            if (ppiRam2013d328 == (int **)0x0) {
                              ppiVar25 = (int **)0x0;
                              ppiRam2013d328 = ppiVar30;
                            }
                            else {
                              ppiRam2013d328 = ppiVar30;
                              FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                              ppiVar25 = ppiRam2013d328;
                            }
                            ppiStack_174 = (int **)((int)ppiVar40 << 2);
                            ppiVar36 = (int **)0x0;
                            ppiRam2013d32c = ppiVar30;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar42 = (int **)0x3fffffff < ppiVar30;
                        if ((bool)cVar42) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((int **)0x1 < ppiVar25) {
                          ppiVar5 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar25 + -1)));
                          ppiVar25 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                          if (ppiVar30 < ppiVar25) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (ppiVar25 <= ppiVar30) goto LAB_0c8c19ee;
                        ppiVar30 = (int **)0x1;
                      }
                      ppiVar36 = (int **)FUN_0c689664((int)ppiVar30 * 4);
                      ppiVar17 = ppiRam2013d328;
                      bVar41 = ppiRam2013d328 != (int **)0x0;
                      ppiRam2013d328 = ppiVar36;
                      if (bVar41) {
                        FUN_0c688864(ppiVar17,(int)ppiRam2013d32c << 2);
                      }
                      ppiRam2013d32c = ppiVar30;
                      *ppiRam2013d328 = (int *)0x0;
                      if (ppiVar30 == (int **)0x1) {
                        if (ppiRam2013d330 != (int **)0x0) {
                          pbVar16 = (byte *)0x0;
                          ppiVar17 = (int **)ppiRam2013d330[1];
LAB_0c8c28fa:
                          ppiVar36 = ppiRam2013d330;
                          ppiRam2013d328[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d330;
                          uVar20 = (uint)ppiVar17 & (uint)pbVar16;
                          ppiVar17 = (int **)*ppiVar36;
                          while (ppiVar25 = ppiVar17, ppiVar25 != (int **)0x0) {
                            uVar21 = (uint)pbVar16 & (uint)ppiVar25[1];
                            if (uVar21 != uVar20) {
                              if (ppiRam2013d328[uVar21] == (int *)0x0) {
                                ppiRam2013d328[uVar21] = (int *)ppiVar36;
                              }
                              else {
                                *ppiVar36 = *ppiVar25;
                                *ppiVar25 = (int *)*ppiRam2013d328[uVar21];
                                *ppiRam2013d328[uVar21] = (int)ppiVar25;
                                uVar21 = uVar20;
                                ppiVar25 = ppiVar36;
                              }
                            }
                            uVar20 = uVar21;
                            ppiVar36 = ppiVar25;
                            ppiVar17 = (int **)*ppiVar25;
                          }
                        }
                      }
                      else {
                        iVar2 = 4;
                        do {
                          pbVar16 = (byte *)((int)ppiRam2013d328 + iVar2);
                          pbVar16[0] = 0;
                          ppiVar36 = ppiRam2013d330;
                          pbVar16[1] = 0;
                          pbVar16[2] = 0;
                          pbVar16[3] = 0;
                          iVar2 = iVar2 + 4;
                        } while ((int)ppiVar30 * 4 != iVar2);
                        if (ppiRam2013d330 != (int **)0x0) {
                          pbVar16 = (byte *)((int)ppiVar30 + -1);
                          ppiVar17 = (int **)ppiRam2013d330[1];
                          if (((uint)pbVar16 & (uint)ppiVar30) == 0) goto LAB_0c8c28fa;
                          if (ppiVar30 <= ppiVar17) {
                            ppiVar17 = (int **)((int)ppiVar17 -
                                               (int)ppiVar30 * ((uint)ppiVar17 / (uint)ppiVar30));
                          }
                          ppiRam2013d328[(int)ppiVar17] = (int *)0x2013d330;
                          ppiVar25 = (int **)*ppiVar36;
                          while (ppiVar5 = ppiVar25, ppiVar5 != (int **)0x0) {
                            ppiVar24 = (int **)ppiVar5[1];
                            if (ppiVar30 <= ppiVar24) {
                              ppiVar24 = (int **)((int)ppiVar24 -
                                                 (int)ppiVar30 * ((uint)ppiVar24 / (uint)ppiVar30));
                            }
                            if (ppiVar24 != ppiVar17) {
                              if (ppiRam2013d328[(int)ppiVar24] == (int *)0x0) {
                                ppiRam2013d328[(int)ppiVar24] = (int *)ppiVar36;
                              }
                              else {
                                *ppiVar36 = *ppiVar5;
                                *ppiVar5 = (int *)*ppiRam2013d328[(int)ppiVar24];
                                *ppiRam2013d328[(int)ppiVar24] = (int)ppiVar5;
                                ppiVar24 = ppiVar17;
                                ppiVar5 = ppiVar36;
                              }
                            }
                            ppiVar17 = ppiVar24;
                            ppiVar36 = ppiVar5;
                            ppiVar25 = (int **)*ppiVar5;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                ppiVar36 = ppiRam2013d32c;
                ppiVar25 = ppiRam2013d328;
                if (((uint)((int)ppiRam2013d32c + -1) & (uint)ppiRam2013d32c) == 0) {
                  ppiVar40 = (int **)((uint)ppiVar40 & (uint)((int)ppiRam2013d32c + -1));
LAB_0c8c1090:
                  ppiStack_174 = (int **)((int)ppiVar40 << 2);
                  goto LAB_0c8c0a58;
                }
                if (ppiVar40 < ppiRam2013d32c) goto LAB_0c8c1090;
                iVar2 = (int)ppiVar40 -
                        (int)ppiRam2013d32c * ((uint)ppiVar40 / (uint)ppiRam2013d32c);
                ppiStack_174 = (int **)(iVar2 * 4);
                piVar23 = ppiRam2013d328[iVar2];
                if (piVar23 != (int *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *ppiVar22 = (int *)ppiRam2013d330;
                pbVar16 = (byte *)((int)ppiVar25 + (int)ppiStack_174);
                ppiRam2013d330 = ppiVar22;
                pbVar16[0] = 0x30;
                ppiVar25 = ppiRam2013d328;
                pbVar16[1] = 0xd3;
                pbVar16[2] = 0x13;
                pbVar16[3] = 0x20;
                ppiVar17 = ppiStack_174;
                if (*ppiVar22 != (int *)0x0) {
                  ppiVar17 = (int **)(*ppiVar22)[1];
                  if (((uint)ppiVar36 & (uint)((int)ppiVar36 + -1)) == 0) {
                    ppiVar17 = (int **)((uint)ppiVar17 & (uint)((int)ppiVar36 + -1));
                  }
                  else if (ppiVar36 <= ppiVar17) {
                    ppiVar17 = (int **)((int)ppiVar17 -
                                       (int)ppiVar36 * ((uint)ppiVar17 / (uint)ppiVar36));
                  }
                  ppiRam2013d328[(int)ppiVar17] = (int *)ppiVar22;
                  ppiVar17 = ppiVar25;
                }
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
                ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                if (-1 < (int)ppiVar5 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
                piVar23 = piRam2013d324;
                ppiVar36 = ppiRam2013d320;
                if (ppiRam2013d320 < (int **)0xb) {
                  uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                  puVar7 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar42 = (int **)0xffffffee < ppiRam2013d320;
                  ppiVar40 = (int **)0x2013d31c;
                  ppiVar22 = ppiRam2013d320;
                  if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                  ppiVar17 = ppiRam2013d320 + 4;
                  puVar7 = (undefined *)FUN_0c689664((uint)ppiVar17 & 0xfffffff0);
                  uStack_d0 = (int *)((uint)ppiVar17 & 0xfffffff0 | 1);
                  ppiStack_cc = ppiVar36;
                  puStack_c8 = puVar7;
                }
                func_0x0c4c7d80(puVar7,piVar23,(byte *)((int)ppiVar36 + 1));
              }
              else {
                ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                if ((int)ppiVar5 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
                *ppiStack_180 = piRam2013d31c;
                ppiStack_180[1] = (int *)ppiRam2013d320;
                ppiStack_180[2] = piRam2013d324;
              }
              ppiVar17 = (int **)FUN_0c8cb898();
              FUN_0c8bd73c(ppiStack_180,0x2013d350);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              }
              piVar23 = piRam2013d324;
              ppiVar36 = ppiRam2013d320;
              ppiVar40 = (int **)0x2013d31c;
              if ((int)((uint)piRam2013d31c & 0xff) << 0x1f < 0) {
                if (ppiRam2013d320 < (int **)0xb) {
                  uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                  puVar7 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar42 = (int **)0xffffffee < ppiRam2013d320;
                  ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                  ppiVar22 = ppiRam2013d320;
                  if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                  ppiVar17 = ppiRam2013d320 + 4;
                  puVar7 = (undefined *)FUN_0c689664((uint)ppiVar17 & 0xfffffff0);
                  uStack_d0 = (int *)((uint)ppiVar17 & 0xfffffff0 | 1);
                  ppiStack_cc = ppiVar36;
                  puStack_c8 = puVar7;
                }
                func_0x0c4c7d80(puVar7,piVar23,(byte *)((int)ppiVar36 + 1));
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
              piVar23 = piRam2013d324;
              ppiVar36 = ppiRam2013d320;
              ppiVar17 = (int **)((int)((uint)piRam2013d31c & 0xff) << 0x1f);
              if (-1 < (int)ppiVar17) {
                *ppiStack_180 = piRam2013d31c;
                ppiStack_180[1] = (int *)ppiRam2013d320;
                ppiStack_180[2] = piRam2013d324;
                goto LAB_0c8c0ade;
              }
              if (ppiRam2013d320 < (int **)0xb) {
                uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                puVar7 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar42 = (int **)0xffffffee < ppiRam2013d320;
                ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                ppiVar22 = ppiRam2013d320;
                if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                ppiVar17 = ppiRam2013d320 + 4;
                puVar7 = (undefined *)FUN_0c689664((uint)ppiVar17 & 0xfffffff0);
                uStack_d0 = (int *)((uint)ppiVar17 & 0xfffffff0 | 1);
                ppiStack_cc = ppiVar36;
                puStack_c8 = puVar7;
              }
              func_0x0c4c7d80(puVar7,piVar23,(byte *)((int)ppiVar36 + 1));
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
              ppiVar25 = ppiRam2013d330;
              ppiVar36 = (int **)((int)ppiVar36 + 1);
            } while (ppiVar17 != ppiVar36);
            ppiRam2013d330 = (int **)0x0;
            uRam2013d334 = 0;
            if (ppiVar25 == (int **)0x0) goto LAB_0c8c08ee;
            ppiVar36 = ppiVar25 + 2;
            FUN_0c15daf8(ppiVar36,auStack_134);
            ppiVar25[5] = piStack_128;
            *(byte *)(ppiVar25 + 6) = (byte)piStack_124;
            if ((int)((uint)*(byte *)(ppiVar25 + 2) << 0x1f) < 0) {
              ppiVar30 = (int **)ppiVar25[3];
              ppiVar5 = (int **)ppiVar25[4];
            }
            else {
              ppiVar30 = (int **)(uint)(*(byte *)(ppiVar25 + 2) >> 1);
              ppiVar5 = (int **)((int)ppiVar25 + 9);
            }
            ppiVar24 = (int **)*ppiVar25;
            ppiVar17 = ppiVar5;
            ppiVar22 = ppiVar30;
            if ((int **)0x3 < ppiVar30) {
              ppiVar6 = (int **)(((uint)(ppiVar30 + -1) & 0xfffffffc) + 4 + (int)ppiVar5);
              ppiVar40 = ppiVar30;
              do {
                ppiVar17 = ppiVar5 + 1;
                ppiVar40 = (int **)((int)ppiVar40 * 0x5bd1e995 ^
                                   ((int)*ppiVar5 * 0x5bd1e995 ^
                                   (uint)((int)*ppiVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppiVar5 = ppiVar17;
              } while (ppiVar17 != ppiVar6);
              ppiVar22 = (int **)((uint)ppiVar30 & 3);
              ppiVar5 = ppiVar6;
              ppiVar30 = ppiVar40;
            }
            if (ppiVar22 == (int **)0x2) {
LAB_0c8c14d0:
              ppiVar30 = (int **)((uint)ppiVar30 ^ (uint)*(byte *)((int)ppiVar5 + 1) << 8);
LAB_0c8c0672:
              ppiVar17 = (int **)0x5bd1e995;
              ppiVar30 = (int **)(((uint)*(byte *)ppiVar5 ^ (uint)ppiVar30) * 0x5bd1e995);
            }
            else {
              if (ppiVar22 == (int **)0x3) {
                ppiVar30 = (int **)((uint)ppiVar30 ^ (uint)*(byte *)((int)ppiVar5 + 2) << 0x10);
                goto LAB_0c8c14d0;
              }
              if (ppiVar22 == (int **)0x1) goto LAB_0c8c0672;
            }
            uVar20 = ((uint)ppiVar30 ^ (uint)ppiVar30 >> 0xd) * 0x5bd1e995;
            ppiVar5 = (int **)(uVar20 ^ uVar20 >> 0xf);
            ppiVar25[1] = (int *)ppiVar5;
            ppiVar30 = ppiRam2013d32c;
            ppiVar6 = ppiVar25;
            if (ppiRam2013d32c != (int **)0x0) {
              ppiStack_174 = (int **)((int)ppiRam2013d32c + -1);
              uVar20 = (uint)ppiRam2013d32c & (uint)ppiStack_174;
              if (uVar20 == 0) {
                ppiVar40 = (int **)((uint)ppiStack_174 & (uint)ppiVar5);
              }
              else {
                ppiVar40 = ppiVar5;
                if (ppiRam2013d32c <= ppiVar5) {
                  ppiVar40 = (int **)((int)ppiVar5 -
                                     (int)ppiRam2013d32c * ((uint)ppiVar5 / (uint)ppiRam2013d32c));
                }
              }
              ppiVar32 = ppiRam2013d328;
              ppiVar11 = ppiStack_174;
              ppiVar17 = ppiVar40;
              if ((ppiRam2013d328[(int)ppiVar40] != (int *)0x0) &&
                 (ppiVar22 = (int **)*ppiRam2013d328[(int)ppiVar40], ppiVar22 != (int **)0x0)) {
                ppiStack_17c = ppiVar25;
                ppiStack_188 = ppiRam2013d328;
                ppiStack_184 = ppiStack_174;
                ppiStack_178 = ppiVar24;
                do {
                  ppiVar26 = (int **)ppiVar22[1];
                  ppiVar24 = ppiStack_178;
                  if (ppiVar5 != ppiVar26) {
                    ppiVar32 = ppiStack_188;
                    ppiVar11 = ppiStack_184;
                    ppiVar6 = ppiStack_17c;
                    if (uVar20 == 0) {
                      do {
                        ppiVar17 = ppiStack_174;
                        if ((ppiVar40 != (int **)((uint)ppiVar26 & (uint)ppiStack_174)) ||
                           (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                        goto LAB_0c8c0736;
                        ppiVar26 = (int **)ppiVar22[1];
                      } while (ppiVar5 != ppiVar26);
                    }
                    else {
                      do {
                        if (ppiVar30 <= ppiVar26) {
                          ppiVar17 = (int **)((uint)ppiVar26 / (uint)ppiVar30);
                          ppiVar26 = (int **)((int)ppiVar26 - (int)ppiVar30 * (int)ppiVar17);
                        }
                        if ((ppiVar40 != ppiVar26) ||
                           (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                        goto LAB_0c8c0736;
                        ppiVar26 = (int **)ppiVar22[1];
                      } while (ppiVar5 != ppiVar26);
                    }
                  }
                  bVar1 = *(byte *)(ppiVar22 + 2);
                  if ((bVar1 & 1) == 0) {
                    ppiVar17 = (int **)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppiVar36 << 0x1f) < 0) goto LAB_0c8c1026;
                    if (ppiVar17 != (int **)(uint)(*(byte *)ppiVar36 >> 1)) goto LAB_0c8c0722;
                    pbVar16 = (byte *)((int)ppiVar25 + 9);
LAB_0c8c105c:
                    if (ppiVar17 == (int **)0x0) goto LAB_0c8c089a;
                    pbVar16 = pbVar16 + -1;
                    ppiVar6 = ppiVar22 + 2;
                    while( true ) {
                      ppiVar6 = (int **)((int)ppiVar6 + 1);
                      pbVar16 = pbVar16 + 1;
                      if (*(byte *)ppiVar6 != *pbVar16) break;
                      if ((byte *)((int)ppiVar22 + (int)((int)ppiVar17 + (8 - (int)ppiVar6))) ==
                          (byte *)0x0) goto LAB_0c8c089a;
                    }
                  }
                  else {
                    ppiVar17 = (int **)ppiVar22[3];
                    if ((int)((uint)*(byte *)ppiVar36 << 0x1f) < 0) {
LAB_0c8c1026:
                      if ((int **)ppiVar25[3] == ppiVar17) {
                        pbVar16 = (byte *)ppiVar25[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                        piVar23 = ppiVar22[4];
                        goto LAB_0c8c0718;
                      }
                    }
                    else if (ppiVar17 == (int **)(uint)(*(byte *)ppiVar36 >> 1)) {
                      piVar23 = ppiVar22[4];
                      pbVar16 = (byte *)((int)ppiVar25 + 9);
LAB_0c8c0718:
                      iVar2 = FUN_0c130b48(piVar23,pbVar16);
                      ppiVar24 = ppiStack_178;
                      if (iVar2 == 0) goto LAB_0c8c089a;
                    }
                  }
LAB_0c8c0722:
                  ppiVar22 = (int **)*ppiVar22;
                  ppiVar32 = ppiStack_188;
                  ppiVar11 = ppiStack_184;
                  ppiVar6 = ppiStack_17c;
                  ppiVar24 = ppiStack_178;
                } while (ppiVar22 != (int **)0x0);
              }
LAB_0c8c0736:
              fVar44 = (float)(uRam2013d334 + 1);
              fVar43 = (float)ppiVar30 * fRam2013d338;
              if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
              goto LAB_0c8c086c;
              ppiVar40 = (int **)((int)ppiVar30 * 2);
              ppiVar25 = ppiVar6;
              if (ppiVar30 < (int **)0x3) goto LAB_0c8c170e;
              fVar43 = (float)FPRoundInt(fVar44 / fRam2013d338,0x20,1,0);
              ppiVar5 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
              if (((uint)ppiStack_174 & (uint)ppiVar30) != 0) {
                ppiVar40 = (int **)((int)ppiVar40 + 1);
              }
              if (ppiVar40 < ppiVar5) {
                ppiVar40 = ppiVar5;
              }
              if (ppiVar40 != (int **)0x1) goto LAB_0c8c0792;
              ppiVar40 = (int **)0x2;
LAB_0c8c1544:
              fVar43 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
              ppiVar36 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
              ppiVar22 = ppiVar40;
              if (((int **)0x2 < ppiVar30) &&
                 (ppiVar5 = (int **)((int)ppiVar30 + -1), ((uint)ppiVar5 & (uint)ppiVar30) == 0)) {
                if ((int **)0x1 < ppiVar36) {
                  ppiVar5 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar36 + -1)));
                  ppiVar25 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                  if (ppiVar40 < ppiVar25) goto LAB_0c8c1af0;
                  goto LAB_0c8c1af6;
                }
                if (ppiVar36 <= ppiVar40) goto LAB_0c8c1574;
                ppiVar22 = (int **)0x1;
LAB_0c8c1afe:
                ppiVar36 = (int **)FUN_0c689664((int)ppiVar22 * 4);
                ppiVar17 = ppiRam2013d328;
                bVar41 = ppiRam2013d328 != (int **)0x0;
                ppiRam2013d328 = ppiVar36;
                if (bVar41) {
                  FUN_0c688864(ppiVar17,(int)ppiRam2013d32c << 2);
                }
                pbVar16 = (byte *)0x0;
                ppiRam2013d32c = ppiVar22;
                *ppiRam2013d328 = (int *)0x0;
                if (ppiVar22 == (int **)0x1) {
                  ppiVar30 = ppiRam2013d32c;
                  if (ppiRam2013d330 != (int **)0x0) {
                    ppiVar17 = (int **)ppiRam2013d330[1];
LAB_0c8c2a16:
                    ppiVar36 = ppiRam2013d330;
                    ppiRam2013d328[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d330;
                    uVar20 = (uint)ppiVar17 & (uint)pbVar16;
                    ppiVar17 = (int **)*ppiVar36;
                    while (ppiVar22 = ppiVar17, ppiVar30 = ppiRam2013d32c, ppiVar22 != (int **)0x0)
                    {
                      uVar21 = (uint)ppiVar22[1] & (uint)pbVar16;
                      if (uVar21 != uVar20) {
                        if (ppiRam2013d328[uVar21] == (int *)0x0) {
                          ppiRam2013d328[uVar21] = (int *)ppiVar36;
                        }
                        else {
                          *ppiVar36 = *ppiVar22;
                          *ppiVar22 = (int *)*ppiRam2013d328[uVar21];
                          *ppiRam2013d328[uVar21] = (int)ppiVar22;
                          ppiVar22 = ppiVar36;
                          uVar21 = uVar20;
                        }
                      }
                      uVar20 = uVar21;
                      ppiVar36 = ppiVar22;
                      ppiVar17 = (int **)*ppiVar22;
                    }
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar16 = (byte *)((int)ppiRam2013d328 + iVar2);
                    pbVar16[0] = 0;
                    ppiVar36 = ppiRam2013d330;
                    pbVar16[1] = 0;
                    pbVar16[2] = 0;
                    pbVar16[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppiVar22 * 4 - iVar2 != 0);
                  ppiVar30 = ppiRam2013d32c;
                  if (ppiRam2013d330 != (int **)0x0) {
                    pbVar16 = (byte *)((int)ppiVar22 + -1);
                    ppiVar17 = (int **)ppiRam2013d330[1];
                    if (((uint)pbVar16 & (uint)ppiVar22) == 0) goto LAB_0c8c2a16;
                    if (ppiVar22 <= ppiVar17) {
                      ppiVar17 = (int **)((int)ppiVar17 -
                                         (int)ppiVar22 * ((uint)ppiVar17 / (uint)ppiVar22));
                    }
                    ppiRam2013d328[(int)ppiVar17] = (int *)0x2013d330;
                    ppiVar25 = (int **)*ppiVar36;
                    while (ppiVar5 = ppiVar25, ppiVar30 = ppiRam2013d32c, ppiVar5 != (int **)0x0) {
                      ppiVar30 = (int **)ppiVar5[1];
                      if (ppiVar22 <= ppiVar30) {
                        ppiVar30 = (int **)((int)ppiVar30 -
                                           (int)ppiVar22 * ((uint)ppiVar30 / (uint)ppiVar22));
                      }
                      if (ppiVar30 != ppiVar17) {
                        if (ppiRam2013d328[(int)ppiVar30] == (int *)0x0) {
                          ppiRam2013d328[(int)ppiVar30] = (int *)ppiVar36;
                        }
                        else {
                          *ppiVar36 = *ppiVar5;
                          *ppiVar5 = (int *)*ppiRam2013d328[(int)ppiVar30];
                          *ppiRam2013d328[(int)ppiVar30] = (int)ppiVar5;
                          ppiVar5 = ppiVar36;
                          ppiVar30 = ppiVar17;
                        }
                      }
                      ppiVar17 = ppiVar30;
                      ppiVar36 = ppiVar5;
                      ppiVar25 = (int **)*ppiVar5;
                    }
                  }
                }
                goto LAB_0c8c085e;
              }
              ppiVar25 = (int **)FUN_0c14b6ec(ppiVar36);
              ppiVar36 = ppiVar5;
              if (ppiVar40 < ppiVar25) {
LAB_0c8c1af0:
                bVar41 = ppiVar30 <= ppiVar25;
                ppiVar22 = ppiVar25;
                ppiVar30 = ppiRam2013d32c;
                if (bVar41) goto LAB_0c8c085e;
LAB_0c8c1af6:
                cVar42 = (int **)0x3fffffff < ppiVar22;
                if ((bool)cVar42) goto LAB_0c8c2b72;
                goto LAB_0c8c1afe;
              }
LAB_0c8c1574:
              ppiVar25 = ppiRam2013d328;
              ppiVar5 = ppiVar36;
              if (ppiVar40 != (int **)0x0) goto LAB_0c8c1af6;
              if (ppiRam2013d328 == (int **)0x0) {
                ppiVar32 = (int **)0x0;
                ppiRam2013d328 = ppiVar40;
              }
              else {
                ppiRam2013d328 = ppiVar40;
                FUN_0c688864(ppiVar25,(int)ppiRam2013d32c << 2);
                ppiVar32 = ppiRam2013d328;
              }
              ppiVar30 = (int **)0x0;
              ppiVar11 = (int **)0xffffffff;
              ppiVar5 = (int **)ppiVar6[1];
              ppiRam2013d32c = ppiVar40;
LAB_0c8c159c:
              ppiVar5 = (int **)((uint)ppiVar5 & (uint)ppiVar11);
              piVar23 = ppiVar32[(int)ppiVar5];
              uVar20 = 0;
              if (piVar23 == (int *)0x0) {
LAB_0c8c15ac:
                *ppiVar6 = (int *)ppiRam2013d330;
                ppiRam2013d330 = ppiVar6;
                ppiRam2013d328[(int)ppiVar5] = (int *)0x2013d330;
                ppiVar36 = ppiRam2013d328;
                ppiVar17 = (int **)0x0;
                if (*ppiVar6 != (int *)0x0) {
                  ppiVar17 = (int **)(*ppiVar6)[1];
                  if (uVar20 == 0) {
                    ppiVar17 = (int **)((uint)ppiVar17 & (uint)ppiVar11);
                  }
                  else if (ppiVar30 <= ppiVar17) {
                    ppiVar17 = (int **)((int)ppiVar17 -
                                       (int)ppiVar30 * ((uint)ppiVar17 / (uint)ppiVar30));
                  }
                  ppiRam2013d328[(int)ppiVar17] = (int *)ppiVar6;
                  ppiVar17 = ppiVar36;
                }
              }
              else {
LAB_0c8c088a:
                ppiVar17 = (int **)*piVar23;
                *ppiVar6 = (int *)ppiVar17;
                *piVar23 = (int)ppiVar6;
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
              if (ppiVar24 != (int **)0x0) {
                ppiVar17 = (int **)(uint)*(byte *)(ppiVar24 + 2);
                ppiVar36 = (int **)*ppiVar24;
                if ((int)ppiVar17 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(ppiVar24,0x1c), ppiVar24 = ppiVar36, ppiVar36 != (int **)0x0) {
                  while( true ) {
                    ppiVar17 = (int **)(uint)*(byte *)(ppiVar24 + 2);
                    ppiVar36 = (int **)*ppiVar24;
                    if (-1 < (int)ppiVar17 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(ppiVar24[4],(uint)ppiVar24[2] & 0xfffffffe);
                    FUN_0c688864(ppiVar24,0x1c);
                    ppiVar24 = ppiVar36;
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
              ppiVar6 = ppiVar25;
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
              if ((int **)0x1 < ppiVar30) {
                ppiVar40 = (int **)0x2;
                ppiVar5 = (int **)0x1;
                goto LAB_0c8c153e;
              }
              ppiVar17 = (int **)FUN_0c689664(8);
              if (ppiRam2013d328 != (int **)0x0) {
                ppiVar40 = (int **)0x2;
                ppiVar36 = ppiRam2013d328;
                ppiRam2013d328 = ppiVar17;
LAB_0c8c07b6:
                FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                goto LAB_0c8c07c0;
              }
              ppiVar40 = (int **)0x2;
              ppiRam2013d328 = ppiVar17;
              *ppiVar17 = (int *)0x0;
              ppiRam2013d32c = (int **)0x2;
LAB_0c8c07cc:
              iVar2 = 4;
              do {
                pbVar16 = (byte *)((int)ppiRam2013d328 + iVar2);
                pbVar16[0] = 0;
                ppiVar17 = ppiRam2013d330;
                pbVar16[1] = 0;
                pbVar16[2] = 0;
                pbVar16[3] = 0;
                iVar2 = iVar2 + 4;
              } while ((int)ppiVar40 * 4 - iVar2 != 0);
              ppiVar30 = ppiRam2013d32c;
              if (ppiRam2013d330 != (int **)0x0) {
                pbVar16 = (byte *)((int)ppiVar40 + -1);
                ppiVar36 = (int **)ppiRam2013d330[1];
                if (((uint)pbVar16 & (uint)ppiVar40) != 0) {
                  if (ppiVar40 <= ppiVar36) {
                    ppiVar36 = (int **)((int)ppiVar36 -
                                       (int)ppiVar40 * ((uint)ppiVar36 / (uint)ppiVar40));
                  }
                  ppiRam2013d328[(int)ppiVar36] = (int *)0x2013d330;
                  ppiVar22 = (int **)*ppiVar17;
joined_r0x0c8c07fe:
                  ppiVar30 = ppiRam2013d32c;
                  if (ppiVar22 != (int **)0x0) {
                    do {
                      ppiVar25 = (int **)ppiVar22[1];
                      if (ppiVar40 <= ppiVar25) {
                        ppiVar25 = (int **)((int)ppiVar25 -
                                           (int)ppiVar40 * ((uint)ppiVar25 / (uint)ppiVar40));
                      }
                      if (ppiVar25 != ppiVar36) {
                        if (ppiRam2013d328[(int)ppiVar25] != (int *)0x0) goto code_r0x0c8c0824;
                        ppiRam2013d328[(int)ppiVar25] = (int *)ppiVar17;
                      }
                      ppiVar5 = (int **)*ppiVar22;
                      ppiVar17 = ppiVar22;
                      ppiVar22 = ppiVar5;
                      ppiVar30 = ppiRam2013d32c;
                      ppiVar36 = ppiVar25;
                      if (ppiVar5 == (int **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c085e;
                }
LAB_0c8c1a26:
                ppiVar17 = ppiRam2013d330;
                ppiRam2013d328[(uint)ppiVar36 & (uint)pbVar16] = (int *)0x2013d330;
                uVar20 = (uint)ppiVar36 & (uint)pbVar16;
                ppiVar36 = (int **)*ppiVar17;
                while (ppiVar22 = ppiVar36, ppiVar30 = ppiRam2013d32c, ppiVar22 != (int **)0x0) {
                  uVar21 = (uint)ppiVar22[1] & (uint)pbVar16;
                  if (uVar21 != uVar20) {
                    if (ppiRam2013d328[uVar21] == (int *)0x0) {
                      ppiRam2013d328[uVar21] = (int *)ppiVar17;
                    }
                    else {
                      *ppiVar17 = *ppiVar22;
                      *ppiVar22 = (int *)*ppiRam2013d328[uVar21];
                      *ppiRam2013d328[uVar21] = (int)ppiVar22;
                      ppiVar22 = ppiVar17;
                      uVar21 = uVar20;
                    }
                  }
                  uVar20 = uVar21;
                  ppiVar17 = ppiVar22;
                  ppiVar36 = (int **)*ppiVar22;
                }
              }
LAB_0c8c085e:
              ppiVar11 = (int **)((int)ppiVar30 + -1);
              ppiVar5 = (int **)ppiVar6[1];
              uVar20 = (uint)ppiVar30 & (uint)ppiVar11;
              ppiVar32 = ppiRam2013d328;
LAB_0c8c086c:
              if (uVar20 == 0) goto LAB_0c8c159c;
              if (ppiVar30 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar30 * ((uint)ppiVar5 / (uint)ppiVar30));
              }
              piVar23 = ppiVar32[(int)ppiVar5];
              if (piVar23 == (int *)0x0) goto LAB_0c8c15ac;
              goto LAB_0c8c088a;
            }
LAB_0c8c0792:
            ppiVar5 = (int **)((int)ppiVar40 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar40) != 0) {
              ppiVar40 = (int **)FUN_0c14b6ec(ppiVar40);
              ppiVar30 = ppiRam2013d32c;
            }
            if (ppiVar40 <= ppiVar30) {
LAB_0c8c153e:
              if (ppiVar40 < ppiVar30) goto LAB_0c8c1544;
              goto LAB_0c8c085e;
            }
            cVar42 = (int **)0x3fffffff < ppiVar40;
            if (!(bool)cVar42) {
              ppiVar17 = (int **)FUN_0c689664((int)ppiVar40 << 2);
              bVar41 = ppiRam2013d328 != (int **)0x0;
              ppiVar36 = ppiRam2013d328;
              ppiRam2013d328 = ppiVar17;
              if (bVar41) goto LAB_0c8c07b6;
LAB_0c8c07c0:
              pbVar16 = (byte *)0x0;
              ppiRam2013d32c = ppiVar40;
              *ppiRam2013d328 = (int *)0x0;
              if (ppiVar40 != (int **)0x1) goto LAB_0c8c07cc;
              ppiVar30 = ppiRam2013d32c;
              if (ppiRam2013d330 != (int **)0x0) {
                ppiVar36 = (int **)ppiRam2013d330[1];
                goto LAB_0c8c1a26;
              }
              goto LAB_0c8c085e;
            }
LAB_0c8c2b72:
            uVar37 = 0xc8c2b77;
            heapcheck();
            iVar3 = iRam0000001f;
            ppiVar36 = ppiRam0000001b;
            piVar23 = piRam00000017;
            iVar2 = iRam00000013;
            if (cVar42 == '\0') {
              piVar28 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar20 = piVar28[1];
              uVar21 = *(uint *)(piVar28[2] + 4);
              if ((uVar20 & uVar20 - 1) == 0) {
                uVar21 = uVar21 & uVar20 - 1;
              }
              else if (uVar20 <= uVar21) {
                uVar21 = uVar21 - uVar20 * (uVar21 / uVar20);
              }
              *(int **)(*piVar28 + uVar21 * 4) = piVar28 + 2;
              pppiVar33 = pppiVar38;
LAB_0c8c2be8:
              ppiVar36 = *(int ***)((int)pppiVar33 + 0xc);
            }
            else {
              iVar8 = 0x13;
              pppiVar34 = &ppiStack_188;
              if (cVar42 == '\0') goto LAB_0c8c2c30;
              if (cVar42 == '\0') goto LAB_0c8c2c0c;
              piVar28 = (int *)0x13;
              uStack_18c = uVar37;
              puStack_190 = (undefined1 *)&ppiStack_188;
              ppiStack_194 = ppiVar22;
              ppiStack_198 = ppiVar40;
              pppiVar33 = (int ***)auStack_1b0;
              pppiVar38 = (int ***)auStack_1b0;
              uStack_19c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_1ac = iVar2;
              piStack_1a8 = piRam00000017;
              piRam00000017 = (int *)0x0;
              ppiStack_1a4 = ppiRam0000001b;
              ppiRam0000001b = (int **)0x0;
              iStack_1a0 = iVar3;
              if (iVar3 != 0) {
                piVar4 = ppiVar36[1];
                if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
                  piVar4 = (int *)((uint)piVar4 & (int)piVar23 - 1U);
                }
                else if (piVar23 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar23 * ((uint)piVar4 / (uint)piVar23));
                }
                *(int ****)(iVar2 + (int)piVar4 * 4) = &ppiStack_1a4;
                pppiVar33 = (int ***)auStack_1b0;
                if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
                goto LAB_0c8c2be8;
              }
            }
            if (ppiVar36 != (int **)0x0) {
              ppiVar5 = ppiVar36 + 2;
              ppiVar22 = (int **)*ppiVar36;
              if ((int)((uint)*(byte *)(ppiVar36 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
              while (FUN_0c688864(ppiVar36,0x24), ppiVar22 != (int **)0x0) {
                while( true ) {
                  ppiVar5 = ppiVar22 + 2;
                  ppiVar17 = (int **)(uint)*(byte *)(ppiVar22 + 5);
                  ppiVar40 = ppiVar22;
                  ppiVar22 = (int **)*ppiVar22;
LAB_0c8c2c0c:
                  ppiVar36 = ppiVar40;
                  if (-1 < (int)ppiVar17 << 0x1f) break;
LAB_0c8c2c10:
                  FUN_0c688864(ppiVar5[5],(uint)ppiVar5[3] & 0xfffffffe);
                  FUN_0c688864(ppiVar36,0x24);
                  if (ppiVar22 == (int **)0x0) goto LAB_0c8c2c28;
                }
              }
            }
LAB_0c8c2c28:
            iVar8 = *(int *)((int)pppiVar33 + 4);
            *(undefined4 *)((int)pppiVar33 + 4) = 0;
            pppiVar34 = pppiVar33;
            if (iVar8 == 0) {
              return;
            }
LAB_0c8c2c30:
            FUN_0c688864(iVar8,*(int *)((int)pppiVar34 + 8) << 2);
            return;
          }
        }
        ppiStack_174 = (int **)&uStack_d0;
LAB_0c8c0264:
        ppiVar36 = ppiStack_174 + 7;
        ppiVar22 = (int **)*ppiStack_174;
        ppiVar40 = ppiRam2013d354;
        do {
          ppiVar25 = ppiVar40;
          ppiRam2013d354 = ppiVar40;
          if (ppiVar40 != (int **)0x0) {
            pbVar16 = (byte *)((int)ppiVar40 + -1);
            ppiVar17 = (int **)((uint)ppiVar40 & (uint)pbVar16);
            if (ppiVar17 == (int **)0x0) {
              ppiVar5 = (int **)((uint)ppiVar22 & (uint)pbVar16);
            }
            else {
              ppiVar5 = ppiVar22;
              if (ppiVar40 <= ppiVar22) {
                ppiVar5 = (int **)((int)ppiVar22 - (int)ppiVar40 * ((uint)ppiVar22 / (uint)ppiVar40)
                                  );
              }
            }
            ppiVar25 = (int **)((int)ppiVar5 << 2);
            if ((ppiRam2013d350[(int)ppiVar5] != (int *)0x0) &&
               (piVar23 = (int *)*ppiRam2013d350[(int)ppiVar5], piVar23 != (int *)0x0)) {
              if (ppiVar17 == (int **)0x0) {
                do {
                  if (ppiVar22 == (int **)piVar23[1]) {
                    ppiVar17 = (int **)piVar23[2];
                    if (ppiVar22 == ppiVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    ppiVar17 = (int **)((uint)piVar23[1] & (uint)pbVar16);
                    if (ppiVar5 != ppiVar17) break;
                  }
                  piVar23 = (int *)*piVar23;
                } while (piVar23 != (int *)0x0);
              }
              else {
                do {
                  ppiVar17 = (int **)piVar23[1];
                  if (ppiVar22 == ppiVar17) {
                    ppiVar17 = (int **)piVar23[2];
                    if (ppiVar22 == ppiVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (ppiVar40 <= ppiVar17) {
                      ppiVar17 = (int **)((int)ppiVar17 -
                                         (int)ppiVar40 * ((uint)ppiVar17 / (uint)ppiVar40));
                    }
                    if (ppiVar5 != ppiVar17) break;
                  }
                  piVar23 = (int *)*piVar23;
                } while (piVar23 != (int *)0x0);
              }
            }
          }
          ppiVar30 = (int **)FUN_0c689664(0x24);
          ppiVar5 = ppiVar30 + 2;
          if (ppiVar5 != (int **)0x0) {
            piVar23 = ppiVar36[-5];
            ppiVar30[2] = ppiVar36[-7];
            ppiVar30[4] = piVar23;
            bVar1 = *(byte *)(ppiVar36 + -4);
            ppiVar30[3] = ppiVar36[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppiVar17 = (int **)ppiVar36[-3];
              ppiStack_174 = (int **)ppiVar36[-2];
              if (ppiVar17 < (int **)0xb) {
                *(byte *)(ppiVar30 + 5) = (byte)((int)ppiVar17 << 1);
                pbVar16 = (byte *)((int)ppiVar30 + 0x15);
                ppiStack_178 = ppiVar5;
              }
              else {
                cVar42 = (int **)0xffffffee < ppiVar17;
                ppiStack_180 = ppiVar5;
                if ((int **)0xffffffef < ppiVar17) goto LAB_0c8c2b72;
                ppiStack_178 = (int **)((uint)(ppiVar17 + 4) & 0xfffffff0);
                ppiStack_17c = ppiVar17;
                pbVar16 = (byte *)FUN_0c689664(ppiStack_178);
                ppiStack_180[4] = (int *)ppiStack_17c;
                ppiStack_180[5] = (int *)pbVar16;
                ppiStack_180[3] = (int *)((uint)ppiStack_178 | 1);
                ppiVar17 = ppiStack_17c;
                ppiStack_178 = ppiStack_180;
              }
              func_0x0c4c7d80(pbVar16,ppiStack_174,(byte *)((int)ppiVar17 + 1));
              ppiVar5 = ppiStack_178;
            }
            else {
              piVar23 = ppiVar36[-3];
              piVar28 = ppiVar36[-2];
              ppiVar30[5] = ppiVar36[-4];
              ppiVar30[6] = piVar23;
              ppiVar30[7] = piVar28;
            }
            ppiVar17 = (int **)(uint)*(byte *)(ppiVar36 + -1);
            *(byte *)(ppiVar5 + 6) = *(byte *)(ppiVar36 + -1);
          }
          fVar43 = fRam2013d360;
          fVar45 = (float)(uRam2013d35c + 1);
          fVar44 = (float)ppiVar40 * fRam2013d360;
          ppiVar30[1] = (int *)ppiVar22;
          *ppiVar30 = (int *)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            ppiVar24 = ppiRam2013d350;
            if (ppiVar40 == (int **)0x0) {
              ppiVar25 = (int **)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            piVar23 = *(int **)((int)ppiVar24 + (int)ppiVar25);
            if (piVar23 == (int *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            ppiVar17 = (int **)*piVar23;
            *ppiVar30 = (int *)ppiVar17;
            *piVar23 = (int)ppiVar30;
          }
          else {
            ppiVar25 = (int **)((int)ppiVar40 * 2);
            if (ppiVar40 < (int **)0x3) {
              ppiVar25 = (int **)((int)ppiVar25 + 1);
            }
            else if (((uint)((int)ppiVar40 + -1) & (uint)ppiVar40) != 0) {
              ppiVar25 = (int **)((int)ppiVar25 + 1);
            }
LAB_0c8c0ec8:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            ppiVar24 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (ppiVar24 < ppiVar25) {
              ppiVar24 = ppiVar25;
            }
            if (ppiVar24 == (int **)0x1) {
              if ((int **)0x1 < ppiRam2013d354) {
                ppiVar24 = (int **)0x2;
                goto LAB_0c8c1352;
              }
              ppiVar17 = (int **)FUN_0c689664(8);
              if (ppiRam2013d350 != (int **)0x0) {
                ppiVar24 = (int **)0x2;
                ppiVar25 = ppiRam2013d350;
                ppiRam2013d350 = ppiVar17;
                goto LAB_0c8c0f16;
              }
              ppiRam2013d350 = ppiVar17;
              *ppiVar17 = (int *)0x0;
              ppiVar24 = (int **)0x2;
              ppiRam2013d354 = (int **)0x2;
LAB_0c8c0f34:
              iVar2 = 4;
              do {
                ppiVar17 = ppiRam2013d350;
                pbVar16 = (byte *)((int)ppiRam2013d350 + iVar2);
                pbVar16[0] = 0;
                ppiVar25 = ppiRam2013d358;
                pbVar16[1] = 0;
                pbVar16[2] = 0;
                pbVar16[3] = 0;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)ppiVar24 * 4);
              if (ppiRam2013d358 != (int **)0x0) {
                ppiVar17 = (int **)((int)ppiVar24 + -1);
                ppiVar5 = (int **)ppiRam2013d358[1];
                if (((uint)ppiVar17 & (uint)ppiVar24) != 0) {
                  if (ppiVar24 <= ppiVar5) {
                    ppiVar5 = (int **)((int)ppiVar5 -
                                      (int)ppiVar24 * ((uint)ppiVar5 / (uint)ppiVar24));
                  }
                  ppiVar17 = (int **)0x0;
                  ppiRam2013d350[(int)ppiVar5] = (int *)0x2013d358;
                  ppiVar40 = (int **)*ppiVar25;
joined_r0x0c8c0f72:
                  if (ppiVar40 != (int **)0x0) {
                    do {
                      ppiVar6 = ppiRam2013d350;
                      ppiVar32 = (int **)ppiVar40[1];
                      if (ppiVar24 <= ppiVar32) {
                        ppiVar17 = (int **)((uint)ppiVar32 / (uint)ppiVar24);
                        ppiVar32 = (int **)((int)ppiVar32 - (int)ppiVar24 * (int)ppiVar17);
                      }
                      if (ppiVar32 != ppiVar5) {
                        if (ppiRam2013d350[(int)ppiVar32] != (int *)0x0) goto code_r0x0c8c0f92;
                        ppiRam2013d350[(int)ppiVar32] = (int *)ppiVar25;
                        ppiVar17 = ppiVar6;
                      }
                      ppiVar6 = (int **)*ppiVar40;
                      ppiVar5 = ppiVar32;
                      ppiVar25 = ppiVar40;
                      ppiVar40 = ppiVar6;
                      if (ppiVar6 == (int **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                ppiVar25 = ppiRam2013d358;
                ppiRam2013d350[(uint)ppiVar5 & (uint)ppiVar17] = (int *)0x2013d358;
                uVar20 = (uint)ppiVar5 & (uint)ppiVar17;
                ppiVar5 = (int **)*ppiVar25;
                while (ppiVar40 = ppiVar5, ppiVar40 != (int **)0x0) {
                  uVar21 = (uint)ppiVar40[1] & (uint)ppiVar17;
                  if (uVar20 != uVar21) {
                    if (ppiRam2013d350[uVar21] == (int *)0x0) {
                      ppiRam2013d350[uVar21] = (int *)ppiVar25;
                    }
                    else {
                      *ppiVar25 = *ppiVar40;
                      *ppiVar40 = (int *)*ppiRam2013d350[uVar21];
                      *ppiRam2013d350[uVar21] = (int)ppiVar40;
                      uVar21 = uVar20;
                      ppiVar40 = ppiVar25;
                    }
                  }
                  uVar20 = uVar21;
                  ppiVar25 = ppiVar40;
                  ppiVar5 = (int **)*ppiVar40;
                }
              }
            }
            else {
              ppiVar5 = (int **)((int)ppiVar24 + -1);
              if (((uint)ppiVar5 & (uint)ppiVar24) != 0) {
                ppiVar24 = (int **)FUN_0c14b6ec(ppiVar24);
              }
              if (ppiRam2013d354 < ppiVar24) {
                cVar42 = (int **)0x3fffffff < ppiVar24;
                ppiVar40 = ppiRam2013d354;
                if ((bool)cVar42) goto LAB_0c8c2b72;
                ppiVar17 = (int **)FUN_0c689664((int)ppiVar24 << 2);
                bVar41 = ppiRam2013d350 != (int **)0x0;
                ppiVar25 = ppiRam2013d350;
                ppiRam2013d350 = ppiVar17;
                if (bVar41) {
LAB_0c8c0f16:
                  FUN_0c688864(ppiVar25,(int)ppiRam2013d354 << 2);
                }
                ppiVar17 = (int **)0x0;
                ppiRam2013d354 = ppiVar24;
                *ppiRam2013d350 = (int *)0x0;
                if (ppiVar24 != (int **)0x1) goto LAB_0c8c0f34;
                if (ppiRam2013d358 != (int **)0x0) {
                  ppiVar17 = (int **)0x0;
                  ppiVar5 = (int **)ppiRam2013d358[1];
                  goto LAB_0c8c185c;
                }
              }
              else {
LAB_0c8c1352:
                ppiVar5 = ppiVar24;
                ppiVar40 = ppiRam2013d354;
                if (ppiVar5 < ppiRam2013d354) {
                  fVar43 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  ppiVar25 = (int **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if ((ppiRam2013d354 < (int **)0x3) ||
                     (((uint)((int)ppiRam2013d354 + -1) & (uint)ppiRam2013d354) != 0)) {
                    ppiVar25 = (int **)FUN_0c14b6ec();
                    if (ppiVar5 < ppiVar25) {
LAB_0c8c1480:
                      ppiVar5 = ppiVar25;
                      if (ppiVar40 <= ppiVar25) goto LAB_0c8c0fd2;
                    }
                    else {
LAB_0c8c1a88:
                      ppiVar25 = ppiRam2013d350;
                      if (ppiVar5 == (int **)0x0) {
                        if (ppiRam2013d350 == (int **)0x0) {
                          ppiVar24 = (int **)0x0;
                          ppiRam2013d350 = ppiVar5;
                        }
                        else {
                          ppiRam2013d350 = ppiVar5;
                          FUN_0c688864(ppiVar25,(int)ppiRam2013d354 << 2);
                          ppiVar24 = ppiRam2013d350;
                        }
                        ppiVar40 = (int **)0x0;
                        ppiVar25 = (int **)((int)ppiVar22 << 2);
                        ppiRam2013d354 = ppiVar5;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar42 = (int **)0x3fffffff < ppiVar5;
                    if ((bool)cVar42) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((int **)0x1 < ppiVar25) {
                      ppiVar17 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar25 + -1)));
                      ppiVar25 = (int **)(1 << ((uint)ppiVar17 & 0xff));
                      if (ppiVar5 < ppiVar25) goto LAB_0c8c1480;
                      goto LAB_0c8c1398;
                    }
                    if (ppiVar25 <= ppiVar5) goto LAB_0c8c1a88;
                    ppiVar5 = (int **)0x1;
                  }
                  ppiStack_174 = ppiVar5;
                  ppiVar25 = (int **)FUN_0c689664((int)ppiVar5 * 4);
                  ppiVar17 = ppiRam2013d350;
                  bVar41 = ppiRam2013d350 != (int **)0x0;
                  ppiRam2013d350 = ppiVar25;
                  if (bVar41) {
                    FUN_0c688864(ppiVar17,(int)ppiRam2013d354 << 2);
                  }
                  ppiVar17 = (int **)0x0;
                  ppiRam2013d354 = ppiStack_174;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiStack_174 == (int **)0x1) {
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar25 = (int **)ppiRam2013d358[1];
                      goto LAB_0c8c296a;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar16 = (byte *)((int)ppiRam2013d350 + iVar2);
                      pbVar16[0] = 0;
                      ppiVar40 = ppiRam2013d358;
                      ppiVar24 = ppiRam2013d350;
                      pbVar16[1] = 0;
                      pbVar16[2] = 0;
                      pbVar16[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppiVar5 * 4 - iVar2 != 0);
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar17 = (int **)((int)ppiStack_174 + -1);
                      ppiVar25 = (int **)ppiRam2013d358[1];
                      if (((uint)ppiVar17 & (uint)ppiStack_174) != 0) {
                        if (ppiStack_174 <= ppiVar25) {
                          ppiVar25 = (int **)((int)ppiVar25 -
                                             (int)ppiStack_174 *
                                             ((uint)ppiVar25 / (uint)ppiStack_174));
                        }
                        ppiRam2013d350[(int)ppiVar25] = (int *)0x2013d358;
                        ppiVar5 = (int **)*ppiVar40;
                        ppiVar17 = ppiVar24;
joined_r0x0c8c141c:
                        if (ppiVar5 != (int **)0x0) {
                          do {
                            ppiVar17 = (int **)ppiVar5[1];
                            if (ppiStack_174 <= ppiVar17) {
                              ppiVar17 = (int **)((int)ppiVar17 -
                                                 (int)ppiStack_174 *
                                                 ((uint)ppiVar17 / (uint)ppiStack_174));
                            }
                            if (ppiVar17 != ppiVar25) {
                              if (ppiRam2013d350[(int)ppiVar17] != (int *)0x0)
                              goto code_r0x0c8c1434;
                              ppiRam2013d350[(int)ppiVar17] = (int *)ppiVar40;
                            }
                            ppiVar24 = (int **)*ppiVar5;
                            ppiVar40 = ppiVar5;
                            ppiVar5 = ppiVar24;
                            ppiVar25 = ppiVar17;
                            if (ppiVar24 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0fd2;
                      }
LAB_0c8c296a:
                      ppiVar5 = ppiRam2013d358;
                      ppiRam2013d350[(uint)ppiVar25 & (uint)ppiVar17] = (int *)0x2013d358;
                      uVar20 = (uint)ppiVar25 & (uint)ppiVar17;
                      ppiVar25 = (int **)*ppiVar5;
                      while (ppiVar40 = ppiVar25, ppiVar40 != (int **)0x0) {
                        uVar21 = (uint)ppiVar40[1] & (uint)ppiVar17;
                        if (uVar21 != uVar20) {
                          if (ppiRam2013d350[uVar21] == (int *)0x0) {
                            ppiRam2013d350[uVar21] = (int *)ppiVar5;
                          }
                          else {
                            *ppiVar5 = *ppiVar40;
                            *ppiVar40 = (int *)*ppiRam2013d350[uVar21];
                            *ppiRam2013d350[uVar21] = (int)ppiVar40;
                            ppiVar40 = ppiVar5;
                            uVar21 = uVar20;
                          }
                        }
                        uVar20 = uVar21;
                        ppiVar5 = ppiVar40;
                        ppiVar25 = (int **)*ppiVar40;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            ppiVar40 = ppiRam2013d354;
            ppiVar24 = ppiRam2013d350;
            if (((uint)((int)ppiRam2013d354 + -1) & (uint)ppiRam2013d354) == 0) {
              ppiVar22 = (int **)((uint)ppiVar22 & (uint)((int)ppiRam2013d354 + -1));
LAB_0c8c10b4:
              ppiVar25 = (int **)((int)ppiVar22 << 2);
              goto LAB_0c8c0384;
            }
            if (ppiVar22 < ppiRam2013d354) goto LAB_0c8c10b4;
            iVar2 = (int)ppiVar22 - (int)ppiRam2013d354 * ((uint)ppiVar22 / (uint)ppiRam2013d354);
            ppiVar25 = (int **)(iVar2 * 4);
            piVar23 = ppiRam2013d350[iVar2];
            if (piVar23 != (int *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            ppiVar22 = ppiVar30;
            *ppiVar30 = (int *)ppiRam2013d358;
            ppiRam2013d358 = ppiVar22;
            pbVar16 = (byte *)((int)ppiVar24 + (int)ppiVar25);
            pbVar16[0] = 0x58;
            ppiVar22 = ppiRam2013d350;
            pbVar16[1] = 0xd3;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            if (*ppiVar30 != (int *)0x0) {
              ppiVar17 = (int **)(*ppiVar30)[1];
              if (((uint)ppiVar40 & (uint)((int)ppiVar40 + -1)) == 0) {
                ppiVar17 = (int **)((uint)ppiVar17 & (uint)((int)ppiVar40 + -1));
              }
              else if (ppiVar40 <= ppiVar17) {
                ppiVar17 = (int **)((int)ppiVar17 -
                                   (int)ppiVar40 * ((uint)ppiVar17 / (uint)ppiVar40));
              }
              ppiRam2013d350[(int)ppiVar17] = (int *)ppiVar30;
              ppiVar17 = ppiVar22;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (ppiVar36 == &piStack_28) goto LAB_0c8bff32;
          ppiVar36 = ppiVar36 + 7;
          ppiVar22 = (int **)ppiVar36[-7];
          ppiVar40 = ppiRam2013d354;
        } while( true );
      }
      uVar21 = uVar20 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar21;
      iVar2 = FUN_0c689664(uVar21);
      uVar21 = *(uint *)(unaff_r7 + 8);
      piVar28[6] = iVar2;
      piVar28[4] = uVar21 | 1;
      piVar28[5] = uVar20;
    }
    func_0x0c4c7d80(iVar2,uVar37,uVar20 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar16 + 4);
    iVar3 = *(int *)(pbVar16 + 8);
    piVar28[4] = *(int *)pbVar16;
    piVar28[5] = iVar2;
    piVar28[6] = iVar3;
  }
  *piVar28 = 0;
  piVar28[1] = 0;
  iVar2 = *(int *)(unaff_r7 + 0x10);
  piVar28[2] = (int)piVar31;
  *piVar4 = (int)piVar28;
  iVar3 = **(int **)(iVar2 + 0xc);
  if (iVar3 != 0) {
    *(int *)(iVar2 + 0xc) = iVar3;
    piVar28 = (int *)*piVar4;
  }
  iVar2 = *(int *)(unaff_r7 + 0x10);
  piVar4 = *(int **)(iVar2 + 0x10);
  bVar41 = piVar4 == piVar28;
  if (bVar41) {
    iVar2 = 1;
  }
  uVar18 = (undefined1)iVar2;
  if (!bVar41) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar28 + 3) = uVar18;
  if (!bVar41) {
    do {
      piVar31 = (int *)piVar28[2];
      if ((char)piVar31[3] != '\0') break;
      piVar19 = (int *)piVar31[2];
      piVar35 = (int *)*piVar19;
      if (piVar31 == piVar35) {
        piVar35 = (int *)piVar19[1];
        if ((piVar35 == (int *)0x0) || ((char)piVar35[3] != '\0')) {
          if ((int *)*piVar31 != piVar28) {
            piVar28 = (int *)piVar31[1];
            iVar2 = *piVar28;
            piVar31[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar31;
              piVar19 = (int *)piVar31[2];
            }
            piVar28[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar31 == piVar4) {
              *piVar19 = (int)piVar28;
            }
            if (piVar31 != piVar4) {
              piVar19[1] = (int)piVar28;
            }
            *piVar28 = (int)piVar31;
            piVar31[2] = (int)piVar28;
            piVar19 = (int *)piVar28[2];
            piVar31 = piVar28;
          }
          *(undefined1 *)(piVar31 + 3) = 1;
          iVar3 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar2 = *(int *)(iVar3 + 4);
          *piVar19 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar3 + 8) = piVar4;
          piVar28 = (int *)*piVar4;
          if (piVar28 == piVar19) {
            *piVar4 = iVar3;
          }
          if (piVar28 != piVar19) {
            piVar4[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar19;
          piVar19[2] = iVar3;
          break;
        }
      }
      else if ((piVar35 == (int *)0x0) || ((char)piVar35[3] != '\0')) {
        if ((int *)*piVar31 == piVar28) {
          iVar2 = piVar28[1];
          *piVar31 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar31;
            piVar19 = (int *)piVar31[2];
          }
          piVar28[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar31 == piVar4) {
            *piVar19 = (int)piVar28;
          }
          if (piVar31 != piVar4) {
            piVar19[1] = (int)piVar28;
          }
          piVar28[1] = (int)piVar31;
          piVar31[2] = (int)piVar28;
          piVar19 = (int *)piVar28[2];
          piVar31 = piVar28;
        }
        *(undefined1 *)(piVar31 + 3) = 1;
        piVar28 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar2 = *piVar28;
        piVar19[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar19;
        }
        puVar9 = (undefined4 *)piVar19[2];
        piVar28[2] = (int)puVar9;
        piVar4 = (int *)*puVar9;
        if (piVar4 == piVar19) {
          *puVar9 = piVar28;
        }
        if (piVar4 != piVar19) {
          puVar9[1] = piVar28;
        }
        *piVar28 = (int)piVar19;
        piVar19[2] = (int)piVar28;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar31 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar35 + 3) = 1;
      piVar28 = piVar19;
    } while (piVar4 != piVar19);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar2 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppiVar17 = *ppiVar40;
  *ppiVar40 = (int *)*ppiRam2013d350[(int)ppiVar24];
  *ppiRam2013d350[(int)ppiVar24] = (int)ppiVar40;
  ppiVar40 = (int **)*ppiVar17;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppiVar40 = *ppiVar5;
  *ppiVar5 = (int *)*ppiRam2013d350[(int)ppiVar17];
  ppiVar17 = (int **)ppiRam2013d350[(int)ppiVar17];
  *ppiVar17 = (int *)ppiVar5;
  ppiVar5 = (int **)*ppiVar40;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppiVar25 = *ppiVar40;
  *ppiVar40 = (int *)*ppiRam2013d350[(int)ppiVar32];
  ppiVar17 = ppiRam2013d350;
  *ppiRam2013d350[(int)ppiVar32] = (int)ppiVar40;
  ppiVar40 = (int **)*ppiVar25;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppiVar22 = *ppiVar24;
  *ppiVar24 = (int *)*ppiRam2013d33c[(int)ppiVar6];
  *ppiRam2013d33c[(int)ppiVar6] = (int)ppiVar24;
  ppiVar24 = (int **)*ppiVar22;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppiVar36 = *ppiVar22;
  *ppiVar22 = (int *)*ppiRam2013d33c[(int)ppiVar24];
  *ppiRam2013d33c[(int)ppiVar24] = (int)ppiVar22;
  ppiVar22 = (int **)*ppiVar36;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppiVar17 = *ppiVar30;
  *ppiVar30 = (int *)*ppiRam2013d33c[(int)ppiVar24];
  *ppiRam2013d33c[(int)ppiVar24] = (int)ppiVar30;
  ppiVar30 = (int **)*ppiVar17;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppiVar17 = *ppiVar25;
  *ppiVar25 = (int *)*ppiRam2013d328[(int)ppiVar5];
  *ppiRam2013d328[(int)ppiVar5] = (int)ppiVar25;
  ppiVar25 = (int **)*ppiVar17;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppiVar25 = *ppiVar17;
  *ppiVar17 = (int *)*ppiRam2013d328[uVar21];
  *ppiRam2013d328[uVar21] = (int)ppiVar17;
  ppiVar17 = (int **)*ppiVar25;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppiVar17 = *ppiVar22;
  *ppiVar22 = (int *)*ppiRam2013d328[(int)ppiVar25];
  *ppiRam2013d328[(int)ppiVar25] = (int)ppiVar22;
  ppiVar22 = (int **)*ppiVar17;
  goto joined_r0x0c8c07fe;
}


