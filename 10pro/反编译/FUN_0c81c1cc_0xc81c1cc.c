// FUN_0c81c1cc @ 0xc81c1cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81c1cc(void)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int extraout_r1;
  byte *pbVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int in_r3;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *unaff_r4;
  int *unaff_r5;
  uint *unaff_r6;
  int iVar18;
  uint *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  uint uVar19;
  int unaff_r10;
  undefined4 unaff_r11;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  uint *puVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
code_r0x0c81c1cc:
  do {
    *(undefined4 *)(*unaff_r5 + in_r3) = unaff_r11;
    in_r3 = in_r3 + 4;
  } while (in_r3 != (int)unaff_r6 * 4);
  piVar8 = (int *)unaff_r5[2];
  if (piVar8 == (int *)0x0) {
LAB_0c81c264:
    do {
      puVar6 = (uint *)unaff_r5[1];
LAB_0c81c266:
      iVar4 = *unaff_r5;
      if (((int)puVar6 - 1U & (uint)puVar6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar6 - 1U);
LAB_0c81c402:
        iVar18 = (int)unaff_r4 << 2;
        goto LAB_0c81bd46;
      }
      if (unaff_r4 < puVar6) goto LAB_0c81c402;
      iVar18 = ((int)unaff_r4 - (int)puVar6 * ((uint)unaff_r4 / (uint)puVar6)) * 4;
      piVar8 = *(int **)(iVar4 + iVar18);
      if (piVar8 != (int *)0x0) goto LAB_0c81bd4e;
LAB_0c81c288:
      iVar15 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *unaff_r8 = iVar15;
      *(undefined4 *)(iVar4 + iVar18) = 0x2013cf04;
      if (*unaff_r8 != 0) {
        puVar14 = *(uint **)(*unaff_r8 + 4);
        if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)puVar6 - 1U);
        }
        else if (puVar6 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
        }
        *(int **)(*unaff_r5 + (int)puVar14 * 4) = unaff_r8;
      }
LAB_0c81bd58:
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c81ba2a:
      FUN_0c85a884(unaff_r10,unaff_r9);
      unaff_r10 = *(int *)(unaff_r7[1] + 8);
      unaff_r7[1] = unaff_r7[1] + 8;
      if (unaff_r10 == 0) {
        uVar3 = 0xb6;
        puVar6 = (uint *)0x2cda81c8;
        unaff_r7[1] = 0;
        goto LAB_0c81ba4e;
      }
      unaff_r9 = *(int *)(unaff_r7[1] + 4);
      if (unaff_r9 == 0) {
        unaff_r4 = (uint *)0x0;
      }
      else {
        iVar4 = func_0x0c4c85b0(unaff_r9);
        unaff_r4 = (uint *)0x1;
        if (iVar4 != 0) {
          pbVar7 = (byte *)(unaff_r9 + -1);
          pbVar1 = pbVar7 + iVar4;
          do {
            pbVar7 = pbVar7 + 1;
            unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar7);
          } while (pbVar1 != pbVar7);
        }
      }
      puVar6 = (uint *)unaff_r5[1];
      if (puVar6 == (uint *)0x0) {
        iVar18 = 0;
      }
      else {
        uVar3 = (int)puVar6 - 1;
        if (((uint)puVar6 & uVar3) == 0) {
          puVar14 = (uint *)(uVar3 & (uint)unaff_r4);
        }
        else {
          puVar14 = unaff_r4;
          if (puVar6 <= unaff_r4) {
            puVar14 = (uint *)((int)unaff_r4 - (int)puVar6 * ((uint)unaff_r4 / (uint)puVar6));
          }
        }
        iVar18 = (int)puVar14 << 2;
        puVar11 = *(undefined4 **)(*unaff_r5 + (int)puVar14 * 4);
        if ((puVar11 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar11, piVar8 != (int *)0x0)) {
          if (((uint)puVar6 & uVar3) != 0) {
            do {
              puVar23 = (uint *)piVar8[1];
              if (unaff_r4 == puVar23) {
                if ((uint *)piVar8[2] == unaff_r4) goto LAB_0c81ba2a;
              }
              else {
                if (puVar6 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar6 * ((uint)puVar23 / (uint)puVar6));
                }
                if (puVar14 != puVar23) goto LAB_0c81bcf8;
              }
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) goto LAB_0c81bcf8;
            } while( true );
          }
          do {
            if ((uint *)piVar8[1] == unaff_r4) {
              if ((uint *)piVar8[2] == unaff_r4) goto LAB_0c81ba2a;
              piVar8 = (int *)*piVar8;
            }
            else {
              if (puVar14 != (uint *)(uVar3 & (uint)piVar8[1])) break;
              piVar8 = (int *)*piVar8;
            }
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c81bcf8:
      *unaff_r7 = (uint)puVar6;
      unaff_r8 = (int *)FUN_0c689664(0x10);
      puVar6 = (uint *)*unaff_r7;
      if (unaff_r8 != (int *)0xfffffff8) {
        unaff_r8[2] = (int)unaff_r4;
      }
      if (unaff_r8 != (int *)0xfffffff8) {
        unaff_r8[3] = unaff_r10;
      }
      fVar27 = (float)unaff_r5[4];
      fVar26 = (float)(unaff_r5[3] + 1);
      fVar25 = (float)puVar6 * fVar27;
      unaff_r8[1] = (int)unaff_r4;
      *unaff_r8 = unaff_r11;
      if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
        if (puVar6 == (uint *)0x0) {
          puVar14 = (uint *)0x1;
          goto LAB_0c81c170;
        }
        iVar4 = *unaff_r5;
LAB_0c81bd46:
        piVar8 = *(int **)(iVar4 + iVar18);
        if (piVar8 == (int *)0x0) goto LAB_0c81c288;
LAB_0c81bd4e:
        *unaff_r8 = *piVar8;
        *piVar8 = (int)unaff_r8;
        goto LAB_0c81bd58;
      }
      puVar14 = (uint *)((int)puVar6 * 2);
      if (puVar6 < (uint *)0x3) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
      else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
