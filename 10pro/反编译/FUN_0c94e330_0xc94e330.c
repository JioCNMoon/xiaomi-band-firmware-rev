// FUN_0c94e330 @ 0xc94e330  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */

void FUN_0c94e330(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 uVar14;
  undefined4 in_r3;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  undefined4 unaff_r4;
  byte *pbVar23;
  int *piVar24;
  uint *puVar25;
  uint *puVar26;
  int *unaff_r5;
  uint *puVar27;
  uint *puVar28;
  undefined4 *unaff_r7;
  int *piVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  byte *unaff_r11;
  uint uVar34;
  uint *puVar35;
  byte *pbVar36;
  bool bVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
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
  
  *unaff_r7 = in_r3;
  unaff_r7[7] = unaff_r4;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  if ((*(byte *)(unaff_r7 + 10) & 1) == 0) {
    uVar30 = (uint)(*(byte *)(unaff_r7 + 10) >> 1);
    unaff_r7[5] = (int)unaff_r7 + 0x29;
  }
  else {
    uVar30 = unaff_r7[0xb];
    unaff_r7[5] = unaff_r7[0xc];
  }
  uVar15 = uVar30;
  if (uVar30 < 4) {
    pbVar23 = (byte *)unaff_r7[5];
    uVar18 = uVar30;
  }
  else {
    pbVar23 = (byte *)unaff_r7[5] + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar36 = (byte *)unaff_r7[5];
    do {
      pbVar7 = pbVar36 + 4;
      uVar15 = (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar15 * 0x5bd1e995;
      pbVar36 = pbVar7;
    } while (pbVar7 != pbVar23);
    uVar18 = uVar30 & 3;
  }
  if (uVar18 == 2) {
LAB_0c94ea0c:
    uVar15 = uVar15 ^ (uint)pbVar23[1] << 8;
LAB_0c94e39a:
    uVar15 = (*pbVar23 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar18 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar23[2] << 0x10;
      goto LAB_0c94ea0c;
    }
    if (uVar18 == 1) goto LAB_0c94e39a;
  }
  piVar29 = (int *)unaff_r5[1];
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  piVar24 = (int *)(uVar15 ^ uVar15 >> 0xf);
  if (piVar29 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar15 = (int)piVar29 - 1;
    unaff_r7[1] = (uint)piVar29 & uVar15;
    if (((uint)piVar29 & uVar15) == 0) {
      piVar3 = (int *)((uint)piVar24 & uVar15);
    }
    else {
      piVar3 = piVar24;
      if (piVar29 <= piVar24) {
        piVar3 = (int *)((int)piVar24 - (int)piVar29 * ((uint)piVar24 / (uint)piVar29));
      }
    }
    piVar16 = *(int **)(*unaff_r5 + (int)piVar3 * 4);
    unaff_r7[2] = (int)piVar3 << 2;
    if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
      unaff_r7[3] = unaff_r5;
      do {
        piVar17 = (int *)piVar16[1];
        if (piVar24 == piVar17) {
LAB_0c94e410:
          uVar18 = (uint)*(byte *)(piVar16 + 2);
          piVar17 = piVar16 + 2;
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c94e41c;
LAB_0c94e978:
          if (uVar30 == uVar18 >> 1) {
            if (uVar30 != 0) {
              pcVar10 = (char *)(unaff_r7[5] + -1);
              piVar20 = piVar17;
              while( true ) {
                piVar20 = (int *)((int)piVar20 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar20 != *pcVar10) break;
                if ((char *)((int)piVar17 + ((uVar18 >> 1) - (int)piVar20)) == (char *)0x0)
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
              if (piVar29 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar29 * ((uint)piVar17 / (uint)piVar29));
              }
              if ((piVar3 != piVar17) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
              goto LAB_0c94e43c;
              piVar17 = (int *)piVar16[1];
            } while (piVar24 != piVar17);
            goto LAB_0c94e410;
          }
          do {
            if ((piVar3 != (int *)((uint)piVar17 & uVar15)) ||
               (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c94e43c;
            piVar17 = (int *)piVar16[1];
          } while (piVar24 != piVar17);
          uVar18 = (uint)*(byte *)(piVar16 + 2);
          piVar17 = piVar16 + 2;
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c94e978;
LAB_0c94e41c:
          if ((piVar17[1] == uVar30) &&
             (iVar2 = FUN_0c130b48(piVar17[2],unaff_r7[5],uVar30), iVar2 == 0)) {
LAB_0c94e9a8:
            unaff_r5 = (int *)unaff_r7[3];
            goto LAB_0c94e4d4;
          }
        }
LAB_0c94e436:
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
LAB_0c94e43c:
      unaff_r5 = (int *)unaff_r7[3];
    }
  }
  piVar3 = (int *)FUN_0c689664(0x20);
  if (piVar3 + 2 != (int *)0x0) {
    iVar33 = unaff_r7[0xe];
    iVar31 = unaff_r7[0xf];
    piVar3[5] = unaff_r7[0xd];
    piVar3[6] = iVar33;
    iVar2 = unaff_r7[10];
    iVar8 = unaff_r7[0xb];
    iVar11 = unaff_r7[0xc];
    piVar3[7] = iVar31;
    unaff_r7[10] = 0;
    piVar3[2] = iVar2;
    piVar3[3] = iVar8;
    piVar3[4] = iVar11;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar31 == 0) {
      piVar3[5] = (int)(piVar3 + 6);
    }
    else {
      *(int **)(iVar33 + 8) = piVar3 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar39 = (float)unaff_r5[4];
  fVar41 = (float)(unaff_r5[3] + 1);
  fVar40 = (float)piVar29 * fVar39;
  piVar3[1] = (int)piVar24;
  *piVar3 = 0;
  if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
    if (piVar29 == (int *)0x0) {
      piVar16 = (int *)0x1;
      goto LAB_0c94ea24;
    }
    iVar2 = *unaff_r5;
    iVar8 = unaff_r7[2];
  }
  else {
    piVar16 = (int *)((int)piVar29 * 2);
    if (piVar29 < (int *)0x3) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    else if (((int)piVar29 - 1U & (uint)piVar29) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
LAB_0c94ea24:
    fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
    if (piVar17 < piVar16) {
      piVar17 = piVar16;
    }
    if (piVar17 == (int *)0x1) {
      piVar29 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar29) {
        piVar17 = (int *)0x2;
        goto LAB_0c94eb54;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar9;
      if (iVar2 != 0) {
        piVar17 = (int *)0x2;
LAB_0c94ea6c:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar9 = (undefined4 *)*unaff_r5;
        goto LAB_0c94ea76;
      }
      piVar17 = (int *)0x2;
      *puVar9 = 0;
      unaff_r5[1] = 2;
LAB_0c94ea88:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar17 * 4 == iVar2) break;
        puVar9 = (undefined4 *)*unaff_r5;
      }
      piVar29 = (int *)unaff_r5[2];
      if (piVar29 != (int *)0x0) {
        uVar30 = (int)piVar17 - 1;
        piVar16 = (int *)piVar29[1];
        if ((uVar30 & (uint)piVar17) == 0) {
LAB_0c94ed6c:
          *(int **)(*unaff_r5 + ((uint)piVar16 & uVar30) * 4) = unaff_r5 + 2;
          uVar15 = (uint)piVar16 & uVar30;
          piVar16 = (int *)*piVar29;
          while (piVar17 = piVar16, piVar17 != (int *)0x0) {
            uVar18 = piVar17[1] & uVar30;
            if (uVar18 != uVar15) {
              if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar18 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar17;
                *piVar17 = **(int **)(*unaff_r5 + uVar18 * 4);
                **(undefined4 **)(*unaff_r5 + uVar18 * 4) = piVar17;
                uVar18 = uVar15;
                piVar17 = piVar29;
              }
            }
            uVar15 = uVar18;
            piVar29 = piVar17;
            piVar16 = (int *)*piVar17;
          }
        }
        else {
          if (piVar17 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
          }
          *(int **)(*unaff_r5 + (int)piVar16 * 4) = unaff_r5 + 2;
          for (piVar20 = (int *)*piVar29; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            piVar12 = (int *)piVar20[1];
            if (piVar17 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
            }
            if (piVar12 != piVar16) {
              if (*(int *)(*unaff_r5 + (int)piVar12 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar12 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r5 + (int)piVar12 * 4);
                **(int **)(*unaff_r5 + (int)piVar12 * 4) = (int)piVar20;
                piVar12 = piVar16;
                piVar20 = piVar29;
              }
            }
            piVar29 = piVar20;
            piVar16 = piVar12;
          }
        }
      }
      goto LAB_0c94eb1a;
    }
    if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
      piVar17 = (int *)FUN_0c14b6ec(piVar17);
    }
    piVar29 = (int *)unaff_r5[1];
    if (piVar29 < piVar17) {
      if (piVar17 < (int *)0x40000000) {
        puVar9 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar2 != 0) goto LAB_0c94ea6c;
LAB_0c94ea76:
        uVar30 = 0;
        unaff_r5[1] = (int)piVar17;
        *puVar9 = 0;
        if (piVar17 != (int *)0x1) {
          puVar9 = (undefined4 *)*unaff_r5;
          goto LAB_0c94ea88;
        }
        piVar29 = (int *)unaff_r5[2];
        if (piVar29 != (int *)0x0) {
          piVar16 = (int *)piVar29[1];
          goto LAB_0c94ed6c;
        }
        goto LAB_0c94eb1a;
      }
LAB_0c94eea6:
      heapcheck();
      piStack_24 = piVar24;
      piStack_20 = unaff_r5;
      piStack_1c = piVar3;
      puStack_34 = (uint *)FUN_0c689664(0x20);
      uStack_2c = CONCAT31(uStack_2c._1_3_,2);
      piVar29 = (int *)0x2013d9b0;
      *(byte *)((int)puStack_34 + 0x11) = 0;
      uVar18 = uRam2cca79ec;
      uVar15 = uRam2cca79e4;
      uVar30 = uRam2cca79e0;
      puVar26 = puRam2013d9b4;
      auStack_3c = (undefined1  [4])0x21;
      puStack_38 = (uint *)0x11;
      puStack_30 = &UNK_0ca0c591;
      puStack_34[2] = uRam2cca79e8;
      bVar1 = bRam2cca79f0;
      *puStack_34 = uVar30;
      puStack_34[1] = uVar15;
      puStack_34[3] = uVar18;
      *(byte *)(puStack_34 + 4) = bVar1;
      if (puVar26 != (uint *)0x0) {
        puVar21 = (uint *)0x0;
        do {
          puRam2013d9b0[(int)puVar21] = 0;
          puVar22 = puRam2013d9b8;
          puVar21 = (uint *)((int)puVar21 + 1);
        } while (puVar26 != puVar21);
        puRam2013d9b8 = (uint *)0x0;
        uRam2013d9bc = 0;
        if (puVar22 != (uint *)0x0) {
          puStack_54 = (uint *)auStack_3c;
          puVar26 = puVar22 + 2;
          FUN_0c15daf8(puVar26,puStack_54);
          puVar22[5] = (uint)puStack_30;
          *(byte *)(puVar22 + 6) = (byte)uStack_2c;
          if ((int)((uint)(byte)puVar22[2] << 0x1f) < 0) {
            puVar27 = (uint *)puVar22[3];
            puVar21 = (uint *)puVar22[4];
          }
          else {
            puVar27 = (uint *)(uint)(byte)((byte)puVar22[2] >> 1);
            puVar21 = (uint *)((int)puVar22 + 9);
          }
          puVar35 = (uint *)*puVar22;
          puVar13 = puVar21;
          puVar28 = puVar27;
          if ((uint *)0x3 < puVar27) {
            puVar6 = (uint *)(((uint)(puVar27 + -1) & 0xfffffffc) + 4 + (int)puVar21);
            puVar25 = puVar27;
            do {
              puVar13 = puVar21 + 1;
              puVar25 = (uint *)((int)puVar25 * 0x5bd1e995 ^
                                (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995
                                );
              puVar21 = puVar13;
            } while (puVar13 != puVar6);
            puVar28 = (uint *)((uint)puVar27 & 3);
            puVar21 = puVar6;
            puVar27 = puVar25;
          }
          if (puVar28 == (uint *)0x2) {
LAB_0c94f8fe:
            puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar21 + 1) << 8);
LAB_0c94ef92:
            puVar13 = (uint *)0x5bd1e995;
            puVar27 = (uint *)(((uint)(byte)*puVar21 ^ (uint)puVar27) * 0x5bd1e995);
          }
          else {
            if (puVar28 == (uint *)0x3) {
              puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10);
              goto LAB_0c94f8fe;
            }
            if (puVar28 == (uint *)0x1) goto LAB_0c94ef92;
          }
          uVar30 = ((uint)puVar27 ^ (uint)puVar27 >> 0xd) * 0x5bd1e995;
          puVar27 = (uint *)(uVar30 ^ uVar30 >> 0xf);
          puVar22[1] = (uint)puVar27;
          puVar21 = puRam2013d9b4;
          if (puRam2013d9b4 == (uint *)0x0) {
            fVar39 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
            puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar26 < (uint *)0x2) {
              puVar21 = (uint *)FUN_0c689664(8);
              if (puRam2013d9b0 != (uint *)0x0) {
                puVar26 = (uint *)0x2;
                puVar27 = puRam2013d9b0;
                puRam2013d9b0 = puVar21;
                goto LAB_0c94f808;
              }
              puRam2013d9b0 = puVar21;
              *puVar21 = 0;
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
              puVar21 = puRam2013d9b4;
              if (puRam2013d9b8 != (uint *)0x0) {
                pbVar23 = (byte *)((int)puVar26 + -1);
                puVar13 = (uint *)puRam2013d9b8[1];
                if (((uint)pbVar23 & (uint)puVar26) != 0) {
                  if (puVar26 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar26 * ((uint)puVar13 / (uint)puVar26)
                                      );
                  }
                  puRam2013d9b0[(int)puVar13] = 0x2013d9b8;
                  puVar28 = (uint *)*puVar27;
joined_r0x0c94f856:
                  puVar21 = puRam2013d9b4;
                  if (puVar28 != (uint *)0x0) {
                    do {
                      puVar25 = (uint *)puVar28[1];
                      if (puVar26 <= puVar25) {
                        puVar25 = (uint *)((int)puVar25 -
                                          (int)puVar26 * ((uint)puVar25 / (uint)puVar26));
                      }
                      if (puVar25 != puVar13) {
                        if (puRam2013d9b0[(int)puVar25] != 0) goto code_r0x0c94f866;
                        puRam2013d9b0[(int)puVar25] = (uint)puVar27;
                      }
                      puVar6 = (uint *)*puVar28;
                      puVar27 = puVar28;
                      puVar28 = puVar6;
                      puVar21 = puRam2013d9b4;
                      puVar13 = puVar25;
                      if (puVar6 == (uint *)0x0) break;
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
              bVar38 = (uint *)0x3fffffff < puVar26;
              bVar37 = puVar26 == (uint *)0x40000000;
              if (bVar38) goto LAB_0c94fd6c;
              puVar21 = (uint *)FUN_0c689664((int)puVar26 << 2);
              bVar37 = puRam2013d9b0 != (uint *)0x0;
              puVar27 = puRam2013d9b0;
              puRam2013d9b0 = puVar21;
              if (bVar37) {
LAB_0c94f808:
                FUN_0c688864(puVar27,(int)puRam2013d9b4 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam2013d9b4 = puVar26;
              *puRam2013d9b0 = 0;
              if (puVar26 != (uint *)0x1) goto LAB_0c94f81e;
              puVar21 = puRam2013d9b4;
              if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
              puVar13 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
              puVar26 = puRam2013d9b8;
              puRam2013d9b0[(uint)puVar13 & (uint)pbVar23] = 0x2013d9b8;
              uVar30 = (uint)puVar13 & (uint)pbVar23;
              puVar21 = (uint *)*puVar26;
              while (puVar27 = puVar21, puVar21 = puRam2013d9b4, puVar27 != (uint *)0x0) {
                uVar15 = puVar27[1] & (uint)pbVar23;
                if (uVar15 != uVar30) {
                  if (puRam2013d9b0[uVar15] == 0) {
                    puRam2013d9b0[uVar15] = (uint)puVar26;
                  }
                  else {
                    *puVar26 = *puVar27;
                    *puVar27 = *(uint *)puRam2013d9b0[uVar15];
                    *(uint **)puRam2013d9b0[uVar15] = puVar27;
                    uVar15 = uVar30;
                    puVar27 = puVar26;
                  }
                }
                uVar30 = uVar15;
                puVar26 = puVar27;
                puVar21 = (uint *)*puVar27;
              }
            }
LAB_0c94f8a0:
            uVar30 = (uint)puVar21 & (uint)((int)puVar21 + -1);
            puVar27 = (uint *)puVar22[1];
            puVar13 = (uint *)((int)puVar21 + -1);
            puVar25 = puRam2013d9b0;
joined_r0x0c94f8b2:
            puRam2013d9b0 = puVar25;
            if (uVar30 != 0) {
              if (puVar21 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar21 * ((uint)puVar27 / (uint)puVar21));
              }
              puVar9 = (undefined4 *)puVar25[(int)puVar27];
              puVar25 = puVar22;
              goto joined_r0x0c94f8c2;
            }
            puVar27 = (uint *)((uint)puVar27 & (uint)puVar13);
          }
          else {
            puVar13 = (uint *)((int)puRam2013d9b4 + -1);
            uVar30 = (uint)puRam2013d9b4 & (uint)puVar13;
            puStack_4c = puVar13;
            if (uVar30 == 0) {
              puVar25 = (uint *)((uint)puVar13 & (uint)puVar27);
              puVar9 = (undefined4 *)puRam2013d9b0[(int)puVar25];
              if (puVar9 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
              puVar28 = (uint *)*puVar9;
              if (puVar28 == (uint *)0x0) goto LAB_0c94f946;
              puStack_58 = puVar22;
              puStack_50 = puVar35;
              do {
                puVar35 = (uint *)puVar28[1];
                if (puVar27 != puVar35) {
                  if (uVar30 == 0) {
                    do {
                      puVar13 = puStack_4c;
                      if ((puVar25 != (uint *)((uint)puVar35 & (uint)puStack_4c)) ||
                         (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)) goto LAB_0c94f04c;
                      puVar35 = (uint *)puVar28[1];
                    } while (puVar27 != puVar35);
                  }
                  else {
                    do {
                      if (puVar21 <= puVar35) {
                        puVar13 = (uint *)((uint)puVar35 / (uint)puVar21);
                        puVar35 = (uint *)((int)puVar35 - (int)puVar21 * (int)puVar13);
                      }
                      if ((puVar25 != puVar35) ||
                         (puVar28 = (uint *)*puVar28, puVar28 == (uint *)0x0)) goto LAB_0c94f04c;
                      puVar35 = (uint *)puVar28[1];
                    } while (puVar27 != puVar35);
                  }
                }
                bVar1 = (byte)puVar28[2];
                if ((bVar1 & 1) == 0) {
                  puVar13 = (uint *)(uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) goto LAB_0c94f762;
                  if (puVar13 != (uint *)(uint)(byte)((byte)*puVar26 >> 1)) goto LAB_0c94f046;
                  pbVar23 = (byte *)((int)puVar22 + 9);
LAB_0c94f77a:
                  puVar35 = puStack_50;
                  if (puVar13 == (uint *)0x0) goto LAB_0c94f0b4;
                  pbVar23 = pbVar23 + -1;
                  puVar6 = puVar28 + 2;
                  while( true ) {
                    puVar6 = (uint *)((int)puVar6 + 1);
                    pbVar23 = pbVar23 + 1;
                    if (*(byte *)puVar6 != *pbVar23) break;
                    if ((byte *)((int)puVar28 + (int)((int)puVar13 + (8 - (int)puVar6))) ==
                        (byte *)0x0) goto LAB_0c94f0b4;
                  }
                }
                else {
                  puVar13 = (uint *)puVar28[3];
                  if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
LAB_0c94f762:
                    if ((uint *)puVar22[3] == puVar13) {
                      pbVar23 = (byte *)puVar22[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c94f77a;
                      uVar15 = puVar28[4];
                      goto LAB_0c94f03c;
                    }
                  }
                  else if (puVar13 == (uint *)(uint)(byte)((byte)*puVar26 >> 1)) {
                    uVar15 = puVar28[4];
                    pbVar23 = (byte *)((int)puVar22 + 9);
LAB_0c94f03c:
                    iVar2 = FUN_0c130b48(uVar15,pbVar23);
                    puVar35 = puStack_50;
                    if (iVar2 == 0) goto LAB_0c94f0b4;
                  }
                }
LAB_0c94f046:
                puVar28 = (uint *)*puVar28;
              } while (puVar28 != (uint *)0x0);
LAB_0c94f04c:
              fVar40 = (float)(uRam2013d9bc + 1);
              fVar39 = (float)puVar21 * fRam2013d9c0;
              puVar22 = puStack_58;
              puVar35 = puStack_50;
              if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
              goto LAB_0c94f96e;
              uVar30 = (uint)puVar21 & (uint)puStack_4c;
              puVar13 = puStack_4c;
              puVar25 = puRam2013d9b0;
              goto joined_r0x0c94f8b2;
            }
            puVar25 = puVar27;
            if (puRam2013d9b4 <= puVar27) {
              puVar25 = (uint *)((int)puVar27 -
                                (int)puRam2013d9b4 * ((uint)puVar27 / (uint)puRam2013d9b4));
            }
            puVar9 = (undefined4 *)puRam2013d9b0[(int)puVar25];
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
            fVar40 = (float)(uRam2013d9bc + 1);
            fVar39 = (float)puRam2013d9b4 * fRam2013d9c0;
            puVar25 = puRam2013d9b0;
            if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
            goto joined_r0x0c94f8b2;
LAB_0c94f96e:
            puVar25 = (uint *)((int)puVar21 * 2);
            if (puVar21 < (uint *)0x3) {
              fVar39 = (float)FPRoundInt(fVar40 / fRam2013d9c0,0x20,1,0);
              puVar21 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar26 = (uint *)((int)puVar25 + 1);
              if ((uint *)((int)puVar25 + 1) < puVar21) {
                puVar26 = puVar21;
              }
              puVar27 = (uint *)((int)puVar26 + -1);
              if (((uint)puVar27 & (uint)puVar26) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
              puVar26 = (uint *)FUN_0c14b6ec(puVar26);
              puVar21 = puRam2013d9b4;
LAB_0c94f9a6:
              if (puVar21 < puVar26) goto LAB_0c94f7f2;
              if (puVar26 < puVar21) goto LAB_0c94f9b0;
              goto LAB_0c94f8a0;
            }
            fVar39 = (float)FPRoundInt(fVar40 / fRam2013d9c0,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (uVar30 != 0) {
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
            fVar39 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
            puVar25 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            puVar28 = puVar26;
            if (((uint *)0x2 < puVar21) &&
               (puVar27 = (uint *)((int)puVar21 + -1), ((uint)puVar27 & (uint)puVar21) == 0)) {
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
              puVar21 = (uint *)FUN_0c689664((int)puVar28 * 4);
              puVar26 = puRam2013d9b0;
              bVar37 = puRam2013d9b0 != (uint *)0x0;
              puRam2013d9b0 = puVar21;
              if (bVar37) {
                FUN_0c688864(puVar26,(int)puRam2013d9b4 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam2013d9b4 = puVar28;
              *puRam2013d9b0 = 0;
              if (puVar28 == (uint *)0x1) {
                puVar21 = puRam2013d9b4;
                if (puRam2013d9b8 != (uint *)0x0) {
                  puVar26 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
                  puVar27 = puRam2013d9b8;
                  puRam2013d9b0[(uint)puVar26 & (uint)pbVar23] = 0x2013d9b8;
                  uVar30 = (uint)puVar26 & (uint)pbVar23;
                  puVar26 = (uint *)*puVar27;
                  while (puVar13 = puVar26, puVar21 = puRam2013d9b4, puVar13 != (uint *)0x0) {
                    uVar15 = puVar13[1] & (uint)pbVar23;
                    if (uVar15 != uVar30) {
                      if (puRam2013d9b0[uVar15] == 0) {
                        puRam2013d9b0[uVar15] = (uint)puVar27;
                      }
                      else {
                        *puVar27 = *puVar13;
                        *puVar13 = *(uint *)puRam2013d9b0[uVar15];
                        *(uint **)puRam2013d9b0[uVar15] = puVar13;
                        uVar15 = uVar30;
                        puVar13 = puVar27;
                      }
                    }
                    uVar30 = uVar15;
                    puVar27 = puVar13;
                    puVar26 = (uint *)*puVar13;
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
                puVar21 = puRam2013d9b4;
                if (puRam2013d9b8 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puVar28 + -1);
                  puVar26 = (uint *)puRam2013d9b8[1];
                  if (((uint)pbVar23 & (uint)puVar28) == 0) goto LAB_0c94fd0c;
                  if (puVar28 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar28 * ((uint)puVar26 / (uint)puVar28)
                                      );
                  }
                  puRam2013d9b0[(int)puVar26] = 0x2013d9b8;
                  puVar21 = (uint *)*puVar27;
                  while (puVar13 = puVar21, puVar21 = puRam2013d9b4, puVar13 != (uint *)0x0) {
                    puVar25 = (uint *)puVar13[1];
                    if (puVar28 <= puVar25) {
                      puVar25 = (uint *)((int)puVar25 -
                                        (int)puVar28 * ((uint)puVar25 / (uint)puVar28));
                    }
                    if (puVar25 != puVar26) {
                      if (puRam2013d9b0[(int)puVar25] == 0) {
                        puRam2013d9b0[(int)puVar25] = (uint)puVar27;
                      }
                      else {
                        *puVar27 = *puVar13;
                        *puVar13 = *(uint *)puRam2013d9b0[(int)puVar25];
                        *(uint **)puRam2013d9b0[(int)puVar25] = puVar13;
                        puVar13 = puVar27;
                        puVar25 = puVar26;
                      }
                    }
                    puVar26 = puVar25;
                    puVar27 = puVar13;
                    puVar21 = (uint *)*puVar13;
                  }
                }
              }
              goto LAB_0c94f8a0;
            }
            puVar25 = (uint *)FUN_0c14b6ec(puVar25);
            if (puVar26 < puVar25) {
LAB_0c94fae2:
              bVar37 = puVar21 <= puVar25;
              puVar28 = puVar25;
              puVar21 = puRam2013d9b4;
              if (bVar37) goto LAB_0c94f8a0;
LAB_0c94f9f8:
              bVar38 = (uint *)0x3fffffff < puVar28;
              bVar37 = puVar28 == (uint *)0x40000000;
              if (bVar38) goto LAB_0c94fd6c;
              goto LAB_0c94fa00;
            }
LAB_0c94fb82:
            puVar21 = puRam2013d9b0;
            if (puVar26 != (uint *)0x0) goto LAB_0c94f9f8;
            bVar37 = puRam2013d9b0 != (uint *)0x0;
            puVar25 = puRam2013d9b0;
            puRam2013d9b0 = puVar26;
            if (bVar37) {
              FUN_0c688864(puVar21,(int)puRam2013d9b4 << 2);
              puVar25 = puRam2013d9b0;
            }
            puVar13 = (uint *)0xffffffff;
            puVar27 = (uint *)puVar22[1];
            puVar21 = (uint *)0x0;
            puRam2013d9b4 = puVar26;
          }
          uVar30 = 0;
          puVar9 = (undefined4 *)puVar25[(int)puVar27];
          puVar25 = puVar22;
joined_r0x0c94f8c2:
          if (puVar9 == (undefined4 *)0x0) {
            *puVar25 = (uint)puRam2013d9b8;
            puRam2013d9b8 = puVar25;
            puRam2013d9b0[(int)puVar27] = 0x2013d9b8;
            puVar26 = puRam2013d9b0;
            if (*puVar25 != 0) {
              puVar22 = *(uint **)(*puVar25 + 4);
              if (uVar30 == 0) {
                puVar22 = (uint *)((uint)puVar22 & (uint)puVar13);
              }
              else if (puVar21 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
              }
              puRam2013d9b0[(int)puVar22] = (uint)puVar25;
              puVar13 = puVar26;
            }
          }
          else {
            puVar13 = (uint *)*puVar9;
            *puVar25 = (uint)puVar13;
            *puVar9 = puVar25;
          }
          uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
          puVar22 = puVar25;
          if (puVar35 == (uint *)0x0) goto LAB_0c94f2a0;
          puVar13 = (uint *)(uint)(byte)puVar35[2];
          puVar26 = (uint *)*puVar35;
          if ((int)puVar13 << 0x1f < 0) goto LAB_0c94f0e8;
          do {
            FUN_0c688864(puVar35,0x1c);
            puVar35 = puVar26;
            while( true ) {
              if (puVar35 == (uint *)0x0) goto LAB_0c94f2a0;
              puVar13 = (uint *)(uint)(byte)puVar35[2];
              puVar26 = (uint *)*puVar35;
              if (-1 < (int)puVar13 << 0x1f) break;
LAB_0c94f0e8:
              FUN_0c688864(puVar35[4],puVar35[2] & 0xfffffffe);
              FUN_0c688864(puVar35,0x1c);
              puVar35 = puVar26;
            }
          } while( true );
        }
      }
      puVar21 = puRam2013d9b4;
      puStack_54 = (uint *)auStack_3c;
      uVar30 = 0x11;
      puVar26 = puStack_34;
      do {
        puVar22 = puVar26 + 1;
        uVar30 = uVar30 * 0x5bd1e995 ^
                 (*puVar26 * 0x5bd1e995 ^ *puVar26 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar26 = puVar22;
      } while (puVar22 != puStack_34 + 4);
      uVar30 = ((byte)puStack_34[4] ^ uVar30) * 0x5bd1e995;
      puVar22 = (uint *)0x11;
      puVar13 = (uint *)0x5bd1e995;
      uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
      puVar26 = (uint *)(uVar30 ^ uVar30 >> 0xf);
      puVar27 = puStack_58;
      if (puRam2013d9b4 == (uint *)0x0) {
        puStack_4c = puRam2013d9b4;
      }
      else {
        pbVar23 = (byte *)((int)puRam2013d9b4 + -1);
        puStack_50 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar23);
        if (puStack_50 == (uint *)0x0) {
          puVar35 = (uint *)((uint)puVar26 & (uint)pbVar23);
        }
        else {
          puVar35 = puVar26;
          if (puRam2013d9b4 <= puVar26) {
            puVar35 = (uint *)((int)puVar26 -
                              (int)puRam2013d9b4 * ((uint)puVar26 / (uint)puRam2013d9b4));
          }
        }
        puStack_4c = (uint *)((int)puVar35 << 2);
        puVar13 = puStack_4c;
        if ((int *)puRam2013d9b0[(int)puVar35] != (int *)0x0) {
          puStack_58 = puStack_34;
          for (piVar24 = *(int **)puRam2013d9b0[(int)puVar35]; piVar24 != (int *)0x0;
              piVar24 = (int *)*piVar24) {
            puVar28 = (uint *)piVar24[1];
            if (puVar26 == puVar28) {
LAB_0c94f1f0:
              uVar30 = (uint)*(byte *)(piVar24 + 2);
              pbVar36 = (byte *)(piVar24 + 2);
              puVar13 = (uint *)(uVar30 << 0x1f);
              if ((int)puVar13 < 0) goto LAB_0c94f1fc;
LAB_0c94f338:
              if (uVar30 >> 1 == 0x11) {
                pbVar4 = (byte *)((int)puStack_58 + -1);
                pbVar7 = pbVar36;
                while( true ) {
                  pbVar7 = pbVar7 + 1;
                  pbVar4 = pbVar4 + 1;
                  puVar13 = (uint *)(uint)*pbVar4;
                  if ((uint *)(uint)*pbVar7 != puVar13) break;
                  puVar13 = (uint *)(pbVar36 + -(int)pbVar7);
                  if ((byte *)((int)puVar13 + (uVar30 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
                }
              }
            }
            else {
              puVar13 = puStack_50;
              puVar27 = puStack_58;
              if (puStack_50 != (uint *)0x0) {
                do {
                  if (puVar21 <= puVar28) {
                    puVar13 = (uint *)((uint)puVar28 / (uint)puVar21);
                    puVar28 = (uint *)((int)puVar28 - (int)puVar21 * (int)puVar13);
                  }
                  if ((puVar35 != puVar28) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                  goto LAB_0c94f21a;
                  puVar28 = (uint *)piVar24[1];
                } while (puVar26 != puVar28);
                goto LAB_0c94f1f0;
              }
              do {
                if ((puVar35 != (uint *)((uint)pbVar23 & (uint)puVar28)) ||
                   (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c94f21a;
                puVar28 = (uint *)piVar24[1];
              } while (puVar26 != puVar28);
              uVar30 = (uint)*(byte *)(piVar24 + 2);
              pbVar36 = (byte *)(piVar24 + 2);
              puVar13 = (uint *)(uVar30 << 0x1f);
              if (-1 < (int)puVar13) goto LAB_0c94f338;
LAB_0c94f1fc:
              if ((*(int *)(pbVar36 + 4) == 0x11) &&
                 (puVar13 = puVar22, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar36 + 8),puStack_58),
                 iVar2 == 0)) goto LAB_0c94f2a0;
            }
            puVar27 = puStack_58;
          }
        }
      }
LAB_0c94f21a:
      puStack_58 = puVar27;
      puVar22 = (uint *)FUN_0c689664(0x1c);
      puVar28 = puVar22 + 2;
      if (puVar28 != (uint *)0x0) {
        if (((uint)auStack_3c & 1) == 0) {
          uVar30 = puStack_54[1];
          uVar15 = puStack_54[2];
          *puVar28 = *puStack_54;
          puVar22[3] = uVar30;
          puVar22[4] = uVar15;
        }
        else {
          uVar30 = puStack_54[1];
          uVar15 = puStack_54[2];
          if (uVar30 < 0xb) {
            *(byte *)(puVar22 + 2) = (byte)(uVar30 << 1);
            pbVar23 = (byte *)((int)puVar22 + 9);
          }
          else {
            bVar38 = 0xffffffee < uVar30;
            bVar37 = uVar30 == 0xffffffef;
            puVar27 = puStack_54;
            if (0xffffffef < uVar30) goto LAB_0c94fd6c;
            puStack_50 = (uint *)(uVar30 + 0x10 & 0xfffffff0);
            pbVar23 = (byte *)FUN_0c689664(puStack_50);
            puVar22[4] = (uint)pbVar23;
            puVar22[2] = (uint)puStack_50 | 1;
            puVar22[3] = uVar30;
          }
          func_0x0ca00680(pbVar23,uVar15,uVar30 + 1);
        }
        puVar22[5] = (uint)puStack_30;
        puVar22[6] = uStack_2c;
      }
      fVar39 = fRam2013d9c0;
      fVar41 = (float)(uRam2013d9bc + 1);
      fVar40 = (float)puVar21 * fRam2013d9c0;
      puVar13 = (uint *)0x0;
      puVar22[1] = (uint)puVar26;
      *puVar22 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        puVar27 = puRam2013d9b0;
        if (puVar21 != (uint *)0x0) goto LAB_0c94f288;
        puVar27 = (uint *)0x1;
      }
      else {
        puVar27 = (uint *)((int)puVar21 * 2);
        if (puVar21 < (uint *)0x3) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
        else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
      }
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar28 < puVar27) {
        puVar28 = puVar27;
      }
      if (puVar28 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d9b4) {
          puVar28 = (uint *)0x2;
          puVar27 = (uint *)0x1;
          goto LAB_0c94f4fe;
        }
        puVar21 = (uint *)FUN_0c689664(8);
        if (puRam2013d9b0 != (uint *)0x0) {
          puVar28 = (uint *)0x2;
          puVar27 = puRam2013d9b0;
          puRam2013d9b0 = puVar21;
          goto LAB_0c94f3ec;
        }
        puRam2013d9b0 = puVar21;
        *puVar21 = 0;
        puVar28 = (uint *)0x2;
        puRam2013d9b4 = (uint *)0x2;
LAB_0c94f402:
        iVar2 = 4;
        do {
          pbVar23 = (byte *)((int)puRam2013d9b0 + iVar2);
          pbVar23[0] = 0;
          puVar21 = puRam2013d9b8;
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
          puVar13 = (uint *)*puVar21;
joined_r0x0c94f43e:
          if (puVar13 != (uint *)0x0) {
            do {
              puVar35 = (uint *)puVar13[1];
              if (puVar28 <= puVar35) {
                puVar35 = (uint *)((int)puVar35 - (int)puVar28 * ((uint)puVar35 / (uint)puVar28));
              }
              if (puVar35 != puVar27) {
                if (puRam2013d9b0[(int)puVar35] != 0) goto code_r0x0c94f454;
                puRam2013d9b0[(int)puVar35] = (uint)puVar21;
              }
              puVar25 = (uint *)*puVar13;
              puVar27 = puVar35;
              puVar21 = puVar13;
              puVar13 = puVar25;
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
          puVar21 = puRam2013d9b4;
          if (puRam2013d9b4 <= puVar28) goto LAB_0c94f492;
          fVar39 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          puVar35 = puVar28;
          if ((puRam2013d9b4 < (uint *)0x3) ||
             (puVar27 = (uint *)((int)puRam2013d9b4 + -1),
             ((uint)puVar27 & (uint)puRam2013d9b4) != 0)) {
            puVar25 = (uint *)FUN_0c14b6ec();
            if (puVar28 < puVar25) {
LAB_0c94f614:
              puVar35 = puVar25;
              if (puVar21 <= puVar25) goto LAB_0c94f48e;
            }
            else {
LAB_0c94f740:
              puVar21 = puRam2013d9b0;
              if (puVar28 == (uint *)0x0) {
                bVar37 = puRam2013d9b0 != (uint *)0x0;
                puVar27 = puRam2013d9b0;
                puRam2013d9b0 = puVar28;
                if (bVar37) {
                  FUN_0c688864(puVar21,(int)puRam2013d9b4 << 2);
                  puVar27 = puRam2013d9b0;
                }
                puStack_4c = (uint *)((int)puVar26 << 2);
                puVar21 = (uint *)0x0;
                puRam2013d9b4 = puVar28;
                goto LAB_0c94f288;
              }
            }
LAB_0c94f54c:
            bVar38 = (uint *)0x3fffffff < puVar35;
            bVar37 = puVar35 == (uint *)0x40000000;
            if (bVar38) goto LAB_0c94fd6c;
          }
          else {
            if ((uint *)0x1 < puVar25) {
              puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar25 + -1)));
              puVar25 = (uint *)(1 << ((uint)puVar27 & 0xff));
              if (puVar28 < puVar25) goto LAB_0c94f614;
              goto LAB_0c94f54c;
            }
            if (puVar25 <= puVar28) goto LAB_0c94f740;
            puVar35 = (uint *)0x1;
          }
          puVar27 = (uint *)FUN_0c689664((int)puVar35 * 4);
          puVar21 = puRam2013d9b0;
          bVar37 = puRam2013d9b0 != (uint *)0x0;
          puRam2013d9b0 = puVar27;
          if (bVar37) {
            FUN_0c688864(puVar21,(int)puRam2013d9b4 << 2);
          }
          puVar13 = (uint *)0x0;
          puRam2013d9b4 = puVar35;
          *puRam2013d9b0 = 0;
          if (puVar35 == (uint *)0x1) {
            if (puRam2013d9b8 != (uint *)0x0) {
              puVar21 = (uint *)puRam2013d9b8[1];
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
            } while ((int)puVar35 * 4 != iVar2);
            if (puRam2013d9b8 != (uint *)0x0) {
              puVar13 = (uint *)((int)puVar35 + -1);
              puVar21 = (uint *)puRam2013d9b8[1];
              if (((uint)puVar13 & (uint)puVar35) != 0) {
                if (puVar35 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar35 * ((uint)puVar21 / (uint)puVar35));
                }
                puRam2013d9b0[(int)puVar21] = 0x2013d9b8;
                puVar13 = (uint *)*puVar27;
joined_r0x0c94f5be:
                if (puVar13 != (uint *)0x0) {
                  do {
                    puVar28 = (uint *)puVar13[1];
                    if (puVar35 <= puVar28) {
                      puVar28 = (uint *)((int)puVar28 -
                                        (int)puVar35 * ((uint)puVar28 / (uint)puVar35));
                    }
                    if (puVar28 != puVar21) {
                      if (puRam2013d9b0[(int)puVar28] != 0) goto code_r0x0c94f5ce;
                      puRam2013d9b0[(int)puVar28] = (uint)puVar27;
                    }
                    puVar25 = (uint *)*puVar13;
                    puVar21 = puVar28;
                    puVar27 = puVar13;
                    puVar13 = puVar25;
                    if (puVar25 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94f48e;
              }
LAB_0c94fc96:
              puVar35 = puRam2013d9b8;
              puRam2013d9b0[(int)((uint)puVar21 & (uint)puVar13)] = 0x2013d9b8;
              puVar21 = (uint *)((uint)puVar21 & (uint)puVar13);
              puVar27 = (uint *)*puVar35;
              goto joined_r0x0c94fca8;
            }
          }
          goto LAB_0c94f48e;
        }
        bVar38 = (uint *)0x3fffffff < puVar28;
        bVar37 = puVar28 == (uint *)0x40000000;
        if (bVar38) goto LAB_0c94fd6c;
        puVar21 = (uint *)FUN_0c689664((int)puVar28 << 2);
        bVar37 = puRam2013d9b0 != (uint *)0x0;
        puVar27 = puRam2013d9b0;
        puRam2013d9b0 = puVar21;
        if (bVar37) {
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
      puVar21 = puRam2013d9b8;
      puRam2013d9b0[(uint)puVar27 & (uint)pbVar23] = 0x2013d9b8;
      uVar30 = (uint)puVar27 & (uint)pbVar23;
      puVar27 = (uint *)*puVar21;
      while (puVar13 = puVar27, puVar13 != (uint *)0x0) {
        uVar15 = puVar13[1] & (uint)pbVar23;
        if (uVar15 != uVar30) {
          if (puRam2013d9b0[uVar15] == 0) {
            puRam2013d9b0[uVar15] = (uint)puVar21;
          }
          else {
            *puVar21 = *puVar13;
            *puVar13 = *(uint *)puRam2013d9b0[uVar15];
            *(uint **)puRam2013d9b0[uVar15] = puVar13;
            uVar15 = uVar30;
            puVar13 = puVar21;
          }
        }
        uVar30 = uVar15;
        puVar21 = puVar13;
        puVar27 = (uint *)*puVar13;
      }
LAB_0c94f48e:
      do {
        puVar21 = (uint *)piVar29[1];
LAB_0c94f492:
        puVar27 = (uint *)*piVar29;
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0) {
          puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar21 + -1));
LAB_0c94f4ea:
          puStack_4c = (uint *)((int)puVar26 << 2);
LAB_0c94f288:
          puVar9 = *(undefined4 **)((int)puVar27 + (int)puStack_4c);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
          puVar13 = (uint *)*puVar9;
          *puVar22 = (uint)puVar13;
          *puVar9 = puVar22;
        }
        else {
          if (puVar26 < puVar21) goto LAB_0c94f4ea;
          iVar2 = (int)puVar26 - (int)puVar21 * ((uint)puVar26 / (uint)puVar21);
          puStack_4c = (uint *)(iVar2 * 4);
          puVar9 = (undefined4 *)puVar27[iVar2];
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
          *puVar22 = piVar29[2];
          piVar29[2] = (int)puVar22;
          pbVar23 = (byte *)((int)puVar27 + (int)puStack_4c);
          pbVar23[0] = 0xb8;
          pbVar23[1] = 0xd9;
          pbVar23[2] = 0x13;
          pbVar23[3] = 0x20;
          puVar13 = puStack_4c;
          if (*puVar22 != 0) {
            puVar26 = *(uint **)(*puVar22 + 4);
            if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
              puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar21 + -1));
            }
            else if (puVar21 <= puVar26) {
              puVar26 = (uint *)((int)puVar26 - (int)puVar21 * ((uint)puVar26 / (uint)puVar21));
            }
            puVar13 = (uint *)*piVar29;
            puVar13[(int)puVar26] = (uint)puVar22;
          }
        }
        piVar29[3] = piVar29[3] + 1;
LAB_0c94f2a0:
        if ((int)auStack_3c << 0x1f < 0) {
          FUN_0c688864(puStack_34,(uint)auStack_3c & 0xfffffffe);
        }
        piVar24 = piRam2013d9ac;
        puVar21 = puRam2013d9a8;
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
          uVar5 = FUN_0c8cb898();
          FUN_0c94d5fc(auStack_48,puStack_54,uVar5);
          if ((int)auStack_48 << 0x1f < 0) {
            FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
          }
          piVar29 = piRam2013d9ac;
          puVar21 = puRam2013d9a8;
          puVar13 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
          if (-1 < (int)puVar13) {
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
            bVar38 = (uint *)0xffffffee < puRam2013d9a8;
            bVar37 = puRam2013d9a8 == (uint *)0xffffffef;
            puVar27 = (uint *)(uRam2013d9a4 & 0xff);
            puVar28 = puRam2013d9a8;
            if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
            puVar22 = puRam2013d9a8 + 4;
            puVar26 = (uint *)FUN_0c689664((uint)puVar22 & 0xfffffff0);
            auStack_3c = (undefined1  [4])((uint)puVar22 & 0xfffffff0 | 1);
            puStack_38 = puVar21;
            puStack_34 = puVar26;
          }
          func_0x0ca00680(puVar26,piVar29,(byte *)((int)puVar21 + 1));
LAB_0c94f2f6:
          uVar5 = FUN_0c8cb8ac();
          FUN_0c94e1c0(puStack_54,0x2013d9b0,uVar5);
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
          func_0x0ca00680(piVar29,piVar24,(byte *)((int)puVar21 + 1));
          goto LAB_0c94f2be;
        }
        bVar38 = (uint *)0xffffffee < puRam2013d9a8;
        bVar37 = puRam2013d9a8 == (uint *)0xffffffef;
        puVar27 = (uint *)(uRam2013d9a4 & 0xff);
        puVar28 = puRam2013d9a8;
        if (puRam2013d9a8 < (uint *)0xfffffff0) {
          puVar27 = puRam2013d9a8 + 4;
          piVar29 = (int *)FUN_0c689664((uint)puVar27 & 0xfffffff0);
          auStack_48 = (undefined1  [4])((uint)puVar27 & 0xfffffff0 | 1);
          puStack_44 = puVar21;
          piStack_40 = piVar29;
          goto LAB_0c94fc1e;
        }
LAB_0c94fd6c:
        puVar25 = (uint *)0xc94fd71;
        heapcheck();
        uStack_6c = uRam00000023;
        iStack_70 = iRam0000001f;
        piStack_74 = piRam0000001b;
        uVar30 = uRam00000017;
        iVar2 = iRam00000013;
        if (bVar38 && !bVar37) {
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_70 != 0) {
            uVar15 = piStack_74[1];
            if ((uVar30 & uVar30 - 1) == 0) {
              uVar15 = uVar15 & uVar30 - 1;
            }
            else if (uVar30 <= uVar15) {
              uVar15 = uVar15 - uVar30 * (uVar15 / uVar30);
            }
            *(int ***)(iVar2 + uVar15 * 4) = &piStack_74;
            if (iRam0000001f != 0) {
              uVar15 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar15 = uVar15 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar15) {
                uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
            }
          }
          puStack_68 = puVar26;
          puStack_64 = puVar28;
          puStack_60 = (undefined1 *)&puStack_58;
          puStack_5c = puVar25;
          if (piStack_74 != (int *)0x0) {
            bVar1 = *(byte *)(piStack_74 + 2);
            piVar24 = (int *)*piStack_74;
            piVar29 = piStack_74;
            puStack_60 = (undefined1 *)&puStack_58;
            while( true ) {
              piVar3 = piVar24;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar29[4],piVar29[2] & 0xfffffffe);
                FUN_0c688864(piVar29,0x1c);
              }
              else {
                FUN_0c688864(piVar29,0x1c);
              }
              if (piVar3 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar3 + 2);
              piVar24 = (int *)*piVar3;
              piVar29 = piVar3;
            }
          }
          if (iVar2 != 0) {
            FUN_0c688864(iVar2,uVar30 << 2);
          }
          return;
        }
        while( true ) {
          puVar26 = puVar25;
          puVar21 = puVar27;
          puVar27 = (uint *)*puVar28;
          puVar35 = puVar28;
joined_r0x0c94fca8:
          puVar28 = puVar27;
          if (puVar28 == (uint *)0x0) break;
          puVar27 = (uint *)(puVar28[1] & (uint)puVar13);
          puVar25 = puVar26;
          if (puVar27 != puVar21) {
            if (*(int *)(*piVar29 + (int)puVar27 * 4) == 0) {
              *(uint **)(*piVar29 + (int)puVar27 * 4) = puVar35;
            }
            else {
              *puVar35 = *puVar28;
              *puVar28 = **(uint **)(*piVar29 + (int)puVar27 * 4);
              **(undefined4 **)(*piVar29 + (int)puVar27 * 4) = puVar28;
              puVar27 = puVar21;
              puVar28 = puVar35;
            }
          }
        }
      } while( true );
    }
LAB_0c94eb54:
    if (piVar17 < piVar29) {
      fVar39 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (((int *)0x2 < piVar29) && (((int)piVar29 - 1U & (uint)piVar29) == 0)) {
        if ((int *)0x1 < piVar16) {
          piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
          if (piVar17 < piVar16) goto LAB_0c94eb88;
          goto LAB_0c94eb8c;
        }
        if (piVar16 <= piVar17) goto LAB_0c94edea;
        piVar17 = (int *)0x1;
LAB_0c94eb94:
        puVar9 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar2 == 0) {
          unaff_r5[1] = (int)piVar17;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar9 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar17;
        }
        *puVar9 = 0;
        if (piVar17 == (int *)0x1) {
          piVar29 = (int *)unaff_r5[2];
          if (piVar29 != (int *)0x0) {
            uVar30 = 0;
            piVar16 = (int *)piVar29[1];
LAB_0c94ee42:
            *(int **)(*unaff_r5 + ((uint)piVar16 & uVar30) * 4) = unaff_r5 + 2;
            uVar15 = (uint)piVar16 & uVar30;
            piVar16 = (int *)*piVar29;
            while (piVar17 = piVar16, piVar17 != (int *)0x0) {
              uVar18 = piVar17[1] & uVar30;
              if (uVar18 != uVar15) {
                if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar18 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar17;
                  *piVar17 = **(undefined4 **)(*unaff_r5 + uVar18 * 4);
                  **(int **)(*unaff_r5 + uVar18 * 4) = (int)piVar17;
                  uVar18 = uVar15;
                  piVar17 = piVar29;
                }
              }
              uVar15 = uVar18;
              piVar29 = piVar17;
              piVar16 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar17 * 4 != iVar2);
          piVar29 = (int *)unaff_r5[2];
          if (piVar29 != (int *)0x0) {
            uVar30 = (int)piVar17 - 1;
            piVar16 = (int *)piVar29[1];
            if (((uint)piVar17 & uVar30) == 0) goto LAB_0c94ee42;
            if (piVar17 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
            }
            *(int **)(*unaff_r5 + (int)piVar16 * 4) = unaff_r5 + 2;
            for (piVar20 = (int *)*piVar29; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              piVar12 = (int *)piVar20[1];
              if (piVar17 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
              }
              if (piVar12 != piVar16) {
                if (*(int *)(*unaff_r5 + (int)piVar12 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)piVar12 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r5 + (int)piVar12 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)piVar12 * 4) = piVar20;
                  piVar12 = piVar16;
                  piVar20 = piVar29;
                }
              }
              piVar29 = piVar20;
              piVar16 = piVar12;
            }
          }
        }
LAB_0c94eb1a:
        piVar29 = (int *)unaff_r5[1];
        goto LAB_0c94eb1e;
      }
      piVar16 = (int *)FUN_0c14b6ec();
      if (piVar17 < piVar16) {
LAB_0c94eb88:
        piVar17 = piVar16;
        if (piVar29 <= piVar16) goto LAB_0c94eb1a;
LAB_0c94eb8c:
        if ((int *)0x3fffffff < piVar17) goto LAB_0c94eea6;
        goto LAB_0c94eb94;
      }
LAB_0c94edea:
      if (piVar17 != (int *)0x0) goto LAB_0c94eb8c;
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
      piVar29 = (int *)0x0;
    }
    else {
LAB_0c94eb1e:
      iVar2 = *unaff_r5;
      if (((int)piVar29 - 1U & (uint)piVar29) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piVar29 - 1U);
      }
      else if (piVar29 <= piVar24) {
        iVar8 = ((int)piVar24 - (int)piVar29 * ((uint)piVar24 / (uint)piVar29)) * 4;
        unaff_r7[2] = iVar8;
        goto LAB_0c94e4c0;
      }
    }
    iVar8 = (int)piVar24 << 2;
    unaff_r7[2] = iVar8;
  }
