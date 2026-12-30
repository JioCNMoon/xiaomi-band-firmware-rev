// FUN_0c94e1c0 @ 0xc94e1c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c94e1c0(byte *******param_1,byte *******param_2,byte *******param_3)

{
  int *piVar1;
  uint uVar2;
  undefined1 auVar3 [4];
  byte ******ppppppbVar4;
  int iVar5;
  byte ******ppppppbVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte ******ppppppbVar10;
  byte *pbVar11;
  uint *puVar12;
  byte bVar13;
  byte *pbVar14;
  byte ****ppppbVar15;
  byte *******pppppppbVar16;
  byte *******pppppppbVar17;
  undefined4 *puVar18;
  byte ****ppppbVar19;
  uint *puVar20;
  byte *pbVar21;
  uint *puVar22;
  byte ******ppppppbVar23;
  uint uVar24;
  byte *******pppppppbVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  uint *puVar29;
  int *piVar30;
  byte *******pppppppbVar31;
  int *piVar32;
  byte ******ppppppbVar33;
  byte *******pppppppbVar34;
  byte *******pppppppbVar35;
  uint *puVar36;
  byte ****ppppbVar37;
  byte ******ppppppbVar38;
  undefined4 uVar39;
  bool bVar40;
  bool bVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  int *piStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  undefined1 *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  undefined1 auStack_b0 [4];
  uint *puStack_ac;
  int *piStack_a8;
  undefined1 auStack_a4 [4];
  uint *puStack_a0;
  uint *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  byte *******pppppppbStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  byte *******pppppppbStack_60;
  byte *******pppppppbStack_5c;
  byte *******pppppppbStack_58;
  byte *******pppppppbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  
  bVar13 = *(byte *)param_1;
  pppppppbVar35 = (byte *******)(bVar13 & 1);
  if ((bVar13 & 1) == 0) {
    ppppppbVar33 = (byte ******)(uint)(bVar13 >> 1);
    ppppppbVar38 = (byte ******)((int)param_1 + 1);
  }
  else {
    ppppppbVar33 = param_1[1];
    ppppppbVar38 = param_1[2];
  }
  ppppppbVar10 = ppppppbVar33;
  ppppppbVar6 = ppppppbVar33;
  ppppppbVar23 = ppppppbVar38;
  if ((byte ******)0x3 < ppppppbVar33) {
    ppppppbVar23 = (byte ******)((int)ppppppbVar38 + ((uint)(ppppppbVar33 + -1) & 0xfffffffc) + 4);
    ppppppbVar6 = ppppppbVar38;
    do {
      ppppppbVar4 = ppppppbVar6 + 1;
      ppppppbVar10 = (byte ******)
                     ((int)ppppppbVar10 * 0x5bd1e995 ^
                     ((int)*ppppppbVar6 * 0x5bd1e995 ^
                     (uint)((int)*ppppppbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      ppppppbVar6 = ppppppbVar4;
    } while (ppppppbVar4 != ppppppbVar23);
    ppppppbVar6 = (byte ******)((uint)ppppppbVar33 & 3);
  }
  if (ppppppbVar6 == (byte ******)0x2) {
LAB_0c94e2e2:
    ppppppbVar10 = (byte ******)((uint)ppppppbVar10 ^ (uint)*(byte *)((int)ppppppbVar23 + 1) << 8);
LAB_0c94e2e8:
    pppppppbVar31 = (byte *******)param_3[1];
    ppppppbVar10 = (byte ******)(((uint)*(byte *)ppppppbVar23 ^ (uint)ppppppbVar10) * 0x5bd1e995);
  }
  else {
    if (ppppppbVar6 == (byte ******)0x3) {
      ppppppbVar10 = (byte ******)
                     ((uint)ppppppbVar10 ^ (uint)*(byte *)((int)ppppppbVar23 + 2) << 0x10);
      goto LAB_0c94e2e2;
    }
    if (ppppppbVar6 == (byte ******)0x1) goto LAB_0c94e2e8;
    pppppppbVar31 = (byte *******)param_3[1];
  }
  pppppppbStack_58 = param_2;
  if (pppppppbVar31 != (byte *******)0x0) {
    uVar24 = ((uint)ppppppbVar10 ^ (uint)ppppppbVar10 >> 0xd) * 0x5bd1e995;
    pbVar14 = (byte *)((int)pppppppbVar31 + -1);
    pppppppbStack_54 = (byte *******)((uint)pppppppbVar31 & (uint)pbVar14);
    pppppppbVar25 = (byte *******)(uVar24 ^ uVar24 >> 0xf);
    if (pppppppbStack_54 == (byte *******)0x0) {
      pppppppbVar17 = (byte *******)((uint)pppppppbVar25 & (uint)pbVar14);
    }
    else {
      pppppppbVar17 = pppppppbVar25;
      if (pppppppbVar31 <= pppppppbVar25) {
        pppppppbVar17 =
             (byte *******)
             ((int)pppppppbVar25 - (int)pppppppbVar31 * ((uint)pppppppbVar25 / (uint)pppppppbVar31))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar17] != (byte *****)0x0) {
      for (ppppbVar15 = *(*param_3)[(int)pppppppbVar17]; ppppbVar15 != (byte ****)0x0;
          ppppbVar15 = (byte ****)*ppppbVar15) {
        pppppppbVar16 = (byte *******)ppppbVar15[1];
        pppppppbStack_5c = pppppppbVar35;
        pppppppbStack_64 = param_3;
        pppppppbStack_60 = param_1;
        if (pppppppbVar25 == pppppppbVar16) {
LAB_0c94e2a4:
          uVar24 = (uint)*(byte *)(ppppbVar15 + 2);
          ppppbVar37 = ppppbVar15 + 2;
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c94e2b0;
LAB_0c94e608:
          if (ppppppbVar33 == (byte ******)(uVar24 >> 1)) {
            if (ppppppbVar33 != (byte ******)0x0) {
              pbVar11 = (byte *)((int)ppppppbVar38 + -1);
              ppppbVar19 = ppppbVar37;
              while( true ) {
                ppppbVar19 = (byte ****)((int)ppppbVar19 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)ppppbVar19 != *pbVar11) break;
                if ((byte *)((int)ppppbVar37 + ((uVar24 >> 1) - (int)ppppbVar19)) == (byte *)0x0)
                goto LAB_0c94e636;
              }
              goto LAB_0c94e2ca;
            }
            goto LAB_0c94e636;
          }
        }
        else {
          if (pppppppbStack_54 != (byte *******)0x0) {
            do {
              if (pppppppbVar31 <= pppppppbVar16) {
                pppppppbVar16 =
                     (byte *******)
                     ((int)pppppppbVar16 -
                     (int)pppppppbVar31 * ((uint)pppppppbVar16 / (uint)pppppppbVar31));
              }
              if ((pppppppbVar17 != pppppppbVar16) ||
                 (ppppbVar15 = (byte ****)*ppppbVar15, ppppbVar15 == (byte ****)0x0))
              goto LAB_0c94e2f8;
              pppppppbVar16 = (byte *******)ppppbVar15[1];
            } while (pppppppbVar25 != pppppppbVar16);
            goto LAB_0c94e2a4;
          }
          do {
            if ((pppppppbVar17 != (byte *******)((uint)pbVar14 & (uint)pppppppbVar16)) ||
               (ppppbVar15 = (byte ****)*ppppbVar15, ppppbVar15 == (byte ****)0x0))
            goto LAB_0c94e2f8;
            pppppppbVar16 = (byte *******)ppppbVar15[1];
          } while (pppppppbVar25 != pppppppbVar16);
          uVar24 = (uint)*(byte *)(ppppbVar15 + 2);
          ppppbVar37 = ppppbVar15 + 2;
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c94e608;
LAB_0c94e2b0:
          if (((byte ******)ppppbVar37[1] == ppppppbVar33) &&
             (iVar5 = FUN_0c130b48(ppppbVar37[2],ppppppbVar38,ppppppbVar33), iVar5 == 0)) {
LAB_0c94e636:
            param_3 = pppppppbStack_64;
            param_1 = pppppppbStack_60;
            if (pppppppbStack_5c != (byte *******)0x0) goto LAB_0c94e500;
            goto LAB_0c94e644;
          }
        }
LAB_0c94e2ca:
        pppppppbVar35 = pppppppbStack_5c;
        param_1 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      }
    }
  }
LAB_0c94e2f8:
  pppppppbVar25 = (byte *******)&pppppppbStack_48;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  pppppppbStack_4c = pppppppbVar25;
  if (pppppppbVar35 != (byte *******)0x0) {
    pppppppbVar16 = (byte *******)param_1[1];
    pppppppbVar17 = (byte *******)param_1[2];
    if (pppppppbVar16 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar16 << 1);
      pppppppbVar31 = (byte *******)(auStack_40 + 1);
LAB_0c94e9fa:
      pppppppbVar34 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar31,pppppppbVar17,(byte *)((int)pppppppbVar16 + 1));
      goto LAB_0c94e31a;
    }
    if (pppppppbVar16 < (byte *******)0xfffffff0) {
      pppppppbVar31 = (byte *******)FUN_0c689664((uint)(pppppppbVar16 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar16 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar16;
      pppppppbStack_38 = pppppppbVar31;
      goto LAB_0c94e9fa;
    }
LAB_0c94eea6:
    uVar39 = 0xc94eeab;
    heapcheck();
    pppppppbStack_8c = pppppppbVar25;
    pppppppbStack_88 = param_3;
    pppppppbStack_84 = pppppppbVar31;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_7c = pppppppbVar16;
    pppppppbStack_78 = pppppppbVar17;
    pppppppbStack_74 = pppppppbVar35;
    pppppppbStack_70 = param_1;
    uStack_6c = uVar39;
    puStack_9c = (uint *)FUN_0c689664(0x20);
    uStack_94 = CONCAT31(uStack_94._1_3_,2);
    piVar32 = (int *)0x2013d9b0;
    *(byte *)((int)puStack_9c + 0x11) = 0;
    uVar2 = uRam2cca79ec;
    uVar8 = uRam2cca79e4;
    uVar24 = uRam2cca79e0;
    puVar27 = puRam2013d9b4;
    auStack_a4 = (undefined1  [4])0x21;
    puStack_a0 = (uint *)0x11;
    puStack_98 = &UNK_0ca0c591;
    puStack_9c[2] = uRam2cca79e8;
    bVar13 = bRam2cca79f0;
    *puStack_9c = uVar24;
    puStack_9c[1] = uVar8;
    puStack_9c[3] = uVar2;
    *(byte *)(puStack_9c + 4) = bVar13;
    if (puVar27 != (uint *)0x0) {
      puVar20 = (uint *)0x0;
      do {
        puRam2013d9b0[(int)puVar20] = 0;
        puVar22 = puRam2013d9b8;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar27 != puVar20);
      puRam2013d9b8 = (uint *)0x0;
      uRam2013d9bc = 0;
      if (puVar22 != (uint *)0x0) {
        puStack_bc = (uint *)auStack_a4;
        puVar27 = puVar22 + 2;
        FUN_0c15daf8(puVar27,puStack_bc);
        puVar22[5] = (uint)puStack_98;
        *(byte *)(puVar22 + 6) = (byte)uStack_94;
        if ((int)((uint)(byte)puVar22[2] << 0x1f) < 0) {
          puVar28 = (uint *)puVar22[3];
          puVar20 = (uint *)puVar22[4];
        }
        else {
          puVar28 = (uint *)(uint)(byte)((byte)puVar22[2] >> 1);
          puVar20 = (uint *)((int)puVar22 + 9);
        }
        puVar36 = (uint *)*puVar22;
        puVar12 = puVar20;
        puVar29 = puVar28;
        if ((uint *)0x3 < puVar28) {
          puVar7 = (uint *)(((uint)(puVar28 + -1) & 0xfffffffc) + 4 + (int)puVar20);
          puVar26 = puVar28;
          do {
            puVar12 = puVar20 + 1;
            puVar26 = (uint *)((int)puVar26 * 0x5bd1e995 ^
                              (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar20 = puVar12;
          } while (puVar12 != puVar7);
          puVar29 = (uint *)((uint)puVar28 & 3);
          puVar20 = puVar7;
          puVar28 = puVar26;
        }
        if (puVar29 == (uint *)0x2) {
LAB_0c94f8fe:
          puVar28 = (uint *)((uint)puVar28 ^ (uint)*(byte *)((int)puVar20 + 1) << 8);
LAB_0c94ef92:
          puVar12 = (uint *)0x5bd1e995;
          puVar28 = (uint *)(((uint)(byte)*puVar20 ^ (uint)puVar28) * 0x5bd1e995);
        }
        else {
          if (puVar29 == (uint *)0x3) {
            puVar28 = (uint *)((uint)puVar28 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10);
            goto LAB_0c94f8fe;
          }
          if (puVar29 == (uint *)0x1) goto LAB_0c94ef92;
        }
        uVar24 = ((uint)puVar28 ^ (uint)puVar28 >> 0xd) * 0x5bd1e995;
        puVar28 = (uint *)(uVar24 ^ uVar24 >> 0xf);
        puVar22[1] = (uint)puVar28;
        puVar20 = puRam2013d9b4;
        if (puRam2013d9b4 == (uint *)0x0) {
          fVar42 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
          puVar27 = (uint *)((uint)(0.0 < fVar42) * (int)fVar42);
          if (puVar27 < (uint *)0x2) {
            puVar20 = (uint *)FUN_0c689664(8);
            if (puRam2013d9b0 != (uint *)0x0) {
              puVar27 = (uint *)0x2;
              puVar28 = puRam2013d9b0;
              puRam2013d9b0 = puVar20;
              goto LAB_0c94f808;
            }
            puRam2013d9b0 = puVar20;
            *puVar20 = 0;
            puVar27 = (uint *)0x2;
            puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
            iVar5 = 4;
            do {
              pbVar14 = (byte *)((int)puRam2013d9b0 + iVar5);
              pbVar14[0] = 0;
              puVar28 = puRam2013d9b8;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)puVar27 * 4);
            puVar20 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              pbVar14 = (byte *)((int)puVar27 + -1);
              puVar12 = (uint *)puRam2013d9b8[1];
              if (((uint)pbVar14 & (uint)puVar27) != 0) {
                if (puVar27 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar27 * ((uint)puVar12 / (uint)puVar27));
                }
                puRam2013d9b0[(int)puVar12] = 0x2013d9b8;
                puVar29 = (uint *)*puVar28;
joined_r0x0c94f856:
                puVar20 = puRam2013d9b4;
                if (puVar29 != (uint *)0x0) {
                  do {
                    puVar26 = (uint *)puVar29[1];
                    if (puVar27 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar27 * ((uint)puVar26 / (uint)puVar27));
                    }
                    if (puVar26 != puVar12) {
                      if (puRam2013d9b0[(int)puVar26] != 0) goto code_r0x0c94f866;
                      puRam2013d9b0[(int)puVar26] = (uint)puVar28;
                    }
                    puVar7 = (uint *)*puVar29;
                    puVar28 = puVar29;
                    puVar29 = puVar7;
                    puVar20 = puRam2013d9b4;
                    puVar12 = puVar26;
                    if (puVar7 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94f8a0;
              }
              goto LAB_0c94faf2;
            }
          }
          else {
            if (puVar27 == (uint *)0x0) {
              puVar27 = (uint *)0x1;
            }
            puVar28 = (uint *)((int)puVar27 + -1);
            if (((uint)puVar28 & (uint)puVar27) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
            bVar41 = (uint *)0x3fffffff < puVar27;
            bVar40 = puVar27 == (uint *)0x40000000;
            if (bVar41) goto LAB_0c94fd6c;
            puVar20 = (uint *)FUN_0c689664((int)puVar27 << 2);
            bVar40 = puRam2013d9b0 != (uint *)0x0;
            puVar28 = puRam2013d9b0;
            puRam2013d9b0 = puVar20;
            if (bVar40) {
LAB_0c94f808:
              FUN_0c688864(puVar28,(int)puRam2013d9b4 << 2);
            }
            pbVar14 = (byte *)0x0;
            puRam2013d9b4 = puVar27;
            *puRam2013d9b0 = 0;
            if (puVar27 != (uint *)0x1) goto LAB_0c94f81e;
            puVar20 = puRam2013d9b4;
            if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
            puVar12 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
            puVar27 = puRam2013d9b8;
            puRam2013d9b0[(uint)puVar12 & (uint)pbVar14] = 0x2013d9b8;
            uVar24 = (uint)puVar12 & (uint)pbVar14;
            puVar20 = (uint *)*puVar27;
            while (puVar28 = puVar20, puVar20 = puRam2013d9b4, puVar28 != (uint *)0x0) {
              uVar8 = puVar28[1] & (uint)pbVar14;
              if (uVar8 != uVar24) {
                if (puRam2013d9b0[uVar8] == 0) {
                  puRam2013d9b0[uVar8] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar28;
                  *puVar28 = *(uint *)puRam2013d9b0[uVar8];
                  *(uint **)puRam2013d9b0[uVar8] = puVar28;
                  uVar8 = uVar24;
                  puVar28 = puVar27;
                }
              }
              uVar24 = uVar8;
              puVar27 = puVar28;
              puVar20 = (uint *)*puVar28;
            }
          }
LAB_0c94f8a0:
          uVar24 = (uint)puVar20 & (uint)((int)puVar20 + -1);
          puVar28 = (uint *)puVar22[1];
          puVar12 = (uint *)((int)puVar20 + -1);
          puVar26 = puRam2013d9b0;
joined_r0x0c94f8b2:
          puRam2013d9b0 = puVar26;
          if (uVar24 != 0) {
            if (puVar20 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar20 * ((uint)puVar28 / (uint)puVar20));
            }
            puVar18 = (undefined4 *)puVar26[(int)puVar28];
            puVar26 = puVar22;
            goto joined_r0x0c94f8c2;
          }
          puVar28 = (uint *)((uint)puVar28 & (uint)puVar12);
        }
        else {
          puVar12 = (uint *)((int)puRam2013d9b4 + -1);
          uVar24 = (uint)puRam2013d9b4 & (uint)puVar12;
          puStack_b4 = puVar12;
          if (uVar24 == 0) {
            puVar26 = (uint *)((uint)puVar12 & (uint)puVar28);
            puVar18 = (undefined4 *)puRam2013d9b0[(int)puVar26];
            if (puVar18 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
            puVar29 = (uint *)*puVar18;
            if (puVar29 == (uint *)0x0) goto LAB_0c94f946;
            puStack_c0 = puVar22;
            puStack_b8 = puVar36;
            do {
              puVar36 = (uint *)puVar29[1];
              if (puVar28 != puVar36) {
                if (uVar24 == 0) {
                  do {
                    puVar12 = puStack_b4;
                    if ((puVar26 != (uint *)((uint)puVar36 & (uint)puStack_b4)) ||
                       (puVar29 = (uint *)*puVar29, puVar29 == (uint *)0x0)) goto LAB_0c94f04c;
                    puVar36 = (uint *)puVar29[1];
                  } while (puVar28 != puVar36);
                }
                else {
                  do {
                    if (puVar20 <= puVar36) {
                      puVar12 = (uint *)((uint)puVar36 / (uint)puVar20);
                      puVar36 = (uint *)((int)puVar36 - (int)puVar20 * (int)puVar12);
                    }
                    if ((puVar26 != puVar36) || (puVar29 = (uint *)*puVar29, puVar29 == (uint *)0x0)
                       ) goto LAB_0c94f04c;
                    puVar36 = (uint *)puVar29[1];
                  } while (puVar28 != puVar36);
                }
              }
              bVar13 = (byte)puVar29[2];
              if ((bVar13 & 1) == 0) {
                puVar12 = (uint *)(uint)(bVar13 >> 1);
                if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) goto LAB_0c94f762;
                if (puVar12 != (uint *)(uint)(byte)((byte)*puVar27 >> 1)) goto LAB_0c94f046;
                pbVar14 = (byte *)((int)puVar22 + 9);
LAB_0c94f77a:
                puVar36 = puStack_b8;
                if (puVar12 == (uint *)0x0) goto LAB_0c94f0b4;
                pbVar14 = pbVar14 + -1;
                puVar7 = puVar29 + 2;
                while( true ) {
                  puVar7 = (uint *)((int)puVar7 + 1);
                  pbVar14 = pbVar14 + 1;
                  if (*(byte *)puVar7 != *pbVar14) break;
                  if ((byte *)((int)puVar29 + (int)((int)puVar12 + (8 - (int)puVar7))) ==
                      (byte *)0x0) goto LAB_0c94f0b4;
                }
              }
              else {
                puVar12 = (uint *)puVar29[3];
                if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
LAB_0c94f762:
                  if ((uint *)puVar22[3] == puVar12) {
                    pbVar14 = (byte *)puVar22[4];
                    if ((bVar13 & 1) == 0) goto LAB_0c94f77a;
                    uVar8 = puVar29[4];
                    goto LAB_0c94f03c;
                  }
                }
                else if (puVar12 == (uint *)(uint)(byte)((byte)*puVar27 >> 1)) {
                  uVar8 = puVar29[4];
                  pbVar14 = (byte *)((int)puVar22 + 9);
LAB_0c94f03c:
                  iVar5 = FUN_0c130b48(uVar8,pbVar14);
                  puVar36 = puStack_b8;
                  if (iVar5 == 0) goto LAB_0c94f0b4;
                }
              }
LAB_0c94f046:
              puVar29 = (uint *)*puVar29;
            } while (puVar29 != (uint *)0x0);
LAB_0c94f04c:
            fVar43 = (float)(uRam2013d9bc + 1);
            fVar42 = (float)puVar20 * fRam2013d9c0;
            puVar22 = puStack_c0;
            puVar36 = puStack_b8;
            if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
            goto LAB_0c94f96e;
            uVar24 = (uint)puVar20 & (uint)puStack_b4;
            puVar12 = puStack_b4;
            puVar26 = puRam2013d9b0;
            goto joined_r0x0c94f8b2;
          }
          puVar26 = puVar28;
          if (puRam2013d9b4 <= puVar28) {
            puVar26 = (uint *)((int)puVar28 -
                              (int)puRam2013d9b4 * ((uint)puVar28 / (uint)puRam2013d9b4));
          }
          puVar18 = (undefined4 *)puRam2013d9b0[(int)puVar26];
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
          fVar43 = (float)(uRam2013d9bc + 1);
          fVar42 = (float)puRam2013d9b4 * fRam2013d9c0;
          puVar26 = puRam2013d9b0;
          if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
          goto joined_r0x0c94f8b2;
LAB_0c94f96e:
          puVar26 = (uint *)((int)puVar20 * 2);
          if (puVar20 < (uint *)0x3) {
            fVar42 = (float)FPRoundInt(fVar43 / fRam2013d9c0,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar42) * (int)fVar42);
            puVar27 = (uint *)((int)puVar26 + 1);
            if ((uint *)((int)puVar26 + 1) < puVar20) {
              puVar27 = puVar20;
            }
            puVar28 = (uint *)((int)puVar27 + -1);
            if (((uint)puVar28 & (uint)puVar27) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
            puVar27 = (uint *)FUN_0c14b6ec(puVar27);
            puVar20 = puRam2013d9b4;
LAB_0c94f9a6:
            if (puVar20 < puVar27) goto LAB_0c94f7f2;
            if (puVar27 < puVar20) goto LAB_0c94f9b0;
            goto LAB_0c94f8a0;
          }
          fVar42 = (float)FPRoundInt(fVar43 / fRam2013d9c0,0x20,1,0);
          puVar28 = (uint *)((uint)(0.0 < fVar42) * (int)fVar42);
          if (uVar24 != 0) {
            puVar26 = (uint *)((int)puVar26 + 1);
          }
          puVar27 = puVar26;
          if (puVar26 < puVar28) {
            puVar27 = puVar28;
          }
          if (puVar27 != (uint *)0x1) {
            puVar28 = (uint *)((int)puVar27 + -1);
            if (((uint)puVar28 & (uint)puVar27) != 0) goto LAB_0c94fac6;
            goto LAB_0c94f9a6;
          }
          puVar27 = (uint *)0x2;
LAB_0c94f9b0:
          fVar42 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar42) * (int)fVar42);
          puVar29 = puVar27;
          if (((uint *)0x2 < puVar20) &&
             (puVar28 = (uint *)((int)puVar20 + -1), ((uint)puVar28 & (uint)puVar20) == 0)) {
            if ((uint *)0x1 < puVar26) {
              puVar28 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar26 + -1)));
              puVar26 = (uint *)(1 << ((uint)puVar28 & 0xff));
              if (puVar27 < puVar26) goto LAB_0c94fae2;
              goto LAB_0c94f9f8;
            }
            puVar28 = puVar26;
            if (puVar26 <= puVar27) goto LAB_0c94fb82;
            puVar29 = (uint *)0x1;
LAB_0c94fa00:
            puVar20 = (uint *)FUN_0c689664((int)puVar29 * 4);
            puVar27 = puRam2013d9b0;
            bVar40 = puRam2013d9b0 != (uint *)0x0;
            puRam2013d9b0 = puVar20;
            if (bVar40) {
              FUN_0c688864(puVar27,(int)puRam2013d9b4 << 2);
            }
            pbVar14 = (byte *)0x0;
            puRam2013d9b4 = puVar29;
            *puRam2013d9b0 = 0;
            if (puVar29 == (uint *)0x1) {
              puVar20 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                puVar27 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
                puVar28 = puRam2013d9b8;
                puRam2013d9b0[(uint)puVar27 & (uint)pbVar14] = 0x2013d9b8;
                uVar24 = (uint)puVar27 & (uint)pbVar14;
                puVar27 = (uint *)*puVar28;
                while (puVar12 = puVar27, puVar20 = puRam2013d9b4, puVar12 != (uint *)0x0) {
                  uVar8 = puVar12[1] & (uint)pbVar14;
                  if (uVar8 != uVar24) {
                    if (puRam2013d9b0[uVar8] == 0) {
                      puRam2013d9b0[uVar8] = (uint)puVar28;
                    }
                    else {
                      *puVar28 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d9b0[uVar8];
                      *(uint **)puRam2013d9b0[uVar8] = puVar12;
                      uVar8 = uVar24;
                      puVar12 = puVar28;
                    }
                  }
                  uVar24 = uVar8;
                  puVar28 = puVar12;
                  puVar27 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar14 = (byte *)((int)puRam2013d9b0 + iVar5);
                pbVar14[0] = 0;
                puVar28 = puRam2013d9b8;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar29 * 4 - iVar5 != 0);
              puVar20 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                pbVar14 = (byte *)((int)puVar29 + -1);
                puVar27 = (uint *)puRam2013d9b8[1];
                if (((uint)pbVar14 & (uint)puVar29) == 0) goto LAB_0c94fd0c;
                if (puVar29 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar29 * ((uint)puVar27 / (uint)puVar29));
                }
                puRam2013d9b0[(int)puVar27] = 0x2013d9b8;
                puVar20 = (uint *)*puVar28;
                while (puVar12 = puVar20, puVar20 = puRam2013d9b4, puVar12 != (uint *)0x0) {
                  puVar26 = (uint *)puVar12[1];
                  if (puVar29 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar29 * ((uint)puVar26 / (uint)puVar29)
                                      );
                  }
                  if (puVar26 != puVar27) {
                    if (puRam2013d9b0[(int)puVar26] == 0) {
                      puRam2013d9b0[(int)puVar26] = (uint)puVar28;
                    }
                    else {
                      *puVar28 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d9b0[(int)puVar26];
                      *(uint **)puRam2013d9b0[(int)puVar26] = puVar12;
                      puVar12 = puVar28;
                      puVar26 = puVar27;
                    }
                  }
                  puVar27 = puVar26;
                  puVar28 = puVar12;
                  puVar20 = (uint *)*puVar12;
                }
              }
            }
            goto LAB_0c94f8a0;
          }
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
          if (puVar27 < puVar26) {
LAB_0c94fae2:
            bVar40 = puVar20 <= puVar26;
            puVar29 = puVar26;
            puVar20 = puRam2013d9b4;
            if (bVar40) goto LAB_0c94f8a0;
LAB_0c94f9f8:
            bVar41 = (uint *)0x3fffffff < puVar29;
            bVar40 = puVar29 == (uint *)0x40000000;
            if (bVar41) goto LAB_0c94fd6c;
            goto LAB_0c94fa00;
          }
