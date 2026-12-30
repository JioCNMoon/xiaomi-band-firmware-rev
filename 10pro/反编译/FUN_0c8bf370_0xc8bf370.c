// FUN_0c8bf370 @ 0xc8bf370  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf370(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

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
  int *piVar21;
  int **ppiVar22;
  int **ppiVar23;
  int **ppiVar24;
  int **ppiVar25;
  byte *pbVar26;
  byte *unaff_r4;
  uint uVar27;
  uint uVar28;
  int *unaff_r5;
  int **ppiVar29;
  uint unaff_r6;
  int *piVar30;
  int *piVar31;
  int **ppiVar32;
  int unaff_r7;
  int ***pppiVar33;
  int ***pppiVar34;
  uint unaff_r8;
  int *piVar35;
  int **ppiVar36;
  uint uVar37;
  undefined4 uVar38;
  int ***pppiVar39;
  int in_lr;
  undefined4 uVar40;
  int **ppiVar41;
  bool bVar42;
  char cVar43;
  float fVar44;
  float fVar45;
  float fVar46;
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
  
  if (param_4 == 3) {
    param_3 = param_3 ^ (uint)unaff_r4[2] << 0x10 ^ (uint)unaff_r4[1] << 8;
  }
  else if (param_4 != 1) goto LAB_0c8bf384;
  param_3 = (*unaff_r4 ^ param_3) * 0x5bd1e995;
LAB_0c8bf384:
  if (unaff_r6 != 0) {
    uVar27 = (param_3 ^ param_3 >> 0xd) * 0x5bd1e995;
    uVar37 = unaff_r6 - 1;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar37 & unaff_r6;
    if ((uVar37 & unaff_r6) == 0) {
      uVar28 = uVar27 & uVar37;
    }
    else {
      uVar28 = uVar27;
      if (unaff_r6 <= uVar27) {
        uVar28 = uVar27 - unaff_r6 * (uVar27 / unaff_r6);
      }
    }
    piVar19 = *(int **)(*unaff_r5 + uVar28 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar20 = piVar19[1];
        if (uVar27 == uVar20) {
LAB_0c8bf3d6:
          uVar20 = (uint)*(byte *)(piVar19 + 2);
          piVar31 = piVar19 + 2;
          if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (unaff_r8 == uVar20 >> 1) {
            if (unaff_r8 != 0) {
              pcVar15 = (char *)(in_lr + -1);
              piVar4 = piVar31;
              while( true ) {
                piVar4 = (int *)((int)piVar4 + 1);
                pcVar15 = pcVar15 + 1;
                if (*(char *)piVar4 != *pcVar15) break;
                if ((char *)((int)piVar31 + ((uVar20 >> 1) - (int)piVar4)) == (char *)0x0)
                goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (unaff_r6 <= uVar20) {
                if (uVar28 != uVar20 - unaff_r6 * (uVar20 / unaff_r6)) {
                  return;
                }
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
                uVar20 = piVar19[1];
                if (uVar20 == uVar27) goto LAB_0c8bf3d6;
              }
              if (uVar20 != uVar28) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar20 = piVar19[1];
            } while (uVar27 != uVar20);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar28 != (uVar20 & uVar37)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar20 = piVar19[1];
          } while (uVar27 != uVar20);
          uVar20 = (uint)*(byte *)(piVar19 + 2);
          piVar31 = piVar19 + 2;
          if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (piVar31[1] == unaff_r8) {
            iVar2 = piVar31[2];
            *(int *)(unaff_r7 + 0xc) = in_lr;
            iVar2 = FUN_0c130b48(iVar2);
            in_lr = *(int *)(unaff_r7 + 0xc);
            if (iVar2 == 0) {
FUN_0c8bf4e4:
              iVar2 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar2 == 0) {
                return;
              }
              *(int **)(unaff_r7 + 0x10) = piVar31;
              *(int *)(unaff_r7 + 0x14) = iVar2;
              *(int **)(unaff_r7 + 0xc) = piVar19 + 6;
              goto LAB_0c8bf524;
            }
          }
        }
LAB_0c8bf402:
      }
    }
  }
  return;
