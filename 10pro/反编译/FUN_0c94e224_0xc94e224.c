// FUN_0c94e224 @ 0xc94e224  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */

void FUN_0c94e224(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  undefined1 uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  byte *unaff_r4;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  int *piVar24;
  uint *puVar25;
  uint *puVar26;
  int *unaff_r5;
  uint *puVar27;
  uint *puVar28;
  int *piVar29;
  int *unaff_r7;
  uint unaff_r8;
  int iVar30;
  int unaff_r10;
  int iVar31;
  byte *unaff_r11;
  uint *puVar32;
  int in_lr;
  byte *pbVar33;
  char in_ZR;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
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
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  if (in_ZR == '\0') {
    if (param_4 == 1) goto LAB_0c94e2e8;
    piVar29 = (int *)unaff_r5[1];
  }
  else {
    param_3 = param_3 ^ (uint)unaff_r4[2] << 0x10 ^ (uint)unaff_r4[1] << 8;
LAB_0c94e2e8:
    piVar29 = (int *)unaff_r5[1];
    param_3 = (*unaff_r4 ^ param_3) * 0x5bd1e995;
  }
  if (piVar29 != (int *)0x0) {
    uVar21 = (param_3 ^ param_3 >> 0xd) * 0x5bd1e995;
    uVar14 = (int)piVar29 - 1;
    piVar22 = (int *)(uVar21 ^ uVar21 >> 0xf);
    unaff_r7[5] = (uint)piVar29 & uVar14;
    if (((uint)piVar29 & uVar14) == 0) {
      piVar24 = (int *)((uint)piVar22 & uVar14);
    }
    else {
      piVar24 = piVar22;
      if (piVar29 <= piVar22) {
        piVar24 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
      }
    }
    piVar15 = *(int **)(*unaff_r5 + (int)piVar24 * 4);
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      unaff_r7[3] = unaff_r10;
      unaff_r7[2] = (int)unaff_r11;
      unaff_r7[1] = (int)unaff_r5;
      do {
        piVar16 = (int *)piVar15[1];
        if (piVar22 == piVar16) {
LAB_0c94e2a4:
          uVar21 = (uint)*(byte *)(piVar15 + 2);
          piVar16 = piVar15 + 2;
          if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c94e2b0;
LAB_0c94e608:
          if (unaff_r8 == uVar21 >> 1) {
            if (unaff_r8 != 0) {
              pcVar8 = (char *)(in_lr + -1);
              piVar18 = piVar16;
              while( true ) {
                piVar18 = (int *)((int)piVar18 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar18 != *pcVar8) break;
                if ((char *)((int)piVar16 + ((uVar21 >> 1) - (int)piVar18)) == (char *)0x0)
                goto LAB_0c94e636;
              }
              goto LAB_0c94e2ca;
            }
            goto LAB_0c94e636;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (piVar29 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar29 * ((uint)piVar16 / (uint)piVar29));
              }
              if ((piVar24 != piVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c94e2d0;
              piVar16 = (int *)piVar15[1];
            } while (piVar22 != piVar16);
            goto LAB_0c94e2a4;
          }
          do {
            if ((piVar24 != (int *)(uVar14 & (uint)piVar16)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c94e2d0;
            piVar16 = (int *)piVar15[1];
          } while (piVar22 != piVar16);
          uVar21 = (uint)*(byte *)(piVar15 + 2);
          piVar16 = piVar15 + 2;
          if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c94e608;
LAB_0c94e2b0:
          if ((piVar16[1] == unaff_r8) && (iVar2 = FUN_0c130b48(piVar16[2]), iVar2 == 0)) {
LAB_0c94e636:
            unaff_r5 = (int *)unaff_r7[1];
            unaff_r11 = (byte *)unaff_r7[2];
            if (unaff_r7[3] != 0) goto LAB_0c94e500;
            goto LAB_0c94e644;
          }
        }
LAB_0c94e2ca:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
LAB_0c94e2d0:
      unaff_r5 = (int *)unaff_r7[1];
      unaff_r11 = (byte *)unaff_r7[2];
      unaff_r10 = unaff_r7[3];
    }
  }
  piVar24 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar24;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar22 = piVar24;
  if (unaff_r10 != 0) {
    uVar14 = *(uint *)(unaff_r11 + 4);
    uVar4 = *(undefined4 *)(unaff_r11 + 8);
    if (uVar14 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar14 << 1);
      iVar2 = (int)unaff_r7 + 0x29;
LAB_0c94e9fa:
      func_0x0ca00680(iVar2,uVar4,uVar14 + 1);
      goto LAB_0c94e31a;
    }
    if (uVar14 < 0xfffffff0) {
      uVar21 = uVar14 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar21);
      unaff_r7[10] = uVar21 | 1;
      unaff_r7[0xb] = uVar14;
      unaff_r7[0xc] = iVar2;
      piVar22 = (int *)unaff_r7[7];
      goto LAB_0c94e9fa;
    }
LAB_0c94eea6:
    heapcheck();
    piStack_24 = piVar24;
    piStack_20 = unaff_r5;
    piStack_1c = piVar29;
    puStack_34 = (uint *)FUN_0c689664(0x20);
    uStack_2c = CONCAT31(uStack_2c._1_3_,2);
    piVar29 = (int *)0x2013d9b0;
    *(byte *)((int)puStack_34 + 0x11) = 0;
    uVar17 = uRam2cca79ec;
    uVar21 = uRam2cca79e4;
    uVar14 = uRam2cca79e0;
    puVar26 = puRam2013d9b4;
    auStack_3c = (undefined1  [4])0x21;
    puStack_38 = (uint *)0x11;
    puStack_30 = &UNK_0ca0c591;
    puStack_34[2] = uRam2cca79e8;
    bVar1 = bRam2cca79f0;
    *puStack_34 = uVar14;
    puStack_34[1] = uVar21;
    puStack_34[3] = uVar17;
    *(byte *)(puStack_34 + 4) = bVar1;
    if (puVar26 != (uint *)0x0) {
      puVar19 = (uint *)0x0;
      do {
        puRam2013d9b0[(int)puVar19] = 0;
        puVar20 = puRam2013d9b8;
        puVar19 = (uint *)((int)puVar19 + 1);
      } while (puVar26 != puVar19);
      puRam2013d9b8 = (uint *)0x0;
      uRam2013d9bc = 0;
      if (puVar20 != (uint *)0x0) {
        puStack_54 = (uint *)auStack_3c;
        puVar26 = puVar20 + 2;
        FUN_0c15daf8(puVar26,puStack_54);
        puVar20[5] = (uint)puStack_30;
        *(byte *)(puVar20 + 6) = (byte)uStack_2c;
        if ((int)((uint)(byte)puVar20[2] << 0x1f) < 0) {
          puVar27 = (uint *)puVar20[3];
          puVar19 = (uint *)puVar20[4];
        }
        else {
          puVar27 = (uint *)(uint)(byte)((byte)puVar20[2] >> 1);
          puVar19 = (uint *)((int)puVar20 + 9);
        }
        puVar32 = (uint *)*puVar20;
        puVar12 = puVar19;
        puVar28 = puVar27;
        if ((uint *)0x3 < puVar27) {
          puVar5 = (uint *)(((uint)(puVar27 + -1) & 0xfffffffc) + 4 + (int)puVar19);
          puVar25 = puVar27;
          do {
            puVar12 = puVar19 + 1;
            puVar25 = (uint *)((int)puVar25 * 0x5bd1e995 ^
                              (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar19 = puVar12;
          } while (puVar12 != puVar5);
          puVar28 = (uint *)((uint)puVar27 & 3);
          puVar19 = puVar5;
          puVar27 = puVar25;
        }
        if (puVar28 == (uint *)0x2) {
LAB_0c94f8fe:
          puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar19 + 1) << 8);
LAB_0c94ef92:
          puVar12 = (uint *)0x5bd1e995;
          puVar27 = (uint *)(((uint)(byte)*puVar19 ^ (uint)puVar27) * 0x5bd1e995);
        }
        else {
          if (puVar28 == (uint *)0x3) {
            puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10);
            goto LAB_0c94f8fe;
          }
          if (puVar28 == (uint *)0x1) goto LAB_0c94ef92;
        }
        uVar14 = ((uint)puVar27 ^ (uint)puVar27 >> 0xd) * 0x5bd1e995;
        puVar27 = (uint *)(uVar14 ^ uVar14 >> 0xf);
        puVar20[1] = (uint)puVar27;
        puVar19 = puRam2013d9b4;
        if (puRam2013d9b4 == (uint *)0x0) {
          fVar36 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar26 < (uint *)0x2) {
            puVar19 = (uint *)FUN_0c689664(8);
            if (puRam2013d9b0 != (uint *)0x0) {
              puVar26 = (uint *)0x2;
              puVar27 = puRam2013d9b0;
              puRam2013d9b0 = puVar19;
              goto LAB_0c94f808;
            }
            puRam2013d9b0 = puVar19;
            *puVar19 = 0;
            puVar26 = (uint *)0x2;
            puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
            iVar2 = 4;
            do {
              pbVar23 = (byte *)((int)puRam2013d9b0 + iVar2);
              pbVar23[0] = 0;
              puVar27 = puRam2013d9b8;
              pbVar23[1] = 0;
              pbVar23[2] = 0;
              pbVar23[3] = 0;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)puVar26 * 4);
            puVar19 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              pbVar23 = (byte *)((int)puVar26 + -1);
              puVar12 = (uint *)puRam2013d9b8[1];
              if (((uint)pbVar23 & (uint)puVar26) != 0) {
                if (puVar26 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar26 * ((uint)puVar12 / (uint)puVar26));
                }
                puRam2013d9b0[(int)puVar12] = 0x2013d9b8;
                puVar28 = (uint *)*puVar27;
joined_r0x0c94f856:
                puVar19 = puRam2013d9b4;
                if (puVar28 != (uint *)0x0) {
                  do {
                    puVar25 = (uint *)puVar28[1];
                    if (puVar26 <= puVar25) {
                      puVar25 = (uint *)((int)puVar25 -
                                        (int)puVar26 * ((uint)puVar25 / (uint)puVar26));
                    }
                    if (puVar25 != puVar12) {
                      if (puRam2013d9b0[(int)puVar25] != 0) goto code_r0x0c94f866;
                      puRam2013d9b0[(int)puVar25] = (uint)puVar27;
                    }
                    puVar5 = (uint *)*puVar28;
                    puVar27 = puVar28;
                    puVar28 = puVar5;
                    puVar19 = puRam2013d9b4;
                    puVar12 = puVar25;
                    if (puVar5 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94f8a0;
              }
              goto LAB_0c94faf2;
            }
          }
          else {
            if (puVar26 == (uint *)0x0) {
              puVar26 = (uint *)0x1;
            }
            puVar27 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar27 & (uint)puVar26) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
            bVar35 = (uint *)0x3fffffff < puVar26;
            bVar34 = puVar26 == (uint *)0x40000000;
            if (bVar35) goto LAB_0c94fd6c;
            puVar19 = (uint *)FUN_0c689664((int)puVar26 << 2);
            bVar34 = puRam2013d9b0 != (uint *)0x0;
            puVar27 = puRam2013d9b0;
            puRam2013d9b0 = puVar19;
            if (bVar34) {
LAB_0c94f808:
              FUN_0c688864(puVar27,(int)puRam2013d9b4 << 2);
            }
            pbVar23 = (byte *)0x0;
            puRam2013d9b4 = puVar26;
            *puRam2013d9b0 = 0;
            if (puVar26 != (uint *)0x1) goto LAB_0c94f81e;
            puVar19 = puRam2013d9b4;
            if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
            puVar12 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
            puVar26 = puRam2013d9b8;
            puRam2013d9b0[(uint)puVar12 & (uint)pbVar23] = 0x2013d9b8;
            uVar14 = (uint)puVar12 & (uint)pbVar23;
            puVar19 = (uint *)*puVar26;
            while (puVar27 = puVar19, puVar19 = puRam2013d9b4, puVar27 != (uint *)0x0) {
              uVar21 = puVar27[1] & (uint)pbVar23;
              if (uVar21 != uVar14) {
                if (puRam2013d9b0[uVar21] == 0) {
                  puRam2013d9b0[uVar21] = (uint)puVar26;
                }
                else {
                  *puVar26 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d9b0[uVar21];
                  *(uint **)puRam2013d9b0[uVar21] = puVar27;
                  uVar21 = uVar14;
                  puVar27 = puVar26;
                }
              }
              uVar14 = uVar21;
              puVar26 = puVar27;
              puVar19 = (uint *)*puVar27;
            }
          }
LAB_0c94f8a0:
          uVar14 = (uint)puVar19 & (uint)((int)puVar19 + -1);
          puVar27 = (uint *)puVar20[1];
          puVar12 = (uint *)((int)puVar19 + -1);
          puVar25 = puRam2013d9b0;
joined_r0x0c94f8b2:
          puRam2013d9b0 = puVar25;
          if (uVar14 != 0) {
            if (puVar19 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar19 * ((uint)puVar27 / (uint)puVar19));
            }
            puVar7 = (undefined4 *)puVar25[(int)puVar27];
            puVar25 = puVar20;
            goto joined_r0x0c94f8c2;
          }
          puVar27 = (uint *)((uint)puVar27 & (uint)puVar12);
        }
        else {
          puVar12 = (uint *)((int)puRam2013d9b4 + -1);
          uVar14 = (uint)puRam2013d9b4 & (uint)puVar12;
          puStack_4c = puVar12;
          if (uVar14 == 0) {
            puVar25 = (uint *)((uint)puVar12 & (uint)puVar27);
            puVar7 = (undefined4 *)puRam2013d9b0[(int)puVar25];
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
            puVar28 = (uint *)*puVar7;
            if (puVar28 == (uint *)0x0) goto LAB_0c94f946;
            puStack_58 = puVar20;
            puStack_50 = puVar32;
            do {
              puVar32 = (uint *)puVar28[1];
              if (puVar27 != puVar32) {
                if (uVar14 == 0) {
                  do {
                    puVar12 = puStack_4c;
                    if ((puVar25 != (uint *)((uint)puVar32 & (uint)puStack_4c)) ||
                       (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)) goto LAB_0c94f04c;
                    puVar32 = (uint *)puVar28[1];
                  } while (puVar27 != puVar32);
                }
                else {
                  do {
                    if (puVar19 <= puVar32) {
                      puVar12 = (uint *)((uint)puVar32 / (uint)puVar19);
                      puVar32 = (uint *)((int)puVar32 - (int)puVar19 * (int)puVar12);
                    }
                    if ((puVar25 != puVar32) || (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)
                       ) goto LAB_0c94f04c;
                    puVar32 = (uint *)puVar28[1];
                  } while (puVar27 != puVar32);
                }
              }
              bVar1 = (byte)puVar28[2];
              if ((bVar1 & 1) == 0) {
                puVar12 = (uint *)(uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) goto LAB_0c94f762;
                if (puVar12 != (uint *)(uint)(byte)((byte)*puVar26 >> 1)) goto LAB_0c94f046;
                pbVar23 = (byte *)((int)puVar20 + 9);
LAB_0c94f77a:
                puVar32 = puStack_50;
                if (puVar12 == (uint *)0x0) goto LAB_0c94f0b4;
                pbVar23 = pbVar23 + -1;
                puVar5 = puVar28 + 2;
                while( true ) {
                  puVar5 = (uint *)((int)puVar5 + 1);
                  pbVar23 = pbVar23 + 1;
                  if (*(byte *)puVar5 != *pbVar23) break;
                  if ((byte *)((int)puVar28 + (int)((int)puVar12 + (8 - (int)puVar5))) ==
                      (byte *)0x0) goto LAB_0c94f0b4;
                }
              }
              else {
                puVar12 = (uint *)puVar28[3];
                if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
LAB_0c94f762:
                  if ((uint *)puVar20[3] == puVar12) {
                    pbVar23 = (byte *)puVar20[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c94f77a;
                    uVar21 = puVar28[4];
                    goto LAB_0c94f03c;
                  }
                }
                else if (puVar12 == (uint *)(uint)(byte)((byte)*puVar26 >> 1)) {
                  uVar21 = puVar28[4];
                  pbVar23 = (byte *)((int)puVar20 + 9);
LAB_0c94f03c:
                  iVar2 = FUN_0c130b48(uVar21,pbVar23);
                  puVar32 = puStack_50;
                  if (iVar2 == 0) goto LAB_0c94f0b4;
                }
              }
LAB_0c94f046:
              puVar28 = (uint *)*puVar28;
            } while (puVar28 != (uint *)0x0);
LAB_0c94f04c:
            fVar37 = (float)(uRam2013d9bc + 1);
            fVar36 = (float)puVar19 * fRam2013d9c0;
            puVar20 = puStack_58;
            puVar32 = puStack_50;
            if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c94f96e;
            uVar14 = (uint)puVar19 & (uint)puStack_4c;
            puVar12 = puStack_4c;
            puVar25 = puRam2013d9b0;
            goto joined_r0x0c94f8b2;
          }
          puVar25 = puVar27;
          if (puRam2013d9b4 <= puVar27) {
            puVar25 = (uint *)((int)puVar27 -
                              (int)puRam2013d9b4 * ((uint)puVar27 / (uint)puRam2013d9b4));
          }
          puVar7 = (undefined4 *)puRam2013d9b0[(int)puVar25];
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
          fVar37 = (float)(uRam2013d9bc + 1);
          fVar36 = (float)puRam2013d9b4 * fRam2013d9c0;
          puVar25 = puRam2013d9b0;
          if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
          goto joined_r0x0c94f8b2;
LAB_0c94f96e:
          puVar25 = (uint *)((int)puVar19 * 2);
          if (puVar19 < (uint *)0x3) {
            fVar36 = (float)FPRoundInt(fVar37 / fRam2013d9c0,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            puVar26 = (uint *)((int)puVar25 + 1);
            if ((uint *)((int)puVar25 + 1) < puVar19) {
              puVar26 = puVar19;
            }
            puVar27 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar27 & (uint)puVar26) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
            puVar26 = (uint *)FUN_0c14b6ec(puVar26);
            puVar19 = puRam2013d9b4;
LAB_0c94f9a6:
            if (puVar19 < puVar26) goto LAB_0c94f7f2;
            if (puVar26 < puVar19) goto LAB_0c94f9b0;
            goto LAB_0c94f8a0;
          }
          fVar36 = (float)FPRoundInt(fVar37 / fRam2013d9c0,0x20,1,0);
          puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (uVar14 != 0) {
            puVar25 = (uint *)((int)puVar25 + 1);
          }
          puVar26 = puVar25;
          if (puVar25 < puVar27) {
            puVar26 = puVar27;
          }
          if (puVar26 != (uint *)0x1) {
            puVar27 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar27 & (uint)puVar26) != 0) goto LAB_0c94fac6;
            goto LAB_0c94f9a6;
          }
          puVar26 = (uint *)0x2;
