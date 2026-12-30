// FUN_0c94eeac @ 0xc94eeac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */

void FUN_0c94eeac(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  byte *pbVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int *piStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined1 auStack_48 [4];
  uint *puStack_44;
  int *piStack_40;
  undefined1 auStack_3c [4];
  uint *puStack_38;
  uint *puStack_34;
  undefined *puStack_30;
  uint uStack_2c;
  
  puStack_34 = (uint *)FUN_0c689664(0x20);
  uStack_2c = CONCAT31(uStack_2c._1_3_,2);
  piVar21 = (int *)0x2013d9b0;
  *(byte *)((int)puStack_34 + 0x11) = 0;
  uVar3 = uRam2cca79ec;
  uVar5 = uRam2cca79e4;
  uVar16 = uRam2cca79e0;
  puVar17 = puRam2013d9b4;
  auStack_3c = (undefined1  [4])0x21;
  puStack_38 = (uint *)0x11;
  puStack_30 = &UNK_0ca0c591;
  puStack_34[2] = uRam2cca79e8;
  bVar1 = bRam2cca79f0;
  *puStack_34 = uVar16;
  puStack_34[1] = uVar5;
  puStack_34[3] = uVar3;
  *(byte *)(puStack_34 + 4) = bVar1;
  if (puVar17 != (uint *)0x0) {
    puVar11 = (uint *)0x0;
    do {
      puRam2013d9b0[(int)puVar11] = 0;
      puVar14 = puRam2013d9b8;
      puVar11 = (uint *)((int)puVar11 + 1);
    } while (puVar17 != puVar11);
    puRam2013d9b8 = (uint *)0x0;
    uRam2013d9bc = 0;
    if (puVar14 != (uint *)0x0) {
      puStack_54 = (uint *)auStack_3c;
      puVar17 = puVar14 + 2;
      FUN_0c15daf8(puVar17,puStack_54);
      puVar14[5] = (uint)puStack_30;
      *(byte *)(puVar14 + 6) = (byte)uStack_2c;
      if ((int)((uint)(byte)puVar14[2] << 0x1f) < 0) {
        puVar18 = (uint *)puVar14[3];
        puVar11 = (uint *)puVar14[4];
      }
      else {
        puVar18 = (uint *)(uint)(byte)((byte)puVar14[2] >> 1);
        puVar11 = (uint *)((int)puVar14 + 9);
      }
      puVar22 = (uint *)*puVar14;
      puVar10 = puVar11;
      puVar19 = puVar18;
      if ((uint *)0x3 < puVar18) {
        puVar4 = (uint *)(((uint)(puVar18 + -1) & 0xfffffffc) + 4 + (int)puVar11);
        puVar15 = puVar18;
        do {
          puVar10 = puVar11 + 1;
          puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                            (*puVar11 * 0x5bd1e995 ^ *puVar11 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
          puVar11 = puVar10;
        } while (puVar10 != puVar4);
        puVar19 = (uint *)((uint)puVar18 & 3);
        puVar11 = puVar4;
        puVar18 = puVar15;
      }
      if (puVar19 == (uint *)0x2) {
LAB_0c94f8fe:
        puVar18 = (uint *)((uint)puVar18 ^ (uint)*(byte *)((int)puVar11 + 1) << 8);
LAB_0c94ef92:
        puVar10 = (uint *)0x5bd1e995;
        puVar18 = (uint *)(((uint)(byte)*puVar11 ^ (uint)puVar18) * 0x5bd1e995);
      }
      else {
        if (puVar19 == (uint *)0x3) {
          puVar18 = (uint *)((uint)puVar18 ^ (uint)*(byte *)((int)puVar11 + 2) << 0x10);
          goto LAB_0c94f8fe;
        }
        if (puVar19 == (uint *)0x1) goto LAB_0c94ef92;
      }
      uVar16 = ((uint)puVar18 ^ (uint)puVar18 >> 0xd) * 0x5bd1e995;
      puVar18 = (uint *)(uVar16 ^ uVar16 >> 0xf);
      puVar14[1] = (uint)puVar18;
      puVar11 = puRam2013d9b4;
      if (puRam2013d9b4 == (uint *)0x0) {
        fVar26 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (puVar17 < (uint *)0x2) {
          puVar11 = (uint *)FUN_0c689664(8);
          if (puRam2013d9b0 != (uint *)0x0) {
            puVar17 = (uint *)0x2;
            puVar18 = puRam2013d9b0;
            puRam2013d9b0 = puVar11;
            goto LAB_0c94f808;
          }
          puRam2013d9b0 = puVar11;
          *puVar11 = 0;
          puVar17 = (uint *)0x2;
          puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
          iVar6 = 4;
          do {
            pbVar8 = (byte *)((int)puRam2013d9b0 + iVar6);
            pbVar8[0] = 0;
            puVar18 = puRam2013d9b8;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)puVar17 * 4);
          puVar11 = puRam2013d9b4;
          if (puRam2013d9b8 != (uint *)0x0) {
            pbVar8 = (byte *)((int)puVar17 + -1);
            puVar10 = (uint *)puRam2013d9b8[1];
            if (((uint)pbVar8 & (uint)puVar17) != 0) {
              if (puVar17 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
              }
              puRam2013d9b0[(int)puVar10] = 0x2013d9b8;
              puVar19 = (uint *)*puVar18;
joined_r0x0c94f856:
              puVar11 = puRam2013d9b4;
              if (puVar19 != (uint *)0x0) {
                do {
                  puVar15 = (uint *)puVar19[1];
                  if (puVar17 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17)
                                      );
                  }
                  if (puVar15 != puVar10) {
                    if (puRam2013d9b0[(int)puVar15] != 0) goto code_r0x0c94f866;
                    puRam2013d9b0[(int)puVar15] = (uint)puVar18;
                  }
                  puVar4 = (uint *)*puVar19;
                  puVar18 = puVar19;
                  puVar19 = puVar4;
                  puVar11 = puRam2013d9b4;
                  puVar10 = puVar15;
                  if (puVar4 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c94f8a0;
            }
            goto LAB_0c94faf2;
          }
        }
        else {
          if (puVar17 == (uint *)0x0) {
            puVar17 = (uint *)0x1;
          }
          puVar18 = (uint *)((int)puVar17 + -1);
          if (((uint)puVar18 & (uint)puVar17) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
          bVar25 = (uint *)0x3fffffff < puVar17;
          bVar24 = puVar17 == (uint *)0x40000000;
          if (bVar25) goto LAB_0c94fd6c;
          puVar11 = (uint *)FUN_0c689664((int)puVar17 << 2);
          bVar24 = puRam2013d9b0 != (uint *)0x0;
          puVar18 = puRam2013d9b0;
          puRam2013d9b0 = puVar11;
          if (bVar24) {
LAB_0c94f808:
            FUN_0c688864(puVar18,(int)puRam2013d9b4 << 2);
          }
          pbVar8 = (byte *)0x0;
          puRam2013d9b4 = puVar17;
          *puRam2013d9b0 = 0;
          if (puVar17 != (uint *)0x1) goto LAB_0c94f81e;
          puVar11 = puRam2013d9b4;
          if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
          puVar10 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
          puVar17 = puRam2013d9b8;
          puRam2013d9b0[(uint)puVar10 & (uint)pbVar8] = 0x2013d9b8;
          uVar16 = (uint)puVar10 & (uint)pbVar8;
          puVar11 = (uint *)*puVar17;
          while (puVar18 = puVar11, puVar11 = puRam2013d9b4, puVar18 != (uint *)0x0) {
            uVar5 = puVar18[1] & (uint)pbVar8;
            if (uVar5 != uVar16) {
              if (puRam2013d9b0[uVar5] == 0) {
                puRam2013d9b0[uVar5] = (uint)puVar17;
              }
              else {
                *puVar17 = *puVar18;
                *puVar18 = *(uint *)puRam2013d9b0[uVar5];
                *(uint **)puRam2013d9b0[uVar5] = puVar18;
                uVar5 = uVar16;
                puVar18 = puVar17;
              }
            }
            uVar16 = uVar5;
            puVar17 = puVar18;
            puVar11 = (uint *)*puVar18;
          }
        }
LAB_0c94f8a0:
        uVar16 = (uint)puVar11 & (uint)((int)puVar11 + -1);
        puVar18 = (uint *)puVar14[1];
        puVar10 = (uint *)((int)puVar11 + -1);
        puVar15 = puRam2013d9b0;
joined_r0x0c94f8b2:
        puRam2013d9b0 = puVar15;
        if (uVar16 != 0) {
          if (puVar11 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar11 * ((uint)puVar18 / (uint)puVar11));
          }
          puVar12 = (undefined4 *)puVar15[(int)puVar18];
          puVar15 = puVar14;
          goto joined_r0x0c94f8c2;
        }
        puVar18 = (uint *)((uint)puVar18 & (uint)puVar10);
      }
      else {
        puVar10 = (uint *)((int)puRam2013d9b4 + -1);
        uVar16 = (uint)puRam2013d9b4 & (uint)puVar10;
        puStack_4c = puVar10;
        if (uVar16 != 0) {
          puVar15 = puVar18;
          if (puRam2013d9b4 <= puVar18) {
            puVar15 = (uint *)((int)puVar18 -
                              (int)puRam2013d9b4 * ((uint)puVar18 / (uint)puRam2013d9b4));
          }
          puVar12 = (undefined4 *)puRam2013d9b0[(int)puVar15];
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
          puVar19 = (uint *)*puVar12;
          if (puVar19 == (uint *)0x0) goto LAB_0c94f946;
          puStack_58 = puVar14;
          puStack_50 = puVar22;
          do {
            puVar22 = (uint *)puVar19[1];
            if (puVar18 != puVar22) {
              if (uVar16 == 0) {
                do {
                  puVar10 = puStack_4c;
                  if ((puVar15 != (uint *)((uint)puVar22 & (uint)puStack_4c)) ||
                     (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0)) goto LAB_0c94f04c;
                  puVar22 = (uint *)puVar19[1];
                } while (puVar18 != puVar22);
              }
              else {
                do {
                  if (puVar11 <= puVar22) {
                    puVar10 = (uint *)((uint)puVar22 / (uint)puVar11);
                    puVar22 = (uint *)((int)puVar22 - (int)puVar11 * (int)puVar10);
                  }
                  if ((puVar15 != puVar22) || (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0))
                  goto LAB_0c94f04c;
                  puVar22 = (uint *)puVar19[1];
                } while (puVar18 != puVar22);
              }
            }
            bVar1 = (byte)puVar19[2];
            if ((bVar1 & 1) == 0) {
              puVar10 = (uint *)(uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) goto LAB_0c94f762;
              if (puVar10 != (uint *)(uint)(byte)((byte)*puVar17 >> 1)) goto LAB_0c94f046;
              pbVar8 = (byte *)((int)puVar14 + 9);
LAB_0c94f77a:
              puVar22 = puStack_50;
              if (puVar10 == (uint *)0x0) goto LAB_0c94f0b4;
              pbVar8 = pbVar8 + -1;
              puVar4 = puVar19 + 2;
              while( true ) {
                puVar4 = (uint *)((int)puVar4 + 1);
                pbVar8 = pbVar8 + 1;
                if (*(byte *)puVar4 != *pbVar8) break;
                if ((byte *)((int)puVar19 + (int)((int)puVar10 + (8 - (int)puVar4))) == (byte *)0x0)
                goto LAB_0c94f0b4;
              }
            }
            else {
              puVar10 = (uint *)puVar19[3];
              if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
LAB_0c94f762:
                if ((uint *)puVar14[3] == puVar10) {
                  pbVar8 = (byte *)puVar14[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c94f77a;
                  uVar5 = puVar19[4];
                  goto LAB_0c94f03c;
                }
              }
              else if (puVar10 == (uint *)(uint)(byte)((byte)*puVar17 >> 1)) {
                uVar5 = puVar19[4];
                pbVar8 = (byte *)((int)puVar14 + 9);
LAB_0c94f03c:
                iVar6 = FUN_0c130b48(uVar5,pbVar8);
                puVar22 = puStack_50;
                if (iVar6 == 0) goto LAB_0c94f0b4;
              }
            }
LAB_0c94f046:
            puVar19 = (uint *)*puVar19;
          } while (puVar19 != (uint *)0x0);
LAB_0c94f04c:
          fVar27 = (float)(uRam2013d9bc + 1);
          fVar26 = (float)puVar11 * fRam2013d9c0;
          puVar14 = puStack_58;
          puVar22 = puStack_50;
          if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26)))
          goto LAB_0c94f96e;
          uVar16 = (uint)puVar11 & (uint)puStack_4c;
          puVar10 = puStack_4c;
          puVar15 = puRam2013d9b0;
          goto joined_r0x0c94f8b2;
        }
        puVar15 = (uint *)((uint)puVar10 & (uint)puVar18);
        puVar12 = (undefined4 *)puRam2013d9b0[(int)puVar15];
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
        fVar27 = (float)(uRam2013d9bc + 1);
        fVar26 = (float)puRam2013d9b4 * fRam2013d9c0;
        puVar15 = puRam2013d9b0;
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26)))
        goto joined_r0x0c94f8b2;