LAB_0c94fb82:
          puVar20 = puRam2013d9b0;
          if (puVar27 != (uint *)0x0) goto LAB_0c94f9f8;
          bVar40 = puRam2013d9b0 != (uint *)0x0;
          puVar26 = puRam2013d9b0;
          puRam2013d9b0 = puVar27;
          if (bVar40) {
            FUN_0c688864(puVar20,(int)puRam2013d9b4 << 2);
            puVar26 = puRam2013d9b0;
          }
          puVar12 = (uint *)0xffffffff;
          puVar28 = (uint *)puVar22[1];
          puVar20 = (uint *)0x0;
          puRam2013d9b4 = puVar27;
        }
        uVar24 = 0;
        puVar18 = (undefined4 *)puVar26[(int)puVar28];
        puVar26 = puVar22;
joined_r0x0c94f8c2:
        if (puVar18 == (undefined4 *)0x0) {
          *puVar26 = (uint)puRam2013d9b8;
          puRam2013d9b8 = puVar26;
          puRam2013d9b0[(int)puVar28] = 0x2013d9b8;
          puVar27 = puRam2013d9b0;
          if (*puVar26 != 0) {
            puVar22 = *(uint **)(*puVar26 + 4);
            if (uVar24 == 0) {
              puVar22 = (uint *)((uint)puVar22 & (uint)puVar12);
            }
            else if (puVar20 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20));
            }
            puRam2013d9b0[(int)puVar22] = (uint)puVar26;
            puVar12 = puVar27;
          }
        }
        else {
          puVar12 = (uint *)*puVar18;
          *puVar26 = (uint)puVar12;
          *puVar18 = puVar26;
        }
        uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
        puVar22 = puVar26;
        if (puVar36 == (uint *)0x0) goto LAB_0c94f2a0;
        puVar12 = (uint *)(uint)(byte)puVar36[2];
        puVar27 = (uint *)*puVar36;
        if ((int)puVar12 << 0x1f < 0) goto LAB_0c94f0e8;
        do {
          FUN_0c688864(puVar36,0x1c);
          puVar36 = puVar27;
          while( true ) {
            if (puVar36 == (uint *)0x0) goto LAB_0c94f2a0;
            puVar12 = (uint *)(uint)(byte)puVar36[2];
            puVar27 = (uint *)*puVar36;
            if (-1 < (int)puVar12 << 0x1f) break;
LAB_0c94f0e8:
            FUN_0c688864(puVar36[4],puVar36[2] & 0xfffffffe);
            FUN_0c688864(puVar36,0x1c);
            puVar36 = puVar27;
          }
        } while( true );
      }
    }
    puVar20 = puRam2013d9b4;
    puStack_bc = (uint *)auStack_a4;
    uVar24 = 0x11;
    puVar27 = puStack_9c;
    do {
      puVar22 = puVar27 + 1;
      uVar24 = uVar24 * 0x5bd1e995 ^
               (*puVar27 * 0x5bd1e995 ^ *puVar27 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar27 = puVar22;
    } while (puVar22 != puStack_9c + 4);
    uVar24 = ((byte)puStack_9c[4] ^ uVar24) * 0x5bd1e995;
    puVar22 = (uint *)0x11;
    puVar12 = (uint *)0x5bd1e995;
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    puVar27 = (uint *)(uVar24 ^ uVar24 >> 0xf);
    puVar28 = puStack_c0;
    if (puRam2013d9b4 == (uint *)0x0) {
      puStack_b4 = puRam2013d9b4;
    }
    else {
      pbVar14 = (byte *)((int)puRam2013d9b4 + -1);
      puStack_b8 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar14);
      if (puStack_b8 == (uint *)0x0) {
        puVar36 = (uint *)((uint)puVar27 & (uint)pbVar14);
      }
      else {
        puVar36 = puVar27;
        if (puRam2013d9b4 <= puVar27) {
          puVar36 = (uint *)((int)puVar27 -
                            (int)puRam2013d9b4 * ((uint)puVar27 / (uint)puRam2013d9b4));
        }
      }
      puStack_b4 = (uint *)((int)puVar36 << 2);
      puVar12 = puStack_b4;
      if ((int *)puRam2013d9b0[(int)puVar36] != (int *)0x0) {
        puStack_c0 = puStack_9c;
        for (piVar30 = *(int **)puRam2013d9b0[(int)puVar36]; piVar30 != (int *)0x0;
            piVar30 = (int *)*piVar30) {
          puVar29 = (uint *)piVar30[1];
          if (puVar27 == puVar29) {
LAB_0c94f1f0:
            uVar24 = (uint)*(byte *)(piVar30 + 2);
            pbVar11 = (byte *)(piVar30 + 2);
            puVar12 = (uint *)(uVar24 << 0x1f);
            if ((int)puVar12 < 0) goto LAB_0c94f1fc;
LAB_0c94f338:
            if (uVar24 >> 1 == 0x11) {
              pbVar9 = (byte *)((int)puStack_c0 + -1);
              pbVar21 = pbVar11;
              while( true ) {
                pbVar21 = pbVar21 + 1;
                pbVar9 = pbVar9 + 1;
                puVar12 = (uint *)(uint)*pbVar9;
                if ((uint *)(uint)*pbVar21 != puVar12) break;
                puVar12 = (uint *)(pbVar11 + -(int)pbVar21);
                if ((byte *)((int)puVar12 + (uVar24 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
              }
            }
          }
          else {
            puVar12 = puStack_b8;
            puVar28 = puStack_c0;
            if (puStack_b8 != (uint *)0x0) {
              do {
                if (puVar20 <= puVar29) {
                  puVar12 = (uint *)((uint)puVar29 / (uint)puVar20);
                  puVar29 = (uint *)((int)puVar29 - (int)puVar20 * (int)puVar12);
                }
                if ((puVar36 != puVar29) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0))
                goto LAB_0c94f21a;
                puVar29 = (uint *)piVar30[1];
              } while (puVar27 != puVar29);
              goto LAB_0c94f1f0;
            }
            do {
              if ((puVar36 != (uint *)((uint)pbVar14 & (uint)puVar29)) ||
                 (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c94f21a;
              puVar29 = (uint *)piVar30[1];
            } while (puVar27 != puVar29);
            uVar24 = (uint)*(byte *)(piVar30 + 2);
            pbVar11 = (byte *)(piVar30 + 2);
            puVar12 = (uint *)(uVar24 << 0x1f);
            if (-1 < (int)puVar12) goto LAB_0c94f338;
LAB_0c94f1fc:
            if ((*(int *)(pbVar11 + 4) == 0x11) &&
               (puVar12 = puVar22, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8),puStack_c0),
               iVar5 == 0)) goto LAB_0c94f2a0;
          }
          puVar28 = puStack_c0;
        }
      }
    }
LAB_0c94f21a:
    puStack_c0 = puVar28;
    puVar22 = (uint *)FUN_0c689664(0x1c);
    puVar29 = puVar22 + 2;
    if (puVar29 != (uint *)0x0) {
      if (((uint)auStack_a4 & 1) == 0) {
        uVar24 = puStack_bc[1];
        uVar8 = puStack_bc[2];
        *puVar29 = *puStack_bc;
        puVar22[3] = uVar24;
        puVar22[4] = uVar8;
      }
      else {
        uVar24 = puStack_bc[1];
        uVar8 = puStack_bc[2];
        if (uVar24 < 0xb) {
          *(byte *)(puVar22 + 2) = (byte)(uVar24 << 1);
          pbVar14 = (byte *)((int)puVar22 + 9);
        }
        else {
          bVar41 = 0xffffffee < uVar24;
          bVar40 = uVar24 == 0xffffffef;
          puVar28 = puStack_bc;
          if (0xffffffef < uVar24) goto LAB_0c94fd6c;
          puStack_b8 = (uint *)(uVar24 + 0x10 & 0xfffffff0);
          pbVar14 = (byte *)FUN_0c689664(puStack_b8);
          puVar22[4] = (uint)pbVar14;
          puVar22[2] = (uint)puStack_b8 | 1;
          puVar22[3] = uVar24;
        }
        func_0x0ca00680(pbVar14,uVar8,uVar24 + 1);
      }
      puVar22[5] = (uint)puStack_98;
      puVar22[6] = uStack_94;
    }
    fVar42 = fRam2013d9c0;
    fVar44 = (float)(uRam2013d9bc + 1);
    fVar43 = (float)puVar20 * fRam2013d9c0;
    puVar12 = (uint *)0x0;
    puVar22[1] = (uint)puVar27;
    *puVar22 = 0;
    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
      puVar28 = puRam2013d9b0;
      if (puVar20 != (uint *)0x0) goto LAB_0c94f288;
      puVar28 = (uint *)0x1;
    }
    else {
      puVar28 = (uint *)((int)puVar20 * 2);
      if (puVar20 < (uint *)0x3) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      else if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
    }
    fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
    puVar29 = (uint *)((uint)(0.0 < fVar42) * (int)fVar42);
    if (puVar29 < puVar28) {
      puVar29 = puVar28;
    }
    if (puVar29 == (uint *)0x1) {
      if ((uint *)0x1 < puRam2013d9b4) {
        puVar29 = (uint *)0x2;
        puVar28 = (uint *)0x1;
        goto LAB_0c94f4fe;
      }
      puVar20 = (uint *)FUN_0c689664(8);
      if (puRam2013d9b0 != (uint *)0x0) {
        puVar29 = (uint *)0x2;
        puVar28 = puRam2013d9b0;
        puRam2013d9b0 = puVar20;
        goto LAB_0c94f3ec;
      }
      puRam2013d9b0 = puVar20;
      *puVar20 = 0;
      puVar29 = (uint *)0x2;
      puRam2013d9b4 = (uint *)0x2;
LAB_0c94f402:
      iVar5 = 4;
      do {
        pbVar14 = (byte *)((int)puRam2013d9b0 + iVar5);
        pbVar14[0] = 0;
        puVar20 = puRam2013d9b8;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)puVar29 * 4);
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
      pbVar14 = (byte *)((int)puVar29 + -1);
      puVar28 = (uint *)puRam2013d9b8[1];
      if (((uint)pbVar14 & (uint)puVar29) != 0) {
        if (puVar29 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar29 * ((uint)puVar28 / (uint)puVar29));
        }
        puRam2013d9b0[(int)puVar28] = 0x2013d9b8;
        puVar12 = (uint *)*puVar20;
joined_r0x0c94f43e:
        if (puVar12 != (uint *)0x0) {
          do {
            puVar36 = (uint *)puVar12[1];
            if (puVar29 <= puVar36) {
              puVar36 = (uint *)((int)puVar36 - (int)puVar29 * ((uint)puVar36 / (uint)puVar29));
            }
            if (puVar36 != puVar28) {
              if (puRam2013d9b0[(int)puVar36] != 0) goto code_r0x0c94f454;
              puRam2013d9b0[(int)puVar36] = (uint)puVar20;
            }
            puVar26 = (uint *)*puVar12;
            puVar28 = puVar36;
            puVar20 = puVar12;
            puVar12 = puVar26;
            if (puVar26 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c94f48e;
      }
    }
    else {
      puVar28 = (uint *)((int)puVar29 + -1);
      if (((uint)puVar28 & (uint)puVar29) != 0) {
        puVar29 = (uint *)FUN_0c14b6ec(puVar29);
      }
      if (puVar29 <= puRam2013d9b4) {
LAB_0c94f4fe:
        puVar20 = puRam2013d9b4;
        if (puRam2013d9b4 <= puVar29) goto LAB_0c94f492;
        fVar42 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
        puVar26 = (uint *)((uint)(0.0 < fVar42) * (int)fVar42);
        puVar36 = puVar29;
        if ((puRam2013d9b4 < (uint *)0x3) ||
           (puVar28 = (uint *)((int)puRam2013d9b4 + -1), ((uint)puVar28 & (uint)puRam2013d9b4) != 0)
           ) {
          puVar26 = (uint *)FUN_0c14b6ec();
          if (puVar29 < puVar26) {
LAB_0c94f614:
            puVar36 = puVar26;
            if (puVar20 <= puVar26) goto LAB_0c94f48e;
          }
          else {
LAB_0c94f740:
            puVar20 = puRam2013d9b0;
            if (puVar29 == (uint *)0x0) {
              bVar40 = puRam2013d9b0 != (uint *)0x0;
              puVar28 = puRam2013d9b0;
              puRam2013d9b0 = puVar29;
              if (bVar40) {
                FUN_0c688864(puVar20,(int)puRam2013d9b4 << 2);
                puVar28 = puRam2013d9b0;
              }
              puStack_b4 = (uint *)((int)puVar27 << 2);
              puVar20 = (uint *)0x0;
              puRam2013d9b4 = puVar29;
              goto LAB_0c94f288;
            }
          }
LAB_0c94f54c:
          bVar41 = (uint *)0x3fffffff < puVar36;
          bVar40 = puVar36 == (uint *)0x40000000;
          if (bVar41) goto LAB_0c94fd6c;
        }
        else {
          if ((uint *)0x1 < puVar26) {
            puVar28 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar26 + -1)));
            puVar26 = (uint *)(1 << ((uint)puVar28 & 0xff));
            if (puVar29 < puVar26) goto LAB_0c94f614;
            goto LAB_0c94f54c;
          }
          if (puVar26 <= puVar29) goto LAB_0c94f740;
          puVar36 = (uint *)0x1;
        }
        puVar28 = (uint *)FUN_0c689664((int)puVar36 * 4);
        puVar20 = puRam2013d9b0;
        bVar40 = puRam2013d9b0 != (uint *)0x0;
        puRam2013d9b0 = puVar28;
        if (bVar40) {
          FUN_0c688864(puVar20,(int)puRam2013d9b4 << 2);
        }
        puVar12 = (uint *)0x0;
        puRam2013d9b4 = puVar36;
        *puRam2013d9b0 = 0;
        if (puVar36 == (uint *)0x1) {
          if (puRam2013d9b8 != (uint *)0x0) {
            puVar20 = (uint *)puRam2013d9b8[1];
            goto LAB_0c94fc96;
          }
        }
        else {
          iVar5 = 4;
          do {
            pbVar14 = (byte *)((int)puRam2013d9b0 + iVar5);
            pbVar14[0] = 0;
            puVar28 = puRam2013d9b8;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar36 * 4 != iVar5);
          if (puRam2013d9b8 != (uint *)0x0) {
            puVar12 = (uint *)((int)puVar36 + -1);
            puVar20 = (uint *)puRam2013d9b8[1];
            if (((uint)puVar12 & (uint)puVar36) != 0) {
              if (puVar36 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)puVar36 * ((uint)puVar20 / (uint)puVar36));
              }
              puRam2013d9b0[(int)puVar20] = 0x2013d9b8;
              puVar12 = (uint *)*puVar28;
joined_r0x0c94f5be:
              if (puVar12 != (uint *)0x0) {
                do {
                  puVar29 = (uint *)puVar12[1];
                  if (puVar36 <= puVar29) {
                    puVar29 = (uint *)((int)puVar29 - (int)puVar36 * ((uint)puVar29 / (uint)puVar36)
                                      );
                  }
                  if (puVar29 != puVar20) {
                    if (puRam2013d9b0[(int)puVar29] != 0) goto code_r0x0c94f5ce;
                    puRam2013d9b0[(int)puVar29] = (uint)puVar28;
                  }
                  puVar26 = (uint *)*puVar12;
                  puVar20 = puVar29;
                  puVar28 = puVar12;
                  puVar12 = puVar26;
                  if (puVar26 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c94f48e;
            }
LAB_0c94fc96:
            puVar36 = puRam2013d9b8;
            puRam2013d9b0[(int)((uint)puVar20 & (uint)puVar12)] = 0x2013d9b8;
            puVar20 = (uint *)((uint)puVar20 & (uint)puVar12);
            puVar28 = (uint *)*puVar36;
            goto joined_r0x0c94fca8;
          }
        }
        goto LAB_0c94f48e;
      }
      bVar41 = (uint *)0x3fffffff < puVar29;
      bVar40 = puVar29 == (uint *)0x40000000;
      if (bVar41) goto LAB_0c94fd6c;
      puVar20 = (uint *)FUN_0c689664((int)puVar29 << 2);
      bVar40 = puRam2013d9b0 != (uint *)0x0;
      puVar28 = puRam2013d9b0;
      puRam2013d9b0 = puVar20;
      if (bVar40) {
LAB_0c94f3ec:
        FUN_0c688864(puVar28,(int)puRam2013d9b4 << 2);
      }
      pbVar14 = (byte *)0x0;
      puRam2013d9b4 = puVar29;
      *puRam2013d9b0 = 0;
      if (puVar29 != (uint *)0x1) goto LAB_0c94f402;
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
      puVar28 = (uint *)puRam2013d9b8[1];
    }
    puVar20 = puRam2013d9b8;
    puRam2013d9b0[(uint)puVar28 & (uint)pbVar14] = 0x2013d9b8;
    uVar24 = (uint)puVar28 & (uint)pbVar14;
    puVar28 = (uint *)*puVar20;
    while (puVar12 = puVar28, puVar12 != (uint *)0x0) {
      uVar8 = puVar12[1] & (uint)pbVar14;
      if (uVar8 != uVar24) {
        if (puRam2013d9b0[uVar8] == 0) {
          puRam2013d9b0[uVar8] = (uint)puVar20;
        }
        else {
          *puVar20 = *puVar12;
          *puVar12 = *(uint *)puRam2013d9b0[uVar8];
          *(uint **)puRam2013d9b0[uVar8] = puVar12;
          uVar8 = uVar24;
          puVar12 = puVar20;
        }
      }
      uVar24 = uVar8;
      puVar20 = puVar12;
      puVar28 = (uint *)*puVar12;
    }