LAB_0c94f9b0:
          fVar36 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          puVar28 = puVar26;
          if (((uint *)0x2 < puVar19) &&
             (puVar27 = (uint *)((int)puVar19 + -1), ((uint)puVar27 & (uint)puVar19) == 0)) {
            if ((uint *)0x1 < puVar25) {
              puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar25 + -1)));
              puVar25 = (uint *)(1 << ((uint)puVar27 & 0xff));
              if (puVar26 < puVar25) goto LAB_0c94fae2;
              goto LAB_0c94f9f8;
            }
            puVar27 = puVar25;
            if (puVar25 <= puVar26) goto LAB_0c94fb82;
            puVar28 = (uint *)0x1;
LAB_0c94fa00:
            puVar19 = (uint *)FUN_0c689664((int)puVar28 * 4);
            puVar26 = puRam2013d9b0;
            bVar34 = puRam2013d9b0 != (uint *)0x0;
            puRam2013d9b0 = puVar19;
            if (bVar34) {
              FUN_0c688864(puVar26,(int)puRam2013d9b4 << 2);
            }
            pbVar23 = (byte *)0x0;
            puRam2013d9b4 = puVar28;
            *puRam2013d9b0 = 0;
            if (puVar28 == (uint *)0x1) {
              puVar19 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                puVar26 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
                puVar27 = puRam2013d9b8;
                puRam2013d9b0[(uint)puVar26 & (uint)pbVar23] = 0x2013d9b8;
                uVar14 = (uint)puVar26 & (uint)pbVar23;
                puVar26 = (uint *)*puVar27;
                while (puVar12 = puVar26, puVar19 = puRam2013d9b4, puVar12 != (uint *)0x0) {
                  uVar21 = puVar12[1] & (uint)pbVar23;
                  if (uVar21 != uVar14) {
                    if (puRam2013d9b0[uVar21] == 0) {
                      puRam2013d9b0[uVar21] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d9b0[uVar21];
                      *(uint **)puRam2013d9b0[uVar21] = puVar12;
                      uVar21 = uVar14;
                      puVar12 = puVar27;
                    }
                  }
                  uVar14 = uVar21;
                  puVar27 = puVar12;
                  puVar26 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                pbVar23 = (byte *)((int)puRam2013d9b0 + iVar2);
                pbVar23[0] = 0;
                puVar27 = puRam2013d9b8;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar2 = iVar2 + 4;
              } while ((int)puVar28 * 4 - iVar2 != 0);
              puVar19 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                pbVar23 = (byte *)((int)puVar28 + -1);
                puVar26 = (uint *)puRam2013d9b8[1];
                if (((uint)pbVar23 & (uint)puVar28) == 0) goto LAB_0c94fd0c;
                if (puVar28 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar28 * ((uint)puVar26 / (uint)puVar28));
                }
                puRam2013d9b0[(int)puVar26] = 0x2013d9b8;
                puVar19 = (uint *)*puVar27;
                while (puVar12 = puVar19, puVar19 = puRam2013d9b4, puVar12 != (uint *)0x0) {
                  puVar25 = (uint *)puVar12[1];
                  if (puVar28 <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 - (int)puVar28 * ((uint)puVar25 / (uint)puVar28)
                                      );
                  }
                  if (puVar25 != puVar26) {
                    if (puRam2013d9b0[(int)puVar25] == 0) {
                      puRam2013d9b0[(int)puVar25] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d9b0[(int)puVar25];
                      *(uint **)puRam2013d9b0[(int)puVar25] = puVar12;
                      puVar12 = puVar27;
                      puVar25 = puVar26;
                    }
                  }
                  puVar26 = puVar25;
                  puVar27 = puVar12;
                  puVar19 = (uint *)*puVar12;
                }
              }
            }
            goto LAB_0c94f8a0;
          }
          puVar25 = (uint *)FUN_0c14b6ec(puVar25);
          if (puVar26 < puVar25) {
LAB_0c94fae2:
            bVar34 = puVar19 <= puVar25;
            puVar28 = puVar25;
            puVar19 = puRam2013d9b4;
            if (bVar34) goto LAB_0c94f8a0;
LAB_0c94f9f8:
            bVar35 = (uint *)0x3fffffff < puVar28;
            bVar34 = puVar28 == (uint *)0x40000000;
            if (bVar35) goto LAB_0c94fd6c;
            goto LAB_0c94fa00;
          }
