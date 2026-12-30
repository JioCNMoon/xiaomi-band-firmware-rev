// FUN_0c8bf484 @ 0xc8bf484  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf484(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte **ppbVar6;
  byte **ppbVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  byte **ppbVar13;
  byte *pbVar14;
  undefined1 auVar15 [4];
  int extraout_r1;
  byte **ppbVar16;
  undefined1 uVar17;
  int *piVar18;
  uint uVar19;
  int in_r3;
  int *piVar20;
  byte **ppbVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  uint uVar25;
  uint uVar26;
  int *unaff_r5;
  byte *pbVar27;
  byte **ppbVar28;
  uint unaff_r6;
  int *piVar29;
  byte **ppbVar30;
  int unaff_r7;
  byte ***pppbVar31;
  byte ***pppbVar32;
  uint unaff_r8;
  byte *pbVar33;
  byte **ppbVar34;
  uint uVar35;
  byte *pbVar36;
  byte ***pppbVar37;
  byte *in_lr;
  undefined4 uVar38;
  byte **ppbVar39;
  bool bVar40;
  char cVar41;
  float fVar42;
  float fVar43;
  float fVar44;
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
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  byte *pbStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (in_r3 == 2) {
    uVar25 = unaff_r8 ^ (uint)in_lr[1] << 8;
  }
  else if (in_r3 == 3) {
    uVar25 = unaff_r8 ^ (uint)in_lr[2] << 0x10 ^ (uint)in_lr[1] << 8;
  }
  else {
    uVar25 = unaff_r8;
    if (in_r3 != 1) goto LAB_0c8bf384;
  }
  uVar25 = (*in_lr ^ uVar25) * 0x5bd1e995;
