// FUN_0c81c45c @ 0xc81c45c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81c45c(void)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int extraout_r1;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *in_r3;
  uint uVar14;
  uint uVar15;
  uint *unaff_r4;
  int *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
code_r0x0c81c45c:
  if (in_r3 < (uint *)0x40000000) {
LAB_0c81c464:
    *unaff_r7 = (uint)in_r3;
    puVar3 = (undefined4 *)FUN_0c689664((int)in_r3 * 4);
    iVar4 = *unaff_r5;
    uVar14 = *unaff_r7;
    *unaff_r5 = (int)puVar3;
    if (iVar4 == 0) {
      unaff_r5[1] = uVar14;
    }
    else {
      iVar7 = unaff_r5[1];
      *unaff_r7 = uVar14;
      FUN_0c688864(iVar4,iVar7 << 2);
      uVar14 = *unaff_r7;
      puVar3 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = uVar14;
    }
    uVar8 = 0;
    *puVar3 = 0;
    if (uVar14 == 1) {
      piVar5 = (int *)unaff_r5[2];
      if (piVar5 == (int *)0x0) goto LAB_0c81c114;
      uVar18 = piVar5[1];
    }
    else {
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)in_r3 * 4 - iVar4 != 0);
      piVar5 = (int *)unaff_r5[2];
      if (piVar5 == (int *)0x0) goto LAB_0c81c114;
      uVar8 = uVar14 - 1;
      uVar18 = piVar5[1];
      if ((uVar8 & uVar14) != 0) {
        if (uVar14 <= uVar18) {
          uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
        }
        *(undefined4 *)(*unaff_r5 + uVar18 * 4) = 0x2013cef0;
        for (piVar17 = (int *)*piVar5; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar8 = piVar17[1];
          if (uVar14 <= uVar8) {
            uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
          }
          if (uVar8 != uVar18) {
            if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar8 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar17;
              *piVar17 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
              **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar17;
              piVar17 = piVar5;
              uVar8 = uVar18;
            }
          }
          piVar5 = piVar17;
          uVar18 = uVar8;
        }
        goto LAB_0c81c114;
      }
    }
    *(undefined4 *)(*unaff_r5 + (uVar18 & uVar8) * 4) = 0x2013cef0;
    uVar14 = uVar18 & uVar8;
    piVar17 = (int *)*piVar5;
    while (piVar6 = piVar17, piVar6 != (int *)0x0) {
      uVar18 = piVar6[1] & uVar8;
      if (uVar18 != uVar14) {
        if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
          *(int **)(*unaff_r5 + uVar18 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar6;
          *piVar6 = **(int **)(*unaff_r5 + uVar18 * 4);
          **(undefined4 **)(*unaff_r5 + uVar18 * 4) = piVar6;
          piVar6 = piVar5;
          uVar18 = uVar14;
        }
      }
      uVar14 = uVar18;
      piVar5 = piVar6;
      piVar17 = (int *)*piVar6;
    }