LAB_0c94fb82:
          puVar19 = puRam2013d9b0;
          if (puVar26 != (uint *)0x0) goto LAB_0c94f9f8;
          bVar34 = puRam2013d9b0 != (uint *)0x0;
          puVar25 = puRam2013d9b0;
          puRam2013d9b0 = puVar26;
          if (bVar34) {
            FUN_0c688864(puVar19,(int)puRam2013d9b4 << 2);
            puVar25 = puRam2013d9b0;
          }
          puVar12 = (uint *)0xffffffff;
          puVar27 = (uint *)puVar20[1];
          puVar19 = (uint *)0x0;
          puRam2013d9b4 = puVar26;
        }
        uVar14 = 0;
        puVar7 = (undefined4 *)puVar25[(int)puVar27];
        puVar25 = puVar20;
joined_r0x0c94f8c2:
        if (puVar7 == (undefined4 *)0x0) {
          *puVar25 = (uint)puRam2013d9b8;
          puRam2013d9b8 = puVar25;
          puRam2013d9b0[(int)puVar27] = 0x2013d9b8;
          puVar26 = puRam2013d9b0;
          if (*puVar25 != 0) {
            puVar20 = *(uint **)(*puVar25 + 4);
            if (uVar14 == 0) {
              puVar20 = (uint *)((uint)puVar20 & (uint)puVar12);
            }
            else if (puVar19 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar19 * ((uint)puVar20 / (uint)puVar19));
            }
            puRam2013d9b0[(int)puVar20] = (uint)puVar25;
            puVar12 = puVar26;
          }
        }
        else {
          puVar12 = (uint *)*puVar7;
          *puVar25 = (uint)puVar12;
          *puVar7 = puVar25;
        }
        uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
        puVar20 = puVar25;
        if (puVar32 == (uint *)0x0) goto LAB_0c94f2a0;
        puVar12 = (uint *)(uint)(byte)puVar32[2];
        puVar26 = (uint *)*puVar32;
        if ((int)puVar12 << 0x1f < 0) goto LAB_0c94f0e8;
        do {
          FUN_0c688864(puVar32,0x1c);
          puVar32 = puVar26;
          while( true ) {
            if (puVar32 == (uint *)0x0) goto LAB_0c94f2a0;
            puVar12 = (uint *)(uint)(byte)puVar32[2];
            puVar26 = (uint *)*puVar32;
            if (-1 < (int)puVar12 << 0x1f) break;
LAB_0c94f0e8:
            FUN_0c688864(puVar32[4],puVar32[2] & 0xfffffffe);
            FUN_0c688864(puVar32,0x1c);
            puVar32 = puVar26;
          }
        } while( true );
      }
    }
    puVar19 = puRam2013d9b4;
    puStack_54 = (uint *)auStack_3c;
    uVar14 = 0x11;
    puVar26 = puStack_34;
    do {
      puVar20 = puVar26 + 1;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*puVar26 * 0x5bd1e995 ^ *puVar26 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar26 = puVar20;
    } while (puVar20 != puStack_34 + 4);
    uVar14 = ((byte)puStack_34[4] ^ uVar14) * 0x5bd1e995;
    puVar20 = (uint *)0x11;
    puVar12 = (uint *)0x5bd1e995;
    uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    puVar26 = (uint *)(uVar14 ^ uVar14 >> 0xf);
    puVar27 = puStack_58;
    if (puRam2013d9b4 == (uint *)0x0) {
      puStack_4c = puRam2013d9b4;
    }
    else {
      pbVar23 = (byte *)((int)puRam2013d9b4 + -1);
      puStack_50 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar23);
      if (puStack_50 == (uint *)0x0) {
        puVar32 = (uint *)((uint)puVar26 & (uint)pbVar23);
      }
      else {
        puVar32 = puVar26;
        if (puRam2013d9b4 <= puVar26) {
          puVar32 = (uint *)((int)puVar26 -
                            (int)puRam2013d9b4 * ((uint)puVar26 / (uint)puRam2013d9b4));
        }
      }
      puStack_4c = (uint *)((int)puVar32 << 2);
      puVar12 = puStack_4c;
      if ((int *)puRam2013d9b0[(int)puVar32] != (int *)0x0) {
        puStack_58 = puStack_34;
        for (piVar22 = *(int **)puRam2013d9b0[(int)puVar32]; piVar22 != (int *)0x0;
            piVar22 = (int *)*piVar22) {
          puVar28 = (uint *)piVar22[1];
          if (puVar26 == puVar28) {
LAB_0c94f1f0:
            uVar14 = (uint)*(byte *)(piVar22 + 2);
            pbVar33 = (byte *)(piVar22 + 2);
            puVar12 = (uint *)(uVar14 << 0x1f);
            if ((int)puVar12 < 0) goto LAB_0c94f1fc;
LAB_0c94f338:
            if (uVar14 >> 1 == 0x11) {
              pbVar3 = (byte *)((int)puStack_58 + -1);
              pbVar6 = pbVar33;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar3 = pbVar3 + 1;
                puVar12 = (uint *)(uint)*pbVar3;
                if ((uint *)(uint)*pbVar6 != puVar12) break;
                puVar12 = (uint *)(pbVar33 + -(int)pbVar6);
                if ((byte *)((int)puVar12 + (uVar14 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
              }
            }
          }
          else {
            puVar12 = puStack_50;
            puVar27 = puStack_58;
            if (puStack_50 != (uint *)0x0) {
              do {
                if (puVar19 <= puVar28) {
                  puVar12 = (uint *)((uint)puVar28 / (uint)puVar19);
                  puVar28 = (uint *)((int)puVar28 - (int)puVar19 * (int)puVar12);
                }
                if ((puVar32 != puVar28) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c94f21a;
                puVar28 = (uint *)piVar22[1];
              } while (puVar26 != puVar28);
              goto LAB_0c94f1f0;
            }
            do {
              if ((puVar32 != (uint *)((uint)pbVar23 & (uint)puVar28)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c94f21a;
              puVar28 = (uint *)piVar22[1];
            } while (puVar26 != puVar28);
            uVar14 = (uint)*(byte *)(piVar22 + 2);
            pbVar33 = (byte *)(piVar22 + 2);
            puVar12 = (uint *)(uVar14 << 0x1f);
            if (-1 < (int)puVar12) goto LAB_0c94f338;
LAB_0c94f1fc:
            if ((*(int *)(pbVar33 + 4) == 0x11) &&
               (puVar12 = puVar20, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar33 + 8),puStack_58),
               iVar2 == 0)) goto LAB_0c94f2a0;
          }
          puVar27 = puStack_58;
        }
      }
    }
LAB_0c94f21a:
    puStack_58 = puVar27;
    puVar20 = (uint *)FUN_0c689664(0x1c);
    puVar28 = puVar20 + 2;
    if (puVar28 != (uint *)0x0) {
      if (((uint)auStack_3c & 1) == 0) {
        uVar14 = puStack_54[1];
        uVar21 = puStack_54[2];
        *puVar28 = *puStack_54;
        puVar20[3] = uVar14;
        puVar20[4] = uVar21;
      }
      else {
        uVar14 = puStack_54[1];
        uVar21 = puStack_54[2];
        if (uVar14 < 0xb) {
          *(byte *)(puVar20 + 2) = (byte)(uVar14 << 1);
          pbVar23 = (byte *)((int)puVar20 + 9);
        }
        else {
          bVar35 = 0xffffffee < uVar14;
          bVar34 = uVar14 == 0xffffffef;
          puVar27 = puStack_54;
          if (0xffffffef < uVar14) goto LAB_0c94fd6c;
          puStack_50 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
          pbVar23 = (byte *)FUN_0c689664(puStack_50);
          puVar20[4] = (uint)pbVar23;
          puVar20[2] = (uint)puStack_50 | 1;
          puVar20[3] = uVar14;
        }
        func_0x0ca00680(pbVar23,uVar21,uVar14 + 1);
      }
      puVar20[5] = (uint)puStack_30;
      puVar20[6] = uStack_2c;
    }
    fVar36 = fRam2013d9c0;
    fVar38 = (float)(uRam2013d9bc + 1);
    fVar37 = (float)puVar19 * fRam2013d9c0;
    puVar12 = (uint *)0x0;
    puVar20[1] = (uint)puVar26;
    *puVar20 = 0;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
      puVar27 = puRam2013d9b0;
      if (puVar19 != (uint *)0x0) goto LAB_0c94f288;
      puVar27 = (uint *)0x1;
    }
    else {
      puVar27 = (uint *)((int)puVar19 * 2);
      if (puVar19 < (uint *)0x3) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
      else if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
    }
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    puVar28 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (puVar28 < puVar27) {
      puVar28 = puVar27;
    }
    if (puVar28 == (uint *)0x1) {
      if ((uint *)0x1 < puRam2013d9b4) {
        puVar28 = (uint *)0x2;
        puVar27 = (uint *)0x1;
        goto LAB_0c94f4fe;
      }
      puVar19 = (uint *)FUN_0c689664(8);
      if (puRam2013d9b0 != (uint *)0x0) {
        puVar28 = (uint *)0x2;
        puVar27 = puRam2013d9b0;
        puRam2013d9b0 = puVar19;
        goto LAB_0c94f3ec;
      }
      puRam2013d9b0 = puVar19;
      *puVar19 = 0;
      puVar28 = (uint *)0x2;
      puRam2013d9b4 = (uint *)0x2;
LAB_0c94f402:
      iVar2 = 4;
      do {
        pbVar23 = (byte *)((int)puRam2013d9b0 + iVar2);
        pbVar23[0] = 0;
        puVar19 = puRam2013d9b8;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 != (int)puVar28 * 4);
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
      pbVar23 = (byte *)((int)puVar28 + -1);
      puVar27 = (uint *)puRam2013d9b8[1];
      if (((uint)pbVar23 & (uint)puVar28) != 0) {
        if (puVar28 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
        }
        puRam2013d9b0[(int)puVar27] = 0x2013d9b8;
        puVar12 = (uint *)*puVar19;
joined_r0x0c94f43e:
        if (puVar12 != (uint *)0x0) {
          do {
            puVar32 = (uint *)puVar12[1];
            if (puVar28 <= puVar32) {
              puVar32 = (uint *)((int)puVar32 - (int)puVar28 * ((uint)puVar32 / (uint)puVar28));
            }
            if (puVar32 != puVar27) {
              if (puRam2013d9b0[(int)puVar32] != 0) goto code_r0x0c94f454;
              puRam2013d9b0[(int)puVar32] = (uint)puVar19;
            }
            puVar25 = (uint *)*puVar12;
            puVar27 = puVar32;
            puVar19 = puVar12;
            puVar12 = puVar25;
            if (puVar25 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c94f48e;
      }
    }
    else {
      puVar27 = (uint *)((int)puVar28 + -1);
      if (((uint)puVar27 & (uint)puVar28) != 0) {
        puVar28 = (uint *)FUN_0c14b6ec(puVar28);
      }
      if (puVar28 <= puRam2013d9b4) {
LAB_0c94f4fe:
        puVar19 = puRam2013d9b4;
        if (puRam2013d9b4 <= puVar28) goto LAB_0c94f492;
        fVar36 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
        puVar25 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        puVar32 = puVar28;
        if ((puRam2013d9b4 < (uint *)0x3) ||
           (puVar27 = (uint *)((int)puRam2013d9b4 + -1), ((uint)puVar27 & (uint)puRam2013d9b4) != 0)
           ) {
          puVar25 = (uint *)FUN_0c14b6ec();
          if (puVar28 < puVar25) {
LAB_0c94f614:
            puVar32 = puVar25;
            if (puVar19 <= puVar25) goto LAB_0c94f48e;
          }
          else {
LAB_0c94f740:
            puVar19 = puRam2013d9b0;
            if (puVar28 == (uint *)0x0) {
              bVar34 = puRam2013d9b0 != (uint *)0x0;
              puVar27 = puRam2013d9b0;
              puRam2013d9b0 = puVar28;
              if (bVar34) {
                FUN_0c688864(puVar19,(int)puRam2013d9b4 << 2);
                puVar27 = puRam2013d9b0;
              }
              puStack_4c = (uint *)((int)puVar26 << 2);
              puVar19 = (uint *)0x0;
              puRam2013d9b4 = puVar28;
              goto LAB_0c94f288;
            }
          }
LAB_0c94f54c:
          bVar35 = (uint *)0x3fffffff < puVar32;
          bVar34 = puVar32 == (uint *)0x40000000;
          if (bVar35) goto LAB_0c94fd6c;
        }
        else {
          if ((uint *)0x1 < puVar25) {
            puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar25 + -1)));
            puVar25 = (uint *)(1 << ((uint)puVar27 & 0xff));
            if (puVar28 < puVar25) goto LAB_0c94f614;
            goto LAB_0c94f54c;
          }
          if (puVar25 <= puVar28) goto LAB_0c94f740;
          puVar32 = (uint *)0x1;
        }
        puVar27 = (uint *)FUN_0c689664((int)puVar32 * 4);
        puVar19 = puRam2013d9b0;
        bVar34 = puRam2013d9b0 != (uint *)0x0;
        puRam2013d9b0 = puVar27;
        if (bVar34) {
          FUN_0c688864(puVar19,(int)puRam2013d9b4 << 2);
        }
        puVar12 = (uint *)0x0;
        puRam2013d9b4 = puVar32;
        *puRam2013d9b0 = 0;
        if (puVar32 == (uint *)0x1) {
          if (puRam2013d9b8 != (uint *)0x0) {
            puVar19 = (uint *)puRam2013d9b8[1];
            goto LAB_0c94fc96;
          }
        }
        else {
          iVar2 = 4;
          do {
            pbVar23 = (byte *)((int)puRam2013d9b0 + iVar2);
            pbVar23[0] = 0;
            puVar27 = puRam2013d9b8;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            iVar2 = iVar2 + 4;
          } while ((int)puVar32 * 4 != iVar2);
          if (puRam2013d9b8 != (uint *)0x0) {
            puVar12 = (uint *)((int)puVar32 + -1);
            puVar19 = (uint *)puRam2013d9b8[1];
            if (((uint)puVar12 & (uint)puVar32) != 0) {
              if (puVar32 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar32 * ((uint)puVar19 / (uint)puVar32));
              }
              puRam2013d9b0[(int)puVar19] = 0x2013d9b8;
              puVar12 = (uint *)*puVar27;
joined_r0x0c94f5be:
              if (puVar12 != (uint *)0x0) {
                do {
                  puVar28 = (uint *)puVar12[1];
                  if (puVar32 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 - (int)puVar32 * ((uint)puVar28 / (uint)puVar32)
                                      );
                  }
                  if (puVar28 != puVar19) {
                    if (puRam2013d9b0[(int)puVar28] != 0) goto code_r0x0c94f5ce;
                    puRam2013d9b0[(int)puVar28] = (uint)puVar27;
                  }
                  puVar25 = (uint *)*puVar12;
                  puVar19 = puVar28;
                  puVar27 = puVar12;
                  puVar12 = puVar25;
                  if (puVar25 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c94f48e;
            }
LAB_0c94fc96:
            puVar32 = puRam2013d9b8;
            puRam2013d9b0[(int)((uint)puVar19 & (uint)puVar12)] = 0x2013d9b8;
            puVar19 = (uint *)((uint)puVar19 & (uint)puVar12);
            puVar27 = (uint *)*puVar32;
            goto joined_r0x0c94fca8;
          }
        }
        goto LAB_0c94f48e;
      }
      bVar35 = (uint *)0x3fffffff < puVar28;
      bVar34 = puVar28 == (uint *)0x40000000;
      if (bVar35) goto LAB_0c94fd6c;
      puVar19 = (uint *)FUN_0c689664((int)puVar28 << 2);
      bVar34 = puRam2013d9b0 != (uint *)0x0;
      puVar27 = puRam2013d9b0;
      puRam2013d9b0 = puVar19;
      if (bVar34) {
LAB_0c94f3ec:
        FUN_0c688864(puVar27,(int)puRam2013d9b4 << 2);
      }
      pbVar23 = (byte *)0x0;
      puRam2013d9b4 = puVar28;
      *puRam2013d9b0 = 0;
      if (puVar28 != (uint *)0x1) goto LAB_0c94f402;
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
      puVar27 = (uint *)puRam2013d9b8[1];
    }
    puVar19 = puRam2013d9b8;
    puRam2013d9b0[(uint)puVar27 & (uint)pbVar23] = 0x2013d9b8;
    uVar14 = (uint)puVar27 & (uint)pbVar23;
    puVar27 = (uint *)*puVar19;
    while (puVar12 = puVar27, puVar12 != (uint *)0x0) {
      uVar21 = puVar12[1] & (uint)pbVar23;
      if (uVar21 != uVar14) {
        if (puRam2013d9b0[uVar21] == 0) {
          puRam2013d9b0[uVar21] = (uint)puVar19;
        }
        else {
          *puVar19 = *puVar12;
          *puVar12 = *(uint *)puRam2013d9b0[uVar21];
          *(uint **)puRam2013d9b0[uVar21] = puVar12;
          uVar21 = uVar14;
          puVar12 = puVar19;
        }
      }
      uVar14 = uVar21;
      puVar19 = puVar12;
      puVar27 = (uint *)*puVar12;
    }
LAB_0c94f48e:
    do {
      puVar19 = (uint *)piVar29[1];
LAB_0c94f492:
      puVar27 = (uint *)*piVar29;
      if (((uint)((int)puVar19 + -1) & (uint)puVar19) == 0) {
        puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar19 + -1));
LAB_0c94f4ea:
        puStack_4c = (uint *)((int)puVar26 << 2);
LAB_0c94f288:
        puVar7 = *(undefined4 **)((int)puVar27 + (int)puStack_4c);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
        puVar12 = (uint *)*puVar7;
        *puVar20 = (uint)puVar12;
        *puVar7 = puVar20;
      }
      else {
        if (puVar26 < puVar19) goto LAB_0c94f4ea;
        iVar2 = (int)puVar26 - (int)puVar19 * ((uint)puVar26 / (uint)puVar19);
        puStack_4c = (uint *)(iVar2 * 4);
        puVar7 = (undefined4 *)puVar27[iVar2];
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
        *puVar20 = piVar29[2];
        piVar29[2] = (int)puVar20;
        pbVar23 = (byte *)((int)puVar27 + (int)puStack_4c);
        pbVar23[0] = 0xb8;
        pbVar23[1] = 0xd9;
        pbVar23[2] = 0x13;
        pbVar23[3] = 0x20;
        puVar12 = puStack_4c;
        if (*puVar20 != 0) {
          puVar26 = *(uint **)(*puVar20 + 4);
          if (((uint)puVar19 & (uint)((int)puVar19 + -1)) == 0) {
            puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar19 + -1));
          }
          else if (puVar19 <= puVar26) {
            puVar26 = (uint *)((int)puVar26 - (int)puVar19 * ((uint)puVar26 / (uint)puVar19));
          }
          puVar12 = (uint *)*piVar29;
          puVar12[(int)puVar26] = (uint)puVar20;
        }
      }
      piVar29[3] = piVar29[3] + 1;