LAB_0c94f48e:
    do {
      puVar20 = (uint *)piVar32[1];
LAB_0c94f492:
      puVar28 = (uint *)*piVar32;
      if (((uint)((int)puVar20 + -1) & (uint)puVar20) == 0) {
        puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar20 + -1));
LAB_0c94f4ea:
        puStack_b4 = (uint *)((int)puVar27 << 2);
LAB_0c94f288:
        puVar18 = *(undefined4 **)((int)puVar28 + (int)puStack_b4);
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
        puVar12 = (uint *)*puVar18;
        *puVar22 = (uint)puVar12;
        *puVar18 = puVar22;
      }
      else {
        if (puVar27 < puVar20) goto LAB_0c94f4ea;
        iVar5 = (int)puVar27 - (int)puVar20 * ((uint)puVar27 / (uint)puVar20);
        puStack_b4 = (uint *)(iVar5 * 4);
        puVar18 = (undefined4 *)puVar28[iVar5];
        if (puVar18 != (undefined4 *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
        *puVar22 = piVar32[2];
        piVar32[2] = (int)puVar22;
        pbVar14 = (byte *)((int)puVar28 + (int)puStack_b4);
        pbVar14[0] = 0xb8;
        pbVar14[1] = 0xd9;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        puVar12 = puStack_b4;
        if (*puVar22 != 0) {
          puVar27 = *(uint **)(*puVar22 + 4);
          if (((uint)puVar20 & (uint)((int)puVar20 + -1)) == 0) {
            puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar20 + -1));
          }
          else if (puVar20 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)puVar20 * ((uint)puVar27 / (uint)puVar20));
          }
          puVar12 = (uint *)*piVar32;
          puVar12[(int)puVar27] = (uint)puVar22;
        }
      }
      piVar32[3] = piVar32[3] + 1;