LAB_0c81c114:
    do {
      do {
        puVar12 = (uint *)unaff_r5[1];
LAB_0c81c116:
        iVar4 = *unaff_r5;
        if (((int)puVar12 - 1U & (uint)puVar12) == 0) {
          unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar12 - 1U);
LAB_0c81c408:
          iVar7 = (int)unaff_r4 << 2;
          goto LAB_0c81bdce;
        }
        if (unaff_r4 < puVar12) goto LAB_0c81c408;
        iVar7 = ((int)unaff_r4 - (int)puVar12 * ((uint)unaff_r4 / (uint)puVar12)) * 4;
        puVar13 = *(uint **)(iVar4 + iVar7);
        if (puVar13 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
        uVar14 = unaff_r5[2];
        unaff_r5[2] = (int)unaff_r8;
        *unaff_r8 = uVar14;
        *(undefined4 *)(iVar4 + iVar7) = 0x2013cef0;
        if (*unaff_r8 != 0) {
          puVar13 = *(uint **)(*unaff_r8 + 4);
          if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
            puVar13 = (uint *)((uint)puVar13 & (int)puVar12 - 1U);
          }
          else if (puVar12 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
          }
          *(uint **)(*unaff_r5 + (int)puVar13 * 4) = unaff_r8;
        }
LAB_0c81bde0:
        unaff_r5[3] = unaff_r5[3] + 1;
        FUN_0c85a890(unaff_r9,unaff_r10);
        unaff_r11 = unaff_r11 + 2;
        unaff_r9 = *unaff_r11;
        if (unaff_r9 == 0) {
          unaff_r9 = 0;
LAB_0c81baee:
          uVar14 = 0x11e;
          puVar12 = (uint *)0x2cda80b0;
          goto LAB_0c81bafa;
        }
LAB_0c81ba4e:
        unaff_r10 = unaff_r11[1];
        if (unaff_r10 == 0) {
          unaff_r4 = (uint *)0x0;
        }
        else {
          iVar4 = func_0x0c4c85b0(unaff_r10);
          unaff_r4 = (uint *)0x1;
          if (iVar4 != 0) {
            pbVar10 = (byte *)(unaff_r10 - 1);
            pbVar1 = pbVar10 + iVar4;
            do {
              pbVar10 = pbVar10 + 1;
              unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar10);
            } while (pbVar1 != pbVar10);
          }
        }
        puVar12 = (uint *)unaff_r5[1];
        if (puVar12 == (uint *)0x0) {
          iVar7 = 0;
        }
        else {
          uVar14 = (int)puVar12 - 1;
          if (((uint)puVar12 & uVar14) == 0) {
            puVar13 = (uint *)(uVar14 & (uint)unaff_r4);
          }
          else {
            puVar13 = unaff_r4;
            if (puVar12 <= unaff_r4) {
              puVar13 = (uint *)((int)unaff_r4 - (int)puVar12 * ((uint)unaff_r4 / (uint)puVar12));
            }
          }
          iVar7 = (int)puVar13 << 2;
          puVar3 = *(undefined4 **)(*unaff_r5 + (int)puVar13 * 4);
          if ((puVar3 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar3, piVar5 != (int *)0x0)) {
            if (((uint)puVar12 & uVar14) != 0) {
              do {
                puVar20 = (uint *)piVar5[1];
                if (unaff_r4 == puVar20) {
                  if ((uint *)piVar5[2] == unaff_r4) goto LAB_0c81badc;
                }
                else {
                  if (puVar12 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12)
                                      );
                  }
                  if (puVar13 != puVar20) goto LAB_0c81bd80;
                }
                piVar5 = (int *)*piVar5;
                if (piVar5 == (int *)0x0) goto LAB_0c81bd80;
              } while( true );
            }
            do {
              if ((uint *)piVar5[1] == unaff_r4) {
                if ((uint *)piVar5[2] == unaff_r4) goto LAB_0c81badc;
                piVar5 = (int *)*piVar5;
              }
              else {
                if (puVar13 != (uint *)(uVar14 & (uint)piVar5[1])) break;
                piVar5 = (int *)*piVar5;
              }
              if (piVar5 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c81bd80:
        *unaff_r7 = (uint)puVar12;
        unaff_r8 = (uint *)FUN_0c689664(0x10);
        puVar12 = (uint *)*unaff_r7;
        if (unaff_r8 != (uint *)0xfffffff8) {
          unaff_r8[2] = (uint)unaff_r4;
        }
        if (unaff_r8 != (uint *)0xfffffff8) {
          unaff_r8[3] = unaff_r9;
        }
        fVar24 = (float)unaff_r5[4];
        fVar23 = (float)(unaff_r5[3] + 1);
        fVar22 = (float)puVar12 * fVar24;
        uVar14 = unaff_r7[1];
        unaff_r8[1] = (uint)unaff_r4;
        *unaff_r8 = uVar14;
        if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
          if (puVar12 == (uint *)0x0) {
            puVar13 = (uint *)0x1;
            goto LAB_0c81c02e;
          }
          iVar4 = *unaff_r5;
LAB_0c81bdce:
          puVar13 = *(uint **)(iVar4 + iVar7);
          if (puVar13 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
          *unaff_r8 = *puVar13;
          *puVar13 = (uint)unaff_r8;
          goto LAB_0c81bde0;
        }
        puVar13 = (uint *)((int)puVar12 * 2);
        if (puVar12 < (uint *)0x3) {
          puVar13 = (uint *)((int)puVar13 + 1);
        }
        else if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
          puVar13 = (uint *)((int)puVar13 + 1);
        }
LAB_0c81c02e:
        fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
        unaff_r6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r6 < puVar13) {
          unaff_r6 = puVar13;
        }
        if (unaff_r6 != (uint *)0x1) {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
            unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
          }
          puVar12 = (uint *)unaff_r5[1];
          if (unaff_r6 <= puVar12) goto LAB_0c81c416;
          if (unaff_r6 < (uint *)0x40000000) {
            puVar12 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
            iVar4 = *unaff_r5;
            *unaff_r5 = (int)puVar12;
            if (iVar4 != 0) goto LAB_0c81c072;
            goto LAB_0c81c07c;
          }
          goto LAB_0c81cefe;
        }
        puVar12 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < puVar12) {
          unaff_r6 = (uint *)0x2;
LAB_0c81c416:
          if (puVar12 <= unaff_r6) goto LAB_0c81c116;
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          in_r3 = unaff_r6;
          if ((puVar12 < (uint *)0x3) || (((int)puVar12 - 1U & (uint)puVar12) != 0)) {
            *unaff_r7 = (uint)puVar12;
            puVar13 = (uint *)FUN_0c14b6ec();
            puVar12 = (uint *)*unaff_r7;
            if (puVar13 <= unaff_r6) goto LAB_0c81cc56;
          }
          else {
            if (puVar13 < (uint *)0x2) {
              if (puVar13 <= unaff_r6) {
LAB_0c81cc56:
                if (unaff_r6 == (uint *)0x0) {
                  iVar4 = *unaff_r5;
                  *unaff_r5 = 0;
                  if (iVar4 == 0) {
                    unaff_r5[1] = 0;
                    iVar4 = 0;
                  }
                  else {
                    FUN_0c688864(iVar4,unaff_r5[1] << 2);
                    iVar4 = *unaff_r5;
                    unaff_r5[1] = 0;
                  }
                  puVar12 = (uint *)0x0;
                  iVar7 = (int)unaff_r4 << 2;
                  goto LAB_0c81bdce;
                }
                goto code_r0x0c81c45c;
              }
              in_r3 = (uint *)0x1;
              goto LAB_0c81c464;
            }
            puVar13 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar13 + -1) & 0xff));
            if (puVar13 <= unaff_r6) goto code_r0x0c81c45c;
          }
          in_r3 = puVar13;
          if (puVar13 < puVar12) goto code_r0x0c81c45c;
          goto LAB_0c81c114;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar3;
        if (iVar4 != 0) {
          unaff_r6 = (uint *)0x2;
LAB_0c81c072:
          FUN_0c688864(iVar4,unaff_r5[1] << 2);
          puVar12 = (uint *)*unaff_r5;
LAB_0c81c07c:
          uVar14 = unaff_r7[1];
          unaff_r5[1] = (int)unaff_r6;
          *puVar12 = uVar14;
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81c088;
          piVar5 = (int *)unaff_r5[2];
          if (piVar5 == (int *)0x0) goto LAB_0c81c114;
          uVar14 = 0;
          puVar12 = (uint *)piVar5[1];
          goto LAB_0c81c9a8;
        }
        unaff_r6 = (uint *)0x2;
        *puVar3 = 0;
        unaff_r5[1] = 2;