LAB_0c94f96e:
        puVar15 = (uint *)((int)puVar11 * 2);
        if (puVar11 < (uint *)0x3) {
          fVar26 = (float)FPRoundInt(fVar27 / fRam2013d9c0,0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
          puVar17 = (uint *)((int)puVar15 + 1);
          if ((uint *)((int)puVar15 + 1) < puVar11) {
            puVar17 = puVar11;
          }
          puVar18 = (uint *)((int)puVar17 + -1);
          if (((uint)puVar18 & (uint)puVar17) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
          puVar17 = (uint *)FUN_0c14b6ec(puVar17);
          puVar11 = puRam2013d9b4;
LAB_0c94f9a6:
          if (puVar11 < puVar17) goto LAB_0c94f7f2;
          if (puVar17 < puVar11) goto LAB_0c94f9b0;
          goto LAB_0c94f8a0;
        }
        fVar26 = (float)FPRoundInt(fVar27 / fRam2013d9c0,0x20,1,0);
        puVar18 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (uVar16 != 0) {
          puVar15 = (uint *)((int)puVar15 + 1);
        }
        puVar17 = puVar15;
        if (puVar15 < puVar18) {
          puVar17 = puVar18;
        }
        if (puVar17 != (uint *)0x1) {
          puVar18 = (uint *)((int)puVar17 + -1);
          if (((uint)puVar18 & (uint)puVar17) != 0) goto LAB_0c94fac6;
          goto LAB_0c94f9a6;
        }
        puVar17 = (uint *)0x2;
LAB_0c94f9b0:
        fVar26 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
        puVar15 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
        puVar19 = puVar17;
        if (((uint *)0x2 < puVar11) &&
           (puVar18 = (uint *)((int)puVar11 + -1), ((uint)puVar18 & (uint)puVar11) == 0)) {
          if ((uint *)0x1 < puVar15) {
            puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
            puVar15 = (uint *)(1 << ((uint)puVar18 & 0xff));
            if (puVar17 < puVar15) goto LAB_0c94fae2;
            goto LAB_0c94f9f8;
          }
          puVar18 = puVar15;
          if (puVar15 <= puVar17) goto LAB_0c94fb82;
          puVar19 = (uint *)0x1;
LAB_0c94fa00:
          puVar11 = (uint *)FUN_0c689664((int)puVar19 * 4);
          puVar17 = puRam2013d9b0;
          bVar24 = puRam2013d9b0 != (uint *)0x0;
          puRam2013d9b0 = puVar11;
          if (bVar24) {
            FUN_0c688864(puVar17,(int)puRam2013d9b4 << 2);
          }
          pbVar8 = (byte *)0x0;
          puRam2013d9b4 = puVar19;
          *puRam2013d9b0 = 0;
          if (puVar19 == (uint *)0x1) {
            puVar11 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              puVar17 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
              puVar18 = puRam2013d9b8;
              puRam2013d9b0[(uint)puVar17 & (uint)pbVar8] = 0x2013d9b8;
              uVar16 = (uint)puVar17 & (uint)pbVar8;
              puVar17 = (uint *)*puVar18;
              while (puVar10 = puVar17, puVar11 = puRam2013d9b4, puVar10 != (uint *)0x0) {
                uVar5 = puVar10[1] & (uint)pbVar8;
                if (uVar5 != uVar16) {
                  if (puRam2013d9b0[uVar5] == 0) {
                    puRam2013d9b0[uVar5] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar10;
                    *puVar10 = *(uint *)puRam2013d9b0[uVar5];
                    *(uint **)puRam2013d9b0[uVar5] = puVar10;
                    uVar5 = uVar16;
                    puVar10 = puVar18;
                  }
                }
                uVar16 = uVar5;
                puVar18 = puVar10;
                puVar17 = (uint *)*puVar10;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              pbVar8 = (byte *)((int)puRam2013d9b0 + iVar6);
              pbVar8[0] = 0;
              puVar18 = puRam2013d9b8;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar19 * 4 - iVar6 != 0);
            puVar11 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              pbVar8 = (byte *)((int)puVar19 + -1);
              puVar17 = (uint *)puRam2013d9b8[1];
              if (((uint)pbVar8 & (uint)puVar19) == 0) goto LAB_0c94fd0c;
              if (puVar19 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar19 * ((uint)puVar17 / (uint)puVar19));
              }
              puRam2013d9b0[(int)puVar17] = 0x2013d9b8;
              puVar11 = (uint *)*puVar18;
              while (puVar10 = puVar11, puVar11 = puRam2013d9b4, puVar10 != (uint *)0x0) {
                puVar15 = (uint *)puVar10[1];
                if (puVar19 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19));
                }
                if (puVar15 != puVar17) {
                  if (puRam2013d9b0[(int)puVar15] == 0) {
                    puRam2013d9b0[(int)puVar15] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar10;
                    *puVar10 = *(uint *)puRam2013d9b0[(int)puVar15];
                    *(uint **)puRam2013d9b0[(int)puVar15] = puVar10;
                    puVar10 = puVar18;
                    puVar15 = puVar17;
                  }
                }
                puVar17 = puVar15;
                puVar18 = puVar10;
                puVar11 = (uint *)*puVar10;
              }
            }
          }
          goto LAB_0c94f8a0;
        }
        puVar15 = (uint *)FUN_0c14b6ec(puVar15);
        if (puVar17 < puVar15) {
LAB_0c94fae2:
          bVar24 = puVar11 <= puVar15;
          puVar19 = puVar15;
          puVar11 = puRam2013d9b4;
          if (bVar24) goto LAB_0c94f8a0;
LAB_0c94f9f8:
          bVar25 = (uint *)0x3fffffff < puVar19;
          bVar24 = puVar19 == (uint *)0x40000000;
          if (bVar25) goto LAB_0c94fd6c;
          goto LAB_0c94fa00;
        }