LAB_0c94f2a0:
      if ((int)auStack_3c << 0x1f < 0) {
        FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
      }
      piVar22 = piRam2013d9ac;
      puVar19 = puRam2013d9a8;
      puVar26 = (uint *)0x2013d9a4;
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
        uVar4 = FUN_0c8cb898();
        FUN_0c94d5fc(auStack_48,puStack_54,uVar4);
        if ((int)auStack_48 << 0x1f < 0) {
          FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
        }
        piVar29 = piRam2013d9ac;
        puVar19 = puRam2013d9a8;
        puVar12 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
        if (-1 < (int)puVar12) {
          *puStack_54 = uRam2013d9a4;
          puStack_54[1] = (uint)puRam2013d9a8;
          puStack_54[2] = (uint)piRam2013d9ac;
          goto LAB_0c94f2f6;
        }
        if (puRam2013d9a8 < (uint *)0xb) {
          auStack_3c[0] = (char)((int)puRam2013d9a8 << 1);
          puVar26 = (uint *)(auStack_3c + 1);
        }
        else {
          bVar35 = (uint *)0xffffffee < puRam2013d9a8;
          bVar34 = puRam2013d9a8 == (uint *)0xffffffef;
          puVar27 = (uint *)(uRam2013d9a4 & 0xff);
          puVar28 = puRam2013d9a8;
          if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
          puVar20 = puRam2013d9a8 + 4;
          puVar26 = (uint *)FUN_0c689664((uint)puVar20 & 0xfffffff0);
          auStack_3c = (undefined1  [4])((uint)puVar20 & 0xfffffff0 | 1);
          puStack_38 = puVar19;
          puStack_34 = puVar26;
        }
        func_0x0ca00680(puVar26,piVar29,(byte *)((int)puVar19 + 1));