LAB_0c81c088:
        iVar4 = 4;
        do {
          *(uint *)(*unaff_r5 + iVar4) = unaff_r7[1];
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r6 * 4 - iVar4 != 0);
        piVar5 = (int *)unaff_r5[2];
      } while (piVar5 == (int *)0x0);
      uVar14 = (int)unaff_r6 - 1;
      puVar12 = (uint *)piVar5[1];
      if (((uint)unaff_r6 & uVar14) != 0) {
        if (unaff_r6 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r5 + (int)puVar12 * 4) = 0x2013cef0;
        piVar17 = (int *)*piVar5;
joined_r0x0c81c0c4:
        if (piVar17 != (int *)0x0) {
          do {
            piVar6 = piVar17;
            puVar13 = (uint *)piVar6[1];
            if (unaff_r6 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)unaff_r6 * ((uint)puVar13 / (uint)unaff_r6));
            }
            if (puVar13 != puVar12) {
              if (*(int *)(*unaff_r5 + (int)puVar13 * 4) != 0) goto code_r0x0c81c0da;
              *(int **)(*unaff_r5 + (int)puVar13 * 4) = piVar5;
            }
            piVar17 = (int *)*piVar6;
            puVar12 = puVar13;
            piVar5 = piVar6;
            if ((int *)*piVar6 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c81c114;
      }
LAB_0c81c9a8:
      *(undefined4 *)(*unaff_r5 + ((uint)puVar12 & uVar14) * 4) = 0x2013cef0;
      uVar8 = (uint)puVar12 & uVar14;
      piVar17 = (int *)*piVar5;
      while (piVar6 = piVar17, piVar6 != (int *)0x0) {
        uVar18 = piVar6[1] & uVar14;
        if (uVar18 != uVar8) {
          if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar18 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar6;
            *piVar6 = **(int **)(*unaff_r5 + uVar18 * 4);
            **(undefined4 **)(*unaff_r5 + uVar18 * 4) = piVar6;
            piVar6 = piVar5;
            uVar18 = uVar8;
          }
        }
        uVar8 = uVar18;
        piVar5 = piVar6;
        piVar17 = (int *)*piVar6;
      }
    } while( true );
  }