LAB_0c94fb82:
        puVar11 = puRam2013d9b0;
        if (puVar17 != (uint *)0x0) goto LAB_0c94f9f8;
        bVar24 = puRam2013d9b0 != (uint *)0x0;
        puVar15 = puRam2013d9b0;
        puRam2013d9b0 = puVar17;
        if (bVar24) {
          FUN_0c688864(puVar11,(int)puRam2013d9b4 << 2);
          puVar15 = puRam2013d9b0;
        }
        puVar10 = (uint *)0xffffffff;
        puVar18 = (uint *)puVar14[1];
        puVar11 = (uint *)0x0;
        puRam2013d9b4 = puVar17;
      }
      uVar16 = 0;
      puVar12 = (undefined4 *)puVar15[(int)puVar18];
      puVar15 = puVar14;
joined_r0x0c94f8c2:
      if (puVar12 == (undefined4 *)0x0) {
        *puVar15 = (uint)puRam2013d9b8;
        puRam2013d9b8 = puVar15;
        puRam2013d9b0[(int)puVar18] = 0x2013d9b8;
        puVar17 = puRam2013d9b0;
        if (*puVar15 != 0) {
          puVar14 = *(uint **)(*puVar15 + 4);
          if (uVar16 == 0) {
            puVar14 = (uint *)((uint)puVar14 & (uint)puVar10);
          }
          else if (puVar11 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)puVar11 * ((uint)puVar14 / (uint)puVar11));
          }
          puRam2013d9b0[(int)puVar14] = (uint)puVar15;
          puVar10 = puVar17;
        }
      }
      else {
        puVar10 = (uint *)*puVar12;
        *puVar15 = (uint)puVar10;
        *puVar12 = puVar15;
      }
      uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
      puVar14 = puVar15;
      if (puVar22 == (uint *)0x0) goto LAB_0c94f2a0;
      puVar10 = (uint *)(uint)(byte)puVar22[2];
      puVar17 = (uint *)*puVar22;
      if ((int)puVar10 << 0x1f < 0) goto LAB_0c94f0e8;
      do {
        FUN_0c688864(puVar22,0x1c);
        puVar22 = puVar17;
        while( true ) {
          if (puVar22 == (uint *)0x0) goto LAB_0c94f2a0;
          puVar10 = (uint *)(uint)(byte)puVar22[2];
          puVar17 = (uint *)*puVar22;
          if (-1 < (int)puVar10 << 0x1f) break;
LAB_0c94f0e8:
          FUN_0c688864(puVar22[4],puVar22[2] & 0xfffffffe);
          FUN_0c688864(puVar22,0x1c);
          puVar22 = puVar17;
        }
      } while( true );
    }
  }
  puVar11 = puRam2013d9b4;
  puStack_54 = (uint *)auStack_3c;
  uVar16 = 0x11;
  puVar17 = puStack_34;
  do {
    puVar14 = puVar17 + 1;
    uVar16 = uVar16 * 0x5bd1e995 ^
             (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
    puVar17 = puVar14;
  } while (puVar14 != puStack_34 + 4);
  uVar16 = ((byte)puStack_34[4] ^ uVar16) * 0x5bd1e995;
  puVar14 = (uint *)0x11;
  puVar10 = (uint *)0x5bd1e995;
  uVar16 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
  puVar17 = (uint *)(uVar16 ^ uVar16 >> 0xf);
  puVar18 = puStack_58;
  if (puRam2013d9b4 == (uint *)0x0) {
    puStack_4c = puRam2013d9b4;
  }
  else {
    pbVar8 = (byte *)((int)puRam2013d9b4 + -1);
    puStack_50 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar8);
    if (puStack_50 == (uint *)0x0) {
      puVar22 = (uint *)((uint)puVar17 & (uint)pbVar8);
    }
    else {
      puVar22 = puVar17;
      if (puRam2013d9b4 <= puVar17) {
        puVar22 = (uint *)((int)puVar17 - (int)puRam2013d9b4 * ((uint)puVar17 / (uint)puRam2013d9b4)
                          );
      }
    }
    puStack_4c = (uint *)((int)puVar22 << 2);
    puVar10 = puStack_4c;
    if ((int *)puRam2013d9b0[(int)puVar22] != (int *)0x0) {
      puStack_58 = puStack_34;
      for (piVar20 = *(int **)puRam2013d9b0[(int)puVar22]; piVar20 != (int *)0x0;
          piVar20 = (int *)*piVar20) {
        puVar19 = (uint *)piVar20[1];
        if (puVar17 == puVar19) {
LAB_0c94f1f0:
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar23 = (byte *)(piVar20 + 2);
          puVar10 = (uint *)(uVar16 << 0x1f);
          if ((int)puVar10 < 0) goto LAB_0c94f1fc;
LAB_0c94f338:
          if (uVar16 >> 1 == 0x11) {
            pbVar9 = (byte *)((int)puStack_58 + -1);
            pbVar13 = pbVar23;
            while( true ) {
              pbVar13 = pbVar13 + 1;
              pbVar9 = pbVar9 + 1;
              puVar10 = (uint *)(uint)*pbVar9;
              if ((uint *)(uint)*pbVar13 != puVar10) break;
              puVar10 = (uint *)(pbVar23 + -(int)pbVar13);
              if ((byte *)((int)puVar10 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
            }
          }
        }
        else {
          puVar10 = puStack_50;
          puVar18 = puStack_58;
          if (puStack_50 != (uint *)0x0) {
            do {
              if (puVar11 <= puVar19) {
                puVar10 = (uint *)((uint)puVar19 / (uint)puVar11);
                puVar19 = (uint *)((int)puVar19 - (int)puVar11 * (int)puVar10);
              }
              if ((puVar22 != puVar19) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
              goto LAB_0c94f21a;
              puVar19 = (uint *)piVar20[1];
            } while (puVar17 != puVar19);
            goto LAB_0c94f1f0;
          }
          do {
            if ((puVar22 != (uint *)((uint)pbVar8 & (uint)puVar19)) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c94f21a;
            puVar19 = (uint *)piVar20[1];
          } while (puVar17 != puVar19);
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar23 = (byte *)(piVar20 + 2);
          puVar10 = (uint *)(uVar16 << 0x1f);
          if (-1 < (int)puVar10) goto LAB_0c94f338;
LAB_0c94f1fc:
          if ((*(int *)(pbVar23 + 4) == 0x11) &&
             (puVar10 = puVar14, iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar23 + 8),puStack_58),
             iVar6 == 0)) goto LAB_0c94f2a0;
        }
        puVar18 = puStack_58;
      }
    }
  }
LAB_0c94f21a:
  puStack_58 = puVar18;
  puVar14 = (uint *)FUN_0c689664(0x1c);
  puVar19 = puVar14 + 2;
  if (puVar19 != (uint *)0x0) {
    if (((uint)auStack_3c & 1) == 0) {
      uVar16 = puStack_54[1];
      uVar5 = puStack_54[2];
      *puVar19 = *puStack_54;
      puVar14[3] = uVar16;
      puVar14[4] = uVar5;
    }
    else {
      uVar16 = puStack_54[1];
      uVar5 = puStack_54[2];
      if (uVar16 < 0xb) {
        *(byte *)(puVar14 + 2) = (byte)(uVar16 << 1);
        pbVar8 = (byte *)((int)puVar14 + 9);
      }
      else {
        bVar25 = 0xffffffee < uVar16;
        bVar24 = uVar16 == 0xffffffef;
        puVar18 = puStack_54;
        if (0xffffffef < uVar16) goto LAB_0c94fd6c;
        puStack_50 = (uint *)(uVar16 + 0x10 & 0xfffffff0);
        pbVar8 = (byte *)FUN_0c689664(puStack_50);
        puVar14[4] = (uint)pbVar8;
        puVar14[2] = (uint)puStack_50 | 1;
        puVar14[3] = uVar16;
      }
      func_0x0ca00680(pbVar8,uVar5,uVar16 + 1);
    }
    puVar14[5] = (uint)puStack_30;
    puVar14[6] = uStack_2c;
  }
  fVar26 = fRam2013d9c0;
  fVar28 = (float)(uRam2013d9bc + 1);
  fVar27 = (float)puVar11 * fRam2013d9c0;
  puVar10 = (uint *)0x0;
  puVar14[1] = (uint)puVar17;
  *puVar14 = 0;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    puVar18 = puRam2013d9b0;
    if (puVar11 != (uint *)0x0) goto LAB_0c94f288;
    puVar18 = (uint *)0x1;
  }
  else {
    puVar18 = (uint *)((int)puVar11 * 2);
    if (puVar11 < (uint *)0x3) {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
    else if (((uint)((int)puVar11 + -1) & (uint)puVar11) != 0) {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
  }
  fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
  if (puVar19 < puVar18) {
    puVar19 = puVar18;
  }
  if (puVar19 == (uint *)0x1) {
    if ((uint *)0x1 < puRam2013d9b4) {
      puVar19 = (uint *)0x2;
      puVar18 = (uint *)0x1;
      goto LAB_0c94f4fe;
    }
    puVar11 = (uint *)FUN_0c689664(8);
    if (puRam2013d9b0 != (uint *)0x0) {
      puVar19 = (uint *)0x2;
      puVar18 = puRam2013d9b0;
      puRam2013d9b0 = puVar11;
      goto LAB_0c94f3ec;
    }
    puRam2013d9b0 = puVar11;
    *puVar11 = 0;
    puVar19 = (uint *)0x2;
    puRam2013d9b4 = (uint *)0x2;
LAB_0c94f402:
    iVar6 = 4;
    do {
      pbVar8 = (byte *)((int)puRam2013d9b0 + iVar6);
      pbVar8[0] = 0;
      puVar11 = puRam2013d9b8;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      iVar6 = iVar6 + 4;
    } while (iVar6 != (int)puVar19 * 4);
    if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
    pbVar8 = (byte *)((int)puVar19 + -1);
    puVar18 = (uint *)puRam2013d9b8[1];
    if (((uint)pbVar8 & (uint)puVar19) != 0) {
      if (puVar19 <= puVar18) {
        puVar18 = (uint *)((int)puVar18 - (int)puVar19 * ((uint)puVar18 / (uint)puVar19));
      }
      puRam2013d9b0[(int)puVar18] = 0x2013d9b8;
      puVar10 = (uint *)*puVar11;
joined_r0x0c94f43e:
      if (puVar10 != (uint *)0x0) {
        do {
          puVar22 = (uint *)puVar10[1];
          if (puVar19 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar19 * ((uint)puVar22 / (uint)puVar19));
          }
          if (puVar22 != puVar18) {
            if (puRam2013d9b0[(int)puVar22] != 0) goto code_r0x0c94f454;
            puRam2013d9b0[(int)puVar22] = (uint)puVar11;
          }
          puVar15 = (uint *)*puVar10;
          puVar18 = puVar22;
          puVar11 = puVar10;
          puVar10 = puVar15;
          if (puVar15 == (uint *)0x0) break;
        } while( true );
      }
      goto LAB_0c94f48e;
    }
  }
  else {
    puVar18 = (uint *)((int)puVar19 + -1);
    if (((uint)puVar18 & (uint)puVar19) != 0) {
      puVar19 = (uint *)FUN_0c14b6ec(puVar19);
    }
    if (puVar19 <= puRam2013d9b4) {
LAB_0c94f4fe:
      puVar11 = puRam2013d9b4;
      if (puRam2013d9b4 <= puVar19) goto LAB_0c94f492;
      fVar26 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
      puVar22 = puVar19;
      if ((puRam2013d9b4 < (uint *)0x3) ||
         (puVar18 = (uint *)((int)puRam2013d9b4 + -1), ((uint)puVar18 & (uint)puRam2013d9b4) != 0))
      {
        puVar15 = (uint *)FUN_0c14b6ec();
        if (puVar19 < puVar15) {
LAB_0c94f614:
          puVar22 = puVar15;
          if (puVar11 <= puVar15) goto LAB_0c94f48e;
        }
        else {
LAB_0c94f740:
          puVar11 = puRam2013d9b0;
          if (puVar19 == (uint *)0x0) {
            bVar24 = puRam2013d9b0 != (uint *)0x0;
            puVar18 = puRam2013d9b0;
            puRam2013d9b0 = puVar19;
            if (bVar24) {
              FUN_0c688864(puVar11,(int)puRam2013d9b4 << 2);
              puVar18 = puRam2013d9b0;
            }
            puStack_4c = (uint *)((int)puVar17 << 2);
            puVar11 = (uint *)0x0;
            puRam2013d9b4 = puVar19;
            goto LAB_0c94f288;
          }
        }
LAB_0c94f54c:
        bVar25 = (uint *)0x3fffffff < puVar22;
        bVar24 = puVar22 == (uint *)0x40000000;
        if (bVar25) goto LAB_0c94fd6c;
      }
      else {
        if ((uint *)0x1 < puVar15) {
          puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
          puVar15 = (uint *)(1 << ((uint)puVar18 & 0xff));
          if (puVar19 < puVar15) goto LAB_0c94f614;
          goto LAB_0c94f54c;
        }
        if (puVar15 <= puVar19) goto LAB_0c94f740;
        puVar22 = (uint *)0x1;
      }
      puVar18 = (uint *)FUN_0c689664((int)puVar22 * 4);
      puVar11 = puRam2013d9b0;
      bVar24 = puRam2013d9b0 != (uint *)0x0;
      puRam2013d9b0 = puVar18;
      if (bVar24) {
        FUN_0c688864(puVar11,(int)puRam2013d9b4 << 2);
      }
      puVar10 = (uint *)0x0;
      puRam2013d9b4 = puVar22;
      *puRam2013d9b0 = 0;
      if (puVar22 == (uint *)0x1) {
        if (puRam2013d9b8 != (uint *)0x0) {
          puVar11 = (uint *)puRam2013d9b8[1];
          goto LAB_0c94fc96;
        }
      }
      else {
        iVar6 = 4;
        do {
          pbVar8 = (byte *)((int)puRam2013d9b0 + iVar6);
          pbVar8[0] = 0;
          puVar18 = puRam2013d9b8;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)puVar22 * 4 != iVar6);
        if (puRam2013d9b8 != (uint *)0x0) {
          puVar10 = (uint *)((int)puVar22 + -1);
          puVar11 = (uint *)puRam2013d9b8[1];
          if (((uint)puVar10 & (uint)puVar22) != 0) {
            if (puVar22 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)puVar22 * ((uint)puVar11 / (uint)puVar22));
            }
            puRam2013d9b0[(int)puVar11] = 0x2013d9b8;
            puVar10 = (uint *)*puVar18;
joined_r0x0c94f5be:
            if (puVar10 != (uint *)0x0) {
              do {
                puVar19 = (uint *)puVar10[1];
                if (puVar22 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar22 * ((uint)puVar19 / (uint)puVar22));
                }
                if (puVar19 != puVar11) {
                  if (puRam2013d9b0[(int)puVar19] != 0) goto code_r0x0c94f5ce;
                  puRam2013d9b0[(int)puVar19] = (uint)puVar18;
                }
                puVar15 = (uint *)*puVar10;
                puVar11 = puVar19;
                puVar18 = puVar10;
                puVar10 = puVar15;
                if (puVar15 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c94f48e;
          }
LAB_0c94fc96:
          puVar22 = puRam2013d9b8;
          puRam2013d9b0[(int)((uint)puVar11 & (uint)puVar10)] = 0x2013d9b8;
          puVar11 = (uint *)((uint)puVar11 & (uint)puVar10);
          puVar18 = (uint *)*puVar22;
          goto joined_r0x0c94fca8;
        }
      }
      goto LAB_0c94f48e;
    }
    bVar25 = (uint *)0x3fffffff < puVar19;
    bVar24 = puVar19 == (uint *)0x40000000;
    if (bVar25) goto LAB_0c94fd6c;
    puVar11 = (uint *)FUN_0c689664((int)puVar19 << 2);
    bVar24 = puRam2013d9b0 != (uint *)0x0;
    puVar18 = puRam2013d9b0;
    puRam2013d9b0 = puVar11;
    if (bVar24) {
LAB_0c94f3ec:
      FUN_0c688864(puVar18,(int)puRam2013d9b4 << 2);
    }
    pbVar8 = (byte *)0x0;
    puRam2013d9b4 = puVar19;
    *puRam2013d9b0 = 0;
    if (puVar19 != (uint *)0x1) goto LAB_0c94f402;
    if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
    puVar18 = (uint *)puRam2013d9b8[1];
  }
  puVar11 = puRam2013d9b8;
  puRam2013d9b0[(uint)puVar18 & (uint)pbVar8] = 0x2013d9b8;
  uVar16 = (uint)puVar18 & (uint)pbVar8;
  puVar18 = (uint *)*puVar11;
  while (puVar10 = puVar18, puVar10 != (uint *)0x0) {
    uVar5 = puVar10[1] & (uint)pbVar8;
    if (uVar5 != uVar16) {
      if (puRam2013d9b0[uVar5] == 0) {
        puRam2013d9b0[uVar5] = (uint)puVar11;
      }
      else {
        *puVar11 = *puVar10;
        *puVar10 = *(uint *)puRam2013d9b0[uVar5];
        *(uint **)puRam2013d9b0[uVar5] = puVar10;
        uVar5 = uVar16;
        puVar10 = puVar11;
      }
    }
    uVar16 = uVar5;
    puVar11 = puVar10;
    puVar18 = (uint *)*puVar10;
  }
LAB_0c94f48e:
  do {
    puVar11 = (uint *)piVar21[1];
LAB_0c94f492:
    puVar18 = (uint *)*piVar21;
    if (((uint)((int)puVar11 + -1) & (uint)puVar11) == 0) {
      puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar11 + -1));
LAB_0c94f4ea:
      puStack_4c = (uint *)((int)puVar17 << 2);
LAB_0c94f288:
      puVar12 = *(undefined4 **)((int)puVar18 + (int)puStack_4c);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
      puVar10 = (uint *)*puVar12;
      *puVar14 = (uint)puVar10;
      *puVar12 = puVar14;
    }
    else {
      if (puVar17 < puVar11) goto LAB_0c94f4ea;
      iVar6 = (int)puVar17 - (int)puVar11 * ((uint)puVar17 / (uint)puVar11);
      puStack_4c = (uint *)(iVar6 * 4);
      puVar12 = (undefined4 *)puVar18[iVar6];
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
      *puVar14 = piVar21[2];
      piVar21[2] = (int)puVar14;
      pbVar8 = (byte *)((int)puVar18 + (int)puStack_4c);
      pbVar8[0] = 0xb8;
      pbVar8[1] = 0xd9;
      pbVar8[2] = 0x13;
      pbVar8[3] = 0x20;
      puVar10 = puStack_4c;
      if (*puVar14 != 0) {
        puVar17 = *(uint **)(*puVar14 + 4);
        if (((uint)puVar11 & (uint)((int)puVar11 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar11 + -1));
        }
        else if (puVar11 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar11 * ((uint)puVar17 / (uint)puVar11));
        }
        puVar10 = (uint *)*piVar21;
        puVar10[(int)puVar17] = (uint)puVar14;
      }
    }
    piVar21[3] = piVar21[3] + 1;