LAB_0c94f2f6:
        uVar4 = FUN_0c8cb8ac();
        FUN_0c94e1c0(puStack_54,0x2013d9b0,uVar4);
        if ((int)auStack_3c << 0x1f < 0) {
          FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
          return;
        }
        return;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        auStack_48[0] = (char)((int)puRam2013d9a8 << 1);
        piVar29 = (int *)(auStack_48 + 1);
LAB_0c94fc1e:
        func_0x0ca00680(piVar29,piVar22,(byte *)((int)puVar19 + 1));
        goto LAB_0c94f2be;
      }
      bVar35 = (uint *)0xffffffee < puRam2013d9a8;
      bVar34 = puRam2013d9a8 == (uint *)0xffffffef;
      puVar27 = (uint *)(uRam2013d9a4 & 0xff);
      puVar28 = puRam2013d9a8;
      if (puRam2013d9a8 < (uint *)0xfffffff0) {
        puVar27 = puRam2013d9a8 + 4;
        piVar29 = (int *)FUN_0c689664((uint)puVar27 & 0xfffffff0);
        auStack_48 = (undefined1  [4])((uint)puVar27 & 0xfffffff0 | 1);
        puStack_44 = puVar19;
        piStack_40 = piVar29;
        goto LAB_0c94fc1e;
      }
