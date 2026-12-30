// FUN_0c81c178 @ 0xc81c178  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81c178(void)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  byte *pbVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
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
  bool bVar23;
  float fVar24;
  float fVar25;
  float in_s15;
  uint *puVar26;
  float fVar27;
  
code_r0x0c81c178:
  puVar26 = (uint *)((uint)(0.0 < in_s15) * (int)in_s15);
  if (puVar26 < unaff_r6) {
    puVar26 = unaff_r6;
  }
  if (puVar26 == (uint *)0x1) {
    puVar7 = (uint *)unaff_r5[1];
    if ((uint *)0x1 < puVar7) {
      puVar26 = (uint *)0x2;
      goto LAB_0c81c53a;
    }
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar4 = *unaff_r5;
    *unaff_r5 = (int)puVar3;
    if (iVar4 != 0) {
      puVar26 = (uint *)0x2;
      goto LAB_0c81c1b4;
    }
    puVar26 = (uint *)0x2;
    *puVar3 = 0;
    unaff_r5[1] = 2;
LAB_0c81c1ca:
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar4) = unaff_r11;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)puVar26 * 4);
    piVar8 = (int *)unaff_r5[2];
    if (piVar8 != (int *)0x0) {
      uVar5 = (int)puVar26 - 1;
      puVar7 = (uint *)piVar8[1];
      if ((uVar5 & (uint)puVar26) != 0) {
        if (puVar26 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar26 * ((uint)puVar7 / (uint)puVar26));
        }
        *(undefined4 *)(*unaff_r5 + (int)puVar7 * 4) = 0x2013cf04;
        piVar22 = (int *)*piVar8;
joined_r0x0c81c208:
        if (piVar22 != (int *)0x0) {
          do {
            piVar9 = piVar22;
            puVar13 = (uint *)piVar9[1];
            if (puVar26 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar26 * ((uint)puVar13 / (uint)puVar26));
            }
            if (puVar13 != puVar7) {
              if (*(int *)(*unaff_r5 + (int)puVar13 * 4) != 0) goto code_r0x0c81c22a;
              *(int **)(*unaff_r5 + (int)puVar13 * 4) = piVar8;
            }
            piVar22 = (int *)*piVar9;
            puVar7 = puVar13;
            piVar8 = piVar9;
            if ((int *)*piVar9 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c81c264;
      }
LAB_0c81ca14:
      *(undefined4 *)(*unaff_r5 + ((uint)puVar7 & uVar5) * 4) = 0x2013cf04;
      uVar19 = (uint)puVar7 & uVar5;
      piVar22 = (int *)*piVar8;
      while (piVar9 = piVar22, piVar9 != (int *)0x0) {
        uVar21 = piVar9[1] & uVar5;
        if (uVar21 != uVar19) {
          if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar21 * 4) = piVar8;
          }
          else {
            *piVar8 = *piVar9;
            *piVar9 = **(int **)(*unaff_r5 + uVar21 * 4);
            **(undefined4 **)(*unaff_r5 + uVar21 * 4) = piVar9;
            piVar9 = piVar8;
            uVar21 = uVar19;
          }
        }
        uVar19 = uVar21;
        piVar8 = piVar9;
        piVar22 = (int *)*piVar9;
      }
    }
LAB_0c81c264:
    puVar7 = (uint *)unaff_r5[1];
  }
  else {
    if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
      puVar26 = (uint *)FUN_0c14b6ec(puVar26);
    }
    puVar7 = (uint *)unaff_r5[1];
    if (puVar7 < puVar26) {
      if (puVar26 < (uint *)0x40000000) {
        puVar3 = (undefined4 *)FUN_0c689664((int)puVar26 << 2);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar3;
        if (iVar4 != 0) {
LAB_0c81c1b4:
          FUN_0c688864(iVar4,unaff_r5[1] << 2);
          puVar3 = (undefined4 *)*unaff_r5;
        }
        unaff_r5[1] = (int)puVar26;
        *puVar3 = unaff_r11;
        if (puVar26 != (uint *)0x1) goto LAB_0c81c1ca;
        piVar8 = (int *)unaff_r5[2];
        if (piVar8 != (int *)0x0) {
          uVar5 = 0;
          puVar7 = (uint *)piVar8[1];
          goto LAB_0c81ca14;
        }
        goto LAB_0c81c264;
      }
      goto LAB_0c81cefe;
    }
