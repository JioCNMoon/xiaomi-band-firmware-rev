// FUN_0c7f06a0 @ 0xc7f06a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7f0d84) */
/* WARNING: Removing unreachable block (ram,0x0c7f0d88) */
/* WARNING: Removing unreachable block (ram,0x0c7f0d8c) */
/* WARNING: Removing unreachable block (ram,0x0c7f0d90) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c7f06a0(int param_1)

{
  byte bVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  int *unaff_r4;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  int unaff_r5;
  uint *puVar21;
  int *unaff_r6;
  int unaff_r7;
  uint uVar22;
  int unaff_r9;
  uint *puVar23;
  int *piVar24;
  int unaff_r11;
  uint uVar25;
  undefined4 uVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint uVar31;
  undefined8 uVar32;
  uint **ppuVar33;
  uint *puStack_48;
  int *piStack_44;
  uint *puStack_40;
  int *piStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint *puStack_30;
  uint uStack_2c;
  int *piStack_24;
  uint uStack_20;
  int *piStack_1c;
  
  if (param_1 == 0) {
    unaff_r4[1] = unaff_r9;
    puVar4 = (uint *)0x0;
  }
  else {
    FUN_0c688864(param_1,unaff_r4[1] << 2);
    puVar4 = (uint *)*unaff_r4;
    unaff_r4[1] = unaff_r9;
  }
  *(int *)(unaff_r7 + 0x10) = unaff_r5 << 2;
  piVar13 = *(int **)((int)puVar4 + *(int *)(unaff_r7 + 0x10));
  if (piVar13 == (int *)0x0) {
    iVar11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r6;
    *unaff_r6 = iVar11;
    *(int **)((int)puVar4 + *(int *)(unaff_r7 + 0x10)) = unaff_r4 + 2;
    if (*unaff_r6 != 0) {
      *(int **)(*unaff_r4 + *(int *)(*unaff_r6 + 4) * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar13;
    *piVar13 = (int)unaff_r6;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar10 = (uint *)**(undefined4 **)(unaff_r7 + 0x14);
  if (puVar10 == *(uint **)(unaff_r11 + 0xc)) {
    return puVar4;
  }
  pbVar14 = *(byte **)(unaff_r7 + 0x18);
  bVar1 = *pbVar14;
  bVar27 = (bVar1 & 1) == 0;
  if (bVar27) {
    bVar1 = bVar1 >> 1;
  }
  puVar23 = (uint *)(uint)bVar1;
  if (bVar27) {
    puVar7 = (uint *)(pbVar14 + 1);
  }
  else {
    puVar23 = *(uint **)(pbVar14 + 4);
    puVar7 = *(uint **)(pbVar14 + 8);
  }
  puVar3 = puVar23;
  puVar19 = puVar23;
  puVar21 = puVar7;
  if ((uint *)0x3 < puVar23) {
    puVar10 = (uint *)0x5bd1e995;
    puVar21 = (uint *)(((uint)(puVar23 + -1) & 0xfffffffc) + 4 + (int)puVar7);
    puVar3 = puVar7;
    do {
      puVar4 = puVar3 + 1;
      puVar19 = (uint *)((int)puVar19 * 0x5bd1e995 ^
                        (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar3 = puVar4;
    } while (puVar4 != puVar21);
    puVar3 = (uint *)((uint)puVar23 & 3);
  }
  if (puVar3 == (uint *)0x2) {
LAB_0c7f06c0:
    puVar19 = (uint *)((uint)puVar19 ^ (uint)*(byte *)((int)puVar21 + 1) << 8);
LAB_0c7f014e:
    puVar19 = (uint *)(((uint)(byte)*puVar21 ^ (uint)puVar19) * 0x5bd1e995);
  }
  else {
    if (puVar3 == (uint *)0x3) {
      puVar19 = (uint *)((uint)puVar19 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10);
      goto LAB_0c7f06c0;
    }
    if (puVar3 == (uint *)0x1) goto LAB_0c7f014e;
  }
  uVar20 = ((uint)puVar19 ^ (uint)puVar19 >> 0xd) * 0x5bd1e995;
  uVar22 = unaff_r4[1];
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  if (uVar22 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    uVar25 = uVar22 - 1;
    *(uint *)(unaff_r7 + 0x10) = uVar22 & uVar25;
    if ((uVar22 & uVar25) == 0) {
      uVar8 = uVar20 & uVar25;
    }
    else {
      uVar8 = uVar20;
      if (uVar22 <= uVar20) {
        uVar8 = uVar20 - uVar22 * (uVar20 / uVar22);
      }
    }
    puVar10 = (uint *)(uVar8 << 2);
    piVar13 = *(int **)(*unaff_r4 + uVar8 * 4);
    *(uint **)(unaff_r7 + 0x1c) = puVar10;
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      *(int **)(unaff_r7 + 8) = unaff_r4;
      do {
        uVar15 = piVar13[1];
        if (uVar20 == uVar15) {
LAB_0c7f01c6:
          uVar15 = (uint)*(byte *)(piVar13 + 2);
          puVar3 = (uint *)(piVar13 + 2);
          puVar10 = (uint *)(uVar15 << 0x1f);
          if ((int)puVar10 < 0) goto LAB_0c7f01d2;
LAB_0c7f03aa:
          if (puVar23 == (uint *)(uVar15 >> 1)) {
            if (puVar23 == (uint *)0x0) goto LAB_0c7f026c;
            puVar10 = (uint *)((int)puVar7 + -1);
            puVar19 = puVar3;
            while( true ) {
              puVar19 = (uint *)((int)puVar19 + 1);
              puVar10 = (uint *)((int)puVar10 + 1);
              puVar4 = (uint *)(uint)*(byte *)puVar10;
              if ((uint *)(uint)*(byte *)puVar19 != puVar4) break;
              puVar4 = (uint *)((int)puVar3 - (int)puVar19);
              if ((byte *)((int)puVar4 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c7f026c;
            }
          }
        }
        else {
          puVar10 = *(uint **)(unaff_r7 + 0x10);
          if (puVar10 != (uint *)0x0) {
            do {
              if (uVar22 <= uVar15) {
                puVar10 = (uint *)(uVar15 / uVar22);
                uVar15 = uVar15 - uVar22 * (int)puVar10;
              }
              if ((uVar8 != uVar15) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c7f01f2;
              uVar15 = piVar13[1];
            } while (uVar20 != uVar15);
            goto LAB_0c7f01c6;
          }
          do {
            if ((uVar8 != (uVar25 & uVar15)) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
            goto LAB_0c7f01f2;
            uVar15 = piVar13[1];
          } while (uVar20 != uVar15);
          uVar15 = (uint)*(byte *)(piVar13 + 2);
          puVar3 = (uint *)(piVar13 + 2);
          puVar10 = (uint *)(uVar15 << 0x1f);
          if (-1 < (int)puVar10) goto LAB_0c7f03aa;
LAB_0c7f01d2:
          if ((uint *)puVar3[1] == puVar23) {
            uVar15 = puVar3[2];
            *(uint **)(unaff_r7 + 0xc) = puVar7;
            puVar10 = puVar23;
            puVar4 = (uint *)FUN_0c130b48(uVar15);
            puVar7 = *(uint **)(unaff_r7 + 0xc);
            if (puVar4 == (uint *)0x0) goto LAB_0c7f026c;
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
LAB_0c7f01f2:
      unaff_r4 = *(int **)(unaff_r7 + 8);
    }
  }
  piVar13 = (int *)FUN_0c689664(0x1c);
  puVar3 = (uint *)(piVar13 + 2);
  if (puVar3 == (uint *)0x0) {
LAB_0c7f0218:
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)uVar22 * fVar28;
    piVar13[1] = uVar20;
    *piVar13 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (uVar22 == 0) {
        uVar25 = 1;
        goto LAB_0c7f06e8;
      }
      puVar4 = (uint *)*unaff_r4;
LAB_0c7f0250:
      piVar16 = *(int **)((int)puVar4 + *(int *)(unaff_r7 + 0x1c));
    }
    else {
      uVar25 = uVar22 * 2;
      if (uVar22 < 3) {
        uVar25 = uVar25 + 1;
      }
      else if ((uVar22 - 1 & uVar22) != 0) {
        uVar25 = uVar25 + 1;
      }
LAB_0c7f06e8:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      uVar8 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (uVar8 < uVar25) {
        uVar8 = uVar25;
      }
      if (uVar8 == 1) {
        uVar22 = unaff_r4[1];
        if (1 < uVar22) {
          uVar8 = 2;
          goto LAB_0c7f0858;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r4;
        *unaff_r4 = (int)puVar5;
        if (iVar11 != 0) {
          uVar8 = 2;
LAB_0c7f0732:
          FUN_0c688864(iVar11,unaff_r4[1] << 2);
          puVar5 = (undefined4 *)*unaff_r4;
          goto LAB_0c7f073c;
        }
        uVar8 = 2;
        *puVar5 = 0;
        unaff_r4[1] = 2;
LAB_0c7f074e:
        iVar11 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar11) = 0;
          iVar11 = iVar11 + 4;
          if (iVar11 == uVar8 * 4) break;
          puVar5 = (undefined4 *)*unaff_r4;
        }
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 != (int *)0x0) {
          uVar22 = uVar8 - 1;
          uVar25 = piVar16[1];
          if ((uVar22 & uVar8) == 0) {
LAB_0c7f0da2:
            *(int **)(*unaff_r4 + (uVar25 & uVar22) * 4) = unaff_r4 + 2;
            uVar25 = uVar25 & uVar22;
            piVar24 = (int *)*piVar16;
            while (piVar18 = piVar24, piVar18 != (int *)0x0) {
              uVar8 = uVar22 & piVar18[1];
              if (uVar8 != uVar25) {
                if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar8 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r4 + uVar8 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar8 * 4) = piVar18;
                  uVar8 = uVar25;
                  piVar18 = piVar16;
                }
              }
              uVar25 = uVar8;
              piVar16 = piVar18;
              piVar24 = (int *)*piVar18;
            }
          }
          else {
            if (uVar8 <= uVar25) {
              uVar25 = uVar25 - uVar8 * (uVar25 / uVar8);
            }
            *(int **)(*unaff_r4 + uVar25 * 4) = unaff_r4 + 2;
            for (piVar24 = (int *)*piVar16; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
              uVar22 = piVar24[1];
              if (uVar8 <= uVar22) {
                uVar22 = uVar22 - uVar8 * (uVar22 / uVar8);
              }
              if (uVar22 != uVar25) {
                if (*(int *)(*unaff_r4 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar22 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar24;
                  *piVar24 = **(undefined4 **)(*unaff_r4 + uVar22 * 4);
                  **(int **)(*unaff_r4 + uVar22 * 4) = (int)piVar24;
                  uVar22 = uVar25;
                  piVar24 = piVar16;
                }
              }
              piVar16 = piVar24;
              uVar25 = uVar22;
            }
          }
        }
LAB_0c7f07de:
        uVar22 = unaff_r4[1];
LAB_0c7f07e2:
        puVar4 = (uint *)*unaff_r4;
        if ((uVar22 - 1 & uVar22) == 0) {
          uVar20 = uVar20 & uVar22 - 1;
        }
        else if (uVar22 <= uVar20) {
          *(uint *)(unaff_r7 + 0x1c) = (uVar20 - uVar22 * (uVar20 / uVar22)) * 4;
          goto LAB_0c7f0250;
        }
      }
      else {
        if ((uVar8 - 1 & uVar8) != 0) {
          uVar8 = FUN_0c14b6ec(uVar8);
        }
        uVar22 = unaff_r4[1];
        if (uVar22 < uVar8) {
          if (0x3fffffff < uVar8) goto LAB_0c7f11b6;
          puVar5 = (undefined4 *)FUN_0c689664(uVar8 << 2);
          iVar11 = *unaff_r4;
          *unaff_r4 = (int)puVar5;
          if (iVar11 != 0) goto LAB_0c7f0732;
LAB_0c7f073c:
          uVar22 = 0;
          unaff_r4[1] = uVar8;
          *puVar5 = 0;
          if (uVar8 != 1) {
            puVar5 = (undefined4 *)*unaff_r4;
            goto LAB_0c7f074e;
          }
          piVar16 = (int *)unaff_r4[2];
          if (piVar16 != (int *)0x0) {
            uVar25 = piVar16[1];
            goto LAB_0c7f0da2;
          }
          goto LAB_0c7f07de;
        }
LAB_0c7f0858:
        if (uVar22 <= uVar8) goto LAB_0c7f07e2;
        fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        uVar25 = (uint)(0.0 < fVar28) * (int)fVar28;
        if ((2 < uVar22) && ((uVar22 - 1 & uVar22) == 0)) {
          if (1 < uVar25) {
            uVar25 = 1 << (0x20U - LZCOUNT(uVar25 - 1) & 0xff);
            if (uVar8 < uVar25) goto LAB_0c7f08b4;
            goto LAB_0c7f08b8;
          }
          if (uVar25 <= uVar8) goto LAB_0c7f0ece;
          uVar8 = 1;
LAB_0c7f08c0:
          puVar5 = (undefined4 *)FUN_0c689664(uVar8 * 4);
          iVar11 = *unaff_r4;
          *unaff_r4 = (int)puVar5;
          if (iVar11 == 0) {
            unaff_r4[1] = uVar8;
          }
          else {
            FUN_0c688864(iVar11,unaff_r4[1] << 2);
            puVar5 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar8;
          }
          uVar22 = 0;
          *puVar5 = 0;
          if (uVar8 == 1) {
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              uVar25 = piVar16[1];
LAB_0c7f10d2:
              *(int **)(*unaff_r4 + (uVar25 & uVar22) * 4) = unaff_r4 + 2;
              uVar25 = uVar25 & uVar22;
              piVar24 = (int *)*piVar16;
              while (piVar18 = piVar24, piVar18 != (int *)0x0) {
                uVar8 = uVar22 & piVar18[1];
                if (uVar8 != uVar25) {
                  if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar8 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar18;
                    *piVar18 = **(undefined4 **)(*unaff_r4 + uVar8 * 4);
                    **(int **)(*unaff_r4 + uVar8 * 4) = (int)piVar18;
                    uVar8 = uVar25;
                    piVar18 = piVar16;
                  }
                }
                uVar25 = uVar8;
                piVar16 = piVar18;
                piVar24 = (int *)*piVar18;
              }
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while (uVar8 * 4 != iVar11);
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              uVar22 = uVar8 - 1;
              uVar25 = piVar16[1];
              if ((uVar22 & uVar8) == 0) goto LAB_0c7f10d2;
              if (uVar8 <= uVar25) {
                uVar25 = uVar25 - uVar8 * (uVar25 / uVar8);
              }
              *(int **)(*unaff_r4 + uVar25 * 4) = unaff_r4 + 2;
              for (piVar24 = (int *)*piVar16; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
                uVar22 = piVar24[1];
                if (uVar8 <= uVar22) {
                  uVar22 = uVar22 - uVar8 * (uVar22 / uVar8);
                }
                if (uVar22 != uVar25) {
                  if (*(int *)(*unaff_r4 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar22 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar24;
                    *piVar24 = **(int **)(*unaff_r4 + uVar22 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar22 * 4) = piVar24;
                    uVar22 = uVar25;
                    piVar24 = piVar16;
                  }
                }
                piVar16 = piVar24;
                uVar25 = uVar22;
              }
            }
          }
          goto LAB_0c7f07de;
        }
        uVar25 = FUN_0c14b6ec();
        if (uVar8 < uVar25) {
LAB_0c7f08b4:
          uVar8 = uVar25;
          if (uVar22 <= uVar25) goto LAB_0c7f07de;
LAB_0c7f08b8:
          if (0x3fffffff < uVar8) goto LAB_0c7f11b6;
          goto LAB_0c7f08c0;
        }
LAB_0c7f0ece:
        if (uVar8 != 0) goto LAB_0c7f08b8;
        iVar11 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar11 == 0) {
          unaff_r4[1] = 0;
          puVar4 = (uint *)0x0;
        }
        else {
          FUN_0c688864(iVar11,unaff_r4[1] << 2);
          puVar4 = (uint *)*unaff_r4;
          unaff_r4[1] = 0;
        }
        uVar22 = 0;
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar20 << 2;
      piVar16 = *(int **)((int)puVar4 + *(int *)(unaff_r7 + 0x1c));
    }
    if (piVar16 == (int *)0x0) {
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar13;
      *piVar13 = iVar11;
      *(int **)((int)puVar4 + *(int *)(unaff_r7 + 0x1c)) = unaff_r4 + 2;
      if (*piVar13 != 0) {
        uVar20 = *(uint *)(*piVar13 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar20 = uVar20 & uVar22 - 1;
        }
        else if (uVar22 <= uVar20) {
          uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
        }
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar16;
      *piVar16 = (int)piVar13;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c7f026c:
    uVar22 = **(uint **)(unaff_r7 + 0x14);
    uVar20 = (*(uint **)(unaff_r7 + 0x14))[1];
    if (uVar20 != 0) {
      piVar13 = (int *)(uVar20 + 4);
      do {
        ExclusiveAccess(piVar13);
        bVar27 = (bool)hasExclusiveAccess(piVar13);
        if (bVar27) {
          *piVar13 = *piVar13 + 1;
        }
        puVar4 = (uint *)(uint)!bVar27;
      } while (puVar4 != (uint *)0x0);
    }
    piVar13 = (int *)puVar3[4];
    puVar3[3] = uVar22;
    puVar3[4] = uVar20;
    if (piVar13 != (int *)0x0) {
      iVar11 = piVar13[1];
      piVar13[1] = iVar11 + -1;
      puVar4 = (uint *)0x0;
      if (iVar11 == 0) {
        (**(code **)(*piVar13 + 8))(piVar13);
        puVar4 = (uint *)FUN_0c15ca60(piVar13);
      }
    }
    return puVar4;
  }
  puVar10 = *(uint **)(unaff_r7 + 0x18);
  if (-1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
    uVar25 = *puVar10;
    uVar8 = puVar10[1];
    puVar10 = (uint *)puVar10[2];
    *puVar3 = uVar25;
    piVar13[3] = uVar8;
    piVar13[4] = (int)puVar10;
LAB_0c7f0212:
    piVar13[5] = 0;
    piVar13[6] = 0;
    goto LAB_0c7f0218;
  }
  uVar25 = puVar10[1];
  uVar8 = puVar10[2];
  if (uVar25 < 0xb) {
    *(byte *)puVar3 = (byte)(uVar25 << 1);
    iVar11 = (int)piVar13 + 9;
LAB_0c7f0d54:
    puVar10 = (uint *)(uVar25 + 1);
    func_0x0c4c7d80(iVar11,uVar8);
    goto LAB_0c7f0212;
  }
  if (uVar25 < 0xfffffff0) {
    uVar15 = uVar25 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x18) = uVar15;
    iVar11 = FUN_0c689664(uVar15);
    uVar15 = *(uint *)(unaff_r7 + 0x18);
    piVar13[4] = iVar11;
    *puVar3 = uVar15 | 1;
    piVar13[3] = uVar25;
    goto LAB_0c7f0d54;
  }
LAB_0c7f11b6:
  uVar32 = heapcheck();
  piVar16 = (int *)((ulonglong)uVar32 >> 0x20);
  puStack_30 = (uint *)uVar32;
  ppuVar33 = &puStack_48;
  bVar1 = (byte)*puVar10;
  bVar27 = (bVar1 & 1) == 0;
  if (bVar27) {
    bVar1 = bVar1 >> 1;
  }
  piVar24 = (int *)(uint)bVar1;
  if (bVar27) {
    puVar4 = (uint *)((int)puVar10 + 1);
  }
  else {
    piVar24 = (int *)puVar10[1];
    puVar4 = (uint *)puVar10[2];
  }
  piStack_3c = piVar24;
  piVar18 = piVar24;
  puStack_40 = puVar4;
  if ((int *)0x3 < piVar24) {
    puStack_40 = (uint *)(((uint)(piVar24 + -1) & 0xfffffffc) + 4 + (int)puVar4);
    puVar23 = puVar4;
    do {
      puVar7 = puVar23 + 1;
      piVar18 = (int *)((int)piVar18 * 0x5bd1e995 ^
                       (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar23 = puVar7;
    } while (puVar7 != puStack_40);
    piStack_3c = (int *)((uint)piVar24 & 3);
  }
  if (piStack_3c == (int *)0x2) {
LAB_0c7f1246:
    piVar18 = (int *)((uint)piVar18 ^ (uint)*(byte *)((int)puStack_40 + 1) << 8);
LAB_0c7f124c:
    uVar22 = piVar16[1];
    piVar18 = (int *)(((uint)(byte)*puStack_40 ^ (uint)piVar18) * 0x5bd1e995);
  }
  else {
    if (piStack_3c == (int *)0x3) {
      piVar18 = (int *)((uint)piVar18 ^ (uint)*(byte *)((int)puStack_40 + 2) << 0x10);
      goto LAB_0c7f1246;
    }
    if (piStack_3c == (int *)0x1) goto LAB_0c7f124c;
    uVar22 = piVar16[1];
  }
  if (uVar22 == 0) {
LAB_0c7f122e:
    *puStack_30 = 0;
    puStack_30[1] = 0;
    return puStack_30;
  }
  uVar8 = ((uint)piVar18 ^ (uint)piVar18 >> 0xd) * 0x5bd1e995;
  uVar25 = uVar22 - 1;
  uStack_2c = uVar22 & uVar25;
  uVar8 = uVar8 ^ uVar8 >> 0xf;
  if (uStack_2c == 0) {
    uVar15 = uVar8 & uVar25;
  }
  else {
    uVar15 = uVar8;
    if (uVar22 <= uVar8) {
      uVar15 = uVar8 - uVar22 * (uVar8 / uVar22);
    }
  }
  iStack_34 = *piVar16;
  piVar16 = *(int **)(iStack_34 + uVar15 * 4);
  if (piVar16 == (int *)0x0) goto LAB_0c7f122e;
  piVar16 = (int *)*piVar16;
  uStack_20 = uVar20;
  puStack_38 = (uint *)uVar25;
  piStack_1c = piVar13;
  puStack_48 = puVar10;
  piStack_24 = unaff_r4;
joined_r0x0c7f129e:
  if (piVar16 == (int *)0x0) goto LAB_0c7f122e;
  piStack_44 = (int *)((ulonglong)uVar32 >> 0x20);
  puStack_30 = (uint *)uVar32;
  uVar20 = piVar16[1];
  piVar13 = piVar24;
  if (uVar8 == uVar20) {
LAB_0c7f12d4:
    uVar20 = (uint)*(byte *)(piVar16 + 2);
    pbVar14 = (byte *)(piVar16 + 2);
    if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c7f12de;
FUN_0c7f131c:
    if (piVar24 == (int *)(uVar20 >> 1)) {
      if (piVar24 == (int *)0x0) goto LAB_0c7f138c;
      pbVar6 = (byte *)((int)puVar4 + -1);
      pbVar17 = pbVar14;
      while( true ) {
        pbVar17 = pbVar17 + 1;
        pbVar6 = pbVar6 + 1;
        if (*pbVar17 != *pbVar6) break;
        if (pbVar14 + ((uVar20 >> 1) - (int)pbVar17) == (byte *)0x0) goto LAB_0c7f134a;
      }
    }
LAB_0c7f12f4:
    puStack_30 = (uint *)uVar32;
    piVar16 = (int *)*piVar16;
    goto joined_r0x0c7f129e;
  }
  if (uStack_2c != 0) {
    do {
      if (uVar22 <= uVar20) {
        uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
      }
      if ((uVar15 != uVar20) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
      goto LAB_0c7f122e;
      uVar20 = piVar16[1];
    } while (uVar8 != uVar20);
    goto LAB_0c7f12d4;
  }
  do {
    if ((uVar15 != (uVar20 & uVar25)) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
    goto LAB_0c7f122e;
    uVar20 = piVar16[1];
  } while (uVar8 != uVar20);
  uVar20 = (uint)*(byte *)(piVar16 + 2);
  pbVar14 = (byte *)(piVar16 + 2);
  if (-1 < (int)(uVar20 << 0x1f)) goto FUN_0c7f131c;
LAB_0c7f12de:
  if (*(int **)(pbVar14 + 4) != piVar24) goto LAB_0c7f12f4;
  iVar11 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),puVar4,piVar24);
  uVar32 = CONCAT44(piStack_44,puStack_30);
  if (iVar11 != 0) goto LAB_0c7f12f4;
LAB_0c7f134a:
  if ((int *)0x3 < piVar24) {
    puVar10 = puVar4;
    do {
      puVar23 = puVar10 + 1;
      piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                       (*puVar10 * 0x5bd1e995 ^ *puVar10 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar10 = puVar23;
    } while (puVar23 != (uint *)(((uint)(piVar24 + -1) & 0xfffffffc) + 4 + (int)puVar4));
  }
LAB_0c7f138c:
  puVar10 = puStack_38;
  piStack_44 = (int *)((ulonglong)uVar32 >> 0x20);
  if (piStack_3c == (int *)0x2) {
LAB_0c7f1528:
    piVar13 = (int *)((uint)piVar13 ^ (uint)*(byte *)((int)puStack_40 + 1) << 8);
LAB_0c7f139c:
    piVar13 = (int *)(((uint)(byte)*puStack_40 ^ (uint)piVar13) * 0x5bd1e995);
  }
  else {
    if (piStack_3c == (int *)0x3) {
      piVar13 = (int *)((uint)piVar13 ^ (uint)*(byte *)((int)puStack_40 + 2) << 0x10);
      goto LAB_0c7f1528;
    }
    if (piStack_3c == (int *)0x1) goto LAB_0c7f139c;
  }
  uVar20 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  if (uStack_2c == 0) {
    uVar25 = (uint)puStack_38 & uVar20;
  }
  else {
    uVar25 = uVar20;
    if (uVar22 <= uVar20) {
      uVar25 = uVar20 - uVar22 * (uVar20 / uVar22);
    }
  }
  piVar13 = *(int **)(iStack_34 + uVar25 * 4);
  puVar23 = puStack_48;
  piVar16 = piStack_44;
  iStack_34 = uVar25 << 2;
  if (piVar13 != (int *)0x0) {
    puStack_38 = puVar4;
    uVar2 = uVar32;
    for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
      piStack_3c = (int *)((ulonglong)uVar2 >> 0x20);
      puStack_30 = (uint *)uVar2;
      uVar8 = piVar13[1];
      puStack_40 = puVar23;
      if (uVar20 == uVar8) {
LAB_0c7f1406:
        uVar8 = (uint)*(byte *)(piVar13 + 2);
        puVar4 = (uint *)(piVar13 + 2);
        if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
        if (piVar24 == (int *)puVar4[1]) {
          iVar11 = FUN_0c130b48(puVar4[2],puStack_38,piVar24);
          uVar2 = CONCAT44(piStack_3c,puStack_30);
          if (iVar11 == 0) goto LAB_0c7f14a6;
        }
      }
      else {
        piVar16 = piStack_3c;
        if (uStack_2c != 0) {
          do {
            if (uVar22 <= uVar8) {
              uVar8 = uVar8 - uVar22 * (uVar8 / uVar22);
            }
            uVar32 = CONCAT44(piStack_44,puStack_30);
            if ((uVar25 != uVar8) ||
               (piVar13 = (int *)*piVar13, uVar32 = CONCAT44(piStack_44,puStack_30),
               piVar13 == (int *)0x0)) goto LAB_0c7f1434;
            uVar8 = piVar13[1];
          } while (uVar20 != uVar8);
          goto LAB_0c7f1406;
        }
        do {
          uVar32 = CONCAT44(piStack_44,puStack_30);
          if ((uVar25 != ((uint)puVar10 & uVar8)) ||
             (piVar13 = (int *)*piVar13, uVar32 = CONCAT44(piStack_44,puStack_30),
             piVar13 == (int *)0x0)) goto LAB_0c7f1434;
          uVar8 = piVar13[1];
        } while (uVar20 != uVar8);
        uVar8 = (uint)*(byte *)(piVar13 + 2);
        puVar4 = (uint *)(piVar13 + 2);
        if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
        if (piVar24 == (int *)(uVar8 >> 1)) {
          if (piVar24 == (int *)0x0) goto LAB_0c7f14a6;
          pbVar14 = (byte *)((int)puStack_38 + -1);
          puVar23 = puVar4;
          while( true ) {
            puVar23 = (uint *)((int)puVar23 + 1);
            pbVar14 = pbVar14 + 1;
            if (*(byte *)puVar23 != *pbVar14) break;
            if ((byte *)((int)puVar4 + ((uVar8 >> 1) - (int)puVar23)) == (byte *)0x0)
            goto LAB_0c7f14a6;
          }
        }
      }
      piStack_3c = (int *)((ulonglong)uVar2 >> 0x20);
      puStack_30 = (uint *)uVar2;
      uVar32 = CONCAT44(piStack_44,puStack_30);
      puVar23 = puStack_40;
      piVar16 = piStack_3c;
    }
  }
LAB_0c7f1434:
  piStack_44 = (int *)((ulonglong)uVar32 >> 0x20);
  puStack_30 = (uint *)uVar32;
  puStack_38 = puVar23;
  piVar13 = (int *)FUN_0c689664(0x1c);
  puVar4 = (uint *)(piVar13 + 2);
  if (puVar4 != (uint *)0x0) {
    uVar8 = (uint)(byte)*puStack_38 << 0x1f;
    if ((int)uVar8 < 0) {
      uVar15 = puStack_38[1];
      piVar24 = (int *)puStack_38[2];
      if (uVar15 < 0xb) {
        *(byte *)puVar4 = (byte)(uVar15 << 1);
        iVar11 = (int)piVar13 + 9;
      }
      else {
        if (0xffffffef < uVar15) goto LAB_0c7f19d0;
        puStack_38 = (uint *)(uVar15 + 0x10 & 0xfffffff0);
        piStack_3c = piVar24;
        iVar11 = FUN_0c689664(puStack_38);
        *puVar4 = (uint)puStack_38 | 1;
        piVar13[3] = uVar15;
        piVar13[4] = iVar11;
        piVar24 = piStack_3c;
      }
      func_0x0c4c7d80(iVar11,piVar24,uVar15 + 1);
    }
    else {
      uVar25 = puStack_38[1];
      uVar8 = puStack_38[2];
      *puVar4 = *puStack_38;
      piVar13[3] = uVar25;
      piVar13[4] = uVar8;
    }
    piVar13[5] = 0;
    piVar13[6] = 0;
  }
  fVar28 = (float)piVar16[4];
  fVar30 = (float)(piVar16[3] + 1);
  fVar29 = (float)uVar22 * fVar28;
  piVar13[1] = uVar20;
  *piVar13 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    iVar11 = *piVar16;
  }
  else {
    if (uVar22 < 3) {
      uVar25 = 1;
    }
    else {
      uVar25 = uStack_2c;
      if (uStack_2c != 0) {
        uVar25 = 1;
      }
    }
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar28) * (int)fVar28;
    uVar25 = uVar22 * 2 + uVar25;
    if (uVar25 < uVar8) {
      uVar25 = uVar8;
    }
    if (uVar25 == 1) {
      uVar22 = piVar16[1];
      if (uVar22 < 2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *piVar16;
        *piVar16 = (int)puVar5;
        if (iVar11 != 0) {
          uVar25 = 2;
LAB_0c7f158e:
          FUN_0c688864(iVar11,piVar16[1] << 2);
          puVar5 = (undefined4 *)*piVar16;
          goto LAB_0c7f159c;
        }
        uVar25 = 2;
        *puVar5 = 0;
        piVar16[1] = 2;
LAB_0c7f15ae:
        iVar11 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar11) = 0;
          iVar11 = iVar11 + 4;
          if (uVar25 * 4 - iVar11 == 0) break;
          puVar5 = (undefined4 *)*piVar16;
        }
        piVar24 = (int *)piVar16[2];
        if (piVar24 != (int *)0x0) {
          uVar22 = uVar25 - 1;
          uVar8 = piVar24[1];
          if ((uVar22 & uVar25) == 0) {
LAB_0c7f186a:
            *(int **)(*piVar16 + (uVar8 & uVar22) * 4) = piVar16 + 2;
            uVar25 = uVar8 & uVar22;
            piVar18 = (int *)*piVar24;
            while (piVar9 = piVar18, piVar9 != (int *)0x0) {
              uVar8 = piVar9[1] & uVar22;
              if (uVar8 != uVar25) {
                if (*(int *)(*piVar16 + uVar8 * 4) == 0) {
                  *(int **)(*piVar16 + uVar8 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar9;
                  *piVar9 = **(undefined4 **)(*piVar16 + uVar8 * 4);
                  **(int **)(*piVar16 + uVar8 * 4) = (int)piVar9;
                  uVar8 = uVar25;
                  piVar9 = piVar24;
                }
              }
              uVar25 = uVar8;
              piVar24 = piVar9;
              piVar18 = (int *)*piVar9;
            }
          }
          else {
            if (uVar25 <= uVar8) {
              uVar8 = uVar8 - uVar25 * (uVar8 / uVar25);
            }
            *(int **)(*piVar16 + uVar8 * 4) = piVar16 + 2;
            for (piVar18 = (int *)*piVar24; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              uVar22 = piVar18[1];
              if (uVar25 <= uVar22) {
                uVar22 = uVar22 - uVar25 * (uVar22 / uVar25);
              }
              if (uVar22 != uVar8) {
                if (*(int *)(*piVar16 + uVar22 * 4) == 0) {
                  *(int **)(*piVar16 + uVar22 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar18;
                  *piVar18 = **(int **)(*piVar16 + uVar22 * 4);
                  **(undefined4 **)(*piVar16 + uVar22 * 4) = piVar18;
                  uVar22 = uVar8;
                  piVar18 = piVar24;
                }
              }
              piVar24 = piVar18;
              uVar8 = uVar22;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar25 = 2;
LAB_0c7f16b6:
      if (uVar22 <= uVar25) goto LAB_0c7f1646;
      fVar28 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
      uVar31 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar15 = uVar25;
      if ((2 < uVar22) && (uVar8 = uVar22 - 1, (uVar8 & uVar22) == 0)) {
        if (1 < uVar31) {
          uVar8 = 0x20 - LZCOUNT(uVar31 - 1);
          uVar31 = 1 << (uVar8 & 0xff);
          if (uVar25 < uVar31) goto LAB_0c7f1704;
          goto LAB_0c7f1708;
        }
        if (uVar31 <= uVar25) goto LAB_0c7f17e0;
        uVar15 = 1;
LAB_0c7f1710:
        puVar5 = (undefined4 *)FUN_0c689664(uVar15 * 4);
        iVar11 = *piVar16;
        *piVar16 = (int)puVar5;
        if (iVar11 == 0) {
          piVar16[1] = uVar15;
        }
        else {
          FUN_0c688864(iVar11,piVar16[1] << 2);
          puVar5 = (undefined4 *)*piVar16;
          piVar16[1] = uVar15;
        }
        uVar22 = 0;
        *puVar5 = 0;
        if (uVar15 == 1) {
          piVar24 = (int *)piVar16[2];
          if (piVar24 != (int *)0x0) {
            uVar25 = piVar24[1];
LAB_0c7f196e:
            *(int **)(*piVar16 + (uVar25 & uVar22) * 4) = piVar16 + 2;
            uVar25 = uVar25 & uVar22;
            piVar18 = (int *)*piVar24;
            while (piVar9 = piVar18, piVar9 != (int *)0x0) {
              uVar8 = piVar9[1] & uVar22;
              if (uVar8 != uVar25) {
                if (*(int *)(*piVar16 + uVar8 * 4) == 0) {
                  *(int **)(*piVar16 + uVar8 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar9;
                  *piVar9 = **(undefined4 **)(*piVar16 + uVar8 * 4);
                  **(int **)(*piVar16 + uVar8 * 4) = (int)piVar9;
                  uVar8 = uVar25;
                  piVar9 = piVar24;
                }
              }
              uVar25 = uVar8;
              piVar24 = piVar9;
              piVar18 = (int *)*piVar9;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*piVar16 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar15 * 4 != iVar11);
          piVar24 = (int *)piVar16[2];
          if (piVar24 != (int *)0x0) {
            uVar22 = uVar15 - 1;
            uVar25 = piVar24[1];
            if ((uVar22 & uVar15) == 0) goto LAB_0c7f196e;
            if (uVar15 <= uVar25) {
              uVar25 = uVar25 - uVar15 * (uVar25 / uVar15);
            }
            *(int **)(*piVar16 + uVar25 * 4) = piVar16 + 2;
            for (piVar18 = (int *)*piVar24; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              uVar22 = piVar18[1];
              if (uVar15 <= uVar22) {
                uVar22 = uVar22 - uVar15 * (uVar22 / uVar15);
              }
              if (uVar22 != uVar25) {
                if (*(int *)(*piVar16 + uVar22 * 4) == 0) {
                  *(int **)(*piVar16 + uVar22 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar18;
                  *piVar18 = **(int **)(*piVar16 + uVar22 * 4);
                  **(undefined4 **)(*piVar16 + uVar22 * 4) = piVar18;
                  uVar22 = uVar25;
                  piVar18 = piVar24;
                }
              }
              piVar24 = piVar18;
              uVar25 = uVar22;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar31 = FUN_0c14b6ec();
      if (uVar25 < uVar31) {
LAB_0c7f1704:
        uVar15 = uVar31;
        if (uVar22 <= uVar31) goto LAB_0c7f1642;
LAB_0c7f1708:
        if (0x3fffffff < uVar15) {
LAB_0c7f19d0:
          uVar26 = 0xc7f19d5;
          uVar32 = heapcheck();
          puVar4 = (uint *)uVar32;
          Jul(puVar4,0);
          *puVar4 = 0x2cda6e24;
          puVar4[2] = 0x2cda6e70;
          puVar4[0xf] = 0;
          puVar4[0x10] = 0;
          puVar4[0x11] = 0;
          puVar4[0x12] = 0;
          puVar4[0x13] = 0;
          puVar4[0x14] = 0;
          puVar4[0x15] = 0;
          puVar4[0x16] = 0;
          puVar4[0x17] = 0;
          puVar4[0x18] = 0;
          puVar4[0x19] = 0;
          puVar4[0x1a] = 0;
          FUN_0c15dc40(puVar4 + 0xf,(int)((ulonglong)uVar32 >> 0x20),0x2cda6e70,0x2cda6e24,uVar8,
                       uVar20,piVar13,uVar25,ppuVar33,uVar26);
          piVar13 = (int *)puVar4[0x18];
          puVar4[0x1e] = 0;
          puVar4[0x1f] = 0;
          puVar4[0x1b] = 0;
          puVar4[0x1c] = 0;
          puVar4[0x17] = 0;
          puVar4[0x18] = 0;
          puVar4[0x1d] = 0;
          puVar4[0xb] = puVar4[0xb] & 0xffffefff;
          if ((piVar13 != (int *)0x0) &&
             (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)(*piVar13 + 8))(piVar13);
            FUN_0c15ca60(piVar13);
          }
          puVar4[0x22] = 0;
          puVar4[0x23] = 0;
          puVar4[0x20] = 0;
          puVar4[0x21] = 0;
          return puVar4;
        }
        goto LAB_0c7f1710;
      }
LAB_0c7f17e0:
      if (uVar25 != 0) goto LAB_0c7f1708;
      iVar11 = *piVar16;
      *piVar16 = 0;
      if (iVar11 == 0) {
        piVar16[1] = 0;
        iVar11 = 0;
      }
      else {
        FUN_0c688864(iVar11,piVar16[1] << 2);
        iVar11 = *piVar16;
        piVar16[1] = 0;
      }
      uVar22 = 0;
    }
    else {
      uVar8 = uVar25 - 1;
      if ((uVar8 & uVar25) != 0) {
        uVar25 = FUN_0c14b6ec(uVar25);
      }
      uVar22 = piVar16[1];
      if (uVar25 <= uVar22) goto LAB_0c7f16b6;
      if (0x3fffffff < uVar25) goto LAB_0c7f19d0;
      puVar5 = (undefined4 *)FUN_0c689664(uVar25 << 2);
      iVar11 = *piVar16;
      *piVar16 = (int)puVar5;
      if (iVar11 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
      uVar22 = 0;
      piVar16[1] = uVar25;
      *puVar5 = 0;
      if (uVar25 != 1) {
        puVar5 = (undefined4 *)*piVar16;
        goto LAB_0c7f15ae;
      }
      piVar24 = (int *)piVar16[2];
      if (piVar24 != (int *)0x0) {
        uVar8 = piVar24[1];
        goto LAB_0c7f186a;
      }
LAB_0c7f1642:
      uVar22 = piVar16[1];
LAB_0c7f1646:
      iVar11 = *piVar16;
      if ((uVar22 - 1 & uVar22) == 0) {
        uVar20 = uVar20 & uVar22 - 1;
      }
      else if (uVar22 <= uVar20) {
        iStack_34 = (uVar20 - uVar22 * (uVar20 / uVar22)) * 4;
        piVar24 = *(int **)(iVar11 + iStack_34);
        goto joined_r0x0c7f166a;
      }
    }
    iStack_34 = uVar20 << 2;
  }
  piVar24 = *(int **)(iVar11 + iStack_34);
joined_r0x0c7f166a:
  if (piVar24 == (int *)0x0) {
    iVar12 = piVar16[2];
    piVar16[2] = (int)piVar13;
    *piVar13 = iVar12;
    *(int **)(iVar11 + iStack_34) = piVar16 + 2;
    if (*piVar13 != 0) {
      uVar20 = *(uint *)(*piVar13 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar20 = uVar20 & uVar22 - 1;
      }
      else if (uVar22 <= uVar20) {
        uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
      }
      *(int **)(*piVar16 + uVar20 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar24;
    *piVar24 = (int)piVar13;
  }
  piVar16[3] = piVar16[3] + 1;
LAB_0c7f14a6:
  uVar22 = puVar4[4];
  *puStack_30 = puVar4[3];
  puStack_30[1] = uVar22;
  if (uVar22 != 0) {
    piVar13 = (int *)(uVar22 + 4);
    do {
      ExclusiveAccess(piVar13);
      bVar27 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar27);
    *piVar13 = *piVar13 + 1;
    return puStack_30;
  }
  return puStack_30;
}