LAB_0c94fd6c:
      puVar25 = (uint *)0xc94fd71;
      heapcheck();
      uStack_6c = uRam00000023;
      iStack_70 = iRam0000001f;
      piStack_74 = piRam0000001b;
      uVar14 = uRam00000017;
      iVar2 = iRam00000013;
      if (bVar35 && !bVar34) {
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_70 != 0) {
          uVar21 = piStack_74[1];
          if ((uVar14 & uVar14 - 1) == 0) {
            uVar21 = uVar21 & uVar14 - 1;
          }
          else if (uVar14 <= uVar21) {
            uVar21 = uVar21 - uVar14 * (uVar21 / uVar14);
          }
          *(int ***)(iVar2 + uVar21 * 4) = &piStack_74;
          if (iRam0000001f != 0) {
            uVar21 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar21 = uVar21 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar21) {
              uVar21 = uVar21 - uRam00000017 * (uVar21 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar21 * 4) = 0x1b;
          }
        }
        puStack_68 = puVar26;
        puStack_64 = puVar28;
        puStack_60 = (undefined1 *)&puStack_58;
        puStack_5c = puVar25;
        if (piStack_74 != (int *)0x0) {
          bVar1 = *(byte *)(piStack_74 + 2);
          piVar22 = (int *)*piStack_74;
          piVar29 = piStack_74;
          puStack_60 = (undefined1 *)&puStack_58;
          while( true ) {
            piVar24 = piVar22;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar29[4],piVar29[2] & 0xfffffffe);
              FUN_0c688864(piVar29,0x1c);
            }
            else {
              FUN_0c688864(piVar29,0x1c);
            }
            if (piVar24 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar24 + 2);
            piVar22 = (int *)*piVar24;
            piVar29 = piVar24;
          }
        }
        if (iVar2 != 0) {
          FUN_0c688864(iVar2,uVar14 << 2);
        }
        return;
      }
      while( true ) {
        puVar26 = puVar25;
        puVar19 = puVar27;
        puVar27 = (uint *)*puVar28;
        puVar32 = puVar28;
joined_r0x0c94fca8:
        puVar28 = puVar27;
        if (puVar28 == (uint *)0x0) break;
        puVar27 = (uint *)(puVar28[1] & (uint)puVar12);
        puVar25 = puVar26;
        if (puVar27 != puVar19) {
          if (*(int *)(*piVar29 + (int)puVar27 * 4) == 0) {
            *(uint **)(*piVar29 + (int)puVar27 * 4) = puVar32;
          }
          else {
            *puVar32 = *puVar28;
            *puVar28 = **(uint **)(*piVar29 + (int)puVar27 * 4);
            **(undefined4 **)(*piVar29 + (int)puVar27 * 4) = puVar28;
            puVar27 = puVar19;
            puVar28 = puVar32;
          }
        }
      }
    } while( true );
  }
  iVar2 = *(int *)(unaff_r11 + 4);
  iVar9 = *(int *)(unaff_r11 + 8);
  unaff_r7[10] = *(int *)unaff_r11;
  unaff_r7[0xb] = iVar2;
  unaff_r7[0xc] = iVar9;
LAB_0c94e31a:
  unaff_r7[0xd] = (int)piVar22;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    bVar1 = *(byte *)(unaff_r7 + 10);
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
    if ((bVar1 & 1) != 0) goto LAB_0c94e346;
LAB_0c94e9c0:
    uVar14 = (uint)(bVar1 >> 1);
    unaff_r7[5] = (int)unaff_r7 + 0x29;
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    bVar1 = *(byte *)(unaff_r7 + 10);
    unaff_r7[7] = (int)piVar24;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    if ((bVar1 & 1) == 0) goto LAB_0c94e9c0;
LAB_0c94e346:
    uVar14 = unaff_r7[0xb];
    unaff_r7[5] = unaff_r7[0xc];
  }
  uVar21 = uVar14;
  if (uVar14 < 4) {
    pbVar23 = (byte *)unaff_r7[5];
    uVar17 = uVar14;
  }
  else {
    pbVar23 = (byte *)unaff_r7[5] + (uVar14 - 4 & 0xfffffffc) + 4;
    pbVar33 = (byte *)unaff_r7[5];
    do {
      pbVar6 = pbVar33 + 4;
      uVar21 = (*(int *)pbVar33 * 0x5bd1e995 ^ (uint)(*(int *)pbVar33 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar21 * 0x5bd1e995;
      pbVar33 = pbVar6;
    } while (pbVar6 != pbVar23);
    uVar17 = uVar14 & 3;
  }
  if (uVar17 == 2) {
LAB_0c94ea0c:
    uVar21 = uVar21 ^ (uint)pbVar23[1] << 8;
LAB_0c94e39a:
    uVar21 = (*pbVar23 ^ uVar21) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar21 = uVar21 ^ (uint)pbVar23[2] << 0x10;
      goto LAB_0c94ea0c;
    }
    if (uVar17 == 1) goto LAB_0c94e39a;
  }
  piVar22 = (int *)unaff_r5[1];
  uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
  piVar24 = (int *)(uVar21 ^ uVar21 >> 0xf);
  if (piVar22 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar21 = (int)piVar22 - 1;
    unaff_r7[1] = (uint)piVar22 & uVar21;
    if (((uint)piVar22 & uVar21) == 0) {
      piVar29 = (int *)((uint)piVar24 & uVar21);
    }
    else {
      piVar29 = piVar24;
      if (piVar22 <= piVar24) {
        piVar29 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
      }
    }
    piVar15 = *(int **)(*unaff_r5 + (int)piVar29 * 4);
    unaff_r7[2] = (int)piVar29 << 2;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      unaff_r7[3] = (int)unaff_r5;
      do {
        piVar16 = (int *)piVar15[1];
        if (piVar24 == piVar16) {
LAB_0c94e410:
          uVar17 = (uint)*(byte *)(piVar15 + 2);
          piVar16 = piVar15 + 2;
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c94e41c;
LAB_0c94e978:
          if (uVar14 == uVar17 >> 1) {
            if (uVar14 != 0) {
              pcVar8 = (char *)(unaff_r7[5] + -1);
              piVar18 = piVar16;
              while( true ) {
                piVar18 = (int *)((int)piVar18 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar18 != *pcVar8) break;
                if ((char *)((int)piVar16 + ((uVar17 >> 1) - (int)piVar18)) == (char *)0x0)
                goto LAB_0c94e9a8;
              }
              goto LAB_0c94e436;
            }
            goto LAB_0c94e9a8;
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (piVar22 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
              }
              if ((piVar29 != piVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c94e43c;
              piVar16 = (int *)piVar15[1];
            } while (piVar24 != piVar16);
            goto LAB_0c94e410;
          }
          do {
            if ((piVar29 != (int *)((uint)piVar16 & uVar21)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c94e43c;
            piVar16 = (int *)piVar15[1];
          } while (piVar24 != piVar16);
          uVar17 = (uint)*(byte *)(piVar15 + 2);
          piVar16 = piVar15 + 2;
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c94e978;
LAB_0c94e41c:
          if ((piVar16[1] == uVar14) &&
             (iVar2 = FUN_0c130b48(piVar16[2],unaff_r7[5],uVar14), iVar2 == 0)) {
LAB_0c94e9a8:
            unaff_r5 = (int *)unaff_r7[3];
            goto LAB_0c94e4d4;
          }
        }
LAB_0c94e436:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
LAB_0c94e43c:
      unaff_r5 = (int *)unaff_r7[3];
    }
  }
  piVar29 = (int *)FUN_0c689664(0x20);
  if (piVar29 + 2 != (int *)0x0) {
    iVar31 = unaff_r7[0xe];
    iVar30 = unaff_r7[0xf];
    piVar29[5] = unaff_r7[0xd];
    piVar29[6] = iVar31;
    iVar2 = unaff_r7[10];
    iVar9 = unaff_r7[0xb];
    iVar10 = unaff_r7[0xc];
    piVar29[7] = iVar30;
    unaff_r7[10] = 0;
    piVar29[2] = iVar2;
    piVar29[3] = iVar9;
    piVar29[4] = iVar10;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar30 == 0) {
      piVar29[5] = (int)(piVar29 + 6);
    }
    else {
      *(int **)(iVar31 + 8) = piVar29 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar36 = (float)unaff_r5[4];
  fVar38 = (float)(unaff_r5[3] + 1);
  fVar37 = (float)piVar22 * fVar36;
  piVar29[1] = (int)piVar24;
  *piVar29 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (piVar22 == (int *)0x0) {
      piVar15 = (int *)0x1;
      goto LAB_0c94ea24;
    }
    iVar2 = *unaff_r5;
    iVar9 = unaff_r7[2];
  }
  else {
    piVar15 = (int *)((int)piVar22 * 2);
    if (piVar22 < (int *)0x3) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
    else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
LAB_0c94ea24:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (piVar16 < piVar15) {
      piVar16 = piVar15;
    }
    if (piVar16 == (int *)0x1) {
      piVar22 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar22) {
        piVar16 = (int *)0x2;
        goto LAB_0c94eb54;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar7;
      if (iVar2 != 0) {
        piVar16 = (int *)0x2;
LAB_0c94ea6c:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar7 = (undefined4 *)*unaff_r5;
        goto LAB_0c94ea76;
      }
      piVar16 = (int *)0x2;
      *puVar7 = 0;
      unaff_r5[1] = 2;
LAB_0c94ea88:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar16 * 4 == iVar2) break;
        puVar7 = (undefined4 *)*unaff_r5;
      }
      piVar22 = (int *)unaff_r5[2];
      if (piVar22 != (int *)0x0) {
        uVar14 = (int)piVar16 - 1;
        piVar15 = (int *)piVar22[1];
        if ((uVar14 & (uint)piVar16) == 0) {
LAB_0c94ed6c:
          *(int **)(*unaff_r5 + ((uint)piVar15 & uVar14) * 4) = unaff_r5 + 2;
          uVar21 = (uint)piVar15 & uVar14;
          piVar15 = (int *)*piVar22;
          while (piVar16 = piVar15, piVar16 != (int *)0x0) {
            uVar17 = piVar16[1] & uVar14;
            if (uVar17 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar17 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar16;
                *piVar16 = **(undefined4 **)(*unaff_r5 + uVar17 * 4);
                **(int **)(*unaff_r5 + uVar17 * 4) = (int)piVar16;
                uVar17 = uVar21;
                piVar16 = piVar22;
              }
            }
            uVar21 = uVar17;
            piVar22 = piVar16;
            piVar15 = (int *)*piVar16;
          }
        }
        else {
          if (piVar16 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
          }
          *(int **)(*unaff_r5 + (int)piVar15 * 4) = unaff_r5 + 2;
          for (piVar18 = (int *)*piVar22; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            piVar11 = (int *)piVar18[1];
            if (piVar16 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
            }
            if (piVar11 != piVar15) {
              if (*(int *)(*unaff_r5 + (int)piVar11 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar11 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar18;
                *piVar18 = **(int **)(*unaff_r5 + (int)piVar11 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar11 * 4) = piVar18;
                piVar11 = piVar15;
                piVar18 = piVar22;
              }
            }
            piVar22 = piVar18;
            piVar15 = piVar11;
          }
        }
      }
LAB_0c94eb1a:
      piVar22 = (int *)unaff_r5[1];
LAB_0c94eb1e:
      iVar2 = *unaff_r5;
      if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piVar22 - 1U);
      }
      else if (piVar22 <= piVar24) {
        iVar9 = ((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22)) * 4;
        unaff_r7[2] = iVar9;
        goto LAB_0c94e4c0;
      }
    }
    else {
      if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
      }
      piVar22 = (int *)unaff_r5[1];
      if (piVar22 < piVar16) {
        if ((int *)0x3fffffff < piVar16) goto LAB_0c94eea6;
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar7;
        if (iVar2 != 0) goto LAB_0c94ea6c;
LAB_0c94ea76:
        uVar14 = 0;
        unaff_r5[1] = (int)piVar16;
        *puVar7 = 0;
        if (piVar16 != (int *)0x1) {
          puVar7 = (undefined4 *)*unaff_r5;
          goto LAB_0c94ea88;
        }
        piVar22 = (int *)unaff_r5[2];
        if (piVar22 != (int *)0x0) {
          piVar15 = (int *)piVar22[1];
          goto LAB_0c94ed6c;
        }
        goto LAB_0c94eb1a;
      }
LAB_0c94eb54:
      if (piVar22 <= piVar16) goto LAB_0c94eb1e;
      fVar36 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar15 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((int *)0x2 < piVar22) && (((int)piVar22 - 1U & (uint)piVar22) == 0)) {
        if ((int *)0x1 < piVar15) {
          piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
          if (piVar16 < piVar15) goto LAB_0c94eb88;
          goto LAB_0c94eb8c;
        }
        if (piVar15 <= piVar16) goto LAB_0c94edea;
        piVar16 = (int *)0x1;
LAB_0c94eb94:
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar7;
        if (iVar2 == 0) {
          unaff_r5[1] = (int)piVar16;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar7 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar16;
        }
        *puVar7 = 0;
        if (piVar16 == (int *)0x1) {
          piVar22 = (int *)unaff_r5[2];
          if (piVar22 != (int *)0x0) {
            uVar14 = 0;
            piVar15 = (int *)piVar22[1];
LAB_0c94ee42:
            *(int **)(*unaff_r5 + ((uint)piVar15 & uVar14) * 4) = unaff_r5 + 2;
            uVar21 = (uint)piVar15 & uVar14;
            piVar15 = (int *)*piVar22;
            while (piVar16 = piVar15, piVar16 != (int *)0x0) {
              uVar17 = piVar16[1] & uVar14;
              if (uVar17 != uVar21) {
                if (*(int *)(*unaff_r5 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar17 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r5 + uVar17 * 4);
                  **(int **)(*unaff_r5 + uVar17 * 4) = (int)piVar16;
                  uVar17 = uVar21;
                  piVar16 = piVar22;
                }
              }
              uVar21 = uVar17;
              piVar22 = piVar16;
              piVar15 = (int *)*piVar16;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar16 * 4 != iVar2);
          piVar22 = (int *)unaff_r5[2];
          if (piVar22 != (int *)0x0) {
            uVar14 = (int)piVar16 - 1;
            piVar15 = (int *)piVar22[1];
            if (((uint)piVar16 & uVar14) == 0) goto LAB_0c94ee42;
            if (piVar16 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
            }
            *(int **)(*unaff_r5 + (int)piVar15 * 4) = unaff_r5 + 2;
            for (piVar18 = (int *)*piVar22; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              piVar11 = (int *)piVar18[1];
              if (piVar16 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
              }
              if (piVar11 != piVar15) {
                if (*(int *)(*unaff_r5 + (int)piVar11 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)piVar11 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r5 + (int)piVar11 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)piVar11 * 4) = piVar18;
                  piVar11 = piVar15;
                  piVar18 = piVar22;
                }
              }
              piVar22 = piVar18;
              piVar15 = piVar11;
            }
          }
        }
        goto LAB_0c94eb1a;
      }
      piVar15 = (int *)FUN_0c14b6ec();
      if (piVar16 < piVar15) {
LAB_0c94eb88:
        piVar16 = piVar15;
        if (piVar22 <= piVar15) goto LAB_0c94eb1a;
LAB_0c94eb8c:
        if ((int *)0x3fffffff < piVar16) goto LAB_0c94eea6;
        goto LAB_0c94eb94;
      }