LAB_0c94f2a0:
    if ((int)auStack_3c << 0x1f < 0) {
      FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
    }
    piVar20 = piRam2013d9ac;
    puVar11 = puRam2013d9a8;
    puVar17 = (uint *)0x2013d9a4;
    if (-1 < (int)(uRam2013d9a4 & 0xff) << 0x1f) {
      auStack_48 = (undefined1  [4])uRam2013d9a4;
      puStack_44 = puRam2013d9a8;
      piStack_40 = piRam2013d9ac;
LAB_0c94f2be:
      auStack_3c = (undefined1  [4])0x0;
      puStack_38 = (uint *)0x0;
      puStack_34 = (uint *)0x0;
      puStack_30 = (undefined *)0x0;
      uStack_2c = 0x3f800000;
      uVar7 = FUN_0c8cb898();
      FUN_0c94d5fc(auStack_48,puStack_54,uVar7);
      if ((int)auStack_48 << 0x1f < 0) {
        FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
      }
      piVar21 = piRam2013d9ac;
      puVar11 = puRam2013d9a8;
      puVar10 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
      if (-1 < (int)puVar10) {
        *puStack_54 = uRam2013d9a4;
        puStack_54[1] = (uint)puRam2013d9a8;
        puStack_54[2] = (uint)piRam2013d9ac;
        goto LAB_0c94f2f6;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        auStack_3c[0] = (char)((int)puRam2013d9a8 << 1);
        puVar17 = (uint *)(auStack_3c + 1);
      }
      else {
        bVar25 = (uint *)0xffffffee < puRam2013d9a8;
        bVar24 = puRam2013d9a8 == (uint *)0xffffffef;
        puVar18 = (uint *)(uRam2013d9a4 & 0xff);
        puVar19 = puRam2013d9a8;
        if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
        puVar14 = puRam2013d9a8 + 4;
        puVar17 = (uint *)FUN_0c689664((uint)puVar14 & 0xfffffff0);
        auStack_3c = (undefined1  [4])((uint)puVar14 & 0xfffffff0 | 1);
        puStack_38 = puVar11;
        puStack_34 = puVar17;
      }
      func_0x0ca00680(puVar17,piVar21,(byte *)((int)puVar11 + 1));
LAB_0c94f2f6:
      uVar7 = FUN_0c8cb8ac();
      FUN_0c94e1c0(puStack_54,0x2013d9b0,uVar7);
      if (-1 < (int)auStack_3c << 0x1f) {
        return;
      }
      FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
      return;
    }
    if (puRam2013d9a8 < (uint *)0xb) {
      auStack_48[0] = (char)((int)puRam2013d9a8 << 1);
      piVar21 = (int *)(auStack_48 + 1);
LAB_0c94fc1e:
      func_0x0ca00680(piVar21,piVar20,(byte *)((int)puVar11 + 1));
      goto LAB_0c94f2be;
    }
    bVar25 = (uint *)0xffffffee < puRam2013d9a8;
    bVar24 = puRam2013d9a8 == (uint *)0xffffffef;
    puVar18 = (uint *)(uRam2013d9a4 & 0xff);
    puVar19 = puRam2013d9a8;
    if (puRam2013d9a8 < (uint *)0xfffffff0) {
      puVar18 = puRam2013d9a8 + 4;
      piVar21 = (int *)FUN_0c689664((uint)puVar18 & 0xfffffff0);
      auStack_48 = (undefined1  [4])((uint)puVar18 & 0xfffffff0 | 1);
      puStack_44 = puVar11;
      piStack_40 = piVar21;
      goto LAB_0c94fc1e;
    }