LAB_0c81c170:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r6 < puVar14) {
        unaff_r6 = puVar14;
      }
      if (unaff_r6 != (uint *)0x1) {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
        }
        puVar6 = (uint *)unaff_r5[1];
        if (unaff_r6 <= puVar6) goto LAB_0c81c53a;
        if (unaff_r6 < (uint *)0x40000000) {
          puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar4 = *unaff_r5;
          *unaff_r5 = (int)puVar11;
          if (iVar4 != 0) goto LAB_0c81c1b4;
          goto LAB_0c81c1be;
        }
        goto LAB_0c81cefe;
      }
      puVar6 = (uint *)unaff_r5[1];
      if (puVar6 < (uint *)0x2) {
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar4 == 0) {
          unaff_r6 = (uint *)0x2;
          *puVar11 = 0;
          unaff_r5[1] = 2;
        }
        else {
          unaff_r6 = (uint *)0x2;
LAB_0c81c1b4:
          FUN_0c688864(iVar4,unaff_r5[1] << 2);
          puVar11 = (undefined4 *)*unaff_r5;
LAB_0c81c1be:
          unaff_r5[1] = (int)unaff_r6;
          *puVar11 = unaff_r11;
          if (unaff_r6 == (uint *)0x1) {
            piVar8 = (int *)unaff_r5[2];
            if (piVar8 != (int *)0x0) {
              uVar3 = 0;
              puVar6 = (uint *)piVar8[1];
LAB_0c81ca14:
              *(undefined4 *)(*unaff_r5 + ((uint)puVar6 & uVar3) * 4) = 0x2013cf04;
              uVar19 = (uint)puVar6 & uVar3;
              piVar22 = (int *)*piVar8;
              while (piVar10 = piVar22, piVar10 != (int *)0x0) {
                uVar21 = piVar10[1] & uVar3;
                if (uVar21 != uVar19) {
                  if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r5 + uVar21 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar10;
                    *piVar10 = **(int **)(*unaff_r5 + uVar21 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar21 * 4) = piVar10;
                    piVar10 = piVar8;
                    uVar21 = uVar19;
                  }
                }
                uVar19 = uVar21;
                piVar8 = piVar10;
                piVar22 = (int *)*piVar10;
              }
            }
            goto LAB_0c81c264;
          }
        }
        in_r3 = 4;
        goto code_r0x0c81c1cc;
      }
      unaff_r6 = (uint *)0x2;
LAB_0c81c53a:
      if (puVar6 <= unaff_r6) goto LAB_0c81c266;
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      puVar14 = unaff_r6;
      if ((puVar6 < (uint *)0x3) || (((int)puVar6 - 1U & (uint)puVar6) != 0)) {
        *unaff_r7 = (uint)puVar6;
        puVar23 = (uint *)FUN_0c14b6ec();
        puVar6 = (uint *)*unaff_r7;
        if (unaff_r6 < puVar23) {
LAB_0c81c642:
          puVar14 = puVar23;
          if (puVar6 <= puVar23) goto LAB_0c81c264;
        }
        else {
LAB_0c81cc2e:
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
            puVar6 = (uint *)0x0;
            iVar18 = (int)unaff_r4 << 2;
            goto LAB_0c81bd46;
          }
        }
LAB_0c81c580:
        if ((uint *)0x3fffffff < puVar14) goto LAB_0c81cefe;
      }
      else {
        if ((uint *)0x1 < puVar23) {
          puVar23 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar23 + -1) & 0xff));
          if (unaff_r6 < puVar23) goto LAB_0c81c642;
          goto LAB_0c81c580;
        }
        if (puVar23 <= unaff_r6) goto LAB_0c81cc2e;
        puVar14 = (uint *)0x1;
      }
      *unaff_r7 = (uint)puVar14;
      puVar11 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
      iVar4 = *unaff_r5;
      uVar3 = *unaff_r7;
      *unaff_r5 = (int)puVar11;
      if (iVar4 == 0) {
        unaff_r5[1] = uVar3;
      }
      else {
        iVar18 = unaff_r5[1];
        *unaff_r7 = uVar3;
        FUN_0c688864(iVar4,iVar18 << 2);
        uVar3 = *unaff_r7;
        puVar11 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar3;
      }
      uVar19 = 0;
      *puVar11 = 0;
      if (uVar3 == 1) {
        piVar8 = (int *)unaff_r5[2];
        if (piVar8 == (int *)0x0) goto LAB_0c81c264;
        uVar21 = piVar8[1];
        goto LAB_0c81cdf8;
      }
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)puVar14 * 4 - iVar4 != 0);
      piVar8 = (int *)unaff_r5[2];
      if (piVar8 != (int *)0x0) {
        uVar19 = uVar3 - 1;
        uVar21 = piVar8[1];
        if ((uVar19 & uVar3) == 0) {
LAB_0c81cdf8:
          *(undefined4 *)(*unaff_r5 + (uVar19 & uVar21) * 4) = 0x2013cf04;
          uVar3 = uVar19 & uVar21;
          piVar22 = (int *)*piVar8;
          while (piVar10 = piVar22, piVar10 != (int *)0x0) {
            uVar21 = piVar10[1] & uVar19;
            if (uVar21 != uVar3) {
              if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar21 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar10;
                *piVar10 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
                **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar10;
                piVar10 = piVar8;
                uVar21 = uVar3;
              }
            }
            uVar3 = uVar21;
            piVar8 = piVar10;
            piVar22 = (int *)*piVar10;
          }
        }
        else {
          if (uVar3 <= uVar21) {
            uVar21 = uVar21 - uVar3 * (uVar21 / uVar3);
          }
          *(undefined4 *)(*unaff_r5 + uVar21 * 4) = 0x2013cf04;
          for (piVar22 = (int *)*piVar8; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
            uVar19 = piVar22[1];
            if (uVar3 <= uVar19) {
              uVar19 = uVar19 - uVar3 * (uVar19 / uVar3);
            }
            if (uVar19 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar19 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar22;
                *piVar22 = **(int **)(*unaff_r5 + uVar19 * 4);
                **(undefined4 **)(*unaff_r5 + uVar19 * 4) = piVar22;
                piVar22 = piVar8;
                uVar19 = uVar21;
              }
            }
            piVar8 = piVar22;
            uVar21 = uVar19;
          }
        }
      }
    } while( true );
  }
  uVar3 = (int)unaff_r6 - 1;
  puVar6 = (uint *)piVar8[1];
  if ((uVar3 & (uint)unaff_r6) == 0) goto LAB_0c81ca14;
  if (unaff_r6 <= puVar6) {
    puVar6 = (uint *)((int)puVar6 - (int)unaff_r6 * ((uint)puVar6 / (uint)unaff_r6));
  }
  *(undefined4 *)(*unaff_r5 + (int)puVar6 * 4) = 0x2013cf04;
  piVar22 = (int *)*piVar8;