LAB_0c8bf384:
  if (unaff_r6 != 0) {
    uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
    uVar35 = unaff_r6 - 1;
    uVar25 = uVar25 ^ uVar25 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar35 & unaff_r6;
    if ((uVar35 & unaff_r6) == 0) {
      uVar26 = uVar25 & uVar35;
    }
    else {
      uVar26 = uVar25;
      if (unaff_r6 <= uVar25) {
        uVar26 = uVar25 - unaff_r6 * (uVar25 / unaff_r6);
      }
    }
    piVar18 = *(int **)(*unaff_r5 + uVar26 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar19 = piVar18[1];
        if (uVar25 == uVar19) {
LAB_0c8bf3d6:
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          pbVar36 = (byte *)(piVar18 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (unaff_r8 == uVar19 >> 1) {
            if (unaff_r8 != 0) {
              pbVar27 = in_lr + -1;
              pbVar33 = pbVar36;
              while( true ) {
                pbVar33 = pbVar33 + 1;
                pbVar27 = pbVar27 + 1;
                if (*pbVar33 != *pbVar27) break;
                if (pbVar36 + ((uVar19 >> 1) - (int)pbVar33) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (unaff_r6 <= uVar19) {
                if (uVar26 != uVar19 - unaff_r6 * (uVar19 / unaff_r6)) {
                  return;
                }
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) {
                  return;
                }
                uVar19 = piVar18[1];
                if (uVar19 == uVar25) goto LAB_0c8bf3d6;
              }
              if (uVar19 != uVar26) {
                return;
              }
              piVar18 = (int *)*piVar18;
              if (piVar18 == (int *)0x0) {
                return;
              }
              uVar19 = piVar18[1];
            } while (uVar25 != uVar19);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar26 != (uVar19 & uVar35)) {
              return;
            }
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) {
              return;
            }
            uVar19 = piVar18[1];
          } while (uVar25 != uVar19);
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          pbVar36 = (byte *)(piVar18 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(pbVar36 + 4) == unaff_r8) {
            uVar2 = *(undefined4 *)(pbVar36 + 8);
            *(byte **)(unaff_r7 + 0xc) = in_lr;
            iVar3 = FUN_0c130b48(uVar2);
            in_lr = *(byte **)(unaff_r7 + 0xc);
            if (iVar3 == 0) {
FUN_0c8bf4e4:
              iVar3 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar3 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = pbVar36;
              *(int *)(unaff_r7 + 0x14) = iVar3;
              *(int **)(unaff_r7 + 0xc) = piVar18 + 6;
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
  piVar29 = *(int **)(unaff_r7 + 0xc);
  piVar18 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar3 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar3 + 8;
  piVar5 = piVar29;
  if (piVar18 != (int *)0x0) {
    if ((*(byte *)(iVar3 + 8) & 1) == 0) {
      uVar25 = (uint)(*(byte *)(iVar3 + 8) >> 1);
      do {
        while( true ) {
          piVar29 = piVar18;
          if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
            uVar35 = piVar29[5];
            pbVar36 = (byte *)piVar29[6];
          }
          else {
            uVar35 = (uint)(*(byte *)(piVar29 + 4) >> 1);
            pbVar36 = (byte *)((int)piVar29 + 0x11);
          }
          uVar26 = uVar25;
          if (uVar35 <= uVar25) {
            uVar26 = uVar35;
          }
          iVar4 = FUN_0c130b48(iVar3 + 9,pbVar36,uVar26);
          if (iVar4 != 0) break;
          if (uVar25 < uVar35) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar4 = FUN_0c130b48(pbVar36,iVar3 + 9,uVar26);
          if (iVar4 == 0) {
            if (uVar25 <= uVar35) goto LAB_0c8bf512;
            piVar18 = (int *)piVar29[1];
          }
          else {
            if (-1 < iVar4) goto LAB_0c8bf512;
            piVar18 = (int *)piVar29[1];
          }
          if (piVar18 == (int *)0x0) goto LAB_0c8bf5ec;
          piVar5 = piVar29 + 1;
        }
        if (-1 < iVar4) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        piVar18 = (int *)*piVar29;
        piVar5 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
    }
    else {
      pbVar33 = *(byte **)(iVar3 + 0xc);
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
LAB_0c8bf544:
      do {
        piVar29 = piVar18;
        if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
          pbVar27 = (byte *)piVar29[5];
          iVar3 = piVar29[6];
        }
        else {
          pbVar27 = (byte *)(uint)(*(byte *)(piVar29 + 4) >> 1);
          iVar3 = (int)piVar29 + 0x11;
        }
        pbVar36 = pbVar27;
        if (pbVar33 <= pbVar27) {
          pbVar36 = pbVar33;
        }
        iVar4 = FUN_0c130b48(uVar2,iVar3,pbVar36);
        if (iVar4 == 0) {
          if (pbVar27 <= pbVar33) goto LAB_0c8bf500;
        }
        else if (-1 < iVar4) {
LAB_0c8bf500:
          iVar3 = FUN_0c130b48(iVar3,uVar2,pbVar36);
          if (iVar3 == 0) {
            if (pbVar33 <= pbVar27) goto LAB_0c8bf512;
          }
          else if (-1 < iVar3) goto LAB_0c8bf512;
          if ((int *)piVar29[1] == (int *)0x0) goto LAB_0c8bf5ec;
          piVar18 = (int *)piVar29[1];
          piVar5 = piVar29 + 1;
          goto LAB_0c8bf544;
        }
        piVar18 = (int *)*piVar29;
        piVar5 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*piVar5 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  piVar5 = piVar29 + 1;
LAB_0c8bf5f2:
  piVar18 = (int *)FUN_0c689664(0x1c);
  pbVar33 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar33 << 0x1f) < 0) {
    uVar25 = *(uint *)(pbVar33 + 4);
    uVar2 = *(undefined4 *)(pbVar33 + 8);
    if (uVar25 < 0xb) {
      *(char *)(piVar18 + 4) = (char)(uVar25 << 1);
      iVar3 = (int)piVar18 + 0x11;
    }
    else {
      if (0xffffffef < uVar25) {
        uVar38 = 0xc8bfcd7;
        heapcheck();
        iVar3 = iRam2013d368;
        uStack_4 = uVar38;
        uStack_8 = uVar2;
        pbStack_c = pbVar36;
        piStack_1c = piVar5;
        piStack_20 = piVar18;
        piStack_24 = piVar29;
        pppbVar37 = &ppbStack_188;
        pppbVar31 = &ppbStack_188;
        if (iRam2013d368 != 0) {
          iVar4 = 0;
          do {
            *(undefined4 *)(iRam2013d364 + iVar4 * 4) = 0;
            piVar18 = piRam2013d36c;
            iVar4 = iVar4 + 1;
          } while (iVar3 != iVar4);
          piRam2013d36c = (int *)0x0;
          uRam2013d370 = 0;
          if (piVar18 != (int *)0x0) {
            bVar1 = *(byte *)(piVar18 + 5);
            piVar5 = (int *)*piVar18;
            while( true ) {
              piVar29 = piVar5;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
                FUN_0c688864(piVar18,0x24);
              }
              else {
                FUN_0c688864(piVar18,0x24);
              }
              if (piVar29 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar29 + 5);
              piVar5 = (int *)*piVar29;
              piVar18 = piVar29;
            }
          }
        }
        ppbVar34 = ppbRam2013d354;
        ppbVar21 = (byte **)0x0;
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
        ppbVar16 = (byte **)&UNK_0c97b6c9;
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
            ppbVar16 = ppbRam2013d350;
            ppbRam2013d350[(int)ppbVar21] = (byte *)0x0;
            ppbVar23 = ppbRam2013d358;
            ppbVar21 = (byte **)((int)ppbVar21 + 1);
          } while (ppbVar34 != ppbVar21);
          ppbRam2013d358 = (byte **)0x0;
          uRam2013d35c = 0;
          if (ppbVar23 != (byte **)0x0) {
            ppbVar34 = &pbStack_b4;
            do {
              ppbVar28 = ppbVar23 + 2;
              ppbVar23[2] = ppbVar34[-7];
              ppbVar23[3] = ppbVar34[-6];
              ppbVar23[4] = ppbVar34[-5];
              ppbStack_174 = ppbVar34;
              FUN_0c15daf8(ppbVar23 + 5,ppbVar34 + -4);
              ppbVar6 = (byte **)*ppbVar28;
              *(byte *)(ppbVar23 + 8) = *(byte *)(ppbVar34 + -1);
              ppbVar21 = (byte **)*ppbVar23;
              ppbVar23[1] = (byte *)ppbVar6;
              if (ppbRam2013d354 == (byte **)0x0) {
                fVar42 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                ppbVar28 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (ppbVar28 < (byte **)0x2) {
                  ppbVar16 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d350 != (byte **)0x0) {
                    ppbVar28 = (byte **)0x2;
                    ppbVar6 = ppbRam2013d350;
                    ppbRam2013d350 = ppbVar16;
                    goto LAB_0c8c1dee;
                  }
                  ppbVar28 = (byte **)0x2;
                  ppbRam2013d350 = ppbVar16;
                  *ppbVar16 = (byte *)0x0;
                  ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                  iVar3 = 4;
                  do {
                    pbVar36 = (byte *)((int)ppbRam2013d350 + iVar3);
                    pbVar36[0] = 0;
                    ppbVar16 = ppbRam2013d358;
                    pbVar36[1] = 0;
                    pbVar36[2] = 0;
                    pbVar36[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)ppbVar28 * 4 - iVar3 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar36 = (byte *)((int)ppbVar28 + -1);
                    ppbVar6 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar36 & (uint)ppbVar28) != 0) {
                      if (ppbVar28 <= ppbVar6) {
                        ppbVar6 = (byte **)((int)ppbVar6 -
                                           (int)ppbVar28 * ((uint)ppbVar6 / (uint)ppbVar28));
                      }
                      ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                      ppbVar39 = (byte **)*ppbVar16;
joined_r0x0c8c1e48:
                      if (ppbVar39 != (byte **)0x0) {
                        do {
                          ppbVar22 = (byte **)ppbVar39[1];
                          if (ppbVar28 <= ppbVar22) {
                            ppbVar22 = (byte **)((int)ppbVar22 -
                                                (int)ppbVar28 * ((uint)ppbVar22 / (uint)ppbVar28));
                          }
                          if (ppbVar22 != ppbVar6) {
                            if (ppbRam2013d350[(int)ppbVar22] != (byte *)0x0) goto code_r0x0c8c1e66;
                            ppbRam2013d350[(int)ppbVar22] = (byte *)ppbVar16;
                          }
                          ppbVar7 = (byte **)*ppbVar39;
                          ppbVar6 = ppbVar22;
                          ppbVar16 = ppbVar39;
                          ppbVar39 = ppbVar7;
                          if (ppbVar7 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1ea6;
                    }
                    goto LAB_0c8c2460;
                  }
                }
                else {
                  if (ppbVar28 == (byte **)0x0) {
                    ppbVar28 = (byte **)0x1;
                  }
                  ppbVar6 = (byte **)((int)ppbVar28 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar28) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                  cVar41 = (byte **)0x3fffffff < ppbVar28;
                  ppbVar39 = ppbRam2013d354;
                  if ((bool)cVar41) goto LAB_0c8c2b72;
                  ppbVar16 = (byte **)FUN_0c689664((int)ppbVar28 << 2);
                  bVar40 = ppbRam2013d350 != (byte **)0x0;
                  ppbVar6 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar16;
                  if (bVar40) {
LAB_0c8c1dee:
                    FUN_0c688864(ppbVar6,(int)ppbRam2013d354 << 2);
                  }
                  ppbRam2013d354 = ppbVar28;
                  *ppbRam2013d350 = (byte *)0x0;
                  if (ppbVar28 != (byte **)0x1) goto LAB_0c8c1e0a;
                  if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                  pbVar36 = (byte *)0x0;
                  ppbVar6 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                  ppbVar16 = ppbRam2013d358;
                  ppbRam2013d350[(uint)ppbVar6 & (uint)pbVar36] = (byte *)0x2013d358;
                  uVar25 = (uint)ppbVar6 & (uint)pbVar36;
                  ppbVar6 = (byte **)*ppbVar16;
                  while (ppbVar28 = ppbVar6, ppbVar28 != (byte **)0x0) {
                    uVar35 = (uint)ppbVar28[1] & (uint)pbVar36;
                    if (uVar35 != uVar25) {
                      if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                        ppbRam2013d350[uVar35] = (byte *)ppbVar16;
                      }
                      else {
                        *ppbVar16 = *ppbVar28;
                        *ppbVar28 = *(byte **)ppbRam2013d350[uVar35];
                        *(byte ***)ppbRam2013d350[uVar35] = ppbVar28;
                        uVar35 = uVar25;
                        ppbVar28 = ppbVar16;
                      }
                    }
                    uVar25 = uVar35;
                    ppbVar16 = ppbVar28;
                    ppbVar6 = (byte **)*ppbVar28;
                  }
                }
LAB_0c8c1ea6:
                pbVar36 = (byte *)((int)ppbRam2013d354 + -1);
                ppbVar6 = (byte **)ppbVar23[1];
                ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar36);
LAB_0c8c1eb6:
                ppbVar7 = ppbRam2013d354;
                ppbVar39 = ppbRam2013d350;
                if (ppbVar16 == (byte **)0x0) goto LAB_0c8c1fd2;
                if (ppbRam2013d354 <= ppbVar6) {
                  ppbVar6 = (byte **)((int)ppbVar6 -
                                     (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354));
                }
                pbVar33 = ppbRam2013d350[(int)ppbVar6];
                if (pbVar33 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                ppbVar22 = *(byte ***)pbVar33;
                *ppbVar23 = (byte *)ppbVar22;
                *(byte ***)pbVar33 = ppbVar23;
              }
              else {
                pbVar36 = (byte *)((int)ppbRam2013d354 + -1);
                ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar36);
                if (ppbVar16 == (byte **)0x0) {
                  ppbStack_178 = (byte **)((uint)ppbVar6 & (uint)pbVar36);
LAB_0c8bfe52:
                  pbVar33 = ppbRam2013d350[(int)ppbStack_178];
                  if (pbVar33 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                  piVar18 = *(int **)pbVar33;
                  if (piVar18 == (int *)0x0) goto LAB_0c8c21f0;
                  if (ppbVar16 == (byte **)0x0) {
                    do {
                      while (ppbVar39 = ppbStack_178, ppbVar6 != (byte **)piVar18[1]) {
                        if ((ppbStack_178 != (byte **)((uint)pbVar36 & (uint)piVar18[1])) ||
                           (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8c1f02;
                      }
                      ppbVar22 = (byte **)piVar18[2];
                      if (ppbVar22 == (byte **)*ppbVar28) goto LAB_0c8bfeda;
                      piVar18 = (int *)*piVar18;
                    } while (piVar18 != (int *)0x0);
                  }
                  else {
                    do {
                      ppbVar22 = (byte **)piVar18[1];
                      ppbVar39 = ppbVar16;
                      if (ppbVar6 == ppbVar22) {
                        ppbVar22 = (byte **)*ppbVar28;
                        if (ppbVar22 == (byte **)piVar18[2]) goto LAB_0c8bfeda;
                      }
                      else {
                        if (ppbRam2013d354 <= ppbVar22) {
                          ppbVar22 = (byte **)((int)ppbVar22 -
                                              (int)ppbRam2013d354 *
                                              ((uint)ppbVar22 / (uint)ppbRam2013d354));
                        }
                        if (ppbStack_178 != ppbVar22) break;
                      }
                      piVar18 = (int *)*piVar18;
                    } while (piVar18 != (int *)0x0);
                  }
LAB_0c8c1f02:
                  ppbStack_178 = ppbVar39;
                  fVar43 = (float)(uRam2013d35c + 1);
                  fVar42 = (float)ppbRam2013d354 * fRam2013d360;
                  if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                  goto LAB_0c8c1f2c;
                  ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar36);
                  goto LAB_0c8c1eb6;
                }
                ppbStack_178 = ppbVar6;
                if (ppbVar6 < ppbRam2013d354) goto LAB_0c8bfe52;
                ppbStack_178 = (byte **)((int)ppbVar6 -
                                        (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354)
                                        );
                pbVar33 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar33 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
                fVar43 = (float)(uRam2013d35c + 1);
                fVar42 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
                ppbVar39 = (byte **)((int)ppbRam2013d354 * 2);
                if (ppbRam2013d354 < (byte **)0x3) {
                  fVar42 = (float)FPRoundInt(fVar43 / fRam2013d360,0x20,1,0);
                  ppbVar28 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                  if (ppbVar28 < (byte **)((int)ppbVar39 + 1)) {
                    ppbVar28 = (byte **)((int)ppbVar39 + 1);
                  }
                  ppbVar6 = (byte **)((int)ppbVar28 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar28) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
LAB_0c8c1f60:
                  if (ppbRam2013d354 < ppbVar28) goto LAB_0c8c1dd4;
                  if (ppbVar28 < ppbRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013d360,0x20,1,0);
                ppbVar6 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (ppbVar16 != (byte **)0x0) {
                  ppbVar39 = (byte **)((int)ppbVar39 + 1);
                }
                ppbVar28 = ppbVar39;
                if (ppbVar39 < ppbVar6) {
                  ppbVar28 = ppbVar6;
                }
                if (ppbVar28 != (byte **)0x1) {
                  ppbVar6 = (byte **)((int)ppbVar28 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar28) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                ppbVar28 = (byte **)0x2;
LAB_0c8c1f68:
                ppbVar39 = ppbRam2013d354;
                fVar42 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar22 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (((byte **)0x2 < ppbRam2013d354) &&
                   (ppbVar6 = (byte **)((int)ppbRam2013d354 + -1),
                   ((uint)ppbVar6 & (uint)ppbRam2013d354) == 0)) {
                  if ((byte **)0x1 < ppbVar22) {
                    ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar22 + -1)));
                    ppbVar22 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                    if (ppbVar28 < ppbVar22) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  ppbVar6 = ppbVar22;
                  if (ppbVar22 <= ppbVar28) goto LAB_0c8c1f9e;
                  ppbVar28 = (byte **)0x1;
LAB_0c8c230e:
                  ppbVar6 = (byte **)FUN_0c689664((int)ppbVar28 * 4);
                  ppbVar16 = ppbRam2013d350;
                  bVar40 = ppbRam2013d350 != (byte **)0x0;
                  ppbRam2013d350 = ppbVar6;
                  if (bVar40) {
                    FUN_0c688864(ppbVar16,(int)ppbRam2013d354 << 2);
                  }
                  pbVar36 = (byte *)0x0;
                  ppbRam2013d354 = ppbVar28;
                  *ppbRam2013d350 = (byte *)0x0;
                  if (ppbVar28 == (byte **)0x1) {
                    if (ppbRam2013d358 != (byte **)0x0) {
                      ppbVar16 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                      ppbVar6 = ppbRam2013d358;
                      ppbRam2013d350[(uint)ppbVar16 & (uint)pbVar36] = (byte *)0x2013d358;
                      uVar25 = (uint)ppbVar16 & (uint)pbVar36;
                      ppbVar16 = (byte **)*ppbVar6;
                      while (ppbVar28 = ppbVar16, ppbVar28 != (byte **)0x0) {
                        uVar35 = (uint)ppbVar28[1] & (uint)pbVar36;
                        if (uVar35 != uVar25) {
                          if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                            ppbRam2013d350[uVar35] = (byte *)ppbVar6;
                          }
                          else {
                            *ppbVar6 = *ppbVar28;
                            *ppbVar28 = *(byte **)ppbRam2013d350[uVar35];
                            *(byte ***)ppbRam2013d350[uVar35] = ppbVar28;
                            uVar35 = uVar25;
                            ppbVar28 = ppbVar6;
                          }
                        }
                        uVar25 = uVar35;
                        ppbVar6 = ppbVar28;
                        ppbVar16 = (byte **)*ppbVar28;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar36 = (byte *)((int)ppbRam2013d350 + iVar3);
                      pbVar36[0] = 0;
                      ppbVar6 = ppbRam2013d358;
                      pbVar36[1] = 0;
                      pbVar36[2] = 0;
                      pbVar36[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)ppbVar28 * 4 != iVar3);
                    if (ppbRam2013d358 != (byte **)0x0) {
                      pbVar36 = (byte *)((int)ppbVar28 + -1);
                      ppbVar16 = (byte **)ppbRam2013d358[1];
                      if (((uint)pbVar36 & (uint)ppbVar28) == 0) goto LAB_0c8c2a78;
                      if (ppbVar28 <= ppbVar16) {
                        ppbVar16 = (byte **)((int)ppbVar16 -
                                            (int)ppbVar28 * ((uint)ppbVar16 / (uint)ppbVar28));
                      }
                      ppbRam2013d350[(int)ppbVar16] = (byte *)0x2013d358;
LAB_0c8c237c:
                      ppbVar22 = ppbVar6;
                      ppbVar39 = ppbVar16;
                      ppbVar6 = (byte **)*ppbVar22;
                      if (ppbVar6 != (byte **)0x0) {
                        while( true ) {
                          ppbVar16 = (byte **)ppbVar6[1];
                          if (ppbVar28 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbVar28 * ((uint)ppbVar16 / (uint)ppbVar28));
                          }
                          if (ppbVar16 == ppbVar39) goto LAB_0c8c237c;
                          if (ppbRam2013d350[(int)ppbVar16] == (byte *)0x0) break;
                          *ppbVar22 = *ppbVar6;
                          *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar16];
                          *(byte ***)ppbRam2013d350[(int)ppbVar16] = ppbVar6;
                          ppbVar6 = (byte **)*ppbVar22;
                          if (ppbVar6 == (byte **)0x0) goto LAB_0c8c1ea6;
                        }
                        ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar22;
                        goto LAB_0c8c237c;
                      }
                    }
                  }
                  goto LAB_0c8c1ea6;
                }
                ppbVar22 = (byte **)FUN_0c14b6ec(ppbVar22);
                if (ppbVar28 < ppbVar22) {
LAB_0c8c2300:
                  ppbVar28 = ppbVar22;
                  if (ppbVar39 <= ppbVar22) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar41 = (byte **)0x3fffffff < ppbVar28;
                  if (!(bool)cVar41) goto LAB_0c8c230e;
                  goto LAB_0c8c2b72;
                }
LAB_0c8c1f9e:
                ppbVar22 = ppbRam2013d350;
                if (ppbVar28 != (byte **)0x0) goto LAB_0c8c2306;
                if (ppbRam2013d350 == (byte **)0x0) {
                  ppbVar39 = (byte **)0x0;
                  ppbRam2013d350 = ppbVar28;
                }
                else {
                  ppbRam2013d350 = ppbVar28;
                  FUN_0c688864(ppbVar22,(int)ppbRam2013d354 << 2);
                  ppbVar39 = ppbRam2013d350;
                }
                pbVar36 = (byte *)0xffffffff;
                ppbVar6 = (byte **)ppbVar23[1];
                ppbVar7 = (byte **)0x0;
                ppbRam2013d354 = ppbVar28;
LAB_0c8c1fd2:
                ppbVar6 = (byte **)((uint)ppbVar6 & (uint)pbVar36);
                pbVar33 = ppbVar39[(int)ppbVar6];
                ppbVar16 = (byte **)0x0;
                if (pbVar33 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *ppbVar23 = (byte *)ppbRam2013d358;
                ppbRam2013d358 = ppbVar23;
                ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                ppbVar6 = ppbRam2013d350;
                ppbVar22 = ppbVar16;
                if (*ppbVar23 != (byte *)0x0) {
                  ppbVar28 = *(byte ***)(*ppbVar23 + 4);
                  if (ppbVar16 == (byte **)0x0) {
                    ppbVar28 = (byte **)((uint)ppbVar28 & (uint)pbVar36);
                  }
                  else if (ppbVar7 <= ppbVar28) {
                    ppbVar28 = (byte **)((int)ppbVar28 -
                                        (int)ppbVar7 * ((uint)ppbVar28 / (uint)ppbVar7));
                  }
                  ppbRam2013d350[(int)ppbVar28] = (byte *)ppbVar23;
                  ppbVar22 = ppbVar6;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              ppbVar39 = ppbStack_178;
LAB_0c8bfeda:
              ppbStack_178 = ppbVar39;
              if (ppbVar21 == (byte **)0x0) goto LAB_0c8bff26;
              ppbVar34 = ppbVar34 + 7;
              ppbVar16 = ppbVar22;
              ppbVar23 = ppbVar21;
            } while (ppbVar34 != &pbStack_c);
            bVar1 = *(byte *)(ppbVar21 + 5);
            ppbVar16 = (byte **)*ppbVar21;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar21[7],(uint)ppbVar21[5] & 0xfffffffe);
                FUN_0c688864(ppbVar21,0x24);
              }
              else {
                FUN_0c688864(ppbVar21,0x24);
              }
              if (ppbVar16 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar16 + 5);
              ppbVar21 = ppbVar16;
              ppbVar16 = (byte **)*ppbVar16;
            }
LAB_0c8bff26:
            ppbVar16 = &pbStack_28;
            if (ppbStack_174 != ppbVar16) goto LAB_0c8c0264;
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
            ppbVar34 = ppbRam2013d340;
            ppbVar23 = (byte **)0x0;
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
            ppbVar21 = ppbStack_174;
            if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
              ppbStack_178 = ppbVar21;
              ppbVar6 = (byte **)((int)ppbStack_178 + 1);
              do {
                ppbVar34 = ppbRam2013d340;
                if ((int)((uint)*(byte *)((int)ppbVar6 + -1) << 0x1f) < 0) {
                  uVar25 = *(uint *)((int)ppbVar6 + 3);
                  ppbVar16 = *(byte ***)((int)ppbVar6 + 7);
                }
                else {
                  uVar25 = (uint)(*(byte *)ppbStack_178 >> 1);
                  ppbVar16 = ppbVar6;
                }
                uVar35 = uVar25;
                uVar26 = uVar25;
                ppbVar21 = ppbVar16;
                if (3 < uVar25) {
                  ppbVar21 = (byte **)((uVar25 - 4 & 0xfffffffc) + 4 + (int)ppbVar16);
                  ppbVar23 = ppbVar16;
                  do {
                    ppbVar28 = ppbVar23 + 1;
                    uVar26 = uVar26 * 0x5bd1e995 ^
                             ((int)*ppbVar23 * 0x5bd1e995 ^
                             (uint)((int)*ppbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                    ppbVar23 = ppbVar28;
                  } while (ppbVar28 != ppbVar21);
                  uVar35 = uVar25 & 3;
                }
                if (uVar35 == 2) {
LAB_0c8c0bba:
                  uVar26 = uVar26 ^ (uint)*(byte *)((int)ppbVar21 + 1) << 8;
LAB_0c8c0438:
                  uVar26 = (*(byte *)ppbVar21 ^ uVar26) * 0x5bd1e995;
                }
                else {
                  if (uVar35 == 3) {
                    uVar26 = uVar26 ^ (uint)*(byte *)((int)ppbVar21 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar35 == 1) goto LAB_0c8c0438;
                }
                uVar35 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
                ppbVar39 = (byte **)(uVar35 ^ uVar35 >> 0xf);
                if (ppbRam2013d340 == (byte **)0x0) {
                  ppbStack_174 = ppbRam2013d340;
                }
                else {
                  ppbVar21 = (byte **)((int)ppbRam2013d340 + -1);
                  ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar21);
                  if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar21) == (byte **)0x0) {
                    ppbVar23 = (byte **)((uint)ppbVar39 & (uint)ppbVar21);
                  }
                  else {
                    ppbVar23 = ppbVar39;
                    if (ppbRam2013d340 <= ppbVar39) {
                      ppbVar23 = (byte **)((int)ppbVar39 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar39 / (uint)ppbRam2013d340));
                    }
                  }
                  ppbStack_174 = (byte **)((int)ppbVar23 << 2);
                  if ((ppbRam2013d33c[(int)ppbVar23] != (byte *)0x0) &&
                     (piVar18 = *(int **)ppbRam2013d33c[(int)ppbVar23], piVar18 != (int *)0x0)) {
                    ppbStack_188 = ppbVar21;
                    ppbStack_184 = ppbVar6;
                    ppbStack_180 = ppbVar16;
                    do {
                      ppbVar16 = (byte **)piVar18[1];
                      if (ppbVar39 != ppbVar16) {
                        ppbVar6 = ppbStack_184;
                        if (ppbStack_17c == (byte **)0x0) {
                          do {
                            if ((ppbVar23 != (byte **)((uint)ppbVar16 & (uint)ppbStack_188)) ||
                               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppbVar16 = (byte **)piVar18[1];
                          } while (ppbVar39 != ppbVar16);
                        }
                        else {
                          do {
                            if (ppbVar34 <= ppbVar16) {
                              ppbVar16 = (byte **)((int)ppbVar16 -
                                                  (int)ppbVar34 * ((uint)ppbVar16 / (uint)ppbVar34))
                              ;
                            }
                            if ((ppbVar23 != ppbVar16) ||
                               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppbVar16 = (byte **)piVar18[1];
                          } while (ppbVar39 != ppbVar16);
                        }
                      }
                      bVar1 = *(byte *)(piVar18 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar18[3] == uVar25) &&
                           (iVar3 = FUN_0c130b48(piVar18[4],ppbStack_180,uVar25),
                           ppbVar6 = ppbStack_184, iVar3 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar25 == bVar1 >> 1) {
                        ppbVar6 = ppbStack_184;
                        if (uVar25 == 0) goto LAB_0c8c0566;
                        pbVar33 = (byte *)((int)ppbStack_180 + -1);
                        pbVar36 = (byte *)(piVar18 + 2);
                        while( true ) {
                          pbVar36 = pbVar36 + 1;
                          pbVar33 = pbVar33 + 1;
                          if (*pbVar36 != *pbVar33) break;
                          if ((byte *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar36)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar18 = (int *)*piVar18;
                      ppbVar6 = ppbStack_184;
                    } while (piVar18 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                ppbStack_17c = ppbVar6;
                ppbVar23 = (byte **)FUN_0c689664(0x1c);
                ppbVar21 = ppbVar23 + 2;
                if (ppbVar21 != (byte **)0x0) {
                  ppbVar16 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                  if ((int)ppbVar16 < 0) {
                    pbVar36 = *(byte **)((int)ppbStack_17c + 3);
                    ppbVar28 = *(byte ***)((int)ppbStack_17c + 7);
                    if (pbVar36 < (byte *)0xb) {
                      *(byte *)(ppbVar23 + 2) = (byte)((int)pbVar36 << 1);
                      pbVar33 = (byte *)((int)ppbVar23 + 9);
                    }
                    else {
                      cVar41 = (byte *)0xffffffee < pbVar36;
                      ppbStack_184 = ppbStack_17c;
                      ppbVar6 = ppbStack_17c;
                      ppbStack_180 = ppbVar28;
                      if ((byte *)0xffffffef < pbVar36) goto LAB_0c8c2b72;
                      ppbStack_17c = (byte **)((uint)(pbVar36 + 0x10) & 0xfffffff0);
                      pbVar33 = (byte *)FUN_0c689664(ppbStack_17c);
                      ppbVar23[4] = pbVar33;
                      ppbVar23[2] = (byte *)((uint)ppbStack_17c | 1);
                      ppbVar23[3] = pbVar36;
                      ppbVar28 = ppbStack_180;
                      ppbStack_17c = ppbStack_184;
                    }
                    func_0x0c4c7d80(pbVar33,ppbVar28,pbVar36 + 1);
                  }
                  else {
                    pbVar36 = *(byte **)((int)ppbStack_17c + 3);
                    pbVar33 = *(byte **)((int)ppbStack_17c + 7);
                    *ppbVar21 = *(byte **)((int)ppbStack_17c + -1);
                    ppbVar23[3] = pbVar36;
                    ppbVar23[4] = pbVar33;
                  }
                  pbVar36 = *(byte **)((int)ppbStack_17c + 0xf);
                  ppbVar23[5] = *(byte **)((int)ppbStack_17c + 0xb);
                  ppbVar23[6] = pbVar36;
                }
                fVar42 = fRam2013d34c;
                fVar44 = (float)(uRam2013d348 + 1);
                fVar43 = (float)ppbVar34 * fRam2013d34c;
                ppbVar23[1] = (byte *)ppbVar39;
                *ppbVar23 = (byte *)0x0;
                ppbVar6 = ppbStack_17c;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                  ppbVar16 = ppbRam2013d33c;
                  if (ppbVar34 == (byte **)0x0) {
                    ppbVar16 = (byte **)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar12 = *(uint **)((int)ppbVar16 + (int)ppbStack_174);
                  if (puVar12 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *ppbVar23 = (byte *)*puVar12;
                  *puVar12 = (uint)ppbVar23;
                }
                else {
                  ppbVar16 = (byte **)((int)ppbVar34 * 2);
                  if (ppbVar34 < (byte **)0x3) {
                    ppbVar16 = (byte **)((int)ppbVar16 + 1);
                  }
                  else if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) != 0) {
                    ppbVar16 = (byte **)((int)ppbVar16 + 1);
                  }
LAB_0c8c0d5e:
                  fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
                  ppbVar21 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                  if (ppbVar21 < ppbVar16) {
                    ppbVar21 = ppbVar16;
                  }
                  if (ppbVar21 == (byte **)0x1) {
                    if ((byte **)0x1 < ppbRam2013d340) {
                      ppbVar21 = (byte **)0x2;
                      ppbVar16 = (byte **)0x1;
                      goto LAB_0c8c10c8;
                    }
                    ppbStack_174 = ppbStack_17c;
                    ppbVar16 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d33c != (byte **)0x0) {
                      ppbVar21 = (byte **)0x2;
                      ppbVar34 = ppbRam2013d33c;
                      ppbRam2013d33c = ppbVar16;
                      goto LAB_0c8c0dac;
                    }
                    ppbVar21 = (byte **)0x2;
                    ppbRam2013d33c = ppbVar16;
                    *ppbVar16 = (byte *)0x0;
                    ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                    iVar3 = 4;
                    do {
                      pbVar36 = (byte *)((int)ppbRam2013d33c + iVar3);
                      pbVar36[0] = 0;
                      ppbVar16 = ppbRam2013d344;
                      pbVar36[1] = 0;
                      pbVar36[2] = 0;
                      pbVar36[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while (iVar3 != (int)ppbVar21 * 4);
                    ppbVar6 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar36 = (byte *)((int)ppbVar21 + -1);
                      ppbVar34 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar36 & (uint)ppbVar21) != 0) {
                        if (ppbVar21 <= ppbVar34) {
                          ppbVar34 = (byte **)((int)ppbVar34 -
                                              (int)ppbVar21 * ((uint)ppbVar34 / (uint)ppbVar21));
                        }
                        ppbRam2013d33c[(int)ppbVar34] = (byte *)0x2013d344;
                        ppbVar28 = (byte **)*ppbVar16;
joined_r0x0c8c0e0c:
                        if (ppbVar28 != (byte **)0x0) {
                          do {
                            ppbVar22 = (byte **)ppbVar28[1];
                            if (ppbVar21 <= ppbVar22) {
                              ppbVar22 = (byte **)((int)ppbVar22 -
                                                  (int)ppbVar21 * ((uint)ppbVar22 / (uint)ppbVar21))
                              ;
                            }
                            if (ppbVar22 != ppbVar34) {
                              if (ppbRam2013d33c[(int)ppbVar22] != (byte *)0x0)
                              goto code_r0x0c8c0e1e;
                              ppbRam2013d33c[(int)ppbVar22] = (byte *)ppbVar16;
                            }
                            ppbVar7 = (byte **)*ppbVar28;
                            ppbVar16 = ppbVar28;
                            ppbVar28 = ppbVar7;
                            ppbVar34 = ppbVar22;
                            if (ppbVar7 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      ppbVar16 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar34 & (uint)pbVar36] = (byte *)0x2013d344;
                      uVar25 = (uint)ppbVar34 & (uint)pbVar36;
                      ppbVar34 = (byte **)*ppbVar16;
                      while (ppbVar21 = ppbVar34, ppbVar6 = ppbStack_174, ppbVar21 != (byte **)0x0)
                      {
                        uVar35 = (uint)ppbVar21[1] & (uint)pbVar36;
                        if (uVar35 != uVar25) {
                          if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                            ppbRam2013d33c[uVar35] = (byte *)ppbVar16;
                          }
                          else {
                            *ppbVar16 = *ppbVar21;
                            *ppbVar21 = *(byte **)ppbRam2013d33c[uVar35];
                            *(byte ***)ppbRam2013d33c[uVar35] = ppbVar21;
                            ppbVar21 = ppbVar16;
                            uVar35 = uVar25;
                          }
                        }
                        uVar25 = uVar35;
                        ppbVar16 = ppbVar21;
                        ppbVar34 = (byte **)*ppbVar21;
                      }
                    }
                  }
                  else {
                    ppbVar16 = (byte **)((int)ppbVar21 + -1);
                    if (((uint)ppbVar16 & (uint)ppbVar21) != 0) {
                      ppbStack_174 = ppbStack_17c;
                      ppbVar21 = (byte **)FUN_0c14b6ec(ppbVar21);
                      ppbVar6 = ppbStack_174;
                    }
                    if (ppbRam2013d340 < ppbVar21) {
                      cVar41 = (byte **)0x3fffffff < ppbVar21;
                      ppbStack_174 = ppbVar6;
                      if ((bool)cVar41) goto LAB_0c8c2b72;
                      ppbVar16 = (byte **)FUN_0c689664((int)ppbVar21 << 2);
                      bVar40 = ppbRam2013d33c != (byte **)0x0;
                      ppbVar34 = ppbRam2013d33c;
                      ppbRam2013d33c = ppbVar16;
                      if (bVar40) {
LAB_0c8c0dac:
                        FUN_0c688864(ppbVar34,(int)ppbRam2013d340 << 2);
                      }
                      pbVar36 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar21;
                      *ppbRam2013d33c = (byte *)0x0;
                      if (ppbVar21 != (byte **)0x1) goto LAB_0c8c0dcc;
                      ppbVar6 = ppbStack_174;
                      if (ppbRam2013d344 != (byte **)0x0) {
                        ppbVar34 = (byte **)ppbRam2013d344[1];
                        goto LAB_0c8c1742;
                      }
                    }
                    else {
LAB_0c8c10c8:
                      ppbVar34 = ppbRam2013d340;
                      if (ppbVar21 < ppbRam2013d340) {
                        fVar42 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        ppbVar22 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                        ppbVar28 = ppbVar21;
                        if ((ppbRam2013d340 < (byte **)0x3) ||
                           (ppbVar16 = (byte **)((int)ppbRam2013d340 + -1),
                           ((uint)ppbVar16 & (uint)ppbRam2013d340) != 0)) {
                          ppbStack_174 = ppbVar6;
                          ppbVar22 = (byte **)FUN_0c14b6ec();
                          ppbVar6 = ppbStack_174;
                          if (ppbVar21 < ppbVar22) {
LAB_0c8c11fa:
                            ppbVar28 = ppbVar22;
                            if (ppbVar34 <= ppbVar22) goto LAB_0c8c0e5e;
                          }
                          else {
LAB_0c8c19ba:
                            ppbVar34 = ppbRam2013d33c;
                            if (ppbVar21 == (byte **)0x0) {
                              if (ppbRam2013d33c == (byte **)0x0) {
                                ppbVar16 = (byte **)0x0;
                                ppbRam2013d33c = ppbVar21;
                              }
                              else {
                                ppbRam2013d33c = ppbVar21;
                                ppbStack_174 = ppbVar6;
                                FUN_0c688864(ppbVar34,(int)ppbRam2013d340 << 2);
                                ppbVar16 = ppbRam2013d33c;
                                ppbVar6 = ppbStack_174;
                              }
                              ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                              ppbVar34 = (byte **)0x0;
                              ppbRam2013d340 = ppbVar21;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar41 = (byte **)0x3fffffff < ppbVar28;
                          if ((bool)cVar41) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((byte **)0x1 < ppbVar22) {
                            ppbVar16 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar22 + -1)));
                            ppbVar22 = (byte **)(1 << ((uint)ppbVar16 & 0xff));
                            if (ppbVar21 < ppbVar22) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (ppbVar22 <= ppbVar21) goto LAB_0c8c19ba;
                          ppbVar28 = (byte **)0x1;
                        }
                        ppbStack_174 = ppbVar6;
                        ppbVar34 = (byte **)FUN_0c689664((int)ppbVar28 * 4);
                        ppbVar16 = ppbRam2013d33c;
                        bVar40 = ppbRam2013d33c != (byte **)0x0;
                        ppbRam2013d33c = ppbVar34;
                        if (bVar40) {
                          FUN_0c688864(ppbVar16,(int)ppbRam2013d340 << 2);
                        }
                        pbVar36 = (byte *)0x0;
                        ppbRam2013d340 = ppbVar28;
                        *ppbRam2013d33c = (byte *)0x0;
                        ppbVar6 = ppbStack_174;
                        if (ppbVar28 == (byte **)0x1) {
                          if (ppbRam2013d344 != (byte **)0x0) {
                            ppbVar16 = (byte **)ppbRam2013d344[1];
                            goto LAB_0c8c2892;
                          }
                        }
                        else {
                          iVar3 = 4;
                          do {
                            pbVar36 = (byte *)((int)ppbRam2013d33c + iVar3);
                            pbVar36[0] = 0;
                            ppbVar34 = ppbRam2013d344;
                            pbVar36[1] = 0;
                            pbVar36[2] = 0;
                            pbVar36[3] = 0;
                            iVar3 = iVar3 + 4;
                          } while ((int)ppbVar28 * 4 != iVar3);
                          if (ppbRam2013d344 != (byte **)0x0) {
                            pbVar36 = (byte *)((int)ppbVar28 + -1);
                            ppbVar16 = (byte **)ppbRam2013d344[1];
                            if (((uint)pbVar36 & (uint)ppbVar28) != 0) {
                              if (ppbVar28 <= ppbVar16) {
                                ppbVar16 = (byte **)((int)ppbVar16 -
                                                    (int)ppbVar28 *
                                                    ((uint)ppbVar16 / (uint)ppbVar28));
                              }
                              ppbRam2013d33c[(int)ppbVar16] = (byte *)0x2013d344;
                              ppbVar21 = (byte **)*ppbVar34;
joined_r0x0c8c119a:
                              if (ppbVar21 != (byte **)0x0) {
                                do {
                                  ppbVar22 = (byte **)ppbVar21[1];
                                  if (ppbVar28 <= ppbVar22) {
                                    ppbVar22 = (byte **)((int)ppbVar22 -
                                                        (int)ppbVar28 *
                                                        ((uint)ppbVar22 / (uint)ppbVar28));
                                  }
                                  if (ppbVar22 != ppbVar16) {
                                    if (ppbRam2013d33c[(int)ppbVar22] != (byte *)0x0)
                                    goto code_r0x0c8c11ac;
                                    ppbRam2013d33c[(int)ppbVar22] = (byte *)ppbVar34;
                                  }
                                  ppbVar7 = (byte **)*ppbVar21;
                                  ppbVar34 = ppbVar21;
                                  ppbVar21 = ppbVar7;
                                  ppbVar16 = ppbVar22;
                                  if (ppbVar7 == (byte **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            ppbVar34 = ppbRam2013d344;
                            ppbRam2013d33c[(uint)ppbVar16 & (uint)pbVar36] = (byte *)0x2013d344;
                            uVar25 = (uint)ppbVar16 & (uint)pbVar36;
                            ppbVar16 = (byte **)*ppbVar34;
                            while (ppbVar21 = ppbVar16, ppbVar21 != (byte **)0x0) {
                              uVar35 = (uint)ppbVar21[1] & (uint)pbVar36;
                              if (uVar35 != uVar25) {
                                if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                                  ppbRam2013d33c[uVar35] = (byte *)ppbVar34;
                                }
                                else {
                                  *ppbVar34 = *ppbVar21;
                                  *ppbVar21 = *(byte **)ppbRam2013d33c[uVar35];
                                  *(byte ***)ppbRam2013d33c[uVar35] = ppbVar21;
                                  ppbVar21 = ppbVar34;
                                  uVar35 = uVar25;
                                }
                              }
                              uVar25 = uVar35;
                              ppbVar34 = ppbVar21;
                              ppbVar16 = (byte **)*ppbVar21;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8c0e5e:
                  ppbVar34 = ppbRam2013d340;
                  ppbVar16 = ppbRam2013d33c;
                  if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                    ppbVar39 = (byte **)((uint)ppbVar39 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                    ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (ppbVar39 < ppbRam2013d340) goto LAB_0c8c1086;
                  iVar3 = (int)ppbVar39 -
                          (int)ppbRam2013d340 * ((uint)ppbVar39 / (uint)ppbRam2013d340);
                  ppbStack_174 = (byte **)(iVar3 * 4);
                  puVar12 = (uint *)ppbRam2013d33c[iVar3];
                  if (puVar12 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *ppbVar23 = (byte *)ppbRam2013d344;
                  pbVar36 = (byte *)((int)ppbVar16 + (int)ppbStack_174);
                  ppbRam2013d344 = ppbVar23;
                  pbVar36[0] = 0x44;
                  pbVar36[1] = 0xd3;
                  pbVar36[2] = 0x13;
                  pbVar36[3] = 0x20;
                  if (*ppbVar23 != (byte *)0x0) {
                    ppbVar16 = *(byte ***)(*ppbVar23 + 4);
                    if (((uint)ppbVar34 & (uint)((int)ppbVar34 + -1)) == 0) {
                      ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar34 + -1));
                    }
                    else if (ppbVar34 <= ppbVar16) {
                      ppbVar16 = (byte **)((int)ppbVar16 -
                                          (int)ppbVar34 * ((uint)ppbVar16 / (uint)ppbVar34));
                    }
                    ppbRam2013d33c[(int)ppbVar16] = (byte *)ppbVar23;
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
                ppbRam2013d33c[(int)ppbVar23] = (byte *)0x0;
                ppbVar16 = ppbRam2013d344;
                ppbVar23 = (byte **)((int)ppbVar23 + 1);
              } while (ppbVar34 != ppbVar23);
              ppbRam2013d344 = (byte **)0x0;
              uRam2013d348 = 0;
              if (ppbVar16 == (byte **)0x0) goto LAB_0c8c03d6;
              do {
                ppbVar23 = ppbVar16 + 2;
                FUN_0c15daf8(ppbVar23,ppbStack_174);
                ppbVar6 = ppbStack_174;
                ppbVar16[5] = ppbStack_174[3];
                *(byte *)(ppbVar16 + 6) = *(byte *)(ppbStack_174 + 4);
                ppbVar34 = (byte **)*ppbVar16;
                if ((int)((uint)*(byte *)ppbVar23 << 0x1f) < 0) {
                  pbVar36 = ppbVar16[3];
                  ppbVar21 = (byte **)ppbVar16[4];
                }
                else {
                  pbVar36 = (byte *)(uint)(*(byte *)ppbVar23 >> 1);
                  ppbVar21 = (byte **)((int)ppbVar16 + 9);
                }
                pbVar33 = pbVar36;
                if ((byte *)0x3 < pbVar36) {
                  ppbVar28 = (byte **)(((uint)(pbVar36 + -4) & 0xfffffffc) + 4 + (int)ppbVar21);
                  pbVar27 = pbVar36;
                  do {
                    ppbVar39 = ppbVar21 + 1;
                    pbVar27 = (byte *)((int)pbVar27 * 0x5bd1e995 ^
                                      ((int)*ppbVar21 * 0x5bd1e995 ^
                                      (uint)((int)*ppbVar21 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                    ppbVar21 = ppbVar39;
                  } while (ppbVar39 != ppbVar28);
                  pbVar33 = (byte *)((uint)pbVar36 & 3);
                  pbVar36 = pbVar27;
                  ppbVar21 = ppbVar28;
                }
                if (pbVar33 == (byte *)0x2) {
LAB_0c8c1ef0:
                  pbVar36 = (byte *)((uint)pbVar36 ^ (uint)*(byte *)((int)ppbVar21 + 1) << 8);
LAB_0c8c00d6:
                  pbVar36 = (byte *)(((uint)*(byte *)ppbVar21 ^ (uint)pbVar36) * 0x5bd1e995);
                }
                else {
                  if (pbVar33 == (byte *)0x3) {
                    pbVar36 = (byte *)((uint)pbVar36 ^ (uint)*(byte *)((int)ppbVar21 + 2) << 0x10);
                    goto LAB_0c8c1ef0;
                  }
                  if (pbVar33 == (byte *)0x1) goto LAB_0c8c00d6;
                }
                uVar25 = ((uint)pbVar36 ^ (uint)pbVar36 >> 0xd) * 0x5bd1e995;
                ppbVar22 = (byte **)(uVar25 ^ uVar25 >> 0xf);
                ppbVar16[1] = (byte *)ppbVar22;
                ppbVar28 = ppbRam2013d340;
                if (ppbRam2013d340 == (byte **)0x0) {
                  fVar42 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  ppbVar39 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                  if (ppbVar39 < (byte **)0x2) {
                    ppbStack_178 = ppbStack_174;
                    ppbStack_174 = ppbVar16;
                    ppbVar16 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d33c != (byte **)0x0) {
                      ppbVar39 = (byte **)0x2;
                      ppbVar21 = ppbRam2013d33c;
                      ppbRam2013d33c = ppbVar16;
                      goto LAB_0c8c1c8a;
                    }
                    ppbVar39 = (byte **)0x2;
                    ppbRam2013d33c = ppbVar16;
                    *ppbVar16 = (byte *)0x0;
                    ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                    iVar3 = 4;
                    do {
                      pbVar36 = (byte *)((int)ppbRam2013d33c + iVar3);
                      pbVar36[0] = 0;
                      ppbVar21 = ppbRam2013d344;
                      pbVar36[1] = 0;
                      pbVar36[2] = 0;
                      pbVar36[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)ppbVar39 * 4 - iVar3 != 0);
                    ppbVar16 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    ppbVar28 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar36 = (byte *)((int)ppbVar39 + -1);
                      ppbVar23 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar36 & (uint)ppbVar39) != 0) {
                        if (ppbVar39 <= ppbVar23) {
                          ppbVar23 = (byte **)((int)ppbVar23 -
                                              (int)ppbVar39 * ((uint)ppbVar23 / (uint)ppbVar39));
                        }
                        ppbRam2013d33c[(int)ppbVar23] = (byte *)0x2013d344;
                        ppbVar22 = (byte **)*ppbVar21;
joined_r0x0c8c1cee:
                        ppbVar28 = ppbRam2013d340;
                        if (ppbVar22 != (byte **)0x0) {
                          do {
                            ppbVar7 = (byte **)ppbVar22[1];
                            if (ppbVar39 <= ppbVar7) {
                              ppbVar7 = (byte **)((int)ppbVar7 -
                                                 (int)ppbVar39 * ((uint)ppbVar7 / (uint)ppbVar39));
                            }
                            if (ppbVar7 != ppbVar23) {
                              if (ppbRam2013d33c[(int)ppbVar7] != (byte *)0x0)
                              goto code_r0x0c8c1d00;
                              ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar21;
                            }
                            ppbVar30 = (byte **)*ppbVar22;
                            ppbVar21 = ppbVar22;
                            ppbVar22 = ppbVar30;
                            ppbVar28 = ppbRam2013d340;
                            ppbVar23 = ppbVar7;
                            if (ppbVar30 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c1d40;
                      }
                      goto LAB_0c8c23d6;
                    }
                  }
                  else {
                    if (ppbVar39 == (byte **)0x0) {
                      ppbVar39 = (byte **)0x1;
                    }
                    if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                    cVar41 = (byte **)0x3fffffff < ppbVar39;
                    ppbStack_178 = ppbVar6;
                    ppbStack_174 = ppbVar16;
                    if ((bool)cVar41) goto LAB_0c8c2b72;
                    ppbVar16 = (byte **)FUN_0c689664((int)ppbVar39 << 2);
                    bVar40 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar21 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    if (bVar40) {
LAB_0c8c1c8a:
                      FUN_0c688864(ppbVar21,(int)ppbRam2013d340 << 2);
                    }
                    pbVar36 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar39;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar39 != (byte **)0x1) goto LAB_0c8c1cae;
                    ppbVar16 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    ppbVar28 = ppbRam2013d340;
                    if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                    ppbVar23 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                    ppbVar21 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)pbVar36 & (uint)ppbVar23] = (byte *)0x2013d344;
                    uVar25 = (uint)pbVar36 & (uint)ppbVar23;
                    ppbVar16 = (byte **)*ppbVar21;
                    while (ppbVar23 = ppbVar16, ppbVar16 = ppbStack_174, ppbVar6 = ppbStack_178,
                          ppbVar28 = ppbRam2013d340, ppbVar23 != (byte **)0x0) {
                      uVar35 = (uint)ppbVar23[1] & (uint)pbVar36;
                      if (uVar35 != uVar25) {
                        if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                          ppbRam2013d33c[uVar35] = (byte *)ppbVar21;
                        }
                        else {
                          *ppbVar21 = *ppbVar23;
                          *ppbVar23 = *(byte **)ppbRam2013d33c[uVar35];
                          *(byte ***)ppbRam2013d33c[uVar35] = ppbVar23;
                          ppbVar23 = ppbVar21;
                          uVar35 = uVar25;
                        }
                      }
                      uVar25 = uVar35;
                      ppbVar21 = ppbVar23;
                      ppbVar16 = (byte **)*ppbVar23;
                    }
                  }
LAB_0c8c1d40:
                  ppbVar23 = (byte **)((int)ppbVar28 + -1);
                  ppbVar39 = (byte **)((uint)ppbVar28 & (uint)ppbVar23);
                  ppbVar22 = (byte **)ppbVar16[1];
                  if (ppbVar39 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  ppbVar22 = (byte **)((uint)ppbVar22 & (uint)ppbVar23);
                  ppbVar21 = ppbRam2013d33c;
LAB_0c8c1d5e:
                  ppbVar39 = (byte **)0x0;
                  puVar12 = (uint *)ppbVar21[(int)ppbVar22];
                  if (puVar12 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *ppbVar16 = (byte *)ppbRam2013d344;
                  ppbRam2013d344 = ppbVar16;
                  ppbRam2013d33c[(int)ppbVar22] = (byte *)0x2013d344;
                  if (*ppbVar16 != (byte *)0x0) {
                    ppbVar21 = *(byte ***)(*ppbVar16 + 4);
                    if (ppbVar39 == (byte **)0x0) {
                      ppbVar21 = (byte **)((uint)ppbVar21 & (uint)ppbVar23);
                    }
                    else if (ppbVar28 <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbVar28 * ((uint)ppbVar21 / (uint)ppbVar28));
                    }
                    ppbRam2013d33c[(int)ppbVar21] = (byte *)ppbVar16;
                  }
                }
                else {
                  ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                  ppbVar39 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                  if (ppbVar39 != (byte **)0x0) {
                    ppbStack_174 = ppbVar22;
                    if (ppbVar22 < ppbRam2013d340) goto LAB_0c8c0108;
                    ppbStack_174 = (byte **)((int)ppbVar22 -
                                            (int)ppbRam2013d340 *
                                            ((uint)ppbVar22 / (uint)ppbRam2013d340));
                    pbVar36 = ppbRam2013d33c[(int)ppbStack_174];
                    if (pbVar36 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar43 = (float)(uRam2013d348 + 1);
                    fVar42 = (float)ppbRam2013d340 * fRam2013d34c;
                    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    ppbVar23 = (byte **)((int)ppbVar28 * 2);
                    if (ppbVar28 < (byte **)0x3) {
                      fVar42 = (float)FPRoundInt(fVar43 / fRam2013d34c,0x20,1,0);
                      ppbVar39 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                      if (ppbVar39 < (byte **)((int)ppbVar23 + 1)) {
                        ppbVar39 = (byte **)((int)ppbVar23 + 1);
                      }
                      if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      ppbStack_178 = ppbVar6;
                      ppbStack_174 = ppbVar16;
                      ppbVar39 = (byte **)FUN_0c14b6ec(ppbVar39);
                      ppbVar16 = ppbStack_174;
                      ppbVar6 = ppbStack_178;
                      ppbVar28 = ppbRam2013d340;
LAB_0c8c20b2:
                      if (ppbVar28 < ppbVar39) goto LAB_0c8c1c68;
                      if (ppbVar39 < ppbVar28) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar42 = (float)FPRoundInt(fVar43 / fRam2013d34c,0x20,1,0);
                    ppbVar22 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                    if (ppbVar39 != (byte **)0x0) {
                      ppbVar23 = (byte **)((int)ppbVar23 + 1);
                    }
                    ppbVar39 = ppbVar23;
                    if (ppbVar23 < ppbVar22) {
                      ppbVar39 = ppbVar22;
                    }
                    if (ppbVar39 != (byte **)0x1) {
                      if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    ppbVar39 = (byte **)0x2;
LAB_0c8c20bc:
                    fVar42 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                    ppbVar21 = ppbVar39;
                    if ((ppbVar28 < (byte **)0x3) ||
                       (((uint)((int)ppbVar28 + -1) & (uint)ppbVar28) != 0)) {
                      ppbStack_178 = ppbVar6;
                      ppbStack_174 = ppbVar16;
                      ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar23);
                      ppbVar16 = ppbStack_174;
                      ppbVar6 = ppbStack_178;
                      if (ppbVar39 < ppbVar23) {
LAB_0c8c22de:
                        bVar40 = ppbVar23 < ppbVar28;
                        ppbVar21 = ppbVar23;
                        ppbVar28 = ppbRam2013d340;
                        if (bVar40) goto LAB_0c8c2102;
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c253a:
                      ppbVar23 = ppbRam2013d33c;
                      if (ppbVar39 != (byte **)0x0) goto LAB_0c8c2102;
                      if (ppbRam2013d33c == (byte **)0x0) {
                        ppbVar21 = (byte **)0x0;
                        ppbRam2013d33c = ppbVar39;
                      }
                      else {
                        ppbRam2013d33c = ppbVar39;
                        ppbStack_178 = ppbVar6;
                        ppbStack_174 = ppbVar16;
                        FUN_0c688864(ppbVar23,(int)ppbRam2013d340 << 2);
                        ppbVar21 = ppbRam2013d33c;
                        ppbVar16 = ppbStack_174;
                        ppbVar6 = ppbStack_178;
                      }
                      ppbVar23 = (byte **)0xffffffff;
                      ppbVar22 = (byte **)ppbVar16[1];
                      ppbVar28 = (byte **)0x0;
                      ppbRam2013d340 = ppbVar39;
                      goto LAB_0c8c1d5e;
                    }
                    if (ppbVar23 < (byte **)0x2) {
                      if (ppbVar23 <= ppbVar39) goto LAB_0c8c253a;
                      ppbVar21 = (byte **)0x1;
                    }
                    else {
                      ppbVar23 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar23 + -1)) &
                                                0xff));
                      if (ppbVar39 < ppbVar23) goto LAB_0c8c22de;
LAB_0c8c2102:
                      cVar41 = (byte **)0x3fffffff < ppbVar21;
                      if ((bool)cVar41) goto LAB_0c8c2b72;
                    }
                    ppbStack_178 = ppbVar6;
                    ppbStack_174 = ppbVar16;
                    ppbVar23 = (byte **)FUN_0c689664((int)ppbVar21 * 4);
                    ppbVar16 = ppbRam2013d33c;
                    bVar40 = ppbRam2013d33c != (byte **)0x0;
                    ppbRam2013d33c = ppbVar23;
                    if (bVar40) {
                      FUN_0c688864(ppbVar16,(int)ppbRam2013d340 << 2);
                    }
                    pbVar36 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar21;
                    *ppbRam2013d33c = (byte *)0x0;
                    ppbVar16 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    if (ppbVar21 == (byte **)0x1) {
                      ppbVar28 = ppbRam2013d340;
                      if (ppbRam2013d344 != (byte **)0x0) {
                        ppbVar23 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                        ppbVar21 = ppbRam2013d344;
                        ppbRam2013d33c[(uint)ppbVar23 & (uint)pbVar36] = (byte *)0x2013d344;
                        uVar25 = (uint)ppbVar23 & (uint)pbVar36;
                        ppbVar23 = (byte **)*ppbVar21;
                        while (ppbVar39 = ppbVar23, ppbVar28 = ppbRam2013d340,
                              ppbVar39 != (byte **)0x0) {
                          uVar35 = (uint)ppbVar39[1] & (uint)pbVar36;
                          if (uVar35 != uVar25) {
                            if (ppbRam2013d33c[uVar35] == (byte *)0x0) {
                              ppbRam2013d33c[uVar35] = (byte *)ppbVar21;
                            }
                            else {
                              *ppbVar21 = *ppbVar39;
                              *ppbVar39 = *(byte **)ppbRam2013d33c[uVar35];
                              *(byte ***)ppbRam2013d33c[uVar35] = ppbVar39;
                              ppbVar39 = ppbVar21;
                              uVar35 = uVar25;
                            }
                          }
                          uVar25 = uVar35;
                          ppbVar21 = ppbVar39;
                          ppbVar23 = (byte **)*ppbVar39;
                        }
                      }
                    }
                    else {
                      iVar3 = 4;
                      do {
                        pbVar36 = (byte *)((int)ppbRam2013d33c + iVar3);
                        pbVar36[0] = 0;
                        ppbVar39 = ppbRam2013d344;
                        pbVar36[1] = 0;
                        pbVar36[2] = 0;
                        pbVar36[3] = 0;
                        iVar3 = iVar3 + 4;
                      } while ((int)ppbVar21 * 4 - iVar3 != 0);
                      ppbVar28 = ppbRam2013d340;
                      if (ppbRam2013d344 != (byte **)0x0) {
                        pbVar36 = (byte *)((int)ppbVar21 + -1);
                        ppbVar23 = (byte **)ppbRam2013d344[1];
                        if (((uint)pbVar36 & (uint)ppbVar21) == 0) goto LAB_0c8c2ae0;
                        if (ppbVar21 <= ppbVar23) {
                          ppbVar23 = (byte **)((int)ppbVar23 -
                                              (int)ppbVar21 * ((uint)ppbVar23 / (uint)ppbVar21));
                        }
                        ppbRam2013d33c[(int)ppbVar23] = (byte *)0x2013d344;
                        ppbVar28 = (byte **)*ppbVar39;
                        while (ppbVar22 = ppbVar28, ppbVar28 = ppbRam2013d340,
                              ppbVar22 != (byte **)0x0) {
                          ppbVar7 = (byte **)ppbVar22[1];
                          if (ppbVar21 <= ppbVar7) {
                            ppbVar7 = (byte **)((int)ppbVar7 -
                                               (int)ppbVar21 * ((uint)ppbVar7 / (uint)ppbVar21));
                          }
                          if (ppbVar7 != ppbVar23) {
                            if (ppbRam2013d33c[(int)ppbVar7] == (byte *)0x0) {
                              ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar39;
                            }
                            else {
                              *ppbVar39 = *ppbVar22;
                              *ppbVar22 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
                              *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar22;
                              ppbVar22 = ppbVar39;
                              ppbVar7 = ppbVar23;
                            }
                          }
                          ppbVar23 = ppbVar7;
                          ppbVar39 = ppbVar22;
                          ppbVar28 = (byte **)*ppbVar22;
                        }
                      }
                    }
                    goto LAB_0c8c1d40;
                  }
                  ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar22);
LAB_0c8c0108:
                  pbVar36 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar36 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  ppbVar7 = ppbStack_174;
                  ppbVar21 = *(byte ***)pbVar36;
                  if (ppbVar21 == (byte **)0x0) goto LAB_0c8c2052;
                  ppbStack_184 = ppbVar16;
                  ppbStack_180 = ppbVar6;
                  ppbStack_17c = ppbVar34;
                  ppbStack_174 = ppbVar39;
                  do {
                    ppbVar34 = (byte **)ppbVar21[1];
                    if (ppbVar22 != ppbVar34) {
                      if (ppbStack_174 == (byte **)0x0) {
                        do {
                          if ((ppbVar7 != (byte **)((uint)ppbVar34 & (uint)ppbStack_178)) ||
                             (ppbVar21 = (byte **)*ppbVar21, ppbVar21 == (byte **)0x0))
                          goto LAB_0c8c018c;
                          ppbVar34 = (byte **)ppbVar21[1];
                        } while (ppbVar22 != ppbVar34);
                      }
                      else {
                        do {
                          if (ppbVar28 <= ppbVar34) {
                            ppbVar34 = (byte **)((int)ppbVar34 -
                                                (int)ppbVar28 * ((uint)ppbVar34 / (uint)ppbVar28));
                          }
                          if ((ppbVar7 != ppbVar34) ||
                             (ppbVar21 = (byte **)*ppbVar21, ppbVar21 == (byte **)0x0))
                          goto LAB_0c8c018c;
                          ppbVar34 = (byte **)ppbVar21[1];
                        } while (ppbVar22 != ppbVar34);
                      }
                    }
                    bVar1 = *(byte *)(ppbVar21 + 2);
                    if ((bVar1 & 1) == 0) {
                      pbVar36 = (byte *)(uint)(bVar1 >> 1);
                      if ((int)((uint)*(byte *)ppbVar23 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (pbVar36 != (byte *)(uint)(*(byte *)ppbVar23 >> 1)) goto LAB_0c8c0186;
                      pbVar33 = (byte *)((int)ppbVar16 + 9);
LAB_0c8c1bf0:
                      ppbVar34 = ppbStack_17c;
                      ppbVar39 = ppbStack_174;
                      ppbVar6 = ppbStack_180;
                      if (pbVar36 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                      pbVar33 = pbVar33 + -1;
                      ppbVar30 = ppbVar21 + 2;
                      while( true ) {
                        ppbVar30 = (byte **)((int)ppbVar30 + 1);
                        pbVar33 = pbVar33 + 1;
                        if (*(byte *)ppbVar30 != *pbVar33) break;
                        if ((byte *)((int)ppbVar21 + (int)(pbVar36 + (8 - (int)ppbVar30))) ==
                            (byte *)0x0) goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      pbVar36 = ppbVar21[3];
                      if ((int)((uint)*(byte *)ppbVar23 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (ppbVar16[3] == pbVar36) {
                          pbVar33 = ppbVar16[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          pbVar36 = ppbVar21[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (pbVar36 == (byte *)(uint)(*(byte *)ppbVar23 >> 1)) {
                        pbVar36 = ppbVar21[4];
                        pbVar33 = (byte *)((int)ppbVar16 + 9);
LAB_0c8c017c:
                        iVar3 = FUN_0c130b48(pbVar36,pbVar33);
                        ppbVar34 = ppbStack_17c;
                        ppbVar39 = ppbStack_174;
                        ppbVar6 = ppbStack_180;
                        if (iVar3 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    ppbVar21 = (byte **)*ppbVar21;
                  } while (ppbVar21 != (byte **)0x0);
LAB_0c8c018c:
                  fVar43 = (float)(uRam2013d348 + 1);
                  fVar42 = (float)ppbVar28 * fRam2013d34c;
                  ppbVar16 = ppbStack_184;
                  ppbVar6 = ppbStack_180;
                  ppbVar34 = ppbStack_17c;
                  ppbVar39 = ppbStack_174;
                  if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                  goto LAB_0c8c207c;
                  ppbVar39 = (byte **)((uint)ppbVar28 & (uint)ppbStack_178);
LAB_0c8c01ce:
                  ppbVar23 = ppbStack_178;
                  if (ppbVar39 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (ppbVar28 <= ppbVar22) {
                    ppbVar22 = (byte **)((int)ppbVar22 -
                                        (int)ppbVar28 * ((uint)ppbVar22 / (uint)ppbVar28));
                  }
                  puVar12 = (uint *)ppbRam2013d33c[(int)ppbVar22];
                  if (puVar12 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *ppbVar16 = (byte *)*puVar12;
                  *puVar12 = (uint)ppbVar16;
                }
                uRam2013d348 = uRam2013d348 + 1;
                ppbVar39 = ppbStack_174;
joined_r0x0c8c1c1c:
                ppbVar16 = ppbVar34;
                ppbStack_174 = ppbVar6 + 5;
                if (ppbVar16 == (byte **)0x0) {
                  bVar40 = ppbStack_174 != (byte **)&uStack_d0;
                  ppbStack_180 = (byte **)&uStack_d0;
                  ppbStack_178 = ppbStack_174;
                  ppbVar21 = ppbStack_174;
                  ppbStack_174 = ppbVar39;
                  if (bVar40) goto LAB_0c8c03d6;
                  goto LAB_0c8c057c;
                }
              } while (ppbStack_174 != (byte **)&uStack_d0);
              bVar1 = *(byte *)(ppbVar16 + 2);
              ppbStack_180 = (byte **)&uStack_d0;
              ppbVar34 = (byte **)*ppbVar16;
              ppbStack_174 = ppbVar39;
              while( true ) {
                ppbVar21 = ppbVar34;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppbVar16[4],(uint)ppbVar16[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar16,0x1c);
                }
                else {
                  FUN_0c688864(ppbVar16,0x1c);
                }
                if (ppbVar21 == (byte **)0x0) break;
                bVar1 = *(byte *)(ppbVar21 + 2);
                ppbVar34 = (byte **)*ppbVar21;
                ppbVar16 = ppbVar21;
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
            ppbVar16 = ppbRam2013d32c;
            ppbVar34 = (byte **)0x0;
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
              ppbVar34 = ppbRam2013d32c;
              uVar25 = 8;
              ppbVar16 = (byte **)(auStack_134 + 1);
              do {
                ppbVar21 = ppbVar16 + 1;
                uVar25 = uVar25 * 0x5bd1e995 ^
                         ((int)*ppbVar16 * 0x5bd1e995 ^ (uint)((int)*ppbVar16 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995;
                ppbVar16 = ppbVar21;
              } while (ppbVar21 != (byte **)(auStack_12c + 1));
              uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
              ppbVar39 = (byte **)(uVar25 ^ uVar25 >> 0xf);
              ppbVar16 = ppbStack_17c;
              if (ppbRam2013d32c == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d32c;
              }
              else {
                pbVar36 = (byte *)((int)ppbRam2013d32c + -1);
                ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar36);
                if (ppbStack_178 == (byte **)0x0) {
                  ppbVar21 = (byte **)((uint)ppbVar39 & (uint)pbVar36);
                }
                else {
                  ppbVar21 = ppbVar39;
                  if (ppbRam2013d32c <= ppbVar39) {
                    ppbVar21 = (byte **)((int)ppbVar39 -
                                        (int)ppbRam2013d32c *
                                        ((uint)ppbVar39 / (uint)ppbRam2013d32c));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar21 << 2);
                if (ppbRam2013d328[(int)ppbVar21] != (byte *)0x0) {
                  ppbStack_17c = (byte **)(auStack_134 + 1);
                  for (piVar18 = *(int **)ppbRam2013d328[(int)ppbVar21]; piVar18 != (int *)0x0;
                      piVar18 = (int *)*piVar18) {
                    ppbVar23 = (byte **)piVar18[1];
                    if (ppbVar39 == ppbVar23) {
LAB_0c8c09c0:
                      uVar25 = (uint)*(byte *)(piVar18 + 2);
                      pbVar33 = (byte *)(piVar18 + 2);
                      if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar25 >> 1 == 8) {
                        pbVar14 = (byte *)((int)ppbStack_17c + -1);
                        pbVar27 = pbVar33;
                        while( true ) {
                          pbVar27 = pbVar27 + 1;
                          pbVar14 = pbVar14 + 1;
                          if (*pbVar27 != *pbVar14) break;
                          ppbVar16 = (byte **)(pbVar33 + -(int)pbVar27);
                          if ((byte *)((int)ppbVar16 + (uVar25 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      ppbVar16 = ppbStack_17c;
                      if (ppbStack_178 != (byte **)0x0) {
                        do {
                          if (ppbVar34 <= ppbVar23) {
                            ppbVar23 = (byte **)((int)ppbVar23 -
                                                (int)ppbVar34 * ((uint)ppbVar23 / (uint)ppbVar34));
                          }
                          if ((ppbVar21 != ppbVar23) ||
                             (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8c09ea;
                          ppbVar23 = (byte **)piVar18[1];
                        } while (ppbVar39 != ppbVar23);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((ppbVar21 != (byte **)((uint)pbVar36 & (uint)ppbVar23)) ||
                           (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar23 = (byte **)piVar18[1];
                      } while (ppbVar39 != ppbVar23);
                      uVar25 = (uint)*(byte *)(piVar18 + 2);
                      pbVar33 = (byte *)(piVar18 + 2);
                      if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                      if ((*(int *)(pbVar33 + 4) == 8) &&
                         (ppbVar16 = (byte **)0x0,
                         iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar33 + 8),ppbStack_17c), iVar3 == 0
                         )) goto LAB_0c8c0a6c;
                    }
                    ppbVar16 = ppbStack_17c;
                  }
                }
              }
LAB_0c8c09ea:
              ppbStack_17c = ppbVar16;
              ppbVar21 = (byte **)FUN_0c689664(0x1c);
              pbVar36 = pbStack_130;
              if (ppbVar21 + 2 != (byte **)0x0) {
                ppbVar16 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)ppbVar16 < 0) {
                  if (pbStack_130 < (byte *)0xb) {
                    *(byte *)(ppbVar21 + 2) = (byte)((int)pbStack_130 << 1);
                    pbVar33 = (byte *)((int)ppbVar21 + 9);
                    auVar15 = auStack_12c;
                  }
                  else {
                    cVar41 = (byte *)0xffffffee < pbStack_130;
                    ppbStack_178 = (byte **)auStack_12c;
                    ppbVar6 = (byte **)((uint)auStack_134 & 0xff);
                    if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                    pbVar27 = pbStack_130 + 0x10;
                    pbVar33 = (byte *)FUN_0c689664((uint)pbVar27 & 0xfffffff0);
                    ppbVar21[4] = pbVar33;
                    ppbVar21[2] = (byte *)((uint)pbVar27 & 0xfffffff0 | 1);
                    ppbVar21[3] = pbVar36;
                    auVar15 = (undefined1  [4])ppbStack_178;
                  }
                  func_0x0c4c7d80(pbVar33,auVar15,pbVar36 + 1);
                }
                else {
                  ppbVar21[2] = (byte *)auStack_134;
                  ppbVar21[3] = pbStack_130;
                  ppbVar21[4] = (byte *)auStack_12c;
                }
                ppbVar21[5] = pbStack_128;
                ppbVar21[6] = pbStack_124;
              }
              fVar42 = fRam2013d338;
              fVar44 = (float)(uRam2013d334 + 1);
              fVar43 = (float)ppbVar34 * fRam2013d338;
              ppbVar16 = (byte **)0x0;
              ppbVar21[1] = (byte *)ppbVar39;
              *ppbVar21 = (byte *)0x0;
              if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                ppbVar23 = ppbRam2013d328;
                if (ppbVar34 == (byte **)0x0) {
                  ppbVar23 = (byte **)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                pbVar36 = *(byte **)((int)ppbVar23 + (int)ppbStack_174);
                if (pbVar36 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                ppbVar16 = *(byte ***)pbVar36;
                *ppbVar21 = (byte *)ppbVar16;
                *(byte ***)pbVar36 = ppbVar21;
              }
              else {
                ppbVar23 = (byte **)((int)ppbVar34 * 2);
                if (ppbVar34 < (byte **)0x3) {
                  ppbVar23 = (byte **)((int)ppbVar23 + 1);
                }
                else if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) != 0) {
                  ppbVar23 = (byte **)((int)ppbVar23 + 1);
                }
LAB_0c8c0c04:
                fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
                ppbVar28 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (ppbVar28 < ppbVar23) {
                  ppbVar28 = ppbVar23;
                }
                if (ppbVar28 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d32c) {
                    ppbVar28 = (byte **)0x2;
                    ppbVar6 = (byte **)0x1;
                    goto LAB_0c8c1210;
                  }
                  ppbVar16 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d328 != (byte **)0x0) {
                    ppbVar28 = (byte **)0x2;
                    ppbVar34 = ppbRam2013d328;
                    ppbRam2013d328 = ppbVar16;
LAB_0c8c0c4e:
                    FUN_0c688864(ppbVar34,(int)ppbRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  ppbRam2013d328 = ppbVar16;
                  *ppbVar16 = (byte *)0x0;
                  ppbVar28 = (byte **)0x2;
                  ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                  iVar3 = 4;
                  do {
                    pbVar36 = (byte *)((int)ppbRam2013d328 + iVar3);
                    pbVar36[0] = 0;
                    ppbVar16 = ppbRam2013d330;
                    pbVar36[1] = 0;
                    pbVar36[2] = 0;
                    pbVar36[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)ppbVar28 * 4 != iVar3);
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar36 = (byte *)((int)ppbVar28 + -1);
                    ppbVar34 = (byte **)ppbRam2013d330[1];
                    if (((uint)pbVar36 & (uint)ppbVar28) != 0) {
                      if (ppbVar28 <= ppbVar34) {
                        ppbVar34 = (byte **)((int)ppbVar34 -
                                            (int)ppbVar28 * ((uint)ppbVar34 / (uint)ppbVar28));
                      }
                      ppbRam2013d328[(int)ppbVar34] = (byte *)0x2013d330;
                      ppbVar23 = (byte **)*ppbVar16;
joined_r0x0c8c0caa:
                      if (ppbVar23 != (byte **)0x0) {
                        do {
                          ppbVar6 = (byte **)ppbVar23[1];
                          if (ppbVar28 <= ppbVar6) {
                            ppbVar6 = (byte **)((int)ppbVar6 -
                                               (int)ppbVar28 * ((uint)ppbVar6 / (uint)ppbVar28));
                          }
                          if (ppbVar6 != ppbVar34) {
                            if (ppbRam2013d328[(int)ppbVar6] != (byte *)0x0) goto code_r0x0c8c0cc0;
                            ppbRam2013d328[(int)ppbVar6] = (byte *)ppbVar16;
                          }
                          ppbVar22 = (byte **)*ppbVar23;
                          ppbVar34 = ppbVar6;
                          ppbVar16 = ppbVar23;
                          ppbVar23 = ppbVar22;
                          if (ppbVar22 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0cfe;
                    }
LAB_0c8c17aa:
                    ppbVar23 = ppbRam2013d330;
                    uVar25 = (uint)ppbVar34 & (uint)pbVar36;
                    ppbRam2013d328[uVar25] = (byte *)0x2013d330;
                    ppbVar16 = (byte **)*ppbVar23;
joined_r0x0c8c17be:
                    if (ppbVar16 != (byte **)0x0) {
                      do {
                        uVar35 = (uint)pbVar36 & (uint)ppbVar16[1];
                        if (uVar35 != uVar25) {
                          if (ppbRam2013d328[uVar35] != (byte *)0x0) goto code_r0x0c8c17d4;
                          ppbRam2013d328[uVar35] = (byte *)ppbVar23;
                        }
                        ppbVar34 = (byte **)*ppbVar16;
                        uVar25 = uVar35;
                        ppbVar23 = ppbVar16;
                        ppbVar16 = ppbVar34;
                        if (ppbVar34 == (byte **)0x0) break;
                      } while( true );
                    }
                  }
                }
                else {
                  ppbVar6 = (byte **)((int)ppbVar28 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar28) != 0) {
                    ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
                  }
                  if (ppbRam2013d32c < ppbVar28) {
                    cVar41 = (byte **)0x3fffffff < ppbVar28;
                    if ((bool)cVar41) goto LAB_0c8c2b72;
                    ppbVar16 = (byte **)FUN_0c689664((int)ppbVar28 << 2);
                    bVar40 = ppbRam2013d328 != (byte **)0x0;
                    ppbVar34 = ppbRam2013d328;
                    ppbRam2013d328 = ppbVar16;
                    if (bVar40) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    ppbRam2013d32c = ppbVar28;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar28 != (byte **)0x1) goto LAB_0c8c0c68;
                    if (ppbRam2013d330 != (byte **)0x0) {
                      pbVar36 = (byte *)0x0;
                      ppbVar34 = (byte **)ppbRam2013d330[1];
                      goto LAB_0c8c17aa;
                    }
                  }
                  else {
LAB_0c8c1210:
                    ppbVar34 = ppbRam2013d32c;
                    if (ppbVar28 < ppbRam2013d32c) {
                      fVar42 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                      if ((ppbRam2013d32c < (byte **)0x3) ||
                         (ppbVar6 = (byte **)((int)ppbRam2013d32c + -1),
                         ((uint)ppbVar6 & (uint)ppbRam2013d32c) != 0)) {
                        ppbVar23 = (byte **)FUN_0c14b6ec();
                        if (ppbVar28 < ppbVar23) {
LAB_0c8c133e:
                          ppbVar28 = ppbVar23;
                          if (ppbVar34 <= ppbVar23) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          ppbVar34 = ppbRam2013d328;
                          if (ppbVar28 == (byte **)0x0) {
                            if (ppbRam2013d328 == (byte **)0x0) {
                              ppbVar23 = (byte **)0x0;
                              ppbRam2013d328 = ppbVar28;
                            }
                            else {
                              ppbRam2013d328 = ppbVar28;
                              FUN_0c688864(ppbVar34,(int)ppbRam2013d32c << 2);
                              ppbVar23 = ppbRam2013d328;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                            ppbVar34 = (byte **)0x0;
                            ppbRam2013d32c = ppbVar28;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar41 = (byte **)0x3fffffff < ppbVar28;
                        if ((bool)cVar41) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar23) {
                          ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                          ppbVar23 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                          if (ppbVar28 < ppbVar23) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (ppbVar23 <= ppbVar28) goto LAB_0c8c19ee;
                        ppbVar28 = (byte **)0x1;
                      }
                      ppbVar34 = (byte **)FUN_0c689664((int)ppbVar28 * 4);
                      ppbVar16 = ppbRam2013d328;
                      bVar40 = ppbRam2013d328 != (byte **)0x0;
                      ppbRam2013d328 = ppbVar34;
                      if (bVar40) {
                        FUN_0c688864(ppbVar16,(int)ppbRam2013d32c << 2);
                      }
                      ppbRam2013d32c = ppbVar28;
                      *ppbRam2013d328 = (byte *)0x0;
                      if (ppbVar28 == (byte **)0x1) {
                        if (ppbRam2013d330 != (byte **)0x0) {
                          pbVar36 = (byte *)0x0;
                          ppbVar16 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                          ppbVar34 = ppbRam2013d330;
                          ppbRam2013d328[(uint)ppbVar16 & (uint)pbVar36] = (byte *)0x2013d330;
                          uVar25 = (uint)ppbVar16 & (uint)pbVar36;
                          ppbVar16 = (byte **)*ppbVar34;
                          while (ppbVar23 = ppbVar16, ppbVar23 != (byte **)0x0) {
                            uVar35 = (uint)pbVar36 & (uint)ppbVar23[1];
                            if (uVar35 != uVar25) {
                              if (ppbRam2013d328[uVar35] == (byte *)0x0) {
                                ppbRam2013d328[uVar35] = (byte *)ppbVar34;
                              }
                              else {
                                *ppbVar34 = *ppbVar23;
                                *ppbVar23 = *(byte **)ppbRam2013d328[uVar35];
                                *(byte ***)ppbRam2013d328[uVar35] = ppbVar23;
                                uVar35 = uVar25;
                                ppbVar23 = ppbVar34;
                              }
                            }
                            uVar25 = uVar35;
                            ppbVar34 = ppbVar23;
                            ppbVar16 = (byte **)*ppbVar23;
                          }
                        }
                      }
                      else {
                        iVar3 = 4;
                        do {
                          pbVar36 = (byte *)((int)ppbRam2013d328 + iVar3);
                          pbVar36[0] = 0;
                          ppbVar34 = ppbRam2013d330;
                          pbVar36[1] = 0;
                          pbVar36[2] = 0;
                          pbVar36[3] = 0;
                          iVar3 = iVar3 + 4;
                        } while ((int)ppbVar28 * 4 != iVar3);
                        if (ppbRam2013d330 != (byte **)0x0) {
                          pbVar36 = (byte *)((int)ppbVar28 + -1);
                          ppbVar16 = (byte **)ppbRam2013d330[1];
                          if (((uint)pbVar36 & (uint)ppbVar28) == 0) goto LAB_0c8c28fa;
                          if (ppbVar28 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbVar28 * ((uint)ppbVar16 / (uint)ppbVar28));
                          }
                          ppbRam2013d328[(int)ppbVar16] = (byte *)0x2013d330;
                          ppbVar23 = (byte **)*ppbVar34;
                          while (ppbVar6 = ppbVar23, ppbVar6 != (byte **)0x0) {
                            ppbVar22 = (byte **)ppbVar6[1];
                            if (ppbVar28 <= ppbVar22) {
                              ppbVar22 = (byte **)((int)ppbVar22 -
                                                  (int)ppbVar28 * ((uint)ppbVar22 / (uint)ppbVar28))
                              ;
                            }
                            if (ppbVar22 != ppbVar16) {
                              if (ppbRam2013d328[(int)ppbVar22] == (byte *)0x0) {
                                ppbRam2013d328[(int)ppbVar22] = (byte *)ppbVar34;
                              }
                              else {
                                *ppbVar34 = *ppbVar6;
                                *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar22];
                                *(byte ***)ppbRam2013d328[(int)ppbVar22] = ppbVar6;
                                ppbVar22 = ppbVar16;
                                ppbVar6 = ppbVar34;
                              }
                            }
                            ppbVar16 = ppbVar22;
                            ppbVar34 = ppbVar6;
                            ppbVar23 = (byte **)*ppbVar6;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                ppbVar34 = ppbRam2013d32c;
                ppbVar23 = ppbRam2013d328;
                if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                  ppbVar39 = (byte **)((uint)ppbVar39 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                  ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                  goto LAB_0c8c0a58;
                }
                if (ppbVar39 < ppbRam2013d32c) goto LAB_0c8c1090;
                iVar3 = (int)ppbVar39 -
                        (int)ppbRam2013d32c * ((uint)ppbVar39 / (uint)ppbRam2013d32c);
                ppbStack_174 = (byte **)(iVar3 * 4);
                pbVar36 = ppbRam2013d328[iVar3];
                if (pbVar36 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *ppbVar21 = (byte *)ppbRam2013d330;
                pbVar36 = (byte *)((int)ppbVar23 + (int)ppbStack_174);
                ppbRam2013d330 = ppbVar21;
                pbVar36[0] = 0x30;
                ppbVar23 = ppbRam2013d328;
                pbVar36[1] = 0xd3;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
                ppbVar16 = ppbStack_174;
                if (*ppbVar21 != (byte *)0x0) {
                  ppbVar16 = *(byte ***)(*ppbVar21 + 4);
                  if (((uint)ppbVar34 & (uint)((int)ppbVar34 + -1)) == 0) {
                    ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar34 + -1));
                  }
                  else if (ppbVar34 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar34 * ((uint)ppbVar16 / (uint)ppbVar34));
                  }
                  ppbRam2013d328[(int)ppbVar16] = (byte *)ppbVar21;
                  ppbVar16 = ppbVar23;
                }
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                if (-1 < (int)ppbVar6 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
                pbVar36 = pbRam2013d324;
                ppbVar34 = ppbRam2013d320;
                if (ppbRam2013d320 < (byte **)0xb) {
                  uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                  puVar8 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar41 = (byte **)0xffffffee < ppbRam2013d320;
                  ppbVar39 = (byte **)0x2013d31c;
                  ppbVar21 = ppbRam2013d320;
                  if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                  ppbVar16 = ppbRam2013d320 + 4;
                  puVar8 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                  uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                  ppbStack_cc = ppbVar34;
                  puStack_c8 = puVar8;
                }
                func_0x0c4c7d80(puVar8,pbVar36,(byte *)((int)ppbVar34 + 1));
              }
              else {
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                if ((int)ppbVar6 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
                *ppbStack_180 = pbRam2013d31c;
                ppbStack_180[1] = (byte *)ppbRam2013d320;
                ppbStack_180[2] = pbRam2013d324;
              }
              ppbVar16 = (byte **)FUN_0c8cb898();
              FUN_0c8bd73c(ppbStack_180,0x2013d350);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              }
              pbVar36 = pbRam2013d324;
              ppbVar34 = ppbRam2013d320;
              ppbVar39 = (byte **)0x2013d31c;
              if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
                if (ppbRam2013d320 < (byte **)0xb) {
                  uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                  puVar8 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar41 = (byte **)0xffffffee < ppbRam2013d320;
                  ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                  ppbVar21 = ppbRam2013d320;
                  if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                  ppbVar16 = ppbRam2013d320 + 4;
                  puVar8 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                  uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                  ppbStack_cc = ppbVar34;
                  puStack_c8 = puVar8;
                }
                func_0x0c4c7d80(puVar8,pbVar36,(byte *)((int)ppbVar34 + 1));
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
              pbVar36 = pbRam2013d324;
              ppbVar34 = ppbRam2013d320;
              ppbVar16 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
              if (-1 < (int)ppbVar16) {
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
                cVar41 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar21 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar16 = ppbRam2013d320 + 4;
                puVar8 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar34;
                puStack_c8 = puVar8;
              }
              func_0x0c4c7d80(puVar8,pbVar36,(byte *)((int)ppbVar34 + 1));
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
              ppbRam2013d328[(int)ppbVar34] = (byte *)0x0;
              ppbVar23 = ppbRam2013d330;
              ppbVar34 = (byte **)((int)ppbVar34 + 1);
            } while (ppbVar16 != ppbVar34);
            ppbRam2013d330 = (byte **)0x0;
            uRam2013d334 = 0;
            if (ppbVar23 == (byte **)0x0) goto LAB_0c8c08ee;
            ppbVar34 = ppbVar23 + 2;
            FUN_0c15daf8(ppbVar34,auStack_134);
            ppbVar23[5] = pbStack_128;
            *(byte *)(ppbVar23 + 6) = (byte)pbStack_124;
            if ((int)((uint)*(byte *)(ppbVar23 + 2) << 0x1f) < 0) {
              ppbVar28 = (byte **)ppbVar23[3];
              ppbVar6 = (byte **)ppbVar23[4];
            }
            else {
              ppbVar28 = (byte **)(uint)(*(byte *)(ppbVar23 + 2) >> 1);
              ppbVar6 = (byte **)((int)ppbVar23 + 9);
            }
            ppbVar22 = (byte **)*ppbVar23;
            ppbVar16 = ppbVar6;
            ppbVar21 = ppbVar28;
            if ((byte **)0x3 < ppbVar28) {
              ppbVar7 = (byte **)(((uint)(ppbVar28 + -1) & 0xfffffffc) + 4 + (int)ppbVar6);
              ppbVar39 = ppbVar28;
              do {
                ppbVar16 = ppbVar6 + 1;
                ppbVar39 = (byte **)((int)ppbVar39 * 0x5bd1e995 ^
                                    ((int)*ppbVar6 * 0x5bd1e995 ^
                                    (uint)((int)*ppbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppbVar6 = ppbVar16;
              } while (ppbVar16 != ppbVar7);
              ppbVar21 = (byte **)((uint)ppbVar28 & 3);
              ppbVar6 = ppbVar7;
              ppbVar28 = ppbVar39;
            }
            if (ppbVar21 == (byte **)0x2) {
LAB_0c8c14d0:
              ppbVar28 = (byte **)((uint)ppbVar28 ^ (uint)*(byte *)((int)ppbVar6 + 1) << 8);
LAB_0c8c0672:
              ppbVar16 = (byte **)0x5bd1e995;
              ppbVar28 = (byte **)(((uint)*(byte *)ppbVar6 ^ (uint)ppbVar28) * 0x5bd1e995);
            }
            else {
              if (ppbVar21 == (byte **)0x3) {
                ppbVar28 = (byte **)((uint)ppbVar28 ^ (uint)*(byte *)((int)ppbVar6 + 2) << 0x10);
                goto LAB_0c8c14d0;
              }
              if (ppbVar21 == (byte **)0x1) goto LAB_0c8c0672;
            }
            uVar25 = ((uint)ppbVar28 ^ (uint)ppbVar28 >> 0xd) * 0x5bd1e995;
            ppbVar6 = (byte **)(uVar25 ^ uVar25 >> 0xf);
            ppbVar23[1] = (byte *)ppbVar6;
            ppbVar28 = ppbRam2013d32c;
            ppbVar7 = ppbVar23;
            if (ppbRam2013d32c != (byte **)0x0) {
              ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
              uVar25 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
              if (uVar25 == 0) {
                ppbVar39 = (byte **)((uint)ppbStack_174 & (uint)ppbVar6);
              }
              else {
                ppbVar39 = ppbVar6;
                if (ppbRam2013d32c <= ppbVar6) {
                  ppbVar39 = (byte **)((int)ppbVar6 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar6 / (uint)ppbRam2013d32c));
                }
              }
              ppbVar30 = ppbRam2013d328;
              ppbVar13 = ppbStack_174;
              ppbVar16 = ppbVar39;
              if ((ppbRam2013d328[(int)ppbVar39] != (byte *)0x0) &&
                 (ppbVar21 = *(byte ***)ppbRam2013d328[(int)ppbVar39], ppbVar21 != (byte **)0x0)) {
                ppbStack_17c = ppbVar23;
                ppbStack_188 = ppbRam2013d328;
                ppbStack_184 = ppbStack_174;
                ppbStack_178 = ppbVar22;
                do {
                  ppbVar24 = (byte **)ppbVar21[1];
                  ppbVar22 = ppbStack_178;
                  if (ppbVar6 != ppbVar24) {
                    ppbVar30 = ppbStack_188;
                    ppbVar13 = ppbStack_184;
                    ppbVar7 = ppbStack_17c;
                    if (uVar25 == 0) {
                      do {
                        ppbVar16 = ppbStack_174;
                        if ((ppbVar39 != (byte **)((uint)ppbVar24 & (uint)ppbStack_174)) ||
                           (ppbVar21 = (byte **)*ppbVar21, ppbVar21 == (byte **)0x0))
                        goto LAB_0c8c0736;
                        ppbVar24 = (byte **)ppbVar21[1];
                      } while (ppbVar6 != ppbVar24);
                    }
                    else {
                      do {
                        if (ppbVar28 <= ppbVar24) {
                          ppbVar16 = (byte **)((uint)ppbVar24 / (uint)ppbVar28);
                          ppbVar24 = (byte **)((int)ppbVar24 - (int)ppbVar28 * (int)ppbVar16);
                        }
                        if ((ppbVar39 != ppbVar24) ||
                           (ppbVar21 = (byte **)*ppbVar21, ppbVar21 == (byte **)0x0))
                        goto LAB_0c8c0736;
                        ppbVar24 = (byte **)ppbVar21[1];
                      } while (ppbVar6 != ppbVar24);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar21 + 2);
                  if ((bVar1 & 1) == 0) {
                    ppbVar16 = (byte **)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar34 << 0x1f) < 0) goto LAB_0c8c1026;
                    if (ppbVar16 != (byte **)(uint)(*(byte *)ppbVar34 >> 1)) goto LAB_0c8c0722;
                    pbVar36 = (byte *)((int)ppbVar23 + 9);
LAB_0c8c105c:
                    if (ppbVar16 == (byte **)0x0) goto LAB_0c8c089a;
                    pbVar36 = pbVar36 + -1;
                    ppbVar7 = ppbVar21 + 2;
                    while( true ) {
                      ppbVar7 = (byte **)((int)ppbVar7 + 1);
                      pbVar36 = pbVar36 + 1;
                      if (*(byte *)ppbVar7 != *pbVar36) break;
                      if ((byte *)((int)ppbVar21 + (int)((int)ppbVar16 + (8 - (int)ppbVar7))) ==
                          (byte *)0x0) goto LAB_0c8c089a;
                    }
                  }
                  else {
                    ppbVar16 = (byte **)ppbVar21[3];
                    if ((int)((uint)*(byte *)ppbVar34 << 0x1f) < 0) {
LAB_0c8c1026:
                      if ((byte **)ppbVar23[3] == ppbVar16) {
                        pbVar36 = ppbVar23[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                        pbVar33 = ppbVar21[4];
                        goto LAB_0c8c0718;
                      }
                    }
                    else if (ppbVar16 == (byte **)(uint)(*(byte *)ppbVar34 >> 1)) {
                      pbVar33 = ppbVar21[4];
                      pbVar36 = (byte *)((int)ppbVar23 + 9);
LAB_0c8c0718:
                      iVar3 = FUN_0c130b48(pbVar33,pbVar36);
                      ppbVar22 = ppbStack_178;
                      if (iVar3 == 0) goto LAB_0c8c089a;
                    }
                  }
LAB_0c8c0722:
                  ppbVar21 = (byte **)*ppbVar21;
                  ppbVar30 = ppbStack_188;
                  ppbVar13 = ppbStack_184;
                  ppbVar7 = ppbStack_17c;
                  ppbVar22 = ppbStack_178;
                } while (ppbVar21 != (byte **)0x0);
              }
LAB_0c8c0736:
              fVar43 = (float)(uRam2013d334 + 1);
              fVar42 = (float)ppbVar28 * fRam2013d338;
              if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
              goto LAB_0c8c086c;
              ppbVar39 = (byte **)((int)ppbVar28 * 2);
              ppbVar23 = ppbVar7;
              if (ppbVar28 < (byte **)0x3) goto LAB_0c8c170e;
              fVar42 = (float)FPRoundInt(fVar43 / fRam2013d338,0x20,1,0);
              ppbVar6 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
              if (((uint)ppbStack_174 & (uint)ppbVar28) != 0) {
                ppbVar39 = (byte **)((int)ppbVar39 + 1);
              }
              if (ppbVar39 < ppbVar6) {
                ppbVar39 = ppbVar6;
              }
              if (ppbVar39 != (byte **)0x1) goto LAB_0c8c0792;
              ppbVar39 = (byte **)0x2;
LAB_0c8c1544:
              fVar42 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
              ppbVar34 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
              ppbVar21 = ppbVar39;
              if (((byte **)0x2 < ppbVar28) &&
                 (ppbVar6 = (byte **)((int)ppbVar28 + -1), ((uint)ppbVar6 & (uint)ppbVar28) == 0)) {
                if ((byte **)0x1 < ppbVar34) {
                  ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar34 + -1)));
                  ppbVar23 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                  if (ppbVar39 < ppbVar23) goto LAB_0c8c1af0;
                  goto LAB_0c8c1af6;
                }
                if (ppbVar34 <= ppbVar39) goto LAB_0c8c1574;
                ppbVar21 = (byte **)0x1;
LAB_0c8c1afe:
                ppbVar34 = (byte **)FUN_0c689664((int)ppbVar21 * 4);
                ppbVar16 = ppbRam2013d328;
                bVar40 = ppbRam2013d328 != (byte **)0x0;
                ppbRam2013d328 = ppbVar34;
                if (bVar40) {
                  FUN_0c688864(ppbVar16,(int)ppbRam2013d32c << 2);
                }
                pbVar36 = (byte *)0x0;
                ppbRam2013d32c = ppbVar21;
                *ppbRam2013d328 = (byte *)0x0;
                if (ppbVar21 == (byte **)0x1) {
                  ppbVar28 = ppbRam2013d32c;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    ppbVar16 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                    ppbVar34 = ppbRam2013d330;
                    ppbRam2013d328[(uint)ppbVar16 & (uint)pbVar36] = (byte *)0x2013d330;
                    uVar25 = (uint)ppbVar16 & (uint)pbVar36;
                    ppbVar16 = (byte **)*ppbVar34;
                    while (ppbVar21 = ppbVar16, ppbVar28 = ppbRam2013d32c, ppbVar21 != (byte **)0x0)
                    {
                      uVar35 = (uint)ppbVar21[1] & (uint)pbVar36;
                      if (uVar35 != uVar25) {
                        if (ppbRam2013d328[uVar35] == (byte *)0x0) {
                          ppbRam2013d328[uVar35] = (byte *)ppbVar34;
                        }
                        else {
                          *ppbVar34 = *ppbVar21;
                          *ppbVar21 = *(byte **)ppbRam2013d328[uVar35];
                          *(byte ***)ppbRam2013d328[uVar35] = ppbVar21;
                          ppbVar21 = ppbVar34;
                          uVar35 = uVar25;
                        }
                      }
                      uVar25 = uVar35;
                      ppbVar34 = ppbVar21;
                      ppbVar16 = (byte **)*ppbVar21;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    pbVar36 = (byte *)((int)ppbRam2013d328 + iVar3);
                    pbVar36[0] = 0;
                    ppbVar34 = ppbRam2013d330;
                    pbVar36[1] = 0;
                    pbVar36[2] = 0;
                    pbVar36[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)ppbVar21 * 4 - iVar3 != 0);
                  ppbVar28 = ppbRam2013d32c;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar36 = (byte *)((int)ppbVar21 + -1);
                    ppbVar16 = (byte **)ppbRam2013d330[1];
                    if (((uint)pbVar36 & (uint)ppbVar21) == 0) goto LAB_0c8c2a16;
                    if (ppbVar21 <= ppbVar16) {
                      ppbVar16 = (byte **)((int)ppbVar16 -
                                          (int)ppbVar21 * ((uint)ppbVar16 / (uint)ppbVar21));
                    }
                    ppbRam2013d328[(int)ppbVar16] = (byte *)0x2013d330;
                    ppbVar23 = (byte **)*ppbVar34;
                    while (ppbVar6 = ppbVar23, ppbVar28 = ppbRam2013d32c, ppbVar6 != (byte **)0x0) {
                      ppbVar28 = (byte **)ppbVar6[1];
                      if (ppbVar21 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbVar21 * ((uint)ppbVar28 / (uint)ppbVar21));
                      }
                      if (ppbVar28 != ppbVar16) {
                        if (ppbRam2013d328[(int)ppbVar28] == (byte *)0x0) {
                          ppbRam2013d328[(int)ppbVar28] = (byte *)ppbVar34;
                        }
                        else {
                          *ppbVar34 = *ppbVar6;
                          *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar28];
                          *(byte ***)ppbRam2013d328[(int)ppbVar28] = ppbVar6;
                          ppbVar6 = ppbVar34;
                          ppbVar28 = ppbVar16;
                        }
                      }
                      ppbVar16 = ppbVar28;
                      ppbVar34 = ppbVar6;
                      ppbVar23 = (byte **)*ppbVar6;
                    }
                  }
                }
                goto LAB_0c8c085e;
              }
              ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar34);
              ppbVar34 = ppbVar6;
              if (ppbVar39 < ppbVar23) {
LAB_0c8c1af0:
                bVar40 = ppbVar28 <= ppbVar23;
                ppbVar21 = ppbVar23;
                ppbVar28 = ppbRam2013d32c;
                if (bVar40) goto LAB_0c8c085e;
LAB_0c8c1af6:
                cVar41 = (byte **)0x3fffffff < ppbVar21;
                if ((bool)cVar41) goto LAB_0c8c2b72;
                goto LAB_0c8c1afe;
              }
LAB_0c8c1574:
              ppbVar23 = ppbRam2013d328;
              ppbVar6 = ppbVar34;
              if (ppbVar39 != (byte **)0x0) goto LAB_0c8c1af6;
              if (ppbRam2013d328 == (byte **)0x0) {
                ppbVar30 = (byte **)0x0;
                ppbRam2013d328 = ppbVar39;
              }
              else {
                ppbRam2013d328 = ppbVar39;
                FUN_0c688864(ppbVar23,(int)ppbRam2013d32c << 2);
                ppbVar30 = ppbRam2013d328;
              }
              ppbVar28 = (byte **)0x0;
              ppbVar13 = (byte **)0xffffffff;
              ppbVar6 = (byte **)ppbVar7[1];
              ppbRam2013d32c = ppbVar39;
LAB_0c8c159c:
              ppbVar6 = (byte **)((uint)ppbVar6 & (uint)ppbVar13);
              pbVar36 = ppbVar30[(int)ppbVar6];
              uVar25 = 0;
              if (pbVar36 == (byte *)0x0) {
LAB_0c8c15ac:
                *ppbVar7 = (byte *)ppbRam2013d330;
                ppbRam2013d330 = ppbVar7;
                ppbRam2013d328[(int)ppbVar6] = (byte *)0x2013d330;
                ppbVar34 = ppbRam2013d328;
                ppbVar16 = (byte **)0x0;
                if (*ppbVar7 != (byte *)0x0) {
                  ppbVar16 = *(byte ***)(*ppbVar7 + 4);
                  if (uVar25 == 0) {
                    ppbVar16 = (byte **)((uint)ppbVar16 & (uint)ppbVar13);
                  }
                  else if (ppbVar28 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar28 * ((uint)ppbVar16 / (uint)ppbVar28));
                  }
                  ppbRam2013d328[(int)ppbVar16] = (byte *)ppbVar7;
                  ppbVar16 = ppbVar34;
                }
              }
              else {
LAB_0c8c088a:
                ppbVar16 = *(byte ***)pbVar36;
                *ppbVar7 = (byte *)ppbVar16;
                *(byte ***)pbVar36 = ppbVar7;
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
              if (ppbVar22 != (byte **)0x0) {
                ppbVar16 = (byte **)(uint)*(byte *)(ppbVar22 + 2);
                ppbVar34 = (byte **)*ppbVar22;
                if ((int)ppbVar16 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(ppbVar22,0x1c), ppbVar22 = ppbVar34, ppbVar34 != (byte **)0x0) {
                  while( true ) {
                    ppbVar16 = (byte **)(uint)*(byte *)(ppbVar22 + 2);
                    ppbVar34 = (byte **)*ppbVar22;
                    if (-1 < (int)ppbVar16 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(ppbVar22[4],(uint)ppbVar22[2] & 0xfffffffe);
                    FUN_0c688864(ppbVar22,0x1c);
                    ppbVar22 = ppbVar34;
                    if (ppbVar34 == (byte **)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              goto LAB_0c8c0a6c;
            }
            fVar43 = (float)(uRam2013d334 + 1);
            if ((int)((uint)(fRam2013d338 * 0.0 < fVar43) << 0x1f) < 0) {
              ppbVar39 = (byte **)0x0;
LAB_0c8c170e:
              ppbVar34 = (byte **)((int)ppbVar39 + 1);
              ppbVar7 = ppbVar23;
            }
            else {
              ppbVar34 = (byte **)0x1;
            }
            fVar42 = (float)FPRoundInt(fVar43 / fRam2013d338,0x20,1,0);
            ppbVar39 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
            if (ppbVar39 < ppbVar34) {
              ppbVar39 = ppbVar34;
            }
            if (ppbVar39 == (byte **)0x1) {
              if ((byte **)0x1 < ppbVar28) {
                ppbVar39 = (byte **)0x2;
                ppbVar6 = (byte **)0x1;
                goto LAB_0c8c153e;
              }
              ppbVar16 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d328 != (byte **)0x0) {
                ppbVar39 = (byte **)0x2;
                ppbVar34 = ppbRam2013d328;
                ppbRam2013d328 = ppbVar16;
LAB_0c8c07b6:
                FUN_0c688864(ppbVar34,(int)ppbRam2013d32c << 2);
                goto LAB_0c8c07c0;
              }
              ppbVar39 = (byte **)0x2;
              ppbRam2013d328 = ppbVar16;
              *ppbVar16 = (byte *)0x0;
              ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
              iVar3 = 4;
              do {
                pbVar36 = (byte *)((int)ppbRam2013d328 + iVar3);
                pbVar36[0] = 0;
                ppbVar16 = ppbRam2013d330;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)ppbVar39 * 4 - iVar3 != 0);
              ppbVar28 = ppbRam2013d32c;
              if (ppbRam2013d330 != (byte **)0x0) {
                pbVar36 = (byte *)((int)ppbVar39 + -1);
                ppbVar34 = (byte **)ppbRam2013d330[1];
                if (((uint)pbVar36 & (uint)ppbVar39) != 0) {
                  if (ppbVar39 <= ppbVar34) {
                    ppbVar34 = (byte **)((int)ppbVar34 -
                                        (int)ppbVar39 * ((uint)ppbVar34 / (uint)ppbVar39));
                  }
                  ppbRam2013d328[(int)ppbVar34] = (byte *)0x2013d330;
                  ppbVar21 = (byte **)*ppbVar16;
joined_r0x0c8c07fe:
                  ppbVar28 = ppbRam2013d32c;
                  if (ppbVar21 != (byte **)0x0) {
                    do {
                      ppbVar23 = (byte **)ppbVar21[1];
                      if (ppbVar39 <= ppbVar23) {
                        ppbVar23 = (byte **)((int)ppbVar23 -
                                            (int)ppbVar39 * ((uint)ppbVar23 / (uint)ppbVar39));
                      }
                      if (ppbVar23 != ppbVar34) {
                        if (ppbRam2013d328[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c8c0824;
                        ppbRam2013d328[(int)ppbVar23] = (byte *)ppbVar16;
                      }
                      ppbVar6 = (byte **)*ppbVar21;
                      ppbVar16 = ppbVar21;
                      ppbVar21 = ppbVar6;
                      ppbVar28 = ppbRam2013d32c;
                      ppbVar34 = ppbVar23;
                      if (ppbVar6 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c085e;
                }
LAB_0c8c1a26:
                ppbVar16 = ppbRam2013d330;
                ppbRam2013d328[(uint)ppbVar34 & (uint)pbVar36] = (byte *)0x2013d330;
                uVar25 = (uint)ppbVar34 & (uint)pbVar36;
                ppbVar34 = (byte **)*ppbVar16;
                while (ppbVar21 = ppbVar34, ppbVar28 = ppbRam2013d32c, ppbVar21 != (byte **)0x0) {
                  uVar35 = (uint)ppbVar21[1] & (uint)pbVar36;
                  if (uVar35 != uVar25) {
                    if (ppbRam2013d328[uVar35] == (byte *)0x0) {
                      ppbRam2013d328[uVar35] = (byte *)ppbVar16;
                    }
                    else {
                      *ppbVar16 = *ppbVar21;
                      *ppbVar21 = *(byte **)ppbRam2013d328[uVar35];
                      *(byte ***)ppbRam2013d328[uVar35] = ppbVar21;
                      ppbVar21 = ppbVar16;
                      uVar35 = uVar25;
                    }
                  }
                  uVar25 = uVar35;
                  ppbVar16 = ppbVar21;
                  ppbVar34 = (byte **)*ppbVar21;
                }
              }
LAB_0c8c085e:
              ppbVar13 = (byte **)((int)ppbVar28 + -1);
              ppbVar6 = (byte **)ppbVar7[1];
              uVar25 = (uint)ppbVar28 & (uint)ppbVar13;
              ppbVar30 = ppbRam2013d328;
LAB_0c8c086c:
              if (uVar25 == 0) goto LAB_0c8c159c;
              if (ppbVar28 <= ppbVar6) {
                ppbVar6 = (byte **)((int)ppbVar6 - (int)ppbVar28 * ((uint)ppbVar6 / (uint)ppbVar28))
                ;
              }
              pbVar36 = ppbVar30[(int)ppbVar6];
              if (pbVar36 == (byte *)0x0) goto LAB_0c8c15ac;
              goto LAB_0c8c088a;
            }
LAB_0c8c0792:
            ppbVar6 = (byte **)((int)ppbVar39 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar39) != 0) {
              ppbVar39 = (byte **)FUN_0c14b6ec(ppbVar39);
              ppbVar28 = ppbRam2013d32c;
            }
            if (ppbVar39 <= ppbVar28) {
LAB_0c8c153e:
              if (ppbVar39 < ppbVar28) goto LAB_0c8c1544;
              goto LAB_0c8c085e;
            }
            cVar41 = (byte **)0x3fffffff < ppbVar39;
            if (!(bool)cVar41) {
              ppbVar16 = (byte **)FUN_0c689664((int)ppbVar39 << 2);
              bVar40 = ppbRam2013d328 != (byte **)0x0;
              ppbVar34 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar16;
              if (bVar40) goto LAB_0c8c07b6;
LAB_0c8c07c0:
              pbVar36 = (byte *)0x0;
              ppbRam2013d32c = ppbVar39;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar39 != (byte **)0x1) goto LAB_0c8c07cc;
              ppbVar28 = ppbRam2013d32c;
              if (ppbRam2013d330 != (byte **)0x0) {
                ppbVar34 = (byte **)ppbRam2013d330[1];
                goto LAB_0c8c1a26;
              }
              goto LAB_0c8c085e;
            }
LAB_0c8c2b72:
            uVar2 = 0xc8c2b77;
            heapcheck();
            iVar4 = iRam0000001f;
            ppbVar34 = ppbRam0000001b;
            pbVar36 = pbRam00000017;
            iVar3 = iRam00000013;
            if (cVar41 == '\0') {
              piVar18 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar25 = piVar18[1];
              uVar35 = *(uint *)(piVar18[2] + 4);
              if ((uVar25 & uVar25 - 1) == 0) {
                uVar35 = uVar35 & uVar25 - 1;
              }
              else if (uVar25 <= uVar35) {
                uVar35 = uVar35 - uVar25 * (uVar35 / uVar25);
              }
              *(int **)(*piVar18 + uVar35 * 4) = piVar18 + 2;
              pppbVar31 = pppbVar37;
LAB_0c8c2be8:
              ppbVar34 = *(byte ***)((int)pppbVar31 + 0xc);
            }
            else {
              iVar9 = 0x13;
              pppbVar32 = &ppbStack_188;
              if (cVar41 == '\0') goto LAB_0c8c2c30;
              if (cVar41 == '\0') goto LAB_0c8c2c0c;
              piVar18 = (int *)0x13;
              uStack_18c = uVar2;
              puStack_190 = (undefined1 *)&ppbStack_188;
              ppbStack_194 = ppbVar21;
              ppbStack_198 = ppbVar39;
              pppbVar31 = (byte ***)auStack_1b0;
              pppbVar37 = (byte ***)auStack_1b0;
              uStack_19c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_1ac = iVar3;
              pbStack_1a8 = pbRam00000017;
              pbRam00000017 = (byte *)0x0;
              ppbStack_1a4 = ppbRam0000001b;
              ppbRam0000001b = (byte **)0x0;
              iStack_1a0 = iVar4;
              if (iVar4 != 0) {
                pbVar33 = ppbVar34[1];
                if (((uint)pbVar36 & (uint)(pbVar36 + -1)) == 0) {
                  pbVar33 = (byte *)((uint)pbVar33 & (uint)(pbVar36 + -1));
                }
                else if (pbVar36 <= pbVar33) {
                  pbVar33 = pbVar33 + -((int)pbVar36 * ((uint)pbVar33 / (uint)pbVar36));
                }
                *(byte ****)(iVar3 + (int)pbVar33 * 4) = &ppbStack_1a4;
                pppbVar31 = (byte ***)auStack_1b0;
                if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
                goto LAB_0c8c2be8;
              }
            }
            if (ppbVar34 != (byte **)0x0) {
              ppbVar6 = ppbVar34 + 2;
              ppbVar21 = (byte **)*ppbVar34;
              if ((int)((uint)*(byte *)(ppbVar34 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
              while (FUN_0c688864(ppbVar34,0x24), ppbVar21 != (byte **)0x0) {
                while( true ) {
                  ppbVar6 = ppbVar21 + 2;
                  ppbVar16 = (byte **)(uint)*(byte *)(ppbVar21 + 5);
                  ppbVar39 = ppbVar21;
                  ppbVar21 = (byte **)*ppbVar21;
LAB_0c8c2c0c:
                  ppbVar34 = ppbVar39;
                  if (-1 < (int)ppbVar16 << 0x1f) break;
LAB_0c8c2c10:
                  FUN_0c688864(ppbVar6[5],(uint)ppbVar6[3] & 0xfffffffe);
                  FUN_0c688864(ppbVar34,0x24);
                  if (ppbVar21 == (byte **)0x0) goto LAB_0c8c2c28;
                }
              }
            }
LAB_0c8c2c28:
            iVar9 = *(int *)((int)pppbVar31 + 4);
            *(undefined4 *)((int)pppbVar31 + 4) = 0;
            pppbVar32 = pppbVar31;
            if (iVar9 == 0) {
              return;
            }
LAB_0c8c2c30:
            FUN_0c688864(iVar9,*(int *)((int)pppbVar32 + 8) << 2);
            return;
          }
        }
        ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
        ppbVar34 = ppbStack_174 + 7;
        ppbVar21 = (byte **)*ppbStack_174;
        ppbVar39 = ppbRam2013d354;
        do {
          ppbVar23 = ppbVar39;
          ppbRam2013d354 = ppbVar39;
          if (ppbVar39 != (byte **)0x0) {
            pbVar36 = (byte *)((int)ppbVar39 + -1);
            ppbVar16 = (byte **)((uint)ppbVar39 & (uint)pbVar36);
            if (ppbVar16 == (byte **)0x0) {
              ppbVar6 = (byte **)((uint)ppbVar21 & (uint)pbVar36);
            }
            else {
              ppbVar6 = ppbVar21;
              if (ppbVar39 <= ppbVar21) {
                ppbVar6 = (byte **)((int)ppbVar21 -
                                   (int)ppbVar39 * ((uint)ppbVar21 / (uint)ppbVar39));
              }
            }
            ppbVar23 = (byte **)((int)ppbVar6 << 2);
            if ((ppbRam2013d350[(int)ppbVar6] != (byte *)0x0) &&
               (piVar18 = *(int **)ppbRam2013d350[(int)ppbVar6], piVar18 != (int *)0x0)) {
              if (ppbVar16 == (byte **)0x0) {
                do {
                  if (ppbVar21 == (byte **)piVar18[1]) {
                    ppbVar16 = (byte **)piVar18[2];
                    if (ppbVar21 == ppbVar16) goto joined_r0x0c8c03ce;
                  }
                  else {
                    ppbVar16 = (byte **)((uint)piVar18[1] & (uint)pbVar36);
                    if (ppbVar6 != ppbVar16) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
              else {
                do {
                  ppbVar16 = (byte **)piVar18[1];
                  if (ppbVar21 == ppbVar16) {
                    ppbVar16 = (byte **)piVar18[2];
                    if (ppbVar21 == ppbVar16) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (ppbVar39 <= ppbVar16) {
                      ppbVar16 = (byte **)((int)ppbVar16 -
                                          (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39));
                    }
                    if (ppbVar6 != ppbVar16) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
            }
          }
          ppbVar28 = (byte **)FUN_0c689664(0x24);
          ppbVar6 = ppbVar28 + 2;
          if (ppbVar6 != (byte **)0x0) {
            pbVar36 = ppbVar34[-5];
            ppbVar28[2] = ppbVar34[-7];
            ppbVar28[4] = pbVar36;
            bVar1 = *(byte *)(ppbVar34 + -4);
            ppbVar28[3] = ppbVar34[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppbVar16 = (byte **)ppbVar34[-3];
              ppbStack_174 = (byte **)ppbVar34[-2];
              if (ppbVar16 < (byte **)0xb) {
                *(byte *)(ppbVar28 + 5) = (byte)((int)ppbVar16 << 1);
                pbVar36 = (byte *)((int)ppbVar28 + 0x15);
                ppbStack_178 = ppbVar6;
              }
              else {
                cVar41 = (byte **)0xffffffee < ppbVar16;
                ppbStack_180 = ppbVar6;
                if ((byte **)0xffffffef < ppbVar16) goto LAB_0c8c2b72;
                ppbStack_178 = (byte **)((uint)(ppbVar16 + 4) & 0xfffffff0);
                ppbStack_17c = ppbVar16;
                pbVar36 = (byte *)FUN_0c689664(ppbStack_178);
                ppbStack_180[4] = (byte *)ppbStack_17c;
                ppbStack_180[5] = pbVar36;
                ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
                ppbVar16 = ppbStack_17c;
                ppbStack_178 = ppbStack_180;
              }
              func_0x0c4c7d80(pbVar36,ppbStack_174,(byte *)((int)ppbVar16 + 1));
              ppbVar6 = ppbStack_178;
            }
            else {
              pbVar36 = ppbVar34[-3];
              pbVar33 = ppbVar34[-2];
              ppbVar28[5] = ppbVar34[-4];
              ppbVar28[6] = pbVar36;
              ppbVar28[7] = pbVar33;
            }
            ppbVar16 = (byte **)(uint)*(byte *)(ppbVar34 + -1);
            *(byte *)(ppbVar6 + 6) = *(byte *)(ppbVar34 + -1);
          }
          fVar42 = fRam2013d360;
          fVar44 = (float)(uRam2013d35c + 1);
          fVar43 = (float)ppbVar39 * fRam2013d360;
          ppbVar28[1] = (byte *)ppbVar21;
          *ppbVar28 = (byte *)0x0;
          if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
            ppbVar22 = ppbRam2013d350;
            if (ppbVar39 == (byte **)0x0) {
              ppbVar23 = (byte **)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            pbVar36 = *(byte **)((int)ppbVar22 + (int)ppbVar23);
            if (pbVar36 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            ppbVar16 = *(byte ***)pbVar36;
            *ppbVar28 = (byte *)ppbVar16;
            *(byte ***)pbVar36 = ppbVar28;
          }
          else {
            ppbVar23 = (byte **)((int)ppbVar39 * 2);
            if (ppbVar39 < (byte **)0x3) {
              ppbVar23 = (byte **)((int)ppbVar23 + 1);
            }
            else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
              ppbVar23 = (byte **)((int)ppbVar23 + 1);
            }
LAB_0c8c0ec8:
            fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
            ppbVar22 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
            if (ppbVar22 < ppbVar23) {
              ppbVar22 = ppbVar23;
            }
            if (ppbVar22 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d354) {
                ppbVar22 = (byte **)0x2;
                goto LAB_0c8c1352;
              }
              ppbVar16 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d350 != (byte **)0x0) {
                ppbVar22 = (byte **)0x2;
                ppbVar23 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar16;
                goto LAB_0c8c0f16;
              }
              ppbRam2013d350 = ppbVar16;
              *ppbVar16 = (byte *)0x0;
              ppbVar22 = (byte **)0x2;
              ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
              iVar3 = 4;
              do {
                ppbVar16 = ppbRam2013d350;
                pbVar36 = (byte *)((int)ppbRam2013d350 + iVar3);
                pbVar36[0] = 0;
                ppbVar23 = ppbRam2013d358;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)ppbVar22 * 4);
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar16 = (byte **)((int)ppbVar22 + -1);
                ppbVar6 = (byte **)ppbRam2013d358[1];
                if (((uint)ppbVar16 & (uint)ppbVar22) != 0) {
                  if (ppbVar22 <= ppbVar6) {
                    ppbVar6 = (byte **)((int)ppbVar6 -
                                       (int)ppbVar22 * ((uint)ppbVar6 / (uint)ppbVar22));
                  }
                  ppbVar16 = (byte **)0x0;
                  ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                  ppbVar39 = (byte **)*ppbVar23;
joined_r0x0c8c0f72:
                  if (ppbVar39 != (byte **)0x0) {
                    do {
                      ppbVar7 = ppbRam2013d350;
                      ppbVar30 = (byte **)ppbVar39[1];
                      if (ppbVar22 <= ppbVar30) {
                        ppbVar16 = (byte **)((uint)ppbVar30 / (uint)ppbVar22);
                        ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbVar22 * (int)ppbVar16);
                      }
                      if (ppbVar30 != ppbVar6) {
                        if (ppbRam2013d350[(int)ppbVar30] != (byte *)0x0) goto code_r0x0c8c0f92;
                        ppbRam2013d350[(int)ppbVar30] = (byte *)ppbVar23;
                        ppbVar16 = ppbVar7;
                      }
                      ppbVar7 = (byte **)*ppbVar39;
                      ppbVar6 = ppbVar30;
                      ppbVar23 = ppbVar39;
                      ppbVar39 = ppbVar7;
                      if (ppbVar7 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                ppbVar23 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar6 & (uint)ppbVar16] = (byte *)0x2013d358;
                uVar25 = (uint)ppbVar6 & (uint)ppbVar16;
                ppbVar6 = (byte **)*ppbVar23;
                while (ppbVar39 = ppbVar6, ppbVar39 != (byte **)0x0) {
                  uVar35 = (uint)ppbVar39[1] & (uint)ppbVar16;
                  if (uVar25 != uVar35) {
                    if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                      ppbRam2013d350[uVar35] = (byte *)ppbVar23;
                    }
                    else {
                      *ppbVar23 = *ppbVar39;
                      *ppbVar39 = *(byte **)ppbRam2013d350[uVar35];
                      *(byte ***)ppbRam2013d350[uVar35] = ppbVar39;
                      uVar35 = uVar25;
                      ppbVar39 = ppbVar23;
                    }
                  }
                  uVar25 = uVar35;
                  ppbVar23 = ppbVar39;
                  ppbVar6 = (byte **)*ppbVar39;
                }
              }
            }
            else {
              ppbVar6 = (byte **)((int)ppbVar22 + -1);
              if (((uint)ppbVar6 & (uint)ppbVar22) != 0) {
                ppbVar22 = (byte **)FUN_0c14b6ec(ppbVar22);
              }
              if (ppbRam2013d354 < ppbVar22) {
                cVar41 = (byte **)0x3fffffff < ppbVar22;
                ppbVar39 = ppbRam2013d354;
                if ((bool)cVar41) goto LAB_0c8c2b72;
                ppbVar16 = (byte **)FUN_0c689664((int)ppbVar22 << 2);
                bVar40 = ppbRam2013d350 != (byte **)0x0;
                ppbVar23 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar16;
                if (bVar40) {
LAB_0c8c0f16:
                  FUN_0c688864(ppbVar23,(int)ppbRam2013d354 << 2);
                }
                ppbVar16 = (byte **)0x0;
                ppbRam2013d354 = ppbVar22;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar22 != (byte **)0x1) goto LAB_0c8c0f34;
                if (ppbRam2013d358 != (byte **)0x0) {
                  ppbVar16 = (byte **)0x0;
                  ppbVar6 = (byte **)ppbRam2013d358[1];
                  goto LAB_0c8c185c;
                }
              }
              else {
LAB_0c8c1352:
                ppbVar6 = ppbVar22;
                ppbVar39 = ppbRam2013d354;
                if (ppbVar6 < ppbRam2013d354) {
                  fVar42 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                  if ((ppbRam2013d354 < (byte **)0x3) ||
                     (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                    ppbVar23 = (byte **)FUN_0c14b6ec();
                    if (ppbVar6 < ppbVar23) {
LAB_0c8c1480:
                      ppbVar6 = ppbVar23;
                      if (ppbVar39 <= ppbVar23) goto LAB_0c8c0fd2;
                    }
                    else {
LAB_0c8c1a88:
                      ppbVar23 = ppbRam2013d350;
                      if (ppbVar6 == (byte **)0x0) {
                        if (ppbRam2013d350 == (byte **)0x0) {
                          ppbVar22 = (byte **)0x0;
                          ppbRam2013d350 = ppbVar6;
                        }
                        else {
                          ppbRam2013d350 = ppbVar6;
                          FUN_0c688864(ppbVar23,(int)ppbRam2013d354 << 2);
                          ppbVar22 = ppbRam2013d350;
                        }
                        ppbVar39 = (byte **)0x0;
                        ppbVar23 = (byte **)((int)ppbVar21 << 2);
                        ppbRam2013d354 = ppbVar6;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar41 = (byte **)0x3fffffff < ppbVar6;
                    if ((bool)cVar41) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar23) {
                      ppbVar16 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                      ppbVar23 = (byte **)(1 << ((uint)ppbVar16 & 0xff));
                      if (ppbVar6 < ppbVar23) goto LAB_0c8c1480;
                      goto LAB_0c8c1398;
                    }
                    if (ppbVar23 <= ppbVar6) goto LAB_0c8c1a88;
                    ppbVar6 = (byte **)0x1;
                  }
                  ppbStack_174 = ppbVar6;
                  ppbVar23 = (byte **)FUN_0c689664((int)ppbVar6 * 4);
                  ppbVar16 = ppbRam2013d350;
                  bVar40 = ppbRam2013d350 != (byte **)0x0;
                  ppbRam2013d350 = ppbVar23;
                  if (bVar40) {
                    FUN_0c688864(ppbVar16,(int)ppbRam2013d354 << 2);
                  }
                  ppbVar16 = (byte **)0x0;
                  ppbRam2013d354 = ppbStack_174;
                  *ppbRam2013d350 = (byte *)0x0;
                  if (ppbStack_174 == (byte **)0x1) {
                    if (ppbRam2013d358 != (byte **)0x0) {
                      ppbVar23 = (byte **)ppbRam2013d358[1];
                      goto LAB_0c8c296a;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar36 = (byte *)((int)ppbRam2013d350 + iVar3);
                      pbVar36[0] = 0;
                      ppbVar39 = ppbRam2013d358;
                      ppbVar22 = ppbRam2013d350;
                      pbVar36[1] = 0;
                      pbVar36[2] = 0;
                      pbVar36[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)ppbVar6 * 4 - iVar3 != 0);
                    if (ppbRam2013d358 != (byte **)0x0) {
                      ppbVar16 = (byte **)((int)ppbStack_174 + -1);
                      ppbVar23 = (byte **)ppbRam2013d358[1];
                      if (((uint)ppbVar16 & (uint)ppbStack_174) != 0) {
                        if (ppbStack_174 <= ppbVar23) {
                          ppbVar23 = (byte **)((int)ppbVar23 -
                                              (int)ppbStack_174 *
                                              ((uint)ppbVar23 / (uint)ppbStack_174));
                        }
                        ppbRam2013d350[(int)ppbVar23] = (byte *)0x2013d358;
                        ppbVar6 = (byte **)*ppbVar39;
                        ppbVar16 = ppbVar22;
joined_r0x0c8c141c:
                        if (ppbVar6 != (byte **)0x0) {
                          do {
                            ppbVar16 = (byte **)ppbVar6[1];
                            if (ppbStack_174 <= ppbVar16) {
                              ppbVar16 = (byte **)((int)ppbVar16 -
                                                  (int)ppbStack_174 *
                                                  ((uint)ppbVar16 / (uint)ppbStack_174));
                            }
                            if (ppbVar16 != ppbVar23) {
                              if (ppbRam2013d350[(int)ppbVar16] != (byte *)0x0)
                              goto code_r0x0c8c1434;
                              ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar39;
                            }
                            ppbVar22 = (byte **)*ppbVar6;
                            ppbVar39 = ppbVar6;
                            ppbVar6 = ppbVar22;
                            ppbVar23 = ppbVar16;
                            if (ppbVar22 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0fd2;
                      }
LAB_0c8c296a:
                      ppbVar6 = ppbRam2013d358;
                      ppbRam2013d350[(uint)ppbVar23 & (uint)ppbVar16] = (byte *)0x2013d358;
                      uVar25 = (uint)ppbVar23 & (uint)ppbVar16;
                      ppbVar23 = (byte **)*ppbVar6;
                      while (ppbVar39 = ppbVar23, ppbVar39 != (byte **)0x0) {
                        uVar35 = (uint)ppbVar39[1] & (uint)ppbVar16;
                        if (uVar35 != uVar25) {
                          if (ppbRam2013d350[uVar35] == (byte *)0x0) {
                            ppbRam2013d350[uVar35] = (byte *)ppbVar6;
                          }
                          else {
                            *ppbVar6 = *ppbVar39;
                            *ppbVar39 = *(byte **)ppbRam2013d350[uVar35];
                            *(byte ***)ppbRam2013d350[uVar35] = ppbVar39;
                            ppbVar39 = ppbVar6;
                            uVar35 = uVar25;
                          }
                        }
                        uVar25 = uVar35;
                        ppbVar6 = ppbVar39;
                        ppbVar23 = (byte **)*ppbVar39;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            ppbVar39 = ppbRam2013d354;
            ppbVar22 = ppbRam2013d350;
            if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
              ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
              ppbVar23 = (byte **)((int)ppbVar21 << 2);
              goto LAB_0c8c0384;
            }
            if (ppbVar21 < ppbRam2013d354) goto LAB_0c8c10b4;
            iVar3 = (int)ppbVar21 - (int)ppbRam2013d354 * ((uint)ppbVar21 / (uint)ppbRam2013d354);
            ppbVar23 = (byte **)(iVar3 * 4);
            pbVar36 = ppbRam2013d350[iVar3];
            if (pbVar36 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            ppbVar21 = ppbVar28;
            *ppbVar28 = (byte *)ppbRam2013d358;
            ppbRam2013d358 = ppbVar21;
            pbVar36 = (byte *)((int)ppbVar22 + (int)ppbVar23);
            pbVar36[0] = 0x58;
            ppbVar21 = ppbRam2013d350;
            pbVar36[1] = 0xd3;
            pbVar36[2] = 0x13;
            pbVar36[3] = 0x20;
            if (*ppbVar28 != (byte *)0x0) {
              ppbVar16 = *(byte ***)(*ppbVar28 + 4);
              if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
                ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar39 + -1));
              }
              else if (ppbVar39 <= ppbVar16) {
                ppbVar16 = (byte **)((int)ppbVar16 -
                                    (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39));
              }
              ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar28;
              ppbVar16 = ppbVar21;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (ppbVar34 == &pbStack_28) goto LAB_0c8bff32;
          ppbVar34 = ppbVar34 + 7;
          ppbVar21 = (byte **)ppbVar34[-7];
          ppbVar39 = ppbRam2013d354;
        } while( true );
      }
      uVar35 = uVar25 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar35;
      iVar3 = FUN_0c689664(uVar35);
      uVar35 = *(uint *)(unaff_r7 + 8);
      piVar18[6] = iVar3;
      piVar18[4] = uVar35 | 1;
      piVar18[5] = uVar25;
    }
    func_0x0c4c7d80(iVar3,uVar2,uVar25 + 1);
  }
  else {
    iVar3 = *(int *)(pbVar33 + 4);
    iVar4 = *(int *)(pbVar33 + 8);
    piVar18[4] = *(int *)pbVar33;
    piVar18[5] = iVar3;
    piVar18[6] = iVar4;
  }
  *piVar18 = 0;
  piVar18[1] = 0;
  iVar3 = *(int *)(unaff_r7 + 0x10);
  piVar18[2] = (int)piVar29;
  *piVar5 = (int)piVar18;
  iVar4 = **(int **)(iVar3 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar3 + 0xc) = iVar4;
    piVar18 = (int *)*piVar5;
  }
  iVar3 = *(int *)(unaff_r7 + 0x10);
  piVar5 = *(int **)(iVar3 + 0x10);
  bVar40 = piVar5 == piVar18;
  if (bVar40) {
    iVar3 = 1;
  }
  uVar17 = (undefined1)iVar3;
  if (!bVar40) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar17;
  if (!bVar40) {
    do {
      piVar29 = (int *)piVar18[2];
      if ((char)piVar29[3] != '\0') break;
      piVar20 = (int *)piVar29[2];
      piVar10 = (int *)*piVar20;
      if (piVar29 == piVar10) {
        piVar10 = (int *)piVar20[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar29 != piVar18) {
            piVar18 = (int *)piVar29[1];
            iVar3 = *piVar18;
            piVar29[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar29;
              piVar20 = (int *)piVar29[2];
            }
            piVar18[2] = (int)piVar20;
            piVar5 = (int *)*piVar20;
            if (piVar29 == piVar5) {
              *piVar20 = (int)piVar18;
            }
            if (piVar29 != piVar5) {
              piVar20[1] = (int)piVar18;
            }
            *piVar18 = (int)piVar29;
            piVar29[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar29 = piVar18;
          }
          *(undefined1 *)(piVar29 + 3) = 1;
          iVar4 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar3 = *(int *)(iVar4 + 4);
          *piVar20 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar20;
          }
          piVar5 = (int *)piVar20[2];
          *(int **)(iVar4 + 8) = piVar5;
          piVar18 = (int *)*piVar5;
          if (piVar18 == piVar20) {
            *piVar5 = iVar4;
          }
          if (piVar18 != piVar20) {
            piVar5[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar20;
          piVar20[2] = iVar4;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar29 == piVar18) {
          iVar3 = piVar18[1];
          *piVar29 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar29;
            piVar20 = (int *)piVar29[2];
          }
          piVar18[2] = (int)piVar20;
          piVar5 = (int *)*piVar20;
          if (piVar29 == piVar5) {
            *piVar20 = (int)piVar18;
          }
          if (piVar29 != piVar5) {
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
        iVar3 = *piVar18;
        piVar20[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar20;
        }
        puVar11 = (undefined4 *)piVar20[2];
        piVar18[2] = (int)puVar11;
        piVar5 = (int *)*puVar11;
        if (piVar5 == piVar20) {
          *puVar11 = piVar18;
        }
        if (piVar5 != piVar20) {
          puVar11[1] = piVar18;
        }
        *piVar18 = (int)piVar20;
        piVar20[2] = (int)piVar18;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar29 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar5 == piVar20;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar5 != piVar20);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar3 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar3;
  if (iVar3 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppbVar16 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d350[(int)ppbVar22];
  *(byte ***)ppbRam2013d350[(int)ppbVar22] = ppbVar39;
  ppbVar39 = (byte **)*ppbVar16;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar39 = *ppbVar6;
  *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar16];
  ppbVar16 = (byte **)ppbRam2013d350[(int)ppbVar16];
  *ppbVar16 = (byte *)ppbVar6;
  ppbVar6 = (byte **)*ppbVar39;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar23 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d350[(int)ppbVar30];
  ppbVar16 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar30] = ppbVar39;
  ppbVar39 = (byte **)*ppbVar23;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar21 = *ppbVar22;
  *ppbVar22 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
  *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar22;
  ppbVar22 = (byte **)*ppbVar21;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar34 = *ppbVar21;
  *ppbVar21 = *(byte **)ppbRam2013d33c[(int)ppbVar22];
  *(byte ***)ppbRam2013d33c[(int)ppbVar22] = ppbVar21;
  ppbVar21 = (byte **)*ppbVar34;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar16 = *ppbVar28;
  *ppbVar28 = *(byte **)ppbRam2013d33c[(int)ppbVar22];
  *(byte ***)ppbRam2013d33c[(int)ppbVar22] = ppbVar28;
  ppbVar28 = (byte **)*ppbVar16;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar16 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013d328[(int)ppbVar6];
  *(byte ***)ppbRam2013d328[(int)ppbVar6] = ppbVar23;
  ppbVar23 = (byte **)*ppbVar16;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar23 = *ppbVar16;
  *ppbVar16 = *(byte **)ppbRam2013d328[uVar35];
  *(byte ***)ppbRam2013d328[uVar35] = ppbVar16;
  ppbVar16 = (byte **)*ppbVar23;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar16 = *ppbVar21;
  *ppbVar21 = *(byte **)ppbRam2013d328[(int)ppbVar23];
  *(byte ***)ppbRam2013d328[(int)ppbVar23] = ppbVar21;
  ppbVar21 = (byte **)*ppbVar16;
  goto joined_r0x0c8c07fe;
}