LAB_0c94f2a0:
      if ((int)auStack_a4 << 0x1f < 0) {
        FUN_0c688864(puStack_9c,(uint)auStack_a4 & 0xfffffffe);
      }
      piVar30 = piRam2013d9ac;
      puVar20 = puRam2013d9a8;
      puVar27 = (uint *)0x2013d9a4;
      if (-1 < (int)(uRam2013d9a4 & 0xff) << 0x1f) {
        auStack_b0 = (undefined1  [4])uRam2013d9a4;
        puStack_ac = puRam2013d9a8;
        piStack_a8 = piRam2013d9ac;
LAB_0c94f2be:
        auStack_a4 = (undefined1  [4])0x0;
        puStack_a0 = (uint *)0x0;
        puStack_9c = (uint *)0x0;
        puStack_98 = (undefined *)0x0;
        uStack_94 = 0x3f800000;
        uVar39 = FUN_0c8cb898();
        FUN_0c94d5fc(auStack_b0,puStack_bc,uVar39);
        if ((int)auStack_b0 << 0x1f < 0) {
          FUN_0c688864(piStack_a8,(uint)auStack_b0 & 0xfffffffe);
        }
        piVar32 = piRam2013d9ac;
        puVar20 = puRam2013d9a8;
        puVar12 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
        if (-1 < (int)puVar12) {
          *puStack_bc = uRam2013d9a4;
          puStack_bc[1] = (uint)puRam2013d9a8;
          puStack_bc[2] = (uint)piRam2013d9ac;
          goto LAB_0c94f2f6;
        }
        if (puRam2013d9a8 < (uint *)0xb) {
          auStack_a4[0] = (char)((int)puRam2013d9a8 << 1);
          puVar27 = (uint *)(auStack_a4 + 1);
        }
        else {
          bVar41 = (uint *)0xffffffee < puRam2013d9a8;
          bVar40 = puRam2013d9a8 == (uint *)0xffffffef;
          puVar28 = (uint *)(uRam2013d9a4 & 0xff);
          puVar29 = puRam2013d9a8;
          if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
          puVar22 = puRam2013d9a8 + 4;
          puVar27 = (uint *)FUN_0c689664((uint)puVar22 & 0xfffffff0);
          auStack_a4 = (undefined1  [4])((uint)puVar22 & 0xfffffff0 | 1);
          puStack_a0 = puVar20;
          puStack_9c = puVar27;
        }
        func_0x0ca00680(puVar27,piVar32,(byte *)((int)puVar20 + 1));
LAB_0c94f2f6:
        uVar39 = FUN_0c8cb8ac();
        FUN_0c94e1c0(puStack_bc,0x2013d9b0,uVar39);
        if ((int)auStack_a4 << 0x1f < 0) {
          FUN_0c688864(puStack_9c,(uint)auStack_a4 & 0xfffffffe);
          return;
        }
        return;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        auStack_b0[0] = (char)((int)puRam2013d9a8 << 1);
        piVar32 = (int *)(auStack_b0 + 1);
LAB_0c94fc1e:
        func_0x0ca00680(piVar32,piVar30,(byte *)((int)puVar20 + 1));
        goto LAB_0c94f2be;
      }
      bVar41 = (uint *)0xffffffee < puRam2013d9a8;
      bVar40 = puRam2013d9a8 == (uint *)0xffffffef;
      puVar28 = (uint *)(uRam2013d9a4 & 0xff);
      puVar29 = puRam2013d9a8;
      if (puRam2013d9a8 < (uint *)0xfffffff0) {
        puVar28 = puRam2013d9a8 + 4;
        piVar32 = (int *)FUN_0c689664((uint)puVar28 & 0xfffffff0);
        auStack_b0 = (undefined1  [4])((uint)puVar28 & 0xfffffff0 | 1);
        puStack_ac = puVar20;
        piStack_a8 = piVar32;
        goto LAB_0c94fc1e;
      }