LAB_0c8bf524:
  piVar30 = *(int **)(unaff_r7 + 0xc);
  piVar19 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar2 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar2 + 8;
  piVar4 = piVar30;
  if (piVar19 != (int *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar27 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          piVar30 = piVar19;
          if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
            uVar37 = piVar30[5];
            piVar31 = (int *)piVar30[6];
          }
          else {
            uVar37 = (uint)(*(byte *)(piVar30 + 4) >> 1);
            piVar31 = (int *)((int)piVar30 + 0x11);
          }
          uVar28 = uVar27;
          if (uVar37 <= uVar27) {
            uVar28 = uVar37;
          }
          iVar3 = FUN_0c130b48(iVar2 + 9,piVar31,uVar28);
          if (iVar3 != 0) break;
          if (uVar27 < uVar37) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar3 = FUN_0c130b48(piVar31,iVar2 + 9,uVar28);
          if (iVar3 == 0) {
            if (uVar27 <= uVar37) goto LAB_0c8bf512;
            piVar19 = (int *)piVar30[1];
          }
          else {
            if (-1 < iVar3) goto LAB_0c8bf512;
            piVar19 = (int *)piVar30[1];
          }
          if (piVar19 == (int *)0x0) goto LAB_0c8bf5ec;
          piVar4 = piVar30 + 1;
        }
        if (-1 < iVar3) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        piVar19 = (int *)*piVar30;
        piVar4 = piVar30;
      } while ((int *)*piVar30 != (int *)0x0);
    }
    else {
      piVar35 = *(int **)(iVar2 + 0xc);
      uVar38 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c8bf544:
      do {
        piVar30 = piVar19;
        if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
          piVar19 = (int *)piVar30[5];
          iVar2 = piVar30[6];
        }
        else {
          piVar19 = (int *)(uint)(*(byte *)(piVar30 + 4) >> 1);
          iVar2 = (int)piVar30 + 0x11;
        }
        piVar31 = piVar19;
        if (piVar35 <= piVar19) {
          piVar31 = piVar35;
        }
        iVar3 = FUN_0c130b48(uVar38,iVar2,piVar31);
        if (iVar3 == 0) {
          if (piVar19 <= piVar35) goto LAB_0c8bf500;
        }
        else if (-1 < iVar3) {
LAB_0c8bf500:
          iVar2 = FUN_0c130b48(iVar2,uVar38,piVar31);
          if (iVar2 == 0) {
            if (piVar35 <= piVar19) goto LAB_0c8bf512;
          }
          else if (-1 < iVar2) goto LAB_0c8bf512;
          if ((int *)piVar30[1] == (int *)0x0) goto LAB_0c8bf5ec;
          piVar19 = (int *)piVar30[1];
          piVar4 = piVar30 + 1;
          goto LAB_0c8bf544;
        }
        piVar19 = (int *)*piVar30;
        piVar4 = piVar30;
      } while ((int *)*piVar30 != (int *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*piVar4 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  piVar4 = piVar30 + 1;
LAB_0c8bf5f2:
  piVar19 = (int *)FUN_0c689664(0x1c);
  pbVar16 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar16 << 0x1f) < 0) {
    uVar27 = *(uint *)(pbVar16 + 4);
    uVar38 = *(undefined4 *)(pbVar16 + 8);
    if (uVar27 < 0xb) {
      *(char *)(piVar19 + 4) = (char)(uVar27 << 1);
      iVar2 = (int)piVar19 + 0x11;
    }
    else {
      if (0xffffffef < uVar27) {
        uVar40 = 0xc8bfcd7;
        heapcheck();
        iVar2 = iRam2013d368;
        uStack_4 = uVar40;
        uStack_8 = uVar38;
        piStack_c = piVar31;
        piStack_1c = piVar4;
        piStack_20 = piVar19;
        piStack_24 = piVar30;
        pppiVar39 = &ppiStack_188;
        pppiVar33 = &ppiStack_188;
        if (iRam2013d368 != 0) {
          iVar3 = 0;
          do {
            *(undefined4 *)(iRam2013d364 + iVar3 * 4) = 0;
            piVar19 = piRam2013d36c;
            iVar3 = iVar3 + 1;
          } while (iVar2 != iVar3);
          piRam2013d36c = (int *)0x0;
          uRam2013d370 = 0;
          if (piVar19 != (int *)0x0) {
            bVar1 = *(byte *)(piVar19 + 5);
            piVar31 = (int *)*piVar19;
            while( true ) {
              piVar4 = piVar31;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                FUN_0c688864(piVar19,0x24);
              }
              else {
                FUN_0c688864(piVar19,0x24);
              }
              if (piVar4 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar4 + 5);
              piVar31 = (int *)*piVar4;
              piVar19 = piVar4;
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
            ppiVar24 = ppiRam2013d358;
            ppiVar22 = (int **)((int)ppiVar22 + 1);
          } while (ppiVar36 != ppiVar22);
          ppiRam2013d358 = (int **)0x0;
          uRam2013d35c = 0;
          if (ppiVar24 != (int **)0x0) {
            ppiVar36 = &piStack_b4;
            do {
              ppiVar29 = ppiVar24 + 2;
              ppiVar24[2] = ppiVar36[-7];
              ppiVar24[3] = ppiVar36[-6];
              ppiVar24[4] = ppiVar36[-5];
              ppiStack_174 = ppiVar36;
              FUN_0c15daf8(ppiVar24 + 5,ppiVar36 + -4);
              ppiVar5 = (int **)*ppiVar29;
              *(byte *)(ppiVar24 + 8) = *(byte *)(ppiVar36 + -1);
              ppiVar22 = (int **)*ppiVar24;
              ppiVar24[1] = (int *)ppiVar5;
              if (ppiRam2013d354 == (int **)0x0) {
                fVar44 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                ppiVar29 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (ppiVar29 < (int **)0x2) {
                  ppiVar17 = (int **)FUN_0c689664(8);
                  if (ppiRam2013d350 != (int **)0x0) {
                    ppiVar29 = (int **)0x2;
                    ppiVar5 = ppiRam2013d350;
                    ppiRam2013d350 = ppiVar17;
                    goto LAB_0c8c1dee;
                  }
                  ppiVar29 = (int **)0x2;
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
                  } while ((int)ppiVar29 * 4 - iVar2 != 0);
                  if (ppiRam2013d358 != (int **)0x0) {
                    pbVar16 = (byte *)((int)ppiVar29 + -1);
                    ppiVar5 = (int **)ppiRam2013d358[1];
                    if (((uint)pbVar16 & (uint)ppiVar29) != 0) {
                      if (ppiVar29 <= ppiVar5) {
                        ppiVar5 = (int **)((int)ppiVar5 -
                                          (int)ppiVar29 * ((uint)ppiVar5 / (uint)ppiVar29));
                      }
                      ppiRam2013d350[(int)ppiVar5] = (int *)0x2013d358;
                      ppiVar41 = (int **)*ppiVar17;
joined_r0x0c8c1e48:
                      if (ppiVar41 != (int **)0x0) {
                        do {
                          ppiVar23 = (int **)ppiVar41[1];
                          if (ppiVar29 <= ppiVar23) {
                            ppiVar23 = (int **)((int)ppiVar23 -
                                               (int)ppiVar29 * ((uint)ppiVar23 / (uint)ppiVar29));
                          }
                          if (ppiVar23 != ppiVar5) {
                            if (ppiRam2013d350[(int)ppiVar23] != (int *)0x0) goto code_r0x0c8c1e66;
                            ppiRam2013d350[(int)ppiVar23] = (int *)ppiVar17;
                          }
                          ppiVar6 = (int **)*ppiVar41;
                          ppiVar5 = ppiVar23;
                          ppiVar17 = ppiVar41;
                          ppiVar41 = ppiVar6;
                          if (ppiVar6 == (int **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1ea6;
                    }
                    goto LAB_0c8c2460;
                  }
                }
                else {
                  if (ppiVar29 == (int **)0x0) {
                    ppiVar29 = (int **)0x1;
                  }
                  ppiVar5 = (int **)((int)ppiVar29 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar29) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                  cVar43 = (int **)0x3fffffff < ppiVar29;
                  ppiVar41 = ppiRam2013d354;
                  if ((bool)cVar43) goto LAB_0c8c2b72;
                  ppiVar17 = (int **)FUN_0c689664((int)ppiVar29 << 2);
                  bVar42 = ppiRam2013d350 != (int **)0x0;
                  ppiVar5 = ppiRam2013d350;
                  ppiRam2013d350 = ppiVar17;
                  if (bVar42) {
LAB_0c8c1dee:
                    FUN_0c688864(ppiVar5,(int)ppiRam2013d354 << 2);
                  }
                  ppiRam2013d354 = ppiVar29;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiVar29 != (int **)0x1) goto LAB_0c8c1e0a;
                  if (ppiRam2013d358 == (int **)0x0) goto LAB_0c8c1ea6;
                  pbVar16 = (byte *)0x0;
                  ppiVar5 = (int **)ppiRam2013d358[1];
LAB_0c8c2460:
                  ppiVar17 = ppiRam2013d358;
                  ppiRam2013d350[(uint)ppiVar5 & (uint)pbVar16] = (int *)0x2013d358;
                  uVar27 = (uint)ppiVar5 & (uint)pbVar16;
                  ppiVar5 = (int **)*ppiVar17;
                  while (ppiVar29 = ppiVar5, ppiVar29 != (int **)0x0) {
                    uVar37 = (uint)ppiVar29[1] & (uint)pbVar16;
                    if (uVar37 != uVar27) {
                      if (ppiRam2013d350[uVar37] == (int *)0x0) {
                        ppiRam2013d350[uVar37] = (int *)ppiVar17;
                      }
                      else {
                        *ppiVar17 = *ppiVar29;
                        *ppiVar29 = (int *)*ppiRam2013d350[uVar37];
                        *ppiRam2013d350[uVar37] = (int)ppiVar29;
                        uVar37 = uVar27;
                        ppiVar29 = ppiVar17;
                      }
                    }
                    uVar27 = uVar37;
                    ppiVar17 = ppiVar29;
                    ppiVar5 = (int **)*ppiVar29;
                  }
                }
LAB_0c8c1ea6:
                pbVar16 = (byte *)((int)ppiRam2013d354 + -1);
                ppiVar5 = (int **)ppiVar24[1];
                ppiVar17 = (int **)((uint)ppiRam2013d354 & (uint)pbVar16);
LAB_0c8c1eb6:
                ppiVar6 = ppiRam2013d354;
                ppiVar41 = ppiRam2013d350;
                if (ppiVar17 == (int **)0x0) goto LAB_0c8c1fd2;
                if (ppiRam2013d354 <= ppiVar5) {
                  ppiVar5 = (int **)((int)ppiVar5 -
                                    (int)ppiRam2013d354 * ((uint)ppiVar5 / (uint)ppiRam2013d354));
                }
                piVar19 = ppiRam2013d350[(int)ppiVar5];
                if (piVar19 == (int *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                ppiVar23 = (int **)*piVar19;
                *ppiVar24 = (int *)ppiVar23;
                *piVar19 = (int)ppiVar24;
              }
              else {
                pbVar16 = (byte *)((int)ppiRam2013d354 + -1);
                ppiVar17 = (int **)((uint)ppiRam2013d354 & (uint)pbVar16);
                if (ppiVar17 == (int **)0x0) {
                  ppiStack_178 = (int **)((uint)ppiVar5 & (uint)pbVar16);
LAB_0c8bfe52:
                  piVar19 = ppiRam2013d350[(int)ppiStack_178];
                  if (piVar19 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                  piVar19 = (int *)*piVar19;
                  if (piVar19 == (int *)0x0) goto LAB_0c8c21f0;
                  if (ppiVar17 == (int **)0x0) {
                    do {
                      while (ppiVar41 = ppiStack_178, ppiVar5 != (int **)piVar19[1]) {
                        if ((ppiStack_178 != (int **)((uint)pbVar16 & (uint)piVar19[1])) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c1f02;
                      }
                      ppiVar23 = (int **)piVar19[2];
                      if (ppiVar23 == (int **)*ppiVar29) goto LAB_0c8bfeda;
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                  }
                  else {
                    do {
                      ppiVar23 = (int **)piVar19[1];
                      ppiVar41 = ppiVar17;
                      if (ppiVar5 == ppiVar23) {
                        ppiVar23 = (int **)*ppiVar29;
                        if (ppiVar23 == (int **)piVar19[2]) goto LAB_0c8bfeda;
                      }
                      else {
                        if (ppiRam2013d354 <= ppiVar23) {
                          ppiVar23 = (int **)((int)ppiVar23 -
                                             (int)ppiRam2013d354 *
                                             ((uint)ppiVar23 / (uint)ppiRam2013d354));
                        }
                        if (ppiStack_178 != ppiVar23) break;
                      }
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                  }
LAB_0c8c1f02:
                  ppiStack_178 = ppiVar41;
                  fVar45 = (float)(uRam2013d35c + 1);
                  fVar44 = (float)ppiRam2013d354 * fRam2013d360;
                  if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
                  goto LAB_0c8c1f2c;
                  ppiVar17 = (int **)((uint)ppiRam2013d354 & (uint)pbVar16);
                  goto LAB_0c8c1eb6;
                }
                ppiStack_178 = ppiVar5;
                if (ppiVar5 < ppiRam2013d354) goto LAB_0c8bfe52;
                ppiStack_178 = (int **)((int)ppiVar5 -
                                       (int)ppiRam2013d354 * ((uint)ppiVar5 / (uint)ppiRam2013d354))
                ;
                piVar19 = ppiRam2013d350[(int)ppiStack_178];
                if (piVar19 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
                fVar45 = (float)(uRam2013d35c + 1);
                fVar44 = (float)ppiRam2013d354 * fRam2013d360;
                if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
                goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
                ppiVar41 = (int **)((int)ppiRam2013d354 * 2);
                if (ppiRam2013d354 < (int **)0x3) {
                  fVar44 = (float)FPRoundInt(fVar45 / fRam2013d360,0x20,1,0);
                  ppiVar29 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if (ppiVar29 < (int **)((int)ppiVar41 + 1)) {
                    ppiVar29 = (int **)((int)ppiVar41 + 1);
                  }
                  ppiVar5 = (int **)((int)ppiVar29 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar29) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  ppiVar29 = (int **)FUN_0c14b6ec(ppiVar29);
LAB_0c8c1f60:
                  if (ppiRam2013d354 < ppiVar29) goto LAB_0c8c1dd4;
                  if (ppiVar29 < ppiRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar44 = (float)FPRoundInt(fVar45 / fRam2013d360,0x20,1,0);
                ppiVar5 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (ppiVar17 != (int **)0x0) {
                  ppiVar41 = (int **)((int)ppiVar41 + 1);
                }
                ppiVar29 = ppiVar41;
                if (ppiVar41 < ppiVar5) {
                  ppiVar29 = ppiVar5;
                }
                if (ppiVar29 != (int **)0x1) {
                  ppiVar5 = (int **)((int)ppiVar29 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar29) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                ppiVar29 = (int **)0x2;
LAB_0c8c1f68:
                ppiVar41 = ppiRam2013d354;
                fVar44 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppiVar23 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (((int **)0x2 < ppiRam2013d354) &&
                   (ppiVar5 = (int **)((int)ppiRam2013d354 + -1),
                   ((uint)ppiVar5 & (uint)ppiRam2013d354) == 0)) {
                  if ((int **)0x1 < ppiVar23) {
                    ppiVar5 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar23 + -1)));
                    ppiVar23 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                    if (ppiVar29 < ppiVar23) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  ppiVar5 = ppiVar23;
                  if (ppiVar23 <= ppiVar29) goto LAB_0c8c1f9e;
                  ppiVar29 = (int **)0x1;
LAB_0c8c230e:
                  ppiVar5 = (int **)FUN_0c689664((int)ppiVar29 * 4);
                  ppiVar17 = ppiRam2013d350;
                  bVar42 = ppiRam2013d350 != (int **)0x0;
                  ppiRam2013d350 = ppiVar5;
                  if (bVar42) {
                    FUN_0c688864(ppiVar17,(int)ppiRam2013d354 << 2);
                  }
                  pbVar16 = (byte *)0x0;
                  ppiRam2013d354 = ppiVar29;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiVar29 == (int **)0x1) {
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar17 = (int **)ppiRam2013d358[1];
LAB_0c8c2a78:
                      ppiVar5 = ppiRam2013d358;
                      ppiRam2013d350[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d358;
                      uVar27 = (uint)ppiVar17 & (uint)pbVar16;
                      ppiVar17 = (int **)*ppiVar5;
                      while (ppiVar29 = ppiVar17, ppiVar29 != (int **)0x0) {
                        uVar37 = (uint)ppiVar29[1] & (uint)pbVar16;
                        if (uVar37 != uVar27) {
                          if (ppiRam2013d350[uVar37] == (int *)0x0) {
                            ppiRam2013d350[uVar37] = (int *)ppiVar5;
                          }
                          else {
                            *ppiVar5 = *ppiVar29;
                            *ppiVar29 = (int *)*ppiRam2013d350[uVar37];
                            *ppiRam2013d350[uVar37] = (int)ppiVar29;
                            uVar37 = uVar27;
                            ppiVar29 = ppiVar5;
                          }
                        }
                        uVar27 = uVar37;
                        ppiVar5 = ppiVar29;
                        ppiVar17 = (int **)*ppiVar29;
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
                    } while ((int)ppiVar29 * 4 != iVar2);
                    if (ppiRam2013d358 != (int **)0x0) {
                      pbVar16 = (byte *)((int)ppiVar29 + -1);
                      ppiVar17 = (int **)ppiRam2013d358[1];
                      if (((uint)pbVar16 & (uint)ppiVar29) == 0) goto LAB_0c8c2a78;
                      if (ppiVar29 <= ppiVar17) {
                        ppiVar17 = (int **)((int)ppiVar17 -
                                           (int)ppiVar29 * ((uint)ppiVar17 / (uint)ppiVar29));
                      }
                      ppiRam2013d350[(int)ppiVar17] = (int *)0x2013d358;
LAB_0c8c237c:
                      ppiVar23 = ppiVar5;
                      ppiVar41 = ppiVar17;
                      ppiVar5 = (int **)*ppiVar23;
                      if (ppiVar5 != (int **)0x0) {
                        while( true ) {
                          ppiVar17 = (int **)ppiVar5[1];
                          if (ppiVar29 <= ppiVar17) {
                            ppiVar17 = (int **)((int)ppiVar17 -
                                               (int)ppiVar29 * ((uint)ppiVar17 / (uint)ppiVar29));
                          }
                          if (ppiVar17 == ppiVar41) goto LAB_0c8c237c;
                          if (ppiRam2013d350[(int)ppiVar17] == (int *)0x0) break;
                          *ppiVar23 = *ppiVar5;
                          *ppiVar5 = (int *)*ppiRam2013d350[(int)ppiVar17];
                          *ppiRam2013d350[(int)ppiVar17] = (int)ppiVar5;
                          ppiVar5 = (int **)*ppiVar23;
                          if (ppiVar5 == (int **)0x0) goto LAB_0c8c1ea6;
                        }
                        ppiRam2013d350[(int)ppiVar17] = (int *)ppiVar23;
                        goto LAB_0c8c237c;
                      }
                    }
                  }
                  goto LAB_0c8c1ea6;
                }
                ppiVar23 = (int **)FUN_0c14b6ec(ppiVar23);
                if (ppiVar29 < ppiVar23) {
LAB_0c8c2300:
                  ppiVar29 = ppiVar23;
                  if (ppiVar41 <= ppiVar23) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar43 = (int **)0x3fffffff < ppiVar29;
                  if (!(bool)cVar43) goto LAB_0c8c230e;
                  goto LAB_0c8c2b72;
                }
LAB_0c8c1f9e:
                ppiVar23 = ppiRam2013d350;
                if (ppiVar29 != (int **)0x0) goto LAB_0c8c2306;
                if (ppiRam2013d350 == (int **)0x0) {
                  ppiVar41 = (int **)0x0;
                  ppiRam2013d350 = ppiVar29;
                }
                else {
                  ppiRam2013d350 = ppiVar29;
                  FUN_0c688864(ppiVar23,(int)ppiRam2013d354 << 2);
                  ppiVar41 = ppiRam2013d350;
                }
                pbVar16 = (byte *)0xffffffff;
                ppiVar5 = (int **)ppiVar24[1];
                ppiVar6 = (int **)0x0;
                ppiRam2013d354 = ppiVar29;
LAB_0c8c1fd2:
                ppiVar5 = (int **)((uint)ppiVar5 & (uint)pbVar16);
                piVar19 = ppiVar41[(int)ppiVar5];
                ppiVar17 = (int **)0x0;
                if (piVar19 != (int *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *ppiVar24 = (int *)ppiRam2013d358;
                ppiRam2013d358 = ppiVar24;
                ppiRam2013d350[(int)ppiVar5] = (int *)0x2013d358;
                ppiVar5 = ppiRam2013d350;
                ppiVar23 = ppiVar17;
                if (*ppiVar24 != (int *)0x0) {
                  ppiVar29 = (int **)(*ppiVar24)[1];
                  if (ppiVar17 == (int **)0x0) {
                    ppiVar29 = (int **)((uint)ppiVar29 & (uint)pbVar16);
                  }
                  else if (ppiVar6 <= ppiVar29) {
                    ppiVar29 = (int **)((int)ppiVar29 -
                                       (int)ppiVar6 * ((uint)ppiVar29 / (uint)ppiVar6));
                  }
                  ppiRam2013d350[(int)ppiVar29] = (int *)ppiVar24;
                  ppiVar23 = ppiVar5;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              ppiVar41 = ppiStack_178;
LAB_0c8bfeda:
              ppiStack_178 = ppiVar41;
              if (ppiVar22 == (int **)0x0) goto LAB_0c8bff26;
              ppiVar36 = ppiVar36 + 7;
              ppiVar17 = ppiVar23;
              ppiVar24 = ppiVar22;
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
            ppiVar24 = (int **)0x0;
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
                  uVar27 = *(uint *)((int)ppiVar5 + 3);
                  ppiVar17 = *(int ***)((int)ppiVar5 + 7);
                }
                else {
                  uVar27 = (uint)(*(byte *)ppiStack_178 >> 1);
                  ppiVar17 = ppiVar5;
                }
                uVar37 = uVar27;
                uVar28 = uVar27;
                ppiVar22 = ppiVar17;
                if (3 < uVar27) {
                  ppiVar22 = (int **)((uVar27 - 4 & 0xfffffffc) + 4 + (int)ppiVar17);
                  ppiVar24 = ppiVar17;
                  do {
                    ppiVar29 = ppiVar24 + 1;
                    uVar28 = uVar28 * 0x5bd1e995 ^
                             ((int)*ppiVar24 * 0x5bd1e995 ^
                             (uint)((int)*ppiVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                    ppiVar24 = ppiVar29;
                  } while (ppiVar29 != ppiVar22);
                  uVar37 = uVar27 & 3;
                }
                if (uVar37 == 2) {
LAB_0c8c0bba:
                  uVar28 = uVar28 ^ (uint)*(byte *)((int)ppiVar22 + 1) << 8;
LAB_0c8c0438:
                  uVar28 = (*(byte *)ppiVar22 ^ uVar28) * 0x5bd1e995;
                }
                else {
                  if (uVar37 == 3) {
                    uVar28 = uVar28 ^ (uint)*(byte *)((int)ppiVar22 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar37 == 1) goto LAB_0c8c0438;
                }
                uVar37 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
                ppiVar41 = (int **)(uVar37 ^ uVar37 >> 0xf);
                if (ppiRam2013d340 == (int **)0x0) {
                  ppiStack_174 = ppiRam2013d340;
                }
                else {
                  ppiVar22 = (int **)((int)ppiRam2013d340 + -1);
                  ppiStack_17c = (int **)((uint)ppiRam2013d340 & (uint)ppiVar22);
                  if ((int **)((uint)ppiRam2013d340 & (uint)ppiVar22) == (int **)0x0) {
                    ppiVar24 = (int **)((uint)ppiVar41 & (uint)ppiVar22);
                  }
                  else {
                    ppiVar24 = ppiVar41;
                    if (ppiRam2013d340 <= ppiVar41) {
                      ppiVar24 = (int **)((int)ppiVar41 -
                                         (int)ppiRam2013d340 *
                                         ((uint)ppiVar41 / (uint)ppiRam2013d340));
                    }
                  }
                  ppiStack_174 = (int **)((int)ppiVar24 << 2);
                  if ((ppiRam2013d33c[(int)ppiVar24] != (int *)0x0) &&
                     (piVar19 = (int *)*ppiRam2013d33c[(int)ppiVar24], piVar19 != (int *)0x0)) {
                    ppiStack_188 = ppiVar22;
                    ppiStack_184 = ppiVar5;
                    ppiStack_180 = ppiVar17;
                    do {
                      ppiVar17 = (int **)piVar19[1];
                      if (ppiVar41 != ppiVar17) {
                        ppiVar5 = ppiStack_184;
                        if (ppiStack_17c == (int **)0x0) {
                          do {
                            if ((ppiVar24 != (int **)((uint)ppiVar17 & (uint)ppiStack_188)) ||
                               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppiVar17 = (int **)piVar19[1];
                          } while (ppiVar41 != ppiVar17);
                        }
                        else {
                          do {
                            if (ppiVar36 <= ppiVar17) {
                              ppiVar17 = (int **)((int)ppiVar17 -
                                                 (int)ppiVar36 * ((uint)ppiVar17 / (uint)ppiVar36));
                            }
                            if ((ppiVar24 != ppiVar17) ||
                               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppiVar17 = (int **)piVar19[1];
                          } while (ppiVar41 != ppiVar17);
                        }
                      }
                      bVar1 = *(byte *)(piVar19 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar19[3] == uVar27) &&
                           (iVar2 = FUN_0c130b48(piVar19[4],ppiStack_180,uVar27),
                           ppiVar5 = ppiStack_184, iVar2 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar27 == bVar1 >> 1) {
                        ppiVar5 = ppiStack_184;
                        if (uVar27 == 0) goto LAB_0c8c0566;
                        pbVar13 = (byte *)((int)ppiStack_180 + -1);
                        pbVar16 = (byte *)(piVar19 + 2);
                        while( true ) {
                          pbVar16 = pbVar16 + 1;
                          pbVar13 = pbVar13 + 1;
                          if (*pbVar16 != *pbVar13) break;
                          if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar16)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar19 = (int *)*piVar19;
                      ppiVar5 = ppiStack_184;
                    } while (piVar19 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                ppiStack_17c = ppiVar5;
                ppiVar24 = (int **)FUN_0c689664(0x1c);
                ppiVar22 = ppiVar24 + 2;
                if (ppiVar22 != (int **)0x0) {
                  ppiVar17 = (int **)((uint)*(byte *)((int)ppiStack_17c + -1) << 0x1f);
                  if ((int)ppiVar17 < 0) {
                    piVar19 = *(int **)((int)ppiStack_17c + 3);
                    ppiVar29 = *(int ***)((int)ppiStack_17c + 7);
                    if (piVar19 < (int *)0xb) {
                      *(byte *)(ppiVar24 + 2) = (byte)((int)piVar19 << 1);
                      pbVar16 = (byte *)((int)ppiVar24 + 9);
                    }
                    else {
                      cVar43 = (int *)0xffffffee < piVar19;
                      ppiStack_184 = ppiStack_17c;
                      ppiVar5 = ppiStack_17c;
                      ppiStack_180 = ppiVar29;
                      if ((int *)0xffffffef < piVar19) goto LAB_0c8c2b72;
                      ppiStack_17c = (int **)((uint)(piVar19 + 4) & 0xfffffff0);
                      pbVar16 = (byte *)FUN_0c689664(ppiStack_17c);
                      ppiVar24[4] = (int *)pbVar16;
                      ppiVar24[2] = (int *)((uint)ppiStack_17c | 1);
                      ppiVar24[3] = piVar19;
                      ppiVar29 = ppiStack_180;
                      ppiStack_17c = ppiStack_184;
                    }
                    func_0x0c4c7d80(pbVar16,ppiVar29,(int)piVar19 + 1);
                  }
                  else {
                    piVar19 = *(int **)((int)ppiStack_17c + 3);
                    piVar31 = *(int **)((int)ppiStack_17c + 7);
                    *ppiVar22 = *(int **)((int)ppiStack_17c + -1);
                    ppiVar24[3] = piVar19;
                    ppiVar24[4] = piVar31;
                  }
                  piVar19 = *(int **)((int)ppiStack_17c + 0xf);
                  ppiVar24[5] = *(int **)((int)ppiStack_17c + 0xb);
                  ppiVar24[6] = piVar19;
                }
                fVar44 = fRam2013d34c;
                fVar46 = (float)(uRam2013d348 + 1);
                fVar45 = (float)ppiVar36 * fRam2013d34c;
                ppiVar24[1] = (int *)ppiVar41;
                *ppiVar24 = (int *)0x0;
                ppiVar5 = ppiStack_17c;
                if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
                  ppiVar17 = ppiRam2013d33c;
                  if (ppiVar36 == (int **)0x0) {
                    ppiVar17 = (int **)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar10 = *(uint **)((int)ppiVar17 + (int)ppiStack_174);
                  if (puVar10 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *ppiVar24 = (int *)*puVar10;
                  *puVar10 = (uint)ppiVar24;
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
                  fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
                  ppiVar22 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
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
                        ppiVar29 = (int **)*ppiVar17;
joined_r0x0c8c0e0c:
                        if (ppiVar29 != (int **)0x0) {
                          do {
                            ppiVar23 = (int **)ppiVar29[1];
                            if (ppiVar22 <= ppiVar23) {
                              ppiVar23 = (int **)((int)ppiVar23 -
                                                 (int)ppiVar22 * ((uint)ppiVar23 / (uint)ppiVar22));
                            }
                            if (ppiVar23 != ppiVar36) {
                              if (ppiRam2013d33c[(int)ppiVar23] != (int *)0x0)
                              goto code_r0x0c8c0e1e;
                              ppiRam2013d33c[(int)ppiVar23] = (int *)ppiVar17;
                            }
                            ppiVar6 = (int **)*ppiVar29;
                            ppiVar17 = ppiVar29;
                            ppiVar29 = ppiVar6;
                            ppiVar36 = ppiVar23;
                            if (ppiVar6 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      ppiVar17 = ppiRam2013d344;
                      ppiRam2013d33c[(uint)ppiVar36 & (uint)pbVar16] = (int *)0x2013d344;
                      uVar27 = (uint)ppiVar36 & (uint)pbVar16;
                      ppiVar36 = (int **)*ppiVar17;
                      while (ppiVar22 = ppiVar36, ppiVar5 = ppiStack_174, ppiVar22 != (int **)0x0) {
                        uVar37 = (uint)ppiVar22[1] & (uint)pbVar16;
                        if (uVar37 != uVar27) {
                          if (ppiRam2013d33c[uVar37] == (int *)0x0) {
                            ppiRam2013d33c[uVar37] = (int *)ppiVar17;
                          }
                          else {
                            *ppiVar17 = *ppiVar22;
                            *ppiVar22 = (int *)*ppiRam2013d33c[uVar37];
                            *ppiRam2013d33c[uVar37] = (int)ppiVar22;
                            ppiVar22 = ppiVar17;
                            uVar37 = uVar27;
                          }
                        }
                        uVar27 = uVar37;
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
                      cVar43 = (int **)0x3fffffff < ppiVar22;
                      ppiStack_174 = ppiVar5;
                      if ((bool)cVar43) goto LAB_0c8c2b72;
                      ppiVar17 = (int **)FUN_0c689664((int)ppiVar22 << 2);
                      bVar42 = ppiRam2013d33c != (int **)0x0;
                      ppiVar36 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar17;
                      if (bVar42) {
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
                        fVar44 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        ppiVar23 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                        ppiVar29 = ppiVar22;
                        if ((ppiRam2013d340 < (int **)0x3) ||
                           (ppiVar17 = (int **)((int)ppiRam2013d340 + -1),
                           ((uint)ppiVar17 & (uint)ppiRam2013d340) != 0)) {
                          ppiStack_174 = ppiVar5;
                          ppiVar23 = (int **)FUN_0c14b6ec();
                          ppiVar5 = ppiStack_174;
                          if (ppiVar22 < ppiVar23) {
LAB_0c8c11fa:
                            ppiVar29 = ppiVar23;
                            if (ppiVar36 <= ppiVar23) goto LAB_0c8c0e5e;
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
                              ppiStack_174 = (int **)((int)ppiVar41 << 2);
                              ppiVar36 = (int **)0x0;
                              ppiRam2013d340 = ppiVar22;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar43 = (int **)0x3fffffff < ppiVar29;
                          if ((bool)cVar43) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((int **)0x1 < ppiVar23) {
                            ppiVar17 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar23 + -1)));
                            ppiVar23 = (int **)(1 << ((uint)ppiVar17 & 0xff));
                            if (ppiVar22 < ppiVar23) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (ppiVar23 <= ppiVar22) goto LAB_0c8c19ba;
                          ppiVar29 = (int **)0x1;
                        }
                        ppiStack_174 = ppiVar5;
                        ppiVar36 = (int **)FUN_0c689664((int)ppiVar29 * 4);
                        ppiVar17 = ppiRam2013d33c;
                        bVar42 = ppiRam2013d33c != (int **)0x0;
                        ppiRam2013d33c = ppiVar36;
                        if (bVar42) {
                          FUN_0c688864(ppiVar17,(int)ppiRam2013d340 << 2);
                        }
                        pbVar16 = (byte *)0x0;
                        ppiRam2013d340 = ppiVar29;
                        *ppiRam2013d33c = (int *)0x0;
                        ppiVar5 = ppiStack_174;
                        if (ppiVar29 == (int **)0x1) {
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
                          } while ((int)ppiVar29 * 4 != iVar2);
                          if (ppiRam2013d344 != (int **)0x0) {
                            pbVar16 = (byte *)((int)ppiVar29 + -1);
                            ppiVar17 = (int **)ppiRam2013d344[1];
                            if (((uint)pbVar16 & (uint)ppiVar29) != 0) {
                              if (ppiVar29 <= ppiVar17) {
                                ppiVar17 = (int **)((int)ppiVar17 -
                                                   (int)ppiVar29 * ((uint)ppiVar17 / (uint)ppiVar29)
                                                   );
                              }
                              ppiRam2013d33c[(int)ppiVar17] = (int *)0x2013d344;
                              ppiVar22 = (int **)*ppiVar36;
joined_r0x0c8c119a:
                              if (ppiVar22 != (int **)0x0) {
                                do {
                                  ppiVar23 = (int **)ppiVar22[1];
                                  if (ppiVar29 <= ppiVar23) {
                                    ppiVar23 = (int **)((int)ppiVar23 -
                                                       (int)ppiVar29 *
                                                       ((uint)ppiVar23 / (uint)ppiVar29));
                                  }
                                  if (ppiVar23 != ppiVar17) {
                                    if (ppiRam2013d33c[(int)ppiVar23] != (int *)0x0)
                                    goto code_r0x0c8c11ac;
                                    ppiRam2013d33c[(int)ppiVar23] = (int *)ppiVar36;
                                  }
                                  ppiVar6 = (int **)*ppiVar22;
                                  ppiVar36 = ppiVar22;
                                  ppiVar22 = ppiVar6;
                                  ppiVar17 = ppiVar23;
                                  if (ppiVar6 == (int **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            ppiVar36 = ppiRam2013d344;
                            ppiRam2013d33c[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d344;
                            uVar27 = (uint)ppiVar17 & (uint)pbVar16;
                            ppiVar17 = (int **)*ppiVar36;
                            while (ppiVar22 = ppiVar17, ppiVar22 != (int **)0x0) {
                              uVar37 = (uint)ppiVar22[1] & (uint)pbVar16;
                              if (uVar37 != uVar27) {
                                if (ppiRam2013d33c[uVar37] == (int *)0x0) {
                                  ppiRam2013d33c[uVar37] = (int *)ppiVar36;
                                }
                                else {
                                  *ppiVar36 = *ppiVar22;
                                  *ppiVar22 = (int *)*ppiRam2013d33c[uVar37];
                                  *ppiRam2013d33c[uVar37] = (int)ppiVar22;
                                  ppiVar22 = ppiVar36;
                                  uVar37 = uVar27;
                                }
                              }
                              uVar27 = uVar37;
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
                    ppiVar41 = (int **)((uint)ppiVar41 & (uint)((int)ppiRam2013d340 + -1));
LAB_0c8c1086:
                    ppiStack_174 = (int **)((int)ppiVar41 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (ppiVar41 < ppiRam2013d340) goto LAB_0c8c1086;
                  iVar2 = (int)ppiVar41 -
                          (int)ppiRam2013d340 * ((uint)ppiVar41 / (uint)ppiRam2013d340);
                  ppiStack_174 = (int **)(iVar2 * 4);
                  puVar10 = (uint *)ppiRam2013d33c[iVar2];
                  if (puVar10 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *ppiVar24 = (int *)ppiRam2013d344;
                  pbVar16 = (byte *)((int)ppiVar17 + (int)ppiStack_174);
                  ppiRam2013d344 = ppiVar24;
                  pbVar16[0] = 0x44;
                  pbVar16[1] = 0xd3;
                  pbVar16[2] = 0x13;
                  pbVar16[3] = 0x20;
                  if (*ppiVar24 != (int *)0x0) {
                    ppiVar17 = (int **)(*ppiVar24)[1];
                    if (((uint)ppiVar36 & (uint)((int)ppiVar36 + -1)) == 0) {
                      ppiVar17 = (int **)((uint)ppiVar17 & (uint)((int)ppiVar36 + -1));
                    }
                    else if (ppiVar36 <= ppiVar17) {
                      ppiVar17 = (int **)((int)ppiVar17 -
                                         (int)ppiVar36 * ((uint)ppiVar17 / (uint)ppiVar36));
                    }
                    ppiRam2013d33c[(int)ppiVar17] = (int *)ppiVar24;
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
                ppiRam2013d33c[(int)ppiVar24] = (int *)0x0;
                ppiVar17 = ppiRam2013d344;
                ppiVar24 = (int **)((int)ppiVar24 + 1);
              } while (ppiVar36 != ppiVar24);
              ppiRam2013d344 = (int **)0x0;
              uRam2013d348 = 0;
              if (ppiVar17 == (int **)0x0) goto LAB_0c8c03d6;
              do {
                ppiVar24 = ppiVar17 + 2;
                FUN_0c15daf8(ppiVar24,ppiStack_174);
                ppiVar5 = ppiStack_174;
                ppiVar17[5] = ppiStack_174[3];
                *(byte *)(ppiVar17 + 6) = *(byte *)(ppiStack_174 + 4);
                ppiVar36 = (int **)*ppiVar17;
                if ((int)((uint)*(byte *)ppiVar24 << 0x1f) < 0) {
                  piVar19 = ppiVar17[3];
                  ppiVar22 = (int **)ppiVar17[4];
                }
                else {
                  piVar19 = (int *)(uint)(*(byte *)ppiVar24 >> 1);
                  ppiVar22 = (int **)((int)ppiVar17 + 9);
                }
                piVar31 = piVar19;
                if ((int *)0x3 < piVar19) {
                  ppiVar29 = (int **)(((uint)(piVar19 + -1) & 0xfffffffc) + 4 + (int)ppiVar22);
                  piVar4 = piVar19;
                  do {
                    ppiVar41 = ppiVar22 + 1;
                    piVar4 = (int *)((int)piVar4 * 0x5bd1e995 ^
                                    ((int)*ppiVar22 * 0x5bd1e995 ^
                                    (uint)((int)*ppiVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                    ppiVar22 = ppiVar41;
                  } while (ppiVar41 != ppiVar29);
                  piVar31 = (int *)((uint)piVar19 & 3);
                  piVar19 = piVar4;
                  ppiVar22 = ppiVar29;
                }
                if (piVar31 == (int *)0x2) {
LAB_0c8c1ef0:
                  piVar19 = (int *)((uint)piVar19 ^ (uint)*(byte *)((int)ppiVar22 + 1) << 8);
LAB_0c8c00d6:
                  piVar19 = (int *)(((uint)*(byte *)ppiVar22 ^ (uint)piVar19) * 0x5bd1e995);
                }
                else {
                  if (piVar31 == (int *)0x3) {
                    piVar19 = (int *)((uint)piVar19 ^ (uint)*(byte *)((int)ppiVar22 + 2) << 0x10);
                    goto LAB_0c8c1ef0;
                  }
                  if (piVar31 == (int *)0x1) goto LAB_0c8c00d6;
                }
                uVar27 = ((uint)piVar19 ^ (uint)piVar19 >> 0xd) * 0x5bd1e995;
                ppiVar23 = (int **)(uVar27 ^ uVar27 >> 0xf);
                ppiVar17[1] = (int *)ppiVar23;
                ppiVar29 = ppiRam2013d340;
                if (ppiRam2013d340 == (int **)0x0) {
                  fVar44 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  ppiVar41 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if (ppiVar41 < (int **)0x2) {
                    ppiStack_178 = ppiStack_174;
                    ppiStack_174 = ppiVar17;
                    ppiVar17 = (int **)FUN_0c689664(8);
                    if (ppiRam2013d33c != (int **)0x0) {
                      ppiVar41 = (int **)0x2;
                      ppiVar22 = ppiRam2013d33c;
                      ppiRam2013d33c = ppiVar17;
                      goto LAB_0c8c1c8a;
                    }
                    ppiVar41 = (int **)0x2;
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
                    } while ((int)ppiVar41 * 4 - iVar2 != 0);
                    ppiVar17 = ppiStack_174;
                    ppiVar5 = ppiStack_178;
                    ppiVar29 = ppiRam2013d340;
                    if (ppiRam2013d344 != (int **)0x0) {
                      pbVar16 = (byte *)((int)ppiVar41 + -1);
                      ppiVar24 = (int **)ppiRam2013d344[1];
                      if (((uint)pbVar16 & (uint)ppiVar41) != 0) {
                        if (ppiVar41 <= ppiVar24) {
                          ppiVar24 = (int **)((int)ppiVar24 -
                                             (int)ppiVar41 * ((uint)ppiVar24 / (uint)ppiVar41));
                        }
                        ppiRam2013d33c[(int)ppiVar24] = (int *)0x2013d344;
                        ppiVar23 = (int **)*ppiVar22;
joined_r0x0c8c1cee:
                        ppiVar29 = ppiRam2013d340;
                        if (ppiVar23 != (int **)0x0) {
                          do {
                            ppiVar6 = (int **)ppiVar23[1];
                            if (ppiVar41 <= ppiVar6) {
                              ppiVar6 = (int **)((int)ppiVar6 -
                                                (int)ppiVar41 * ((uint)ppiVar6 / (uint)ppiVar41));
                            }
                            if (ppiVar6 != ppiVar24) {
                              if (ppiRam2013d33c[(int)ppiVar6] != (int *)0x0) goto code_r0x0c8c1d00;
                              ppiRam2013d33c[(int)ppiVar6] = (int *)ppiVar22;
                            }
                            ppiVar32 = (int **)*ppiVar23;
                            ppiVar22 = ppiVar23;
                            ppiVar23 = ppiVar32;
                            ppiVar29 = ppiRam2013d340;
                            ppiVar24 = ppiVar6;
                            if (ppiVar32 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c1d40;
                      }
                      goto LAB_0c8c23d6;
                    }
                  }
                  else {
                    if (ppiVar41 == (int **)0x0) {
                      ppiVar41 = (int **)0x1;
                    }
                    if (((uint)((int)ppiVar41 + -1) & (uint)ppiVar41) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                    cVar43 = (int **)0x3fffffff < ppiVar41;
                    ppiStack_178 = ppiVar5;
                    ppiStack_174 = ppiVar17;
                    if ((bool)cVar43) goto LAB_0c8c2b72;
                    ppiVar17 = (int **)FUN_0c689664((int)ppiVar41 << 2);
                    bVar42 = ppiRam2013d33c != (int **)0x0;
                    ppiVar22 = ppiRam2013d33c;
                    ppiRam2013d33c = ppiVar17;
                    if (bVar42) {
LAB_0c8c1c8a:
                      FUN_0c688864(ppiVar22,(int)ppiRam2013d340 << 2);
                    }
                    pbVar16 = (byte *)0x0;
                    ppiRam2013d340 = ppiVar41;
                    *ppiRam2013d33c = (int *)0x0;
                    if (ppiVar41 != (int **)0x1) goto LAB_0c8c1cae;
                    ppiVar17 = ppiStack_174;
                    ppiVar5 = ppiStack_178;
                    ppiVar29 = ppiRam2013d340;
                    if (ppiRam2013d344 == (int **)0x0) goto LAB_0c8c1d40;
                    ppiVar24 = (int **)ppiRam2013d344[1];
LAB_0c8c23d6:
                    ppiVar22 = ppiRam2013d344;
                    ppiRam2013d33c[(uint)pbVar16 & (uint)ppiVar24] = (int *)0x2013d344;
                    uVar27 = (uint)pbVar16 & (uint)ppiVar24;
                    ppiVar17 = (int **)*ppiVar22;
                    while (ppiVar24 = ppiVar17, ppiVar17 = ppiStack_174, ppiVar5 = ppiStack_178,
                          ppiVar29 = ppiRam2013d340, ppiVar24 != (int **)0x0) {
                      uVar37 = (uint)ppiVar24[1] & (uint)pbVar16;
                      if (uVar37 != uVar27) {
                        if (ppiRam2013d33c[uVar37] == (int *)0x0) {
                          ppiRam2013d33c[uVar37] = (int *)ppiVar22;
                        }
                        else {
                          *ppiVar22 = *ppiVar24;
                          *ppiVar24 = (int *)*ppiRam2013d33c[uVar37];
                          *ppiRam2013d33c[uVar37] = (int)ppiVar24;
                          ppiVar24 = ppiVar22;
                          uVar37 = uVar27;
                        }
                      }
                      uVar27 = uVar37;
                      ppiVar22 = ppiVar24;
                      ppiVar17 = (int **)*ppiVar24;
                    }
                  }
LAB_0c8c1d40:
                  ppiVar24 = (int **)((int)ppiVar29 + -1);
                  ppiVar41 = (int **)((uint)ppiVar29 & (uint)ppiVar24);
                  ppiVar23 = (int **)ppiVar17[1];
                  if (ppiVar41 != (int **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  ppiVar23 = (int **)((uint)ppiVar23 & (uint)ppiVar24);
                  ppiVar22 = ppiRam2013d33c;
LAB_0c8c1d5e:
                  ppiVar41 = (int **)0x0;
                  puVar10 = (uint *)ppiVar22[(int)ppiVar23];
                  if (puVar10 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *ppiVar17 = (int *)ppiRam2013d344;
                  ppiRam2013d344 = ppiVar17;
                  ppiRam2013d33c[(int)ppiVar23] = (int *)0x2013d344;
                  if (*ppiVar17 != (int *)0x0) {
                    ppiVar22 = (int **)(*ppiVar17)[1];
                    if (ppiVar41 == (int **)0x0) {
                      ppiVar22 = (int **)((uint)ppiVar22 & (uint)ppiVar24);
                    }
                    else if (ppiVar29 <= ppiVar22) {
                      ppiVar22 = (int **)((int)ppiVar22 -
                                         (int)ppiVar29 * ((uint)ppiVar22 / (uint)ppiVar29));
                    }
                    ppiRam2013d33c[(int)ppiVar22] = (int *)ppiVar17;
                  }
                }
                else {
                  ppiStack_178 = (int **)((int)ppiRam2013d340 + -1);
                  ppiVar41 = (int **)((uint)ppiRam2013d340 & (uint)ppiStack_178);
                  if (ppiVar41 != (int **)0x0) {
                    ppiStack_174 = ppiVar23;
                    if (ppiVar23 < ppiRam2013d340) goto LAB_0c8c0108;
                    ppiStack_174 = (int **)((int)ppiVar23 -
                                           (int)ppiRam2013d340 *
                                           ((uint)ppiVar23 / (uint)ppiRam2013d340));
                    piVar19 = ppiRam2013d33c[(int)ppiStack_174];
                    if (piVar19 != (int *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar45 = (float)(uRam2013d348 + 1);
                    fVar44 = (float)ppiRam2013d340 * fRam2013d34c;
                    if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    ppiVar24 = (int **)((int)ppiVar29 * 2);
                    if (ppiVar29 < (int **)0x3) {
                      fVar44 = (float)FPRoundInt(fVar45 / fRam2013d34c,0x20,1,0);
                      ppiVar41 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                      if (ppiVar41 < (int **)((int)ppiVar24 + 1)) {
                        ppiVar41 = (int **)((int)ppiVar24 + 1);
                      }
                      if (((uint)((int)ppiVar41 + -1) & (uint)ppiVar41) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      ppiStack_178 = ppiVar5;
                      ppiStack_174 = ppiVar17;
                      ppiVar41 = (int **)FUN_0c14b6ec(ppiVar41);
                      ppiVar17 = ppiStack_174;
                      ppiVar5 = ppiStack_178;
                      ppiVar29 = ppiRam2013d340;
LAB_0c8c20b2:
                      if (ppiVar29 < ppiVar41) goto LAB_0c8c1c68;
                      if (ppiVar41 < ppiVar29) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar44 = (float)FPRoundInt(fVar45 / fRam2013d34c,0x20,1,0);
                    ppiVar23 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                    if (ppiVar41 != (int **)0x0) {
                      ppiVar24 = (int **)((int)ppiVar24 + 1);
                    }
                    ppiVar41 = ppiVar24;
                    if (ppiVar24 < ppiVar23) {
                      ppiVar41 = ppiVar23;
                    }
                    if (ppiVar41 != (int **)0x1) {
                      if (((uint)((int)ppiVar41 + -1) & (uint)ppiVar41) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    ppiVar41 = (int **)0x2;
LAB_0c8c20bc:
                    fVar44 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    ppiVar24 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                    ppiVar22 = ppiVar41;
                    if ((ppiVar29 < (int **)0x3) ||
                       (((uint)((int)ppiVar29 + -1) & (uint)ppiVar29) != 0)) {
                      ppiStack_178 = ppiVar5;
                      ppiStack_174 = ppiVar17;
                      ppiVar24 = (int **)FUN_0c14b6ec(ppiVar24);
                      ppiVar17 = ppiStack_174;
                      ppiVar5 = ppiStack_178;
                      if (ppiVar41 < ppiVar24) {
LAB_0c8c22de:
                        bVar42 = ppiVar24 < ppiVar29;
                        ppiVar22 = ppiVar24;
                        ppiVar29 = ppiRam2013d340;
                        if (bVar42) goto LAB_0c8c2102;
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c253a:
                      ppiVar24 = ppiRam2013d33c;
                      if (ppiVar41 != (int **)0x0) goto LAB_0c8c2102;
                      if (ppiRam2013d33c == (int **)0x0) {
                        ppiVar22 = (int **)0x0;
                        ppiRam2013d33c = ppiVar41;
                      }
                      else {
                        ppiRam2013d33c = ppiVar41;
                        ppiStack_178 = ppiVar5;
                        ppiStack_174 = ppiVar17;
                        FUN_0c688864(ppiVar24,(int)ppiRam2013d340 << 2);
                        ppiVar22 = ppiRam2013d33c;
                        ppiVar17 = ppiStack_174;
                        ppiVar5 = ppiStack_178;
                      }
                      ppiVar24 = (int **)0xffffffff;
                      ppiVar23 = (int **)ppiVar17[1];
                      ppiVar29 = (int **)0x0;
                      ppiRam2013d340 = ppiVar41;
                      goto LAB_0c8c1d5e;
                    }
                    if (ppiVar24 < (int **)0x2) {
                      if (ppiVar24 <= ppiVar41) goto LAB_0c8c253a;
                      ppiVar22 = (int **)0x1;
                    }
                    else {
                      ppiVar24 = (int **)(1 << (0x20U - LZCOUNT((byte *)((int)ppiVar24 + -1)) & 0xff
                                               ));
                      if (ppiVar41 < ppiVar24) goto LAB_0c8c22de;
LAB_0c8c2102:
                      cVar43 = (int **)0x3fffffff < ppiVar22;
                      if ((bool)cVar43) goto LAB_0c8c2b72;
                    }
                    ppiStack_178 = ppiVar5;
                    ppiStack_174 = ppiVar17;
                    ppiVar24 = (int **)FUN_0c689664((int)ppiVar22 * 4);
                    ppiVar17 = ppiRam2013d33c;
                    bVar42 = ppiRam2013d33c != (int **)0x0;
                    ppiRam2013d33c = ppiVar24;
                    if (bVar42) {
                      FUN_0c688864(ppiVar17,(int)ppiRam2013d340 << 2);
                    }
                    pbVar16 = (byte *)0x0;
                    ppiRam2013d340 = ppiVar22;
                    *ppiRam2013d33c = (int *)0x0;
                    ppiVar17 = ppiStack_174;
                    ppiVar5 = ppiStack_178;
                    if (ppiVar22 == (int **)0x1) {
                      ppiVar29 = ppiRam2013d340;
                      if (ppiRam2013d344 != (int **)0x0) {
                        ppiVar24 = (int **)ppiRam2013d344[1];
LAB_0c8c2ae0:
                        ppiVar22 = ppiRam2013d344;
                        ppiRam2013d33c[(uint)ppiVar24 & (uint)pbVar16] = (int *)0x2013d344;
                        uVar27 = (uint)ppiVar24 & (uint)pbVar16;
                        ppiVar24 = (int **)*ppiVar22;
                        while (ppiVar41 = ppiVar24, ppiVar29 = ppiRam2013d340,
                              ppiVar41 != (int **)0x0) {
                          uVar37 = (uint)ppiVar41[1] & (uint)pbVar16;
                          if (uVar37 != uVar27) {
                            if (ppiRam2013d33c[uVar37] == (int *)0x0) {
                              ppiRam2013d33c[uVar37] = (int *)ppiVar22;
                            }
                            else {
                              *ppiVar22 = *ppiVar41;
                              *ppiVar41 = (int *)*ppiRam2013d33c[uVar37];
                              *ppiRam2013d33c[uVar37] = (int)ppiVar41;
                              ppiVar41 = ppiVar22;
                              uVar37 = uVar27;
                            }
                          }
                          uVar27 = uVar37;
                          ppiVar22 = ppiVar41;
                          ppiVar24 = (int **)*ppiVar41;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar16 = (byte *)((int)ppiRam2013d33c + iVar2);
                        pbVar16[0] = 0;
                        ppiVar41 = ppiRam2013d344;
                        pbVar16[1] = 0;
                        pbVar16[2] = 0;
                        pbVar16[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)ppiVar22 * 4 - iVar2 != 0);
                      ppiVar29 = ppiRam2013d340;
                      if (ppiRam2013d344 != (int **)0x0) {
                        pbVar16 = (byte *)((int)ppiVar22 + -1);
                        ppiVar24 = (int **)ppiRam2013d344[1];
                        if (((uint)pbVar16 & (uint)ppiVar22) == 0) goto LAB_0c8c2ae0;
                        if (ppiVar22 <= ppiVar24) {
                          ppiVar24 = (int **)((int)ppiVar24 -
                                             (int)ppiVar22 * ((uint)ppiVar24 / (uint)ppiVar22));
                        }
                        ppiRam2013d33c[(int)ppiVar24] = (int *)0x2013d344;
                        ppiVar29 = (int **)*ppiVar41;
                        while (ppiVar23 = ppiVar29, ppiVar29 = ppiRam2013d340,
                              ppiVar23 != (int **)0x0) {
                          ppiVar6 = (int **)ppiVar23[1];
                          if (ppiVar22 <= ppiVar6) {
                            ppiVar6 = (int **)((int)ppiVar6 -
                                              (int)ppiVar22 * ((uint)ppiVar6 / (uint)ppiVar22));
                          }
                          if (ppiVar6 != ppiVar24) {
                            if (ppiRam2013d33c[(int)ppiVar6] == (int *)0x0) {
                              ppiRam2013d33c[(int)ppiVar6] = (int *)ppiVar41;
                            }
                            else {
                              *ppiVar41 = *ppiVar23;
                              *ppiVar23 = (int *)*ppiRam2013d33c[(int)ppiVar6];
                              *ppiRam2013d33c[(int)ppiVar6] = (int)ppiVar23;
                              ppiVar23 = ppiVar41;
                              ppiVar6 = ppiVar24;
                            }
                          }
                          ppiVar24 = ppiVar6;
                          ppiVar41 = ppiVar23;
                          ppiVar29 = (int **)*ppiVar23;
                        }
                      }
                    }
                    goto LAB_0c8c1d40;
                  }
                  ppiStack_174 = (int **)((uint)ppiStack_178 & (uint)ppiVar23);
LAB_0c8c0108:
                  piVar19 = ppiRam2013d33c[(int)ppiStack_174];
                  if (piVar19 == (int *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  ppiVar6 = ppiStack_174;
                  ppiVar22 = (int **)*piVar19;
                  if (ppiVar22 == (int **)0x0) goto LAB_0c8c2052;
                  ppiStack_184 = ppiVar17;
                  ppiStack_180 = ppiVar5;
                  ppiStack_17c = ppiVar36;
                  ppiStack_174 = ppiVar41;
                  do {
                    ppiVar36 = (int **)ppiVar22[1];
                    if (ppiVar23 != ppiVar36) {
                      if (ppiStack_174 == (int **)0x0) {
                        do {
                          if ((ppiVar6 != (int **)((uint)ppiVar36 & (uint)ppiStack_178)) ||
                             (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                          goto LAB_0c8c018c;
                          ppiVar36 = (int **)ppiVar22[1];
                        } while (ppiVar23 != ppiVar36);
                      }
                      else {
                        do {
                          if (ppiVar29 <= ppiVar36) {
                            ppiVar36 = (int **)((int)ppiVar36 -
                                               (int)ppiVar29 * ((uint)ppiVar36 / (uint)ppiVar29));
                          }
                          if ((ppiVar6 != ppiVar36) ||
                             (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                          goto LAB_0c8c018c;
                          ppiVar36 = (int **)ppiVar22[1];
                        } while (ppiVar23 != ppiVar36);
                      }
                    }
                    bVar1 = *(byte *)(ppiVar22 + 2);
                    if ((bVar1 & 1) == 0) {
                      piVar19 = (int *)(uint)(bVar1 >> 1);
                      if ((int)((uint)*(byte *)ppiVar24 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (piVar19 != (int *)(uint)(*(byte *)ppiVar24 >> 1)) goto LAB_0c8c0186;
                      pbVar16 = (byte *)((int)ppiVar17 + 9);
LAB_0c8c1bf0:
                      ppiVar36 = ppiStack_17c;
                      ppiVar41 = ppiStack_174;
                      ppiVar5 = ppiStack_180;
                      if (piVar19 == (int *)0x0) goto joined_r0x0c8c1c1c;
                      pbVar16 = pbVar16 + -1;
                      ppiVar32 = ppiVar22 + 2;
                      while( true ) {
                        ppiVar32 = (int **)((int)ppiVar32 + 1);
                        pbVar16 = pbVar16 + 1;
                        if (*(byte *)ppiVar32 != *pbVar16) break;
                        if ((byte *)((int)ppiVar22 + (int)piVar19 + (8 - (int)ppiVar32)) ==
                            (byte *)0x0) goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      piVar19 = ppiVar22[3];
                      if ((int)((uint)*(byte *)ppiVar24 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (ppiVar17[3] == piVar19) {
                          pbVar16 = (byte *)ppiVar17[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          piVar19 = ppiVar22[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (piVar19 == (int *)(uint)(*(byte *)ppiVar24 >> 1)) {
                        piVar19 = ppiVar22[4];
                        pbVar16 = (byte *)((int)ppiVar17 + 9);
LAB_0c8c017c:
                        iVar2 = FUN_0c130b48(piVar19,pbVar16);
                        ppiVar36 = ppiStack_17c;
                        ppiVar41 = ppiStack_174;
                        ppiVar5 = ppiStack_180;
                        if (iVar2 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    ppiVar22 = (int **)*ppiVar22;
                  } while (ppiVar22 != (int **)0x0);
LAB_0c8c018c:
                  fVar45 = (float)(uRam2013d348 + 1);
                  fVar44 = (float)ppiVar29 * fRam2013d34c;
                  ppiVar17 = ppiStack_184;
                  ppiVar5 = ppiStack_180;
                  ppiVar36 = ppiStack_17c;
                  ppiVar41 = ppiStack_174;
                  if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
                  goto LAB_0c8c207c;
                  ppiVar41 = (int **)((uint)ppiVar29 & (uint)ppiStack_178);
LAB_0c8c01ce:
                  ppiVar24 = ppiStack_178;
                  if (ppiVar41 == (int **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (ppiVar29 <= ppiVar23) {
                    ppiVar23 = (int **)((int)ppiVar23 -
                                       (int)ppiVar29 * ((uint)ppiVar23 / (uint)ppiVar29));
                  }
                  puVar10 = (uint *)ppiRam2013d33c[(int)ppiVar23];
                  if (puVar10 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *ppiVar17 = (int *)*puVar10;
                  *puVar10 = (uint)ppiVar17;
                }
                uRam2013d348 = uRam2013d348 + 1;
                ppiVar41 = ppiStack_174;
joined_r0x0c8c1c1c:
                ppiVar17 = ppiVar36;
                ppiStack_174 = ppiVar5 + 5;
                if (ppiVar17 == (int **)0x0) {
                  bVar42 = ppiStack_174 != (int **)&uStack_d0;
                  ppiStack_180 = (int **)&uStack_d0;
                  ppiStack_178 = ppiStack_174;
                  ppiVar22 = ppiStack_174;
                  ppiStack_174 = ppiVar41;
                  if (bVar42) goto LAB_0c8c03d6;
                  goto LAB_0c8c057c;
                }
              } while (ppiStack_174 != (int **)&uStack_d0);
              bVar1 = *(byte *)(ppiVar17 + 2);
              ppiStack_180 = (int **)&uStack_d0;
              ppiVar36 = (int **)*ppiVar17;
              ppiStack_174 = ppiVar41;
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
              uVar27 = 8;
              ppiVar17 = (int **)(auStack_134 + 1);
              do {
                ppiVar22 = ppiVar17 + 1;
                uVar27 = uVar27 * 0x5bd1e995 ^
                         ((int)*ppiVar17 * 0x5bd1e995 ^ (uint)((int)*ppiVar17 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995;
                ppiVar17 = ppiVar22;
              } while (ppiVar22 != (int **)(auStack_12c + 1));
              uVar27 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
              ppiVar41 = (int **)(uVar27 ^ uVar27 >> 0xf);
              ppiVar17 = ppiStack_17c;
              if (ppiRam2013d32c == (int **)0x0) {
                ppiStack_174 = ppiRam2013d32c;
              }
              else {
                pbVar16 = (byte *)((int)ppiRam2013d32c + -1);
                ppiStack_178 = (int **)((uint)ppiRam2013d32c & (uint)pbVar16);
                if (ppiStack_178 == (int **)0x0) {
                  ppiVar22 = (int **)((uint)ppiVar41 & (uint)pbVar16);
                }
                else {
                  ppiVar22 = ppiVar41;
                  if (ppiRam2013d32c <= ppiVar41) {
                    ppiVar22 = (int **)((int)ppiVar41 -
                                       (int)ppiRam2013d32c * ((uint)ppiVar41 / (uint)ppiRam2013d32c)
                                       );
                  }
                }
                ppiStack_174 = (int **)((int)ppiVar22 << 2);
                if (ppiRam2013d328[(int)ppiVar22] != (int *)0x0) {
                  ppiStack_17c = (int **)(auStack_134 + 1);
                  for (piVar19 = (int *)*ppiRam2013d328[(int)ppiVar22]; piVar19 != (int *)0x0;
                      piVar19 = (int *)*piVar19) {
                    ppiVar24 = (int **)piVar19[1];
                    if (ppiVar41 == ppiVar24) {
LAB_0c8c09c0:
                      uVar27 = (uint)*(byte *)(piVar19 + 2);
                      pbVar13 = (byte *)(piVar19 + 2);
                      if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar27 >> 1 == 8) {
                        pbVar12 = (byte *)((int)ppiStack_17c + -1);
                        pbVar26 = pbVar13;
                        while( true ) {
                          pbVar26 = pbVar26 + 1;
                          pbVar12 = pbVar12 + 1;
                          if (*pbVar26 != *pbVar12) break;
                          ppiVar17 = (int **)(pbVar13 + -(int)pbVar26);
                          if ((byte *)((int)ppiVar17 + (uVar27 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      ppiVar17 = ppiStack_17c;
                      if (ppiStack_178 != (int **)0x0) {
                        do {
                          if (ppiVar36 <= ppiVar24) {
                            ppiVar24 = (int **)((int)ppiVar24 -
                                               (int)ppiVar36 * ((uint)ppiVar24 / (uint)ppiVar36));
                          }
                          if ((ppiVar22 != ppiVar24) ||
                             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c09ea;
                          ppiVar24 = (int **)piVar19[1];
                        } while (ppiVar41 != ppiVar24);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((ppiVar22 != (int **)((uint)pbVar16 & (uint)ppiVar24)) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppiVar24 = (int **)piVar19[1];
                      } while (ppiVar41 != ppiVar24);
                      uVar27 = (uint)*(byte *)(piVar19 + 2);
                      pbVar13 = (byte *)(piVar19 + 2);
                      if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c8c0b24;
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
              piVar19 = piStack_130;
              if (ppiVar22 + 2 != (int **)0x0) {
                ppiVar17 = (int **)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)ppiVar17 < 0) {
                  if (piStack_130 < (int *)0xb) {
                    *(byte *)(ppiVar22 + 2) = (byte)((int)piStack_130 << 1);
                    pbVar16 = (byte *)((int)ppiVar22 + 9);
                    auVar14 = auStack_12c;
                  }
                  else {
                    cVar43 = (int *)0xffffffee < piStack_130;
                    ppiStack_178 = (int **)auStack_12c;
                    ppiVar5 = (int **)((uint)auStack_134 & 0xff);
                    if ((int *)0xffffffef < piStack_130) goto LAB_0c8c2b72;
                    piVar31 = piStack_130 + 4;
                    pbVar16 = (byte *)FUN_0c689664((uint)piVar31 & 0xfffffff0);
                    ppiVar22[4] = (int *)pbVar16;
                    ppiVar22[2] = (int *)((uint)piVar31 & 0xfffffff0 | 1);
                    ppiVar22[3] = piVar19;
                    auVar14 = (undefined1  [4])ppiStack_178;
                  }
                  func_0x0c4c7d80(pbVar16,auVar14,(int)piVar19 + 1);
                }
                else {
                  ppiVar22[2] = (int *)auStack_134;
                  ppiVar22[3] = piStack_130;
                  ppiVar22[4] = (int *)auStack_12c;
                }
                ppiVar22[5] = piStack_128;
                ppiVar22[6] = piStack_124;
              }
              fVar44 = fRam2013d338;
              fVar46 = (float)(uRam2013d334 + 1);
              fVar45 = (float)ppiVar36 * fRam2013d338;
              ppiVar17 = (int **)0x0;
              ppiVar22[1] = (int *)ppiVar41;
              *ppiVar22 = (int *)0x0;
              if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
                ppiVar24 = ppiRam2013d328;
                if (ppiVar36 == (int **)0x0) {
                  ppiVar24 = (int **)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                piVar19 = *(int **)((int)ppiVar24 + (int)ppiStack_174);
                if (piVar19 == (int *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                ppiVar17 = (int **)*piVar19;
                *ppiVar22 = (int *)ppiVar17;
                *piVar19 = (int)ppiVar22;
              }
              else {
                ppiVar24 = (int **)((int)ppiVar36 * 2);
                if (ppiVar36 < (int **)0x3) {
                  ppiVar24 = (int **)((int)ppiVar24 + 1);
                }
                else if (((uint)((int)ppiVar36 + -1) & (uint)ppiVar36) != 0) {
                  ppiVar24 = (int **)((int)ppiVar24 + 1);
                }
LAB_0c8c0c04:
                fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
                ppiVar29 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (ppiVar29 < ppiVar24) {
                  ppiVar29 = ppiVar24;
                }
                if (ppiVar29 == (int **)0x1) {
                  if ((int **)0x1 < ppiRam2013d32c) {
                    ppiVar29 = (int **)0x2;
                    ppiVar5 = (int **)0x1;
                    goto LAB_0c8c1210;
                  }
                  ppiVar17 = (int **)FUN_0c689664(8);
                  if (ppiRam2013d328 != (int **)0x0) {
                    ppiVar29 = (int **)0x2;
                    ppiVar36 = ppiRam2013d328;
                    ppiRam2013d328 = ppiVar17;
LAB_0c8c0c4e:
                    FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  ppiRam2013d328 = ppiVar17;
                  *ppiVar17 = (int *)0x0;
                  ppiVar29 = (int **)0x2;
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
                  } while ((int)ppiVar29 * 4 != iVar2);
                  if (ppiRam2013d330 != (int **)0x0) {
                    pbVar16 = (byte *)((int)ppiVar29 + -1);
                    ppiVar36 = (int **)ppiRam2013d330[1];
                    if (((uint)pbVar16 & (uint)ppiVar29) != 0) {
                      if (ppiVar29 <= ppiVar36) {
                        ppiVar36 = (int **)((int)ppiVar36 -
                                           (int)ppiVar29 * ((uint)ppiVar36 / (uint)ppiVar29));
                      }
                      ppiRam2013d328[(int)ppiVar36] = (int *)0x2013d330;
                      ppiVar24 = (int **)*ppiVar17;
joined_r0x0c8c0caa:
                      if (ppiVar24 != (int **)0x0) {
                        do {
                          ppiVar5 = (int **)ppiVar24[1];
                          if (ppiVar29 <= ppiVar5) {
                            ppiVar5 = (int **)((int)ppiVar5 -
                                              (int)ppiVar29 * ((uint)ppiVar5 / (uint)ppiVar29));
                          }
                          if (ppiVar5 != ppiVar36) {
                            if (ppiRam2013d328[(int)ppiVar5] != (int *)0x0) goto code_r0x0c8c0cc0;
                            ppiRam2013d328[(int)ppiVar5] = (int *)ppiVar17;
                          }
                          ppiVar23 = (int **)*ppiVar24;
                          ppiVar36 = ppiVar5;
                          ppiVar17 = ppiVar24;
                          ppiVar24 = ppiVar23;
                          if (ppiVar23 == (int **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0cfe;
                    }
LAB_0c8c17aa:
                    ppiVar24 = ppiRam2013d330;
                    uVar27 = (uint)ppiVar36 & (uint)pbVar16;
                    ppiRam2013d328[uVar27] = (int *)0x2013d330;
                    ppiVar17 = (int **)*ppiVar24;
joined_r0x0c8c17be:
                    if (ppiVar17 != (int **)0x0) {
                      do {
                        uVar37 = (uint)pbVar16 & (uint)ppiVar17[1];
                        if (uVar37 != uVar27) {
                          if (ppiRam2013d328[uVar37] != (int *)0x0) goto code_r0x0c8c17d4;
                          ppiRam2013d328[uVar37] = (int *)ppiVar24;
                        }
                        ppiVar36 = (int **)*ppiVar17;
                        uVar27 = uVar37;
                        ppiVar24 = ppiVar17;
                        ppiVar17 = ppiVar36;
                        if (ppiVar36 == (int **)0x0) break;
                      } while( true );
                    }
                  }
                }
                else {
                  ppiVar5 = (int **)((int)ppiVar29 + -1);
                  if (((uint)ppiVar5 & (uint)ppiVar29) != 0) {
                    ppiVar29 = (int **)FUN_0c14b6ec(ppiVar29);
                  }
                  if (ppiRam2013d32c < ppiVar29) {
                    cVar43 = (int **)0x3fffffff < ppiVar29;
                    if ((bool)cVar43) goto LAB_0c8c2b72;
                    ppiVar17 = (int **)FUN_0c689664((int)ppiVar29 << 2);
                    bVar42 = ppiRam2013d328 != (int **)0x0;
                    ppiVar36 = ppiRam2013d328;
                    ppiRam2013d328 = ppiVar17;
                    if (bVar42) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    ppiRam2013d32c = ppiVar29;
                    *ppiRam2013d328 = (int *)0x0;
                    if (ppiVar29 != (int **)0x1) goto LAB_0c8c0c68;
                    if (ppiRam2013d330 != (int **)0x0) {
                      pbVar16 = (byte *)0x0;
                      ppiVar36 = (int **)ppiRam2013d330[1];
                      goto LAB_0c8c17aa;
                    }
                  }
                  else {
LAB_0c8c1210:
                    ppiVar36 = ppiRam2013d32c;
                    if (ppiVar29 < ppiRam2013d32c) {
                      fVar44 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      ppiVar24 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                      if ((ppiRam2013d32c < (int **)0x3) ||
                         (ppiVar5 = (int **)((int)ppiRam2013d32c + -1),
                         ((uint)ppiVar5 & (uint)ppiRam2013d32c) != 0)) {
                        ppiVar24 = (int **)FUN_0c14b6ec();
                        if (ppiVar29 < ppiVar24) {
LAB_0c8c133e:
                          ppiVar29 = ppiVar24;
                          if (ppiVar36 <= ppiVar24) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          ppiVar36 = ppiRam2013d328;
                          if (ppiVar29 == (int **)0x0) {
                            if (ppiRam2013d328 == (int **)0x0) {
                              ppiVar24 = (int **)0x0;
                              ppiRam2013d328 = ppiVar29;
                            }
                            else {
                              ppiRam2013d328 = ppiVar29;
                              FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                              ppiVar24 = ppiRam2013d328;
                            }
                            ppiStack_174 = (int **)((int)ppiVar41 << 2);
                            ppiVar36 = (int **)0x0;
                            ppiRam2013d32c = ppiVar29;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar43 = (int **)0x3fffffff < ppiVar29;
                        if ((bool)cVar43) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((int **)0x1 < ppiVar24) {
                          ppiVar5 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar24 + -1)));
                          ppiVar24 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                          if (ppiVar29 < ppiVar24) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (ppiVar24 <= ppiVar29) goto LAB_0c8c19ee;
                        ppiVar29 = (int **)0x1;
                      }
                      ppiVar36 = (int **)FUN_0c689664((int)ppiVar29 * 4);
                      ppiVar17 = ppiRam2013d328;
                      bVar42 = ppiRam2013d328 != (int **)0x0;
                      ppiRam2013d328 = ppiVar36;
                      if (bVar42) {
                        FUN_0c688864(ppiVar17,(int)ppiRam2013d32c << 2);
                      }
                      ppiRam2013d32c = ppiVar29;
                      *ppiRam2013d328 = (int *)0x0;
                      if (ppiVar29 == (int **)0x1) {
                        if (ppiRam2013d330 != (int **)0x0) {
                          pbVar16 = (byte *)0x0;
                          ppiVar17 = (int **)ppiRam2013d330[1];
LAB_0c8c28fa:
                          ppiVar36 = ppiRam2013d330;
                          ppiRam2013d328[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d330;
                          uVar27 = (uint)ppiVar17 & (uint)pbVar16;
                          ppiVar17 = (int **)*ppiVar36;
                          while (ppiVar24 = ppiVar17, ppiVar24 != (int **)0x0) {
                            uVar37 = (uint)pbVar16 & (uint)ppiVar24[1];
                            if (uVar37 != uVar27) {
                              if (ppiRam2013d328[uVar37] == (int *)0x0) {
                                ppiRam2013d328[uVar37] = (int *)ppiVar36;
                              }
                              else {
                                *ppiVar36 = *ppiVar24;
                                *ppiVar24 = (int *)*ppiRam2013d328[uVar37];
                                *ppiRam2013d328[uVar37] = (int)ppiVar24;
                                uVar37 = uVar27;
                                ppiVar24 = ppiVar36;
                              }
                            }
                            uVar27 = uVar37;
                            ppiVar36 = ppiVar24;
                            ppiVar17 = (int **)*ppiVar24;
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
                        } while ((int)ppiVar29 * 4 != iVar2);
                        if (ppiRam2013d330 != (int **)0x0) {
                          pbVar16 = (byte *)((int)ppiVar29 + -1);
                          ppiVar17 = (int **)ppiRam2013d330[1];
                          if (((uint)pbVar16 & (uint)ppiVar29) == 0) goto LAB_0c8c28fa;
                          if (ppiVar29 <= ppiVar17) {
                            ppiVar17 = (int **)((int)ppiVar17 -
                                               (int)ppiVar29 * ((uint)ppiVar17 / (uint)ppiVar29));
                          }
                          ppiRam2013d328[(int)ppiVar17] = (int *)0x2013d330;
                          ppiVar24 = (int **)*ppiVar36;
                          while (ppiVar5 = ppiVar24, ppiVar5 != (int **)0x0) {
                            ppiVar23 = (int **)ppiVar5[1];
                            if (ppiVar29 <= ppiVar23) {
                              ppiVar23 = (int **)((int)ppiVar23 -
                                                 (int)ppiVar29 * ((uint)ppiVar23 / (uint)ppiVar29));
                            }
                            if (ppiVar23 != ppiVar17) {
                              if (ppiRam2013d328[(int)ppiVar23] == (int *)0x0) {
                                ppiRam2013d328[(int)ppiVar23] = (int *)ppiVar36;
                              }
                              else {
                                *ppiVar36 = *ppiVar5;
                                *ppiVar5 = (int *)*ppiRam2013d328[(int)ppiVar23];
                                *ppiRam2013d328[(int)ppiVar23] = (int)ppiVar5;
                                ppiVar23 = ppiVar17;
                                ppiVar5 = ppiVar36;
                              }
                            }
                            ppiVar17 = ppiVar23;
                            ppiVar36 = ppiVar5;
                            ppiVar24 = (int **)*ppiVar5;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                ppiVar36 = ppiRam2013d32c;
                ppiVar24 = ppiRam2013d328;
                if (((uint)((int)ppiRam2013d32c + -1) & (uint)ppiRam2013d32c) == 0) {
                  ppiVar41 = (int **)((uint)ppiVar41 & (uint)((int)ppiRam2013d32c + -1));
LAB_0c8c1090:
                  ppiStack_174 = (int **)((int)ppiVar41 << 2);
                  goto LAB_0c8c0a58;
                }
                if (ppiVar41 < ppiRam2013d32c) goto LAB_0c8c1090;
                iVar2 = (int)ppiVar41 -
                        (int)ppiRam2013d32c * ((uint)ppiVar41 / (uint)ppiRam2013d32c);
                ppiStack_174 = (int **)(iVar2 * 4);
                piVar19 = ppiRam2013d328[iVar2];
                if (piVar19 != (int *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *ppiVar22 = (int *)ppiRam2013d330;
                pbVar16 = (byte *)((int)ppiVar24 + (int)ppiStack_174);
                ppiRam2013d330 = ppiVar22;
                pbVar16[0] = 0x30;
                ppiVar24 = ppiRam2013d328;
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
                  ppiVar17 = ppiVar24;
                }
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
                ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                if (-1 < (int)ppiVar5 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
                piVar19 = piRam2013d324;
                ppiVar36 = ppiRam2013d320;
                if (ppiRam2013d320 < (int **)0xb) {
                  uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                  puVar7 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar43 = (int **)0xffffffee < ppiRam2013d320;
                  ppiVar41 = (int **)0x2013d31c;
                  ppiVar22 = ppiRam2013d320;
                  if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                  ppiVar17 = ppiRam2013d320 + 4;
                  puVar7 = (undefined *)FUN_0c689664((uint)ppiVar17 & 0xfffffff0);
                  uStack_d0 = (int *)((uint)ppiVar17 & 0xfffffff0 | 1);
                  ppiStack_cc = ppiVar36;
                  puStack_c8 = puVar7;
                }
                func_0x0c4c7d80(puVar7,piVar19,(byte *)((int)ppiVar36 + 1));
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
              piVar19 = piRam2013d324;
              ppiVar36 = ppiRam2013d320;
              ppiVar41 = (int **)0x2013d31c;
              if ((int)((uint)piRam2013d31c & 0xff) << 0x1f < 0) {
                if (ppiRam2013d320 < (int **)0xb) {
                  uStack_d0 = (int *)CONCAT31(uStack_d0._1_3_,(char)((int)ppiRam2013d320 << 1));
                  puVar7 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar43 = (int **)0xffffffee < ppiRam2013d320;
                  ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                  ppiVar22 = ppiRam2013d320;
                  if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                  ppiVar17 = ppiRam2013d320 + 4;
                  puVar7 = (undefined *)FUN_0c689664((uint)ppiVar17 & 0xfffffff0);
                  uStack_d0 = (int *)((uint)ppiVar17 & 0xfffffff0 | 1);
                  ppiStack_cc = ppiVar36;
                  puStack_c8 = puVar7;
                }
                func_0x0c4c7d80(puVar7,piVar19,(byte *)((int)ppiVar36 + 1));
              }
              else {
                *ppiStack_180 = piRam2013d31c;
                ppiStack_180[1] = (int *)ppiRam2013d320;
                ppiStack_180[2] = piRam2013d324;
              }
              uVar38 = FUN_0c8cb8ac();
              FUN_0c8be300(ppiStack_180,0x2013d33c,uVar38);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              }
              piVar19 = piRam2013d324;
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
                cVar43 = (int **)0xffffffee < ppiRam2013d320;
                ppiVar5 = (int **)((uint)piRam2013d31c & 0xff);
                ppiVar22 = ppiRam2013d320;
                if ((int **)0xffffffef < ppiRam2013d320) goto LAB_0c8c2b72;
                ppiVar17 = ppiRam2013d320 + 4;
                puVar7 = (undefined *)FUN_0c689664((uint)ppiVar17 & 0xfffffff0);
                uStack_d0 = (int *)((uint)ppiVar17 & 0xfffffff0 | 1);
                ppiStack_cc = ppiVar36;
                puStack_c8 = puVar7;
              }
              func_0x0c4c7d80(puVar7,piVar19,(byte *)((int)ppiVar36 + 1));
LAB_0c8c0ade:
              uVar38 = FUN_0c8cb8ac();
              FUN_0c8befec(ppiStack_180,0x2013d328,uVar38);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
                return;
              }
              return;
            }
            do {
              ppiRam2013d328[(int)ppiVar36] = (int *)0x0;
              ppiVar24 = ppiRam2013d330;
              ppiVar36 = (int **)((int)ppiVar36 + 1);
            } while (ppiVar17 != ppiVar36);
            ppiRam2013d330 = (int **)0x0;
            uRam2013d334 = 0;
            if (ppiVar24 == (int **)0x0) goto LAB_0c8c08ee;
            ppiVar36 = ppiVar24 + 2;
            FUN_0c15daf8(ppiVar36,auStack_134);
            ppiVar24[5] = piStack_128;
            *(byte *)(ppiVar24 + 6) = (byte)piStack_124;
            if ((int)((uint)*(byte *)(ppiVar24 + 2) << 0x1f) < 0) {
              ppiVar29 = (int **)ppiVar24[3];
              ppiVar5 = (int **)ppiVar24[4];
            }
            else {
              ppiVar29 = (int **)(uint)(*(byte *)(ppiVar24 + 2) >> 1);
              ppiVar5 = (int **)((int)ppiVar24 + 9);
            }
            ppiVar23 = (int **)*ppiVar24;
            ppiVar17 = ppiVar5;
            ppiVar22 = ppiVar29;
            if ((int **)0x3 < ppiVar29) {
              ppiVar6 = (int **)(((uint)(ppiVar29 + -1) & 0xfffffffc) + 4 + (int)ppiVar5);
              ppiVar41 = ppiVar29;
              do {
                ppiVar17 = ppiVar5 + 1;
                ppiVar41 = (int **)((int)ppiVar41 * 0x5bd1e995 ^
                                   ((int)*ppiVar5 * 0x5bd1e995 ^
                                   (uint)((int)*ppiVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppiVar5 = ppiVar17;
              } while (ppiVar17 != ppiVar6);
              ppiVar22 = (int **)((uint)ppiVar29 & 3);
              ppiVar5 = ppiVar6;
              ppiVar29 = ppiVar41;
            }
            if (ppiVar22 == (int **)0x2) {
LAB_0c8c14d0:
              ppiVar29 = (int **)((uint)ppiVar29 ^ (uint)*(byte *)((int)ppiVar5 + 1) << 8);
LAB_0c8c0672:
              ppiVar17 = (int **)0x5bd1e995;
              ppiVar29 = (int **)(((uint)*(byte *)ppiVar5 ^ (uint)ppiVar29) * 0x5bd1e995);
            }
            else {
              if (ppiVar22 == (int **)0x3) {
                ppiVar29 = (int **)((uint)ppiVar29 ^ (uint)*(byte *)((int)ppiVar5 + 2) << 0x10);
                goto LAB_0c8c14d0;
              }
              if (ppiVar22 == (int **)0x1) goto LAB_0c8c0672;
            }
            uVar27 = ((uint)ppiVar29 ^ (uint)ppiVar29 >> 0xd) * 0x5bd1e995;
            ppiVar5 = (int **)(uVar27 ^ uVar27 >> 0xf);
            ppiVar24[1] = (int *)ppiVar5;
            ppiVar29 = ppiRam2013d32c;
            ppiVar6 = ppiVar24;
            if (ppiRam2013d32c != (int **)0x0) {
              ppiStack_174 = (int **)((int)ppiRam2013d32c + -1);
              uVar27 = (uint)ppiRam2013d32c & (uint)ppiStack_174;
              if (uVar27 == 0) {
                ppiVar41 = (int **)((uint)ppiStack_174 & (uint)ppiVar5);
              }
              else {
                ppiVar41 = ppiVar5;
                if (ppiRam2013d32c <= ppiVar5) {
                  ppiVar41 = (int **)((int)ppiVar5 -
                                     (int)ppiRam2013d32c * ((uint)ppiVar5 / (uint)ppiRam2013d32c));
                }
              }
              ppiVar32 = ppiRam2013d328;
              ppiVar11 = ppiStack_174;
              ppiVar17 = ppiVar41;
              if ((ppiRam2013d328[(int)ppiVar41] != (int *)0x0) &&
                 (ppiVar22 = (int **)*ppiRam2013d328[(int)ppiVar41], ppiVar22 != (int **)0x0)) {
                ppiStack_17c = ppiVar24;
                ppiStack_188 = ppiRam2013d328;
                ppiStack_184 = ppiStack_174;
                ppiStack_178 = ppiVar23;
                do {
                  ppiVar25 = (int **)ppiVar22[1];
                  ppiVar23 = ppiStack_178;
                  if (ppiVar5 != ppiVar25) {
                    ppiVar32 = ppiStack_188;
                    ppiVar11 = ppiStack_184;
                    ppiVar6 = ppiStack_17c;
                    if (uVar27 == 0) {
                      do {
                        ppiVar17 = ppiStack_174;
                        if ((ppiVar41 != (int **)((uint)ppiVar25 & (uint)ppiStack_174)) ||
                           (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                        goto LAB_0c8c0736;
                        ppiVar25 = (int **)ppiVar22[1];
                      } while (ppiVar5 != ppiVar25);
                    }
                    else {
                      do {
                        if (ppiVar29 <= ppiVar25) {
                          ppiVar17 = (int **)((uint)ppiVar25 / (uint)ppiVar29);
                          ppiVar25 = (int **)((int)ppiVar25 - (int)ppiVar29 * (int)ppiVar17);
                        }
                        if ((ppiVar41 != ppiVar25) ||
                           (ppiVar22 = (int **)*ppiVar22, ppiVar22 == (int **)0x0))
                        goto LAB_0c8c0736;
                        ppiVar25 = (int **)ppiVar22[1];
                      } while (ppiVar5 != ppiVar25);
                    }
                  }
                  bVar1 = *(byte *)(ppiVar22 + 2);
                  if ((bVar1 & 1) == 0) {
                    ppiVar17 = (int **)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppiVar36 << 0x1f) < 0) goto LAB_0c8c1026;
                    if (ppiVar17 != (int **)(uint)(*(byte *)ppiVar36 >> 1)) goto LAB_0c8c0722;
                    pbVar16 = (byte *)((int)ppiVar24 + 9);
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
                      if ((int **)ppiVar24[3] == ppiVar17) {
                        pbVar16 = (byte *)ppiVar24[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                        piVar19 = ppiVar22[4];
                        goto LAB_0c8c0718;
                      }
                    }
                    else if (ppiVar17 == (int **)(uint)(*(byte *)ppiVar36 >> 1)) {
                      piVar19 = ppiVar22[4];
                      pbVar16 = (byte *)((int)ppiVar24 + 9);
LAB_0c8c0718:
                      iVar2 = FUN_0c130b48(piVar19,pbVar16);
                      ppiVar23 = ppiStack_178;
                      if (iVar2 == 0) goto LAB_0c8c089a;
                    }
                  }
LAB_0c8c0722:
                  ppiVar22 = (int **)*ppiVar22;
                  ppiVar32 = ppiStack_188;
                  ppiVar11 = ppiStack_184;
                  ppiVar6 = ppiStack_17c;
                  ppiVar23 = ppiStack_178;
                } while (ppiVar22 != (int **)0x0);
              }
LAB_0c8c0736:
              fVar45 = (float)(uRam2013d334 + 1);
              fVar44 = (float)ppiVar29 * fRam2013d338;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
              goto LAB_0c8c086c;
              ppiVar41 = (int **)((int)ppiVar29 * 2);
              ppiVar24 = ppiVar6;
              if (ppiVar29 < (int **)0x3) goto LAB_0c8c170e;
              fVar44 = (float)FPRoundInt(fVar45 / fRam2013d338,0x20,1,0);
              ppiVar5 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
              if (((uint)ppiStack_174 & (uint)ppiVar29) != 0) {
                ppiVar41 = (int **)((int)ppiVar41 + 1);
              }
              if (ppiVar41 < ppiVar5) {
                ppiVar41 = ppiVar5;
              }
              if (ppiVar41 != (int **)0x1) goto LAB_0c8c0792;
              ppiVar41 = (int **)0x2;
LAB_0c8c1544:
              fVar44 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
              ppiVar36 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
              ppiVar22 = ppiVar41;
              if (((int **)0x2 < ppiVar29) &&
                 (ppiVar5 = (int **)((int)ppiVar29 + -1), ((uint)ppiVar5 & (uint)ppiVar29) == 0)) {
                if ((int **)0x1 < ppiVar36) {
                  ppiVar5 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar36 + -1)));
                  ppiVar24 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                  if (ppiVar41 < ppiVar24) goto LAB_0c8c1af0;
                  goto LAB_0c8c1af6;
                }
                if (ppiVar36 <= ppiVar41) goto LAB_0c8c1574;
                ppiVar22 = (int **)0x1;
LAB_0c8c1afe:
                ppiVar36 = (int **)FUN_0c689664((int)ppiVar22 * 4);
                ppiVar17 = ppiRam2013d328;
                bVar42 = ppiRam2013d328 != (int **)0x0;
                ppiRam2013d328 = ppiVar36;
                if (bVar42) {
                  FUN_0c688864(ppiVar17,(int)ppiRam2013d32c << 2);
                }
                pbVar16 = (byte *)0x0;
                ppiRam2013d32c = ppiVar22;
                *ppiRam2013d328 = (int *)0x0;
                if (ppiVar22 == (int **)0x1) {
                  ppiVar29 = ppiRam2013d32c;
                  if (ppiRam2013d330 != (int **)0x0) {
                    ppiVar17 = (int **)ppiRam2013d330[1];
LAB_0c8c2a16:
                    ppiVar36 = ppiRam2013d330;
                    ppiRam2013d328[(uint)ppiVar17 & (uint)pbVar16] = (int *)0x2013d330;
                    uVar27 = (uint)ppiVar17 & (uint)pbVar16;
                    ppiVar17 = (int **)*ppiVar36;
                    while (ppiVar22 = ppiVar17, ppiVar29 = ppiRam2013d32c, ppiVar22 != (int **)0x0)
                    {
                      uVar37 = (uint)ppiVar22[1] & (uint)pbVar16;
                      if (uVar37 != uVar27) {
                        if (ppiRam2013d328[uVar37] == (int *)0x0) {
                          ppiRam2013d328[uVar37] = (int *)ppiVar36;
                        }
                        else {
                          *ppiVar36 = *ppiVar22;
                          *ppiVar22 = (int *)*ppiRam2013d328[uVar37];
                          *ppiRam2013d328[uVar37] = (int)ppiVar22;
                          ppiVar22 = ppiVar36;
                          uVar37 = uVar27;
                        }
                      }
                      uVar27 = uVar37;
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
                  ppiVar29 = ppiRam2013d32c;
                  if (ppiRam2013d330 != (int **)0x0) {
                    pbVar16 = (byte *)((int)ppiVar22 + -1);
                    ppiVar17 = (int **)ppiRam2013d330[1];
                    if (((uint)pbVar16 & (uint)ppiVar22) == 0) goto LAB_0c8c2a16;
                    if (ppiVar22 <= ppiVar17) {
                      ppiVar17 = (int **)((int)ppiVar17 -
                                         (int)ppiVar22 * ((uint)ppiVar17 / (uint)ppiVar22));
                    }
                    ppiRam2013d328[(int)ppiVar17] = (int *)0x2013d330;
                    ppiVar24 = (int **)*ppiVar36;
                    while (ppiVar5 = ppiVar24, ppiVar29 = ppiRam2013d32c, ppiVar5 != (int **)0x0) {
                      ppiVar29 = (int **)ppiVar5[1];
                      if (ppiVar22 <= ppiVar29) {
                        ppiVar29 = (int **)((int)ppiVar29 -
                                           (int)ppiVar22 * ((uint)ppiVar29 / (uint)ppiVar22));
                      }
                      if (ppiVar29 != ppiVar17) {
                        if (ppiRam2013d328[(int)ppiVar29] == (int *)0x0) {
                          ppiRam2013d328[(int)ppiVar29] = (int *)ppiVar36;
                        }
                        else {
                          *ppiVar36 = *ppiVar5;
                          *ppiVar5 = (int *)*ppiRam2013d328[(int)ppiVar29];
                          *ppiRam2013d328[(int)ppiVar29] = (int)ppiVar5;
                          ppiVar5 = ppiVar36;
                          ppiVar29 = ppiVar17;
                        }
                      }
                      ppiVar17 = ppiVar29;
                      ppiVar36 = ppiVar5;
                      ppiVar24 = (int **)*ppiVar5;
                    }
                  }
                }
                goto LAB_0c8c085e;
              }
              ppiVar24 = (int **)FUN_0c14b6ec(ppiVar36);
              ppiVar36 = ppiVar5;
              if (ppiVar41 < ppiVar24) {
LAB_0c8c1af0:
                bVar42 = ppiVar29 <= ppiVar24;
                ppiVar22 = ppiVar24;
                ppiVar29 = ppiRam2013d32c;
                if (bVar42) goto LAB_0c8c085e;
LAB_0c8c1af6:
                cVar43 = (int **)0x3fffffff < ppiVar22;
                if ((bool)cVar43) goto LAB_0c8c2b72;
                goto LAB_0c8c1afe;
              }
LAB_0c8c1574:
              ppiVar24 = ppiRam2013d328;
              ppiVar5 = ppiVar36;
              if (ppiVar41 != (int **)0x0) goto LAB_0c8c1af6;
              if (ppiRam2013d328 == (int **)0x0) {
                ppiVar32 = (int **)0x0;
                ppiRam2013d328 = ppiVar41;
              }
              else {
                ppiRam2013d328 = ppiVar41;
                FUN_0c688864(ppiVar24,(int)ppiRam2013d32c << 2);
                ppiVar32 = ppiRam2013d328;
              }
              ppiVar29 = (int **)0x0;
              ppiVar11 = (int **)0xffffffff;
              ppiVar5 = (int **)ppiVar6[1];
              ppiRam2013d32c = ppiVar41;
LAB_0c8c159c:
              ppiVar5 = (int **)((uint)ppiVar5 & (uint)ppiVar11);
              piVar19 = ppiVar32[(int)ppiVar5];
              uVar27 = 0;
              if (piVar19 == (int *)0x0) {
LAB_0c8c15ac:
                *ppiVar6 = (int *)ppiRam2013d330;
                ppiRam2013d330 = ppiVar6;
                ppiRam2013d328[(int)ppiVar5] = (int *)0x2013d330;
                ppiVar36 = ppiRam2013d328;
                ppiVar17 = (int **)0x0;
                if (*ppiVar6 != (int *)0x0) {
                  ppiVar17 = (int **)(*ppiVar6)[1];
                  if (uVar27 == 0) {
                    ppiVar17 = (int **)((uint)ppiVar17 & (uint)ppiVar11);
                  }
                  else if (ppiVar29 <= ppiVar17) {
                    ppiVar17 = (int **)((int)ppiVar17 -
                                       (int)ppiVar29 * ((uint)ppiVar17 / (uint)ppiVar29));
                  }
                  ppiRam2013d328[(int)ppiVar17] = (int *)ppiVar6;
                  ppiVar17 = ppiVar36;
                }
              }
              else {
LAB_0c8c088a:
                ppiVar17 = (int **)*piVar19;
                *ppiVar6 = (int *)ppiVar17;
                *piVar19 = (int)ppiVar6;
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
              if (ppiVar23 != (int **)0x0) {
                ppiVar17 = (int **)(uint)*(byte *)(ppiVar23 + 2);
                ppiVar36 = (int **)*ppiVar23;
                if ((int)ppiVar17 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(ppiVar23,0x1c), ppiVar23 = ppiVar36, ppiVar36 != (int **)0x0) {
                  while( true ) {
                    ppiVar17 = (int **)(uint)*(byte *)(ppiVar23 + 2);
                    ppiVar36 = (int **)*ppiVar23;
                    if (-1 < (int)ppiVar17 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(ppiVar23[4],(uint)ppiVar23[2] & 0xfffffffe);
                    FUN_0c688864(ppiVar23,0x1c);
                    ppiVar23 = ppiVar36;
                    if (ppiVar36 == (int **)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              goto LAB_0c8c0a6c;
            }
            fVar45 = (float)(uRam2013d334 + 1);
            if ((int)((uint)(fRam2013d338 * 0.0 < fVar45) << 0x1f) < 0) {
              ppiVar41 = (int **)0x0;
LAB_0c8c170e:
              ppiVar36 = (int **)((int)ppiVar41 + 1);
              ppiVar6 = ppiVar24;
            }
            else {
              ppiVar36 = (int **)0x1;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d338,0x20,1,0);
            ppiVar41 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppiVar41 < ppiVar36) {
              ppiVar41 = ppiVar36;
            }
            if (ppiVar41 == (int **)0x1) {
              if ((int **)0x1 < ppiVar29) {
                ppiVar41 = (int **)0x2;
                ppiVar5 = (int **)0x1;
                goto LAB_0c8c153e;
              }
              ppiVar17 = (int **)FUN_0c689664(8);
              if (ppiRam2013d328 != (int **)0x0) {
                ppiVar41 = (int **)0x2;
                ppiVar36 = ppiRam2013d328;
                ppiRam2013d328 = ppiVar17;
LAB_0c8c07b6:
                FUN_0c688864(ppiVar36,(int)ppiRam2013d32c << 2);
                goto LAB_0c8c07c0;
              }
              ppiVar41 = (int **)0x2;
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
              } while ((int)ppiVar41 * 4 - iVar2 != 0);
              ppiVar29 = ppiRam2013d32c;
              if (ppiRam2013d330 != (int **)0x0) {
                pbVar16 = (byte *)((int)ppiVar41 + -1);
                ppiVar36 = (int **)ppiRam2013d330[1];
                if (((uint)pbVar16 & (uint)ppiVar41) != 0) {
                  if (ppiVar41 <= ppiVar36) {
                    ppiVar36 = (int **)((int)ppiVar36 -
                                       (int)ppiVar41 * ((uint)ppiVar36 / (uint)ppiVar41));
                  }
                  ppiRam2013d328[(int)ppiVar36] = (int *)0x2013d330;
                  ppiVar22 = (int **)*ppiVar17;
joined_r0x0c8c07fe:
                  ppiVar29 = ppiRam2013d32c;
                  if (ppiVar22 != (int **)0x0) {
                    do {
                      ppiVar24 = (int **)ppiVar22[1];
                      if (ppiVar41 <= ppiVar24) {
                        ppiVar24 = (int **)((int)ppiVar24 -
                                           (int)ppiVar41 * ((uint)ppiVar24 / (uint)ppiVar41));
                      }
                      if (ppiVar24 != ppiVar36) {
                        if (ppiRam2013d328[(int)ppiVar24] != (int *)0x0) goto code_r0x0c8c0824;
                        ppiRam2013d328[(int)ppiVar24] = (int *)ppiVar17;
                      }
                      ppiVar5 = (int **)*ppiVar22;
                      ppiVar17 = ppiVar22;
                      ppiVar22 = ppiVar5;
                      ppiVar29 = ppiRam2013d32c;
                      ppiVar36 = ppiVar24;
                      if (ppiVar5 == (int **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c085e;
                }
LAB_0c8c1a26:
                ppiVar17 = ppiRam2013d330;
                ppiRam2013d328[(uint)ppiVar36 & (uint)pbVar16] = (int *)0x2013d330;
                uVar27 = (uint)ppiVar36 & (uint)pbVar16;
                ppiVar36 = (int **)*ppiVar17;
                while (ppiVar22 = ppiVar36, ppiVar29 = ppiRam2013d32c, ppiVar22 != (int **)0x0) {
                  uVar37 = (uint)ppiVar22[1] & (uint)pbVar16;
                  if (uVar37 != uVar27) {
                    if (ppiRam2013d328[uVar37] == (int *)0x0) {
                      ppiRam2013d328[uVar37] = (int *)ppiVar17;
                    }
                    else {
                      *ppiVar17 = *ppiVar22;
                      *ppiVar22 = (int *)*ppiRam2013d328[uVar37];
                      *ppiRam2013d328[uVar37] = (int)ppiVar22;
                      ppiVar22 = ppiVar17;
                      uVar37 = uVar27;
                    }
                  }
                  uVar27 = uVar37;
                  ppiVar17 = ppiVar22;
                  ppiVar36 = (int **)*ppiVar22;
                }
              }
LAB_0c8c085e:
              ppiVar11 = (int **)((int)ppiVar29 + -1);
              ppiVar5 = (int **)ppiVar6[1];
              uVar27 = (uint)ppiVar29 & (uint)ppiVar11;
              ppiVar32 = ppiRam2013d328;
LAB_0c8c086c:
              if (uVar27 == 0) goto LAB_0c8c159c;
              if (ppiVar29 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar29 * ((uint)ppiVar5 / (uint)ppiVar29));
              }
              piVar19 = ppiVar32[(int)ppiVar5];
              if (piVar19 == (int *)0x0) goto LAB_0c8c15ac;
              goto LAB_0c8c088a;
            }
LAB_0c8c0792:
            ppiVar5 = (int **)((int)ppiVar41 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar41) != 0) {
              ppiVar41 = (int **)FUN_0c14b6ec(ppiVar41);
              ppiVar29 = ppiRam2013d32c;
            }
            if (ppiVar41 <= ppiVar29) {
LAB_0c8c153e:
              if (ppiVar41 < ppiVar29) goto LAB_0c8c1544;
              goto LAB_0c8c085e;
            }
            cVar43 = (int **)0x3fffffff < ppiVar41;
            if (!(bool)cVar43) {
              ppiVar17 = (int **)FUN_0c689664((int)ppiVar41 << 2);
              bVar42 = ppiRam2013d328 != (int **)0x0;
              ppiVar36 = ppiRam2013d328;
              ppiRam2013d328 = ppiVar17;
              if (bVar42) goto LAB_0c8c07b6;
LAB_0c8c07c0:
              pbVar16 = (byte *)0x0;
              ppiRam2013d32c = ppiVar41;
              *ppiRam2013d328 = (int *)0x0;
              if (ppiVar41 != (int **)0x1) goto LAB_0c8c07cc;
              ppiVar29 = ppiRam2013d32c;
              if (ppiRam2013d330 != (int **)0x0) {
                ppiVar36 = (int **)ppiRam2013d330[1];
                goto LAB_0c8c1a26;
              }
              goto LAB_0c8c085e;
            }
LAB_0c8c2b72:
            uVar38 = 0xc8c2b77;
            heapcheck();
            iVar3 = iRam0000001f;
            ppiVar36 = ppiRam0000001b;
            piVar19 = piRam00000017;
            iVar2 = iRam00000013;
            if (cVar43 == '\0') {
              piVar31 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar27 = piVar31[1];
              uVar37 = *(uint *)(piVar31[2] + 4);
              if ((uVar27 & uVar27 - 1) == 0) {
                uVar37 = uVar37 & uVar27 - 1;
              }
              else if (uVar27 <= uVar37) {
                uVar37 = uVar37 - uVar27 * (uVar37 / uVar27);
              }
              *(int **)(*piVar31 + uVar37 * 4) = piVar31 + 2;
              pppiVar33 = pppiVar39;
LAB_0c8c2be8:
              ppiVar36 = *(int ***)((int)pppiVar33 + 0xc);
            }
            else {
              iVar8 = 0x13;
              pppiVar34 = &ppiStack_188;
              if (cVar43 == '\0') goto LAB_0c8c2c30;
              if (cVar43 == '\0') goto LAB_0c8c2c0c;
              piVar31 = (int *)0x13;
              uStack_18c = uVar38;
              puStack_190 = (undefined1 *)&ppiStack_188;
              ppiStack_194 = ppiVar22;
              ppiStack_198 = ppiVar41;
              pppiVar33 = (int ***)auStack_1b0;
              pppiVar39 = (int ***)auStack_1b0;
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
                if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
                  piVar4 = (int *)((uint)piVar4 & (int)piVar19 - 1U);
                }
                else if (piVar19 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar19 * ((uint)piVar4 / (uint)piVar19));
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
                  ppiVar41 = ppiVar22;
                  ppiVar22 = (int **)*ppiVar22;
LAB_0c8c2c0c:
                  ppiVar36 = ppiVar41;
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
        ppiVar41 = ppiRam2013d354;
        do {
          ppiVar24 = ppiVar41;
          ppiRam2013d354 = ppiVar41;
          if (ppiVar41 != (int **)0x0) {
            pbVar16 = (byte *)((int)ppiVar41 + -1);
            ppiVar17 = (int **)((uint)ppiVar41 & (uint)pbVar16);
            if (ppiVar17 == (int **)0x0) {
              ppiVar5 = (int **)((uint)ppiVar22 & (uint)pbVar16);
            }
            else {
              ppiVar5 = ppiVar22;
              if (ppiVar41 <= ppiVar22) {
                ppiVar5 = (int **)((int)ppiVar22 - (int)ppiVar41 * ((uint)ppiVar22 / (uint)ppiVar41)
                                  );
              }
            }
            ppiVar24 = (int **)((int)ppiVar5 << 2);
            if ((ppiRam2013d350[(int)ppiVar5] != (int *)0x0) &&
               (piVar19 = (int *)*ppiRam2013d350[(int)ppiVar5], piVar19 != (int *)0x0)) {
              if (ppiVar17 == (int **)0x0) {
                do {
                  if (ppiVar22 == (int **)piVar19[1]) {
                    ppiVar17 = (int **)piVar19[2];
                    if (ppiVar22 == ppiVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    ppiVar17 = (int **)((uint)piVar19[1] & (uint)pbVar16);
                    if (ppiVar5 != ppiVar17) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
              else {
                do {
                  ppiVar17 = (int **)piVar19[1];
                  if (ppiVar22 == ppiVar17) {
                    ppiVar17 = (int **)piVar19[2];
                    if (ppiVar22 == ppiVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (ppiVar41 <= ppiVar17) {
                      ppiVar17 = (int **)((int)ppiVar17 -
                                         (int)ppiVar41 * ((uint)ppiVar17 / (uint)ppiVar41));
                    }
                    if (ppiVar5 != ppiVar17) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
            }
          }
          ppiVar29 = (int **)FUN_0c689664(0x24);
          ppiVar5 = ppiVar29 + 2;
          if (ppiVar5 != (int **)0x0) {
            piVar19 = ppiVar36[-5];
            ppiVar29[2] = ppiVar36[-7];
            ppiVar29[4] = piVar19;
            bVar1 = *(byte *)(ppiVar36 + -4);
            ppiVar29[3] = ppiVar36[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppiVar17 = (int **)ppiVar36[-3];
              ppiStack_174 = (int **)ppiVar36[-2];
              if (ppiVar17 < (int **)0xb) {
                *(byte *)(ppiVar29 + 5) = (byte)((int)ppiVar17 << 1);
                pbVar16 = (byte *)((int)ppiVar29 + 0x15);
                ppiStack_178 = ppiVar5;
              }
              else {
                cVar43 = (int **)0xffffffee < ppiVar17;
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
              piVar19 = ppiVar36[-3];
              piVar31 = ppiVar36[-2];
              ppiVar29[5] = ppiVar36[-4];
              ppiVar29[6] = piVar19;
              ppiVar29[7] = piVar31;
            }
            ppiVar17 = (int **)(uint)*(byte *)(ppiVar36 + -1);
            *(byte *)(ppiVar5 + 6) = *(byte *)(ppiVar36 + -1);
          }
          fVar44 = fRam2013d360;
          fVar46 = (float)(uRam2013d35c + 1);
          fVar45 = (float)ppiVar41 * fRam2013d360;
          ppiVar29[1] = (int *)ppiVar22;
          *ppiVar29 = (int *)0x0;
          if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
            ppiVar23 = ppiRam2013d350;
            if (ppiVar41 == (int **)0x0) {
              ppiVar24 = (int **)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            piVar19 = *(int **)((int)ppiVar23 + (int)ppiVar24);
            if (piVar19 == (int *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            ppiVar17 = (int **)*piVar19;
            *ppiVar29 = (int *)ppiVar17;
            *piVar19 = (int)ppiVar29;
          }
          else {
            ppiVar24 = (int **)((int)ppiVar41 * 2);
            if (ppiVar41 < (int **)0x3) {
              ppiVar24 = (int **)((int)ppiVar24 + 1);
            }
            else if (((uint)((int)ppiVar41 + -1) & (uint)ppiVar41) != 0) {
              ppiVar24 = (int **)((int)ppiVar24 + 1);
            }
LAB_0c8c0ec8:
            fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
            ppiVar23 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppiVar23 < ppiVar24) {
              ppiVar23 = ppiVar24;
            }
            if (ppiVar23 == (int **)0x1) {
              if ((int **)0x1 < ppiRam2013d354) {
                ppiVar23 = (int **)0x2;
                goto LAB_0c8c1352;
              }
              ppiVar17 = (int **)FUN_0c689664(8);
              if (ppiRam2013d350 != (int **)0x0) {
                ppiVar23 = (int **)0x2;
                ppiVar24 = ppiRam2013d350;
                ppiRam2013d350 = ppiVar17;
                goto LAB_0c8c0f16;
              }
              ppiRam2013d350 = ppiVar17;
              *ppiVar17 = (int *)0x0;
              ppiVar23 = (int **)0x2;
              ppiRam2013d354 = (int **)0x2;
LAB_0c8c0f34:
              iVar2 = 4;
              do {
                ppiVar17 = ppiRam2013d350;
                pbVar16 = (byte *)((int)ppiRam2013d350 + iVar2);
                pbVar16[0] = 0;
                ppiVar24 = ppiRam2013d358;
                pbVar16[1] = 0;
                pbVar16[2] = 0;
                pbVar16[3] = 0;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)ppiVar23 * 4);
              if (ppiRam2013d358 != (int **)0x0) {
                ppiVar17 = (int **)((int)ppiVar23 + -1);
                ppiVar5 = (int **)ppiRam2013d358[1];
                if (((uint)ppiVar17 & (uint)ppiVar23) != 0) {
                  if (ppiVar23 <= ppiVar5) {
                    ppiVar5 = (int **)((int)ppiVar5 -
                                      (int)ppiVar23 * ((uint)ppiVar5 / (uint)ppiVar23));
                  }
                  ppiVar17 = (int **)0x0;
                  ppiRam2013d350[(int)ppiVar5] = (int *)0x2013d358;
                  ppiVar41 = (int **)*ppiVar24;
joined_r0x0c8c0f72:
                  if (ppiVar41 != (int **)0x0) {
                    do {
                      ppiVar6 = ppiRam2013d350;
                      ppiVar32 = (int **)ppiVar41[1];
                      if (ppiVar23 <= ppiVar32) {
                        ppiVar17 = (int **)((uint)ppiVar32 / (uint)ppiVar23);
                        ppiVar32 = (int **)((int)ppiVar32 - (int)ppiVar23 * (int)ppiVar17);
                      }
                      if (ppiVar32 != ppiVar5) {
                        if (ppiRam2013d350[(int)ppiVar32] != (int *)0x0) goto code_r0x0c8c0f92;
                        ppiRam2013d350[(int)ppiVar32] = (int *)ppiVar24;
                        ppiVar17 = ppiVar6;
                      }
                      ppiVar6 = (int **)*ppiVar41;
                      ppiVar5 = ppiVar32;
                      ppiVar24 = ppiVar41;
                      ppiVar41 = ppiVar6;
                      if (ppiVar6 == (int **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                ppiVar24 = ppiRam2013d358;
                ppiRam2013d350[(uint)ppiVar5 & (uint)ppiVar17] = (int *)0x2013d358;
                uVar27 = (uint)ppiVar5 & (uint)ppiVar17;
                ppiVar5 = (int **)*ppiVar24;
                while (ppiVar41 = ppiVar5, ppiVar41 != (int **)0x0) {
                  uVar37 = (uint)ppiVar41[1] & (uint)ppiVar17;
                  if (uVar27 != uVar37) {
                    if (ppiRam2013d350[uVar37] == (int *)0x0) {
                      ppiRam2013d350[uVar37] = (int *)ppiVar24;
                    }
                    else {
                      *ppiVar24 = *ppiVar41;
                      *ppiVar41 = (int *)*ppiRam2013d350[uVar37];
                      *ppiRam2013d350[uVar37] = (int)ppiVar41;
                      uVar37 = uVar27;
                      ppiVar41 = ppiVar24;
                    }
                  }
                  uVar27 = uVar37;
                  ppiVar24 = ppiVar41;
                  ppiVar5 = (int **)*ppiVar41;
                }
              }
            }
            else {
              ppiVar5 = (int **)((int)ppiVar23 + -1);
              if (((uint)ppiVar5 & (uint)ppiVar23) != 0) {
                ppiVar23 = (int **)FUN_0c14b6ec(ppiVar23);
              }
              if (ppiRam2013d354 < ppiVar23) {
                cVar43 = (int **)0x3fffffff < ppiVar23;
                ppiVar41 = ppiRam2013d354;
                if ((bool)cVar43) goto LAB_0c8c2b72;
                ppiVar17 = (int **)FUN_0c689664((int)ppiVar23 << 2);
                bVar42 = ppiRam2013d350 != (int **)0x0;
                ppiVar24 = ppiRam2013d350;
                ppiRam2013d350 = ppiVar17;
                if (bVar42) {
LAB_0c8c0f16:
                  FUN_0c688864(ppiVar24,(int)ppiRam2013d354 << 2);
                }
                ppiVar17 = (int **)0x0;
                ppiRam2013d354 = ppiVar23;
                *ppiRam2013d350 = (int *)0x0;
                if (ppiVar23 != (int **)0x1) goto LAB_0c8c0f34;
                if (ppiRam2013d358 != (int **)0x0) {
                  ppiVar17 = (int **)0x0;
                  ppiVar5 = (int **)ppiRam2013d358[1];
                  goto LAB_0c8c185c;
                }
              }
              else {
LAB_0c8c1352:
                ppiVar5 = ppiVar23;
                ppiVar41 = ppiRam2013d354;
                if (ppiVar5 < ppiRam2013d354) {
                  fVar44 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  ppiVar24 = (int **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if ((ppiRam2013d354 < (int **)0x3) ||
                     (((uint)((int)ppiRam2013d354 + -1) & (uint)ppiRam2013d354) != 0)) {
                    ppiVar24 = (int **)FUN_0c14b6ec();
                    if (ppiVar5 < ppiVar24) {
LAB_0c8c1480:
                      ppiVar5 = ppiVar24;
                      if (ppiVar41 <= ppiVar24) goto LAB_0c8c0fd2;
                    }
                    else {
LAB_0c8c1a88:
                      ppiVar24 = ppiRam2013d350;
                      if (ppiVar5 == (int **)0x0) {
                        if (ppiRam2013d350 == (int **)0x0) {
                          ppiVar23 = (int **)0x0;
                          ppiRam2013d350 = ppiVar5;
                        }
                        else {
                          ppiRam2013d350 = ppiVar5;
                          FUN_0c688864(ppiVar24,(int)ppiRam2013d354 << 2);
                          ppiVar23 = ppiRam2013d350;
                        }
                        ppiVar41 = (int **)0x0;
                        ppiVar24 = (int **)((int)ppiVar22 << 2);
                        ppiRam2013d354 = ppiVar5;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar43 = (int **)0x3fffffff < ppiVar5;
                    if ((bool)cVar43) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((int **)0x1 < ppiVar24) {
                      ppiVar17 = (int **)(0x20 - LZCOUNT((byte *)((int)ppiVar24 + -1)));
                      ppiVar24 = (int **)(1 << ((uint)ppiVar17 & 0xff));
                      if (ppiVar5 < ppiVar24) goto LAB_0c8c1480;
                      goto LAB_0c8c1398;
                    }
                    if (ppiVar24 <= ppiVar5) goto LAB_0c8c1a88;
                    ppiVar5 = (int **)0x1;
                  }
                  ppiStack_174 = ppiVar5;
                  ppiVar24 = (int **)FUN_0c689664((int)ppiVar5 * 4);
                  ppiVar17 = ppiRam2013d350;
                  bVar42 = ppiRam2013d350 != (int **)0x0;
                  ppiRam2013d350 = ppiVar24;
                  if (bVar42) {
                    FUN_0c688864(ppiVar17,(int)ppiRam2013d354 << 2);
                  }
                  ppiVar17 = (int **)0x0;
                  ppiRam2013d354 = ppiStack_174;
                  *ppiRam2013d350 = (int *)0x0;
                  if (ppiStack_174 == (int **)0x1) {
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar24 = (int **)ppiRam2013d358[1];
                      goto LAB_0c8c296a;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar16 = (byte *)((int)ppiRam2013d350 + iVar2);
                      pbVar16[0] = 0;
                      ppiVar41 = ppiRam2013d358;
                      ppiVar23 = ppiRam2013d350;
                      pbVar16[1] = 0;
                      pbVar16[2] = 0;
                      pbVar16[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppiVar5 * 4 - iVar2 != 0);
                    if (ppiRam2013d358 != (int **)0x0) {
                      ppiVar17 = (int **)((int)ppiStack_174 + -1);
                      ppiVar24 = (int **)ppiRam2013d358[1];
                      if (((uint)ppiVar17 & (uint)ppiStack_174) != 0) {
                        if (ppiStack_174 <= ppiVar24) {
                          ppiVar24 = (int **)((int)ppiVar24 -
                                             (int)ppiStack_174 *
                                             ((uint)ppiVar24 / (uint)ppiStack_174));
                        }
                        ppiRam2013d350[(int)ppiVar24] = (int *)0x2013d358;
                        ppiVar5 = (int **)*ppiVar41;
                        ppiVar17 = ppiVar23;
joined_r0x0c8c141c:
                        if (ppiVar5 != (int **)0x0) {
                          do {
                            ppiVar17 = (int **)ppiVar5[1];
                            if (ppiStack_174 <= ppiVar17) {
                              ppiVar17 = (int **)((int)ppiVar17 -
                                                 (int)ppiStack_174 *
                                                 ((uint)ppiVar17 / (uint)ppiStack_174));
                            }
                            if (ppiVar17 != ppiVar24) {
                              if (ppiRam2013d350[(int)ppiVar17] != (int *)0x0)
                              goto code_r0x0c8c1434;
                              ppiRam2013d350[(int)ppiVar17] = (int *)ppiVar41;
                            }
                            ppiVar23 = (int **)*ppiVar5;
                            ppiVar41 = ppiVar5;
                            ppiVar5 = ppiVar23;
                            ppiVar24 = ppiVar17;
                            if (ppiVar23 == (int **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0fd2;
                      }
LAB_0c8c296a:
                      ppiVar5 = ppiRam2013d358;
                      ppiRam2013d350[(uint)ppiVar24 & (uint)ppiVar17] = (int *)0x2013d358;
                      uVar27 = (uint)ppiVar24 & (uint)ppiVar17;
                      ppiVar24 = (int **)*ppiVar5;
                      while (ppiVar41 = ppiVar24, ppiVar41 != (int **)0x0) {
                        uVar37 = (uint)ppiVar41[1] & (uint)ppiVar17;
                        if (uVar37 != uVar27) {
                          if (ppiRam2013d350[uVar37] == (int *)0x0) {
                            ppiRam2013d350[uVar37] = (int *)ppiVar5;
                          }
                          else {
                            *ppiVar5 = *ppiVar41;
                            *ppiVar41 = (int *)*ppiRam2013d350[uVar37];
                            *ppiRam2013d350[uVar37] = (int)ppiVar41;
                            ppiVar41 = ppiVar5;
                            uVar37 = uVar27;
                          }
                        }
                        uVar27 = uVar37;
                        ppiVar5 = ppiVar41;
                        ppiVar24 = (int **)*ppiVar41;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            ppiVar41 = ppiRam2013d354;
            ppiVar23 = ppiRam2013d350;
            if (((uint)((int)ppiRam2013d354 + -1) & (uint)ppiRam2013d354) == 0) {
              ppiVar22 = (int **)((uint)ppiVar22 & (uint)((int)ppiRam2013d354 + -1));
LAB_0c8c10b4:
              ppiVar24 = (int **)((int)ppiVar22 << 2);
              goto LAB_0c8c0384;
            }
            if (ppiVar22 < ppiRam2013d354) goto LAB_0c8c10b4;
            iVar2 = (int)ppiVar22 - (int)ppiRam2013d354 * ((uint)ppiVar22 / (uint)ppiRam2013d354);
            ppiVar24 = (int **)(iVar2 * 4);
            piVar19 = ppiRam2013d350[iVar2];
            if (piVar19 != (int *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            ppiVar22 = ppiVar29;
            *ppiVar29 = (int *)ppiRam2013d358;
            ppiRam2013d358 = ppiVar22;
            pbVar16 = (byte *)((int)ppiVar23 + (int)ppiVar24);
            pbVar16[0] = 0x58;
            ppiVar22 = ppiRam2013d350;
            pbVar16[1] = 0xd3;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            if (*ppiVar29 != (int *)0x0) {
              ppiVar17 = (int **)(*ppiVar29)[1];
              if (((uint)ppiVar41 & (uint)((int)ppiVar41 + -1)) == 0) {
                ppiVar17 = (int **)((uint)ppiVar17 & (uint)((int)ppiVar41 + -1));
              }
              else if (ppiVar41 <= ppiVar17) {
                ppiVar17 = (int **)((int)ppiVar17 -
                                   (int)ppiVar41 * ((uint)ppiVar17 / (uint)ppiVar41));
              }
              ppiRam2013d350[(int)ppiVar17] = (int *)ppiVar29;
              ppiVar17 = ppiVar22;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (ppiVar36 == &piStack_28) goto LAB_0c8bff32;
          ppiVar36 = ppiVar36 + 7;
          ppiVar22 = (int **)ppiVar36[-7];
          ppiVar41 = ppiRam2013d354;
        } while( true );
      }
      uVar37 = uVar27 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar37;
      iVar2 = FUN_0c689664(uVar37);
      uVar37 = *(uint *)(unaff_r7 + 8);
      piVar19[6] = iVar2;
      piVar19[4] = uVar37 | 1;
      piVar19[5] = uVar27;
    }
    func_0x0c4c7d80(iVar2,uVar38,uVar27 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar16 + 4);
    iVar3 = *(int *)(pbVar16 + 8);
    piVar19[4] = *(int *)pbVar16;
    piVar19[5] = iVar2;
    piVar19[6] = iVar3;
  }
  *piVar19 = 0;
  piVar19[1] = 0;
  iVar2 = *(int *)(unaff_r7 + 0x10);
  piVar19[2] = (int)piVar30;
  *piVar4 = (int)piVar19;
  iVar3 = **(int **)(iVar2 + 0xc);
  if (iVar3 != 0) {
    *(int *)(iVar2 + 0xc) = iVar3;
    piVar19 = (int *)*piVar4;
  }
  iVar2 = *(int *)(unaff_r7 + 0x10);
  piVar4 = *(int **)(iVar2 + 0x10);
  bVar42 = piVar4 == piVar19;
  if (bVar42) {
    iVar2 = 1;
  }
  uVar18 = (undefined1)iVar2;
  if (!bVar42) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar18;
  if (!bVar42) {
    do {
      piVar30 = (int *)piVar19[2];
      if ((char)piVar30[3] != '\0') break;
      piVar21 = (int *)piVar30[2];
      piVar35 = (int *)*piVar21;
      if (piVar30 == piVar35) {
        piVar35 = (int *)piVar21[1];
        if ((piVar35 == (int *)0x0) || ((char)piVar35[3] != '\0')) {
          if ((int *)*piVar30 != piVar19) {
            piVar19 = (int *)piVar30[1];
            iVar2 = *piVar19;
            piVar30[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar30;
              piVar21 = (int *)piVar30[2];
            }
            piVar19[2] = (int)piVar21;
            piVar4 = (int *)*piVar21;
            if (piVar30 == piVar4) {
              *piVar21 = (int)piVar19;
            }
            if (piVar30 != piVar4) {
              piVar21[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar30;
            piVar30[2] = (int)piVar19;
            piVar21 = (int *)piVar19[2];
            piVar30 = piVar19;
          }
          *(undefined1 *)(piVar30 + 3) = 1;
          iVar3 = *piVar21;
          *(undefined1 *)(piVar21 + 3) = 0;
          iVar2 = *(int *)(iVar3 + 4);
          *piVar21 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar21;
          }
          piVar4 = (int *)piVar21[2];
          *(int **)(iVar3 + 8) = piVar4;
          piVar19 = (int *)*piVar4;
          if (piVar19 == piVar21) {
            *piVar4 = iVar3;
          }
          if (piVar19 != piVar21) {
            piVar4[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar21;
          piVar21[2] = iVar3;
          break;
        }
      }
      else if ((piVar35 == (int *)0x0) || ((char)piVar35[3] != '\0')) {
        if ((int *)*piVar30 == piVar19) {
          iVar2 = piVar19[1];
          *piVar30 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar30;
            piVar21 = (int *)piVar30[2];
          }
          piVar19[2] = (int)piVar21;
          piVar4 = (int *)*piVar21;
          if (piVar30 == piVar4) {
            *piVar21 = (int)piVar19;
          }
          if (piVar30 != piVar4) {
            piVar21[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar30;
          piVar30[2] = (int)piVar19;
          piVar21 = (int *)piVar19[2];
          piVar30 = piVar19;
        }
        *(undefined1 *)(piVar30 + 3) = 1;
        piVar19 = (int *)piVar21[1];
        *(undefined1 *)(piVar21 + 3) = 0;
        iVar2 = *piVar19;
        piVar21[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar21;
        }
        puVar9 = (undefined4 *)piVar21[2];
        piVar19[2] = (int)puVar9;
        piVar4 = (int *)*puVar9;
        if (piVar4 == piVar21) {
          *puVar9 = piVar19;
        }
        if (piVar4 != piVar21) {
          puVar9[1] = piVar19;
        }
        *piVar19 = (int)piVar21;
        piVar21[2] = (int)piVar19;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar30 + 3) = 1;
      *(bool *)(piVar21 + 3) = piVar4 == piVar21;
      *(undefined1 *)(piVar35 + 3) = 1;
      piVar19 = piVar21;
    } while (piVar4 != piVar21);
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
  *ppiVar17 = *ppiVar41;
  *ppiVar41 = (int *)*ppiRam2013d350[(int)ppiVar23];
  *ppiRam2013d350[(int)ppiVar23] = (int)ppiVar41;
  ppiVar41 = (int **)*ppiVar17;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppiVar41 = *ppiVar5;
  *ppiVar5 = (int *)*ppiRam2013d350[(int)ppiVar17];
  ppiVar17 = (int **)ppiRam2013d350[(int)ppiVar17];
  *ppiVar17 = (int *)ppiVar5;
  ppiVar5 = (int **)*ppiVar41;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppiVar24 = *ppiVar41;
  *ppiVar41 = (int *)*ppiRam2013d350[(int)ppiVar32];
  ppiVar17 = ppiRam2013d350;
  *ppiRam2013d350[(int)ppiVar32] = (int)ppiVar41;
  ppiVar41 = (int **)*ppiVar24;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppiVar22 = *ppiVar23;
  *ppiVar23 = (int *)*ppiRam2013d33c[(int)ppiVar6];
  *ppiRam2013d33c[(int)ppiVar6] = (int)ppiVar23;
  ppiVar23 = (int **)*ppiVar22;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppiVar36 = *ppiVar22;
  *ppiVar22 = (int *)*ppiRam2013d33c[(int)ppiVar23];
  *ppiRam2013d33c[(int)ppiVar23] = (int)ppiVar22;
  ppiVar22 = (int **)*ppiVar36;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppiVar17 = *ppiVar29;
  *ppiVar29 = (int *)*ppiRam2013d33c[(int)ppiVar23];
  *ppiRam2013d33c[(int)ppiVar23] = (int)ppiVar29;
  ppiVar29 = (int **)*ppiVar17;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppiVar17 = *ppiVar24;
  *ppiVar24 = (int *)*ppiRam2013d328[(int)ppiVar5];
  *ppiRam2013d328[(int)ppiVar5] = (int)ppiVar24;
  ppiVar24 = (int **)*ppiVar17;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppiVar24 = *ppiVar17;
  *ppiVar17 = (int *)*ppiRam2013d328[uVar37];
  *ppiRam2013d328[uVar37] = (int)ppiVar17;
  ppiVar17 = (int **)*ppiVar24;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppiVar17 = *ppiVar22;
  *ppiVar22 = (int *)*ppiRam2013d328[(int)ppiVar24];
  *ppiRam2013d328[(int)ppiVar24] = (int)ppiVar22;
  ppiVar22 = (int **)*ppiVar17;
  goto joined_r0x0c8c07fe;
}