LAB_0c94edea:
      if (piVar16 != (int *)0x0) goto LAB_0c94eb8c;
      iVar2 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar2 == 0) {
        unaff_r5[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        iVar2 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      piVar22 = (int *)0x0;
    }
    iVar9 = (int)piVar24 << 2;
    unaff_r7[2] = iVar9;
  }
LAB_0c94e4c0:
  piVar24 = *(int **)(iVar2 + iVar9);
  if (piVar24 == (int *)0x0) {
    iVar9 = unaff_r5[2];
    unaff_r5[2] = (int)piVar29;
    *piVar29 = iVar9;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar29 != 0) {
      piVar24 = *(int **)(*piVar29 + 4);
      if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piVar22 - 1U);
      }
      else if (piVar22 <= piVar24) {
        piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
      }
      *(int **)(*unaff_r5 + (int)piVar24 * 4) = piVar29;
    }
  }
  else {
    *piVar29 = *piVar24;
    *piVar24 = (int)piVar29;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c94e4d4:
  if (unaff_r7[0xe] != 0) {
    FUN_0c94d160();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c94d160();
  }
  piVar29 = (int *)unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
LAB_0c94e644:
    pbVar33 = unaff_r11 + 1;
    uVar14 = (uint)(*unaff_r11 >> 1);
    uVar21 = uVar14;
    pbVar23 = pbVar33;
    if (3 < uVar14) goto LAB_0c94e50c;
LAB_0c94e656:
    uVar17 = uVar14;
    uVar21 = uVar14;
    pbVar23 = pbVar33;
    if (uVar14 != 2) goto LAB_0c94e544;
LAB_0c94e662:
    uVar14 = uVar14 ^ (uint)pbVar33[1] << 8;
  }
  else {
LAB_0c94e500:
    uVar14 = *(uint *)(unaff_r11 + 4);
    pbVar33 = *(byte **)(unaff_r11 + 8);
    uVar21 = uVar14;
    pbVar23 = pbVar33;
    if (uVar14 < 4) goto LAB_0c94e656;
LAB_0c94e50c:
    pbVar33 = pbVar23 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar23;
    uVar14 = uVar21;
    do {
      pbVar3 = pbVar6 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar3;
    } while (pbVar3 != pbVar33);
    uVar17 = uVar21 & 3;
    if ((uVar21 & 3) == 2) goto LAB_0c94e662;
LAB_0c94e544:
    if (uVar17 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar33[2] << 0x10 ^ (uint)pbVar33[1] << 8;
    }
    else if (uVar17 != 1) goto LAB_0c94e558;
  }
  uVar14 = (*pbVar33 ^ uVar14) * 0x5bd1e995;
LAB_0c94e558:
  if (piVar29 != (int *)0x0) {
    uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    uVar17 = (int)piVar29 - 1;
    piVar22 = (int *)(uVar14 ^ uVar14 >> 0xf);
    unaff_r7[5] = uVar17 & (uint)piVar29;
    if ((uVar17 & (uint)piVar29) == 0) {
      piVar24 = (int *)((uint)piVar22 & uVar17);
    }
    else {
      piVar24 = piVar22;
      if (piVar29 <= piVar22) {
        piVar24 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
      }
    }
    piVar15 = *(int **)(*unaff_r5 + (int)piVar24 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        piVar16 = (int *)piVar15[1];
        if (piVar22 == piVar16) {
LAB_0c94e5aa:
          uVar14 = (uint)*(byte *)(piVar15 + 2);
          pbVar33 = (byte *)(piVar15 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
          if (uVar21 == uVar14 >> 1) {
            if (uVar21 != 0) {
              pbVar3 = pbVar23 + -1;
              pbVar6 = pbVar33;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar6 != *pbVar3) break;
                if (pbVar33 + ((uVar14 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c94e6b8;
              }
              goto LAB_0c94e5d6;
            }
            goto LAB_0c94e6b8;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (piVar29 <= piVar16) {
                if (piVar24 !=
                    (int *)((int)piVar16 - (int)piVar29 * ((uint)piVar16 / (uint)piVar29))) {
                  return;
                }
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
                  return;
                }
                piVar16 = (int *)piVar15[1];
                if (piVar16 == piVar22) goto LAB_0c94e5aa;
              }
              if (piVar16 != piVar24) {
                return;
              }
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) {
                return;
              }
              piVar16 = (int *)piVar15[1];
            } while (piVar22 != piVar16);
            goto LAB_0c94e5aa;
          }
          do {
            if (piVar24 != (int *)((uint)piVar16 & uVar17)) {
              return;
            }
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) {
              return;
            }
            piVar16 = (int *)piVar15[1];
          } while (piVar22 != piVar16);
          uVar14 = (uint)*(byte *)(piVar15 + 2);
          pbVar33 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
          if (*(uint *)(pbVar33 + 4) == uVar21) {
            uVar4 = *(undefined4 *)(pbVar33 + 8);
            unaff_r7[3] = (int)pbVar23;
            iVar2 = FUN_0c130b48(uVar4,pbVar23,uVar21);
            pbVar23 = (byte *)unaff_r7[3];
            if (iVar2 == 0) {
LAB_0c94e6b8:
              iVar2 = *(int *)(unaff_r7[4] + 8);
              if (iVar2 == 0) {
                return;
              }
              unaff_r7[4] = (int)pbVar33;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = (int)(piVar15 + 6);
              goto LAB_0c94e6f8;
            }
          }
        }