LAB_0c81cefe:
  heapcheck();
  iVar4 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar4 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(unaff_r6[3] + 0xc),
                              **(undefined4 **)(unaff_r6[3] + 8)), iVar4 == 0)) {
    uVar14 = 1;
  }
  else {
    uVar14 = 1;
    pbVar10 = (byte *)0x12;
    do {
      pbVar10 = pbVar10 + 1;
      uVar14 = uVar14 * 0x107 + (uint)*pbVar10;
    } while ((byte *)(iVar4 + 0x12) != pbVar10);
  }
  if (uRam2013cf00 != 0) {
    uVar8 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar8) == 0) {
      uVar18 = uVar8 & uVar14;
    }
    else {
      uVar18 = uVar14;
      if (uRam2013cf00 <= uVar14) {
        uVar18 = uVar14 - uRam2013cf00 * (uVar14 / uRam2013cf00);
      }
    }
    piVar5 = *(int **)(iRam2013cefc + uVar18 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar8) == 0) {
        do {
          if (piVar5[1] == uVar14) {
            if (piVar5[2] == uVar14) {
LAB_0c81cfae:
              return (uint *)piVar5[3];
            }
          }
          else if (uVar18 != (uVar8 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar8 = piVar5[1];
        if (uVar14 == uVar8) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar8) {
            uVar8 = uVar8 - uRam2013cf00 * (uVar8 / uRam2013cf00);
          }
          if (uVar18 != uVar8) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c81cf44;
            uVar8 = piVar5[1];
            if (uVar14 != uVar8) break;
LAB_0c81cfa4:
            if (piVar5[2] == uVar14) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
LAB_0c81badc:
  FUN_0c85a890(unaff_r9,unaff_r10);
  unaff_r11 = unaff_r11 + 2;
  unaff_r9 = *unaff_r11;
  if (unaff_r9 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
LAB_0c81bafa:
  do {
    uVar8 = puVar12[1];
    if (uVar8 == 0) {
      puVar13 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar8);
      puVar13 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar10 = (byte *)(uVar8 - 1);
        pbVar1 = pbVar10 + iVar4;
        do {
          pbVar10 = pbVar10 + 1;
          puVar13 = (uint *)((uint)*pbVar10 + (int)puVar13 * 0x107);
        } while (pbVar1 != pbVar10);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar8 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar8) == 0) {
        puVar20 = (uint *)(uVar8 & (uint)puVar13);
      }
      else {
        puVar20 = puVar13;
        if (puRam2013ced8 <= puVar13) {
          puVar20 = (uint *)((int)puVar13 -
                            (int)puRam2013ced8 * ((uint)puVar13 / (uint)puRam2013ced8));
        }
      }
      iVar4 = (int)puVar20 << 2;
      if (((int *)puRam2013ced4[(int)puVar20] != (int *)0x0) &&
         (piVar5 = *(int **)puRam2013ced4[(int)puVar20], piVar5 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar8) == 0) {
          do {
            while ((uint *)piVar5[1] != puVar13) {
              if ((puVar20 != (uint *)(uVar8 & (uint)piVar5[1])) ||
                 (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar5[2] == puVar13) goto LAB_0c81bb8c;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            puVar11 = (uint *)piVar5[1];
            if (puVar13 == puVar11) {
              if ((uint *)piVar5[2] == puVar13) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 -
                                  (int)puRam2013ced8 * ((uint)puVar11 / (uint)puRam2013ced8));
              }
              if (puVar20 != puVar11) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar11 = (uint *)FUN_0c689664(0x10);
    puVar20 = (uint *)unaff_r7[1];
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[2] = (uint)puVar13;
    }
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[3] = uVar14;
    }
    fVar24 = fRam2013cee4;
    fVar23 = (float)(uRam2013cee0 + 1);
    fVar22 = (float)puVar20 * fRam2013cee4;
    puVar11[1] = (uint)puVar13;
    *puVar11 = unaff_r9;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      puVar2 = puRam2013ced4;
      if (puVar20 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar13 = *(uint **)((int)puVar2 + iVar4);
      if (puVar13 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar13 = puVar11;
      *puVar11 = (uint)puRam2013cedc;
      puRam2013cedc = puVar13;
      *(undefined4 *)((int)puVar2 + iVar4) = 0x2013cedc;
      if (*puVar11 != 0) {
        puVar13 = *(uint **)(*puVar11 + 4);
        if (((uint)puVar20 & (int)puVar20 - 1U) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (int)puVar20 - 1U);
        }
        else if (puVar20 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
        }
        puRam2013ced4[(int)puVar13] = (uint)puVar11;
      }
    }
    else {
      puVar2 = (uint *)((int)puVar20 * 2);
      if (puVar20 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)puVar20 & (int)puVar20 - 1U) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c81bee2:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r6 < puVar2) {
        unaff_r6 = puVar2;
      }
      if (unaff_r6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar20 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          unaff_r6 = (uint *)0x2;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar20;
          goto LAB_0c81bf26;
        }
        unaff_r6 = (uint *)0x2;
        puRam2013ced4 = puVar20;
        *puVar20 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar4) = unaff_r9;
          puVar20 = puRam2013cedc;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r6 * 4 - iVar4 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar14 = (int)unaff_r6 - 1;
          puVar2 = (uint *)puRam2013cedc[1];
          if (((uint)unaff_r6 & uVar14) == 0) goto LAB_0c81caf8;
          if (unaff_r6 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
          }
          puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81bf76:
          puVar9 = puVar2;
          puVar16 = puVar20;
          puVar20 = (uint *)*puVar16;
          if (puVar20 != (uint *)0x0) {
            while( true ) {
              puVar2 = (uint *)puVar20[1];
              if (unaff_r6 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
              }
              if (puVar2 == puVar9) goto LAB_0c81bf76;
              if (puRam2013ced4[(int)puVar2] == 0) break;
              *puVar16 = *puVar20;
              *puVar20 = *(uint *)puRam2013ced4[(int)puVar2];
              *(uint **)puRam2013ced4[(int)puVar2] = puVar20;
              puVar20 = (uint *)*puVar16;
              if (puVar20 == (uint *)0x0) goto LAB_0c81bfca;
            }
            puRam2013ced4[(int)puVar2] = (uint)puVar16;
            goto LAB_0c81bf76;
          }
        }
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
        }
        if (puRam2013ced8 < unaff_r6) {
          if ((uint *)0x3fffffff < unaff_r6) goto LAB_0c81cefe;
          puVar20 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
          bVar21 = puRam2013ced4 != (uint *)0x0;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar20;
          if (bVar21) {
LAB_0c81bf26:
            FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = unaff_r6;
          *puRam2013ced4 = unaff_r9;
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar14 = 0;
            puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar20 = puRam2013cedc;
            puRam2013ced4[(uint)puVar2 & uVar14] = 0x2013cedc;
            uVar8 = (uint)puVar2 & uVar14;
            puVar2 = (uint *)*puVar20;
            while (puVar16 = puVar2, puVar16 != (uint *)0x0) {
              uVar18 = puVar16[1] & uVar14;
              if (uVar18 != uVar8) {
                if (puRam2013ced4[uVar18] == 0) {
                  puRam2013ced4[uVar18] = (uint)puVar20;
                }
                else {
                  *puVar20 = *puVar16;
                  *puVar16 = *(uint *)puRam2013ced4[uVar18];
                  *(uint **)puRam2013ced4[uVar18] = puVar16;
                  uVar18 = uVar8;
                  puVar16 = puVar20;
                }
              }
              uVar8 = uVar18;
              puVar20 = puVar16;
              puVar2 = (uint *)*puVar16;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (unaff_r6 < puRam2013ced8) {
            fVar24 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar20 = unaff_r6;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar16 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)unaff_r7[1];
              if (unaff_r6 < puVar16) {
LAB_0c81c878:
                puVar20 = puVar16;
                if (puVar2 <= puVar16) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                puVar2 = puRam2013ced4;
                if (unaff_r6 == (uint *)0x0) {
                  if (puRam2013ced4 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013ced4 = unaff_r6;
                  }
                  else {
                    puRam2013ced4 = unaff_r6;
                    FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
                    puVar2 = puRam2013ced4;
                  }
                  puVar20 = (uint *)0x0;
                  iVar4 = (int)puVar13 << 2;
                  puRam2013ced8 = unaff_r6;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((uint *)0x3fffffff < puVar20) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar16 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ced8;
                if (unaff_r6 < puVar16) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar2 <= unaff_r6) goto LAB_0c81cc04;
              puVar20 = (uint *)0x1;
            }
            puVar16 = (uint *)FUN_0c689664((int)puVar20 * 4);
            puVar2 = puRam2013ced4;
            bVar21 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar16;
            if (bVar21) {
              FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar20;
            *puRam2013ced4 = 0;
            if (puVar20 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar14 = 0;
                puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar20 = puRam2013cedc;
                puRam2013ced4[(uint)puVar2 & uVar14] = 0x2013cedc;
                uVar8 = (uint)puVar2 & uVar14;
                puVar2 = (uint *)*puVar20;
                while (puVar16 = puVar2, puVar16 != (uint *)0x0) {
                  uVar18 = puVar16[1] & uVar14;
                  if (uVar18 != uVar8) {
                    if (puRam2013ced4[uVar18] == 0) {
                      puRam2013ced4[uVar18] = (uint)puVar20;
                    }
                    else {
                      *puVar20 = *puVar16;
                      *puVar16 = *(uint *)puRam2013ced4[uVar18];
                      *(uint **)puRam2013ced4[uVar18] = puVar16;
                      uVar18 = uVar8;
                      puVar16 = puVar20;
                    }
                  }
                  uVar8 = uVar18;
                  puVar20 = puVar16;
                  puVar2 = (uint *)*puVar16;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar4) = 0;
                puVar16 = puRam2013cedc;
                iVar4 = iVar4 + 4;
              } while ((int)puVar20 * 4 != iVar4);
              if (puRam2013cedc != (uint *)0x0) {
                uVar14 = (int)puVar20 - 1;
                puVar2 = (uint *)puRam2013cedc[1];
                if ((uVar14 & (uint)puVar20) == 0) goto LAB_0c81cd2e;
                if (puVar20 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar20 * ((uint)puVar2 / (uint)puVar20));
                }
                puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81c820:
                puVar19 = puVar2;
                puVar9 = puVar16;
                puVar16 = (uint *)*puVar9;
                if (puVar16 != (uint *)0x0) {
                  while( true ) {
                    puVar2 = (uint *)puVar16[1];
                    if (puVar20 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar20 * ((uint)puVar2 / (uint)puVar20))
                      ;
                    }
                    if (puVar2 == puVar19) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar2] == 0) break;
                    *puVar9 = *puVar16;
                    *puVar16 = *(uint *)puRam2013ced4[(int)puVar2];
                    *(uint **)puRam2013ced4[(int)puVar2] = puVar16;
                    puVar16 = (uint *)*puVar9;
                    if (puVar16 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar2] = (uint)puVar9;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      puVar2 = puRam2013ced4;
      puVar20 = puRam2013ced8;
      if (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar4 = (int)puVar13 << 2;
        goto LAB_0c81be66;
      }
      if (puVar13 < puRam2013ced8) goto LAB_0c81c01c;
      iVar7 = (int)puVar13 - (int)puRam2013ced8 * ((uint)puVar13 / (uint)puRam2013ced8);
      iVar4 = iVar7 * 4;
      puVar13 = (uint *)puRam2013ced4[iVar7];
      if (puVar13 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar11 = *puVar13;
      *puVar13 = (uint)puVar11;
    }
    puVar12 = puVar12 + 2;
    uVar14 = *puVar12;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar14 != 0);
  uVar14 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar12 = puVar12 + 2;
  uVar14 = *puVar12;
  if (uVar14 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar8 = 0x143;
  iVar4 = 0x2cda8008;
  puVar12 = puRam2cda800c;
  do {
    puVar13 = puVar12;
    if (puVar12 != (uint *)0x0) {
      iVar7 = func_0x0c4c85b0(puVar12);
      puVar13 = (uint *)0x1;
      if (iVar7 != 0) {
        pbVar10 = (byte *)((int)puVar12 + -1);
        pbVar1 = pbVar10 + iVar7;
        do {
          pbVar10 = pbVar10 + 1;
          puVar13 = (uint *)((uint)*pbVar10 + (int)puVar13 * 0x107);
        } while (pbVar1 != pbVar10);
      }
    }
    puVar12 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar18 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar18) == 0) {
        puVar20 = (uint *)(uVar18 & (uint)puVar13);
      }
      else {
        puVar20 = puVar13;
        if (puRam2013cec4 <= puVar13) {
          puVar20 = (uint *)((int)puVar13 -
                            (int)puRam2013cec4 * ((uint)puVar13 / (uint)puRam2013cec4));
        }
      }
      puVar12 = (uint *)((int)puVar20 << 2);
      if (((int *)puRam2013cec0[(int)puVar20] != (int *)0x0) &&
         (piVar5 = *(int **)puRam2013cec0[(int)puVar20], piVar5 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar18) == 0) {
          do {
            if ((uint *)piVar5[1] == puVar13) {
              if ((uint *)piVar5[2] == puVar13) {
                uVar8 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar20 != (uint *)(uVar18 & (uint)piVar5[1])) break;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            puVar11 = (uint *)piVar5[1];
            if (puVar13 == puVar11) {
              if ((uint *)piVar5[2] == puVar13) {
                uVar8 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 -
                                  (int)puRam2013cec4 * ((uint)puVar11 / (uint)puRam2013cec4));
              }
              if (puVar20 != puVar11) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar2 = (uint *)FUN_0c689664(0x10);
    puVar11 = (uint *)unaff_r7[1];
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[2] = (uint)puVar13;
    }
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[3] = uVar8;
    }
    fVar24 = fRam2013ced0;
    fVar23 = (float)(uRam2013cecc + 1);
    fVar22 = (float)puVar11 * fRam2013ced0;
    puVar2[1] = (uint)puVar13;
    *puVar2 = uVar14;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      puVar20 = puRam2013cec0;
      if (puVar11 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar13 = *(uint **)((int)puVar20 + (int)puVar12);
      if (puVar13 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar13 = puVar2;
      *puVar2 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar13;
      *(undefined4 *)((int)puVar20 + (int)puVar12) = 0x2013cec8;
      if (*puVar2 != 0) {
        puVar12 = *(uint **)(*puVar2 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar11 * ((uint)puVar12 / (uint)puVar11));
        }
        puRam2013cec0[(int)puVar12] = (uint)puVar2;
      }
    }
    else {
      puVar12 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((uint)puVar11 & (int)puVar11 - 1U) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c81c2c0:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r6 < puVar12) {
        unaff_r6 = puVar12;
      }
      if (unaff_r6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar12 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          unaff_r6 = (uint *)0x2;
          puVar20 = puRam2013cec0;
          puRam2013cec0 = puVar12;
          goto LAB_0c81c304;
        }
        unaff_r6 = (uint *)0x2;
        puRam2013cec0 = puVar12;
        *puVar12 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar7 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar7) = uVar14;
          puVar12 = puRam2013cec8;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r6 * 4 - iVar7 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar8 = (int)unaff_r6 - 1;
          puVar20 = (uint *)puRam2013cec8[1];
          if (((uint)unaff_r6 & uVar8) == 0) goto LAB_0c81ca84;
          if (unaff_r6 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)unaff_r6 * ((uint)puVar20 / (uint)unaff_r6));
          }
          puRam2013cec0[(int)puVar20] = 0x2013cec8;