LAB_0c94e4c0:
  piVar24 = *(int **)(iVar2 + iVar8);
  if (piVar24 == (int *)0x0) {
    iVar8 = unaff_r5[2];
    unaff_r5[2] = (int)piVar3;
    *piVar3 = iVar8;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar3 != 0) {
      piVar24 = *(int **)(*piVar3 + 4);
      if (((uint)piVar29 & (int)piVar29 - 1U) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piVar29 - 1U);
      }
      else if (piVar29 <= piVar24) {
        piVar24 = (int *)((int)piVar24 - (int)piVar29 * ((uint)piVar24 / (uint)piVar29));
      }
      *(int **)(*unaff_r5 + (int)piVar24 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar24;
    *piVar24 = (int)piVar3;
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
  uVar30 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar36 = unaff_r11 + 1;
    uVar15 = (uint)(*unaff_r11 >> 1);
    uVar18 = uVar15;
    pbVar23 = pbVar36;
    if (3 < uVar15) goto LAB_0c94e50c;
LAB_0c94e656:
    uVar34 = uVar15;
    uVar18 = uVar15;
    pbVar23 = pbVar36;
    if (uVar15 != 2) goto LAB_0c94e544;
LAB_0c94e662:
    uVar15 = uVar15 ^ (uint)pbVar36[1] << 8;
  }
  else {
    uVar15 = *(uint *)(unaff_r11 + 4);
    pbVar36 = *(byte **)(unaff_r11 + 8);
    uVar18 = uVar15;
    pbVar23 = pbVar36;
    if (uVar15 < 4) goto LAB_0c94e656;
LAB_0c94e50c:
    pbVar36 = pbVar23 + (uVar18 - 4 & 0xfffffffc) + 4;
    pbVar7 = pbVar23;
    uVar15 = uVar18;
    do {
      pbVar4 = pbVar7 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar7 = pbVar4;
    } while (pbVar4 != pbVar36);
    uVar34 = uVar18 & 3;
    if ((uVar18 & 3) == 2) goto LAB_0c94e662;
LAB_0c94e544:
    if (uVar34 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
    }
    else if (uVar34 != 1) goto LAB_0c94e558;
  }
  uVar15 = (*pbVar36 ^ uVar15) * 0x5bd1e995;