LAB_0c81c53a:
    if (puVar26 < puVar7) {
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      puVar10 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      puVar13 = puVar26;
      if ((puVar7 < (uint *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
        *unaff_r7 = (uint)puVar7;
        puVar10 = (uint *)FUN_0c14b6ec();
        puVar7 = (uint *)*unaff_r7;
        if (puVar26 < puVar10) {
LAB_0c81c642:
          puVar13 = puVar10;
          if (puVar7 <= puVar10) goto LAB_0c81c264;
        }
        else {
LAB_0c81cc2e:
          if (puVar26 == (uint *)0x0) {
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
            puVar7 = (uint *)0x0;
            iVar18 = (int)unaff_r4 << 2;
            goto LAB_0c81bd46;
          }
        }
LAB_0c81c580:
        if ((uint *)0x3fffffff < puVar13) goto LAB_0c81cefe;
      }
      else {
        if ((uint *)0x1 < puVar10) {
          puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
          if (puVar26 < puVar10) goto LAB_0c81c642;
          goto LAB_0c81c580;
        }
        if (puVar10 <= puVar26) goto LAB_0c81cc2e;
        puVar13 = (uint *)0x1;
      }
      *unaff_r7 = (uint)puVar13;
      puVar3 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
      iVar4 = *unaff_r5;
      uVar5 = *unaff_r7;
      *unaff_r5 = (int)puVar3;
      if (iVar4 == 0) {
        unaff_r5[1] = uVar5;
      }
      else {
        iVar18 = unaff_r5[1];
        *unaff_r7 = uVar5;
        FUN_0c688864(iVar4,iVar18 << 2);
        uVar5 = *unaff_r7;
        puVar3 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar5;
      }
      uVar19 = 0;
      *puVar3 = 0;
      if (uVar5 == 1) {
        piVar8 = (int *)unaff_r5[2];
        if (piVar8 != (int *)0x0) {
          uVar21 = piVar8[1];
LAB_0c81cdf8:
          *(undefined4 *)(*unaff_r5 + (uVar19 & uVar21) * 4) = 0x2013cf04;
          uVar5 = uVar19 & uVar21;
          piVar22 = (int *)*piVar8;
          while (piVar9 = piVar22, piVar9 != (int *)0x0) {
            uVar21 = piVar9[1] & uVar19;
            if (uVar21 != uVar5) {
              if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar21 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar9;
                *piVar9 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
                **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar9;
                piVar9 = piVar8;
                uVar21 = uVar5;
              }
            }
            uVar5 = uVar21;
            piVar8 = piVar9;
            piVar22 = (int *)*piVar9;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar13 * 4 - iVar4 != 0);
        piVar8 = (int *)unaff_r5[2];
        if (piVar8 != (int *)0x0) {
          uVar19 = uVar5 - 1;
          uVar21 = piVar8[1];
          if ((uVar19 & uVar5) == 0) goto LAB_0c81cdf8;
          if (uVar5 <= uVar21) {
            uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
          }
          *(undefined4 *)(*unaff_r5 + uVar21 * 4) = 0x2013cf04;
          for (piVar22 = (int *)*piVar8; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
            uVar19 = piVar22[1];
            if (uVar5 <= uVar19) {
              uVar19 = uVar19 - uVar5 * (uVar19 / uVar5);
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
      goto LAB_0c81c264;
    }
  }
  iVar4 = *unaff_r5;
  if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
    unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar7 - 1U);
  }
  else if (puVar7 <= unaff_r4) {
    iVar18 = ((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7)) * 4;
    piVar8 = *(int **)(iVar4 + iVar18);
    if (piVar8 != (int *)0x0) goto LAB_0c81bd4e;
    goto LAB_0c81c288;
  }
  iVar18 = (int)unaff_r4 << 2;
LAB_0c81bd46:
  do {
    piVar8 = *(int **)(iVar4 + iVar18);
    if (piVar8 == (int *)0x0) {
LAB_0c81c288:
      iVar14 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *unaff_r8 = iVar14;
      *(undefined4 *)(iVar4 + iVar18) = 0x2013cf04;
      if (*unaff_r8 != 0) {
        puVar26 = *(uint **)(*unaff_r8 + 4);
        if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
          puVar26 = (uint *)((uint)puVar26 & (int)puVar7 - 1U);
        }
        else if (puVar7 <= puVar26) {
          puVar26 = (uint *)((int)puVar26 - (int)puVar7 * ((uint)puVar26 / (uint)puVar7));
        }
        *(int **)(*unaff_r5 + (int)puVar26 * 4) = unaff_r8;
      }
    }
    else {
LAB_0c81bd4e:
      *unaff_r8 = *piVar8;
      *piVar8 = (int)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c81ba2a:
    FUN_0c85a884(unaff_r10,unaff_r9);
    unaff_r10 = *(int *)(unaff_r7[1] + 8);
    unaff_r7[1] = unaff_r7[1] + 8;
    if (unaff_r10 == 0) {
      uVar5 = 0xb6;
      puVar7 = (uint *)0x2cda81c8;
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
        pbVar6 = (byte *)(unaff_r9 + -1);
        pbVar1 = pbVar6 + iVar4;
        do {
          pbVar6 = pbVar6 + 1;
          unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar6);
        } while (pbVar1 != pbVar6);
      }
    }
    puVar26 = (uint *)unaff_r5[1];
    if (puVar26 == (uint *)0x0) {
      iVar18 = 0;
    }
    else {
      uVar5 = (int)puVar26 - 1;
      if (((uint)puVar26 & uVar5) == 0) {
        puVar7 = (uint *)(uVar5 & (uint)unaff_r4);
      }
      else {
        puVar7 = unaff_r4;
        if (puVar26 <= unaff_r4) {
          puVar7 = (uint *)((int)unaff_r4 - (int)puVar26 * ((uint)unaff_r4 / (uint)puVar26));
        }
      }
      iVar18 = (int)puVar7 << 2;
      puVar3 = *(undefined4 **)(*unaff_r5 + (int)puVar7 * 4);
      if ((puVar3 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar3, piVar8 != (int *)0x0)) {
        if (((uint)puVar26 & uVar5) != 0) {
          do {
            puVar13 = (uint *)piVar8[1];
            if (unaff_r4 == puVar13) {
              if ((uint *)piVar8[2] == unaff_r4) goto LAB_0c81ba2a;
            }
            else {
              if (puVar26 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar26 * ((uint)puVar13 / (uint)puVar26));
              }
              if (puVar7 != puVar13) goto LAB_0c81bcf8;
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
            if (puVar7 != (uint *)(uVar5 & (uint)piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          }
          if (piVar8 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81bcf8:
    *unaff_r7 = (uint)puVar26;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    puVar7 = (uint *)*unaff_r7;
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[2] = (int)unaff_r4;
    }
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[3] = unaff_r10;
    }
    fVar27 = (float)unaff_r5[4];
    fVar25 = (float)(unaff_r5[3] + 1);
    fVar24 = (float)puVar7 * fVar27;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = unaff_r11;
    if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) {
      unaff_r6 = (uint *)((int)puVar7 * 2);
      if (puVar7 < (uint *)0x3) {
        unaff_r6 = (uint *)((int)unaff_r6 + 1);
      }
      else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
        unaff_r6 = (uint *)((int)unaff_r6 + 1);
      }
      goto LAB_0c81c170;
    }
    if (puVar7 == (uint *)0x0) goto LAB_0c81c90a;
    iVar4 = *unaff_r5;
  } while( true );
code_r0x0c81c22a:
  *piVar8 = *piVar9;
  *piVar9 = **(int **)(*unaff_r5 + (int)puVar13 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar13 * 4) = piVar9;
  piVar22 = (int *)*piVar8;
  goto joined_r0x0c81c208;
LAB_0c81ba4e:
  do {
    uVar19 = puVar7[1];
    if (uVar19 == 0) {
      puVar13 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar19);
      puVar13 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar6 = (byte *)(uVar19 - 1);
        pbVar1 = pbVar6 + iVar4;
        do {
          pbVar6 = pbVar6 + 1;
          puVar13 = (uint *)((int)puVar13 * 0x107 + (uint)*pbVar6);
        } while (pbVar1 != pbVar6);
      }
    }
    if (puRam2013ceec == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar21 = (int)puRam2013ceec - 1;
      if (((uint)puRam2013ceec & uVar21) == 0) {
        puVar26 = (uint *)(uVar21 & (uint)puVar13);
      }
      else {
        puVar26 = puVar13;
        if (puRam2013ceec <= puVar13) {
          puVar26 = (uint *)((int)puVar13 -
                            (int)puRam2013ceec * ((uint)puVar13 / (uint)puRam2013ceec));
        }
      }
      iVar4 = (int)puVar26 << 2;
      if (((int *)puRam2013cee8[(int)puVar26] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013cee8[(int)puVar26], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013ceec & uVar21) == 0) {
          do {
            while ((uint *)piVar8[1] != puVar13) {
              if ((puVar26 != (uint *)(uVar21 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((uint *)piVar8[2] == puVar13) goto LAB_0c81badc;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar8[1];
            if (puVar13 == puVar10) {
              if ((uint *)piVar8[2] == puVar13) goto LAB_0c81badc;
            }
            else {
              if (puRam2013ceec <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013ceec * ((uint)puVar10 / (uint)puRam2013ceec));
              }
              if (puVar26 != puVar10) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puRam2013ceec;
    puVar10 = (uint *)FUN_0c689664(0x10);
    puVar26 = (uint *)*unaff_r7;
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[2] = (uint)puVar13;
    }
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[3] = uVar5;
    }
    fVar27 = fRam2013cef8;
    fVar25 = (float)(uRam2013cef4 + 1);
    fVar24 = (float)puVar26 * fRam2013cef8;
    uVar21 = unaff_r7[1];
    puVar10[1] = (uint)puVar13;
    *puVar10 = uVar21;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      puVar11 = puRam2013cee8;
      if (puVar26 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      puVar13 = *(uint **)((int)puVar11 + iVar4);
      if (puVar13 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      puVar13 = puVar10;
      *puVar10 = (uint)puRam2013cef0;
      puRam2013cef0 = puVar13;
      *(undefined4 *)((int)puVar11 + iVar4) = 0x2013cef0;
      if (*puVar10 != 0) {
        puVar13 = *(uint **)(*puVar10 + 4);
        if (((uint)puVar26 & (int)puVar26 - 1U) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (int)puVar26 - 1U);
        }
        else if (puVar26 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar26 * ((uint)puVar13 / (uint)puVar26));
        }
        puRam2013cee8[(int)puVar13] = (uint)puVar10;
      }
    }
    else {
      puVar11 = (uint *)((int)puVar26 * 2);
      if (puVar26 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c81c02e:
      fVar27 = (float)FPRoundInt(fVar25 / fVar27,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar26 < puVar11) {
        puVar26 = puVar11;
      }
      if (puVar26 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ceec) {
          puVar26 = (uint *)0x2;
          goto LAB_0c81c416;
        }
        puVar11 = (uint *)FUN_0c689664(8);
        if (puRam2013cee8 != (uint *)0x0) {
          puVar26 = (uint *)0x2;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar11;
          goto LAB_0c81c072;
        }
        puVar26 = (uint *)0x2;
        puRam2013cee8 = puVar11;
        *puVar11 = 0;
        puRam2013ceec = (uint *)0x2;
LAB_0c81c088:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013cee8 + iVar4) = unaff_r7[1];
          puVar11 = puRam2013cef0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar26 * 4 - iVar4 != 0);
        if (puRam2013cef0 != (uint *)0x0) {
          uVar21 = (int)puVar26 - 1;
          puVar2 = (uint *)puRam2013cef0[1];
          if (((uint)puVar26 & uVar21) != 0) {
            if (puVar26 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar26 * ((uint)puVar2 / (uint)puVar26));
            }
            puRam2013cee8[(int)puVar2] = 0x2013cef0;
            puVar20 = (uint *)*puVar11;
joined_r0x0c81c0c4:
            if (puVar20 != (uint *)0x0) {
              do {
                puVar15 = puVar20;
                puVar12 = (uint *)puVar15[1];
                if (puVar26 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar26 * ((uint)puVar12 / (uint)puVar26));
                }
                if (puVar12 != puVar2) {
                  if (puRam2013cee8[(int)puVar12] != 0) goto code_r0x0c81c0da;
                  puRam2013cee8[(int)puVar12] = (uint)puVar11;
                }
                puVar20 = (uint *)*puVar15;
                puVar2 = puVar12;
                puVar11 = puVar15;
                if ((uint *)*puVar15 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          puVar26 = puRam2013cef0;
          puRam2013cee8[(uint)puVar2 & uVar21] = 0x2013cef0;
          uVar17 = (uint)puVar2 & uVar21;
          puVar11 = (uint *)*puVar26;
          while (puVar2 = puVar11, puVar2 != (uint *)0x0) {
            uVar16 = puVar2[1] & uVar21;
            if (uVar16 != uVar17) {
              if (puRam2013cee8[uVar16] == 0) {
                puRam2013cee8[uVar16] = (uint)puVar26;
              }
              else {
                *puVar26 = *puVar2;
                *puVar2 = *(uint *)puRam2013cee8[uVar16];
                *(uint **)puRam2013cee8[uVar16] = puVar2;
                puVar2 = puVar26;
                uVar16 = uVar17;
              }
            }
            uVar17 = uVar16;
            puVar26 = puVar2;
            puVar11 = (uint *)*puVar2;
          }
        }
      }
      else {
        if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
        }
        if (puRam2013ceec < puVar26) {
          if ((uint *)0x3fffffff < puVar26) goto LAB_0c81cefe;
          puVar11 = (uint *)FUN_0c689664((int)puVar26 << 2);
          bVar23 = puRam2013cee8 != (uint *)0x0;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar11;
          if (bVar23) {
LAB_0c81c072:
            FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
          }
          puRam2013ceec = puVar26;
          *puRam2013cee8 = unaff_r7[1];
          if (puVar26 != (uint *)0x1) goto LAB_0c81c088;
          if (puRam2013cef0 != (uint *)0x0) {
            uVar21 = 0;
            puVar2 = (uint *)puRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          if (puVar26 < puRam2013ceec) {
            fVar27 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar11 = puVar26;
            if ((puRam2013ceec < (uint *)0x3) ||
               (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) != 0)) {
              *unaff_r7 = (uint)puRam2013ceec;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)*unaff_r7;
              if (puVar26 < puVar20) {
LAB_0c81c51e:
                puVar11 = puVar20;
                if (puVar2 <= puVar20) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                puVar2 = puRam2013cee8;
                if (puVar26 == (uint *)0x0) {
                  if (puRam2013cee8 == (uint *)0x0) {
                    puVar11 = (uint *)0x0;
                    puRam2013cee8 = puVar26;
                  }
                  else {
                    puRam2013cee8 = puVar26;
                    FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
                    puVar11 = puRam2013cee8;
                  }
                  puVar26 = (uint *)0x0;
                  iVar4 = (int)puVar13 << 2;
                  puRam2013ceec = (uint *)0x0;
                  goto LAB_0c81bdce;
                }
              }
FUN_0c81c45c:
              if ((uint *)0x3fffffff < puVar11) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ceec;
                if (puVar26 < puVar20) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (puVar2 <= puVar26) goto LAB_0c81cc56;
              puVar11 = (uint *)0x1;
            }
            *unaff_r7 = (uint)puVar11;
            puVar20 = (uint *)FUN_0c689664((int)puVar11 * 4);
            puVar2 = puRam2013ceec;
            puVar26 = puRam2013cee8;
            puVar15 = (uint *)*unaff_r7;
            bVar23 = puRam2013cee8 != (uint *)0x0;
            puRam2013cee8 = puVar20;
            if (bVar23) {
              *unaff_r7 = (uint)puVar15;
              FUN_0c688864(puVar26,(int)puVar2 << 2);
              puVar15 = (uint *)*unaff_r7;
            }
            uVar21 = 0;
            puRam2013ceec = puVar15;
            *puRam2013cee8 = 0;
            if (puVar15 == (uint *)0x1) {
              if (puRam2013cef0 != (uint *)0x0) {
                puVar26 = (uint *)puRam2013cef0[1];
LAB_0c81cd9c:
                puVar11 = puRam2013cef0;
                puRam2013cee8[(uint)puVar26 & uVar21] = 0x2013cef0;
                uVar17 = (uint)puVar26 & uVar21;
                puVar26 = (uint *)*puVar11;
                while (puVar2 = puVar26, puVar2 != (uint *)0x0) {
                  uVar16 = puVar2[1] & uVar21;
                  if (uVar16 != uVar17) {
                    if (puRam2013cee8[uVar16] == 0) {
                      puRam2013cee8[uVar16] = (uint)puVar11;
                    }
                    else {
                      *puVar11 = *puVar2;
                      *puVar2 = *(uint *)puRam2013cee8[uVar16];
                      *(uint **)puRam2013cee8[uVar16] = puVar2;
                      puVar2 = puVar11;
                      uVar16 = uVar17;
                    }
                  }
                  uVar17 = uVar16;
                  puVar11 = puVar2;
                  puVar26 = (uint *)*puVar2;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013cee8 + iVar4) = 0;
                puVar2 = puRam2013cef0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar11 * 4 - iVar4 != 0);
              if (puRam2013cef0 != (uint *)0x0) {
                uVar21 = (int)puVar15 - 1;
                puVar26 = (uint *)puRam2013cef0[1];
                if ((uVar21 & (uint)puVar15) == 0) goto LAB_0c81cd9c;
                if (puVar15 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar15 * ((uint)puVar26 / (uint)puVar15));
                }
                puRam2013cee8[(int)puVar26] = 0x2013cef0;
                puVar11 = (uint *)*puVar2;
                while (puVar20 = puVar11, puVar20 != (uint *)0x0) {
                  puVar12 = (uint *)puVar20[1];
                  if (puVar15 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15)
                                      );
                  }
                  if (puVar12 != puVar26) {
                    if (puRam2013cee8[(int)puVar12] == 0) {
                      puRam2013cee8[(int)puVar12] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar20;
                      *puVar20 = *(uint *)puRam2013cee8[(int)puVar12];
                      *(uint **)puRam2013cee8[(int)puVar12] = puVar20;
                      puVar20 = puVar2;
                      puVar12 = puVar26;
                    }
                  }
                  puVar26 = puVar12;
                  puVar2 = puVar20;
                  puVar11 = (uint *)*puVar20;
                }
              }
            }
          }
        }
      }
LAB_0c81c116:
      puVar11 = puRam2013cee8;
      puVar26 = puRam2013ceec;
      if (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)puRam2013ceec - 1U);
LAB_0c81c408:
        iVar4 = (int)puVar13 << 2;
        goto LAB_0c81bdce;
      }
      if (puVar13 < puRam2013ceec) goto LAB_0c81c408;
      iVar18 = (int)puVar13 - (int)puRam2013ceec * ((uint)puVar13 / (uint)puRam2013ceec);
      iVar4 = iVar18 * 4;
      puVar13 = (uint *)puRam2013cee8[iVar18];
      if (puVar13 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *puVar10 = *puVar13;
      *puVar13 = (uint)puVar10;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(uVar5,uVar19);
    puVar7 = puVar7 + 2;
    uVar5 = *puVar7;
  } while (uVar5 != 0);
  uVar5 = 0;
  goto LAB_0c81baee;
