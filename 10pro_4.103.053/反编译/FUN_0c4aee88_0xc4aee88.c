// FUN_0c4aee88 @ 0xc4aee88  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4aee88(void)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined1 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  byte *pbVar20;
  uint *puVar21;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  byte *pbVar26;
  char in_NG;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  char *pcStack_e0;
  uint uStack_d8;
  char cStack_cd;
  char acStack_cc [8];
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [11];
  undefined4 *puStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  uint **ppuStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint uStack_4;
  
  if (in_NG == '\0') {
    uVar8 = unaff_r4[1];
    uVar10 = unaff_r4[2];
    *(undefined4 *)(unaff_r7 + 0x24) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar10;
LAB_0c4aee98:
    puVar2 = (uint *)FUN_0c439b50();
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    bVar27 = (bVar1 & 1) == 0;
    if (bVar27) {
      bVar1 = bVar1 >> 1;
    }
    uVar23 = (uint)bVar1;
    if (bVar27) {
      pbVar26 = (byte *)(unaff_r7 + 0x31);
    }
    else {
      uVar23 = *(uint *)(unaff_r7 + 0x34);
      pbVar26 = *(byte **)(unaff_r7 + 0x38);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    uVar11 = uVar23;
    uVar19 = uVar23;
    pbVar20 = pbVar26;
    if (3 < uVar23) {
      do {
        pbVar3 = pbVar20 + 4;
        uVar11 = uVar11 * 0x5bd1e995 ^
                 (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar20 = pbVar3;
      } while (pbVar3 != pbVar26 + (uVar23 - 4 & 0xfffffffc) + 4);
      uVar19 = uVar23 & 3;
      pbVar20 = pbVar26 + (uVar23 - 4 & 0xfffffffc) + 4;
    }
    if (uVar19 == 2) {
LAB_0c4af276:
      uVar11 = uVar11 ^ (uint)pbVar20[1] << 8;
LAB_0c4af27c:
      uVar11 = (*pbVar20 ^ uVar11) * 0x5bd1e995;
    }
    else {
      if (uVar19 == 3) {
        uVar11 = uVar11 ^ (uint)pbVar20[2] << 0x10;
        goto LAB_0c4af276;
      }
      if (uVar19 == 1) goto LAB_0c4af27c;
    }
    uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    puVar22 = (undefined4 *)puVar2[1];
    unaff_r4 = (undefined4 *)(uVar11 ^ uVar11 >> 0xf);
    if (puVar22 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
    else {
      uVar11 = (int)puVar22 - 1;
      *(uint *)(unaff_r7 + 0x10) = (uint)puVar22 & uVar11;
      if (((uint)puVar22 & uVar11) == 0) {
        puVar14 = (undefined4 *)((uint)unaff_r4 & uVar11);
      }
      else {
        puVar14 = unaff_r4;
        if (puVar22 <= unaff_r4) {
          puVar14 = (undefined4 *)((int)unaff_r4 - (int)puVar22 * ((uint)unaff_r4 / (uint)puVar22));
        }
      }
      piVar17 = *(int **)(*puVar2 + (int)puVar14 * 4);
      *(int *)(unaff_r7 + 0x14) = (int)puVar14 << 2;
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        *(uint **)(unaff_r7 + 8) = puVar2;
        do {
          puVar18 = (undefined4 *)piVar17[1];
          if (unaff_r4 == puVar18) {
LAB_0c4aef82:
            uVar19 = (uint)*(byte *)(piVar17 + 2);
            puVar13 = (uint *)(piVar17 + 2);
            if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c4aef8e;
LAB_0c4b0070:
            if (uVar23 == uVar19 >> 1) {
              if (uVar23 == 0) goto LAB_0c4af02c;
              pbVar20 = pbVar26 + -1;
              puVar2 = puVar13;
              while( true ) {
                puVar2 = (uint *)((int)puVar2 + 1);
                pbVar20 = pbVar20 + 1;
                if (*(byte *)puVar2 != *pbVar20) break;
                if ((byte *)((int)puVar13 + ((uVar19 >> 1) - (int)puVar2)) == (byte *)0x0)
                goto LAB_0c4af02c;
              }
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x10) != 0) {
              do {
                if (puVar22 <= puVar18) {
                  puVar18 = (undefined4 *)
                            ((int)puVar18 - (int)puVar22 * ((uint)puVar18 / (uint)puVar22));
                }
                if ((puVar14 != puVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c4aefac;
                puVar18 = (undefined4 *)piVar17[1];
              } while (unaff_r4 != puVar18);
              goto LAB_0c4aef82;
            }
            do {
              if ((puVar14 != (undefined4 *)((uint)puVar18 & uVar11)) ||
                 (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c4aefac;
              puVar18 = (undefined4 *)piVar17[1];
            } while (unaff_r4 != puVar18);
            uVar19 = (uint)*(byte *)(piVar17 + 2);
            puVar13 = (uint *)(piVar17 + 2);
            if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c4b0070;
LAB_0c4aef8e:
            if (puVar13[1] == uVar23) {
              uVar19 = puVar13[2];
              *(byte **)(unaff_r7 + 0xc) = pbVar26;
              iVar4 = FUN_0ca4ed90(uVar19,pbVar26,uVar23);
              pbVar26 = *(byte **)(unaff_r7 + 0xc);
              if (iVar4 == 0) goto LAB_0c4af02c;
            }
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
LAB_0c4aefac:
        puVar2 = *(uint **)(unaff_r7 + 8);
      }
    }
    puVar5 = (uint *)FUN_0c9c1e5c(0x20);
    puVar13 = puVar5 + 2;
    if (puVar13 != (uint *)0x0) {
      puVar5[5] = (uint)(puVar5 + 6);
      puVar5[6] = 0;
      uVar23 = *(uint *)(unaff_r7 + 0x34);
      uVar11 = *(uint *)(unaff_r7 + 0x38);
      *puVar13 = *(uint *)(unaff_r7 + 0x30);
      puVar5[3] = uVar23;
      puVar5[4] = uVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      puVar5[7] = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
    }
    puVar5[1] = (uint)unaff_r4;
    *puVar5 = 0;
    fVar30 = (float)(puVar2[3] + 1);
    fVar29 = (float)puVar22 * (float)puVar2[4];
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar22 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0x1;
        goto LAB_0c4b06b6;
      }
      uVar23 = *puVar2;
    }
    else {
      puVar14 = (undefined4 *)((int)puVar22 * 2);
      if (puVar22 < (undefined4 *)0x3) {
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      else if (((int)puVar22 - 1U & (uint)puVar22) != 0) {
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
LAB_0c4b06b6:
      fVar29 = (float)FPRoundInt(fVar30 / (float)puVar2[4],0x20,1,0);
      puVar18 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (puVar18 < puVar14) {
        puVar18 = puVar14;
      }
      if (puVar18 == (undefined4 *)0x1) {
        puVar22 = (undefined4 *)puVar2[1];
        if ((undefined4 *)0x1 < puVar22) {
          puVar18 = (undefined4 *)0x2;
          goto LAB_0c4b086c;
        }
        *(uint **)(unaff_r7 + 0x14) = puVar13;
        puVar22 = (undefined4 *)FUN_0c9c1e5c(8);
        uVar23 = *puVar2;
        puVar13 = *(uint **)(unaff_r7 + 0x14);
        *puVar2 = (uint)puVar22;
        if (uVar23 != 0) {
          puVar18 = (undefined4 *)0x2;
LAB_0c4b0704:
          uVar11 = puVar2[1];
          *(uint **)(unaff_r7 + 0x14) = puVar13;
          FUN_0c9c1eac(uVar23,uVar11 << 2);
          puVar22 = (undefined4 *)*puVar2;
          puVar13 = *(uint **)(unaff_r7 + 0x14);
          goto LAB_0c4b0712;
        }
        puVar18 = (undefined4 *)0x2;
        puVar2[1] = 2;
        *puVar22 = 0;
LAB_0c4b0722:
        iVar4 = 4;
        do {
          *(undefined4 *)(*puVar2 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar18 * 4 != iVar4);
        piVar17 = (int *)puVar2[2];
        if (piVar17 != (int *)0x0) {
          uVar23 = (int)puVar18 - 1;
          puVar22 = (undefined4 *)piVar17[1];
          if (((uint)puVar18 & uVar23) != 0) {
            if (puVar18 <= puVar22) {
              puVar22 = (undefined4 *)
                        ((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
            }
            *(uint **)(*puVar2 + (int)puVar22 * 4) = puVar2 + 2;
            piVar25 = (int *)*piVar17;
joined_r0x0c4b0768:
            if (piVar25 != (int *)0x0) {
              do {
                puVar14 = (undefined4 *)piVar25[1];
                if (puVar18 <= puVar14) {
                  puVar14 = (undefined4 *)
                            ((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                }
                if (puVar14 != puVar22) {
                  if (*(int *)(*puVar2 + (int)puVar14 * 4) != 0) goto code_r0x0c4b077e;
                  *(int **)(*puVar2 + (int)puVar14 * 4) = piVar17;
                }
                piVar9 = (int *)*piVar25;
                piVar17 = piVar25;
                piVar25 = piVar9;
                puVar22 = puVar14;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c4b07b8;
          }
LAB_0c4b0cc2:
          uVar11 = (uint)puVar22 & uVar23;
          *(uint **)(*puVar2 + uVar11 * 4) = puVar2 + 2;
          piVar25 = (int *)*piVar17;
joined_r0x0c4b0cd4:
          if (piVar25 != (int *)0x0) {
            do {
              uVar19 = uVar23 & piVar25[1];
              if (uVar11 != uVar19) {
                if (*(int *)(*puVar2 + uVar19 * 4) != 0) goto code_r0x0c4b0cec;
                *(int **)(*puVar2 + uVar19 * 4) = piVar17;
              }
              piVar9 = (int *)*piVar25;
              piVar17 = piVar25;
              piVar25 = piVar9;
              uVar11 = uVar19;
              if (piVar9 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c4b07b8:
        puVar22 = (undefined4 *)puVar2[1];
LAB_0c4b07bc:
        uVar23 = *puVar2;
        if (((int)puVar22 - 1U & (uint)puVar22) == 0) {
          unaff_r4 = (undefined4 *)((uint)unaff_r4 & (int)puVar22 - 1U);
        }
        else if (puVar22 <= unaff_r4) {
          *(uint *)(unaff_r7 + 0x14) =
               ((int)unaff_r4 - (int)puVar22 * ((uint)unaff_r4 / (uint)puVar22)) * 4;
          puVar12 = *(uint **)(uVar23 + *(int *)(unaff_r7 + 0x14));
          goto joined_r0x0c4b07de;
        }
      }
      else {
        if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
          *(uint **)(unaff_r7 + 0x14) = puVar13;
          puVar18 = (undefined4 *)FUN_0c9b1a94(puVar18);
          puVar13 = *(uint **)(unaff_r7 + 0x14);
        }
        puVar22 = (undefined4 *)puVar2[1];
        if (puVar22 < puVar18) {
          *(uint **)(unaff_r7 + 0x14) = puVar13;
          if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c4b1070;
          puVar22 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 << 2);
          uVar23 = *puVar2;
          puVar13 = *(uint **)(unaff_r7 + 0x14);
          *puVar2 = (uint)puVar22;
          if (uVar23 != 0) goto LAB_0c4b0704;
LAB_0c4b0712:
          uVar23 = 0;
          puVar2[1] = (uint)puVar18;
          *puVar22 = 0;
          if (puVar18 != (undefined4 *)0x1) goto LAB_0c4b0722;
          piVar17 = (int *)puVar2[2];
          if (piVar17 != (int *)0x0) {
            puVar22 = (undefined4 *)piVar17[1];
            goto LAB_0c4b0cc2;
          }
          goto LAB_0c4b07b8;
        }
LAB_0c4b086c:
        if (puVar22 <= puVar18) goto LAB_0c4b07bc;
        fVar29 = (float)FPRoundInt((float)puVar2[3] / (float)puVar2[4],0x20,1,0);
        puVar14 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (((undefined4 *)0x2 < puVar22) && (((int)puVar22 - 1U & (uint)puVar22) == 0)) {
          if ((undefined4 *)0x1 < puVar14) {
            puVar14 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar14 + -1) & 0xff));
            if (puVar18 < puVar14) goto LAB_0c4b0c58;
            goto LAB_0c4b08c0;
          }
          if (puVar14 <= puVar18) goto LAB_0c4b0edc;
          puVar18 = (undefined4 *)0x1;
LAB_0c4b08c8:
          *(uint **)(unaff_r7 + 0x14) = puVar13;
          puVar22 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 * 4);
          uVar23 = *puVar2;
          puVar13 = *(uint **)(unaff_r7 + 0x14);
          *puVar2 = (uint)puVar22;
          if (uVar23 == 0) {
            puVar2[1] = (uint)puVar18;
          }
          else {
            uVar11 = puVar2[1];
            *(uint **)(unaff_r7 + 0x14) = puVar13;
            FUN_0c9c1eac(uVar23,uVar11 << 2);
            puVar22 = (undefined4 *)*puVar2;
            puVar13 = *(uint **)(unaff_r7 + 0x14);
            puVar2[1] = (uint)puVar18;
          }
          *puVar22 = 0;
          if (puVar18 == (undefined4 *)0x1) {
            piVar17 = (int *)puVar2[2];
            if (piVar17 != (int *)0x0) {
              uVar23 = 0;
              puVar22 = (undefined4 *)piVar17[1];
LAB_0c4b0fde:
              *(uint **)(*puVar2 + ((uint)puVar22 & uVar23) * 4) = puVar2 + 2;
              uVar11 = (uint)puVar22 & uVar23;
              piVar25 = (int *)*piVar17;
              while (piVar9 = piVar25, piVar9 != (int *)0x0) {
                uVar19 = uVar23 & piVar9[1];
                if (uVar11 != uVar19) {
                  if (*(int *)(*puVar2 + uVar19 * 4) == 0) {
                    *(int **)(*puVar2 + uVar19 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar9;
                    *piVar9 = **(undefined4 **)(*puVar2 + uVar19 * 4);
                    **(int **)(*puVar2 + uVar19 * 4) = (int)piVar9;
                    uVar19 = uVar11;
                    piVar9 = piVar17;
                  }
                }
                uVar11 = uVar19;
                piVar17 = piVar9;
                piVar25 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*puVar2 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar18 * 4 != iVar4);
            piVar17 = (int *)puVar2[2];
            if (piVar17 != (int *)0x0) {
              uVar23 = (int)puVar18 - 1;
              puVar22 = (undefined4 *)piVar17[1];
              if ((uVar23 & (uint)puVar18) == 0) goto LAB_0c4b0fde;
              if (puVar18 <= puVar22) {
                puVar22 = (undefined4 *)
                          ((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
              }
              *(uint **)(*puVar2 + (int)puVar22 * 4) = puVar2 + 2;
              for (piVar25 = (int *)*piVar17; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
                puVar14 = (undefined4 *)piVar25[1];
                if (puVar18 <= puVar14) {
                  puVar14 = (undefined4 *)
                            ((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                }
                if (puVar14 != puVar22) {
                  if (*(int *)(*puVar2 + (int)puVar14 * 4) == 0) {
                    *(int **)(*puVar2 + (int)puVar14 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar25;
                    *piVar25 = **(int **)(*puVar2 + (int)puVar14 * 4);
                    **(undefined4 **)(*puVar2 + (int)puVar14 * 4) = piVar25;
                    puVar14 = puVar22;
                    piVar25 = piVar17;
                  }
                }
                piVar17 = piVar25;
                puVar22 = puVar14;
              }
            }
          }
          goto LAB_0c4b07b8;
        }
        *(uint **)(unaff_r7 + 0x14) = puVar13;
        puVar14 = (undefined4 *)FUN_0c9b1a94();
        puVar13 = *(uint **)(unaff_r7 + 0x14);
        if (puVar18 < puVar14) {
LAB_0c4b0c58:
          puVar18 = puVar14;
          if (puVar22 <= puVar14) goto LAB_0c4b07b8;
LAB_0c4b08c0:
          if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c4b1070;
          goto LAB_0c4b08c8;
        }
LAB_0c4b0edc:
        if (puVar18 != (undefined4 *)0x0) goto LAB_0c4b08c0;
        uVar23 = *puVar2;
        *puVar2 = 0;
        if (uVar23 == 0) {
          puVar2[1] = 0;
          uVar23 = 0;
        }
        else {
          uVar11 = puVar2[1];
          *(uint **)(unaff_r7 + 0x14) = puVar13;
          FUN_0c9c1eac(uVar23,uVar11 << 2);
          uVar23 = *puVar2;
          puVar13 = *(uint **)(unaff_r7 + 0x14);
          puVar2[1] = 0;
        }
        puVar22 = (undefined4 *)0x0;
      }
      *(int *)(unaff_r7 + 0x14) = (int)unaff_r4 << 2;
    }
    puVar12 = *(uint **)(uVar23 + *(int *)(unaff_r7 + 0x14));
joined_r0x0c4b07de:
    if (puVar12 == (uint *)0x0) {
      *puVar5 = puVar2[2];
      iVar4 = *(int *)(unaff_r7 + 0x14);
      puVar2[2] = (uint)puVar5;
      *(uint **)(uVar23 + iVar4) = puVar2 + 2;
      if (*puVar5 != 0) {
        puVar14 = *(undefined4 **)(*puVar5 + 4);
        if (((uint)puVar22 & (int)puVar22 - 1U) == 0) {
          puVar14 = (undefined4 *)((uint)puVar14 & (int)puVar22 - 1U);
        }
        else if (puVar22 <= puVar14) {
          puVar14 = (undefined4 *)((int)puVar14 - (int)puVar22 * ((uint)puVar14 / (uint)puVar22));
        }
        *(uint **)(*puVar2 + (int)puVar14 * 4) = puVar5;
      }
    }
    else {
      *puVar5 = *puVar12;
      *puVar12 = (uint)puVar5;
    }
    puVar2[3] = puVar2[3] + 1;
LAB_0c4af02c:
    *(uint **)(unaff_r7 + 8) = puVar13 + 4;
    *(undefined4 *)(unaff_r7 + 0x14) = 0x2cdb3450;
    *(uint **)(unaff_r7 + 0xc) = puVar13;
LAB_0c4af03c:
    puVar5 = *(uint **)(*(int *)(unaff_r7 + 0x14) + -8);
    unaff_r4 = *(undefined4 **)(*(int *)(unaff_r7 + 0x14) + -4);
    puVar2 = (uint *)FUN_0c9c1e5c(0x1c);
    if (unaff_r4 < (undefined4 *)0xfffffff0) {
      if (unaff_r4 < (undefined4 *)0xb) {
        *(char *)(puVar2 + 4) = (char)((int)unaff_r4 << 1);
        uVar23 = (int)puVar2 + 0x11;
        if (unaff_r4 != (undefined4 *)0x0) goto LAB_0c4b052e;
      }
      else {
        uVar23 = FUN_0c9c1e5c((uint)(unaff_r4 + 4) & 0xfffffff0);
        puVar2[4] = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
        puVar2[5] = (uint)unaff_r4;
        puVar2[6] = uVar23;
LAB_0c4b052e:
        uVar23 = func_0x0c595c58(uVar23,puVar5,unaff_r4);
      }
      *(undefined1 *)(uVar23 + (int)unaff_r4) = 0;
      piVar17 = *(int **)(unaff_r7 + 8);
      piVar25 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x10);
      piVar9 = piVar17;
      if (piVar25 != (int *)0x0) {
        if (((byte)puVar2[4] & 1) == 0) {
          uVar23 = (uint)(byte)((byte)puVar2[4] >> 1);
          *(uint **)(unaff_r7 + 0x10) = puVar2;
LAB_0c4b0412:
          do {
            piVar9 = piVar25;
            if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
              uVar11 = piVar9[5];
              iVar4 = piVar9[6];
            }
            else {
              uVar11 = (uint)(*(byte *)(piVar9 + 4) >> 1);
              iVar4 = (int)piVar9 + 0x11;
            }
            uVar19 = uVar23;
            if (uVar11 <= uVar23) {
              uVar19 = uVar11;
            }
            iVar6 = FUN_0ca4ed90((int)puVar2 + 0x11,iVar4,uVar19);
            if (iVar6 == 0) {
              if (uVar11 <= uVar23) {
LAB_0c4b043e:
                iVar4 = FUN_0ca4ed90(iVar4,(int)puVar2 + 0x11,uVar19);
                if (iVar4 == 0) {
                  if (uVar23 <= uVar11) {
LAB_0c4b0450:
                    puVar2 = *(uint **)(unaff_r7 + 0x10);
                    if (*piVar17 == 0) goto LAB_0c4b045a;
                    goto LAB_0c4af0ea;
                  }
                }
                else if (-1 < iVar4) goto LAB_0c4b0450;
                if ((int *)piVar9[1] == (int *)0x0) goto LAB_0c4b069e;
                piVar17 = piVar9 + 1;
                piVar25 = (int *)piVar9[1];
                goto LAB_0c4b0412;
              }
            }
            else if (-1 < iVar6) goto LAB_0c4b043e;
            piVar17 = piVar9;
            piVar25 = (int *)*piVar9;
          } while ((int *)*piVar9 != (int *)0x0);
        }
        else {
          uVar23 = puVar2[5];
          uVar11 = puVar2[6];
          *(uint **)(unaff_r7 + 0x10) = puVar2;
LAB_0c4af08e:
          do {
            piVar9 = piVar25;
            if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
              uVar19 = piVar9[5];
              iVar4 = piVar9[6];
            }
            else {
              uVar19 = (uint)(*(byte *)(piVar9 + 4) >> 1);
              iVar4 = (int)piVar9 + 0x11;
            }
            uVar24 = uVar19;
            if (uVar23 <= uVar19) {
              uVar24 = uVar23;
            }
            iVar6 = FUN_0ca4ed90(uVar11,iVar4,uVar24);
            if (iVar6 != 0) {
              if (iVar6 < 0) goto LAB_0c4b00dc;
LAB_0c4af0be:
              iVar4 = FUN_0ca4ed90(iVar4,uVar11,uVar24);
              if (iVar4 == 0) {
                if (uVar19 < uVar23) {
LAB_0c4b00c4:
                  if ((int *)piVar9[1] == (int *)0x0) goto LAB_0c4b069e;
                  piVar17 = piVar9 + 1;
                  piVar25 = (int *)piVar9[1];
                  goto LAB_0c4af08e;
                }
              }
              else if (iVar4 < 0) goto LAB_0c4b00c4;
              puVar2 = *(uint **)(unaff_r7 + 0x10);
              if (*piVar17 != 0) {
                FUN_0c9c1eac(uVar11,puVar2[4] & 0xfffffffe);
LAB_0c4af0ea:
                puVar5 = (uint *)FUN_0c9c1eac(puVar2,0x1c);
                goto LAB_0c4af0f2;
              }
              goto LAB_0c4b045a;
            }
            if (uVar19 <= uVar23) goto LAB_0c4af0be;
LAB_0c4b00dc:
            piVar17 = piVar9;
            piVar25 = (int *)*piVar9;
          } while ((int *)*piVar9 != (int *)0x0);
        }
        puVar2 = *(uint **)(unaff_r7 + 0x10);
        piVar9 = piVar17;
      }
      goto LAB_0c4b045a;
    }
    goto LAB_0c4b1070;
  }
  puVar5 = (uint *)unaff_r4[1];
  puVar2 = (uint *)unaff_r4[2];
  if (puVar5 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x24) = (char)((int)puVar5 << 1);
    iVar4 = unaff_r7 + 0x25;
LAB_0c4b09c6:
    func_0x0c595c58(iVar4,puVar2,(int)puVar5 + 1);
    goto LAB_0c4aee98;
  }
  if (puVar5 < (uint *)0xfffffff0) {
    iVar4 = FUN_0c9c1e5c((uint)(puVar5 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x24) = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0x28) = puVar5;
    *(int *)(unaff_r7 + 0x2c) = iVar4;
    goto LAB_0c4b09c6;
  }
LAB_0c4b1070:
  uVar23 = 0xc4b1075;
  uVar31 = FUN_0ca47fd4();
  puVar13 = (uint *)((ulonglong)uVar31 >> 0x20);
  iVar4 = 0;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  ppuStack_24 = (uint **)unaff_r4;
  puStack_20 = puVar5;
  puStack_1c = puVar2;
  uStack_4 = uVar23;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  puStack_2c = (uint *)0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  cStack_cd = *(char *)((int)uVar31 + 0xa9);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c9b2588(acStack_cc,aiStack_b0);
  if (acStack_cc[0] != '\0') {
    iVar6 = *(int *)(aiStack_b0[0] + -0xc);
    piVar17 = *(int **)((int)aiStack_b0 + iVar6 + 0x18U);
    if ((*(uint *)((int)aiStack_b0 + iVar6 + 4U) & 0xb0) == 0x20) {
      pcStack_e0 = acStack_cc;
      uStack_d8 = *(uint *)((int)auStack_64 + iVar6);
      bVar27 = false;
      iVar15 = 1;
      iVar4 = 1;
      if (uStack_d8 == 0xffffffff) goto LAB_0c4b1256;
LAB_0c4b1194:
      uStack_d8 = uStack_d8 & 0xff;
      iVar4 = iVar15;
    }
    else {
      bVar27 = true;
      pcStack_e0 = &cStack_cd;
      uStack_d8 = *(uint *)((int)auStack_64 + iVar6);
      iVar15 = iVar4;
      if (uStack_d8 != 0xffffffff) goto LAB_0c4b1194;
LAB_0c4b1256:
      FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar6);
      piVar25 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
      uStack_d8 = (**(code **)(*piVar25 + 0x1c))(piVar25,0x20);
      FUN_0c9b60ec(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar6) = uStack_d8;
    }
    if (piVar17 != (int *)0x0) {
      iVar15 = *(int *)((int)aiStack_b0 + iVar6 + 0xcU);
      if (iVar15 < 2) {
        if ((iVar4 == 0) ||
           (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,&cStack_cd,iVar4), iVar4 == 1)) {
LAB_0c4b1228:
          if ((!bVar27) || (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,pcStack_e0), iVar4 == 1))
          {
            *(undefined4 *)((int)aiStack_b0 + iVar6 + 0xcU) = 0;
            goto LAB_0c4b10f2;
          }
        }
      }
      else if ((iVar4 == 0) ||
              (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,&cStack_cd,iVar4), iVar4 == 1)) {
        uVar23 = iVar15 - 1;
        if ((int)uVar23 < 0xb) {
          uStack_c4 = (uint *)CONCAT31(uStack_c4._1_3_,(char)uVar23 * '\x02');
          uVar11 = (int)&uStack_c4 + 1;
        }
        else {
          uVar19 = iVar15 + 0xfU & 0xfffffff0;
          uVar11 = FUN_0c9c1e5c(uVar19);
          uStack_c4 = (uint *)(uVar19 | 1);
          uStack_c0 = uVar23;
          uStack_bc = uVar11;
        }
        func_0x0c596e18(uVar11,uStack_d8);
        *(undefined1 *)(uVar11 + uVar23) = 0;
        bVar28 = ((uint)uStack_c4 & 1) != 0;
        uVar11 = (uint)uStack_c4 & 0xff;
        if (bVar28) {
          uVar11 = uStack_bc;
        }
        if (!bVar28) {
          uVar11 = (int)&uStack_c4 + 1;
        }
        uVar11 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar11);
        if (uVar23 == uVar11) {
          if ((int)uStack_c4 << 0x1f < 0) {
            FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c4b1228;
        }
        if ((int)uStack_c4 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4b10f2:
  FUN_0c9b27e8(acStack_cc);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar13[2],*puVar13 & 0xfffffffe);
  }
  *puVar13 = (uint)uStack_c4;
  puVar13[1] = uStack_c0;
  puVar13[2] = uStack_bc;
  uVar23 = (uint)*(byte *)((int)uVar31 + 0xa9);
  if (4 < uVar23) {
    puVar2 = (uint *)0x1;
    puStack_1c = (uint *)ppuStack_24;
    if (iRam200d7038 < 2) {
      puStack_38 = &uStack_28;
      puStack_2c = &uStack_4;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1c6f0;
      uStack_4 = uVar23;
      puVar2 = (uint *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1dcd4);
    }
    return puVar2;
  }
  if (*(int *)(uVar23 * 8 + 0x2cdb32c0) == 0) {
    return uStack_c4;
  }
  uVar8 = *(undefined4 *)(uVar23 * 8 + 0x2cdb32bc);
  uVar23 = func_0x0cbbb1f8(uVar8);
  if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
    uVar11 = *puVar13 & 0xfffffffe;
    uVar19 = uVar11 - 1;
    if (uVar23 <= uVar19) {
      pbVar26 = (byte *)puVar13[2];
      if (uVar23 != 0) {
LAB_0c9c2e0e:
        pbVar26 = (byte *)func_0x0cbbb490(pbVar26,uVar8,uVar23);
        if (-1 < (int)((uint)(byte)*puVar13 << 0x1f)) goto LAB_0c9c2e08;
      }
      puVar13[1] = uVar23;
LAB_0c9c2d9e:
      pbVar26[uVar23] = 0;
      return puVar13;
    }
    if (-uVar19 - 0x12 < uVar23 - uVar19) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puStack_2c = (uint *)puVar13[2];
    if (uVar19 < 0x7fffffe7) {
      uVar11 = uVar19 * 2;
      if (uVar19 * 2 < uVar23) {
        uVar11 = uVar23;
      }
      if (10 < uVar11) goto LAB_0c9c2e34;
      uVar7 = FUN_0c9c1e5c(0xb);
      uVar24 = 5;
      goto LAB_0c9c2e48;
    }
    uVar7 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar7,uVar8,uVar23);
    uVar24 = 0x7ffffff7;
  }
  else {
    if (uVar23 < 0xb) {
      pbVar26 = (byte *)((int)puVar13 + 1);
      if (uVar23 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar13 = (byte)(uVar23 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar19 = 10;
    uVar11 = uVar23;
    if (uVar23 < 0x14) {
      uVar11 = 0x14;
    }
    puStack_2c = (uint *)((int)puVar13 + 1);
LAB_0c9c2e34:
    uVar24 = uVar11 + 0x10 & 0xfffffff0;
    uVar7 = FUN_0c9c1e5c(uVar24);
    uVar24 = uVar24 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar7,uVar8,uVar23);
    if (uVar19 == 10) goto LAB_0c9c2de4;
    uVar11 = uVar19 + 1;
  }
  FUN_0c9c1eac(puStack_2c,uVar11);
LAB_0c9c2de4:
  *puVar13 = uVar24 << 1 | 1;
  puVar13[1] = uVar23;
  puVar13[2] = uVar7;
  *(undefined1 *)(uVar7 + uVar23) = 0;
  return puVar13;
code_r0x0c4b077e:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*puVar2 + (int)puVar14 * 4);
  **(undefined4 **)(*puVar2 + (int)puVar14 * 4) = piVar25;
  piVar25 = (int *)*piVar17;
  goto joined_r0x0c4b0768;
code_r0x0c4b0cec:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*puVar2 + uVar19 * 4);
  **(undefined4 **)(*puVar2 + uVar19 * 4) = piVar25;
  piVar25 = (int *)*piVar17;
  goto joined_r0x0c4b0cd4;
LAB_0c4b069e:
  puVar2 = *(uint **)(unaff_r7 + 0x10);
  piVar17 = piVar9 + 1;
LAB_0c4b045a:
  *puVar2 = 0;
  puVar2[1] = 0;
  iVar4 = *(int *)(unaff_r7 + 0xc);
  puVar2[2] = (uint)piVar9;
  *piVar17 = (int)puVar2;
  iVar6 = **(int **)(iVar4 + 0xc);
  if (iVar6 != 0) {
    *(int *)(iVar4 + 0xc) = iVar6;
    puVar2 = (uint *)*piVar17;
  }
  iVar4 = *(int *)(unaff_r7 + 0xc);
  puVar5 = *(uint **)(iVar4 + 0x10);
  bVar27 = puVar5 == puVar2;
  if (bVar27) {
    iVar4 = 1;
  }
  uVar16 = (undefined1)iVar4;
  if (!bVar27) {
    uVar16 = 0;
  }
  *(undefined1 *)(puVar2 + 3) = uVar16;
  if (!bVar27) {
    do {
      puVar13 = (uint *)puVar2[2];
      if ((char)puVar13[3] != '\0') break;
      puVar21 = (uint *)puVar13[2];
      puVar12 = (uint *)*puVar21;
      if (puVar13 == puVar12) {
        uVar23 = puVar21[1];
        if ((uVar23 == 0) || (*(char *)(uVar23 + 0xc) != '\0')) {
          if ((uint *)*puVar13 != puVar2) {
            puVar2 = (uint *)puVar13[1];
            uVar23 = *puVar2;
            puVar13[1] = uVar23;
            if (uVar23 != 0) {
              *(uint **)(uVar23 + 8) = puVar13;
              puVar21 = (uint *)puVar13[2];
            }
            puVar2[2] = (uint)puVar21;
            puVar5 = (uint *)*puVar21;
            if (puVar13 == puVar5) {
              *puVar21 = (uint)puVar2;
            }
            if (puVar13 != puVar5) {
              puVar21[1] = (uint)puVar2;
            }
            *puVar2 = (uint)puVar13;
            puVar13[2] = (uint)puVar2;
            puVar21 = (uint *)puVar2[2];
            puVar13 = puVar2;
          }
          *(undefined1 *)(puVar13 + 3) = 1;
          *(undefined1 *)(puVar21 + 3) = 0;
          uVar11 = *puVar21;
          uVar23 = *(uint *)(uVar11 + 4);
          *puVar21 = uVar23;
          if (uVar23 != 0) {
            *(uint **)(uVar23 + 8) = puVar21;
          }
          puVar2 = (uint *)puVar21[2];
          *(uint **)(uVar11 + 8) = puVar2;
          puVar5 = (uint *)*puVar2;
          if (puVar5 == puVar21) {
            *puVar2 = uVar11;
          }
          if (puVar5 != puVar21) {
            puVar2[1] = uVar11;
          }
          *(uint **)(uVar11 + 4) = puVar21;
          puVar21[2] = uVar11;
          break;
        }
        *(undefined1 *)(puVar13 + 3) = 1;
        *(bool *)(puVar21 + 3) = puVar5 == puVar21;
        *(undefined1 *)(uVar23 + 0xc) = 1;
      }
      else {
        if ((puVar12 == (uint *)0x0) || ((char)puVar12[3] != '\0')) {
          if ((uint *)*puVar13 == puVar2) {
            uVar23 = puVar2[1];
            *puVar13 = uVar23;
            if (uVar23 != 0) {
              *(uint **)(uVar23 + 8) = puVar13;
              puVar21 = (uint *)puVar13[2];
            }
            puVar2[2] = (uint)puVar21;
            puVar5 = (uint *)*puVar21;
            if (puVar13 == puVar5) {
              *puVar21 = (uint)puVar2;
            }
            if (puVar13 != puVar5) {
              puVar21[1] = (uint)puVar2;
            }
            puVar2[1] = (uint)puVar13;
            puVar13[2] = (uint)puVar2;
            puVar21 = (uint *)puVar2[2];
            puVar13 = puVar2;
          }
          *(undefined1 *)(puVar13 + 3) = 1;
          *(undefined1 *)(puVar21 + 3) = 0;
          puVar2 = (uint *)puVar21[1];
          uVar23 = *puVar2;
          puVar21[1] = uVar23;
          if (uVar23 != 0) {
            *(uint **)(uVar23 + 8) = puVar21;
          }
          puVar22 = (undefined4 *)puVar21[2];
          puVar2[2] = (uint)puVar22;
          puVar5 = (uint *)*puVar22;
          if (puVar5 == puVar21) {
            *puVar22 = puVar2;
          }
          if (puVar5 != puVar21) {
            puVar22[1] = puVar2;
          }
          *puVar2 = (uint)puVar21;
          puVar21[2] = (uint)puVar2;
          *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) + 1;
          goto LAB_0c4af0f2;
        }
        *(undefined1 *)(puVar13 + 3) = 1;
        *(bool *)(puVar21 + 3) = puVar5 == puVar21;
        *(undefined1 *)(puVar12 + 3) = 1;
      }
      puVar2 = puVar21;
    } while (puVar5 != puVar21);
  }
  *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) + 1;
LAB_0c4af0f2:
  iVar4 = *(int *)(unaff_r7 + 0x14) + 8;
  *(int *)(unaff_r7 + 0x14) = iVar4;
  if (iVar4 == 0x2cdb3460) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) {
      return puVar5;
    }
    *(undefined4 *)(unaff_r7 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x13c);
    *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 0x128);
    puVar2 = (uint *)FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0x38),
                                  *(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return puVar2;
  }
  goto LAB_0c4af03c;
}