LAB_0c94fd6c:
      puVar26 = (uint *)0xc94fd71;
      heapcheck();
      uStack_d4 = uRam00000023;
      iStack_d8 = iRam0000001f;
      piStack_dc = piRam0000001b;
      uVar24 = uRam00000017;
      iVar5 = iRam00000013;
      if (bVar41 && !bVar40) {
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_d8 != 0) {
          uVar8 = piStack_dc[1];
          if ((uVar24 & uVar24 - 1) == 0) {
            uVar8 = uVar8 & uVar24 - 1;
          }
          else if (uVar24 <= uVar8) {
            uVar8 = uVar8 - uVar24 * (uVar8 / uVar24);
          }
          *(int ***)(iVar5 + uVar8 * 4) = &piStack_dc;
          if (iRam0000001f != 0) {
            uVar8 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar8 = uVar8 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar8) {
              uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
          }
        }
        puStack_d0 = puVar27;
        puStack_cc = puVar29;
        puStack_c8 = (undefined1 *)&puStack_c0;
        puStack_c4 = puVar26;
        if (piStack_dc != (int *)0x0) {
          bVar13 = *(byte *)(piStack_dc + 2);
          piVar30 = (int *)*piStack_dc;
          piVar32 = piStack_dc;
          puStack_c8 = (undefined1 *)&puStack_c0;
          while( true ) {
            piVar1 = piVar30;
            if ((int)((uint)bVar13 << 0x1f) < 0) {
              FUN_0c688864(piVar32[4],piVar32[2] & 0xfffffffe);
              FUN_0c688864(piVar32,0x1c);
            }
            else {
              FUN_0c688864(piVar32,0x1c);
            }
            if (piVar1 == (int *)0x0) break;
            bVar13 = *(byte *)(piVar1 + 2);
            piVar30 = (int *)*piVar1;
            piVar32 = piVar1;
          }
        }
        if (iVar5 != 0) {
          FUN_0c688864(iVar5,uVar24 << 2);
        }
        return;
      }
      while( true ) {
        puVar27 = puVar26;
        puVar20 = puVar28;
        puVar28 = (uint *)*puVar29;
        puVar36 = puVar29;
joined_r0x0c94fca8:
        puVar29 = puVar28;
        if (puVar29 == (uint *)0x0) break;
        puVar28 = (uint *)(puVar29[1] & (uint)puVar12);
        puVar26 = puVar27;
        if (puVar28 != puVar20) {
          if (*(int *)(*piVar32 + (int)puVar28 * 4) == 0) {
            *(uint **)(*piVar32 + (int)puVar28 * 4) = puVar36;
          }
          else {
            *puVar36 = *puVar29;
            *puVar29 = **(uint **)(*piVar32 + (int)puVar28 * 4);
            **(undefined4 **)(*piVar32 + (int)puVar28 * 4) = puVar29;
            puVar28 = puVar20;
            puVar29 = puVar36;
          }
        }
      }
    } while( true );
  }
  auStack_40 = (undefined1  [4])*param_1;
  pppppppbStack_3c = (byte *******)param_1[1];
  pppppppbStack_38 = (byte *******)param_1[2];
  pppppppbVar34 = pppppppbVar25;
LAB_0c94e31a:
  ppppppbStack_2c = ppppppbStack_44;
  pppppppbStack_30 = pppppppbStack_48;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
    if (((uint)auStack_40 & 1) != 0) goto LAB_0c94e346;
LAB_0c94e9c0:
    pppppppbStack_54 = (byte *******)(auStack_40 + 1);
    pppppppbVar31 = (byte *******)((uint)auStack_40 >> 1 & 0x7f);
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
    pppppppbStack_4c = pppppppbVar25;
    pppppppbStack_34 = pppppppbVar34;
    if (((uint)auStack_40 & 1) == 0) goto LAB_0c94e9c0;
LAB_0c94e346:
    pppppppbStack_54 = pppppppbStack_38;
    pppppppbVar31 = pppppppbStack_3c;
  }
  pppppppbStack_68 = (byte *******)&pppppppbStack_30;
  pppppppbVar25 = pppppppbVar31;
  pppppppbVar17 = pppppppbVar31;
  pppppppbVar16 = pppppppbStack_54;
  if ((byte *******)0x3 < pppppppbVar31) {
    pppppppbVar16 =
         (byte *******)((int)pppppppbStack_54 + ((uint)(pppppppbVar31 + -1) & 0xfffffffc) + 4);
    pppppppbVar25 = pppppppbStack_54;
    do {
      pppppppbVar34 = pppppppbVar25 + 1;
      pppppppbVar17 =
           (byte *******)
           (((int)*pppppppbVar25 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar25 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar17 * 0x5bd1e995);
      pppppppbVar25 = pppppppbVar34;
    } while (pppppppbVar34 != pppppppbVar16);
    pppppppbVar25 = (byte *******)((uint)pppppppbVar31 & 3);
  }
  if (pppppppbVar25 == (byte *******)0x2) {
LAB_0c94ea0c:
    pppppppbVar17 =
         (byte *******)((uint)pppppppbVar17 ^ (uint)*(byte *)((int)pppppppbVar16 + 1) << 8);
LAB_0c94e39a:
    pppppppbVar17 =
         (byte *******)(((uint)*(byte *)pppppppbVar16 ^ (uint)pppppppbVar17) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar25 == (byte *******)0x3) {
      pppppppbVar17 =
           (byte *******)((uint)pppppppbVar17 ^ (uint)*(byte *)((int)pppppppbVar16 + 2) << 0x10);
      goto LAB_0c94ea0c;
    }
    if (pppppppbVar25 == (byte *******)0x1) goto LAB_0c94e39a;
  }
  pppppppbVar16 = (byte *******)param_3[1];
  uVar24 = ((uint)pppppppbVar17 ^ (uint)pppppppbVar17 >> 0xd) * 0x5bd1e995;
  pppppppbVar25 = (byte *******)(uVar24 ^ uVar24 >> 0xf);
  if (pppppppbVar16 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar14 = (byte *)((int)pppppppbVar16 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar16 & (uint)pbVar14);
    if (pppppppbStack_64 == (byte *******)0x0) {
      pppppppbVar35 = (byte *******)((uint)pppppppbVar25 & (uint)pbVar14);
    }
    else {
      pppppppbVar35 = pppppppbVar25;
      if (pppppppbVar16 <= pppppppbVar25) {
        pppppppbVar35 =
             (byte *******)
             ((int)pppppppbVar25 - (int)pppppppbVar16 * ((uint)pppppppbVar25 / (uint)pppppppbVar16))
        ;
      }
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar35 << 2);
    if ((*param_3)[(int)pppppppbVar35] != (byte *****)0x0) {
      for (ppppbVar15 = *(*param_3)[(int)pppppppbVar35]; ppppbVar15 != (byte ****)0x0;
          ppppbVar15 = (byte ****)*ppppbVar15) {
        pppppppbVar17 = (byte *******)ppppbVar15[1];
        pppppppbStack_5c = param_3;
        if (pppppppbVar25 == pppppppbVar17) {
LAB_0c94e410:
          uVar24 = (uint)*(byte *)(ppppbVar15 + 2);
          ppppbVar37 = ppppbVar15 + 2;
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c94e41c;
LAB_0c94e978:
          if (pppppppbVar31 == (byte *******)(uVar24 >> 1)) {
            if (pppppppbVar31 == (byte *******)0x0) goto LAB_0c94e4d4;
            pbVar11 = (byte *)((int)pppppppbStack_54 + -1);
            ppppbVar19 = ppppbVar37;
            while( true ) {
              ppppbVar19 = (byte ****)((int)ppppbVar19 + 1);
              pbVar11 = pbVar11 + 1;
              if (*(byte *)ppppbVar19 != *pbVar11) break;
              if ((byte *)((int)ppppbVar37 + ((uVar24 >> 1) - (int)ppppbVar19)) == (byte *)0x0)
              goto LAB_0c94e4d4;
            }
          }
        }
        else {
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar16 <= pppppppbVar17) {
                pppppppbVar17 =
                     (byte *******)
                     ((int)pppppppbVar17 -
                     (int)pppppppbVar16 * ((uint)pppppppbVar17 / (uint)pppppppbVar16));
              }
              if ((pppppppbVar35 != pppppppbVar17) ||
                 (ppppbVar15 = (byte ****)*ppppbVar15, ppppbVar15 == (byte ****)0x0))
              goto LAB_0c94e43e;
              pppppppbVar17 = (byte *******)ppppbVar15[1];
            } while (pppppppbVar25 != pppppppbVar17);
            goto LAB_0c94e410;
          }
          do {
            if ((pppppppbVar35 != (byte *******)((uint)pppppppbVar17 & (uint)pbVar14)) ||
               (ppppbVar15 = (byte ****)*ppppbVar15, ppppbVar15 == (byte ****)0x0))
            goto LAB_0c94e43e;
            pppppppbVar17 = (byte *******)ppppbVar15[1];
          } while (pppppppbVar25 != pppppppbVar17);
          uVar24 = (uint)*(byte *)(ppppbVar15 + 2);
          ppppbVar37 = ppppbVar15 + 2;
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c94e978;
LAB_0c94e41c:
          if (((byte *******)ppppbVar37[1] == pppppppbVar31) &&
             (iVar5 = FUN_0c130b48(ppppbVar37[2],pppppppbStack_54,pppppppbVar31),
             param_3 = pppppppbStack_5c, iVar5 == 0)) goto LAB_0c94e4d4;
        }
        param_3 = pppppppbStack_5c;
      }
    }
  }