joined_r0x0c81c208:
  if (piVar22 != (int *)0x0) {
    do {
      piVar10 = piVar22;
      puVar14 = (uint *)piVar10[1];
      if (unaff_r6 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
      }
      if (puVar14 != puVar6) {
        if (*(int *)(*unaff_r5 + (int)puVar14 * 4) != 0) goto code_r0x0c81c22a;
        *(int **)(*unaff_r5 + (int)puVar14 * 4) = piVar8;
      }
      piVar22 = (int *)*piVar10;
      puVar6 = puVar14;
      piVar8 = piVar10;
      if ((int *)*piVar10 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c81c264;
code_r0x0c81c22a:
  *piVar8 = *piVar10;
  *piVar10 = **(int **)(*unaff_r5 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar14 * 4) = piVar10;
  piVar22 = (int *)*piVar8;
  goto joined_r0x0c81c208;
LAB_0c81ba4e:
  do {
    uVar19 = puVar6[1];
    if (uVar19 == 0) {
      puVar14 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar19);
      puVar14 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar7 = (byte *)(uVar19 - 1);
        pbVar1 = pbVar7 + iVar4;
        do {
          pbVar7 = pbVar7 + 1;
          puVar14 = (uint *)((int)puVar14 * 0x107 + (uint)*pbVar7);
        } while (pbVar1 != pbVar7);
      }
    }
    if (puRam2013ceec == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar21 = (int)puRam2013ceec - 1;
      if (((uint)puRam2013ceec & uVar21) == 0) {
        puVar23 = (uint *)(uVar21 & (uint)puVar14);
      }
      else {
        puVar23 = puVar14;
        if (puRam2013ceec <= puVar14) {
          puVar23 = (uint *)((int)puVar14 -
                            (int)puRam2013ceec * ((uint)puVar14 / (uint)puRam2013ceec));
        }
      }
      iVar4 = (int)puVar23 << 2;
      if (((int *)puRam2013cee8[(int)puVar23] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013cee8[(int)puVar23], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013ceec & uVar21) == 0) {
          do {
            while ((uint *)piVar8[1] != puVar14) {
              if ((puVar23 != (uint *)(uVar21 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((uint *)piVar8[2] == puVar14) goto LAB_0c81badc;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar12 = (uint *)piVar8[1];
            if (puVar14 == puVar12) {
              if ((uint *)piVar8[2] == puVar14) goto LAB_0c81badc;
            }
            else {
              if (puRam2013ceec <= puVar12) {
                puVar12 = (uint *)((int)puVar12 -
                                  (int)puRam2013ceec * ((uint)puVar12 / (uint)puRam2013ceec));
              }
              if (puVar23 != puVar12) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puRam2013ceec;
    puVar12 = (uint *)FUN_0c689664(0x10);
    puVar23 = (uint *)*unaff_r7;
    if (puVar12 != (uint *)0xfffffff8) {
      puVar12[2] = (uint)puVar14;
    }
    if (puVar12 != (uint *)0xfffffff8) {
      puVar12[3] = uVar3;
    }
    fVar27 = fRam2013cef8;
    fVar26 = (float)(uRam2013cef4 + 1);
    fVar25 = (float)puVar23 * fRam2013cef8;
    uVar21 = unaff_r7[1];
    puVar12[1] = (uint)puVar14;
    *puVar12 = uVar21;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar2 = puRam2013cee8;
      if (puVar23 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      puVar14 = *(uint **)((int)puVar2 + iVar4);
      if (puVar14 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      puVar14 = puVar12;
      *puVar12 = (uint)puRam2013cef0;
      puRam2013cef0 = puVar14;
      *(undefined4 *)((int)puVar2 + iVar4) = 0x2013cef0;
      if (*puVar12 != 0) {
        puVar14 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar23 & (int)puVar23 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)puVar23 - 1U);
        }
        else if (puVar23 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar23 * ((uint)puVar14 / (uint)puVar23));
        }
        puRam2013cee8[(int)puVar14] = (uint)puVar12;
      }
    }
    else {
      puVar2 = (uint *)((int)puVar23 * 2);
      if (puVar23 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((int)puVar23 - 1U & (uint)puVar23) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c81c02e:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r6 < puVar2) {
        unaff_r6 = puVar2;
      }
      if (unaff_r6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ceec) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c81c416;
        }
        puVar23 = (uint *)FUN_0c689664(8);
        if (puRam2013cee8 != (uint *)0x0) {
          unaff_r6 = (uint *)0x2;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar23;
          goto LAB_0c81c072;
        }
        unaff_r6 = (uint *)0x2;
        puRam2013cee8 = puVar23;
        *puVar23 = 0;
        puRam2013ceec = (uint *)0x2;
LAB_0c81c088:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013cee8 + iVar4) = unaff_r7[1];
          puVar23 = puRam2013cef0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r6 * 4 - iVar4 != 0);
        if (puRam2013cef0 != (uint *)0x0) {
          uVar21 = (int)unaff_r6 - 1;
          puVar2 = (uint *)puRam2013cef0[1];
          if (((uint)unaff_r6 & uVar21) != 0) {
            if (unaff_r6 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
            }
            puRam2013cee8[(int)puVar2] = 0x2013cef0;
            puVar20 = (uint *)*puVar23;
joined_r0x0c81c0c4:
            if (puVar20 != (uint *)0x0) {
              do {
                puVar5 = puVar20;
                puVar13 = (uint *)puVar5[1];
                if (unaff_r6 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)unaff_r6 * ((uint)puVar13 / (uint)unaff_r6)
                                    );
                }
                if (puVar13 != puVar2) {
                  if (puRam2013cee8[(int)puVar13] != 0) goto code_r0x0c81c0da;
                  puRam2013cee8[(int)puVar13] = (uint)puVar23;
                }
                puVar20 = (uint *)*puVar5;
                puVar2 = puVar13;
                puVar23 = puVar5;
                if ((uint *)*puVar5 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          puVar23 = puRam2013cef0;
          puRam2013cee8[(uint)puVar2 & uVar21] = 0x2013cef0;
          uVar17 = (uint)puVar2 & uVar21;
          puVar2 = (uint *)*puVar23;
          while (puVar20 = puVar2, puVar20 != (uint *)0x0) {
            uVar16 = puVar20[1] & uVar21;
            if (uVar16 != uVar17) {
              if (puRam2013cee8[uVar16] == 0) {
                puRam2013cee8[uVar16] = (uint)puVar23;
              }
              else {
                *puVar23 = *puVar20;
                *puVar20 = *(uint *)puRam2013cee8[uVar16];
                *(uint **)puRam2013cee8[uVar16] = puVar20;
                puVar20 = puVar23;
                uVar16 = uVar17;
              }
            }
            uVar17 = uVar16;
            puVar23 = puVar20;
            puVar2 = (uint *)*puVar20;
          }
        }
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
        }
        if (puRam2013ceec < unaff_r6) {
          if ((uint *)0x3fffffff < unaff_r6) goto LAB_0c81cefe;
          puVar23 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
          bVar24 = puRam2013cee8 != (uint *)0x0;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar23;
          if (bVar24) {
LAB_0c81c072:
            FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
          }
          puRam2013ceec = unaff_r6;
          *puRam2013cee8 = unaff_r7[1];
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81c088;
          if (puRam2013cef0 != (uint *)0x0) {
            uVar21 = 0;
            puVar2 = (uint *)puRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          if (unaff_r6 < puRam2013ceec) {
            fVar27 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar23 = unaff_r6;
            if ((puRam2013ceec < (uint *)0x3) ||
               (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) != 0)) {
              *unaff_r7 = (uint)puRam2013ceec;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)*unaff_r7;
              if (unaff_r6 < puVar20) {
LAB_0c81c51e:
                puVar23 = puVar20;
                if (puVar2 <= puVar20) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                puVar2 = puRam2013cee8;
                if (unaff_r6 == (uint *)0x0) {
                  if (puRam2013cee8 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013cee8 = unaff_r6;
                  }
                  else {
                    puRam2013cee8 = unaff_r6;
                    FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
                    puVar2 = puRam2013cee8;
                  }
                  puVar23 = (uint *)0x0;
                  iVar4 = (int)puVar14 << 2;
                  puRam2013ceec = (uint *)0x0;
                  goto LAB_0c81bdce;
                }
              }
FUN_0c81c45c:
              if ((uint *)0x3fffffff < puVar23) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ceec;
                if (unaff_r6 < puVar20) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (puVar2 <= unaff_r6) goto LAB_0c81cc56;
              puVar23 = (uint *)0x1;
            }
            *unaff_r7 = (uint)puVar23;
            puVar5 = (uint *)FUN_0c689664((int)puVar23 * 4);
            puVar20 = puRam2013ceec;
            puVar2 = puRam2013cee8;
            puVar13 = (uint *)*unaff_r7;
            bVar24 = puRam2013cee8 != (uint *)0x0;
            puRam2013cee8 = puVar5;
            if (bVar24) {
              *unaff_r7 = (uint)puVar13;
              FUN_0c688864(puVar2,(int)puVar20 << 2);
              puVar13 = (uint *)*unaff_r7;
            }
            uVar21 = 0;
            puRam2013ceec = puVar13;
            *puRam2013cee8 = 0;
            if (puVar13 == (uint *)0x1) {
              if (puRam2013cef0 != (uint *)0x0) {
                puVar23 = (uint *)puRam2013cef0[1];
LAB_0c81cd9c:
                puVar2 = puRam2013cef0;
                puRam2013cee8[(uint)puVar23 & uVar21] = 0x2013cef0;
                uVar17 = (uint)puVar23 & uVar21;
                puVar23 = (uint *)*puVar2;
                while (puVar20 = puVar23, puVar20 != (uint *)0x0) {
                  uVar16 = puVar20[1] & uVar21;
                  if (uVar16 != uVar17) {
                    if (puRam2013cee8[uVar16] == 0) {
                      puRam2013cee8[uVar16] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar20;
                      *puVar20 = *(uint *)puRam2013cee8[uVar16];
                      *(uint **)puRam2013cee8[uVar16] = puVar20;
                      puVar20 = puVar2;
                      uVar16 = uVar17;
                    }
                  }
                  uVar17 = uVar16;
                  puVar2 = puVar20;
                  puVar23 = (uint *)*puVar20;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013cee8 + iVar4) = 0;
                puVar2 = puRam2013cef0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar23 * 4 - iVar4 != 0);
              if (puRam2013cef0 != (uint *)0x0) {
                uVar21 = (int)puVar13 - 1;
                puVar23 = (uint *)puRam2013cef0[1];
                if ((uVar21 & (uint)puVar13) == 0) goto LAB_0c81cd9c;
                if (puVar13 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar13 * ((uint)puVar23 / (uint)puVar13));
                }
                puRam2013cee8[(int)puVar23] = 0x2013cef0;
                puVar20 = (uint *)*puVar2;
                while (puVar5 = puVar20, puVar5 != (uint *)0x0) {
                  puVar9 = (uint *)puVar5[1];
                  if (puVar13 <= puVar9) {
                    puVar9 = (uint *)((int)puVar9 - (int)puVar13 * ((uint)puVar9 / (uint)puVar13));
                  }
                  if (puVar9 != puVar23) {
                    if (puRam2013cee8[(int)puVar9] == 0) {
                      puRam2013cee8[(int)puVar9] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar5;
                      *puVar5 = *(uint *)puRam2013cee8[(int)puVar9];
                      *(uint **)puRam2013cee8[(int)puVar9] = puVar5;
                      puVar5 = puVar2;
                      puVar9 = puVar23;
                    }
                  }
                  puVar23 = puVar9;
                  puVar2 = puVar5;
                  puVar20 = (uint *)*puVar5;
                }
              }
            }
          }
        }
      }
LAB_0c81c116:
      puVar2 = puRam2013cee8;
      puVar23 = puRam2013ceec;
      if (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puRam2013ceec - 1U);
LAB_0c81c408:
        iVar4 = (int)puVar14 << 2;
        goto LAB_0c81bdce;
      }
      if (puVar14 < puRam2013ceec) goto LAB_0c81c408;
      iVar18 = (int)puVar14 - (int)puRam2013ceec * ((uint)puVar14 / (uint)puRam2013ceec);
      iVar4 = iVar18 * 4;
      puVar14 = (uint *)puRam2013cee8[iVar18];
      if (puVar14 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *puVar12 = *puVar14;
      *puVar14 = (uint)puVar12;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(uVar3,uVar19);
    puVar6 = puVar6 + 2;
    uVar3 = *puVar6;
  } while (uVar3 != 0);
  uVar3 = 0;
  goto LAB_0c81baee;
LAB_0c81badc:
  FUN_0c85a890(uVar3,uVar19);
  puVar6 = puVar6 + 2;
  uVar3 = *puVar6;
  if (uVar3 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *puVar23 = *puVar5;
  *puVar5 = *(uint *)puRam2013cee8[(int)puVar13];
  *(uint **)puRam2013cee8[(int)puVar13] = puVar5;
  puVar20 = (uint *)*puVar23;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  uVar19 = 0x11e;
  puVar6 = (uint *)0x2cda80b0;
LAB_0c81bafa:
  do {
    uVar21 = puVar6[1];
    if (uVar21 == 0) {
      puVar14 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar21);
      puVar14 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar7 = (byte *)(uVar21 - 1);
        pbVar1 = pbVar7 + iVar4;
        do {
          pbVar7 = pbVar7 + 1;
          puVar14 = (uint *)((uint)*pbVar7 + (int)puVar14 * 0x107);
        } while (pbVar1 != pbVar7);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar21 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar21) == 0) {
        puVar23 = (uint *)(uVar21 & (uint)puVar14);
      }
      else {
        puVar23 = puVar14;
        if (puRam2013ced8 <= puVar14) {
          puVar23 = (uint *)((int)puVar14 -
                            (int)puRam2013ced8 * ((uint)puVar14 / (uint)puRam2013ced8));
        }
      }
      iVar4 = (int)puVar23 << 2;
      if (((int *)puRam2013ced4[(int)puVar23] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013ced4[(int)puVar23], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar21) == 0) {
          do {
            while ((uint *)piVar8[1] != puVar14) {
              if ((puVar23 != (uint *)(uVar21 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar8[2] == puVar14) goto LAB_0c81bb8c;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar12 = (uint *)piVar8[1];
            if (puVar14 == puVar12) {
              if ((uint *)piVar8[2] == puVar14) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 -
                                  (int)puRam2013ced8 * ((uint)puVar12 / (uint)puRam2013ced8));
              }
              if (puVar23 != puVar12) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar12 = (uint *)FUN_0c689664(0x10);
    puVar23 = (uint *)unaff_r7[1];
    if (puVar12 != (uint *)0xfffffff8) {
      puVar12[2] = (uint)puVar14;
    }
    if (puVar12 != (uint *)0xfffffff8) {
      puVar12[3] = uVar19;
    }
    fVar27 = fRam2013cee4;
    fVar26 = (float)(uRam2013cee0 + 1);
    fVar25 = (float)puVar23 * fRam2013cee4;
    puVar12[1] = (uint)puVar14;
    *puVar12 = uVar3;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar2 = puRam2013ced4;
      if (puVar23 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar14 = *(uint **)((int)puVar2 + iVar4);
      if (puVar14 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar14 = puVar12;
      *puVar12 = (uint)puRam2013cedc;
      puRam2013cedc = puVar14;
      *(undefined4 *)((int)puVar2 + iVar4) = 0x2013cedc;
      if (*puVar12 != 0) {
        puVar14 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar23 & (int)puVar23 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)puVar23 - 1U);
        }
        else if (puVar23 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar23 * ((uint)puVar14 / (uint)puVar23));
        }
        puRam2013ced4[(int)puVar14] = (uint)puVar12;
      }
    }
    else {
      puVar2 = (uint *)((int)puVar23 * 2);
      if (puVar23 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)puVar23 & (int)puVar23 - 1U) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c81bee2:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r6 < puVar2) {
        unaff_r6 = puVar2;
      }
      if (unaff_r6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar23 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          unaff_r6 = (uint *)0x2;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar23;
          goto LAB_0c81bf26;
        }
        unaff_r6 = (uint *)0x2;
        puRam2013ced4 = puVar23;
        *puVar23 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar4) = uVar3;
          puVar23 = puRam2013cedc;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r6 * 4 - iVar4 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar19 = (int)unaff_r6 - 1;
          puVar2 = (uint *)puRam2013cedc[1];
          if (((uint)unaff_r6 & uVar19) == 0) goto LAB_0c81caf8;
          if (unaff_r6 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
          }
          puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81bf76:
          puVar5 = puVar2;
          puVar20 = puVar23;
          puVar23 = (uint *)*puVar20;
          if (puVar23 != (uint *)0x0) {
            while( true ) {
              puVar2 = (uint *)puVar23[1];
              if (unaff_r6 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
              }
              if (puVar2 == puVar5) goto LAB_0c81bf76;
              if (puRam2013ced4[(int)puVar2] == 0) break;
              *puVar20 = *puVar23;
              *puVar23 = *(uint *)puRam2013ced4[(int)puVar2];
              *(uint **)puRam2013ced4[(int)puVar2] = puVar23;
              puVar23 = (uint *)*puVar20;
              if (puVar23 == (uint *)0x0) goto LAB_0c81bfca;
            }
            puRam2013ced4[(int)puVar2] = (uint)puVar20;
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
          puVar23 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
          bVar24 = puRam2013ced4 != (uint *)0x0;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar23;
          if (bVar24) {
LAB_0c81bf26:
            FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = unaff_r6;
          *puRam2013ced4 = uVar3;
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar19 = 0;
            puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar23 = puRam2013cedc;
            puRam2013ced4[(uint)puVar2 & uVar19] = 0x2013cedc;
            uVar21 = (uint)puVar2 & uVar19;
            puVar2 = (uint *)*puVar23;
            while (puVar20 = puVar2, puVar20 != (uint *)0x0) {
              uVar17 = puVar20[1] & uVar19;
              if (uVar17 != uVar21) {
                if (puRam2013ced4[uVar17] == 0) {
                  puRam2013ced4[uVar17] = (uint)puVar23;
                }
                else {
                  *puVar23 = *puVar20;
                  *puVar20 = *(uint *)puRam2013ced4[uVar17];
                  *(uint **)puRam2013ced4[uVar17] = puVar20;
                  uVar17 = uVar21;
                  puVar20 = puVar23;
                }
              }
              uVar21 = uVar17;
              puVar23 = puVar20;
              puVar2 = (uint *)*puVar20;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (unaff_r6 < puRam2013ced8) {
            fVar27 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar23 = unaff_r6;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)unaff_r7[1];
              if (unaff_r6 < puVar20) {
LAB_0c81c878:
                puVar23 = puVar20;
                if (puVar2 <= puVar20) goto LAB_0c81bfca;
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
                  puVar23 = (uint *)0x0;
                  iVar4 = (int)puVar14 << 2;
                  puRam2013ced8 = unaff_r6;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((uint *)0x3fffffff < puVar23) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ced8;
                if (unaff_r6 < puVar20) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar2 <= unaff_r6) goto LAB_0c81cc04;
              puVar23 = (uint *)0x1;
            }
            puVar20 = (uint *)FUN_0c689664((int)puVar23 * 4);
            puVar2 = puRam2013ced4;
            bVar24 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar20;
            if (bVar24) {
              FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar23;
            *puRam2013ced4 = 0;
            if (puVar23 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar19 = 0;
                puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar23 = puRam2013cedc;
                puRam2013ced4[(uint)puVar2 & uVar19] = 0x2013cedc;
                uVar21 = (uint)puVar2 & uVar19;
                puVar2 = (uint *)*puVar23;
                while (puVar20 = puVar2, puVar20 != (uint *)0x0) {
                  uVar17 = puVar20[1] & uVar19;
                  if (uVar17 != uVar21) {
                    if (puRam2013ced4[uVar17] == 0) {
                      puRam2013ced4[uVar17] = (uint)puVar23;
                    }
                    else {
                      *puVar23 = *puVar20;
                      *puVar20 = *(uint *)puRam2013ced4[uVar17];
                      *(uint **)puRam2013ced4[uVar17] = puVar20;
                      uVar17 = uVar21;
                      puVar20 = puVar23;
                    }
                  }
                  uVar21 = uVar17;
                  puVar23 = puVar20;
                  puVar2 = (uint *)*puVar20;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar4) = 0;
                puVar20 = puRam2013cedc;
                iVar4 = iVar4 + 4;
              } while ((int)puVar23 * 4 != iVar4);
              if (puRam2013cedc != (uint *)0x0) {
                uVar19 = (int)puVar23 - 1;
                puVar2 = (uint *)puRam2013cedc[1];
                if ((uVar19 & (uint)puVar23) == 0) goto LAB_0c81cd2e;
                if (puVar23 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar23 * ((uint)puVar2 / (uint)puVar23));
                }
                puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81c820:
                puVar13 = puVar2;
                puVar5 = puVar20;
                puVar20 = (uint *)*puVar5;
                if (puVar20 != (uint *)0x0) {
                  while( true ) {
                    puVar2 = (uint *)puVar20[1];
                    if (puVar23 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar23 * ((uint)puVar2 / (uint)puVar23))
                      ;
                    }
                    if (puVar2 == puVar13) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar2] == 0) break;
                    *puVar5 = *puVar20;
                    *puVar20 = *(uint *)puRam2013ced4[(int)puVar2];
                    *(uint **)puRam2013ced4[(int)puVar2] = puVar20;
                    puVar20 = (uint *)*puVar5;
                    if (puVar20 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar2] = (uint)puVar5;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      puVar2 = puRam2013ced4;
      puVar23 = puRam2013ced8;
      if (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar4 = (int)puVar14 << 2;
        goto LAB_0c81be66;
      }
      if (puVar14 < puRam2013ced8) goto LAB_0c81c01c;
      iVar18 = (int)puVar14 - (int)puRam2013ced8 * ((uint)puVar14 / (uint)puRam2013ced8);
      iVar4 = iVar18 * 4;
      puVar14 = (uint *)puRam2013ced4[iVar18];
      if (puVar14 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar12 = *puVar14;
      *puVar14 = (uint)puVar12;
    }
    puVar6 = puVar6 + 2;
    uVar19 = *puVar6;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar19 != 0);
  uVar19 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar6 = puVar6 + 2;
  uVar19 = *puVar6;
  if (uVar19 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar3 = 0x143;
  iVar4 = 0x2cda8008;
  puVar6 = puRam2cda800c;
  do {
    puVar14 = puVar6;
    if (puVar6 != (uint *)0x0) {
      iVar18 = func_0x0c4c85b0(puVar6);
      puVar14 = (uint *)0x1;
      if (iVar18 != 0) {
        pbVar7 = (byte *)((int)puVar6 + -1);
        pbVar1 = pbVar7 + iVar18;
        do {
          pbVar7 = pbVar7 + 1;
          puVar14 = (uint *)((uint)*pbVar7 + (int)puVar14 * 0x107);
        } while (pbVar1 != pbVar7);
      }
    }
    puVar6 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar21 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar21) == 0) {
        puVar23 = (uint *)(uVar21 & (uint)puVar14);
      }
      else {
        puVar23 = puVar14;
        if (puRam2013cec4 <= puVar14) {
          puVar23 = (uint *)((int)puVar14 -
                            (int)puRam2013cec4 * ((uint)puVar14 / (uint)puRam2013cec4));
        }
      }
      puVar6 = (uint *)((int)puVar23 << 2);
      if (((int *)puRam2013cec0[(int)puVar23] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013cec0[(int)puVar23], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar21) == 0) {
          do {
            if ((uint *)piVar8[1] == puVar14) {
              if ((uint *)piVar8[2] == puVar14) {
                uVar3 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar23 != (uint *)(uVar21 & (uint)piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar12 = (uint *)piVar8[1];
            if (puVar14 == puVar12) {
              if ((uint *)piVar8[2] == puVar14) {
                uVar3 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 -
                                  (int)puRam2013cec4 * ((uint)puVar12 / (uint)puRam2013cec4));
              }
              if (puVar23 != puVar12) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar2 = (uint *)FUN_0c689664(0x10);
    puVar12 = (uint *)unaff_r7[1];
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[2] = (uint)puVar14;
    }
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[3] = uVar3;
    }
    fVar27 = fRam2013ced0;
    fVar26 = (float)(uRam2013cecc + 1);
    fVar25 = (float)puVar12 * fRam2013ced0;
    puVar2[1] = (uint)puVar14;
    *puVar2 = uVar19;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar23 = puRam2013cec0;
      if (puVar12 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar14 = *(uint **)((int)puVar23 + (int)puVar6);
      if (puVar14 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar14 = puVar2;
      *puVar2 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar14;
      *(undefined4 *)((int)puVar23 + (int)puVar6) = 0x2013cec8;
      if (*puVar2 != 0) {
        puVar6 = *(uint **)(*puVar2 + 4);
        if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
          puVar6 = (uint *)((uint)puVar6 & (int)puVar12 - 1U);
        }
        else if (puVar12 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar12 * ((uint)puVar6 / (uint)puVar12));
        }
        puRam2013cec0[(int)puVar6] = (uint)puVar2;
      }
    }
    else {
      puVar6 = (uint *)((int)puVar12 * 2);
      if (puVar12 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((uint)puVar12 & (int)puVar12 - 1U) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c81c2c0:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r6 < puVar6) {
        unaff_r6 = puVar6;
      }
      if (unaff_r6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar6 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          unaff_r6 = (uint *)0x2;
          puVar23 = puRam2013cec0;
          puRam2013cec0 = puVar6;
          goto LAB_0c81c304;
        }
        unaff_r6 = (uint *)0x2;
        puRam2013cec0 = puVar6;
        *puVar6 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar18 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar18) = uVar19;
          puVar6 = puRam2013cec8;
          iVar18 = iVar18 + 4;
        } while ((int)unaff_r6 * 4 - iVar18 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar3 = (int)unaff_r6 - 1;
          puVar23 = (uint *)puRam2013cec8[1];
          if (((uint)unaff_r6 & uVar3) == 0) goto LAB_0c81ca84;
          if (unaff_r6 <= puVar23) {
            puVar23 = (uint *)((int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6));
          }
          puRam2013cec0[(int)puVar23] = 0x2013cec8;
LAB_0c81c354:
          puVar20 = puVar23;
          puVar12 = puVar6;
          puVar6 = (uint *)*puVar12;
          if (puVar6 != (uint *)0x0) {
            while( true ) {
              puVar23 = (uint *)puVar6[1];
              if (unaff_r6 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6));
              }
              if (puVar23 == puVar20) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar23] == 0) break;
              *puVar12 = *puVar6;
              *puVar6 = *(uint *)puRam2013cec0[(int)puVar23];
              *(uint **)puRam2013cec0[(int)puVar23] = puVar6;
              puVar6 = (uint *)*puVar12;
              if (puVar6 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar23] = (uint)puVar12;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
        }
        if (puRam2013cec4 < unaff_r6) {
          if ((uint *)0x3fffffff < unaff_r6) break;
          puVar6 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
          bVar24 = puRam2013cec0 != (uint *)0x0;
          puVar23 = puRam2013cec0;
          puRam2013cec0 = puVar6;
          if (bVar24) {
LAB_0c81c304:
            FUN_0c688864(puVar23,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = unaff_r6;
          *puRam2013cec0 = uVar19;
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar3 = 0;
            puVar23 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar6 = puRam2013cec8;
            puRam2013cec0[(uint)puVar23 & uVar3] = 0x2013cec8;
            uVar21 = (uint)puVar23 & uVar3;
            puVar23 = (uint *)*puVar6;
            while (puVar12 = puVar23, puVar12 != (uint *)0x0) {
              uVar17 = puVar12[1] & uVar3;
              if (uVar17 != uVar21) {
                if (puRam2013cec0[uVar17] == 0) {
                  puRam2013cec0[uVar17] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar12;
                  *puVar12 = *(uint *)puRam2013cec0[uVar17];
                  *(uint **)puRam2013cec0[uVar17] = puVar12;
                  uVar17 = uVar21;
                  puVar12 = puVar6;
                }
              }
              uVar21 = uVar17;
              puVar6 = puVar12;
              puVar23 = (uint *)*puVar12;
            }
          }
        }
        else {
LAB_0c81c652:
          if (unaff_r6 < puRam2013cec4) {
            fVar27 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar6 = unaff_r6;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar12 = (uint *)FUN_0c14b6ec();
              puVar23 = (uint *)unaff_r7[1];
              if (unaff_r6 < puVar12) {
LAB_0c81c75c:
                puVar6 = puVar12;
                if (puVar23 <= puVar12) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar23 = puRam2013cec0;
                if (unaff_r6 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar23 = (uint *)0x0;
                    puRam2013cec0 = unaff_r6;
                  }
                  else {
                    puRam2013cec0 = unaff_r6;
                    FUN_0c688864(puVar23,(int)puRam2013cec4 << 2);
                    puVar23 = puRam2013cec0;
                  }
                  puVar12 = (uint *)0x0;
                  puVar6 = (uint *)((int)puVar14 << 2);
                  puRam2013cec4 = unaff_r6;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar6) break;
            }
            else {
              if ((uint *)0x1 < puVar23) {
                puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar23 + -1) & 0xff));
                puVar23 = puRam2013cec4;
                if (unaff_r6 < puVar12) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar23 <= unaff_r6) goto LAB_0c81cc7e;
              puVar6 = (uint *)0x1;
            }
            puVar12 = (uint *)FUN_0c689664((int)puVar6 * 4);
            puVar23 = puRam2013cec0;
            bVar24 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar12;
            if (bVar24) {
              FUN_0c688864(puVar23,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar6;
            *puRam2013cec0 = 0;
            if (puVar6 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar3 = 0;
                puVar23 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar6 = puRam2013cec8;
                puRam2013cec0[(uint)puVar23 & uVar3] = 0x2013cec8;
                uVar21 = (uint)puVar23 & uVar3;
                puVar23 = (uint *)*puVar6;
                while (puVar12 = puVar23, puVar12 != (uint *)0x0) {
                  uVar17 = puVar12[1] & uVar3;
                  if (uVar17 != uVar21) {
                    if (puRam2013cec0[uVar17] == 0) {
                      puRam2013cec0[uVar17] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar12;
                      *puVar12 = *(uint *)puRam2013cec0[uVar17];
                      *(uint **)puRam2013cec0[uVar17] = puVar12;
                      uVar17 = uVar21;
                      puVar12 = puVar6;
                    }
                  }
                  uVar21 = uVar17;
                  puVar6 = puVar12;
                  puVar23 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar18) = 0;
                puVar12 = puRam2013cec8;
                iVar18 = iVar18 + 4;
              } while ((int)puVar6 * 4 != iVar18);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar3 = (int)puVar6 - 1;
                puVar23 = (uint *)puRam2013cec8[1];
                if ((uVar3 & (uint)puVar6) == 0) goto LAB_0c81ce56;
                if (puVar6 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar6 * ((uint)puVar23 / (uint)puVar6));
                }
                puRam2013cec0[(int)puVar23] = 0x2013cec8;
LAB_0c81c706:
                puVar5 = puVar23;
                puVar20 = puVar12;
                puVar12 = (uint *)*puVar20;
                if (puVar12 != (uint *)0x0) {
                  while( true ) {
                    puVar23 = (uint *)puVar12[1];
                    if (puVar6 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 - (int)puVar6 * ((uint)puVar23 / (uint)puVar6)
                                        );
                    }
                    if (puVar23 == puVar5) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar23] == 0) break;
                    *puVar20 = *puVar12;
                    *puVar12 = *(uint *)puRam2013cec0[(int)puVar23];
                    *(uint **)puRam2013cec0[(int)puVar23] = puVar12;
                    puVar12 = (uint *)*puVar20;
                    if (puVar12 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar23] = (uint)puVar20;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      puVar23 = puRam2013cec0;
      puVar12 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar6 = (uint *)((int)puVar14 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar14 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar18 = (int)puVar14 - (int)puRam2013cec4 * ((uint)puVar14 / (uint)puRam2013cec4);
      puVar6 = (uint *)(iVar18 * 4);
      puVar14 = (uint *)puRam2013cec0[iVar18];
      if (puVar14 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar2 = *puVar14;
      *puVar14 = (uint)puVar2;
    }
    uVar3 = *(uint *)(iVar4 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar3 == 0) {
      return puVar23;
    }
    puVar6 = *(uint **)(iVar4 + 0xc);
    iVar4 = iVar4 + 8;
  } while( true );