LAB_0c94e558:
  if (uVar30 != 0) {
    uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    uVar34 = uVar30 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    unaff_r7[5] = uVar34 & uVar30;
    if ((uVar34 & uVar30) == 0) {
      uVar32 = uVar15 & uVar34;
    }
    else {
      uVar32 = uVar15;
      if (uVar30 <= uVar15) {
        uVar32 = uVar15 - uVar30 * (uVar15 / uVar30);
      }
    }
    piVar29 = *(int **)(*unaff_r5 + uVar32 * 4);
    if (piVar29 != (int *)0x0) {
      for (piVar29 = (int *)*piVar29; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
        uVar19 = piVar29[1];
        if (uVar15 == uVar19) {
LAB_0c94e5aa:
          uVar19 = (uint)*(byte *)(piVar29 + 2);
          pbVar36 = (byte *)(piVar29 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
          if (uVar18 == uVar19 >> 1) {
            if (uVar18 != 0) {
              pbVar4 = pbVar23 + -1;
              pbVar7 = pbVar36;
              while( true ) {
                pbVar7 = pbVar7 + 1;
                pbVar4 = pbVar4 + 1;
                if (*pbVar7 != *pbVar4) break;
                if (pbVar36 + ((uVar19 >> 1) - (int)pbVar7) == (byte *)0x0) goto LAB_0c94e6b8;
              }
              goto LAB_0c94e5d6;
            }
            goto LAB_0c94e6b8;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (uVar30 <= uVar19) {
                if (uVar32 != uVar19 - uVar30 * (uVar19 / uVar30)) {
                  return;
                }
                piVar29 = (int *)*piVar29;
                if (piVar29 == (int *)0x0) {
                  return;
                }
                uVar19 = piVar29[1];
                if (uVar19 == uVar15) goto LAB_0c94e5aa;
              }
              if (uVar19 != uVar32) {
                return;
              }
              piVar29 = (int *)*piVar29;
              if (piVar29 == (int *)0x0) {
                return;
              }
              uVar19 = piVar29[1];
            } while (uVar15 != uVar19);
            goto LAB_0c94e5aa;
          }
          do {
            if (uVar32 != (uVar19 & uVar34)) {
              return;
            }
            piVar29 = (int *)*piVar29;
            if (piVar29 == (int *)0x0) {
              return;
            }
            uVar19 = piVar29[1];
          } while (uVar15 != uVar19);
          uVar19 = (uint)*(byte *)(piVar29 + 2);
          pbVar36 = (byte *)(piVar29 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
          if (*(uint *)(pbVar36 + 4) == uVar18) {
            uVar5 = *(undefined4 *)(pbVar36 + 8);
            unaff_r7[3] = pbVar23;
            iVar2 = FUN_0c130b48(uVar5,pbVar23,uVar18);
            pbVar23 = (byte *)unaff_r7[3];
            if (iVar2 == 0) {
LAB_0c94e6b8:
              iVar2 = *(int *)(unaff_r7[4] + 8);
              if (iVar2 == 0) {
                return;
              }
              unaff_r7[4] = pbVar36;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = piVar29 + 6;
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
  piVar29 = *(int **)(unaff_r7[4] + 0x10);
  iVar2 = unaff_r7[5];
  unaff_r7[2] = iVar2 + 8;
  piVar3 = piVar24;
  if (piVar29 != (int *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar30 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          piVar24 = piVar29;
          if ((int)((uint)*(byte *)(piVar24 + 4) << 0x1f) < 0) {
            uVar15 = piVar24[5];
            iVar8 = piVar24[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar24 + 4) >> 1);
            iVar8 = (int)piVar24 + 0x11;
          }
          uVar18 = uVar30;
          if (uVar15 <= uVar30) {
            uVar18 = uVar15;
          }
          iVar11 = FUN_0c130b48(iVar2 + 9,iVar8,uVar18);
          if (iVar11 != 0) break;
          if (uVar30 < uVar15) goto LAB_0c94e7ac;
LAB_0c94e78e:
          iVar8 = FUN_0c130b48(iVar8,iVar2 + 9,uVar18);
          if (iVar8 == 0) {
            if (uVar30 <= uVar15) goto LAB_0c94e6e6;
            piVar29 = (int *)piVar24[1];
          }
          else {
            if (-1 < iVar8) goto LAB_0c94e6e6;
            piVar29 = (int *)piVar24[1];
          }
          if (piVar29 == (int *)0x0) goto LAB_0c94e7c0;
          piVar3 = piVar24 + 1;
        }
        if (-1 < iVar11) goto LAB_0c94e78e;
LAB_0c94e7ac:
        piVar29 = (int *)*piVar24;
        piVar3 = piVar24;
      } while ((int *)*piVar24 != (int *)0x0);
    }
    else {
      uVar30 = *(uint *)(iVar2 + 0xc);
      uVar5 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c94e718:
      do {
        piVar24 = piVar29;
        if ((int)((uint)*(byte *)(piVar24 + 4) << 0x1f) < 0) {
          uVar15 = piVar24[5];
          iVar2 = piVar24[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar24 + 4) >> 1);
          iVar2 = (int)piVar24 + 0x11;
        }
        uVar18 = uVar15;
        if (uVar30 <= uVar15) {
          uVar18 = uVar30;
        }
        iVar8 = FUN_0c130b48(uVar5,iVar2,uVar18);
        if (iVar8 == 0) {
          if (uVar15 <= uVar30) goto LAB_0c94e6d4;
        }
        else if (-1 < iVar8) {
LAB_0c94e6d4:
          iVar2 = FUN_0c130b48(iVar2,uVar5,uVar18);
          if (iVar2 == 0) {
            if (uVar30 <= uVar15) goto LAB_0c94e6e6;
          }
          else if (-1 < iVar2) goto LAB_0c94e6e6;
          if ((int *)piVar24[1] == (int *)0x0) goto LAB_0c94e7c0;
          piVar29 = (int *)piVar24[1];
          piVar3 = piVar24 + 1;
          goto LAB_0c94e718;
        }
        piVar29 = (int *)*piVar24;
        piVar3 = piVar24;
      } while ((int *)*piVar24 != (int *)0x0);
    }
  }
  goto LAB_0c94e7c6;
LAB_0c94e6e6:
  if (*piVar3 != 0) goto LAB_0c94e6ec;
  goto LAB_0c94e7c6;
LAB_0c94e7c0:
  piVar3 = piVar24 + 1;
LAB_0c94e7c6:
  unaff_r5 = (int *)FUN_0c689664(0x1c);
  pbVar23 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar23 << 0x1f) < 0) {
    uVar30 = *(uint *)(pbVar23 + 4);
    uVar5 = *(undefined4 *)(pbVar23 + 8);
    if (uVar30 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar30 << 1);
      iVar2 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar30) goto LAB_0c94eea6;
      uVar15 = uVar30 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar15;
      iVar2 = FUN_0c689664(uVar15);
      uVar15 = unaff_r7[2];
      unaff_r5[6] = iVar2;
      unaff_r5[4] = uVar15 | 1;
      unaff_r5[5] = uVar30;
    }
    func_0x0ca00680(iVar2,uVar5,uVar30 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar23 + 4);
    iVar8 = *(int *)(pbVar23 + 8);
    unaff_r5[4] = *(int *)pbVar23;
    unaff_r5[5] = iVar2;
    unaff_r5[6] = iVar8;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar2 = unaff_r7[4];
  unaff_r5[2] = (int)piVar24;
  *piVar3 = (int)unaff_r5;
  iVar8 = **(int **)(iVar2 + 0xc);
  if (iVar8 != 0) {
    *(int *)(iVar2 + 0xc) = iVar8;
    unaff_r5 = (int *)*piVar3;
  }
  iVar2 = unaff_r7[4];
  piVar29 = *(int **)(iVar2 + 0x10);
  bVar37 = piVar29 == unaff_r5;
  if (bVar37) {
    iVar2 = 1;
  }
  uVar14 = (undefined1)iVar2;
  if (!bVar37) {
    uVar14 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar14;
  if (!bVar37) {
    do {
      piVar24 = (int *)unaff_r5[2];
      if ((char)piVar24[3] != '\0') break;
      piVar16 = (int *)piVar24[2];
      piVar3 = (int *)*piVar16;
      if (piVar24 == piVar3) {
        piVar3 = (int *)piVar16[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar24 != unaff_r5) {
            piVar29 = (int *)piVar24[1];
            iVar2 = *piVar29;
            piVar24[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar24;
              piVar16 = (int *)piVar24[2];
            }
            piVar29[2] = (int)piVar16;
            piVar3 = (int *)*piVar16;
            if (piVar24 == piVar3) {
              *piVar16 = (int)piVar29;
            }
            if (piVar24 != piVar3) {
              piVar16[1] = (int)piVar29;
            }
            *piVar29 = (int)piVar24;
            piVar24[2] = (int)piVar29;
            piVar16 = (int *)piVar29[2];
            piVar24 = piVar29;
          }
          *(undefined1 *)(piVar24 + 3) = 1;
          iVar8 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar2 = *(int *)(iVar8 + 4);
          *piVar16 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
          }
          piVar24 = (int *)piVar16[2];
          *(int **)(iVar8 + 8) = piVar24;
          piVar29 = (int *)*piVar24;
          if (piVar29 == piVar16) {
            *piVar24 = iVar8;
          }
          if (piVar29 != piVar16) {
            piVar24[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar16;
          piVar16[2] = iVar8;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar24 == unaff_r5) {
          iVar2 = unaff_r5[1];
          *piVar24 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar24;
            piVar16 = (int *)piVar24[2];
          }
          unaff_r5[2] = (int)piVar16;
          piVar29 = (int *)*piVar16;
          if (piVar24 == piVar29) {
            *piVar16 = (int)unaff_r5;
          }
          if (piVar24 != piVar29) {
            piVar16[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar24;
          piVar24[2] = (int)unaff_r5;
          piVar16 = (int *)unaff_r5[2];
          piVar24 = unaff_r5;
        }
        *(undefined1 *)(piVar24 + 3) = 1;
        piVar29 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar2 = *piVar29;
        piVar16[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar16;
        }
        puVar9 = (undefined4 *)piVar16[2];
        piVar29[2] = (int)puVar9;
        piVar24 = (int *)*puVar9;
        if (piVar24 == piVar16) {
          *puVar9 = piVar29;
        }
        if (piVar24 != piVar16) {
          puVar9[1] = piVar29;
        }
        *piVar29 = (int)piVar16;
        piVar16[2] = (int)piVar29;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c94e6ec;
      }
      *(undefined1 *)(piVar24 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar29 == piVar16;
      *(undefined1 *)(piVar3 + 3) = 1;
      unaff_r5 = piVar16;
    } while (piVar29 != piVar16);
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
  *puVar27 = *puVar13;
  *puVar13 = *(uint *)puRam2013d9b0[(int)puVar28];
  *(uint **)puRam2013d9b0[(int)puVar28] = puVar13;
  puVar13 = (uint *)*puVar27;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar21 = *puVar13;
  *puVar13 = *(uint *)puRam2013d9b0[(int)puVar35];
  *(uint **)puRam2013d9b0[(int)puVar35] = puVar13;
  puVar13 = (uint *)*puVar21;
  goto joined_r0x0c94f43e;
}