LAB_0c94e43e:
  pppppppbVar31 = (byte *******)FUN_0c689664(0x20);
  auVar3 = auStack_40;
  if (pppppppbVar31 + 2 != (byte *******)0x0) {
    pppppppbVar31[5] = (byte ******)pppppppbStack_34;
    pppppppbVar31[6] = (byte ******)pppppppbStack_30;
    pppppppbVar31[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar31[2] = (byte ******)auVar3;
    pppppppbVar31[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar31[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    pppppppbVar35 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar31[5] = (byte ******)(pppppppbVar31 + 6);
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar31 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
    }
  }
  ppppppbVar33 = param_3[4];
  fVar43 = (float)((int)param_3[3] + 1);
  fVar42 = (float)pppppppbVar16 * (float)ppppppbVar33;
  pppppppbVar31[1] = (byte ******)pppppppbVar25;
  *pppppppbVar31 = (byte ******)0x0;
  if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
    if (pppppppbVar16 == (byte *******)0x0) {
      pppppppbVar34 = (byte *******)0x1;
      goto LAB_0c94ea24;
    }
    ppppppbVar33 = *param_3;
  }
  else {
    pppppppbVar34 = (byte *******)((int)pppppppbVar16 * 2);
    if (pppppppbVar16 < (byte *******)0x3) {
      pppppppbVar34 = (byte *******)((int)pppppppbVar34 + 1);
    }
    else if (((uint)((int)pppppppbVar16 + -1) & (uint)pppppppbVar16) != 0) {
      pppppppbVar34 = (byte *******)((int)pppppppbVar34 + 1);
    }
LAB_0c94ea24:
    fVar42 = (float)FPRoundInt(fVar43 / (float)ppppppbVar33,0x20,1,0);
    pppppppbVar17 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppbVar17 < pppppppbVar34) {
      pppppppbVar17 = pppppppbVar34;
    }
    if (pppppppbVar17 == (byte *******)0x1) {
      pppppppbVar16 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar16) {
        pppppppbVar17 = (byte *******)0x2;
        goto LAB_0c94eb54;
      }
      ppppppbVar38 = (byte ******)FUN_0c689664(8);
      ppppppbVar33 = *param_3;
      *param_3 = ppppppbVar38;
      if (ppppppbVar33 != (byte ******)0x0) {
        pppppppbVar17 = (byte *******)0x2;
LAB_0c94ea6c:
        FUN_0c688864(ppppppbVar33,(int)param_3[1] << 2);
        ppppppbVar38 = *param_3;
        goto LAB_0c94ea76;
      }
      pppppppbVar17 = (byte *******)0x2;
      *ppppppbVar38 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c94ea88:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar38 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppbVar17 * 4 == iVar5) break;
        ppppppbVar38 = *param_3;
      }
      ppppppbVar33 = param_3[2];
      if (ppppppbVar33 != (byte ******)0x0) {
        pbVar14 = (byte *)((int)pppppppbVar17 + -1);
        pppppppbVar35 = (byte *******)ppppppbVar33[1];
        if (((uint)pbVar14 & (uint)pppppppbVar17) == 0) {
LAB_0c94ed6c:
          (*param_3)[(uint)pppppppbVar35 & (uint)pbVar14] = (byte *****)(param_3 + 2);
          uVar24 = (uint)pppppppbVar35 & (uint)pbVar14;
          ppppppbVar38 = (byte ******)*ppppppbVar33;
          while (ppppppbVar10 = ppppppbVar38, ppppppbVar10 != (byte ******)0x0) {
            uVar8 = (uint)ppppppbVar10[1] & (uint)pbVar14;
            if (uVar8 != uVar24) {
              if ((*param_3)[uVar8] == (byte *****)0x0) {
                (*param_3)[uVar8] = (byte *****)ppppppbVar33;
              }
              else {
                *ppppppbVar33 = *ppppppbVar10;
                *ppppppbVar10 = (byte *****)*(*param_3)[uVar8];
                *(*param_3)[uVar8] = (byte ****)ppppppbVar10;
                uVar8 = uVar24;
                ppppppbVar10 = ppppppbVar33;
              }
            }
            uVar24 = uVar8;
            ppppppbVar33 = ppppppbVar10;
            ppppppbVar38 = (byte ******)*ppppppbVar10;
          }
        }
        else {
          if (pppppppbVar17 <= pppppppbVar35) {
            pppppppbVar35 =
                 (byte *******)
                 ((int)pppppppbVar35 -
                 (int)pppppppbVar17 * ((uint)pppppppbVar35 / (uint)pppppppbVar17));
          }
          (*param_3)[(int)pppppppbVar35] = (byte *****)(param_3 + 2);
          for (ppppppbVar38 = (byte ******)*ppppppbVar33; ppppppbVar38 != (byte ******)0x0;
              ppppppbVar38 = (byte ******)*ppppppbVar38) {
            pppppppbVar16 = (byte *******)ppppppbVar38[1];
            if (pppppppbVar17 <= pppppppbVar16) {
              pppppppbVar16 =
                   (byte *******)
                   ((int)pppppppbVar16 -
                   (int)pppppppbVar17 * ((uint)pppppppbVar16 / (uint)pppppppbVar17));
            }
            if (pppppppbVar16 != pppppppbVar35) {
              if ((*param_3)[(int)pppppppbVar16] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar16] = (byte *****)ppppppbVar33;
              }
              else {
                *ppppppbVar33 = *ppppppbVar38;
                *ppppppbVar38 = (byte *****)*(*param_3)[(int)pppppppbVar16];
                *(*param_3)[(int)pppppppbVar16] = (byte ****)ppppppbVar38;
                pppppppbVar16 = pppppppbVar35;
                ppppppbVar38 = ppppppbVar33;
              }
            }
            ppppppbVar33 = ppppppbVar38;
            pppppppbVar35 = pppppppbVar16;
          }
        }
      }
LAB_0c94eb1a:
      pppppppbVar16 = (byte *******)param_3[1];
LAB_0c94eb1e:
      ppppppbVar33 = *param_3;
      if (((uint)((int)pppppppbVar16 + -1) & (uint)pppppppbVar16) == 0) {
        pppppppbVar25 = (byte *******)((uint)pppppppbVar25 & (uint)((int)pppppppbVar16 + -1));
      }
      else if (pppppppbVar16 <= pppppppbVar25) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar25 - (int)pppppppbVar16 * ((uint)pppppppbVar25 / (uint)pppppppbVar16)
              ) * 4);
        goto LAB_0c94e4c0;
      }
    }
    else {
      if (((uint)((int)pppppppbVar17 + -1) & (uint)pppppppbVar17) != 0) {
        pppppppbVar17 = (byte *******)FUN_0c14b6ec(pppppppbVar17);
      }
      pppppppbVar16 = (byte *******)param_3[1];
      if (pppppppbVar16 < pppppppbVar17) {
        if ((byte *******)0x3fffffff < pppppppbVar17) goto LAB_0c94eea6;
        ppppppbVar38 = (byte ******)FUN_0c689664((int)pppppppbVar17 << 2);
        ppppppbVar33 = *param_3;
        *param_3 = ppppppbVar38;
        if (ppppppbVar33 != (byte ******)0x0) goto LAB_0c94ea6c;
LAB_0c94ea76:
        pbVar14 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar17;
        *ppppppbVar38 = (byte *****)0x0;
        if (pppppppbVar17 != (byte *******)0x1) {
          ppppppbVar38 = *param_3;
          goto LAB_0c94ea88;
        }
        ppppppbVar33 = param_3[2];
        if (ppppppbVar33 != (byte ******)0x0) {
          pppppppbVar35 = (byte *******)ppppppbVar33[1];
          goto LAB_0c94ed6c;
        }
        goto LAB_0c94eb1a;
      }
LAB_0c94eb54:
      if (pppppppbVar16 <= pppppppbVar17) goto LAB_0c94eb1e;
      fVar42 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar34 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
      pppppppbVar35 = pppppppbVar17;
      if (((byte *******)0x2 < pppppppbVar16) &&
         (((uint)((int)pppppppbVar16 + -1) & (uint)pppppppbVar16) == 0)) {
        if ((byte *******)0x1 < pppppppbVar34) {
          pppppppbVar34 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar34 + -1)) & 0xff));
          if (pppppppbVar17 < pppppppbVar34) goto LAB_0c94eb88;
          goto LAB_0c94eb8c;
        }
        if (pppppppbVar34 <= pppppppbVar17) goto LAB_0c94edea;
        pppppppbVar35 = (byte *******)0x1;
LAB_0c94eb94:
        ppppppbVar33 = (byte ******)FUN_0c689664((int)pppppppbVar35 * 4);
        ppppppbVar38 = *param_3;
        *param_3 = ppppppbVar33;
        if (ppppppbVar38 == (byte ******)0x0) {
          param_3[1] = (byte ******)pppppppbVar35;
        }
        else {
          FUN_0c688864(ppppppbVar38,(int)param_3[1] << 2);
          ppppppbVar33 = *param_3;
          param_3[1] = (byte ******)pppppppbVar35;
        }
        *ppppppbVar33 = (byte *****)0x0;
        if (pppppppbVar35 == (byte *******)0x1) {
          ppppppbVar33 = param_3[2];
          if (ppppppbVar33 != (byte ******)0x0) {
            pbVar14 = (byte *)0x0;
            pppppppbVar17 = (byte *******)ppppppbVar33[1];
LAB_0c94ee42:
            (*param_3)[(uint)pppppppbVar17 & (uint)pbVar14] = (byte *****)(param_3 + 2);
            uVar24 = (uint)pppppppbVar17 & (uint)pbVar14;
            ppppppbVar38 = (byte ******)*ppppppbVar33;
            while (ppppppbVar10 = ppppppbVar38, ppppppbVar10 != (byte ******)0x0) {
              uVar8 = (uint)ppppppbVar10[1] & (uint)pbVar14;
              if (uVar8 != uVar24) {
                if ((*param_3)[uVar8] == (byte *****)0x0) {
                  (*param_3)[uVar8] = (byte *****)ppppppbVar33;
                }
                else {
                  *ppppppbVar33 = *ppppppbVar10;
                  *ppppppbVar10 = (byte *****)*(*param_3)[uVar8];
                  *(*param_3)[uVar8] = (byte ****)ppppppbVar10;
                  uVar8 = uVar24;
                  ppppppbVar10 = ppppppbVar33;
                }
              }
              uVar24 = uVar8;
              ppppppbVar33 = ppppppbVar10;
              ppppppbVar38 = (byte ******)*ppppppbVar10;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pppppppbVar35 * 4 != iVar5);
          ppppppbVar33 = param_3[2];
          if (ppppppbVar33 != (byte ******)0x0) {
            pbVar14 = (byte *)((int)pppppppbVar35 + -1);
            pppppppbVar17 = (byte *******)ppppppbVar33[1];
            if (((uint)pppppppbVar35 & (uint)pbVar14) == 0) goto LAB_0c94ee42;
            if (pppppppbVar35 <= pppppppbVar17) {
              pppppppbVar17 =
                   (byte *******)
                   ((int)pppppppbVar17 -
                   (int)pppppppbVar35 * ((uint)pppppppbVar17 / (uint)pppppppbVar35));
            }
            (*param_3)[(int)pppppppbVar17] = (byte *****)(param_3 + 2);
            for (ppppppbVar38 = (byte ******)*ppppppbVar33; ppppppbVar38 != (byte ******)0x0;
                ppppppbVar38 = (byte ******)*ppppppbVar38) {
              pppppppbVar16 = (byte *******)ppppppbVar38[1];
              if (pppppppbVar35 <= pppppppbVar16) {
                pppppppbVar16 =
                     (byte *******)
                     ((int)pppppppbVar16 -
                     (int)pppppppbVar35 * ((uint)pppppppbVar16 / (uint)pppppppbVar35));
              }
              if (pppppppbVar16 != pppppppbVar17) {
                if ((*param_3)[(int)pppppppbVar16] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar16] = (byte *****)ppppppbVar33;
                }
                else {
                  *ppppppbVar33 = *ppppppbVar38;
                  *ppppppbVar38 = (byte *****)*(*param_3)[(int)pppppppbVar16];
                  *(*param_3)[(int)pppppppbVar16] = (byte ****)ppppppbVar38;
                  pppppppbVar16 = pppppppbVar17;
                  ppppppbVar38 = ppppppbVar33;
                }
              }
              ppppppbVar33 = ppppppbVar38;
              pppppppbVar17 = pppppppbVar16;
            }
          }
        }
        goto LAB_0c94eb1a;
      }
      pppppppbVar34 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar17 < pppppppbVar34) {
LAB_0c94eb88:
        pppppppbVar35 = pppppppbVar34;
        if (pppppppbVar16 <= pppppppbVar34) goto LAB_0c94eb1a;
LAB_0c94eb8c:
        if ((byte *******)0x3fffffff < pppppppbVar35) goto LAB_0c94eea6;
        goto LAB_0c94eb94;
      }