LAB_0c81cefe:
  heapcheck();
  iVar4 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar4 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(unaff_r6[3] + 0xc),
                              **(undefined4 **)(unaff_r6[3] + 8)), iVar4 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    pbVar7 = (byte *)0x12;
    do {
      pbVar7 = pbVar7 + 1;
      uVar3 = uVar3 * 0x107 + (uint)*pbVar7;
    } while ((byte *)(iVar4 + 0x12) != pbVar7);
  }
  if (uRam2013cf00 != 0) {
    uVar19 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar19) == 0) {
      uVar21 = uVar19 & uVar3;
    }
    else {
      uVar21 = uVar3;
      if (uRam2013cf00 <= uVar3) {
        uVar21 = uVar3 - uRam2013cf00 * (uVar3 / uRam2013cf00);
      }
    }
    piVar8 = *(int **)(iRam2013cefc + uVar21 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar19) == 0) {
        do {
          if (piVar8[1] == uVar3) {
            if (piVar8[2] == uVar3) {
LAB_0c81cfae:
              return (uint *)piVar8[3];
            }
          }
          else if (uVar21 != (uVar19 & piVar8[1])) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar19 = piVar8[1];
        if (uVar3 == uVar19) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar19) {
            uVar19 = uVar19 - uRam2013cf00 * (uVar19 / uRam2013cf00);
          }
          if (uVar21 != uVar19) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c81cf44;
            uVar19 = piVar8[1];
            if (uVar3 != uVar19) break;
LAB_0c81cfa4:
            if (piVar8[2] == uVar3) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


