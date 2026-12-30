// FUN_0c8bf8e4 @ 0xc8bf8e4  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf8e4(uint param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  byte **ppbVar6;
  byte **ppbVar7;
  undefined *puVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  byte **ppbVar14;
  undefined1 auVar15 [4];
  int extraout_r1;
  uint uVar16;
  byte **ppbVar17;
  undefined1 uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  byte **ppbVar26;
  uint unaff_r4;
  uint uVar27;
  byte *pbVar28;
  int *unaff_r5;
  byte **ppbVar29;
  int *piVar30;
  int *unaff_r6;
  byte **ppbVar31;
  int unaff_r7;
  byte ***pppbVar32;
  byte ***pppbVar33;
  uint uVar34;
  uint uVar35;
  uint unaff_r9;
  byte **ppbVar36;
  uint uVar37;
  byte *unaff_r11;
  undefined4 in_r12;
  byte ***pppbVar38;
  byte *pbVar39;
  undefined4 uVar40;
  byte **ppbVar41;
  bool bVar42;
  char cVar43;
  float fVar44;
  float fVar45;
  float fVar46;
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
  
  param_1 = param_1 - unaff_r9 * (param_1 / unaff_r9);
  *(undefined4 *)(*unaff_r5 + param_1 * 4) = in_r12;
  piVar19 = (int *)*param_4;
  while (piVar4 = piVar19, piVar4 != (int *)0x0) {
    uVar16 = piVar4[1];
    if (unaff_r9 <= uVar16) {
      uVar16 = uVar16 - unaff_r9 * (uVar16 / unaff_r9);
    }
    if (uVar16 != param_1) {
      if (*(int *)(*unaff_r5 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar16 * 4) = param_4;
      }
      else {
        *param_4 = *piVar4;
        *piVar4 = **(undefined4 **)(*unaff_r5 + uVar16 * 4);
        **(int **)(*unaff_r5 + uVar16 * 4) = (int)piVar4;
        uVar16 = param_1;
        piVar4 = param_4;
      }
    }
    param_1 = uVar16;
    param_4 = piVar4;
    piVar19 = (int *)*piVar4;
  }
  uVar16 = unaff_r5[1];
  iVar5 = *unaff_r5;
  if ((uVar16 - 1 & uVar16) == 0) {
    unaff_r4 = unaff_r4 & uVar16 - 1;
LAB_0c8bf96a:
    iVar22 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar22;
  }
  else {
    if (unaff_r4 < uVar16) goto LAB_0c8bf96a;
    iVar22 = (unaff_r4 - uVar16 * (unaff_r4 / uVar16)) * 4;
    *(int *)(unaff_r7 + 8) = iVar22;
  }
  piVar19 = *(int **)(iVar5 + iVar22);
  if (piVar19 == (int *)0x0) {
    iVar22 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar22;
    *(int **)(iVar5 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar34 = *(uint *)(*unaff_r6 + 4);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar34 = uVar34 & uVar16 - 1;
      }
      else if (uVar16 <= uVar34) {
        uVar34 = uVar34 - uVar16 * (uVar34 / uVar16);
      }
      *(int **)(*unaff_r5 + uVar34 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar19;
    *piVar19 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c8bbc70();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c8bbc70();
  }
  uVar16 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar39 = unaff_r11 + 1;
    uVar34 = (uint)(*unaff_r11 >> 1);
    uVar27 = uVar34;
    pbVar10 = pbVar39;
    if (3 < uVar34) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar37 = uVar34;
    uVar27 = uVar34;
    pbVar10 = pbVar39;
    if (uVar34 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar34 = uVar34 ^ (uint)pbVar39[1] << 8;
  }
  else {
    uVar34 = *(uint *)(unaff_r11 + 4);
    pbVar39 = *(byte **)(unaff_r11 + 8);
    uVar27 = uVar34;
    pbVar10 = pbVar39;
    if (uVar34 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar39 = pbVar10 + (uVar27 - 4 & 0xfffffffc) + 4;
    pbVar28 = pbVar10;
    uVar34 = uVar27;
    do {
      pbVar2 = pbVar28 + 4;
      uVar34 = uVar34 * 0x5bd1e995 ^
               (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar28 = pbVar2;
    } while (pbVar2 != pbVar39);
    uVar37 = uVar27 & 3;
    if ((uVar27 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar37 == 3) {
      uVar34 = uVar34 ^ (uint)pbVar39[2] << 0x10 ^ (uint)pbVar39[1] << 8;
    }
    else if (uVar37 != 1) goto LAB_0c8bf384;
  }
  uVar34 = (*pbVar39 ^ uVar34) * 0x5bd1e995;
LAB_0c8bf384:
  if (uVar16 != 0) {
    uVar34 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
    uVar37 = uVar16 - 1;
    uVar34 = uVar34 ^ uVar34 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar37 & uVar16;
    if ((uVar37 & uVar16) == 0) {
      uVar35 = uVar34 & uVar37;
    }
    else {
      uVar35 = uVar34;
      if (uVar16 <= uVar34) {
        uVar35 = uVar34 - uVar16 * (uVar34 / uVar16);
      }
    }
    piVar19 = *(int **)(*unaff_r5 + uVar35 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar20 = piVar19[1];
        if (uVar34 == uVar20) {
LAB_0c8bf3d6:
          uVar20 = (uint)*(byte *)(piVar19 + 2);
          pbVar39 = (byte *)(piVar19 + 2);
          if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar27 == uVar20 >> 1) {
            if (uVar27 != 0) {
              pbVar2 = pbVar10 + -1;
              pbVar28 = pbVar39;
              while( true ) {
                pbVar28 = pbVar28 + 1;
                pbVar2 = pbVar2 + 1;
                if (*pbVar28 != *pbVar2) break;
                if (pbVar39 + ((uVar20 >> 1) - (int)pbVar28) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (uVar16 <= uVar20) {
                if (uVar35 != uVar20 - uVar16 * (uVar20 / uVar16)) {
                  return;
                }
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
                uVar20 = piVar19[1];
                if (uVar20 == uVar34) goto LAB_0c8bf3d6;
              }
              if (uVar20 != uVar35) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar20 = piVar19[1];
            } while (uVar34 != uVar20);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar35 != (uVar20 & uVar37)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar20 = piVar19[1];
          } while (uVar34 != uVar20);
          uVar20 = (uint)*(byte *)(piVar19 + 2);
          pbVar39 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(pbVar39 + 4) == uVar27) {
            uVar3 = *(undefined4 *)(pbVar39 + 8);
            *(byte **)(unaff_r7 + 0xc) = pbVar10;
            iVar5 = FUN_0c130b48(uVar3,pbVar10,uVar27);
            pbVar10 = *(byte **)(unaff_r7 + 0xc);
            if (iVar5 == 0) {
FUN_0c8bf4e4:
              iVar5 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar5 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = pbVar39;
              *(int *)(unaff_r7 + 0x14) = iVar5;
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
  iVar5 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar5 + 8;
  piVar4 = piVar30;
  if (piVar19 != (int *)0x0) {
    if ((*(byte *)(iVar5 + 8) & 1) == 0) {
      uVar16 = (uint)(*(byte *)(iVar5 + 8) >> 1);
      do {
        while( true ) {
          piVar30 = piVar19;
          if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
            uVar34 = piVar30[5];
            pbVar39 = (byte *)piVar30[6];
          }
          else {
            uVar34 = (uint)(*(byte *)(piVar30 + 4) >> 1);
            pbVar39 = (byte *)((int)piVar30 + 0x11);
          }
          uVar27 = uVar16;
          if (uVar34 <= uVar16) {
            uVar27 = uVar34;
          }
          iVar22 = FUN_0c130b48(iVar5 + 9,pbVar39,uVar27);
          if (iVar22 != 0) break;
          if (uVar16 < uVar34) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar22 = FUN_0c130b48(pbVar39,iVar5 + 9,uVar27);
          if (iVar22 == 0) {
            if (uVar16 <= uVar34) goto LAB_0c8bf512;
            piVar19 = (int *)piVar30[1];
          }
          else {
            if (-1 < iVar22) goto LAB_0c8bf512;
            piVar19 = (int *)piVar30[1];
          }
          if (piVar19 == (int *)0x0) goto LAB_0c8bf5ec;
          piVar4 = piVar30 + 1;
        }
        if (-1 < iVar22) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        piVar19 = (int *)*piVar30;
        piVar4 = piVar30;
      } while ((int *)*piVar30 != (int *)0x0);
    }
    else {
      pbVar10 = *(byte **)(iVar5 + 0xc);
      uVar3 = *(undefined4 *)(iVar5 + 0x10);
LAB_0c8bf544:
      do {
        piVar30 = piVar19;
        if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
          pbVar28 = (byte *)piVar30[5];
          iVar5 = piVar30[6];
        }
        else {
          pbVar28 = (byte *)(uint)(*(byte *)(piVar30 + 4) >> 1);
          iVar5 = (int)piVar30 + 0x11;
        }
        pbVar39 = pbVar28;
        if (pbVar10 <= pbVar28) {
          pbVar39 = pbVar10;
        }
        iVar22 = FUN_0c130b48(uVar3,iVar5,pbVar39);
        if (iVar22 == 0) {
          if (pbVar28 <= pbVar10) goto LAB_0c8bf500;
        }
        else if (-1 < iVar22) {
LAB_0c8bf500:
          iVar5 = FUN_0c130b48(iVar5,uVar3,pbVar39);
          if (iVar5 == 0) {
            if (pbVar10 <= pbVar28) goto LAB_0c8bf512;
          }
          else if (-1 < iVar5) goto LAB_0c8bf512;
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
  pbVar10 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    uVar16 = *(uint *)(pbVar10 + 4);
    uVar3 = *(undefined4 *)(pbVar10 + 8);
    if (uVar16 < 0xb) {
      *(char *)(piVar19 + 4) = (char)(uVar16 << 1);
      iVar5 = (int)piVar19 + 0x11;
    }
    else {
      if (0xffffffef < uVar16) {
        uVar40 = 0xc8bfcd7;
        heapcheck();
        iVar5 = iRam2013d368;
        uStack_4 = uVar40;
        uStack_8 = uVar3;
        pbStack_c = pbVar39;
        piStack_1c = piVar4;
        piStack_20 = piVar19;
        piStack_24 = piVar30;
        pppbVar38 = &ppbStack_188;
        pppbVar32 = &ppbStack_188;
        if (iRam2013d368 != 0) {
          iVar22 = 0;
          do {
            *(undefined4 *)(iRam2013d364 + iVar22 * 4) = 0;
            piVar19 = piRam2013d36c;
            iVar22 = iVar22 + 1;
          } while (iVar5 != iVar22);
          piRam2013d36c = (int *)0x0;
          uRam2013d370 = 0;
          if (piVar19 != (int *)0x0) {
            bVar1 = *(byte *)(piVar19 + 5);
            piVar4 = (int *)*piVar19;
            while( true ) {
              piVar30 = piVar4;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                FUN_0c688864(piVar19,0x24);
              }
              else {
                FUN_0c688864(piVar19,0x24);
              }
              if (piVar30 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar30 + 5);
              piVar4 = (int *)*piVar30;
              piVar19 = piVar30;
            }
          }
        }
        ppbVar36 = ppbRam2013d354;
        ppbVar23 = (byte **)0x0;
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
        ppbVar17 = (byte **)&UNK_0c97b6c9;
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
            ppbVar17 = ppbRam2013d350;
            ppbRam2013d350[(int)ppbVar23] = (byte *)0x0;
            ppbVar25 = ppbRam2013d358;
            ppbVar23 = (byte **)((int)ppbVar23 + 1);
          } while (ppbVar36 != ppbVar23);
          ppbRam2013d358 = (byte **)0x0;
          uRam2013d35c = 0;
          if (ppbVar25 != (byte **)0x0) {
            ppbVar36 = &pbStack_b4;
            do {
              ppbVar29 = ppbVar25 + 2;
              ppbVar25[2] = ppbVar36[-7];
              ppbVar25[3] = ppbVar36[-6];
              ppbVar25[4] = ppbVar36[-5];
              ppbStack_174 = ppbVar36;
              FUN_0c15daf8(ppbVar25 + 5,ppbVar36 + -4);
              ppbVar6 = (byte **)*ppbVar29;
              *(byte *)(ppbVar25 + 8) = *(byte *)(ppbVar36 + -1);
              ppbVar23 = (byte **)*ppbVar25;
              ppbVar25[1] = (byte *)ppbVar6;
              if (ppbRam2013d354 == (byte **)0x0) {
                fVar44 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                ppbVar29 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (ppbVar29 < (byte **)0x2) {
                  ppbVar17 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d350 != (byte **)0x0) {
                    ppbVar29 = (byte **)0x2;
                    ppbVar6 = ppbRam2013d350;
                    ppbRam2013d350 = ppbVar17;
                    goto LAB_0c8c1dee;
                  }
                  ppbVar29 = (byte **)0x2;
                  ppbRam2013d350 = ppbVar17;
                  *ppbVar17 = (byte *)0x0;
                  ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                  iVar5 = 4;
                  do {
                    pbVar10 = (byte *)((int)ppbRam2013d350 + iVar5);
                    pbVar10[0] = 0;
                    ppbVar17 = ppbRam2013d358;
                    pbVar10[1] = 0;
                    pbVar10[2] = 0;
                    pbVar10[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar29 * 4 - iVar5 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar10 = (byte *)((int)ppbVar29 + -1);
                    ppbVar6 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar10 & (uint)ppbVar29) != 0) {
                      if (ppbVar29 <= ppbVar6) {
                        ppbVar6 = (byte **)((int)ppbVar6 -
                                           (int)ppbVar29 * ((uint)ppbVar6 / (uint)ppbVar29));
                      }
                      ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                      ppbVar41 = (byte **)*ppbVar17;
joined_r0x0c8c1e48:
                      if (ppbVar41 != (byte **)0x0) {
                        do {
                          ppbVar24 = (byte **)ppbVar41[1];
                          if (ppbVar29 <= ppbVar24) {
                            ppbVar24 = (byte **)((int)ppbVar24 -
                                                (int)ppbVar29 * ((uint)ppbVar24 / (uint)ppbVar29));
                          }
                          if (ppbVar24 != ppbVar6) {
                            if (ppbRam2013d350[(int)ppbVar24] != (byte *)0x0) goto code_r0x0c8c1e66;
                            ppbRam2013d350[(int)ppbVar24] = (byte *)ppbVar17;
                          }
                          ppbVar7 = (byte **)*ppbVar41;
                          ppbVar6 = ppbVar24;
                          ppbVar17 = ppbVar41;
                          ppbVar41 = ppbVar7;
                          if (ppbVar7 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1ea6;
                    }
                    goto LAB_0c8c2460;
                  }
                }
                else {
                  if (ppbVar29 == (byte **)0x0) {
                    ppbVar29 = (byte **)0x1;
                  }
                  ppbVar6 = (byte **)((int)ppbVar29 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar29) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                  cVar43 = (byte **)0x3fffffff < ppbVar29;
                  ppbVar41 = ppbRam2013d354;
                  if ((bool)cVar43) goto LAB_0c8c2b72;
                  ppbVar17 = (byte **)FUN_0c689664((int)ppbVar29 << 2);
                  bVar42 = ppbRam2013d350 != (byte **)0x0;
                  ppbVar6 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar17;
                  if (bVar42) {
LAB_0c8c1dee:
                    FUN_0c688864(ppbVar6,(int)ppbRam2013d354 << 2);
                  }
                  ppbRam2013d354 = ppbVar29;
                  *ppbRam2013d350 = (byte *)0x0;
                  if (ppbVar29 != (byte **)0x1) goto LAB_0c8c1e0a;
                  if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                  pbVar10 = (byte *)0x0;
                  ppbVar6 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                  ppbVar17 = ppbRam2013d358;
                  ppbRam2013d350[(uint)ppbVar6 & (uint)pbVar10] = (byte *)0x2013d358;
                  uVar16 = (uint)ppbVar6 & (uint)pbVar10;
                  ppbVar6 = (byte **)*ppbVar17;
                  while (ppbVar29 = ppbVar6, ppbVar29 != (byte **)0x0) {
                    uVar34 = (uint)ppbVar29[1] & (uint)pbVar10;
                    if (uVar34 != uVar16) {
                      if (ppbRam2013d350[uVar34] == (byte *)0x0) {
                        ppbRam2013d350[uVar34] = (byte *)ppbVar17;
                      }
                      else {
                        *ppbVar17 = *ppbVar29;
                        *ppbVar29 = *(byte **)ppbRam2013d350[uVar34];
                        *(byte ***)ppbRam2013d350[uVar34] = ppbVar29;
                        uVar34 = uVar16;
                        ppbVar29 = ppbVar17;
                      }
                    }
                    uVar16 = uVar34;
                    ppbVar17 = ppbVar29;
                    ppbVar6 = (byte **)*ppbVar29;
                  }
                }
LAB_0c8c1ea6:
                pbVar10 = (byte *)((int)ppbRam2013d354 + -1);
                ppbVar6 = (byte **)ppbVar25[1];
                ppbVar17 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar10);
LAB_0c8c1eb6:
                ppbVar7 = ppbRam2013d354;
                ppbVar41 = ppbRam2013d350;
                if (ppbVar17 == (byte **)0x0) goto LAB_0c8c1fd2;
                if (ppbRam2013d354 <= ppbVar6) {
                  ppbVar6 = (byte **)((int)ppbVar6 -
                                     (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354));
                }
                pbVar39 = ppbRam2013d350[(int)ppbVar6];
                if (pbVar39 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                ppbVar24 = *(byte ***)pbVar39;
                *ppbVar25 = (byte *)ppbVar24;
                *(byte ***)pbVar39 = ppbVar25;
              }
              else {
                pbVar10 = (byte *)((int)ppbRam2013d354 + -1);
                ppbVar17 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar10);
                if (ppbVar17 == (byte **)0x0) {
                  ppbStack_178 = (byte **)((uint)ppbVar6 & (uint)pbVar10);
LAB_0c8bfe52:
                  pbVar39 = ppbRam2013d350[(int)ppbStack_178];
                  if (pbVar39 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                  piVar19 = *(int **)pbVar39;
                  if (piVar19 == (int *)0x0) goto LAB_0c8c21f0;
                  if (ppbVar17 == (byte **)0x0) {
                    do {
                      while (ppbVar41 = ppbStack_178, ppbVar6 != (byte **)piVar19[1]) {
                        if ((ppbStack_178 != (byte **)((uint)pbVar10 & (uint)piVar19[1])) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c1f02;
                      }
                      ppbVar24 = (byte **)piVar19[2];
                      if (ppbVar24 == (byte **)*ppbVar29) goto LAB_0c8bfeda;
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                  }
                  else {
                    do {
                      ppbVar24 = (byte **)piVar19[1];
                      ppbVar41 = ppbVar17;
                      if (ppbVar6 == ppbVar24) {
                        ppbVar24 = (byte **)*ppbVar29;
                        if (ppbVar24 == (byte **)piVar19[2]) goto LAB_0c8bfeda;
                      }
                      else {
                        if (ppbRam2013d354 <= ppbVar24) {
                          ppbVar24 = (byte **)((int)ppbVar24 -
                                              (int)ppbRam2013d354 *
                                              ((uint)ppbVar24 / (uint)ppbRam2013d354));
                        }
                        if (ppbStack_178 != ppbVar24) break;
                      }
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                  }
LAB_0c8c1f02:
                  ppbStack_178 = ppbVar41;
                  fVar45 = (float)(uRam2013d35c + 1);
                  fVar44 = (float)ppbRam2013d354 * fRam2013d360;
                  if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
                  goto LAB_0c8c1f2c;
                  ppbVar17 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar10);
                  goto LAB_0c8c1eb6;
                }
                ppbStack_178 = ppbVar6;
                if (ppbVar6 < ppbRam2013d354) goto LAB_0c8bfe52;
                ppbStack_178 = (byte **)((int)ppbVar6 -
                                        (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354)
                                        );
                pbVar39 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar39 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
                fVar45 = (float)(uRam2013d35c + 1);
                fVar44 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
                goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
                ppbVar41 = (byte **)((int)ppbRam2013d354 * 2);
                if (ppbRam2013d354 < (byte **)0x3) {
                  fVar44 = (float)FPRoundInt(fVar45 / fRam2013d360,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if (ppbVar29 < (byte **)((int)ppbVar41 + 1)) {
                    ppbVar29 = (byte **)((int)ppbVar41 + 1);
                  }
                  ppbVar6 = (byte **)((int)ppbVar29 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar29) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
LAB_0c8c1f60:
                  if (ppbRam2013d354 < ppbVar29) goto LAB_0c8c1dd4;
                  if (ppbVar29 < ppbRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar44 = (float)FPRoundInt(fVar45 / fRam2013d360,0x20,1,0);
                ppbVar6 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (ppbVar17 != (byte **)0x0) {
                  ppbVar41 = (byte **)((int)ppbVar41 + 1);
                }
                ppbVar29 = ppbVar41;
                if (ppbVar41 < ppbVar6) {
                  ppbVar29 = ppbVar6;
                }
                if (ppbVar29 != (byte **)0x1) {
                  ppbVar6 = (byte **)((int)ppbVar29 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar29) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                ppbVar29 = (byte **)0x2;
LAB_0c8c1f68:
                ppbVar41 = ppbRam2013d354;
                fVar44 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar24 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (((byte **)0x2 < ppbRam2013d354) &&
                   (ppbVar6 = (byte **)((int)ppbRam2013d354 + -1),
                   ((uint)ppbVar6 & (uint)ppbRam2013d354) == 0)) {
                  if ((byte **)0x1 < ppbVar24) {
                    ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar24 + -1)));
                    ppbVar24 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                    if (ppbVar29 < ppbVar24) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  ppbVar6 = ppbVar24;
                  if (ppbVar24 <= ppbVar29) goto LAB_0c8c1f9e;
                  ppbVar29 = (byte **)0x1;
LAB_0c8c230e:
                  ppbVar6 = (byte **)FUN_0c689664((int)ppbVar29 * 4);
                  ppbVar17 = ppbRam2013d350;
                  bVar42 = ppbRam2013d350 != (byte **)0x0;
                  ppbRam2013d350 = ppbVar6;
                  if (bVar42) {
                    FUN_0c688864(ppbVar17,(int)ppbRam2013d354 << 2);
                  }
                  pbVar10 = (byte *)0x0;
                  ppbRam2013d354 = ppbVar29;
                  *ppbRam2013d350 = (byte *)0x0;
                  if (ppbVar29 == (byte **)0x1) {
                    if (ppbRam2013d358 != (byte **)0x0) {
                      ppbVar17 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                      ppbVar6 = ppbRam2013d358;
                      ppbRam2013d350[(uint)ppbVar17 & (uint)pbVar10] = (byte *)0x2013d358;
                      uVar16 = (uint)ppbVar17 & (uint)pbVar10;
                      ppbVar17 = (byte **)*ppbVar6;
                      while (ppbVar29 = ppbVar17, ppbVar29 != (byte **)0x0) {
                        uVar34 = (uint)ppbVar29[1] & (uint)pbVar10;
                        if (uVar34 != uVar16) {
                          if (ppbRam2013d350[uVar34] == (byte *)0x0) {
                            ppbRam2013d350[uVar34] = (byte *)ppbVar6;
                          }
                          else {
                            *ppbVar6 = *ppbVar29;
                            *ppbVar29 = *(byte **)ppbRam2013d350[uVar34];
                            *(byte ***)ppbRam2013d350[uVar34] = ppbVar29;
                            uVar34 = uVar16;
                            ppbVar29 = ppbVar6;
                          }
                        }
                        uVar16 = uVar34;
                        ppbVar6 = ppbVar29;
                        ppbVar17 = (byte **)*ppbVar29;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar10 = (byte *)((int)ppbRam2013d350 + iVar5);
                      pbVar10[0] = 0;
                      ppbVar6 = ppbRam2013d358;
                      pbVar10[1] = 0;
                      pbVar10[2] = 0;
                      pbVar10[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar29 * 4 != iVar5);
                    if (ppbRam2013d358 != (byte **)0x0) {
                      pbVar10 = (byte *)((int)ppbVar29 + -1);
                      ppbVar17 = (byte **)ppbRam2013d358[1];
                      if (((uint)pbVar10 & (uint)ppbVar29) == 0) goto LAB_0c8c2a78;
                      if (ppbVar29 <= ppbVar17) {
                        ppbVar17 = (byte **)((int)ppbVar17 -
                                            (int)ppbVar29 * ((uint)ppbVar17 / (uint)ppbVar29));
                      }
                      ppbRam2013d350[(int)ppbVar17] = (byte *)0x2013d358;
LAB_0c8c237c:
                      ppbVar24 = ppbVar6;
                      ppbVar41 = ppbVar17;
                      ppbVar6 = (byte **)*ppbVar24;
                      if (ppbVar6 != (byte **)0x0) {
                        while( true ) {
                          ppbVar17 = (byte **)ppbVar6[1];
                          if (ppbVar29 <= ppbVar17) {
                            ppbVar17 = (byte **)((int)ppbVar17 -
                                                (int)ppbVar29 * ((uint)ppbVar17 / (uint)ppbVar29));
                          }
                          if (ppbVar17 == ppbVar41) goto LAB_0c8c237c;
                          if (ppbRam2013d350[(int)ppbVar17] == (byte *)0x0) break;
                          *ppbVar24 = *ppbVar6;
                          *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar17];
                          *(byte ***)ppbRam2013d350[(int)ppbVar17] = ppbVar6;
                          ppbVar6 = (byte **)*ppbVar24;
                          if (ppbVar6 == (byte **)0x0) goto LAB_0c8c1ea6;
                        }
                        ppbRam2013d350[(int)ppbVar17] = (byte *)ppbVar24;
                        goto LAB_0c8c237c;
                      }
                    }
                  }
                  goto LAB_0c8c1ea6;
                }
                ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
                if (ppbVar29 < ppbVar24) {
LAB_0c8c2300:
                  ppbVar29 = ppbVar24;
                  if (ppbVar41 <= ppbVar24) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar43 = (byte **)0x3fffffff < ppbVar29;
                  if (!(bool)cVar43) goto LAB_0c8c230e;
                  goto LAB_0c8c2b72;
                }
LAB_0c8c1f9e:
                ppbVar24 = ppbRam2013d350;
                if (ppbVar29 != (byte **)0x0) goto LAB_0c8c2306;
                if (ppbRam2013d350 == (byte **)0x0) {
                  ppbVar41 = (byte **)0x0;
                  ppbRam2013d350 = ppbVar29;
                }
                else {
                  ppbRam2013d350 = ppbVar29;
                  FUN_0c688864(ppbVar24,(int)ppbRam2013d354 << 2);
                  ppbVar41 = ppbRam2013d350;
                }
                pbVar10 = (byte *)0xffffffff;
                ppbVar6 = (byte **)ppbVar25[1];
                ppbVar7 = (byte **)0x0;
                ppbRam2013d354 = ppbVar29;
LAB_0c8c1fd2:
                ppbVar6 = (byte **)((uint)ppbVar6 & (uint)pbVar10);
                pbVar39 = ppbVar41[(int)ppbVar6];
                ppbVar17 = (byte **)0x0;
                if (pbVar39 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *ppbVar25 = (byte *)ppbRam2013d358;
                ppbRam2013d358 = ppbVar25;
                ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                ppbVar6 = ppbRam2013d350;
                ppbVar24 = ppbVar17;
                if (*ppbVar25 != (byte *)0x0) {
                  ppbVar29 = *(byte ***)(*ppbVar25 + 4);
                  if (ppbVar17 == (byte **)0x0) {
                    ppbVar29 = (byte **)((uint)ppbVar29 & (uint)pbVar10);
                  }
                  else if (ppbVar7 <= ppbVar29) {
                    ppbVar29 = (byte **)((int)ppbVar29 -
                                        (int)ppbVar7 * ((uint)ppbVar29 / (uint)ppbVar7));
                  }
                  ppbRam2013d350[(int)ppbVar29] = (byte *)ppbVar25;
                  ppbVar24 = ppbVar6;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              ppbVar41 = ppbStack_178;
LAB_0c8bfeda:
              ppbStack_178 = ppbVar41;
              if (ppbVar23 == (byte **)0x0) goto LAB_0c8bff26;
              ppbVar36 = ppbVar36 + 7;
              ppbVar17 = ppbVar24;
              ppbVar25 = ppbVar23;
            } while (ppbVar36 != &pbStack_c);
            bVar1 = *(byte *)(ppbVar23 + 5);
            ppbVar17 = (byte **)*ppbVar23;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar23[7],(uint)ppbVar23[5] & 0xfffffffe);
                FUN_0c688864(ppbVar23,0x24);
              }
              else {
                FUN_0c688864(ppbVar23,0x24);
              }
              if (ppbVar17 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar17 + 5);
              ppbVar23 = ppbVar17;
              ppbVar17 = (byte **)*ppbVar17;
            }
LAB_0c8bff26:
            ppbVar17 = &pbStack_28;
            if (ppbStack_174 != ppbVar17) goto LAB_0c8c0264;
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
            ppbVar36 = ppbRam2013d340;
            ppbVar25 = (byte **)0x0;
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
            ppbVar23 = ppbStack_174;
            if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
              ppbStack_178 = ppbVar23;
              ppbVar6 = (byte **)((int)ppbStack_178 + 1);
              do {
                ppbVar36 = ppbRam2013d340;
                if ((int)((uint)*(byte *)((int)ppbVar6 + -1) << 0x1f) < 0) {
                  uVar16 = *(uint *)((int)ppbVar6 + 3);
                  ppbVar17 = *(byte ***)((int)ppbVar6 + 7);
                }
                else {
                  uVar16 = (uint)(*(byte *)ppbStack_178 >> 1);
                  ppbVar17 = ppbVar6;
                }
                uVar34 = uVar16;
                uVar27 = uVar16;
                ppbVar23 = ppbVar17;
                if (3 < uVar16) {
                  ppbVar23 = (byte **)((uVar16 - 4 & 0xfffffffc) + 4 + (int)ppbVar17);
                  ppbVar25 = ppbVar17;
                  do {
                    ppbVar29 = ppbVar25 + 1;
                    uVar27 = uVar27 * 0x5bd1e995 ^
                             ((int)*ppbVar25 * 0x5bd1e995 ^
                             (uint)((int)*ppbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                    ppbVar25 = ppbVar29;
                  } while (ppbVar29 != ppbVar23);
                  uVar34 = uVar16 & 3;
                }
                if (uVar34 == 2) {
LAB_0c8c0bba:
                  uVar27 = uVar27 ^ (uint)*(byte *)((int)ppbVar23 + 1) << 8;
LAB_0c8c0438:
                  uVar27 = (*(byte *)ppbVar23 ^ uVar27) * 0x5bd1e995;
                }
                else {
                  if (uVar34 == 3) {
                    uVar27 = uVar27 ^ (uint)*(byte *)((int)ppbVar23 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar34 == 1) goto LAB_0c8c0438;
                }
                uVar34 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
                ppbVar41 = (byte **)(uVar34 ^ uVar34 >> 0xf);
                if (ppbRam2013d340 == (byte **)0x0) {
                  ppbStack_174 = ppbRam2013d340;
                }
                else {
                  ppbVar23 = (byte **)((int)ppbRam2013d340 + -1);
                  ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar23);
                  if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar23) == (byte **)0x0) {
                    ppbVar25 = (byte **)((uint)ppbVar41 & (uint)ppbVar23);
                  }
                  else {
                    ppbVar25 = ppbVar41;
                    if (ppbRam2013d340 <= ppbVar41) {
                      ppbVar25 = (byte **)((int)ppbVar41 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar41 / (uint)ppbRam2013d340));
                    }
                  }
                  ppbStack_174 = (byte **)((int)ppbVar25 << 2);
                  if ((ppbRam2013d33c[(int)ppbVar25] != (byte *)0x0) &&
                     (piVar19 = *(int **)ppbRam2013d33c[(int)ppbVar25], piVar19 != (int *)0x0)) {
                    ppbStack_188 = ppbVar23;
                    ppbStack_184 = ppbVar6;
                    ppbStack_180 = ppbVar17;
                    do {
                      ppbVar17 = (byte **)piVar19[1];
                      if (ppbVar41 != ppbVar17) {
                        ppbVar6 = ppbStack_184;
                        if (ppbStack_17c == (byte **)0x0) {
                          do {
                            if ((ppbVar25 != (byte **)((uint)ppbVar17 & (uint)ppbStack_188)) ||
                               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppbVar17 = (byte **)piVar19[1];
                          } while (ppbVar41 != ppbVar17);
                        }
                        else {
                          do {
                            if (ppbVar36 <= ppbVar17) {
                              ppbVar17 = (byte **)((int)ppbVar17 -
                                                  (int)ppbVar36 * ((uint)ppbVar17 / (uint)ppbVar36))
                              ;
                            }
                            if ((ppbVar25 != ppbVar17) ||
                               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            ppbVar17 = (byte **)piVar19[1];
                          } while (ppbVar41 != ppbVar17);
                        }
                      }
                      bVar1 = *(byte *)(piVar19 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar19[3] == uVar16) &&
                           (iVar5 = FUN_0c130b48(piVar19[4],ppbStack_180,uVar16),
                           ppbVar6 = ppbStack_184, iVar5 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar16 == bVar1 >> 1) {
                        ppbVar6 = ppbStack_184;
                        if (uVar16 == 0) goto LAB_0c8c0566;
                        pbVar39 = (byte *)((int)ppbStack_180 + -1);
                        pbVar10 = (byte *)(piVar19 + 2);
                        while( true ) {
                          pbVar10 = pbVar10 + 1;
                          pbVar39 = pbVar39 + 1;
                          if (*pbVar10 != *pbVar39) break;
                          if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar10)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar19 = (int *)*piVar19;
                      ppbVar6 = ppbStack_184;
                    } while (piVar19 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                ppbStack_17c = ppbVar6;
                ppbVar25 = (byte **)FUN_0c689664(0x1c);
                ppbVar23 = ppbVar25 + 2;
                if (ppbVar23 != (byte **)0x0) {
                  ppbVar17 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                  if ((int)ppbVar17 < 0) {
                    pbVar10 = *(byte **)((int)ppbStack_17c + 3);
                    ppbVar29 = *(byte ***)((int)ppbStack_17c + 7);
                    if (pbVar10 < (byte *)0xb) {
                      *(byte *)(ppbVar25 + 2) = (byte)((int)pbVar10 << 1);
                      pbVar39 = (byte *)((int)ppbVar25 + 9);
                    }
                    else {
                      cVar43 = (byte *)0xffffffee < pbVar10;
                      ppbStack_184 = ppbStack_17c;
                      ppbVar6 = ppbStack_17c;
                      ppbStack_180 = ppbVar29;
                      if ((byte *)0xffffffef < pbVar10) goto LAB_0c8c2b72;
                      ppbStack_17c = (byte **)((uint)(pbVar10 + 0x10) & 0xfffffff0);
                      pbVar39 = (byte *)FUN_0c689664(ppbStack_17c);
                      ppbVar25[4] = pbVar39;
                      ppbVar25[2] = (byte *)((uint)ppbStack_17c | 1);
                      ppbVar25[3] = pbVar10;
                      ppbVar29 = ppbStack_180;
                      ppbStack_17c = ppbStack_184;
                    }
                    func_0x0c4c7d80(pbVar39,ppbVar29,pbVar10 + 1);
                  }
                  else {
                    pbVar10 = *(byte **)((int)ppbStack_17c + 3);
                    pbVar39 = *(byte **)((int)ppbStack_17c + 7);
                    *ppbVar23 = *(byte **)((int)ppbStack_17c + -1);
                    ppbVar25[3] = pbVar10;
                    ppbVar25[4] = pbVar39;
                  }
                  pbVar10 = *(byte **)((int)ppbStack_17c + 0xf);
                  ppbVar25[5] = *(byte **)((int)ppbStack_17c + 0xb);
                  ppbVar25[6] = pbVar10;
                }
                fVar44 = fRam2013d34c;
                fVar46 = (float)(uRam2013d348 + 1);
                fVar45 = (float)ppbVar36 * fRam2013d34c;
                ppbVar25[1] = (byte *)ppbVar41;
                *ppbVar25 = (byte *)0x0;
                ppbVar6 = ppbStack_17c;
                if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
                  ppbVar17 = ppbRam2013d33c;
                  if (ppbVar36 == (byte **)0x0) {
                    ppbVar17 = (byte **)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar13 = *(uint **)((int)ppbVar17 + (int)ppbStack_174);
                  if (puVar13 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *ppbVar25 = (byte *)*puVar13;
                  *puVar13 = (uint)ppbVar25;
                }
                else {
                  ppbVar17 = (byte **)((int)ppbVar36 * 2);
                  if (ppbVar36 < (byte **)0x3) {
                    ppbVar17 = (byte **)((int)ppbVar17 + 1);
                  }
                  else if (((uint)((int)ppbVar36 + -1) & (uint)ppbVar36) != 0) {
                    ppbVar17 = (byte **)((int)ppbVar17 + 1);
                  }
LAB_0c8c0d5e:
                  fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
                  ppbVar23 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if (ppbVar23 < ppbVar17) {
                    ppbVar23 = ppbVar17;
                  }
                  if (ppbVar23 == (byte **)0x1) {
                    if ((byte **)0x1 < ppbRam2013d340) {
                      ppbVar23 = (byte **)0x2;
                      ppbVar17 = (byte **)0x1;
                      goto LAB_0c8c10c8;
                    }
                    ppbStack_174 = ppbStack_17c;
                    ppbVar17 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d33c != (byte **)0x0) {
                      ppbVar23 = (byte **)0x2;
                      ppbVar36 = ppbRam2013d33c;
                      ppbRam2013d33c = ppbVar17;
                      goto LAB_0c8c0dac;
                    }
                    ppbVar23 = (byte **)0x2;
                    ppbRam2013d33c = ppbVar17;
                    *ppbVar17 = (byte *)0x0;
                    ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                    iVar5 = 4;
                    do {
                      pbVar10 = (byte *)((int)ppbRam2013d33c + iVar5);
                      pbVar10[0] = 0;
                      ppbVar17 = ppbRam2013d344;
                      pbVar10[1] = 0;
                      pbVar10[2] = 0;
                      pbVar10[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while (iVar5 != (int)ppbVar23 * 4);
                    ppbVar6 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar10 = (byte *)((int)ppbVar23 + -1);
                      ppbVar36 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar10 & (uint)ppbVar23) != 0) {
                        if (ppbVar23 <= ppbVar36) {
                          ppbVar36 = (byte **)((int)ppbVar36 -
                                              (int)ppbVar23 * ((uint)ppbVar36 / (uint)ppbVar23));
                        }
                        ppbRam2013d33c[(int)ppbVar36] = (byte *)0x2013d344;
                        ppbVar29 = (byte **)*ppbVar17;
joined_r0x0c8c0e0c:
                        if (ppbVar29 != (byte **)0x0) {
                          do {
                            ppbVar24 = (byte **)ppbVar29[1];
                            if (ppbVar23 <= ppbVar24) {
                              ppbVar24 = (byte **)((int)ppbVar24 -
                                                  (int)ppbVar23 * ((uint)ppbVar24 / (uint)ppbVar23))
                              ;
                            }
                            if (ppbVar24 != ppbVar36) {
                              if (ppbRam2013d33c[(int)ppbVar24] != (byte *)0x0)
                              goto code_r0x0c8c0e1e;
                              ppbRam2013d33c[(int)ppbVar24] = (byte *)ppbVar17;
                            }
                            ppbVar7 = (byte **)*ppbVar29;
                            ppbVar17 = ppbVar29;
                            ppbVar29 = ppbVar7;
                            ppbVar36 = ppbVar24;
                            if (ppbVar7 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      ppbVar17 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar36 & (uint)pbVar10] = (byte *)0x2013d344;
                      uVar16 = (uint)ppbVar36 & (uint)pbVar10;
                      ppbVar36 = (byte **)*ppbVar17;
                      while (ppbVar23 = ppbVar36, ppbVar6 = ppbStack_174, ppbVar23 != (byte **)0x0)
                      {
                        uVar34 = (uint)ppbVar23[1] & (uint)pbVar10;
                        if (uVar34 != uVar16) {
                          if (ppbRam2013d33c[uVar34] == (byte *)0x0) {
                            ppbRam2013d33c[uVar34] = (byte *)ppbVar17;
                          }
                          else {
                            *ppbVar17 = *ppbVar23;
                            *ppbVar23 = *(byte **)ppbRam2013d33c[uVar34];
                            *(byte ***)ppbRam2013d33c[uVar34] = ppbVar23;
                            ppbVar23 = ppbVar17;
                            uVar34 = uVar16;
                          }
                        }
                        uVar16 = uVar34;
                        ppbVar17 = ppbVar23;
                        ppbVar36 = (byte **)*ppbVar23;
                      }
                    }
                  }
                  else {
                    ppbVar17 = (byte **)((int)ppbVar23 + -1);
                    if (((uint)ppbVar17 & (uint)ppbVar23) != 0) {
                      ppbStack_174 = ppbStack_17c;
                      ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar23);
                      ppbVar6 = ppbStack_174;
                    }
                    if (ppbRam2013d340 < ppbVar23) {
                      cVar43 = (byte **)0x3fffffff < ppbVar23;
                      ppbStack_174 = ppbVar6;
                      if ((bool)cVar43) goto LAB_0c8c2b72;
                      ppbVar17 = (byte **)FUN_0c689664((int)ppbVar23 << 2);
                      bVar42 = ppbRam2013d33c != (byte **)0x0;
                      ppbVar36 = ppbRam2013d33c;
                      ppbRam2013d33c = ppbVar17;
                      if (bVar42) {
LAB_0c8c0dac:
                        FUN_0c688864(ppbVar36,(int)ppbRam2013d340 << 2);
                      }
                      pbVar10 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar23;
                      *ppbRam2013d33c = (byte *)0x0;
                      if (ppbVar23 != (byte **)0x1) goto LAB_0c8c0dcc;
                      ppbVar6 = ppbStack_174;
                      if (ppbRam2013d344 != (byte **)0x0) {
                        ppbVar36 = (byte **)ppbRam2013d344[1];
                        goto LAB_0c8c1742;
                      }
                    }
                    else {
LAB_0c8c10c8:
                      ppbVar36 = ppbRam2013d340;
                      if (ppbVar23 < ppbRam2013d340) {
                        fVar44 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        ppbVar24 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                        ppbVar29 = ppbVar23;
                        if ((ppbRam2013d340 < (byte **)0x3) ||
                           (ppbVar17 = (byte **)((int)ppbRam2013d340 + -1),
                           ((uint)ppbVar17 & (uint)ppbRam2013d340) != 0)) {
                          ppbStack_174 = ppbVar6;
                          ppbVar24 = (byte **)FUN_0c14b6ec();
                          ppbVar6 = ppbStack_174;
                          if (ppbVar23 < ppbVar24) {
LAB_0c8c11fa:
                            ppbVar29 = ppbVar24;
                            if (ppbVar36 <= ppbVar24) goto LAB_0c8c0e5e;
                          }
                          else {
LAB_0c8c19ba:
                            ppbVar36 = ppbRam2013d33c;
                            if (ppbVar23 == (byte **)0x0) {
                              if (ppbRam2013d33c == (byte **)0x0) {
                                ppbVar17 = (byte **)0x0;
                                ppbRam2013d33c = ppbVar23;
                              }
                              else {
                                ppbRam2013d33c = ppbVar23;
                                ppbStack_174 = ppbVar6;
                                FUN_0c688864(ppbVar36,(int)ppbRam2013d340 << 2);
                                ppbVar17 = ppbRam2013d33c;
                                ppbVar6 = ppbStack_174;
                              }
                              ppbStack_174 = (byte **)((int)ppbVar41 << 2);
                              ppbVar36 = (byte **)0x0;
                              ppbRam2013d340 = ppbVar23;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar43 = (byte **)0x3fffffff < ppbVar29;
                          if ((bool)cVar43) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((byte **)0x1 < ppbVar24) {
                            ppbVar17 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar24 + -1)));
                            ppbVar24 = (byte **)(1 << ((uint)ppbVar17 & 0xff));
                            if (ppbVar23 < ppbVar24) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (ppbVar24 <= ppbVar23) goto LAB_0c8c19ba;
                          ppbVar29 = (byte **)0x1;
                        }
                        ppbStack_174 = ppbVar6;
                        ppbVar36 = (byte **)FUN_0c689664((int)ppbVar29 * 4);
                        ppbVar17 = ppbRam2013d33c;
                        bVar42 = ppbRam2013d33c != (byte **)0x0;
                        ppbRam2013d33c = ppbVar36;
                        if (bVar42) {
                          FUN_0c688864(ppbVar17,(int)ppbRam2013d340 << 2);
                        }
                        pbVar10 = (byte *)0x0;
                        ppbRam2013d340 = ppbVar29;
                        *ppbRam2013d33c = (byte *)0x0;
                        ppbVar6 = ppbStack_174;
                        if (ppbVar29 == (byte **)0x1) {
                          if (ppbRam2013d344 != (byte **)0x0) {
                            ppbVar17 = (byte **)ppbRam2013d344[1];
                            goto LAB_0c8c2892;
                          }
                        }
                        else {
                          iVar5 = 4;
                          do {
                            pbVar10 = (byte *)((int)ppbRam2013d33c + iVar5);
                            pbVar10[0] = 0;
                            ppbVar36 = ppbRam2013d344;
                            pbVar10[1] = 0;
                            pbVar10[2] = 0;
                            pbVar10[3] = 0;
                            iVar5 = iVar5 + 4;
                          } while ((int)ppbVar29 * 4 != iVar5);
                          if (ppbRam2013d344 != (byte **)0x0) {
                            pbVar10 = (byte *)((int)ppbVar29 + -1);
                            ppbVar17 = (byte **)ppbRam2013d344[1];
                            if (((uint)pbVar10 & (uint)ppbVar29) != 0) {
                              if (ppbVar29 <= ppbVar17) {
                                ppbVar17 = (byte **)((int)ppbVar17 -
                                                    (int)ppbVar29 *
                                                    ((uint)ppbVar17 / (uint)ppbVar29));
                              }
                              ppbRam2013d33c[(int)ppbVar17] = (byte *)0x2013d344;
                              ppbVar23 = (byte **)*ppbVar36;
joined_r0x0c8c119a:
                              if (ppbVar23 != (byte **)0x0) {
                                do {
                                  ppbVar24 = (byte **)ppbVar23[1];
                                  if (ppbVar29 <= ppbVar24) {
                                    ppbVar24 = (byte **)((int)ppbVar24 -
                                                        (int)ppbVar29 *
                                                        ((uint)ppbVar24 / (uint)ppbVar29));
                                  }
                                  if (ppbVar24 != ppbVar17) {
                                    if (ppbRam2013d33c[(int)ppbVar24] != (byte *)0x0)
                                    goto code_r0x0c8c11ac;
                                    ppbRam2013d33c[(int)ppbVar24] = (byte *)ppbVar36;
                                  }
                                  ppbVar7 = (byte **)*ppbVar23;
                                  ppbVar36 = ppbVar23;
                                  ppbVar23 = ppbVar7;
                                  ppbVar17 = ppbVar24;
                                  if (ppbVar7 == (byte **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            ppbVar36 = ppbRam2013d344;
                            ppbRam2013d33c[(uint)ppbVar17 & (uint)pbVar10] = (byte *)0x2013d344;
                            uVar16 = (uint)ppbVar17 & (uint)pbVar10;
                            ppbVar17 = (byte **)*ppbVar36;
                            while (ppbVar23 = ppbVar17, ppbVar23 != (byte **)0x0) {
                              uVar34 = (uint)ppbVar23[1] & (uint)pbVar10;
                              if (uVar34 != uVar16) {
                                if (ppbRam2013d33c[uVar34] == (byte *)0x0) {
                                  ppbRam2013d33c[uVar34] = (byte *)ppbVar36;
                                }
                                else {
                                  *ppbVar36 = *ppbVar23;
                                  *ppbVar23 = *(byte **)ppbRam2013d33c[uVar34];
                                  *(byte ***)ppbRam2013d33c[uVar34] = ppbVar23;
                                  ppbVar23 = ppbVar36;
                                  uVar34 = uVar16;
                                }
                              }
                              uVar16 = uVar34;
                              ppbVar36 = ppbVar23;
                              ppbVar17 = (byte **)*ppbVar23;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8c0e5e:
                  ppbVar36 = ppbRam2013d340;
                  ppbVar17 = ppbRam2013d33c;
                  if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                    ppbVar41 = (byte **)((uint)ppbVar41 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                    ppbStack_174 = (byte **)((int)ppbVar41 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (ppbVar41 < ppbRam2013d340) goto LAB_0c8c1086;
                  iVar5 = (int)ppbVar41 -
                          (int)ppbRam2013d340 * ((uint)ppbVar41 / (uint)ppbRam2013d340);
                  ppbStack_174 = (byte **)(iVar5 * 4);
                  puVar13 = (uint *)ppbRam2013d33c[iVar5];
                  if (puVar13 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *ppbVar25 = (byte *)ppbRam2013d344;
                  pbVar10 = (byte *)((int)ppbVar17 + (int)ppbStack_174);
                  ppbRam2013d344 = ppbVar25;
                  pbVar10[0] = 0x44;
                  pbVar10[1] = 0xd3;
                  pbVar10[2] = 0x13;
                  pbVar10[3] = 0x20;
                  if (*ppbVar25 != (byte *)0x0) {
                    ppbVar17 = *(byte ***)(*ppbVar25 + 4);
                    if (((uint)ppbVar36 & (uint)((int)ppbVar36 + -1)) == 0) {
                      ppbVar17 = (byte **)((uint)ppbVar17 & (uint)((int)ppbVar36 + -1));
                    }
                    else if (ppbVar36 <= ppbVar17) {
                      ppbVar17 = (byte **)((int)ppbVar17 -
                                          (int)ppbVar36 * ((uint)ppbVar17 / (uint)ppbVar36));
                    }
                    ppbRam2013d33c[(int)ppbVar17] = (byte *)ppbVar25;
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
                ppbRam2013d33c[(int)ppbVar25] = (byte *)0x0;
                ppbVar17 = ppbRam2013d344;
                ppbVar25 = (byte **)((int)ppbVar25 + 1);
              } while (ppbVar36 != ppbVar25);
              ppbRam2013d344 = (byte **)0x0;
              uRam2013d348 = 0;
              if (ppbVar17 == (byte **)0x0) goto LAB_0c8c03d6;
              do {
                ppbVar25 = ppbVar17 + 2;
                FUN_0c15daf8(ppbVar25,ppbStack_174);
                ppbVar6 = ppbStack_174;
                ppbVar17[5] = ppbStack_174[3];
                *(byte *)(ppbVar17 + 6) = *(byte *)(ppbStack_174 + 4);
                ppbVar36 = (byte **)*ppbVar17;
                if ((int)((uint)*(byte *)ppbVar25 << 0x1f) < 0) {
                  pbVar10 = ppbVar17[3];
                  ppbVar23 = (byte **)ppbVar17[4];
                }
                else {
                  pbVar10 = (byte *)(uint)(*(byte *)ppbVar25 >> 1);
                  ppbVar23 = (byte **)((int)ppbVar17 + 9);
                }
                pbVar39 = pbVar10;
                if ((byte *)0x3 < pbVar10) {
                  ppbVar29 = (byte **)(((uint)(pbVar10 + -4) & 0xfffffffc) + 4 + (int)ppbVar23);
                  pbVar28 = pbVar10;
                  do {
                    ppbVar41 = ppbVar23 + 1;
                    pbVar28 = (byte *)((int)pbVar28 * 0x5bd1e995 ^
                                      ((int)*ppbVar23 * 0x5bd1e995 ^
                                      (uint)((int)*ppbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                    ppbVar23 = ppbVar41;
                  } while (ppbVar41 != ppbVar29);
                  pbVar39 = (byte *)((uint)pbVar10 & 3);
                  pbVar10 = pbVar28;
                  ppbVar23 = ppbVar29;
                }
                if (pbVar39 == (byte *)0x2) {
LAB_0c8c1ef0:
                  pbVar10 = (byte *)((uint)pbVar10 ^ (uint)*(byte *)((int)ppbVar23 + 1) << 8);
LAB_0c8c00d6:
                  pbVar10 = (byte *)(((uint)*(byte *)ppbVar23 ^ (uint)pbVar10) * 0x5bd1e995);
                }
                else {
                  if (pbVar39 == (byte *)0x3) {
                    pbVar10 = (byte *)((uint)pbVar10 ^ (uint)*(byte *)((int)ppbVar23 + 2) << 0x10);
                    goto LAB_0c8c1ef0;
                  }
                  if (pbVar39 == (byte *)0x1) goto LAB_0c8c00d6;
                }
                uVar16 = ((uint)pbVar10 ^ (uint)pbVar10 >> 0xd) * 0x5bd1e995;
                ppbVar24 = (byte **)(uVar16 ^ uVar16 >> 0xf);
                ppbVar17[1] = (byte *)ppbVar24;
                ppbVar29 = ppbRam2013d340;
                if (ppbRam2013d340 == (byte **)0x0) {
                  fVar44 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  ppbVar41 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if (ppbVar41 < (byte **)0x2) {
                    ppbStack_178 = ppbStack_174;
                    ppbStack_174 = ppbVar17;
                    ppbVar17 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d33c != (byte **)0x0) {
                      ppbVar41 = (byte **)0x2;
                      ppbVar23 = ppbRam2013d33c;
                      ppbRam2013d33c = ppbVar17;
                      goto LAB_0c8c1c8a;
                    }
                    ppbVar41 = (byte **)0x2;
                    ppbRam2013d33c = ppbVar17;
                    *ppbVar17 = (byte *)0x0;
                    ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                    iVar5 = 4;
                    do {
                      pbVar10 = (byte *)((int)ppbRam2013d33c + iVar5);
                      pbVar10[0] = 0;
                      ppbVar23 = ppbRam2013d344;
                      pbVar10[1] = 0;
                      pbVar10[2] = 0;
                      pbVar10[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar41 * 4 - iVar5 != 0);
                    ppbVar17 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    ppbVar29 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar10 = (byte *)((int)ppbVar41 + -1);
                      ppbVar25 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar10 & (uint)ppbVar41) != 0) {
                        if (ppbVar41 <= ppbVar25) {
                          ppbVar25 = (byte **)((int)ppbVar25 -
                                              (int)ppbVar41 * ((uint)ppbVar25 / (uint)ppbVar41));
                        }
                        ppbRam2013d33c[(int)ppbVar25] = (byte *)0x2013d344;
                        ppbVar24 = (byte **)*ppbVar23;
joined_r0x0c8c1cee:
                        ppbVar29 = ppbRam2013d340;
                        if (ppbVar24 != (byte **)0x0) {
                          do {
                            ppbVar7 = (byte **)ppbVar24[1];
                            if (ppbVar41 <= ppbVar7) {
                              ppbVar7 = (byte **)((int)ppbVar7 -
                                                 (int)ppbVar41 * ((uint)ppbVar7 / (uint)ppbVar41));
                            }
                            if (ppbVar7 != ppbVar25) {
                              if (ppbRam2013d33c[(int)ppbVar7] != (byte *)0x0)
                              goto code_r0x0c8c1d00;
                              ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar23;
                            }
                            ppbVar31 = (byte **)*ppbVar24;
                            ppbVar23 = ppbVar24;
                            ppbVar24 = ppbVar31;
                            ppbVar29 = ppbRam2013d340;
                            ppbVar25 = ppbVar7;
                            if (ppbVar31 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c1d40;
                      }
                      goto LAB_0c8c23d6;
                    }
                  }
                  else {
                    if (ppbVar41 == (byte **)0x0) {
                      ppbVar41 = (byte **)0x1;
                    }
                    if (((uint)((int)ppbVar41 + -1) & (uint)ppbVar41) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                    cVar43 = (byte **)0x3fffffff < ppbVar41;
                    ppbStack_178 = ppbVar6;
                    ppbStack_174 = ppbVar17;
                    if ((bool)cVar43) goto LAB_0c8c2b72;
                    ppbVar17 = (byte **)FUN_0c689664((int)ppbVar41 << 2);
                    bVar42 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar23 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar17;
                    if (bVar42) {
LAB_0c8c1c8a:
                      FUN_0c688864(ppbVar23,(int)ppbRam2013d340 << 2);
                    }
                    pbVar10 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar41;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar41 != (byte **)0x1) goto LAB_0c8c1cae;
                    ppbVar17 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    ppbVar29 = ppbRam2013d340;
                    if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                    ppbVar25 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                    ppbVar23 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)pbVar10 & (uint)ppbVar25] = (byte *)0x2013d344;
                    uVar16 = (uint)pbVar10 & (uint)ppbVar25;
                    ppbVar17 = (byte **)*ppbVar23;
                    while (ppbVar25 = ppbVar17, ppbVar17 = ppbStack_174, ppbVar6 = ppbStack_178,
                          ppbVar29 = ppbRam2013d340, ppbVar25 != (byte **)0x0) {
                      uVar34 = (uint)ppbVar25[1] & (uint)pbVar10;
                      if (uVar34 != uVar16) {
                        if (ppbRam2013d33c[uVar34] == (byte *)0x0) {
                          ppbRam2013d33c[uVar34] = (byte *)ppbVar23;
                        }
                        else {
                          *ppbVar23 = *ppbVar25;
                          *ppbVar25 = *(byte **)ppbRam2013d33c[uVar34];
                          *(byte ***)ppbRam2013d33c[uVar34] = ppbVar25;
                          ppbVar25 = ppbVar23;
                          uVar34 = uVar16;
                        }
                      }
                      uVar16 = uVar34;
                      ppbVar23 = ppbVar25;
                      ppbVar17 = (byte **)*ppbVar25;
                    }
                  }
LAB_0c8c1d40:
                  ppbVar25 = (byte **)((int)ppbVar29 + -1);
                  ppbVar41 = (byte **)((uint)ppbVar29 & (uint)ppbVar25);
                  ppbVar24 = (byte **)ppbVar17[1];
                  if (ppbVar41 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  ppbVar24 = (byte **)((uint)ppbVar24 & (uint)ppbVar25);
                  ppbVar23 = ppbRam2013d33c;
LAB_0c8c1d5e:
                  ppbVar41 = (byte **)0x0;
                  puVar13 = (uint *)ppbVar23[(int)ppbVar24];
                  if (puVar13 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *ppbVar17 = (byte *)ppbRam2013d344;
                  ppbRam2013d344 = ppbVar17;
                  ppbRam2013d33c[(int)ppbVar24] = (byte *)0x2013d344;
                  if (*ppbVar17 != (byte *)0x0) {
                    ppbVar23 = *(byte ***)(*ppbVar17 + 4);
                    if (ppbVar41 == (byte **)0x0) {
                      ppbVar23 = (byte **)((uint)ppbVar23 & (uint)ppbVar25);
                    }
                    else if (ppbVar29 <= ppbVar23) {
                      ppbVar23 = (byte **)((int)ppbVar23 -
                                          (int)ppbVar29 * ((uint)ppbVar23 / (uint)ppbVar29));
                    }
                    ppbRam2013d33c[(int)ppbVar23] = (byte *)ppbVar17;
                  }
                }
                else {
                  ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                  ppbVar41 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                  if (ppbVar41 != (byte **)0x0) {
                    ppbStack_174 = ppbVar24;
                    if (ppbVar24 < ppbRam2013d340) goto LAB_0c8c0108;
                    ppbStack_174 = (byte **)((int)ppbVar24 -
                                            (int)ppbRam2013d340 *
                                            ((uint)ppbVar24 / (uint)ppbRam2013d340));
                    pbVar10 = ppbRam2013d33c[(int)ppbStack_174];
                    if (pbVar10 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar45 = (float)(uRam2013d348 + 1);
                    fVar44 = (float)ppbRam2013d340 * fRam2013d34c;
                    if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    ppbVar25 = (byte **)((int)ppbVar29 * 2);
                    if (ppbVar29 < (byte **)0x3) {
                      fVar44 = (float)FPRoundInt(fVar45 / fRam2013d34c,0x20,1,0);
                      ppbVar41 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                      if (ppbVar41 < (byte **)((int)ppbVar25 + 1)) {
                        ppbVar41 = (byte **)((int)ppbVar25 + 1);
                      }
                      if (((uint)((int)ppbVar41 + -1) & (uint)ppbVar41) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      ppbStack_178 = ppbVar6;
                      ppbStack_174 = ppbVar17;
                      ppbVar41 = (byte **)FUN_0c14b6ec(ppbVar41);
                      ppbVar17 = ppbStack_174;
                      ppbVar6 = ppbStack_178;
                      ppbVar29 = ppbRam2013d340;
LAB_0c8c20b2:
                      if (ppbVar29 < ppbVar41) goto LAB_0c8c1c68;
                      if (ppbVar41 < ppbVar29) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar44 = (float)FPRoundInt(fVar45 / fRam2013d34c,0x20,1,0);
                    ppbVar24 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                    if (ppbVar41 != (byte **)0x0) {
                      ppbVar25 = (byte **)((int)ppbVar25 + 1);
                    }
                    ppbVar41 = ppbVar25;
                    if (ppbVar25 < ppbVar24) {
                      ppbVar41 = ppbVar24;
                    }
                    if (ppbVar41 != (byte **)0x1) {
                      if (((uint)((int)ppbVar41 + -1) & (uint)ppbVar41) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    ppbVar41 = (byte **)0x2;
LAB_0c8c20bc:
                    fVar44 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    ppbVar25 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                    ppbVar23 = ppbVar41;
                    if ((ppbVar29 < (byte **)0x3) ||
                       (((uint)((int)ppbVar29 + -1) & (uint)ppbVar29) != 0)) {
                      ppbStack_178 = ppbVar6;
                      ppbStack_174 = ppbVar17;
                      ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
                      ppbVar17 = ppbStack_174;
                      ppbVar6 = ppbStack_178;
                      if (ppbVar41 < ppbVar25) {
LAB_0c8c22de:
                        bVar42 = ppbVar25 < ppbVar29;
                        ppbVar23 = ppbVar25;
                        ppbVar29 = ppbRam2013d340;
                        if (bVar42) goto LAB_0c8c2102;
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c253a:
                      ppbVar25 = ppbRam2013d33c;
                      if (ppbVar41 != (byte **)0x0) goto LAB_0c8c2102;
                      if (ppbRam2013d33c == (byte **)0x0) {
                        ppbVar23 = (byte **)0x0;
                        ppbRam2013d33c = ppbVar41;
                      }
                      else {
                        ppbRam2013d33c = ppbVar41;
                        ppbStack_178 = ppbVar6;
                        ppbStack_174 = ppbVar17;
                        FUN_0c688864(ppbVar25,(int)ppbRam2013d340 << 2);
                        ppbVar23 = ppbRam2013d33c;
                        ppbVar17 = ppbStack_174;
                        ppbVar6 = ppbStack_178;
                      }
                      ppbVar25 = (byte **)0xffffffff;
                      ppbVar24 = (byte **)ppbVar17[1];
                      ppbVar29 = (byte **)0x0;
                      ppbRam2013d340 = ppbVar41;
                      goto LAB_0c8c1d5e;
                    }
                    if (ppbVar25 < (byte **)0x2) {
                      if (ppbVar25 <= ppbVar41) goto LAB_0c8c253a;
                      ppbVar23 = (byte **)0x1;
                    }
                    else {
                      ppbVar25 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar25 + -1)) &
                                                0xff));
                      if (ppbVar41 < ppbVar25) goto LAB_0c8c22de;
LAB_0c8c2102:
                      cVar43 = (byte **)0x3fffffff < ppbVar23;
                      if ((bool)cVar43) goto LAB_0c8c2b72;
                    }
                    ppbStack_178 = ppbVar6;
                    ppbStack_174 = ppbVar17;
                    ppbVar25 = (byte **)FUN_0c689664((int)ppbVar23 * 4);
                    ppbVar17 = ppbRam2013d33c;
                    bVar42 = ppbRam2013d33c != (byte **)0x0;
                    ppbRam2013d33c = ppbVar25;
                    if (bVar42) {
                      FUN_0c688864(ppbVar17,(int)ppbRam2013d340 << 2);
                    }
                    pbVar10 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar23;
                    *ppbRam2013d33c = (byte *)0x0;
                    ppbVar17 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    if (ppbVar23 == (byte **)0x1) {
                      ppbVar29 = ppbRam2013d340;
                      if (ppbRam2013d344 != (byte **)0x0) {
                        ppbVar25 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                        ppbVar23 = ppbRam2013d344;
                        ppbRam2013d33c[(uint)ppbVar25 & (uint)pbVar10] = (byte *)0x2013d344;
                        uVar16 = (uint)ppbVar25 & (uint)pbVar10;
                        ppbVar25 = (byte **)*ppbVar23;
                        while (ppbVar41 = ppbVar25, ppbVar29 = ppbRam2013d340,
                              ppbVar41 != (byte **)0x0) {
                          uVar34 = (uint)ppbVar41[1] & (uint)pbVar10;
                          if (uVar34 != uVar16) {
                            if (ppbRam2013d33c[uVar34] == (byte *)0x0) {
                              ppbRam2013d33c[uVar34] = (byte *)ppbVar23;
                            }
                            else {
                              *ppbVar23 = *ppbVar41;
                              *ppbVar41 = *(byte **)ppbRam2013d33c[uVar34];
                              *(byte ***)ppbRam2013d33c[uVar34] = ppbVar41;
                              ppbVar41 = ppbVar23;
                              uVar34 = uVar16;
                            }
                          }
                          uVar16 = uVar34;
                          ppbVar23 = ppbVar41;
                          ppbVar25 = (byte **)*ppbVar41;
                        }
                      }
                    }
                    else {
                      iVar5 = 4;
                      do {
                        pbVar10 = (byte *)((int)ppbRam2013d33c + iVar5);
                        pbVar10[0] = 0;
                        ppbVar41 = ppbRam2013d344;
                        pbVar10[1] = 0;
                        pbVar10[2] = 0;
                        pbVar10[3] = 0;
                        iVar5 = iVar5 + 4;
                      } while ((int)ppbVar23 * 4 - iVar5 != 0);
                      ppbVar29 = ppbRam2013d340;
                      if (ppbRam2013d344 != (byte **)0x0) {
                        pbVar10 = (byte *)((int)ppbVar23 + -1);
                        ppbVar25 = (byte **)ppbRam2013d344[1];
                        if (((uint)pbVar10 & (uint)ppbVar23) == 0) goto LAB_0c8c2ae0;
                        if (ppbVar23 <= ppbVar25) {
                          ppbVar25 = (byte **)((int)ppbVar25 -
                                              (int)ppbVar23 * ((uint)ppbVar25 / (uint)ppbVar23));
                        }
                        ppbRam2013d33c[(int)ppbVar25] = (byte *)0x2013d344;
                        ppbVar29 = (byte **)*ppbVar41;
                        while (ppbVar24 = ppbVar29, ppbVar29 = ppbRam2013d340,
                              ppbVar24 != (byte **)0x0) {
                          ppbVar7 = (byte **)ppbVar24[1];
                          if (ppbVar23 <= ppbVar7) {
                            ppbVar7 = (byte **)((int)ppbVar7 -
                                               (int)ppbVar23 * ((uint)ppbVar7 / (uint)ppbVar23));
                          }
                          if (ppbVar7 != ppbVar25) {
                            if (ppbRam2013d33c[(int)ppbVar7] == (byte *)0x0) {
                              ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar41;
                            }
                            else {
                              *ppbVar41 = *ppbVar24;
                              *ppbVar24 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
                              *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar24;
                              ppbVar24 = ppbVar41;
                              ppbVar7 = ppbVar25;
                            }
                          }
                          ppbVar25 = ppbVar7;
                          ppbVar41 = ppbVar24;
                          ppbVar29 = (byte **)*ppbVar24;
                        }
                      }
                    }
                    goto LAB_0c8c1d40;
                  }
                  ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar24);
LAB_0c8c0108:
                  pbVar10 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar10 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  ppbVar7 = ppbStack_174;
                  ppbVar23 = *(byte ***)pbVar10;
                  if (ppbVar23 == (byte **)0x0) goto LAB_0c8c2052;
                  ppbStack_184 = ppbVar17;
                  ppbStack_180 = ppbVar6;
                  ppbStack_17c = ppbVar36;
                  ppbStack_174 = ppbVar41;
                  do {
                    ppbVar36 = (byte **)ppbVar23[1];
                    if (ppbVar24 != ppbVar36) {
                      if (ppbStack_174 == (byte **)0x0) {
                        do {
                          if ((ppbVar7 != (byte **)((uint)ppbVar36 & (uint)ppbStack_178)) ||
                             (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0))
                          goto LAB_0c8c018c;
                          ppbVar36 = (byte **)ppbVar23[1];
                        } while (ppbVar24 != ppbVar36);
                      }
                      else {
                        do {
                          if (ppbVar29 <= ppbVar36) {
                            ppbVar36 = (byte **)((int)ppbVar36 -
                                                (int)ppbVar29 * ((uint)ppbVar36 / (uint)ppbVar29));
                          }
                          if ((ppbVar7 != ppbVar36) ||
                             (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0))
                          goto LAB_0c8c018c;
                          ppbVar36 = (byte **)ppbVar23[1];
                        } while (ppbVar24 != ppbVar36);
                      }
                    }
                    bVar1 = *(byte *)(ppbVar23 + 2);
                    if ((bVar1 & 1) == 0) {
                      pbVar10 = (byte *)(uint)(bVar1 >> 1);
                      if ((int)((uint)*(byte *)ppbVar25 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (pbVar10 != (byte *)(uint)(*(byte *)ppbVar25 >> 1)) goto LAB_0c8c0186;
                      pbVar39 = (byte *)((int)ppbVar17 + 9);
LAB_0c8c1bf0:
                      ppbVar36 = ppbStack_17c;
                      ppbVar41 = ppbStack_174;
                      ppbVar6 = ppbStack_180;
                      if (pbVar10 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                      pbVar39 = pbVar39 + -1;
                      ppbVar31 = ppbVar23 + 2;
                      while( true ) {
                        ppbVar31 = (byte **)((int)ppbVar31 + 1);
                        pbVar39 = pbVar39 + 1;
                        if (*(byte *)ppbVar31 != *pbVar39) break;
                        if ((byte *)((int)ppbVar23 + (int)(pbVar10 + (8 - (int)ppbVar31))) ==
                            (byte *)0x0) goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      pbVar10 = ppbVar23[3];
                      if ((int)((uint)*(byte *)ppbVar25 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (ppbVar17[3] == pbVar10) {
                          pbVar39 = ppbVar17[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          pbVar10 = ppbVar23[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (pbVar10 == (byte *)(uint)(*(byte *)ppbVar25 >> 1)) {
                        pbVar10 = ppbVar23[4];
                        pbVar39 = (byte *)((int)ppbVar17 + 9);
LAB_0c8c017c:
                        iVar5 = FUN_0c130b48(pbVar10,pbVar39);
                        ppbVar36 = ppbStack_17c;
                        ppbVar41 = ppbStack_174;
                        ppbVar6 = ppbStack_180;
                        if (iVar5 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    ppbVar23 = (byte **)*ppbVar23;
                  } while (ppbVar23 != (byte **)0x0);
LAB_0c8c018c:
                  fVar45 = (float)(uRam2013d348 + 1);
                  fVar44 = (float)ppbVar29 * fRam2013d34c;
                  ppbVar17 = ppbStack_184;
                  ppbVar6 = ppbStack_180;
                  ppbVar36 = ppbStack_17c;
                  ppbVar41 = ppbStack_174;
                  if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
                  goto LAB_0c8c207c;
                  ppbVar41 = (byte **)((uint)ppbVar29 & (uint)ppbStack_178);
LAB_0c8c01ce:
                  ppbVar25 = ppbStack_178;
                  if (ppbVar41 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (ppbVar29 <= ppbVar24) {
                    ppbVar24 = (byte **)((int)ppbVar24 -
                                        (int)ppbVar29 * ((uint)ppbVar24 / (uint)ppbVar29));
                  }
                  puVar13 = (uint *)ppbRam2013d33c[(int)ppbVar24];
                  if (puVar13 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *ppbVar17 = (byte *)*puVar13;
                  *puVar13 = (uint)ppbVar17;
                }
                uRam2013d348 = uRam2013d348 + 1;
                ppbVar41 = ppbStack_174;
joined_r0x0c8c1c1c:
                ppbVar17 = ppbVar36;
                ppbStack_174 = ppbVar6 + 5;
                if (ppbVar17 == (byte **)0x0) {
                  bVar42 = ppbStack_174 != (byte **)&uStack_d0;
                  ppbStack_180 = (byte **)&uStack_d0;
                  ppbStack_178 = ppbStack_174;
                  ppbVar23 = ppbStack_174;
                  ppbStack_174 = ppbVar41;
                  if (bVar42) goto LAB_0c8c03d6;
                  goto LAB_0c8c057c;
                }
              } while (ppbStack_174 != (byte **)&uStack_d0);
              bVar1 = *(byte *)(ppbVar17 + 2);
              ppbStack_180 = (byte **)&uStack_d0;
              ppbVar36 = (byte **)*ppbVar17;
              ppbStack_174 = ppbVar41;
              while( true ) {
                ppbVar23 = ppbVar36;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppbVar17[4],(uint)ppbVar17[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar17,0x1c);
                }
                else {
                  FUN_0c688864(ppbVar17,0x1c);
                }
                if (ppbVar23 == (byte **)0x0) break;
                bVar1 = *(byte *)(ppbVar23 + 2);
                ppbVar36 = (byte **)*ppbVar23;
                ppbVar17 = ppbVar23;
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
            ppbVar17 = ppbRam2013d32c;
            ppbVar36 = (byte **)0x0;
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
              ppbVar36 = ppbRam2013d32c;
              uVar16 = 8;
              ppbVar17 = (byte **)(auStack_134 + 1);
              do {
                ppbVar23 = ppbVar17 + 1;
                uVar16 = uVar16 * 0x5bd1e995 ^
                         ((int)*ppbVar17 * 0x5bd1e995 ^ (uint)((int)*ppbVar17 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995;
                ppbVar17 = ppbVar23;
              } while (ppbVar23 != (byte **)(auStack_12c + 1));
              uVar16 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
              ppbVar41 = (byte **)(uVar16 ^ uVar16 >> 0xf);
              ppbVar17 = ppbStack_17c;
              if (ppbRam2013d32c == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d32c;
              }
              else {
                pbVar10 = (byte *)((int)ppbRam2013d32c + -1);
                ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar10);
                if (ppbStack_178 == (byte **)0x0) {
                  ppbVar23 = (byte **)((uint)ppbVar41 & (uint)pbVar10);
                }
                else {
                  ppbVar23 = ppbVar41;
                  if (ppbRam2013d32c <= ppbVar41) {
                    ppbVar23 = (byte **)((int)ppbVar41 -
                                        (int)ppbRam2013d32c *
                                        ((uint)ppbVar41 / (uint)ppbRam2013d32c));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar23 << 2);
                if (ppbRam2013d328[(int)ppbVar23] != (byte *)0x0) {
                  ppbStack_17c = (byte **)(auStack_134 + 1);
                  for (piVar19 = *(int **)ppbRam2013d328[(int)ppbVar23]; piVar19 != (int *)0x0;
                      piVar19 = (int *)*piVar19) {
                    ppbVar25 = (byte **)piVar19[1];
                    if (ppbVar41 == ppbVar25) {
LAB_0c8c09c0:
                      uVar16 = (uint)*(byte *)(piVar19 + 2);
                      pbVar39 = (byte *)(piVar19 + 2);
                      if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar16 >> 1 == 8) {
                        pbVar2 = (byte *)((int)ppbStack_17c + -1);
                        pbVar28 = pbVar39;
                        while( true ) {
                          pbVar28 = pbVar28 + 1;
                          pbVar2 = pbVar2 + 1;
                          if (*pbVar28 != *pbVar2) break;
                          ppbVar17 = (byte **)(pbVar39 + -(int)pbVar28);
                          if ((byte *)((int)ppbVar17 + (uVar16 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      ppbVar17 = ppbStack_17c;
                      if (ppbStack_178 != (byte **)0x0) {
                        do {
                          if (ppbVar36 <= ppbVar25) {
                            ppbVar25 = (byte **)((int)ppbVar25 -
                                                (int)ppbVar36 * ((uint)ppbVar25 / (uint)ppbVar36));
                          }
                          if ((ppbVar23 != ppbVar25) ||
                             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c09ea;
                          ppbVar25 = (byte **)piVar19[1];
                        } while (ppbVar41 != ppbVar25);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((ppbVar23 != (byte **)((uint)pbVar10 & (uint)ppbVar25)) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar25 = (byte **)piVar19[1];
                      } while (ppbVar41 != ppbVar25);
                      uVar16 = (uint)*(byte *)(piVar19 + 2);
                      pbVar39 = (byte *)(piVar19 + 2);
                      if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                      if ((*(int *)(pbVar39 + 4) == 8) &&
                         (ppbVar17 = (byte **)0x0,
                         iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar39 + 8),ppbStack_17c), iVar5 == 0
                         )) goto LAB_0c8c0a6c;
                    }
                    ppbVar17 = ppbStack_17c;
                  }
                }
              }
LAB_0c8c09ea:
              ppbStack_17c = ppbVar17;
              ppbVar23 = (byte **)FUN_0c689664(0x1c);
              pbVar10 = pbStack_130;
              if (ppbVar23 + 2 != (byte **)0x0) {
                ppbVar17 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)ppbVar17 < 0) {
                  if (pbStack_130 < (byte *)0xb) {
                    *(byte *)(ppbVar23 + 2) = (byte)((int)pbStack_130 << 1);
                    pbVar39 = (byte *)((int)ppbVar23 + 9);
                    auVar15 = auStack_12c;
                  }
                  else {
                    cVar43 = (byte *)0xffffffee < pbStack_130;
                    ppbStack_178 = (byte **)auStack_12c;
                    ppbVar6 = (byte **)((uint)auStack_134 & 0xff);
                    if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                    pbVar28 = pbStack_130 + 0x10;
                    pbVar39 = (byte *)FUN_0c689664((uint)pbVar28 & 0xfffffff0);
                    ppbVar23[4] = pbVar39;
                    ppbVar23[2] = (byte *)((uint)pbVar28 & 0xfffffff0 | 1);
                    ppbVar23[3] = pbVar10;
                    auVar15 = (undefined1  [4])ppbStack_178;
                  }
                  func_0x0c4c7d80(pbVar39,auVar15,pbVar10 + 1);
                }
                else {
                  ppbVar23[2] = (byte *)auStack_134;
                  ppbVar23[3] = pbStack_130;
                  ppbVar23[4] = (byte *)auStack_12c;
                }
                ppbVar23[5] = pbStack_128;
                ppbVar23[6] = pbStack_124;
              }
              fVar44 = fRam2013d338;
              fVar46 = (float)(uRam2013d334 + 1);
              fVar45 = (float)ppbVar36 * fRam2013d338;
              ppbVar17 = (byte **)0x0;
              ppbVar23[1] = (byte *)ppbVar41;
              *ppbVar23 = (byte *)0x0;
              if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
                ppbVar25 = ppbRam2013d328;
                if (ppbVar36 == (byte **)0x0) {
                  ppbVar25 = (byte **)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                pbVar10 = *(byte **)((int)ppbVar25 + (int)ppbStack_174);
                if (pbVar10 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                ppbVar17 = *(byte ***)pbVar10;
                *ppbVar23 = (byte *)ppbVar17;
                *(byte ***)pbVar10 = ppbVar23;
              }
              else {
                ppbVar25 = (byte **)((int)ppbVar36 * 2);
                if (ppbVar36 < (byte **)0x3) {
                  ppbVar25 = (byte **)((int)ppbVar25 + 1);
                }
                else if (((uint)((int)ppbVar36 + -1) & (uint)ppbVar36) != 0) {
                  ppbVar25 = (byte **)((int)ppbVar25 + 1);
                }
LAB_0c8c0c04:
                fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
                ppbVar29 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                if (ppbVar29 < ppbVar25) {
                  ppbVar29 = ppbVar25;
                }
                if (ppbVar29 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d32c) {
                    ppbVar29 = (byte **)0x2;
                    ppbVar6 = (byte **)0x1;
                    goto LAB_0c8c1210;
                  }
                  ppbVar17 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d328 != (byte **)0x0) {
                    ppbVar29 = (byte **)0x2;
                    ppbVar36 = ppbRam2013d328;
                    ppbRam2013d328 = ppbVar17;
LAB_0c8c0c4e:
                    FUN_0c688864(ppbVar36,(int)ppbRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  ppbRam2013d328 = ppbVar17;
                  *ppbVar17 = (byte *)0x0;
                  ppbVar29 = (byte **)0x2;
                  ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                  iVar5 = 4;
                  do {
                    pbVar10 = (byte *)((int)ppbRam2013d328 + iVar5);
                    pbVar10[0] = 0;
                    ppbVar17 = ppbRam2013d330;
                    pbVar10[1] = 0;
                    pbVar10[2] = 0;
                    pbVar10[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar29 * 4 != iVar5);
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar10 = (byte *)((int)ppbVar29 + -1);
                    ppbVar36 = (byte **)ppbRam2013d330[1];
                    if (((uint)pbVar10 & (uint)ppbVar29) != 0) {
                      if (ppbVar29 <= ppbVar36) {
                        ppbVar36 = (byte **)((int)ppbVar36 -
                                            (int)ppbVar29 * ((uint)ppbVar36 / (uint)ppbVar29));
                      }
                      ppbRam2013d328[(int)ppbVar36] = (byte *)0x2013d330;
                      ppbVar25 = (byte **)*ppbVar17;
joined_r0x0c8c0caa:
                      if (ppbVar25 != (byte **)0x0) {
                        do {
                          ppbVar6 = (byte **)ppbVar25[1];
                          if (ppbVar29 <= ppbVar6) {
                            ppbVar6 = (byte **)((int)ppbVar6 -
                                               (int)ppbVar29 * ((uint)ppbVar6 / (uint)ppbVar29));
                          }
                          if (ppbVar6 != ppbVar36) {
                            if (ppbRam2013d328[(int)ppbVar6] != (byte *)0x0) goto code_r0x0c8c0cc0;
                            ppbRam2013d328[(int)ppbVar6] = (byte *)ppbVar17;
                          }
                          ppbVar24 = (byte **)*ppbVar25;
                          ppbVar36 = ppbVar6;
                          ppbVar17 = ppbVar25;
                          ppbVar25 = ppbVar24;
                          if (ppbVar24 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0cfe;
                    }
LAB_0c8c17aa:
                    ppbVar25 = ppbRam2013d330;
                    uVar16 = (uint)ppbVar36 & (uint)pbVar10;
                    ppbRam2013d328[uVar16] = (byte *)0x2013d330;
                    ppbVar17 = (byte **)*ppbVar25;
joined_r0x0c8c17be:
                    if (ppbVar17 != (byte **)0x0) {
                      do {
                        uVar34 = (uint)pbVar10 & (uint)ppbVar17[1];
                        if (uVar34 != uVar16) {
                          if (ppbRam2013d328[uVar34] != (byte *)0x0) goto code_r0x0c8c17d4;
                          ppbRam2013d328[uVar34] = (byte *)ppbVar25;
                        }
                        ppbVar36 = (byte **)*ppbVar17;
                        uVar16 = uVar34;
                        ppbVar25 = ppbVar17;
                        ppbVar17 = ppbVar36;
                        if (ppbVar36 == (byte **)0x0) break;
                      } while( true );
                    }
                  }
                }
                else {
                  ppbVar6 = (byte **)((int)ppbVar29 + -1);
                  if (((uint)ppbVar6 & (uint)ppbVar29) != 0) {
                    ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
                  }
                  if (ppbRam2013d32c < ppbVar29) {
                    cVar43 = (byte **)0x3fffffff < ppbVar29;
                    if ((bool)cVar43) goto LAB_0c8c2b72;
                    ppbVar17 = (byte **)FUN_0c689664((int)ppbVar29 << 2);
                    bVar42 = ppbRam2013d328 != (byte **)0x0;
                    ppbVar36 = ppbRam2013d328;
                    ppbRam2013d328 = ppbVar17;
                    if (bVar42) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    ppbRam2013d32c = ppbVar29;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar29 != (byte **)0x1) goto LAB_0c8c0c68;
                    if (ppbRam2013d330 != (byte **)0x0) {
                      pbVar10 = (byte *)0x0;
                      ppbVar36 = (byte **)ppbRam2013d330[1];
                      goto LAB_0c8c17aa;
                    }
                  }
                  else {
LAB_0c8c1210:
                    ppbVar36 = ppbRam2013d32c;
                    if (ppbVar29 < ppbRam2013d32c) {
                      fVar44 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      ppbVar25 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                      if ((ppbRam2013d32c < (byte **)0x3) ||
                         (ppbVar6 = (byte **)((int)ppbRam2013d32c + -1),
                         ((uint)ppbVar6 & (uint)ppbRam2013d32c) != 0)) {
                        ppbVar25 = (byte **)FUN_0c14b6ec();
                        if (ppbVar29 < ppbVar25) {
LAB_0c8c133e:
                          ppbVar29 = ppbVar25;
                          if (ppbVar36 <= ppbVar25) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          ppbVar36 = ppbRam2013d328;
                          if (ppbVar29 == (byte **)0x0) {
                            if (ppbRam2013d328 == (byte **)0x0) {
                              ppbVar25 = (byte **)0x0;
                              ppbRam2013d328 = ppbVar29;
                            }
                            else {
                              ppbRam2013d328 = ppbVar29;
                              FUN_0c688864(ppbVar36,(int)ppbRam2013d32c << 2);
                              ppbVar25 = ppbRam2013d328;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar41 << 2);
                            ppbVar36 = (byte **)0x0;
                            ppbRam2013d32c = ppbVar29;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar43 = (byte **)0x3fffffff < ppbVar29;
                        if ((bool)cVar43) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar25) {
                          ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
                          ppbVar25 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                          if (ppbVar29 < ppbVar25) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (ppbVar25 <= ppbVar29) goto LAB_0c8c19ee;
                        ppbVar29 = (byte **)0x1;
                      }
                      ppbVar36 = (byte **)FUN_0c689664((int)ppbVar29 * 4);
                      ppbVar17 = ppbRam2013d328;
                      bVar42 = ppbRam2013d328 != (byte **)0x0;
                      ppbRam2013d328 = ppbVar36;
                      if (bVar42) {
                        FUN_0c688864(ppbVar17,(int)ppbRam2013d32c << 2);
                      }
                      ppbRam2013d32c = ppbVar29;
                      *ppbRam2013d328 = (byte *)0x0;
                      if (ppbVar29 == (byte **)0x1) {
                        if (ppbRam2013d330 != (byte **)0x0) {
                          pbVar10 = (byte *)0x0;
                          ppbVar17 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                          ppbVar36 = ppbRam2013d330;
                          ppbRam2013d328[(uint)ppbVar17 & (uint)pbVar10] = (byte *)0x2013d330;
                          uVar16 = (uint)ppbVar17 & (uint)pbVar10;
                          ppbVar17 = (byte **)*ppbVar36;
                          while (ppbVar25 = ppbVar17, ppbVar25 != (byte **)0x0) {
                            uVar34 = (uint)pbVar10 & (uint)ppbVar25[1];
                            if (uVar34 != uVar16) {
                              if (ppbRam2013d328[uVar34] == (byte *)0x0) {
                                ppbRam2013d328[uVar34] = (byte *)ppbVar36;
                              }
                              else {
                                *ppbVar36 = *ppbVar25;
                                *ppbVar25 = *(byte **)ppbRam2013d328[uVar34];
                                *(byte ***)ppbRam2013d328[uVar34] = ppbVar25;
                                uVar34 = uVar16;
                                ppbVar25 = ppbVar36;
                              }
                            }
                            uVar16 = uVar34;
                            ppbVar36 = ppbVar25;
                            ppbVar17 = (byte **)*ppbVar25;
                          }
                        }
                      }
                      else {
                        iVar5 = 4;
                        do {
                          pbVar10 = (byte *)((int)ppbRam2013d328 + iVar5);
                          pbVar10[0] = 0;
                          ppbVar36 = ppbRam2013d330;
                          pbVar10[1] = 0;
                          pbVar10[2] = 0;
                          pbVar10[3] = 0;
                          iVar5 = iVar5 + 4;
                        } while ((int)ppbVar29 * 4 != iVar5);
                        if (ppbRam2013d330 != (byte **)0x0) {
                          pbVar10 = (byte *)((int)ppbVar29 + -1);
                          ppbVar17 = (byte **)ppbRam2013d330[1];
                          if (((uint)pbVar10 & (uint)ppbVar29) == 0) goto LAB_0c8c28fa;
                          if (ppbVar29 <= ppbVar17) {
                            ppbVar17 = (byte **)((int)ppbVar17 -
                                                (int)ppbVar29 * ((uint)ppbVar17 / (uint)ppbVar29));
                          }
                          ppbRam2013d328[(int)ppbVar17] = (byte *)0x2013d330;
                          ppbVar25 = (byte **)*ppbVar36;
                          while (ppbVar6 = ppbVar25, ppbVar6 != (byte **)0x0) {
                            ppbVar24 = (byte **)ppbVar6[1];
                            if (ppbVar29 <= ppbVar24) {
                              ppbVar24 = (byte **)((int)ppbVar24 -
                                                  (int)ppbVar29 * ((uint)ppbVar24 / (uint)ppbVar29))
                              ;
                            }
                            if (ppbVar24 != ppbVar17) {
                              if (ppbRam2013d328[(int)ppbVar24] == (byte *)0x0) {
                                ppbRam2013d328[(int)ppbVar24] = (byte *)ppbVar36;
                              }
                              else {
                                *ppbVar36 = *ppbVar6;
                                *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar24];
                                *(byte ***)ppbRam2013d328[(int)ppbVar24] = ppbVar6;
                                ppbVar24 = ppbVar17;
                                ppbVar6 = ppbVar36;
                              }
                            }
                            ppbVar17 = ppbVar24;
                            ppbVar36 = ppbVar6;
                            ppbVar25 = (byte **)*ppbVar6;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                ppbVar36 = ppbRam2013d32c;
                ppbVar25 = ppbRam2013d328;
                if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                  ppbVar41 = (byte **)((uint)ppbVar41 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                  ppbStack_174 = (byte **)((int)ppbVar41 << 2);
                  goto LAB_0c8c0a58;
                }
                if (ppbVar41 < ppbRam2013d32c) goto LAB_0c8c1090;
                iVar5 = (int)ppbVar41 -
                        (int)ppbRam2013d32c * ((uint)ppbVar41 / (uint)ppbRam2013d32c);
                ppbStack_174 = (byte **)(iVar5 * 4);
                pbVar10 = ppbRam2013d328[iVar5];
                if (pbVar10 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *ppbVar23 = (byte *)ppbRam2013d330;
                pbVar10 = (byte *)((int)ppbVar25 + (int)ppbStack_174);
                ppbRam2013d330 = ppbVar23;
                pbVar10[0] = 0x30;
                ppbVar25 = ppbRam2013d328;
                pbVar10[1] = 0xd3;
                pbVar10[2] = 0x13;
                pbVar10[3] = 0x20;
                ppbVar17 = ppbStack_174;
                if (*ppbVar23 != (byte *)0x0) {
                  ppbVar17 = *(byte ***)(*ppbVar23 + 4);
                  if (((uint)ppbVar36 & (uint)((int)ppbVar36 + -1)) == 0) {
                    ppbVar17 = (byte **)((uint)ppbVar17 & (uint)((int)ppbVar36 + -1));
                  }
                  else if (ppbVar36 <= ppbVar17) {
                    ppbVar17 = (byte **)((int)ppbVar17 -
                                        (int)ppbVar36 * ((uint)ppbVar17 / (uint)ppbVar36));
                  }
                  ppbRam2013d328[(int)ppbVar17] = (byte *)ppbVar23;
                  ppbVar17 = ppbVar25;
                }
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                if (-1 < (int)ppbVar6 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
                pbVar10 = pbRam2013d324;
                ppbVar36 = ppbRam2013d320;
                if (ppbRam2013d320 < (byte **)0xb) {
                  uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                  puVar8 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar43 = (byte **)0xffffffee < ppbRam2013d320;
                  ppbVar41 = (byte **)0x2013d31c;
                  ppbVar23 = ppbRam2013d320;
                  if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                  ppbVar17 = ppbRam2013d320 + 4;
                  puVar8 = (undefined *)FUN_0c689664((uint)ppbVar17 & 0xfffffff0);
                  uStack_d0 = (byte *)((uint)ppbVar17 & 0xfffffff0 | 1);
                  ppbStack_cc = ppbVar36;
                  puStack_c8 = puVar8;
                }
                func_0x0c4c7d80(puVar8,pbVar10,(byte *)((int)ppbVar36 + 1));
              }
              else {
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                if ((int)ppbVar6 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
                *ppbStack_180 = pbRam2013d31c;
                ppbStack_180[1] = (byte *)ppbRam2013d320;
                ppbStack_180[2] = pbRam2013d324;
              }
              ppbVar17 = (byte **)FUN_0c8cb898();
              FUN_0c8bd73c(ppbStack_180,0x2013d350);
              if ((int)uStack_d0 << 0x1f < 0) {
                FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              }
              pbVar10 = pbRam2013d324;
              ppbVar36 = ppbRam2013d320;
              ppbVar41 = (byte **)0x2013d31c;
              if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
                if (ppbRam2013d320 < (byte **)0xb) {
                  uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                  puVar8 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar43 = (byte **)0xffffffee < ppbRam2013d320;
                  ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                  ppbVar23 = ppbRam2013d320;
                  if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                  ppbVar17 = ppbRam2013d320 + 4;
                  puVar8 = (undefined *)FUN_0c689664((uint)ppbVar17 & 0xfffffff0);
                  uStack_d0 = (byte *)((uint)ppbVar17 & 0xfffffff0 | 1);
                  ppbStack_cc = ppbVar36;
                  puStack_c8 = puVar8;
                }
                func_0x0c4c7d80(puVar8,pbVar10,(byte *)((int)ppbVar36 + 1));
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
              pbVar10 = pbRam2013d324;
              ppbVar36 = ppbRam2013d320;
              ppbVar17 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
              if (-1 < (int)ppbVar17) {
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
                cVar43 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar23 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar17 = ppbRam2013d320 + 4;
                puVar8 = (undefined *)FUN_0c689664((uint)ppbVar17 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar17 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar36;
                puStack_c8 = puVar8;
              }
              func_0x0c4c7d80(puVar8,pbVar10,(byte *)((int)ppbVar36 + 1));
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
              ppbRam2013d328[(int)ppbVar36] = (byte *)0x0;
              ppbVar25 = ppbRam2013d330;
              ppbVar36 = (byte **)((int)ppbVar36 + 1);
            } while (ppbVar17 != ppbVar36);
            ppbRam2013d330 = (byte **)0x0;
            uRam2013d334 = 0;
            if (ppbVar25 == (byte **)0x0) goto LAB_0c8c08ee;
            ppbVar36 = ppbVar25 + 2;
            FUN_0c15daf8(ppbVar36,auStack_134);
            ppbVar25[5] = pbStack_128;
            *(byte *)(ppbVar25 + 6) = (byte)pbStack_124;
            if ((int)((uint)*(byte *)(ppbVar25 + 2) << 0x1f) < 0) {
              ppbVar29 = (byte **)ppbVar25[3];
              ppbVar6 = (byte **)ppbVar25[4];
            }
            else {
              ppbVar29 = (byte **)(uint)(*(byte *)(ppbVar25 + 2) >> 1);
              ppbVar6 = (byte **)((int)ppbVar25 + 9);
            }
            ppbVar24 = (byte **)*ppbVar25;
            ppbVar17 = ppbVar6;
            ppbVar23 = ppbVar29;
            if ((byte **)0x3 < ppbVar29) {
              ppbVar7 = (byte **)(((uint)(ppbVar29 + -1) & 0xfffffffc) + 4 + (int)ppbVar6);
              ppbVar41 = ppbVar29;
              do {
                ppbVar17 = ppbVar6 + 1;
                ppbVar41 = (byte **)((int)ppbVar41 * 0x5bd1e995 ^
                                    ((int)*ppbVar6 * 0x5bd1e995 ^
                                    (uint)((int)*ppbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppbVar6 = ppbVar17;
              } while (ppbVar17 != ppbVar7);
              ppbVar23 = (byte **)((uint)ppbVar29 & 3);
              ppbVar6 = ppbVar7;
              ppbVar29 = ppbVar41;
            }
            if (ppbVar23 == (byte **)0x2) {
LAB_0c8c14d0:
              ppbVar29 = (byte **)((uint)ppbVar29 ^ (uint)*(byte *)((int)ppbVar6 + 1) << 8);
LAB_0c8c0672:
              ppbVar17 = (byte **)0x5bd1e995;
              ppbVar29 = (byte **)(((uint)*(byte *)ppbVar6 ^ (uint)ppbVar29) * 0x5bd1e995);
            }
            else {
              if (ppbVar23 == (byte **)0x3) {
                ppbVar29 = (byte **)((uint)ppbVar29 ^ (uint)*(byte *)((int)ppbVar6 + 2) << 0x10);
                goto LAB_0c8c14d0;
              }
              if (ppbVar23 == (byte **)0x1) goto LAB_0c8c0672;
            }
            uVar16 = ((uint)ppbVar29 ^ (uint)ppbVar29 >> 0xd) * 0x5bd1e995;
            ppbVar6 = (byte **)(uVar16 ^ uVar16 >> 0xf);
            ppbVar25[1] = (byte *)ppbVar6;
            ppbVar29 = ppbRam2013d32c;
            ppbVar7 = ppbVar25;
            if (ppbRam2013d32c != (byte **)0x0) {
              ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
              uVar16 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
              if (uVar16 == 0) {
                ppbVar41 = (byte **)((uint)ppbStack_174 & (uint)ppbVar6);
              }
              else {
                ppbVar41 = ppbVar6;
                if (ppbRam2013d32c <= ppbVar6) {
                  ppbVar41 = (byte **)((int)ppbVar6 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar6 / (uint)ppbRam2013d32c));
                }
              }
              ppbVar31 = ppbRam2013d328;
              ppbVar14 = ppbStack_174;
              ppbVar17 = ppbVar41;
              if ((ppbRam2013d328[(int)ppbVar41] != (byte *)0x0) &&
                 (ppbVar23 = *(byte ***)ppbRam2013d328[(int)ppbVar41], ppbVar23 != (byte **)0x0)) {
                ppbStack_17c = ppbVar25;
                ppbStack_188 = ppbRam2013d328;
                ppbStack_184 = ppbStack_174;
                ppbStack_178 = ppbVar24;
                do {
                  ppbVar26 = (byte **)ppbVar23[1];
                  ppbVar24 = ppbStack_178;
                  if (ppbVar6 != ppbVar26) {
                    ppbVar31 = ppbStack_188;
                    ppbVar14 = ppbStack_184;
                    ppbVar7 = ppbStack_17c;
                    if (uVar16 == 0) {
                      do {
                        ppbVar17 = ppbStack_174;
                        if ((ppbVar41 != (byte **)((uint)ppbVar26 & (uint)ppbStack_174)) ||
                           (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0))
                        goto LAB_0c8c0736;
                        ppbVar26 = (byte **)ppbVar23[1];
                      } while (ppbVar6 != ppbVar26);
                    }
                    else {
                      do {
                        if (ppbVar29 <= ppbVar26) {
                          ppbVar17 = (byte **)((uint)ppbVar26 / (uint)ppbVar29);
                          ppbVar26 = (byte **)((int)ppbVar26 - (int)ppbVar29 * (int)ppbVar17);
                        }
                        if ((ppbVar41 != ppbVar26) ||
                           (ppbVar23 = (byte **)*ppbVar23, ppbVar23 == (byte **)0x0))
                        goto LAB_0c8c0736;
                        ppbVar26 = (byte **)ppbVar23[1];
                      } while (ppbVar6 != ppbVar26);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar23 + 2);
                  if ((bVar1 & 1) == 0) {
                    ppbVar17 = (byte **)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0) goto LAB_0c8c1026;
                    if (ppbVar17 != (byte **)(uint)(*(byte *)ppbVar36 >> 1)) goto LAB_0c8c0722;
                    pbVar10 = (byte *)((int)ppbVar25 + 9);
LAB_0c8c105c:
                    if (ppbVar17 == (byte **)0x0) goto LAB_0c8c089a;
                    pbVar10 = pbVar10 + -1;
                    ppbVar7 = ppbVar23 + 2;
                    while( true ) {
                      ppbVar7 = (byte **)((int)ppbVar7 + 1);
                      pbVar10 = pbVar10 + 1;
                      if (*(byte *)ppbVar7 != *pbVar10) break;
                      if ((byte *)((int)ppbVar23 + (int)((int)ppbVar17 + (8 - (int)ppbVar7))) ==
                          (byte *)0x0) goto LAB_0c8c089a;
                    }
                  }
                  else {
                    ppbVar17 = (byte **)ppbVar23[3];
                    if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0) {
LAB_0c8c1026:
                      if ((byte **)ppbVar25[3] == ppbVar17) {
                        pbVar10 = ppbVar25[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                        pbVar39 = ppbVar23[4];
                        goto LAB_0c8c0718;
                      }
                    }
                    else if (ppbVar17 == (byte **)(uint)(*(byte *)ppbVar36 >> 1)) {
                      pbVar39 = ppbVar23[4];
                      pbVar10 = (byte *)((int)ppbVar25 + 9);
LAB_0c8c0718:
                      iVar5 = FUN_0c130b48(pbVar39,pbVar10);
                      ppbVar24 = ppbStack_178;
                      if (iVar5 == 0) goto LAB_0c8c089a;
                    }
                  }
LAB_0c8c0722:
                  ppbVar23 = (byte **)*ppbVar23;
                  ppbVar31 = ppbStack_188;
                  ppbVar14 = ppbStack_184;
                  ppbVar7 = ppbStack_17c;
                  ppbVar24 = ppbStack_178;
                } while (ppbVar23 != (byte **)0x0);
              }
LAB_0c8c0736:
              fVar45 = (float)(uRam2013d334 + 1);
              fVar44 = (float)ppbVar29 * fRam2013d338;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
              goto LAB_0c8c086c;
              ppbVar41 = (byte **)((int)ppbVar29 * 2);
              ppbVar25 = ppbVar7;
              if (ppbVar29 < (byte **)0x3) goto LAB_0c8c170e;
              fVar44 = (float)FPRoundInt(fVar45 / fRam2013d338,0x20,1,0);
              ppbVar6 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              if (((uint)ppbStack_174 & (uint)ppbVar29) != 0) {
                ppbVar41 = (byte **)((int)ppbVar41 + 1);
              }
              if (ppbVar41 < ppbVar6) {
                ppbVar41 = ppbVar6;
              }
              if (ppbVar41 != (byte **)0x1) goto LAB_0c8c0792;
              ppbVar41 = (byte **)0x2;
LAB_0c8c1544:
              fVar44 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
              ppbVar36 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              ppbVar23 = ppbVar41;
              if (((byte **)0x2 < ppbVar29) &&
                 (ppbVar6 = (byte **)((int)ppbVar29 + -1), ((uint)ppbVar6 & (uint)ppbVar29) == 0)) {
                if ((byte **)0x1 < ppbVar36) {
                  ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar36 + -1)));
                  ppbVar25 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                  if (ppbVar41 < ppbVar25) goto LAB_0c8c1af0;
                  goto LAB_0c8c1af6;
                }
                if (ppbVar36 <= ppbVar41) goto LAB_0c8c1574;
                ppbVar23 = (byte **)0x1;
LAB_0c8c1afe:
                ppbVar36 = (byte **)FUN_0c689664((int)ppbVar23 * 4);
                ppbVar17 = ppbRam2013d328;
                bVar42 = ppbRam2013d328 != (byte **)0x0;
                ppbRam2013d328 = ppbVar36;
                if (bVar42) {
                  FUN_0c688864(ppbVar17,(int)ppbRam2013d32c << 2);
                }
                pbVar10 = (byte *)0x0;
                ppbRam2013d32c = ppbVar23;
                *ppbRam2013d328 = (byte *)0x0;
                if (ppbVar23 == (byte **)0x1) {
                  ppbVar29 = ppbRam2013d32c;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    ppbVar17 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                    ppbVar36 = ppbRam2013d330;
                    ppbRam2013d328[(uint)ppbVar17 & (uint)pbVar10] = (byte *)0x2013d330;
                    uVar16 = (uint)ppbVar17 & (uint)pbVar10;
                    ppbVar17 = (byte **)*ppbVar36;
                    while (ppbVar23 = ppbVar17, ppbVar29 = ppbRam2013d32c, ppbVar23 != (byte **)0x0)
                    {
                      uVar34 = (uint)ppbVar23[1] & (uint)pbVar10;
                      if (uVar34 != uVar16) {
                        if (ppbRam2013d328[uVar34] == (byte *)0x0) {
                          ppbRam2013d328[uVar34] = (byte *)ppbVar36;
                        }
                        else {
                          *ppbVar36 = *ppbVar23;
                          *ppbVar23 = *(byte **)ppbRam2013d328[uVar34];
                          *(byte ***)ppbRam2013d328[uVar34] = ppbVar23;
                          ppbVar23 = ppbVar36;
                          uVar34 = uVar16;
                        }
                      }
                      uVar16 = uVar34;
                      ppbVar36 = ppbVar23;
                      ppbVar17 = (byte **)*ppbVar23;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    pbVar10 = (byte *)((int)ppbRam2013d328 + iVar5);
                    pbVar10[0] = 0;
                    ppbVar36 = ppbRam2013d330;
                    pbVar10[1] = 0;
                    pbVar10[2] = 0;
                    pbVar10[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar23 * 4 - iVar5 != 0);
                  ppbVar29 = ppbRam2013d32c;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar10 = (byte *)((int)ppbVar23 + -1);
                    ppbVar17 = (byte **)ppbRam2013d330[1];
                    if (((uint)pbVar10 & (uint)ppbVar23) == 0) goto LAB_0c8c2a16;
                    if (ppbVar23 <= ppbVar17) {
                      ppbVar17 = (byte **)((int)ppbVar17 -
                                          (int)ppbVar23 * ((uint)ppbVar17 / (uint)ppbVar23));
                    }
                    ppbRam2013d328[(int)ppbVar17] = (byte *)0x2013d330;
                    ppbVar25 = (byte **)*ppbVar36;
                    while (ppbVar6 = ppbVar25, ppbVar29 = ppbRam2013d32c, ppbVar6 != (byte **)0x0) {
                      ppbVar29 = (byte **)ppbVar6[1];
                      if (ppbVar23 <= ppbVar29) {
                        ppbVar29 = (byte **)((int)ppbVar29 -
                                            (int)ppbVar23 * ((uint)ppbVar29 / (uint)ppbVar23));
                      }
                      if (ppbVar29 != ppbVar17) {
                        if (ppbRam2013d328[(int)ppbVar29] == (byte *)0x0) {
                          ppbRam2013d328[(int)ppbVar29] = (byte *)ppbVar36;
                        }
                        else {
                          *ppbVar36 = *ppbVar6;
                          *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar29];
                          *(byte ***)ppbRam2013d328[(int)ppbVar29] = ppbVar6;
                          ppbVar6 = ppbVar36;
                          ppbVar29 = ppbVar17;
                        }
                      }
                      ppbVar17 = ppbVar29;
                      ppbVar36 = ppbVar6;
                      ppbVar25 = (byte **)*ppbVar6;
                    }
                  }
                }
                goto LAB_0c8c085e;
              }
              ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar36);
              ppbVar36 = ppbVar6;
              if (ppbVar41 < ppbVar25) {
LAB_0c8c1af0:
                bVar42 = ppbVar29 <= ppbVar25;
                ppbVar23 = ppbVar25;
                ppbVar29 = ppbRam2013d32c;
                if (bVar42) goto LAB_0c8c085e;
LAB_0c8c1af6:
                cVar43 = (byte **)0x3fffffff < ppbVar23;
                if ((bool)cVar43) goto LAB_0c8c2b72;
                goto LAB_0c8c1afe;
              }
LAB_0c8c1574:
              ppbVar25 = ppbRam2013d328;
              ppbVar6 = ppbVar36;
              if (ppbVar41 != (byte **)0x0) goto LAB_0c8c1af6;
              if (ppbRam2013d328 == (byte **)0x0) {
                ppbVar31 = (byte **)0x0;
                ppbRam2013d328 = ppbVar41;
              }
              else {
                ppbRam2013d328 = ppbVar41;
                FUN_0c688864(ppbVar25,(int)ppbRam2013d32c << 2);
                ppbVar31 = ppbRam2013d328;
              }
              ppbVar29 = (byte **)0x0;
              ppbVar14 = (byte **)0xffffffff;
              ppbVar6 = (byte **)ppbVar7[1];
              ppbRam2013d32c = ppbVar41;
LAB_0c8c159c:
              ppbVar6 = (byte **)((uint)ppbVar6 & (uint)ppbVar14);
              pbVar10 = ppbVar31[(int)ppbVar6];
              uVar16 = 0;
              if (pbVar10 == (byte *)0x0) {
LAB_0c8c15ac:
                *ppbVar7 = (byte *)ppbRam2013d330;
                ppbRam2013d330 = ppbVar7;
                ppbRam2013d328[(int)ppbVar6] = (byte *)0x2013d330;
                ppbVar36 = ppbRam2013d328;
                ppbVar17 = (byte **)0x0;
                if (*ppbVar7 != (byte *)0x0) {
                  ppbVar17 = *(byte ***)(*ppbVar7 + 4);
                  if (uVar16 == 0) {
                    ppbVar17 = (byte **)((uint)ppbVar17 & (uint)ppbVar14);
                  }
                  else if (ppbVar29 <= ppbVar17) {
                    ppbVar17 = (byte **)((int)ppbVar17 -
                                        (int)ppbVar29 * ((uint)ppbVar17 / (uint)ppbVar29));
                  }
                  ppbRam2013d328[(int)ppbVar17] = (byte *)ppbVar7;
                  ppbVar17 = ppbVar36;
                }
              }
              else {
LAB_0c8c088a:
                ppbVar17 = *(byte ***)pbVar10;
                *ppbVar7 = (byte *)ppbVar17;
                *(byte ***)pbVar10 = ppbVar7;
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
              if (ppbVar24 != (byte **)0x0) {
                ppbVar17 = (byte **)(uint)*(byte *)(ppbVar24 + 2);
                ppbVar36 = (byte **)*ppbVar24;
                if ((int)ppbVar17 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(ppbVar24,0x1c), ppbVar24 = ppbVar36, ppbVar36 != (byte **)0x0) {
                  while( true ) {
                    ppbVar17 = (byte **)(uint)*(byte *)(ppbVar24 + 2);
                    ppbVar36 = (byte **)*ppbVar24;
                    if (-1 < (int)ppbVar17 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(ppbVar24[4],(uint)ppbVar24[2] & 0xfffffffe);
                    FUN_0c688864(ppbVar24,0x1c);
                    ppbVar24 = ppbVar36;
                    if (ppbVar36 == (byte **)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              goto LAB_0c8c0a6c;
            }
            fVar45 = (float)(uRam2013d334 + 1);
            if ((int)((uint)(fRam2013d338 * 0.0 < fVar45) << 0x1f) < 0) {
              ppbVar41 = (byte **)0x0;
LAB_0c8c170e:
              ppbVar36 = (byte **)((int)ppbVar41 + 1);
              ppbVar7 = ppbVar25;
            }
            else {
              ppbVar36 = (byte **)0x1;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d338,0x20,1,0);
            ppbVar41 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppbVar41 < ppbVar36) {
              ppbVar41 = ppbVar36;
            }
            if (ppbVar41 == (byte **)0x1) {
              if ((byte **)0x1 < ppbVar29) {
                ppbVar41 = (byte **)0x2;
                ppbVar6 = (byte **)0x1;
                goto LAB_0c8c153e;
              }
              ppbVar17 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d328 != (byte **)0x0) {
                ppbVar41 = (byte **)0x2;
                ppbVar36 = ppbRam2013d328;
                ppbRam2013d328 = ppbVar17;
LAB_0c8c07b6:
                FUN_0c688864(ppbVar36,(int)ppbRam2013d32c << 2);
                goto LAB_0c8c07c0;
              }
              ppbVar41 = (byte **)0x2;
              ppbRam2013d328 = ppbVar17;
              *ppbVar17 = (byte *)0x0;
              ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
              iVar5 = 4;
              do {
                pbVar10 = (byte *)((int)ppbRam2013d328 + iVar5);
                pbVar10[0] = 0;
                ppbVar17 = ppbRam2013d330;
                pbVar10[1] = 0;
                pbVar10[2] = 0;
                pbVar10[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)ppbVar41 * 4 - iVar5 != 0);
              ppbVar29 = ppbRam2013d32c;
              if (ppbRam2013d330 != (byte **)0x0) {
                pbVar10 = (byte *)((int)ppbVar41 + -1);
                ppbVar36 = (byte **)ppbRam2013d330[1];
                if (((uint)pbVar10 & (uint)ppbVar41) != 0) {
                  if (ppbVar41 <= ppbVar36) {
                    ppbVar36 = (byte **)((int)ppbVar36 -
                                        (int)ppbVar41 * ((uint)ppbVar36 / (uint)ppbVar41));
                  }
                  ppbRam2013d328[(int)ppbVar36] = (byte *)0x2013d330;
                  ppbVar23 = (byte **)*ppbVar17;
joined_r0x0c8c07fe:
                  ppbVar29 = ppbRam2013d32c;
                  if (ppbVar23 != (byte **)0x0) {
                    do {
                      ppbVar25 = (byte **)ppbVar23[1];
                      if (ppbVar41 <= ppbVar25) {
                        ppbVar25 = (byte **)((int)ppbVar25 -
                                            (int)ppbVar41 * ((uint)ppbVar25 / (uint)ppbVar41));
                      }
                      if (ppbVar25 != ppbVar36) {
                        if (ppbRam2013d328[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8c0824;
                        ppbRam2013d328[(int)ppbVar25] = (byte *)ppbVar17;
                      }
                      ppbVar6 = (byte **)*ppbVar23;
                      ppbVar17 = ppbVar23;
                      ppbVar23 = ppbVar6;
                      ppbVar29 = ppbRam2013d32c;
                      ppbVar36 = ppbVar25;
                      if (ppbVar6 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c085e;
                }
LAB_0c8c1a26:
                ppbVar17 = ppbRam2013d330;
                ppbRam2013d328[(uint)ppbVar36 & (uint)pbVar10] = (byte *)0x2013d330;
                uVar16 = (uint)ppbVar36 & (uint)pbVar10;
                ppbVar36 = (byte **)*ppbVar17;
                while (ppbVar23 = ppbVar36, ppbVar29 = ppbRam2013d32c, ppbVar23 != (byte **)0x0) {
                  uVar34 = (uint)ppbVar23[1] & (uint)pbVar10;
                  if (uVar34 != uVar16) {
                    if (ppbRam2013d328[uVar34] == (byte *)0x0) {
                      ppbRam2013d328[uVar34] = (byte *)ppbVar17;
                    }
                    else {
                      *ppbVar17 = *ppbVar23;
                      *ppbVar23 = *(byte **)ppbRam2013d328[uVar34];
                      *(byte ***)ppbRam2013d328[uVar34] = ppbVar23;
                      ppbVar23 = ppbVar17;
                      uVar34 = uVar16;
                    }
                  }
                  uVar16 = uVar34;
                  ppbVar17 = ppbVar23;
                  ppbVar36 = (byte **)*ppbVar23;
                }
              }
LAB_0c8c085e:
              ppbVar14 = (byte **)((int)ppbVar29 + -1);
              ppbVar6 = (byte **)ppbVar7[1];
              uVar16 = (uint)ppbVar29 & (uint)ppbVar14;
              ppbVar31 = ppbRam2013d328;
LAB_0c8c086c:
              if (uVar16 == 0) goto LAB_0c8c159c;
              if (ppbVar29 <= ppbVar6) {
                ppbVar6 = (byte **)((int)ppbVar6 - (int)ppbVar29 * ((uint)ppbVar6 / (uint)ppbVar29))
                ;
              }
              pbVar10 = ppbVar31[(int)ppbVar6];
              if (pbVar10 == (byte *)0x0) goto LAB_0c8c15ac;
              goto LAB_0c8c088a;
            }
LAB_0c8c0792:
            ppbVar6 = (byte **)((int)ppbVar41 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar41) != 0) {
              ppbVar41 = (byte **)FUN_0c14b6ec(ppbVar41);
              ppbVar29 = ppbRam2013d32c;
            }
            if (ppbVar41 <= ppbVar29) {
LAB_0c8c153e:
              if (ppbVar41 < ppbVar29) goto LAB_0c8c1544;
              goto LAB_0c8c085e;
            }
            cVar43 = (byte **)0x3fffffff < ppbVar41;
            if (!(bool)cVar43) {
              ppbVar17 = (byte **)FUN_0c689664((int)ppbVar41 << 2);
              bVar42 = ppbRam2013d328 != (byte **)0x0;
              ppbVar36 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar17;
              if (bVar42) goto LAB_0c8c07b6;
LAB_0c8c07c0:
              pbVar10 = (byte *)0x0;
              ppbRam2013d32c = ppbVar41;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar41 != (byte **)0x1) goto LAB_0c8c07cc;
              ppbVar29 = ppbRam2013d32c;
              if (ppbRam2013d330 != (byte **)0x0) {
                ppbVar36 = (byte **)ppbRam2013d330[1];
                goto LAB_0c8c1a26;
              }
              goto LAB_0c8c085e;
            }
LAB_0c8c2b72:
            uVar3 = 0xc8c2b77;
            heapcheck();
            iVar22 = iRam0000001f;
            ppbVar36 = ppbRam0000001b;
            pbVar10 = pbRam00000017;
            iVar5 = iRam00000013;
            if (cVar43 == '\0') {
              piVar19 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar16 = piVar19[1];
              uVar34 = *(uint *)(piVar19[2] + 4);
              if ((uVar16 & uVar16 - 1) == 0) {
                uVar34 = uVar34 & uVar16 - 1;
              }
              else if (uVar16 <= uVar34) {
                uVar34 = uVar34 - uVar16 * (uVar34 / uVar16);
              }
              *(int **)(*piVar19 + uVar34 * 4) = piVar19 + 2;
              pppbVar32 = pppbVar38;
LAB_0c8c2be8:
              ppbVar36 = *(byte ***)((int)pppbVar32 + 0xc);
            }
            else {
              iVar9 = 0x13;
              pppbVar33 = &ppbStack_188;
              if (cVar43 == '\0') goto LAB_0c8c2c30;
              if (cVar43 == '\0') goto LAB_0c8c2c0c;
              piVar19 = (int *)0x13;
              uStack_18c = uVar3;
              puStack_190 = (undefined1 *)&ppbStack_188;
              ppbStack_194 = ppbVar23;
              ppbStack_198 = ppbVar41;
              pppbVar32 = (byte ***)auStack_1b0;
              pppbVar38 = (byte ***)auStack_1b0;
              uStack_19c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_1ac = iVar5;
              pbStack_1a8 = pbRam00000017;
              pbRam00000017 = (byte *)0x0;
              ppbStack_1a4 = ppbRam0000001b;
              ppbRam0000001b = (byte **)0x0;
              iStack_1a0 = iVar22;
              if (iVar22 != 0) {
                pbVar39 = ppbVar36[1];
                if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
                  pbVar39 = (byte *)((uint)pbVar39 & (uint)(pbVar10 + -1));
                }
                else if (pbVar10 <= pbVar39) {
                  pbVar39 = pbVar39 + -((int)pbVar10 * ((uint)pbVar39 / (uint)pbVar10));
                }
                *(byte ****)(iVar5 + (int)pbVar39 * 4) = &ppbStack_1a4;
                pppbVar32 = (byte ***)auStack_1b0;
                if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
                goto LAB_0c8c2be8;
              }
            }
            if (ppbVar36 != (byte **)0x0) {
              ppbVar6 = ppbVar36 + 2;
              ppbVar23 = (byte **)*ppbVar36;
              if ((int)((uint)*(byte *)(ppbVar36 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
              while (FUN_0c688864(ppbVar36,0x24), ppbVar23 != (byte **)0x0) {
                while( true ) {
                  ppbVar6 = ppbVar23 + 2;
                  ppbVar17 = (byte **)(uint)*(byte *)(ppbVar23 + 5);
                  ppbVar41 = ppbVar23;
                  ppbVar23 = (byte **)*ppbVar23;
LAB_0c8c2c0c:
                  ppbVar36 = ppbVar41;
                  if (-1 < (int)ppbVar17 << 0x1f) break;
LAB_0c8c2c10:
                  FUN_0c688864(ppbVar6[5],(uint)ppbVar6[3] & 0xfffffffe);
                  FUN_0c688864(ppbVar36,0x24);
                  if (ppbVar23 == (byte **)0x0) goto LAB_0c8c2c28;
                }
              }
            }
LAB_0c8c2c28:
            iVar9 = *(int *)((int)pppbVar32 + 4);
            *(undefined4 *)((int)pppbVar32 + 4) = 0;
            pppbVar33 = pppbVar32;
            if (iVar9 == 0) {
              return;
            }
LAB_0c8c2c30:
            FUN_0c688864(iVar9,*(int *)((int)pppbVar33 + 8) << 2);
            return;
          }
        }
        ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
        ppbVar36 = ppbStack_174 + 7;
        ppbVar23 = (byte **)*ppbStack_174;
        ppbVar41 = ppbRam2013d354;
        do {
          ppbVar25 = ppbVar41;
          ppbRam2013d354 = ppbVar41;
          if (ppbVar41 != (byte **)0x0) {
            pbVar10 = (byte *)((int)ppbVar41 + -1);
            ppbVar17 = (byte **)((uint)ppbVar41 & (uint)pbVar10);
            if (ppbVar17 == (byte **)0x0) {
              ppbVar6 = (byte **)((uint)ppbVar23 & (uint)pbVar10);
            }
            else {
              ppbVar6 = ppbVar23;
              if (ppbVar41 <= ppbVar23) {
                ppbVar6 = (byte **)((int)ppbVar23 -
                                   (int)ppbVar41 * ((uint)ppbVar23 / (uint)ppbVar41));
              }
            }
            ppbVar25 = (byte **)((int)ppbVar6 << 2);
            if ((ppbRam2013d350[(int)ppbVar6] != (byte *)0x0) &&
               (piVar19 = *(int **)ppbRam2013d350[(int)ppbVar6], piVar19 != (int *)0x0)) {
              if (ppbVar17 == (byte **)0x0) {
                do {
                  if (ppbVar23 == (byte **)piVar19[1]) {
                    ppbVar17 = (byte **)piVar19[2];
                    if (ppbVar23 == ppbVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    ppbVar17 = (byte **)((uint)piVar19[1] & (uint)pbVar10);
                    if (ppbVar6 != ppbVar17) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
              else {
                do {
                  ppbVar17 = (byte **)piVar19[1];
                  if (ppbVar23 == ppbVar17) {
                    ppbVar17 = (byte **)piVar19[2];
                    if (ppbVar23 == ppbVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (ppbVar41 <= ppbVar17) {
                      ppbVar17 = (byte **)((int)ppbVar17 -
                                          (int)ppbVar41 * ((uint)ppbVar17 / (uint)ppbVar41));
                    }
                    if (ppbVar6 != ppbVar17) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
            }
          }
          ppbVar29 = (byte **)FUN_0c689664(0x24);
          ppbVar6 = ppbVar29 + 2;
          if (ppbVar6 != (byte **)0x0) {
            pbVar10 = ppbVar36[-5];
            ppbVar29[2] = ppbVar36[-7];
            ppbVar29[4] = pbVar10;
            bVar1 = *(byte *)(ppbVar36 + -4);
            ppbVar29[3] = ppbVar36[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppbVar17 = (byte **)ppbVar36[-3];
              ppbStack_174 = (byte **)ppbVar36[-2];
              if (ppbVar17 < (byte **)0xb) {
                *(byte *)(ppbVar29 + 5) = (byte)((int)ppbVar17 << 1);
                pbVar10 = (byte *)((int)ppbVar29 + 0x15);
                ppbStack_178 = ppbVar6;
              }
              else {
                cVar43 = (byte **)0xffffffee < ppbVar17;
                ppbStack_180 = ppbVar6;
                if ((byte **)0xffffffef < ppbVar17) goto LAB_0c8c2b72;
                ppbStack_178 = (byte **)((uint)(ppbVar17 + 4) & 0xfffffff0);
                ppbStack_17c = ppbVar17;
                pbVar10 = (byte *)FUN_0c689664(ppbStack_178);
                ppbStack_180[4] = (byte *)ppbStack_17c;
                ppbStack_180[5] = pbVar10;
                ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
                ppbVar17 = ppbStack_17c;
                ppbStack_178 = ppbStack_180;
              }
              func_0x0c4c7d80(pbVar10,ppbStack_174,(byte *)((int)ppbVar17 + 1));
              ppbVar6 = ppbStack_178;
            }
            else {
              pbVar10 = ppbVar36[-3];
              pbVar39 = ppbVar36[-2];
              ppbVar29[5] = ppbVar36[-4];
              ppbVar29[6] = pbVar10;
              ppbVar29[7] = pbVar39;
            }
            ppbVar17 = (byte **)(uint)*(byte *)(ppbVar36 + -1);
            *(byte *)(ppbVar6 + 6) = *(byte *)(ppbVar36 + -1);
          }
          fVar44 = fRam2013d360;
          fVar46 = (float)(uRam2013d35c + 1);
          fVar45 = (float)ppbVar41 * fRam2013d360;
          ppbVar29[1] = (byte *)ppbVar23;
          *ppbVar29 = (byte *)0x0;
          if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
            ppbVar24 = ppbRam2013d350;
            if (ppbVar41 == (byte **)0x0) {
              ppbVar25 = (byte **)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            pbVar10 = *(byte **)((int)ppbVar24 + (int)ppbVar25);
            if (pbVar10 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            ppbVar17 = *(byte ***)pbVar10;
            *ppbVar29 = (byte *)ppbVar17;
            *(byte ***)pbVar10 = ppbVar29;
          }
          else {
            ppbVar25 = (byte **)((int)ppbVar41 * 2);
            if (ppbVar41 < (byte **)0x3) {
              ppbVar25 = (byte **)((int)ppbVar25 + 1);
            }
            else if (((uint)((int)ppbVar41 + -1) & (uint)ppbVar41) != 0) {
              ppbVar25 = (byte **)((int)ppbVar25 + 1);
            }
LAB_0c8c0ec8:
            fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
            ppbVar24 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppbVar24 < ppbVar25) {
              ppbVar24 = ppbVar25;
            }
            if (ppbVar24 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d354) {
                ppbVar24 = (byte **)0x2;
                goto LAB_0c8c1352;
              }
              ppbVar17 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d350 != (byte **)0x0) {
                ppbVar24 = (byte **)0x2;
                ppbVar25 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar17;
                goto LAB_0c8c0f16;
              }
              ppbRam2013d350 = ppbVar17;
              *ppbVar17 = (byte *)0x0;
              ppbVar24 = (byte **)0x2;
              ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
              iVar5 = 4;
              do {
                ppbVar17 = ppbRam2013d350;
                pbVar10 = (byte *)((int)ppbRam2013d350 + iVar5);
                pbVar10[0] = 0;
                ppbVar25 = ppbRam2013d358;
                pbVar10[1] = 0;
                pbVar10[2] = 0;
                pbVar10[3] = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)ppbVar24 * 4);
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar17 = (byte **)((int)ppbVar24 + -1);
                ppbVar6 = (byte **)ppbRam2013d358[1];
                if (((uint)ppbVar17 & (uint)ppbVar24) != 0) {
                  if (ppbVar24 <= ppbVar6) {
                    ppbVar6 = (byte **)((int)ppbVar6 -
                                       (int)ppbVar24 * ((uint)ppbVar6 / (uint)ppbVar24));
                  }
                  ppbVar17 = (byte **)0x0;
                  ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                  ppbVar41 = (byte **)*ppbVar25;
joined_r0x0c8c0f72:
                  if (ppbVar41 != (byte **)0x0) {
                    do {
                      ppbVar7 = ppbRam2013d350;
                      ppbVar31 = (byte **)ppbVar41[1];
                      if (ppbVar24 <= ppbVar31) {
                        ppbVar17 = (byte **)((uint)ppbVar31 / (uint)ppbVar24);
                        ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar24 * (int)ppbVar17);
                      }
                      if (ppbVar31 != ppbVar6) {
                        if (ppbRam2013d350[(int)ppbVar31] != (byte *)0x0) goto code_r0x0c8c0f92;
                        ppbRam2013d350[(int)ppbVar31] = (byte *)ppbVar25;
                        ppbVar17 = ppbVar7;
                      }
                      ppbVar7 = (byte **)*ppbVar41;
                      ppbVar6 = ppbVar31;
                      ppbVar25 = ppbVar41;
                      ppbVar41 = ppbVar7;
                      if (ppbVar7 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                ppbVar25 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar6 & (uint)ppbVar17] = (byte *)0x2013d358;
                uVar16 = (uint)ppbVar6 & (uint)ppbVar17;
                ppbVar6 = (byte **)*ppbVar25;
                while (ppbVar41 = ppbVar6, ppbVar41 != (byte **)0x0) {
                  uVar34 = (uint)ppbVar41[1] & (uint)ppbVar17;
                  if (uVar16 != uVar34) {
                    if (ppbRam2013d350[uVar34] == (byte *)0x0) {
                      ppbRam2013d350[uVar34] = (byte *)ppbVar25;
                    }
                    else {
                      *ppbVar25 = *ppbVar41;
                      *ppbVar41 = *(byte **)ppbRam2013d350[uVar34];
                      *(byte ***)ppbRam2013d350[uVar34] = ppbVar41;
                      uVar34 = uVar16;
                      ppbVar41 = ppbVar25;
                    }
                  }
                  uVar16 = uVar34;
                  ppbVar25 = ppbVar41;
                  ppbVar6 = (byte **)*ppbVar41;
                }
              }
            }
            else {
              ppbVar6 = (byte **)((int)ppbVar24 + -1);
              if (((uint)ppbVar6 & (uint)ppbVar24) != 0) {
                ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
              }
              if (ppbRam2013d354 < ppbVar24) {
                cVar43 = (byte **)0x3fffffff < ppbVar24;
                ppbVar41 = ppbRam2013d354;
                if ((bool)cVar43) goto LAB_0c8c2b72;
                ppbVar17 = (byte **)FUN_0c689664((int)ppbVar24 << 2);
                bVar42 = ppbRam2013d350 != (byte **)0x0;
                ppbVar25 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar17;
                if (bVar42) {
LAB_0c8c0f16:
                  FUN_0c688864(ppbVar25,(int)ppbRam2013d354 << 2);
                }
                ppbVar17 = (byte **)0x0;
                ppbRam2013d354 = ppbVar24;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar24 != (byte **)0x1) goto LAB_0c8c0f34;
                if (ppbRam2013d358 != (byte **)0x0) {
                  ppbVar17 = (byte **)0x0;
                  ppbVar6 = (byte **)ppbRam2013d358[1];
                  goto LAB_0c8c185c;
                }
              }
              else {
LAB_0c8c1352:
                ppbVar6 = ppbVar24;
                ppbVar41 = ppbRam2013d354;
                if (ppbVar6 < ppbRam2013d354) {
                  fVar44 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  ppbVar25 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
                  if ((ppbRam2013d354 < (byte **)0x3) ||
                     (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                    ppbVar25 = (byte **)FUN_0c14b6ec();
                    if (ppbVar6 < ppbVar25) {
LAB_0c8c1480:
                      ppbVar6 = ppbVar25;
                      if (ppbVar41 <= ppbVar25) goto LAB_0c8c0fd2;
                    }
                    else {
LAB_0c8c1a88:
                      ppbVar25 = ppbRam2013d350;
                      if (ppbVar6 == (byte **)0x0) {
                        if (ppbRam2013d350 == (byte **)0x0) {
                          ppbVar24 = (byte **)0x0;
                          ppbRam2013d350 = ppbVar6;
                        }
                        else {
                          ppbRam2013d350 = ppbVar6;
                          FUN_0c688864(ppbVar25,(int)ppbRam2013d354 << 2);
                          ppbVar24 = ppbRam2013d350;
                        }
                        ppbVar41 = (byte **)0x0;
                        ppbVar25 = (byte **)((int)ppbVar23 << 2);
                        ppbRam2013d354 = ppbVar6;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar43 = (byte **)0x3fffffff < ppbVar6;
                    if ((bool)cVar43) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar25) {
                      ppbVar17 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
                      ppbVar25 = (byte **)(1 << ((uint)ppbVar17 & 0xff));
                      if (ppbVar6 < ppbVar25) goto LAB_0c8c1480;
                      goto LAB_0c8c1398;
                    }
                    if (ppbVar25 <= ppbVar6) goto LAB_0c8c1a88;
                    ppbVar6 = (byte **)0x1;
                  }
                  ppbStack_174 = ppbVar6;
                  ppbVar25 = (byte **)FUN_0c689664((int)ppbVar6 * 4);
                  ppbVar17 = ppbRam2013d350;
                  bVar42 = ppbRam2013d350 != (byte **)0x0;
                  ppbRam2013d350 = ppbVar25;
                  if (bVar42) {
                    FUN_0c688864(ppbVar17,(int)ppbRam2013d354 << 2);
                  }
                  ppbVar17 = (byte **)0x0;
                  ppbRam2013d354 = ppbStack_174;
                  *ppbRam2013d350 = (byte *)0x0;
                  if (ppbStack_174 == (byte **)0x1) {
                    if (ppbRam2013d358 != (byte **)0x0) {
                      ppbVar25 = (byte **)ppbRam2013d358[1];
                      goto LAB_0c8c296a;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar10 = (byte *)((int)ppbRam2013d350 + iVar5);
                      pbVar10[0] = 0;
                      ppbVar41 = ppbRam2013d358;
                      ppbVar24 = ppbRam2013d350;
                      pbVar10[1] = 0;
                      pbVar10[2] = 0;
                      pbVar10[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar6 * 4 - iVar5 != 0);
                    if (ppbRam2013d358 != (byte **)0x0) {
                      ppbVar17 = (byte **)((int)ppbStack_174 + -1);
                      ppbVar25 = (byte **)ppbRam2013d358[1];
                      if (((uint)ppbVar17 & (uint)ppbStack_174) != 0) {
                        if (ppbStack_174 <= ppbVar25) {
                          ppbVar25 = (byte **)((int)ppbVar25 -
                                              (int)ppbStack_174 *
                                              ((uint)ppbVar25 / (uint)ppbStack_174));
                        }
                        ppbRam2013d350[(int)ppbVar25] = (byte *)0x2013d358;
                        ppbVar6 = (byte **)*ppbVar41;
                        ppbVar17 = ppbVar24;
joined_r0x0c8c141c:
                        if (ppbVar6 != (byte **)0x0) {
                          do {
                            ppbVar17 = (byte **)ppbVar6[1];
                            if (ppbStack_174 <= ppbVar17) {
                              ppbVar17 = (byte **)((int)ppbVar17 -
                                                  (int)ppbStack_174 *
                                                  ((uint)ppbVar17 / (uint)ppbStack_174));
                            }
                            if (ppbVar17 != ppbVar25) {
                              if (ppbRam2013d350[(int)ppbVar17] != (byte *)0x0)
                              goto code_r0x0c8c1434;
                              ppbRam2013d350[(int)ppbVar17] = (byte *)ppbVar41;
                            }
                            ppbVar24 = (byte **)*ppbVar6;
                            ppbVar41 = ppbVar6;
                            ppbVar6 = ppbVar24;
                            ppbVar25 = ppbVar17;
                            if (ppbVar24 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0fd2;
                      }
LAB_0c8c296a:
                      ppbVar6 = ppbRam2013d358;
                      ppbRam2013d350[(uint)ppbVar25 & (uint)ppbVar17] = (byte *)0x2013d358;
                      uVar16 = (uint)ppbVar25 & (uint)ppbVar17;
                      ppbVar25 = (byte **)*ppbVar6;
                      while (ppbVar41 = ppbVar25, ppbVar41 != (byte **)0x0) {
                        uVar34 = (uint)ppbVar41[1] & (uint)ppbVar17;
                        if (uVar34 != uVar16) {
                          if (ppbRam2013d350[uVar34] == (byte *)0x0) {
                            ppbRam2013d350[uVar34] = (byte *)ppbVar6;
                          }
                          else {
                            *ppbVar6 = *ppbVar41;
                            *ppbVar41 = *(byte **)ppbRam2013d350[uVar34];
                            *(byte ***)ppbRam2013d350[uVar34] = ppbVar41;
                            ppbVar41 = ppbVar6;
                            uVar34 = uVar16;
                          }
                        }
                        uVar16 = uVar34;
                        ppbVar6 = ppbVar41;
                        ppbVar25 = (byte **)*ppbVar41;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            ppbVar41 = ppbRam2013d354;
            ppbVar24 = ppbRam2013d350;
            if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
              ppbVar23 = (byte **)((uint)ppbVar23 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
              ppbVar25 = (byte **)((int)ppbVar23 << 2);
              goto LAB_0c8c0384;
            }
            if (ppbVar23 < ppbRam2013d354) goto LAB_0c8c10b4;
            iVar5 = (int)ppbVar23 - (int)ppbRam2013d354 * ((uint)ppbVar23 / (uint)ppbRam2013d354);
            ppbVar25 = (byte **)(iVar5 * 4);
            pbVar10 = ppbRam2013d350[iVar5];
            if (pbVar10 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            ppbVar23 = ppbVar29;
            *ppbVar29 = (byte *)ppbRam2013d358;
            ppbRam2013d358 = ppbVar23;
            pbVar10 = (byte *)((int)ppbVar24 + (int)ppbVar25);
            pbVar10[0] = 0x58;
            ppbVar23 = ppbRam2013d350;
            pbVar10[1] = 0xd3;
            pbVar10[2] = 0x13;
            pbVar10[3] = 0x20;
            if (*ppbVar29 != (byte *)0x0) {
              ppbVar17 = *(byte ***)(*ppbVar29 + 4);
              if (((uint)ppbVar41 & (uint)((int)ppbVar41 + -1)) == 0) {
                ppbVar17 = (byte **)((uint)ppbVar17 & (uint)((int)ppbVar41 + -1));
              }
              else if (ppbVar41 <= ppbVar17) {
                ppbVar17 = (byte **)((int)ppbVar17 -
                                    (int)ppbVar41 * ((uint)ppbVar17 / (uint)ppbVar41));
              }
              ppbRam2013d350[(int)ppbVar17] = (byte *)ppbVar29;
              ppbVar17 = ppbVar23;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (ppbVar36 == &pbStack_28) goto LAB_0c8bff32;
          ppbVar36 = ppbVar36 + 7;
          ppbVar23 = (byte **)ppbVar36[-7];
          ppbVar41 = ppbRam2013d354;
        } while( true );
      }
      uVar34 = uVar16 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar34;
      iVar5 = FUN_0c689664(uVar34);
      uVar34 = *(uint *)(unaff_r7 + 8);
      piVar19[6] = iVar5;
      piVar19[4] = uVar34 | 1;
      piVar19[5] = uVar16;
    }
    func_0x0c4c7d80(iVar5,uVar3,uVar16 + 1);
  }
  else {
    iVar5 = *(int *)(pbVar10 + 4);
    iVar22 = *(int *)(pbVar10 + 8);
    piVar19[4] = *(int *)pbVar10;
    piVar19[5] = iVar5;
    piVar19[6] = iVar22;
  }
  *piVar19 = 0;
  piVar19[1] = 0;
  iVar5 = *(int *)(unaff_r7 + 0x10);
  piVar19[2] = (int)piVar30;
  *piVar4 = (int)piVar19;
  iVar22 = **(int **)(iVar5 + 0xc);
  if (iVar22 != 0) {
    *(int *)(iVar5 + 0xc) = iVar22;
    piVar19 = (int *)*piVar4;
  }
  iVar5 = *(int *)(unaff_r7 + 0x10);
  piVar4 = *(int **)(iVar5 + 0x10);
  bVar42 = piVar4 == piVar19;
  if (bVar42) {
    iVar5 = 1;
  }
  uVar18 = (undefined1)iVar5;
  if (!bVar42) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar18;
  if (!bVar42) {
    do {
      piVar30 = (int *)piVar19[2];
      if ((char)piVar30[3] != '\0') break;
      piVar21 = (int *)piVar30[2];
      piVar11 = (int *)*piVar21;
      if (piVar30 == piVar11) {
        piVar11 = (int *)piVar21[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar30 != piVar19) {
            piVar19 = (int *)piVar30[1];
            iVar5 = *piVar19;
            piVar30[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar30;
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
          iVar22 = *piVar21;
          *(undefined1 *)(piVar21 + 3) = 0;
          iVar5 = *(int *)(iVar22 + 4);
          *piVar21 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar21;
          }
          piVar4 = (int *)piVar21[2];
          *(int **)(iVar22 + 8) = piVar4;
          piVar19 = (int *)*piVar4;
          if (piVar19 == piVar21) {
            *piVar4 = iVar22;
          }
          if (piVar19 != piVar21) {
            piVar4[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar21;
          piVar21[2] = iVar22;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar30 == piVar19) {
          iVar5 = piVar19[1];
          *piVar30 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar30;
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
        iVar5 = *piVar19;
        piVar21[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar21;
        }
        puVar12 = (undefined4 *)piVar21[2];
        piVar19[2] = (int)puVar12;
        piVar4 = (int *)*puVar12;
        if (piVar4 == piVar21) {
          *puVar12 = piVar19;
        }
        if (piVar4 != piVar21) {
          puVar12[1] = piVar19;
        }
        *piVar19 = (int)piVar21;
        piVar21[2] = (int)piVar19;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar30 + 3) = 1;
      *(bool *)(piVar21 + 3) = piVar4 == piVar21;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar19 = piVar21;
    } while (piVar4 != piVar21);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar5 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppbVar17 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d350[(int)ppbVar24];
  *(byte ***)ppbRam2013d350[(int)ppbVar24] = ppbVar41;
  ppbVar41 = (byte **)*ppbVar17;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar41 = *ppbVar6;
  *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar17];
  ppbVar17 = (byte **)ppbRam2013d350[(int)ppbVar17];
  *ppbVar17 = (byte *)ppbVar6;
  ppbVar6 = (byte **)*ppbVar41;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar25 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d350[(int)ppbVar31];
  ppbVar17 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar31] = ppbVar41;
  ppbVar41 = (byte **)*ppbVar25;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar23 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
  *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar23;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar36 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013d33c[(int)ppbVar24];
  *(byte ***)ppbRam2013d33c[(int)ppbVar24] = ppbVar23;
  ppbVar23 = (byte **)*ppbVar36;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar17 = *ppbVar29;
  *ppbVar29 = *(byte **)ppbRam2013d33c[(int)ppbVar24];
  *(byte ***)ppbRam2013d33c[(int)ppbVar24] = ppbVar29;
  ppbVar29 = (byte **)*ppbVar17;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar17 = *ppbVar25;
  *ppbVar25 = *(byte **)ppbRam2013d328[(int)ppbVar6];
  *(byte ***)ppbRam2013d328[(int)ppbVar6] = ppbVar25;
  ppbVar25 = (byte **)*ppbVar17;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar25 = *ppbVar17;
  *ppbVar17 = *(byte **)ppbRam2013d328[uVar34];
  *(byte ***)ppbRam2013d328[uVar34] = ppbVar17;
  ppbVar17 = (byte **)*ppbVar25;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar17 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013d328[(int)ppbVar25];
  *(byte ***)ppbRam2013d328[(int)ppbVar25] = ppbVar23;
  ppbVar23 = (byte **)*ppbVar17;
  goto joined_r0x0c8c07fe;
}