LAB_0c94edea:
      if (pppppppbVar17 != (byte *******)0x0) goto LAB_0c94eb8c;
      ppppppbVar33 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar33 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar33 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar33,(int)param_3[1] << 2);
        ppppppbVar33 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar16 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar25 << 2);
  }
LAB_0c94e4c0:
  puVar18 = *(undefined4 **)((int)ppppppbVar33 + (int)pppppppbStack_60);
  if (puVar18 == (undefined4 *)0x0) {
    ppppppbVar38 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar31;
    *pppppppbVar31 = ppppppbVar38;
    *(byte ********)((int)ppppppbVar33 + (int)pppppppbStack_60) = param_3 + 2;
    if (*pppppppbVar31 != (byte ******)0x0) {
      pppppppbVar35 = (byte *******)(*pppppppbVar31)[1];
      if (((uint)pppppppbVar16 & (uint)((int)pppppppbVar16 + -1)) == 0) {
        pppppppbVar35 = (byte *******)((uint)pppppppbVar35 & (uint)((int)pppppppbVar16 + -1));
      }
      else if (pppppppbVar16 <= pppppppbVar35) {
        pppppppbVar35 =
             (byte *******)
             ((int)pppppppbVar35 - (int)pppppppbVar16 * ((uint)pppppppbVar35 / (uint)pppppppbVar16))
        ;
      }
      (*param_3)[(int)pppppppbVar35] = (byte *****)pppppppbVar31;
    }
  }
  else {
    *pppppppbVar31 = (byte ******)*puVar18;
    *puVar18 = pppppppbVar31;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c94e4d4:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c94d160();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c94d160();
  }
  pppppppbVar31 = (byte *******)param_3[1];
  if (((uint)*param_1 & 1) == 0) {
LAB_0c94e644:
    ppppppbVar10 = (byte ******)((int)param_1 + 1);
    ppppppbVar33 = (byte ******)(uint)(*(byte *)param_1 >> 1);
    ppppppbVar38 = ppppppbVar33;
    pppppppbStack_5c = (byte *******)ppppppbVar10;
    if ((byte ******)0x3 < ppppppbVar33) goto LAB_0c94e50c;
LAB_0c94e656:
    ppppppbVar6 = ppppppbVar33;
    ppppppbVar38 = ppppppbVar33;
    pppppppbStack_5c = (byte *******)ppppppbVar10;
    if (ppppppbVar33 != (byte ******)0x2) goto LAB_0c94e544;
LAB_0c94e662:
    ppppppbVar33 = (byte ******)((uint)ppppppbVar33 ^ (uint)*(byte *)((int)ppppppbVar10 + 1) << 8);
  }
  else {
LAB_0c94e500:
    ppppppbVar33 = param_1[1];
    ppppppbVar10 = param_1[2];
    ppppppbVar38 = ppppppbVar33;
    pppppppbStack_5c = (byte *******)ppppppbVar10;
    if (ppppppbVar33 < (byte ******)0x4) goto LAB_0c94e656;
LAB_0c94e50c:
    ppppppbVar10 = (byte ******)
                   ((int)pppppppbStack_5c + ((uint)(ppppppbVar38 + -1) & 0xfffffffc) + 4);
    ppppppbVar6 = (byte ******)pppppppbStack_5c;
    ppppppbVar33 = ppppppbVar38;
    do {
      ppppppbVar23 = ppppppbVar6 + 1;
      ppppppbVar33 = (byte ******)
                     ((int)ppppppbVar33 * 0x5bd1e995 ^
                     ((int)*ppppppbVar6 * 0x5bd1e995 ^
                     (uint)((int)*ppppppbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      ppppppbVar6 = ppppppbVar23;
    } while (ppppppbVar23 != ppppppbVar10);
    ppppppbVar6 = (byte ******)((uint)ppppppbVar38 & 3);
    if ((byte ******)((uint)ppppppbVar38 & 3) == (byte ******)0x2) goto LAB_0c94e662;
LAB_0c94e544:
    if (ppppppbVar6 == (byte ******)0x3) {
      ppppppbVar33 = (byte ******)
                     ((uint)ppppppbVar33 ^ (uint)*(byte *)((int)ppppppbVar10 + 2) << 0x10 ^
                     (uint)*(byte *)((int)ppppppbVar10 + 1) << 8);
    }
    else if (ppppppbVar6 != (byte ******)0x1) goto LAB_0c94e558;
  }
  ppppppbVar33 = (byte ******)(((uint)*(byte *)ppppppbVar10 ^ (uint)ppppppbVar33) * 0x5bd1e995);
LAB_0c94e558:
  if (pppppppbVar31 != (byte *******)0x0) {
    uVar24 = ((uint)ppppppbVar33 ^ (uint)ppppppbVar33 >> 0xd) * 0x5bd1e995;
    pbVar14 = (byte *)((int)pppppppbVar31 + -1);
    pppppppbStack_54 = (byte *******)((uint)pbVar14 & (uint)pppppppbVar31);
    pppppppbVar25 = (byte *******)(uVar24 ^ uVar24 >> 0xf);
    if (pppppppbStack_54 == (byte *******)0x0) {
      pppppppbVar17 = (byte *******)((uint)pppppppbVar25 & (uint)pbVar14);
    }
    else {
      pppppppbVar17 = pppppppbVar25;
      if (pppppppbVar31 <= pppppppbVar25) {
        pppppppbVar17 =
             (byte *******)
             ((int)pppppppbVar25 - (int)pppppppbVar31 * ((uint)pppppppbVar25 / (uint)pppppppbVar31))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar17] != (byte *****)0x0) {
      for (ppppbVar15 = *(*param_3)[(int)pppppppbVar17]; ppppbVar15 != (byte ****)0x0;
          ppppbVar15 = (byte ****)*ppppbVar15) {
        pppppppbVar35 = (byte *******)ppppbVar15[1];
        if (pppppppbVar25 == pppppppbVar35) {
LAB_0c94e5aa:
          uVar24 = (uint)*(byte *)(ppppbVar15 + 2);
          pppppppbVar35 = (byte *******)(ppppbVar15 + 2);
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
          if (ppppppbVar38 == (byte ******)(uVar24 >> 1)) {
            if (ppppppbVar38 != (byte ******)0x0) {
              pbVar11 = (byte *)((int)pppppppbStack_5c + -1);
              pppppppbVar16 = pppppppbVar35;
              while( true ) {
                pppppppbVar16 = (byte *******)((int)pppppppbVar16 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)pppppppbVar16 != *pbVar11) break;
                if ((byte *)((int)pppppppbVar35 + ((uVar24 >> 1) - (int)pppppppbVar16)) ==
                    (byte *)0x0) goto LAB_0c94e6b8;
              }
              goto LAB_0c94e5d6;
            }
            goto LAB_0c94e6b8;
          }
        }
        else {
          if (pppppppbStack_54 != (byte *******)0x0) {
            do {
              while (pppppppbVar31 <= pppppppbVar35) {
                if (pppppppbVar17 !=
                    (byte *******)
                    ((int)pppppppbVar35 -
                    (int)pppppppbVar31 * ((uint)pppppppbVar35 / (uint)pppppppbVar31))) {
                  return;
                }
                ppppbVar15 = (byte ****)*ppppbVar15;
                if (ppppbVar15 == (byte ****)0x0) {
                  return;
                }
                pppppppbVar35 = (byte *******)ppppbVar15[1];
                if (pppppppbVar35 == pppppppbVar25) goto LAB_0c94e5aa;
              }
              if (pppppppbVar35 != pppppppbVar17) {
                return;
              }
              ppppbVar15 = (byte ****)*ppppbVar15;
              if (ppppbVar15 == (byte ****)0x0) {
                return;
              }
              pppppppbVar35 = (byte *******)ppppbVar15[1];
            } while (pppppppbVar25 != pppppppbVar35);
            goto LAB_0c94e5aa;
          }
          do {
            if (pppppppbVar17 != (byte *******)((uint)pppppppbVar35 & (uint)pbVar14)) {
              return;
            }
            ppppbVar15 = (byte ****)*ppppbVar15;
            if (ppppbVar15 == (byte ****)0x0) {
              return;
            }
            pppppppbVar35 = (byte *******)ppppbVar15[1];
          } while (pppppppbVar25 != pppppppbVar35);
          uVar24 = (uint)*(byte *)(ppppbVar15 + 2);
          pppppppbVar35 = (byte *******)(ppppbVar15 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
          if ((pppppppbVar35[1] == ppppppbVar38) &&
             (iVar5 = FUN_0c130b48(pppppppbVar35[2],pppppppbStack_5c,ppppppbVar38), iVar5 == 0)) {
LAB_0c94e6b8:
            pppppppbVar17 = (byte *******)pppppppbStack_58[2];
            if (pppppppbVar17 == (byte *******)0x0) {
              return;
            }
            pppppppbStack_5c = (byte *******)(ppppbVar15 + 6);
            pppppppbStack_58 = pppppppbVar35;
            pppppppbStack_54 = pppppppbVar17;
            goto LAB_0c94e6f8;
          }
        }
LAB_0c94e5d6:
      }
    }
  }
  return;
LAB_0c94e6f8:
  pppppppbVar16 = (byte *******)pppppppbStack_58[4];
  pppppppbStack_60 = pppppppbStack_54 + 2;
  pppppppbVar25 = pppppppbStack_5c;
  pppppppbVar31 = pppppppbStack_5c;
  if (pppppppbVar16 != (byte *******)0x0) {
    if ((*(byte *)(pppppppbStack_54 + 2) & 1) == 0) {
      pppppppbVar34 = (byte *******)(uint)(*(byte *)(pppppppbStack_54 + 2) >> 1);
      pbVar14 = (byte *)((int)pppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppbVar25 = pppppppbVar16;
          if ((int)((uint)*(byte *)(pppppppbVar25 + 4) << 0x1f) < 0) {
            pppppppbVar16 = (byte *******)pppppppbVar25[5];
            pppppppbVar35 = (byte *******)pppppppbVar25[6];
          }
          else {
            pppppppbVar16 = (byte *******)(uint)(*(byte *)(pppppppbVar25 + 4) >> 1);
            pppppppbVar35 = (byte *******)((int)pppppppbVar25 + 0x11);
          }
          pppppppbVar17 = pppppppbVar34;
          if (pppppppbVar16 <= pppppppbVar34) {
            pppppppbVar17 = pppppppbVar16;
          }
          iVar5 = FUN_0c130b48(pbVar14,pppppppbVar35,pppppppbVar17);
          if (iVar5 != 0) break;
          if (pppppppbVar34 < pppppppbVar16) goto LAB_0c94e7ac;
LAB_0c94e78e:
          iVar5 = FUN_0c130b48(pppppppbVar35,pbVar14,pppppppbVar17);
          if (iVar5 == 0) {
            if (pppppppbVar34 <= pppppppbVar16) goto LAB_0c94e6e6;
            pppppppbVar16 = (byte *******)pppppppbVar25[1];
          }
          else {
            if (-1 < iVar5) goto LAB_0c94e6e6;
            pppppppbVar16 = (byte *******)pppppppbVar25[1];
          }
          if (pppppppbVar16 == (byte *******)0x0) goto LAB_0c94e7c0;
          pppppppbVar31 = pppppppbVar25 + 1;
        }
        if (-1 < iVar5) goto LAB_0c94e78e;
LAB_0c94e7ac:
        pppppppbVar16 = (byte *******)*pppppppbVar25;
        pppppppbVar31 = pppppppbVar25;
      } while ((byte *******)*pppppppbVar25 != (byte *******)0x0);
    }
    else {
      pppppppbVar34 = (byte *******)pppppppbStack_54[3];
      ppppppbVar33 = pppppppbStack_54[4];
LAB_0c94e718:
      do {
        pppppppbVar25 = pppppppbVar16;
        if ((int)((uint)*(byte *)(pppppppbVar25 + 4) << 0x1f) < 0) {
          pppppppbVar16 = (byte *******)pppppppbVar25[5];
          pppppppbVar17 = (byte *******)pppppppbVar25[6];
        }
        else {
          pppppppbVar16 = (byte *******)(uint)(*(byte *)(pppppppbVar25 + 4) >> 1);
          pppppppbVar17 = (byte *******)((int)pppppppbVar25 + 0x11);
        }
        pppppppbVar35 = pppppppbVar16;
        if (pppppppbVar34 <= pppppppbVar16) {
          pppppppbVar35 = pppppppbVar34;
        }
        iVar5 = FUN_0c130b48(ppppppbVar33,pppppppbVar17,pppppppbVar35);
        if (iVar5 == 0) {
          if (pppppppbVar16 <= pppppppbVar34) goto LAB_0c94e6d4;
        }
        else if (-1 < iVar5) {
LAB_0c94e6d4:
          iVar5 = FUN_0c130b48(pppppppbVar17,ppppppbVar33,pppppppbVar35);
          if (iVar5 == 0) {
            if (pppppppbVar34 <= pppppppbVar16) goto LAB_0c94e6e6;
          }
          else if (-1 < iVar5) goto LAB_0c94e6e6;
          if ((byte *******)pppppppbVar25[1] == (byte *******)0x0) goto LAB_0c94e7c0;
          pppppppbVar16 = (byte *******)pppppppbVar25[1];
          pppppppbVar31 = pppppppbVar25 + 1;
          goto LAB_0c94e718;
        }
        pppppppbVar16 = (byte *******)*pppppppbVar25;
        pppppppbVar31 = pppppppbVar25;
      } while ((byte *******)*pppppppbVar25 != (byte *******)0x0);
    }
  }
  goto LAB_0c94e7c6;
LAB_0c94e6e6:
  if (*pppppppbVar31 != (byte ******)0x0) goto LAB_0c94e6ec;
  goto LAB_0c94e7c6;
LAB_0c94e7c0:
  pppppppbVar31 = pppppppbVar25 + 1;
LAB_0c94e7c6:
  param_3 = (byte *******)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppbStack_60 << 0x1f) < 0) {
    pppppppbVar16 = (byte *******)pppppppbStack_60[1];
    param_1 = (byte *******)pppppppbStack_60[2];
    if (pppppppbVar16 < (byte *******)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppbVar16 << 1);
      ppppppbVar33 = (byte ******)((int)param_3 + 0x11);
    }
    else {
      if ((byte *******)0xffffffef < pppppppbVar16) goto LAB_0c94eea6;
      pppppppbStack_60 = (byte *******)((uint)(pppppppbVar16 + 4) & 0xfffffff0);
      ppppppbVar33 = (byte ******)FUN_0c689664(pppppppbStack_60);
      param_3[6] = ppppppbVar33;
      param_3[4] = (byte ******)((uint)pppppppbStack_60 | 1);
      param_3[5] = (byte ******)pppppppbVar16;
    }
    func_0x0ca00680(ppppppbVar33,param_1,(byte *)((int)pppppppbVar16 + 1));
  }
  else {
    ppppppbVar33 = pppppppbStack_60[1];
    ppppppbVar38 = pppppppbStack_60[2];
    param_3[4] = *pppppppbStack_60;
    param_3[5] = ppppppbVar33;
    param_3[6] = ppppppbVar38;
  }
  *param_3 = (byte ******)0x0;
  param_3[1] = (byte ******)0x0;
  param_3[2] = (byte ******)pppppppbVar25;
  *pppppppbVar31 = (byte ******)param_3;
  if ((byte ******)*pppppppbStack_58[3] != (byte ******)0x0) {
    pppppppbStack_58[3] = (byte ******)*pppppppbStack_58[3];
    param_3 = (byte *******)*pppppppbVar31;
  }
  pppppppbVar25 = (byte *******)pppppppbStack_58[4];
  bVar40 = pppppppbVar25 == param_3;
  pppppppbVar31 = pppppppbStack_58;
  if (bVar40) {
    pppppppbVar31 = (byte *******)0x1;
  }
  bVar13 = (byte)pppppppbVar31;
  if (!bVar40) {
    bVar13 = 0;
  }
  *(byte *)(param_3 + 3) = bVar13;
  if (!bVar40) {
    do {
      pppppppbVar31 = (byte *******)param_3[2];
      if (*(byte *)(pppppppbVar31 + 3) != 0) break;
      pppppppbVar34 = (byte *******)pppppppbVar31[2];
      pppppppbVar16 = (byte *******)*pppppppbVar34;
      if (pppppppbVar31 == pppppppbVar16) {
        pppppppbVar16 = (byte *******)pppppppbVar34[1];
        if ((pppppppbVar16 == (byte *******)0x0) || (*(byte *)(pppppppbVar16 + 3) != 0)) {
          if ((byte *******)*pppppppbVar31 != param_3) {
            pppppppbVar25 = (byte *******)pppppppbVar31[1];
            ppppppbVar33 = *pppppppbVar25;
            pppppppbVar31[1] = ppppppbVar33;
            if (ppppppbVar33 != (byte ******)0x0) {
              ppppppbVar33[2] = (byte *****)pppppppbVar31;
              pppppppbVar34 = (byte *******)pppppppbVar31[2];
            }
            pppppppbVar25[2] = (byte ******)pppppppbVar34;
            pppppppbVar16 = (byte *******)*pppppppbVar34;
            if (pppppppbVar31 == pppppppbVar16) {
              *pppppppbVar34 = (byte ******)pppppppbVar25;
            }
            if (pppppppbVar31 != pppppppbVar16) {
              pppppppbVar34[1] = (byte ******)pppppppbVar25;
            }
            *pppppppbVar25 = (byte ******)pppppppbVar31;
            pppppppbVar31[2] = (byte ******)pppppppbVar25;
            pppppppbVar34 = (byte *******)pppppppbVar25[2];
            pppppppbVar31 = pppppppbVar25;
          }
          *(byte *)(pppppppbVar31 + 3) = 1;
          ppppppbVar38 = *pppppppbVar34;
          *(byte *)(pppppppbVar34 + 3) = 0;
          ppppppbVar33 = (byte ******)ppppppbVar38[1];
          *pppppppbVar34 = ppppppbVar33;
          if (ppppppbVar33 != (byte ******)0x0) {
            ppppppbVar33[2] = (byte *****)pppppppbVar34;
          }
          ppppppbVar33 = pppppppbVar34[2];
          ppppppbVar38[2] = (byte *****)ppppppbVar33;
          pppppppbVar31 = (byte *******)*ppppppbVar33;
          if (pppppppbVar31 == pppppppbVar34) {
            *ppppppbVar33 = (byte *****)ppppppbVar38;
          }
          if (pppppppbVar31 != pppppppbVar34) {
            ppppppbVar33[1] = (byte *****)ppppppbVar38;
          }
          ppppppbVar38[1] = (byte *****)pppppppbVar34;
          pppppppbVar34[2] = ppppppbVar38;
          break;
        }
      }
      else if ((pppppppbVar16 == (byte *******)0x0) || (*(byte *)(pppppppbVar16 + 3) != 0)) {
        if ((byte *******)*pppppppbVar31 == param_3) {
          ppppppbVar33 = param_3[1];
          *pppppppbVar31 = ppppppbVar33;
          if (ppppppbVar33 != (byte ******)0x0) {
            ppppppbVar33[2] = (byte *****)pppppppbVar31;
            pppppppbVar34 = (byte *******)pppppppbVar31[2];
          }
          param_3[2] = (byte ******)pppppppbVar34;
          pppppppbVar25 = (byte *******)*pppppppbVar34;
          if (pppppppbVar31 == pppppppbVar25) {
            *pppppppbVar34 = (byte ******)param_3;
          }
          if (pppppppbVar31 != pppppppbVar25) {
            pppppppbVar34[1] = (byte ******)param_3;
          }
          param_3[1] = (byte ******)pppppppbVar31;
          pppppppbVar31[2] = (byte ******)param_3;
          pppppppbVar34 = (byte *******)param_3[2];
          pppppppbVar31 = param_3;
        }
        *(byte *)(pppppppbVar31 + 3) = 1;
        ppppppbVar38 = pppppppbVar34[1];
        *(byte *)(pppppppbVar34 + 3) = 0;
        ppppppbVar33 = (byte ******)*ppppppbVar38;
        pppppppbVar34[1] = ppppppbVar33;
        if (ppppppbVar33 != (byte ******)0x0) {
          ppppppbVar33[2] = (byte *****)pppppppbVar34;
        }
        ppppppbVar33 = pppppppbVar34[2];
        ppppppbVar38[2] = (byte *****)ppppppbVar33;
        pppppppbVar31 = (byte *******)*ppppppbVar33;
        if (pppppppbVar31 == pppppppbVar34) {
          *ppppppbVar33 = (byte *****)ppppppbVar38;
        }
        if (pppppppbVar31 != pppppppbVar34) {
          ppppppbVar33[1] = (byte *****)ppppppbVar38;
        }
        *ppppppbVar38 = (byte *****)pppppppbVar34;
        pppppppbVar34[2] = ppppppbVar38;
        pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
        goto LAB_0c94e6ec;
      }
      *(byte *)(pppppppbVar31 + 3) = 1;
      *(bool *)(pppppppbVar34 + 3) = pppppppbVar25 == pppppppbVar34;
      *(byte *)(pppppppbVar16 + 3) = 1;
      param_3 = pppppppbVar34;
    } while (pppppppbVar25 != pppppppbVar34);
  }
  pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
LAB_0c94e6ec:
  pppppppbStack_54 = (byte *******)*pppppppbStack_54;
  if (pppppppbStack_54 == (byte *******)0x0) {
    return;
  }
  goto LAB_0c94e6f8;
code_r0x0c94f866:
  *puVar28 = *puVar29;
  *puVar29 = *(uint *)puRam2013d9b0[(int)puVar26];
  *(uint **)puRam2013d9b0[(int)puVar26] = puVar29;
  puVar29 = (uint *)*puVar28;
  goto joined_r0x0c94f856;
code_r0x0c94f5ce:
  *puVar28 = *puVar12;
  *puVar12 = *(uint *)puRam2013d9b0[(int)puVar29];
  *(uint **)puRam2013d9b0[(int)puVar29] = puVar12;
  puVar12 = (uint *)*puVar28;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar20 = *puVar12;
  *puVar12 = *(uint *)puRam2013d9b0[(int)puVar36];
  *(uint **)puRam2013d9b0[(int)puVar36] = puVar12;
  puVar12 = (uint *)*puVar20;
  goto joined_r0x0c94f43e;
}