LAB_0c94e5d6:
      }
    }
  }
  return;
LAB_0c94e6f8:
  piVar24 = (int *)unaff_r7[3];
  piVar22 = *(int **)(unaff_r7[4] + 0x10);
  iVar2 = unaff_r7[5];
  unaff_r7[2] = iVar2 + 8;
  piVar29 = piVar24;
  if (piVar22 != (int *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar14 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          piVar24 = piVar22;
          if ((int)((uint)*(byte *)(piVar24 + 4) << 0x1f) < 0) {
            uVar21 = piVar24[5];
            iVar9 = piVar24[6];
          }
          else {
            uVar21 = (uint)(*(byte *)(piVar24 + 4) >> 1);
            iVar9 = (int)piVar24 + 0x11;
          }
          uVar17 = uVar14;
          if (uVar21 <= uVar14) {
            uVar17 = uVar21;
          }
          iVar10 = FUN_0c130b48(iVar2 + 9,iVar9,uVar17);
          if (iVar10 != 0) break;
          if (uVar14 < uVar21) goto LAB_0c94e7ac;
LAB_0c94e78e:
          iVar9 = FUN_0c130b48(iVar9,iVar2 + 9,uVar17);
          if (iVar9 == 0) {
            if (uVar14 <= uVar21) goto LAB_0c94e6e6;
            piVar22 = (int *)piVar24[1];
          }
          else {
            if (-1 < iVar9) goto LAB_0c94e6e6;
            piVar22 = (int *)piVar24[1];
          }
          if (piVar22 == (int *)0x0) goto LAB_0c94e7c0;
          piVar29 = piVar24 + 1;
        }
        if (-1 < iVar10) goto LAB_0c94e78e;
LAB_0c94e7ac:
        piVar22 = (int *)*piVar24;
        piVar29 = piVar24;
      } while ((int *)*piVar24 != (int *)0x0);
    }
    else {
      uVar14 = *(uint *)(iVar2 + 0xc);
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c94e718:
      do {
        piVar24 = piVar22;
        if ((int)((uint)*(byte *)(piVar24 + 4) << 0x1f) < 0) {
          uVar21 = piVar24[5];
          iVar2 = piVar24[6];
        }
        else {
          uVar21 = (uint)(*(byte *)(piVar24 + 4) >> 1);
          iVar2 = (int)piVar24 + 0x11;
        }
        uVar17 = uVar21;
        if (uVar14 <= uVar21) {
          uVar17 = uVar14;
        }
        iVar9 = FUN_0c130b48(uVar4,iVar2,uVar17);
        if (iVar9 == 0) {
          if (uVar21 <= uVar14) goto LAB_0c94e6d4;
        }
        else if (-1 < iVar9) {
LAB_0c94e6d4:
          iVar2 = FUN_0c130b48(iVar2,uVar4,uVar17);
          if (iVar2 == 0) {
            if (uVar14 <= uVar21) goto LAB_0c94e6e6;
          }
          else if (-1 < iVar2) goto LAB_0c94e6e6;
          if ((int *)piVar24[1] == (int *)0x0) goto LAB_0c94e7c0;
          piVar22 = (int *)piVar24[1];
          piVar29 = piVar24 + 1;
          goto LAB_0c94e718;
        }
        piVar22 = (int *)*piVar24;
        piVar29 = piVar24;
      } while ((int *)*piVar24 != (int *)0x0);
    }
  }
  goto LAB_0c94e7c6;
LAB_0c94e6e6:
  if (*piVar29 != 0) goto LAB_0c94e6ec;
  goto LAB_0c94e7c6;
LAB_0c94e7c0:
  piVar29 = piVar24 + 1;
LAB_0c94e7c6:
  unaff_r5 = (int *)FUN_0c689664(0x1c);
  pbVar23 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar23 << 0x1f) < 0) {
    uVar14 = *(uint *)(pbVar23 + 4);
    uVar4 = *(undefined4 *)(pbVar23 + 8);
    if (uVar14 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar14 << 1);
      iVar2 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar14) goto LAB_0c94eea6;
      uVar21 = uVar14 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar21;
      iVar2 = FUN_0c689664(uVar21);
      uVar21 = unaff_r7[2];
      unaff_r5[6] = iVar2;
      unaff_r5[4] = uVar21 | 1;
      unaff_r5[5] = uVar14;
    }
    func_0x0ca00680(iVar2,uVar4,uVar14 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar23 + 4);
    iVar9 = *(int *)(pbVar23 + 8);
    unaff_r5[4] = *(int *)pbVar23;
    unaff_r5[5] = iVar2;
    unaff_r5[6] = iVar9;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar2 = unaff_r7[4];
  unaff_r5[2] = (int)piVar24;
  *piVar29 = (int)unaff_r5;
  iVar9 = **(int **)(iVar2 + 0xc);
  if (iVar9 != 0) {
    *(int *)(iVar2 + 0xc) = iVar9;
    unaff_r5 = (int *)*piVar29;
  }
  iVar2 = unaff_r7[4];
  piVar29 = *(int **)(iVar2 + 0x10);
  bVar34 = piVar29 == unaff_r5;
  if (bVar34) {
    iVar2 = 1;
  }
  uVar13 = (undefined1)iVar2;
  if (!bVar34) {
    uVar13 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar13;
  if (!bVar34) {
    do {
      piVar22 = (int *)unaff_r5[2];
      if ((char)piVar22[3] != '\0') break;
      piVar15 = (int *)piVar22[2];
      piVar24 = (int *)*piVar15;
      if (piVar22 == piVar24) {
        piVar24 = (int *)piVar15[1];
        if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
          if ((int *)*piVar22 != unaff_r5) {
            piVar29 = (int *)piVar22[1];
            iVar2 = *piVar29;
            piVar22[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar22;
              piVar15 = (int *)piVar22[2];
            }
            piVar29[2] = (int)piVar15;
            piVar24 = (int *)*piVar15;
            if (piVar22 == piVar24) {
              *piVar15 = (int)piVar29;
            }
            if (piVar22 != piVar24) {
              piVar15[1] = (int)piVar29;
            }
            *piVar29 = (int)piVar22;
            piVar22[2] = (int)piVar29;
            piVar15 = (int *)piVar29[2];
            piVar22 = piVar29;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          iVar9 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *(int *)(iVar9 + 4);
          *piVar15 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          piVar22 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar22;
          piVar29 = (int *)*piVar22;
          if (piVar29 == piVar15) {
            *piVar22 = iVar9;
          }
          if (piVar29 != piVar15) {
            piVar22[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
        if ((int *)*piVar22 == unaff_r5) {
          iVar2 = unaff_r5[1];
          *piVar22 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar22;
            piVar15 = (int *)piVar22[2];
          }
          unaff_r5[2] = (int)piVar15;
          piVar29 = (int *)*piVar15;
          if (piVar22 == piVar29) {
            *piVar15 = (int)unaff_r5;
          }
          if (piVar22 != piVar29) {
            piVar15[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar22;
          piVar22[2] = (int)unaff_r5;
          piVar15 = (int *)unaff_r5[2];
          piVar22 = unaff_r5;
        }
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar29 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar2 = *piVar29;
        piVar15[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar15;
        }
        puVar7 = (undefined4 *)piVar15[2];
        piVar29[2] = (int)puVar7;
        piVar22 = (int *)*puVar7;
        if (piVar22 == piVar15) {
          *puVar7 = piVar29;
        }
        if (piVar22 != piVar15) {
          puVar7[1] = piVar29;
        }
        *piVar29 = (int)piVar15;
        piVar15[2] = (int)piVar29;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c94e6ec;
      }
      *(undefined1 *)(piVar22 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar29 == piVar15;
      *(undefined1 *)(piVar24 + 3) = 1;
      unaff_r5 = piVar15;
    } while (piVar29 != piVar15);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c94e6ec:
  iVar2 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  goto LAB_0c94e6f8;
code_r0x0c94f866:
  *puVar27 = *puVar28;
  *puVar28 = *(uint *)puRam2013d9b0[(int)puVar25];
  *(uint **)puRam2013d9b0[(int)puVar25] = puVar28;
  puVar28 = (uint *)*puVar27;
  goto joined_r0x0c94f856;
code_r0x0c94f5ce:
  *puVar27 = *puVar12;
  *puVar12 = *(uint *)puRam2013d9b0[(int)puVar28];
  *(uint **)puRam2013d9b0[(int)puVar28] = puVar12;
  puVar12 = (uint *)*puVar27;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar19 = *puVar12;
  *puVar12 = *(uint *)puRam2013d9b0[(int)puVar32];
  *(uint **)puRam2013d9b0[(int)puVar32] = puVar12;
  puVar12 = (uint *)*puVar19;
  goto joined_r0x0c94f43e;
}