LAB_0c94fd6c:
    puVar15 = (uint *)0xc94fd71;
    heapcheck();
    uStack_6c = uRam00000023;
    iStack_70 = iRam0000001f;
    piStack_74 = piRam0000001b;
    uVar16 = uRam00000017;
    iVar6 = iRam00000013;
    if (bVar25 && !bVar24) {
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_70 != 0) {
        uVar5 = piStack_74[1];
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(int ***)(iVar6 + uVar5 * 4) = &piStack_74;
        if (iRam0000001f != 0) {
          uVar5 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar5 = uVar5 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar5) {
            uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
        }
      }
      puStack_68 = puVar17;
      puStack_64 = puVar19;
      puStack_60 = (undefined1 *)&puStack_58;
      puStack_5c = puVar15;
      if (piStack_74 != (int *)0x0) {
        bVar1 = *(byte *)(piStack_74 + 2);
        piVar20 = (int *)*piStack_74;
        piVar21 = piStack_74;
        puStack_60 = (undefined1 *)&puStack_58;
        while( true ) {
          piVar2 = piVar20;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar21[4],piVar21[2] & 0xfffffffe);
            FUN_0c688864(piVar21,0x1c);
          }
          else {
            FUN_0c688864(piVar21,0x1c);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 2);
          piVar20 = (int *)*piVar2;
          piVar21 = piVar2;
        }
      }
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar16 << 2);
      }
      return;
    }
    while( true ) {
      puVar17 = puVar15;
      puVar11 = puVar18;
      puVar18 = (uint *)*puVar19;
      puVar22 = puVar19;
joined_r0x0c94fca8:
      puVar19 = puVar18;
      if (puVar19 == (uint *)0x0) break;
      puVar18 = (uint *)(puVar19[1] & (uint)puVar10);
      puVar15 = puVar17;
      if (puVar18 != puVar11) {
        if (*(int *)(*piVar21 + (int)puVar18 * 4) == 0) {
          *(uint **)(*piVar21 + (int)puVar18 * 4) = puVar22;
        }
        else {
          *puVar22 = *puVar19;
          *puVar19 = **(uint **)(*piVar21 + (int)puVar18 * 4);
          **(undefined4 **)(*piVar21 + (int)puVar18 * 4) = puVar19;
          puVar18 = puVar11;
          puVar19 = puVar22;
        }
      }
    }
  } while( true );
code_r0x0c94f866:
  *puVar18 = *puVar19;
  *puVar19 = *(uint *)puRam2013d9b0[(int)puVar15];
  *(uint **)puRam2013d9b0[(int)puVar15] = puVar19;
  puVar19 = (uint *)*puVar18;
  goto joined_r0x0c94f856;
code_r0x0c94f5ce:
  *puVar18 = *puVar10;
  *puVar10 = *(uint *)puRam2013d9b0[(int)puVar19];
  *(uint **)puRam2013d9b0[(int)puVar19] = puVar10;
  puVar10 = (uint *)*puVar18;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar11 = *puVar10;
  *puVar10 = *(uint *)puRam2013d9b0[(int)puVar22];
  *(uint **)puRam2013d9b0[(int)puVar22] = puVar10;
  puVar10 = (uint *)*puVar11;
  goto joined_r0x0c94f43e;
}