LAB_0c81c354:
          puVar16 = puVar20;
          puVar11 = puVar12;
          puVar12 = (uint *)*puVar11;
          if (puVar12 != (uint *)0x0) {
            while( true ) {
              puVar20 = (uint *)puVar12[1];
              if (unaff_r6 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)unaff_r6 * ((uint)puVar20 / (uint)unaff_r6));
              }
              if (puVar20 == puVar16) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar20] == 0) break;
              *puVar11 = *puVar12;
              *puVar12 = *(uint *)puRam2013cec0[(int)puVar20];
              *(uint **)puRam2013cec0[(int)puVar20] = puVar12;
              puVar12 = (uint *)*puVar11;
              if (puVar12 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar20] = (uint)puVar11;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
        }
        if (puRam2013cec4 < unaff_r6) {
          if ((uint *)0x3fffffff < unaff_r6) goto LAB_0c81cefe;
          puVar12 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
          bVar21 = puRam2013cec0 != (uint *)0x0;
          puVar20 = puRam2013cec0;
          puRam2013cec0 = puVar12;
          if (bVar21) {
LAB_0c81c304:
            FUN_0c688864(puVar20,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = unaff_r6;
          *puRam2013cec0 = uVar14;
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar8 = 0;
            puVar20 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar12 = puRam2013cec8;
            puRam2013cec0[(uint)puVar20 & uVar8] = 0x2013cec8;
            uVar18 = (uint)puVar20 & uVar8;
            puVar20 = (uint *)*puVar12;
            while (puVar11 = puVar20, puVar11 != (uint *)0x0) {
              uVar15 = puVar11[1] & uVar8;
              if (uVar15 != uVar18) {
                if (puRam2013cec0[uVar15] == 0) {
                  puRam2013cec0[uVar15] = (uint)puVar12;
                }
                else {
                  *puVar12 = *puVar11;
                  *puVar11 = *(uint *)puRam2013cec0[uVar15];
                  *(uint **)puRam2013cec0[uVar15] = puVar11;
                  uVar15 = uVar18;
                  puVar11 = puVar12;
                }
              }
              uVar18 = uVar15;
              puVar12 = puVar11;
              puVar20 = (uint *)*puVar11;
            }
          }
        }
        else {
LAB_0c81c652:
          if (unaff_r6 < puRam2013cec4) {
            fVar24 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar12 = unaff_r6;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar11 = (uint *)FUN_0c14b6ec();
              puVar20 = (uint *)unaff_r7[1];
              if (unaff_r6 < puVar11) {
LAB_0c81c75c:
                puVar12 = puVar11;
                if (puVar20 <= puVar11) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar20 = puRam2013cec0;
                if (unaff_r6 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar20 = (uint *)0x0;
                    puRam2013cec0 = unaff_r6;
                  }
                  else {
                    puRam2013cec0 = unaff_r6;
                    FUN_0c688864(puVar20,(int)puRam2013cec4 << 2);
                    puVar20 = puRam2013cec0;
                  }
                  puVar11 = (uint *)0x0;
                  puVar12 = (uint *)((int)puVar13 << 2);
                  puRam2013cec4 = unaff_r6;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar12) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar20) {
                puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
                puVar20 = puRam2013cec4;
                if (unaff_r6 < puVar11) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar20 <= unaff_r6) goto LAB_0c81cc7e;
              puVar12 = (uint *)0x1;
            }
            puVar11 = (uint *)FUN_0c689664((int)puVar12 * 4);
            puVar20 = puRam2013cec0;
            bVar21 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar11;
            if (bVar21) {
              FUN_0c688864(puVar20,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar12;
            *puRam2013cec0 = 0;
            if (puVar12 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar8 = 0;
                puVar20 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar12 = puRam2013cec8;
                puRam2013cec0[(uint)puVar20 & uVar8] = 0x2013cec8;
                uVar18 = (uint)puVar20 & uVar8;
                puVar20 = (uint *)*puVar12;
                while (puVar11 = puVar20, puVar11 != (uint *)0x0) {
                  uVar15 = puVar11[1] & uVar8;
                  if (uVar15 != uVar18) {
                    if (puRam2013cec0[uVar15] == 0) {
                      puRam2013cec0[uVar15] = (uint)puVar12;
                    }
                    else {
                      *puVar12 = *puVar11;
                      *puVar11 = *(uint *)puRam2013cec0[uVar15];
                      *(uint **)puRam2013cec0[uVar15] = puVar11;
                      uVar15 = uVar18;
                      puVar11 = puVar12;
                    }
                  }
                  uVar18 = uVar15;
                  puVar12 = puVar11;
                  puVar20 = (uint *)*puVar11;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar7) = 0;
                puVar11 = puRam2013cec8;
                iVar7 = iVar7 + 4;
              } while ((int)puVar12 * 4 != iVar7);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar8 = (int)puVar12 - 1;
                puVar20 = (uint *)puRam2013cec8[1];
                if ((uVar8 & (uint)puVar12) == 0) goto LAB_0c81ce56;
                if (puVar12 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12));
                }
                puRam2013cec0[(int)puVar20] = 0x2013cec8;
LAB_0c81c706:
                puVar9 = puVar20;
                puVar16 = puVar11;
                puVar11 = (uint *)*puVar16;
                if (puVar11 != (uint *)0x0) {
                  while( true ) {
                    puVar20 = (uint *)puVar11[1];
                    if (puVar12 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar12 * ((uint)puVar20 / (uint)puVar12));
                    }
                    if (puVar20 == puVar9) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar20] == 0) break;
                    *puVar16 = *puVar11;
                    *puVar11 = *(uint *)puRam2013cec0[(int)puVar20];
                    *(uint **)puRam2013cec0[(int)puVar20] = puVar11;
                    puVar11 = (uint *)*puVar16;
                    if (puVar11 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar20] = (uint)puVar16;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      puVar20 = puRam2013cec0;
      puVar11 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar12 = (uint *)((int)puVar13 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar13 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar7 = (int)puVar13 - (int)puRam2013cec4 * ((uint)puVar13 / (uint)puRam2013cec4);
      puVar12 = (uint *)(iVar7 * 4);
      puVar13 = (uint *)puRam2013cec0[iVar7];
      if (puVar13 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar2 = *puVar13;
      *puVar13 = (uint)puVar2;
    }
    uVar8 = *(uint *)(iVar4 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar8 == 0) {
      return puVar20;
    }
    puVar12 = *(uint **)(iVar4 + 0xc);
    iVar4 = iVar4 + 8;
  } while( true );
code_r0x0c81c0da:
  *piVar5 = *piVar6;
  *piVar6 = **(int **)(*unaff_r5 + (int)puVar13 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar13 * 4) = piVar6;
  piVar17 = (int *)*piVar5;
  goto joined_r0x0c81c0c4;
}