LAB_0c81badc:
  FUN_0c85a890(uVar5,uVar19);
  puVar7 = puVar7 + 2;
  uVar5 = *puVar7;
  if (uVar5 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *puVar11 = *puVar15;
  *puVar15 = *(uint *)puRam2013cee8[(int)puVar12];
  *(uint **)puRam2013cee8[(int)puVar12] = puVar15;
  puVar20 = (uint *)*puVar11;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  uVar19 = 0x11e;
  puVar7 = (uint *)0x2cda80b0;
LAB_0c81bafa:
  do {
    uVar21 = puVar7[1];
    if (uVar21 == 0) {
      puVar13 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar21);
      puVar13 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar6 = (byte *)(uVar21 - 1);
        pbVar1 = pbVar6 + iVar4;
        do {
          pbVar6 = pbVar6 + 1;
          puVar13 = (uint *)((uint)*pbVar6 + (int)puVar13 * 0x107);
        } while (pbVar1 != pbVar6);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar21 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar21) == 0) {
        puVar26 = (uint *)(uVar21 & (uint)puVar13);
      }
      else {
        puVar26 = puVar13;
        if (puRam2013ced8 <= puVar13) {
          puVar26 = (uint *)((int)puVar13 -
                            (int)puRam2013ced8 * ((uint)puVar13 / (uint)puRam2013ced8));
        }
      }
      iVar4 = (int)puVar26 << 2;
      if (((int *)puRam2013ced4[(int)puVar26] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013ced4[(int)puVar26], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar21) == 0) {
          do {
            while ((uint *)piVar8[1] != puVar13) {
              if ((puVar26 != (uint *)(uVar21 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar8[2] == puVar13) goto LAB_0c81bb8c;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar8[1];
            if (puVar13 == puVar10) {
              if ((uint *)piVar8[2] == puVar13) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013ced8 * ((uint)puVar10 / (uint)puRam2013ced8));
              }
              if (puVar26 != puVar10) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar11 = (uint *)FUN_0c689664(0x10);
    puVar10 = (uint *)unaff_r7[1];
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[2] = (uint)puVar13;
    }
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[3] = uVar19;
    }
    fVar27 = fRam2013cee4;
    fVar25 = (float)(uRam2013cee0 + 1);
    fVar24 = (float)puVar10 * fRam2013cee4;
    puVar11[1] = (uint)puVar13;
    *puVar11 = uVar5;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      puVar2 = puRam2013ced4;
      if (puVar10 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar26 = *(uint **)((int)puVar2 + iVar4);
      if (puVar26 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar26 = puVar11;
      *puVar11 = (uint)puRam2013cedc;
      puRam2013cedc = puVar26;
      *(undefined4 *)((int)puVar2 + iVar4) = 0x2013cedc;
      if (*puVar11 != 0) {
        puVar26 = *(uint **)(*puVar11 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar26 = (uint *)((uint)puVar26 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar26) {
          puVar26 = (uint *)((int)puVar26 - (int)puVar10 * ((uint)puVar26 / (uint)puVar10));
        }
        puRam2013ced4[(int)puVar26] = (uint)puVar11;
      }
    }
    else {
      puVar2 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)puVar10 & (int)puVar10 - 1U) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c81bee2:
      fVar27 = (float)FPRoundInt(fVar25 / fVar27,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar26 < puVar2) {
        puVar26 = puVar2;
      }
      if (puVar26 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          puVar26 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          puVar26 = (uint *)0x2;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar10;
          goto LAB_0c81bf26;
        }
        puVar26 = (uint *)0x2;
        puRam2013ced4 = puVar10;
        *puVar10 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar4) = uVar5;
          puVar10 = puRam2013cedc;
          iVar4 = iVar4 + 4;
        } while ((int)puVar26 * 4 - iVar4 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar19 = (int)puVar26 - 1;
          puVar2 = (uint *)puRam2013cedc[1];
          if (((uint)puVar26 & uVar19) == 0) goto LAB_0c81caf8;
          if (puVar26 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)puVar26 * ((uint)puVar2 / (uint)puVar26));
          }
          puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81bf76:
          puVar15 = puVar2;
          puVar20 = puVar10;
          puVar10 = (uint *)*puVar20;
          if (puVar10 != (uint *)0x0) {
            while( true ) {
              puVar2 = (uint *)puVar10[1];
              if (puVar26 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)puVar26 * ((uint)puVar2 / (uint)puVar26));
              }
              if (puVar2 == puVar15) goto LAB_0c81bf76;
              if (puRam2013ced4[(int)puVar2] == 0) break;
              *puVar20 = *puVar10;
              *puVar10 = *(uint *)puRam2013ced4[(int)puVar2];
              *(uint **)puRam2013ced4[(int)puVar2] = puVar10;
              puVar10 = (uint *)*puVar20;
              if (puVar10 == (uint *)0x0) goto LAB_0c81bfca;
            }
            puRam2013ced4[(int)puVar2] = (uint)puVar20;
            goto LAB_0c81bf76;
          }
        }
      }
      else {
        if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
        }
        if (puRam2013ced8 < puVar26) {
          if ((uint *)0x3fffffff < puVar26) goto LAB_0c81cefe;
          puVar10 = (uint *)FUN_0c689664((int)puVar26 << 2);
          bVar23 = puRam2013ced4 != (uint *)0x0;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar10;
          if (bVar23) {
LAB_0c81bf26:
            FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = puVar26;
          *puRam2013ced4 = uVar5;
          if (puVar26 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar19 = 0;
            puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar26 = puRam2013cedc;
            puRam2013ced4[(uint)puVar2 & uVar19] = 0x2013cedc;
            uVar21 = (uint)puVar2 & uVar19;
            puVar10 = (uint *)*puVar26;
            while (puVar2 = puVar10, puVar2 != (uint *)0x0) {
              uVar17 = puVar2[1] & uVar19;
              if (uVar17 != uVar21) {
                if (puRam2013ced4[uVar17] == 0) {
                  puRam2013ced4[uVar17] = (uint)puVar26;
                }
                else {
                  *puVar26 = *puVar2;
                  *puVar2 = *(uint *)puRam2013ced4[uVar17];
                  *(uint **)puRam2013ced4[uVar17] = puVar2;
                  uVar17 = uVar21;
                  puVar2 = puVar26;
                }
              }
              uVar21 = uVar17;
              puVar26 = puVar2;
              puVar10 = (uint *)*puVar2;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (puVar26 < puRam2013ced8) {
            fVar27 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar10 = puVar26;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)unaff_r7[1];
              if (puVar26 < puVar20) {
LAB_0c81c878:
                puVar10 = puVar20;
                if (puVar2 <= puVar20) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                puVar2 = puRam2013ced4;
                if (puVar26 == (uint *)0x0) {
                  if (puRam2013ced4 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013ced4 = puVar26;
                  }
                  else {
                    puRam2013ced4 = puVar26;
                    FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
                    puVar2 = puRam2013ced4;
                  }
                  puVar10 = (uint *)0x0;
                  iVar4 = (int)puVar13 << 2;
                  puRam2013ced8 = puVar26;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((uint *)0x3fffffff < puVar10) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ced8;
                if (puVar26 < puVar20) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar2 <= puVar26) goto LAB_0c81cc04;
              puVar10 = (uint *)0x1;
            }
            puVar2 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar26 = puRam2013ced4;
            bVar23 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar2;
            if (bVar23) {
              FUN_0c688864(puVar26,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar10;
            *puRam2013ced4 = 0;
            if (puVar10 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar19 = 0;
                puVar26 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar10 = puRam2013cedc;
                puRam2013ced4[(uint)puVar26 & uVar19] = 0x2013cedc;
                uVar21 = (uint)puVar26 & uVar19;
                puVar26 = (uint *)*puVar10;
                while (puVar2 = puVar26, puVar2 != (uint *)0x0) {
                  uVar17 = puVar2[1] & uVar19;
                  if (uVar17 != uVar21) {
                    if (puRam2013ced4[uVar17] == 0) {
                      puRam2013ced4[uVar17] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar2;
                      *puVar2 = *(uint *)puRam2013ced4[uVar17];
                      *(uint **)puRam2013ced4[uVar17] = puVar2;
                      uVar17 = uVar21;
                      puVar2 = puVar10;
                    }
                  }
                  uVar21 = uVar17;
                  puVar10 = puVar2;
                  puVar26 = (uint *)*puVar2;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar4) = 0;
                puVar2 = puRam2013cedc;
                iVar4 = iVar4 + 4;
              } while ((int)puVar10 * 4 != iVar4);
              if (puRam2013cedc != (uint *)0x0) {
                uVar19 = (int)puVar10 - 1;
                puVar26 = (uint *)puRam2013cedc[1];
                if ((uVar19 & (uint)puVar10) == 0) goto LAB_0c81cd2e;
                if (puVar10 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar10 * ((uint)puVar26 / (uint)puVar10));
                }
                puRam2013ced4[(int)puVar26] = 0x2013cedc;
LAB_0c81c820:
                puVar15 = puVar26;
                puVar20 = puVar2;
                puVar2 = (uint *)*puVar20;
                if (puVar2 != (uint *)0x0) {
                  while( true ) {
                    puVar26 = (uint *)puVar2[1];
                    if (puVar10 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar10 * ((uint)puVar26 / (uint)puVar10));
                    }
                    if (puVar26 == puVar15) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar26] == 0) break;
                    *puVar20 = *puVar2;
                    *puVar2 = *(uint *)puRam2013ced4[(int)puVar26];
                    *(uint **)puRam2013ced4[(int)puVar26] = puVar2;
                    puVar2 = (uint *)*puVar20;
                    if (puVar2 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar26] = (uint)puVar20;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      puVar2 = puRam2013ced4;
      puVar10 = puRam2013ced8;
      if (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar4 = (int)puVar13 << 2;
        goto LAB_0c81be66;
      }
      if (puVar13 < puRam2013ced8) goto LAB_0c81c01c;
      iVar18 = (int)puVar13 - (int)puRam2013ced8 * ((uint)puVar13 / (uint)puRam2013ced8);
      iVar4 = iVar18 * 4;
      puVar26 = (uint *)puRam2013ced4[iVar18];
      if (puVar26 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar11 = *puVar26;
      *puVar26 = (uint)puVar11;
    }
    puVar7 = puVar7 + 2;
    uVar19 = *puVar7;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar19 != 0);
  uVar19 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar7 = puVar7 + 2;
  uVar19 = *puVar7;
  if (uVar19 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar5 = 0x143;
  iVar4 = 0x2cda8008;
  puVar26 = puRam2cda800c;
  do {
    puVar7 = puVar26;
    if (puVar26 != (uint *)0x0) {
      iVar18 = func_0x0c4c85b0(puVar26);
      puVar7 = (uint *)0x1;
      if (iVar18 != 0) {
        pbVar6 = (byte *)((int)puVar26 + -1);
        pbVar1 = pbVar6 + iVar18;
        do {
          pbVar6 = pbVar6 + 1;
          puVar7 = (uint *)((uint)*pbVar6 + (int)puVar7 * 0x107);
        } while (pbVar1 != pbVar6);
      }
    }
    puVar13 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar21 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar21) == 0) {
        puVar10 = (uint *)(uVar21 & (uint)puVar7);
      }
      else {
        puVar10 = puVar7;
        if (puRam2013cec4 <= puVar7) {
          puVar10 = (uint *)((int)puVar7 - (int)puRam2013cec4 * ((uint)puVar7 / (uint)puRam2013cec4)
                            );
        }
      }
      puVar13 = (uint *)((int)puVar10 << 2);
      if (((int *)puRam2013cec0[(int)puVar10] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013cec0[(int)puVar10], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar21) == 0) {
          do {
            if ((uint *)piVar8[1] == puVar7) {
              if ((uint *)piVar8[2] == puVar7) {
                uVar5 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar10 != (uint *)(uVar21 & (uint)piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar26 = (uint *)piVar8[1];
            if (puVar7 == puVar26) {
              if ((uint *)piVar8[2] == puVar7) {
                uVar5 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 -
                                  (int)puRam2013cec4 * ((uint)puVar26 / (uint)puRam2013cec4));
              }
              if (puVar10 != puVar26) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar2 = (uint *)FUN_0c689664(0x10);
    puVar11 = (uint *)unaff_r7[1];
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[2] = (uint)puVar7;
    }
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[3] = uVar5;
    }
    fVar27 = fRam2013ced0;
    fVar25 = (float)(uRam2013cecc + 1);
    fVar24 = (float)puVar11 * fRam2013ced0;
    puVar2[1] = (uint)puVar7;
    *puVar2 = uVar19;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      puVar10 = puRam2013cec0;
      if (puVar11 == (uint *)0x0) {
        puVar13 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar26 = *(uint **)((int)puVar10 + (int)puVar13);
      if (puVar26 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar26 = puVar2;
      *puVar2 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar26;
      *(undefined4 *)((int)puVar10 + (int)puVar13) = 0x2013cec8;
      if (*puVar2 != 0) {
        puVar26 = *(uint **)(*puVar2 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar26 = (uint *)((uint)puVar26 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar26) {
          puVar26 = (uint *)((int)puVar26 - (int)puVar11 * ((uint)puVar26 / (uint)puVar11));
        }
        puRam2013cec0[(int)puVar26] = (uint)puVar2;
      }
    }
    else {
      puVar13 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      else if (((uint)puVar11 & (int)puVar11 - 1U) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
LAB_0c81c2c0:
      fVar27 = (float)FPRoundInt(fVar25 / fVar27,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar26 < puVar13) {
        puVar26 = puVar13;
      }
      if (puVar26 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          puVar26 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar13 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          puVar26 = (uint *)0x2;
          puVar10 = puRam2013cec0;
          puRam2013cec0 = puVar13;
          goto LAB_0c81c304;
        }
        puVar26 = (uint *)0x2;
        puRam2013cec0 = puVar13;
        *puVar13 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar18 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar18) = uVar19;
          puVar13 = puRam2013cec8;
          iVar18 = iVar18 + 4;
        } while ((int)puVar26 * 4 - iVar18 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar5 = (int)puVar26 - 1;
          puVar10 = (uint *)puRam2013cec8[1];
          if (((uint)puVar26 & uVar5) == 0) goto LAB_0c81ca84;
          if (puVar26 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar26 * ((uint)puVar10 / (uint)puVar26));
          }
          puRam2013cec0[(int)puVar10] = 0x2013cec8;
LAB_0c81c354:
          puVar20 = puVar10;
          puVar11 = puVar13;
          puVar13 = (uint *)*puVar11;
          if (puVar13 != (uint *)0x0) {
            while( true ) {
              puVar10 = (uint *)puVar13[1];
              if (puVar26 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar26 * ((uint)puVar10 / (uint)puVar26));
              }
              if (puVar10 == puVar20) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar10] == 0) break;
              *puVar11 = *puVar13;
              *puVar13 = *(uint *)puRam2013cec0[(int)puVar10];
              *(uint **)puRam2013cec0[(int)puVar10] = puVar13;
              puVar13 = (uint *)*puVar11;
              if (puVar13 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar10] = (uint)puVar11;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
        }
        if (puRam2013cec4 < puVar26) {
          if ((uint *)0x3fffffff < puVar26) goto LAB_0c81cefe;
          puVar13 = (uint *)FUN_0c689664((int)puVar26 << 2);
          bVar23 = puRam2013cec0 != (uint *)0x0;
          puVar10 = puRam2013cec0;
          puRam2013cec0 = puVar13;
          if (bVar23) {
LAB_0c81c304:
            FUN_0c688864(puVar10,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = puVar26;
          *puRam2013cec0 = uVar19;
          if (puVar26 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar5 = 0;
            puVar10 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar26 = puRam2013cec8;
            puRam2013cec0[(uint)puVar10 & uVar5] = 0x2013cec8;
            uVar21 = (uint)puVar10 & uVar5;
            puVar13 = (uint *)*puVar26;
            while (puVar10 = puVar13, puVar10 != (uint *)0x0) {
              uVar17 = puVar10[1] & uVar5;
              if (uVar17 != uVar21) {
                if (puRam2013cec0[uVar17] == 0) {
                  puRam2013cec0[uVar17] = (uint)puVar26;
                }
                else {
                  *puVar26 = *puVar10;
                  *puVar10 = *(uint *)puRam2013cec0[uVar17];
                  *(uint **)puRam2013cec0[uVar17] = puVar10;
                  uVar17 = uVar21;
                  puVar10 = puVar26;
                }
              }
              uVar21 = uVar17;
              puVar26 = puVar10;
              puVar13 = (uint *)*puVar10;
            }
          }
        }
        else {
LAB_0c81c652:
          if (puVar26 < puRam2013cec4) {
            fVar27 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar13 = puVar26;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar11 = (uint *)FUN_0c14b6ec();
              puVar10 = (uint *)unaff_r7[1];
              if (puVar26 < puVar11) {
LAB_0c81c75c:
                puVar13 = puVar11;
                if (puVar10 <= puVar11) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar10 = puRam2013cec0;
                if (puVar26 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar10 = (uint *)0x0;
                    puRam2013cec0 = puVar26;
                  }
                  else {
                    puRam2013cec0 = puVar26;
                    FUN_0c688864(puVar10,(int)puRam2013cec4 << 2);
                    puVar10 = puRam2013cec0;
                  }
                  puVar11 = (uint *)0x0;
                  puVar13 = (uint *)((int)puVar7 << 2);
                  puRam2013cec4 = puVar26;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar13) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar10) {
                puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                puVar10 = puRam2013cec4;
                if (puVar26 < puVar11) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar10 <= puVar26) goto LAB_0c81cc7e;
              puVar13 = (uint *)0x1;
            }
            puVar10 = (uint *)FUN_0c689664((int)puVar13 * 4);
            puVar26 = puRam2013cec0;
            bVar23 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar10;
            if (bVar23) {
              FUN_0c688864(puVar26,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar13;
            *puRam2013cec0 = 0;
            if (puVar13 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar5 = 0;
                puVar26 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar13 = puRam2013cec8;
                puRam2013cec0[(uint)puVar26 & uVar5] = 0x2013cec8;
                uVar21 = (uint)puVar26 & uVar5;
                puVar26 = (uint *)*puVar13;
                while (puVar10 = puVar26, puVar10 != (uint *)0x0) {
                  uVar17 = puVar10[1] & uVar5;
                  if (uVar17 != uVar21) {
                    if (puRam2013cec0[uVar17] == 0) {
                      puRam2013cec0[uVar17] = (uint)puVar13;
                    }
                    else {
                      *puVar13 = *puVar10;
                      *puVar10 = *(uint *)puRam2013cec0[uVar17];
                      *(uint **)puRam2013cec0[uVar17] = puVar10;
                      uVar17 = uVar21;
                      puVar10 = puVar13;
                    }
                  }
                  uVar21 = uVar17;
                  puVar13 = puVar10;
                  puVar26 = (uint *)*puVar10;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar18) = 0;
                puVar10 = puRam2013cec8;
                iVar18 = iVar18 + 4;
              } while ((int)puVar13 * 4 != iVar18);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar5 = (int)puVar13 - 1;
                puVar26 = (uint *)puRam2013cec8[1];
                if ((uVar5 & (uint)puVar13) == 0) goto LAB_0c81ce56;
                if (puVar13 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar13 * ((uint)puVar26 / (uint)puVar13));
                }
                puRam2013cec0[(int)puVar26] = 0x2013cec8;
LAB_0c81c706:
                puVar20 = puVar26;
                puVar11 = puVar10;
                puVar10 = (uint *)*puVar11;
                if (puVar10 != (uint *)0x0) {
                  while( true ) {
                    puVar26 = (uint *)puVar10[1];
                    if (puVar13 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar13 * ((uint)puVar26 / (uint)puVar13));
                    }
                    if (puVar26 == puVar20) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar26] == 0) break;
                    *puVar11 = *puVar10;
                    *puVar10 = *(uint *)puRam2013cec0[(int)puVar26];
                    *(uint **)puRam2013cec0[(int)puVar26] = puVar10;
                    puVar10 = (uint *)*puVar11;
                    if (puVar10 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar26] = (uint)puVar11;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      puVar10 = puRam2013cec0;
      puVar11 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar7 = (uint *)((uint)puVar7 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar13 = (uint *)((int)puVar7 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar7 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar18 = (int)puVar7 - (int)puRam2013cec4 * ((uint)puVar7 / (uint)puRam2013cec4);
      puVar13 = (uint *)(iVar18 * 4);
      puVar26 = (uint *)puRam2013cec0[iVar18];
      if (puVar26 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar2 = *puVar26;
      *puVar26 = (uint)puVar2;
    }
    uVar5 = *(uint *)(iVar4 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar5 == 0) {
      return puVar10;
    }
    puVar26 = *(uint **)(iVar4 + 0xc);
    iVar4 = iVar4 + 8;
  } while( true );
LAB_0c81c90a:
  unaff_r6 = (uint *)0x1;
LAB_0c81c170:
  in_s15 = (float)FPRoundInt(fVar25 / fVar27,0x20,1,0);
  goto code_r0x0c81c178;
LAB_0c81cefe:
  heapcheck();
  iVar4 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar4 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(puVar26[3] + 0xc),
                              **(undefined4 **)(puVar26[3] + 8)), iVar4 == 0)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    pbVar6 = (byte *)0x12;
    do {
      pbVar6 = pbVar6 + 1;
      uVar5 = uVar5 * 0x107 + (uint)*pbVar6;
    } while ((byte *)(iVar4 + 0x12) != pbVar6);
  }
  if (uRam2013cf00 != 0) {
    uVar19 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar19) == 0) {
      uVar21 = uVar19 & uVar5;
    }
    else {
      uVar21 = uVar5;
      if (uRam2013cf00 <= uVar5) {
        uVar21 = uVar5 - uRam2013cf00 * (uVar5 / uRam2013cf00);
      }
    }
    piVar8 = *(int **)(iRam2013cefc + uVar21 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar19) == 0) {
        do {
          if (piVar8[1] == uVar5) {
            if (piVar8[2] == uVar5) {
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
        if (uVar5 == uVar19) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar19) {
            uVar19 = uVar19 - uRam2013cf00 * (uVar19 / uRam2013cf00);
          }
          if (uVar21 != uVar19) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c81cf44;
            uVar19 = piVar8[1];
            if (uVar5 != uVar19) break;
LAB_0c81cfa4:
            if (piVar8[2] == uVar5) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


