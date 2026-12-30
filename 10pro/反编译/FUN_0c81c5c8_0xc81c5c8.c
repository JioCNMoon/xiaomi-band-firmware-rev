// FUN_0c81c5c8 @ 0xc81c5c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81c5c8(void)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint in_r3;
  uint uVar17;
  uint uVar18;
  uint *unaff_r4;
  int *unaff_r5;
  int iVar19;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  do {
    if (unaff_r6 != (int *)0x0) {
      uVar4 = in_r3 - 1;
      uVar23 = unaff_r6[1];
      if ((uVar4 & in_r3) == 0) goto LAB_0c81cdf8;
      if (in_r3 <= uVar23) {
        uVar23 = uVar23 - in_r3 * (uVar23 / in_r3);
      }
      *(undefined4 *)(*unaff_r5 + uVar23 * 4) = 0x2013cf04;
      piVar13 = (int *)*unaff_r6;
      while (piVar22 = piVar13, piVar22 != (int *)0x0) {
        uVar4 = piVar22[1];
        if (in_r3 <= uVar4) {
          uVar4 = uVar4 - in_r3 * (uVar4 / in_r3);
        }
        if (uVar4 != uVar23) {
          if (*(int *)(*unaff_r5 + uVar4 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r6;
          }
          else {
            *unaff_r6 = *piVar22;
            *piVar22 = **(int **)(*unaff_r5 + uVar4 * 4);
            **(undefined4 **)(*unaff_r5 + uVar4 * 4) = piVar22;
            piVar22 = unaff_r6;
            uVar4 = uVar23;
          }
        }
        unaff_r6 = piVar22;
        uVar23 = uVar4;
        piVar13 = (int *)*piVar22;
      }
    }
LAB_0c81c264:
    puVar7 = (uint *)unaff_r5[1];
LAB_0c81c266:
    iVar3 = *unaff_r5;
    if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
      unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar7 - 1U);
LAB_0c81c402:
      iVar19 = (int)unaff_r4 << 2;
      goto LAB_0c81bd46;
    }
    if (unaff_r4 < puVar7) goto LAB_0c81c402;
    iVar19 = ((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7)) * 4;
    piVar13 = *(int **)(iVar3 + iVar19);
    if (piVar13 != (int *)0x0) goto LAB_0c81bd4e;
LAB_0c81c288:
    iVar14 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r8;
    *unaff_r8 = iVar14;
    *(undefined4 *)(iVar3 + iVar19) = 0x2013cf04;
    if (*unaff_r8 != 0) {
      puVar15 = *(uint **)(*unaff_r8 + 4);
      if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puVar7 - 1U);
      }
      else if (puVar7 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar7 * ((uint)puVar15 / (uint)puVar7));
      }
      *(int **)(*unaff_r5 + (int)puVar15 * 4) = unaff_r8;
    }
LAB_0c81bd58:
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c81ba2a:
    FUN_0c85a884(unaff_r10,unaff_r9);
    unaff_r10 = *(int *)(unaff_r7[1] + 8);
    unaff_r7[1] = unaff_r7[1] + 8;
    if (unaff_r10 == 0) {
      uVar23 = 0xb6;
      puVar7 = (uint *)0x2cda81c8;
      unaff_r7[1] = 0;
      break;
    }
    unaff_r9 = *(int *)(unaff_r7[1] + 4);
    if (unaff_r9 == 0) {
      unaff_r4 = (uint *)0x0;
    }
    else {
      iVar3 = func_0x0c4c85b0(unaff_r9);
      unaff_r4 = (uint *)0x1;
      if (iVar3 != 0) {
        pbVar5 = (byte *)(unaff_r9 + -1);
        pbVar1 = pbVar5 + iVar3;
        do {
          pbVar5 = pbVar5 + 1;
          unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar5);
        } while (pbVar1 != pbVar5);
      }
    }
    puVar7 = (uint *)unaff_r5[1];
    if (puVar7 == (uint *)0x0) {
      iVar19 = 0;
    }
    else {
      uVar23 = (int)puVar7 - 1;
      if (((uint)puVar7 & uVar23) == 0) {
        puVar15 = (uint *)(uVar23 & (uint)unaff_r4);
      }
      else {
        puVar15 = unaff_r4;
        if (puVar7 <= unaff_r4) {
          puVar15 = (uint *)((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7));
        }
      }
      iVar19 = (int)puVar15 << 2;
      puVar9 = *(undefined4 **)(*unaff_r5 + (int)puVar15 * 4);
      if ((puVar9 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar9, piVar13 != (int *)0x0)) {
        if (((uint)puVar7 & uVar23) != 0) {
          do {
            puVar6 = (uint *)piVar13[1];
            if (unaff_r4 == puVar6) {
              if ((uint *)piVar13[2] == unaff_r4) goto LAB_0c81ba2a;
            }
            else {
              if (puVar7 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
              }
              if (puVar15 != puVar6) goto LAB_0c81bcf8;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c81bcf8;
          } while( true );
        }
        do {
          if ((uint *)piVar13[1] == unaff_r4) {
            if ((uint *)piVar13[2] == unaff_r4) goto LAB_0c81ba2a;
            piVar13 = (int *)*piVar13;
          }
          else {
            if (puVar15 != (uint *)(uVar23 & (uint)piVar13[1])) break;
            piVar13 = (int *)*piVar13;
          }
          if (piVar13 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81bcf8:
    *unaff_r7 = (uint)puVar7;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    puVar7 = (uint *)*unaff_r7;
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[2] = (int)unaff_r4;
    }
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[3] = unaff_r10;
    }
    fVar27 = (float)unaff_r5[4];
    fVar26 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)puVar7 * fVar27;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = unaff_r11;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (puVar7 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c81c170;
      }
      iVar3 = *unaff_r5;
LAB_0c81bd46:
      piVar13 = *(int **)(iVar3 + iVar19);
      if (piVar13 == (int *)0x0) goto LAB_0c81c288;
LAB_0c81bd4e:
      *unaff_r8 = *piVar13;
      *piVar13 = (int)unaff_r8;
      goto LAB_0c81bd58;
    }
    puVar15 = (uint *)((int)puVar7 * 2);
    if (puVar7 < (uint *)0x3) {
      puVar15 = (uint *)((int)puVar15 + 1);
    }
    else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
      puVar15 = (uint *)((int)puVar15 + 1);
    }
LAB_0c81c170:
    fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar6 < puVar15) {
      puVar6 = puVar15;
    }
    if (puVar6 != (uint *)0x1) {
      if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
        puVar6 = (uint *)FUN_0c14b6ec(puVar6);
      }
      puVar7 = (uint *)unaff_r5[1];
      if (puVar6 <= puVar7) goto LAB_0c81c53a;
      if (puVar6 < (uint *)0x40000000) {
        puVar9 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar3 != 0) goto LAB_0c81c1b4;
        goto LAB_0c81c1be;
      }
      goto LAB_0c81cefe;
    }
    puVar7 = (uint *)unaff_r5[1];
    if (puVar7 < (uint *)0x2) {
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar9;
      if (iVar3 != 0) {
        puVar6 = (uint *)0x2;
LAB_0c81c1b4:
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar9 = (undefined4 *)*unaff_r5;
LAB_0c81c1be:
        unaff_r5[1] = (int)puVar6;
        *puVar9 = unaff_r11;
        if (puVar6 != (uint *)0x1) goto LAB_0c81c1ca;
        piVar13 = (int *)unaff_r5[2];
        if (piVar13 == (int *)0x0) goto LAB_0c81c264;
        uVar23 = 0;
        puVar7 = (uint *)piVar13[1];
        goto LAB_0c81ca14;
      }
      puVar6 = (uint *)0x2;
      *puVar9 = 0;
      unaff_r5[1] = 2;
LAB_0c81c1ca:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = unaff_r11;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (int)puVar6 * 4);
      piVar13 = (int *)unaff_r5[2];
      if (piVar13 != (int *)0x0) {
        uVar23 = (int)puVar6 - 1;
        puVar7 = (uint *)piVar13[1];
        if ((uVar23 & (uint)puVar6) != 0) {
          if (puVar6 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)puVar6 * ((uint)puVar7 / (uint)puVar6));
          }
          *(undefined4 *)(*unaff_r5 + (int)puVar7 * 4) = 0x2013cf04;
          piVar22 = (int *)*piVar13;
joined_r0x0c81c208:
          if (piVar22 != (int *)0x0) {
            do {
              piVar8 = piVar22;
              puVar15 = (uint *)piVar8[1];
              if (puVar6 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
              }
              if (puVar15 != puVar7) {
                if (*(int *)(*unaff_r5 + (int)puVar15 * 4) != 0) goto code_r0x0c81c22a;
                *(int **)(*unaff_r5 + (int)puVar15 * 4) = piVar13;
              }
              piVar22 = (int *)*piVar8;
              puVar7 = puVar15;
              piVar13 = piVar8;
              if ((int *)*piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c81c264;
        }
LAB_0c81ca14:
        *(undefined4 *)(*unaff_r5 + ((uint)puVar7 & uVar23) * 4) = 0x2013cf04;
        uVar4 = (uint)puVar7 & uVar23;
        piVar22 = (int *)*piVar13;
        while (piVar8 = piVar22, piVar8 != (int *)0x0) {
          uVar21 = piVar8[1] & uVar23;
          if (uVar21 != uVar4) {
            if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar21 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar8;
              *piVar8 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
              **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar8;
              piVar8 = piVar13;
              uVar21 = uVar4;
            }
          }
          uVar4 = uVar21;
          piVar13 = piVar8;
          piVar22 = (int *)*piVar8;
        }
      }
      goto LAB_0c81c264;
    }
    puVar6 = (uint *)0x2;
LAB_0c81c53a:
    if (puVar7 <= puVar6) goto LAB_0c81c266;
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
    puVar10 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    puVar15 = puVar6;
    if ((puVar7 < (uint *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
      *unaff_r7 = (uint)puVar7;
      puVar10 = (uint *)FUN_0c14b6ec();
      puVar7 = (uint *)*unaff_r7;
      if (puVar6 < puVar10) {
LAB_0c81c642:
        puVar15 = puVar10;
        if (puVar7 <= puVar10) goto LAB_0c81c264;
      }
      else {
LAB_0c81cc2e:
        if (puVar6 == (uint *)0x0) {
          iVar3 = *unaff_r5;
          *unaff_r5 = 0;
          if (iVar3 == 0) {
            unaff_r5[1] = 0;
            iVar3 = 0;
          }
          else {
            FUN_0c688864(iVar3,unaff_r5[1] << 2);
            iVar3 = *unaff_r5;
            unaff_r5[1] = 0;
          }
          puVar7 = (uint *)0x0;
          iVar19 = (int)unaff_r4 << 2;
          goto LAB_0c81bd46;
        }
      }
LAB_0c81c580:
      if ((uint *)0x3fffffff < puVar15) goto LAB_0c81cefe;
    }
    else {
      if ((uint *)0x1 < puVar10) {
        puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
        if (puVar6 < puVar10) goto LAB_0c81c642;
        goto LAB_0c81c580;
      }
      if (puVar10 <= puVar6) goto LAB_0c81cc2e;
      puVar15 = (uint *)0x1;
    }
    *unaff_r7 = (uint)puVar15;
    puVar9 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
    iVar3 = *unaff_r5;
    in_r3 = *unaff_r7;
    *unaff_r5 = (int)puVar9;
    if (iVar3 == 0) {
      unaff_r5[1] = in_r3;
    }
    else {
      iVar19 = unaff_r5[1];
      *unaff_r7 = in_r3;
      FUN_0c688864(iVar3,iVar19 << 2);
      in_r3 = *unaff_r7;
      puVar9 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = in_r3;
    }
    uVar4 = 0;
    *puVar9 = 0;
    if (in_r3 == 1) {
      unaff_r6 = (int *)unaff_r5[2];
      if (unaff_r6 != (int *)0x0) {
        uVar23 = unaff_r6[1];
LAB_0c81cdf8:
        *(undefined4 *)(*unaff_r5 + (uVar4 & uVar23) * 4) = 0x2013cf04;
        uVar23 = uVar4 & uVar23;
        piVar13 = (int *)*unaff_r6;
        while (piVar22 = piVar13, piVar22 != (int *)0x0) {
          uVar21 = piVar22[1] & uVar4;
          if (uVar21 != uVar23) {
            if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar21 * 4) = unaff_r6;
            }
            else {
              *unaff_r6 = *piVar22;
              *piVar22 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
              **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar22;
              piVar22 = unaff_r6;
              uVar21 = uVar23;
            }
          }
          uVar23 = uVar21;
          unaff_r6 = piVar22;
          piVar13 = (int *)*piVar22;
        }
      }
      goto LAB_0c81c264;
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar15 * 4 - iVar3 != 0);
    unaff_r6 = (int *)unaff_r5[2];
  } while( true );
LAB_0c81ba4e:
  do {
    uVar4 = puVar7[1];
    if (uVar4 == 0) {
      puVar15 = (uint *)0x0;
    }
    else {
      iVar3 = func_0x0c4c85b0(uVar4);
      puVar15 = (uint *)0x1;
      if (iVar3 != 0) {
        pbVar5 = (byte *)(uVar4 - 1);
        pbVar1 = pbVar5 + iVar3;
        do {
          pbVar5 = pbVar5 + 1;
          puVar15 = (uint *)((int)puVar15 * 0x107 + (uint)*pbVar5);
        } while (pbVar1 != pbVar5);
      }
    }
    if (puRam2013ceec == (uint *)0x0) {
      iVar3 = 0;
    }
    else {
      uVar21 = (int)puRam2013ceec - 1;
      if (((uint)puRam2013ceec & uVar21) == 0) {
        puVar6 = (uint *)(uVar21 & (uint)puVar15);
      }
      else {
        puVar6 = puVar15;
        if (puRam2013ceec <= puVar15) {
          puVar6 = (uint *)((int)puVar15 -
                           (int)puRam2013ceec * ((uint)puVar15 / (uint)puRam2013ceec));
        }
      }
      iVar3 = (int)puVar6 << 2;
      if (((int *)puRam2013cee8[(int)puVar6] != (int *)0x0) &&
         (piVar13 = *(int **)puRam2013cee8[(int)puVar6], piVar13 != (int *)0x0)) {
        if (((uint)puRam2013ceec & uVar21) == 0) {
          do {
            while ((uint *)piVar13[1] != puVar15) {
              if ((puVar6 != (uint *)(uVar21 & (uint)piVar13[1])) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((uint *)piVar13[2] == puVar15) goto LAB_0c81badc;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar13[1];
            if (puVar15 == puVar10) {
              if ((uint *)piVar13[2] == puVar15) goto LAB_0c81badc;
            }
            else {
              if (puRam2013ceec <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013ceec * ((uint)puVar10 / (uint)puRam2013ceec));
              }
              if (puVar6 != puVar10) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puRam2013ceec;
    puVar10 = (uint *)FUN_0c689664(0x10);
    puVar6 = (uint *)*unaff_r7;
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[2] = (uint)puVar15;
    }
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[3] = uVar23;
    }
    fVar27 = fRam2013cef8;
    fVar26 = (float)(uRam2013cef4 + 1);
    fVar25 = (float)puVar6 * fRam2013cef8;
    uVar21 = unaff_r7[1];
    puVar10[1] = (uint)puVar15;
    *puVar10 = uVar21;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar11 = puRam2013cee8;
      if (puVar6 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      puVar15 = *(uint **)((int)puVar11 + iVar3);
      if (puVar15 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      puVar15 = puVar10;
      *puVar10 = (uint)puRam2013cef0;
      puRam2013cef0 = puVar15;
      *(undefined4 *)((int)puVar11 + iVar3) = 0x2013cef0;
      if (*puVar10 != 0) {
        puVar15 = *(uint **)(*puVar10 + 4);
        if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar6 - 1U);
        }
        else if (puVar6 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
        }
        puRam2013cee8[(int)puVar15] = (uint)puVar10;
      }
    }
    else {
      puVar11 = (uint *)((int)puVar6 * 2);
      if (puVar6 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c81c02e:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar6 < puVar11) {
        puVar6 = puVar11;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ceec) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c416;
        }
        puVar11 = (uint *)FUN_0c689664(8);
        if (puRam2013cee8 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar11;
          goto LAB_0c81c072;
        }
        puVar6 = (uint *)0x2;
        puRam2013cee8 = puVar11;
        *puVar11 = 0;
        puRam2013ceec = (uint *)0x2;
LAB_0c81c088:
        iVar3 = 4;
        do {
          *(uint *)((int)puRam2013cee8 + iVar3) = unaff_r7[1];
          puVar11 = puRam2013cef0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar6 * 4 - iVar3 != 0);
        if (puRam2013cef0 != (uint *)0x0) {
          uVar21 = (int)puVar6 - 1;
          puVar2 = (uint *)puRam2013cef0[1];
          if (((uint)puVar6 & uVar21) != 0) {
            if (puVar6 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar6 * ((uint)puVar2 / (uint)puVar6));
            }
            puRam2013cee8[(int)puVar2] = 0x2013cef0;
            puVar20 = (uint *)*puVar11;
joined_r0x0c81c0c4:
            if (puVar20 != (uint *)0x0) {
              do {
                puVar16 = puVar20;
                puVar12 = (uint *)puVar16[1];
                if (puVar6 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
                }
                if (puVar12 != puVar2) {
                  if (puRam2013cee8[(int)puVar12] != 0) goto code_r0x0c81c0da;
                  puRam2013cee8[(int)puVar12] = (uint)puVar11;
                }
                puVar20 = (uint *)*puVar16;
                puVar2 = puVar12;
                puVar11 = puVar16;
                if ((uint *)*puVar16 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          puVar6 = puRam2013cef0;
          puRam2013cee8[(uint)puVar2 & uVar21] = 0x2013cef0;
          uVar18 = (uint)puVar2 & uVar21;
          puVar11 = (uint *)*puVar6;
          while (puVar2 = puVar11, puVar2 != (uint *)0x0) {
            uVar17 = puVar2[1] & uVar21;
            if (uVar17 != uVar18) {
              if (puRam2013cee8[uVar17] == 0) {
                puRam2013cee8[uVar17] = (uint)puVar6;
              }
              else {
                *puVar6 = *puVar2;
                *puVar2 = *(uint *)puRam2013cee8[uVar17];
                *(uint **)puRam2013cee8[uVar17] = puVar2;
                puVar2 = puVar6;
                uVar17 = uVar18;
              }
            }
            uVar18 = uVar17;
            puVar6 = puVar2;
            puVar11 = (uint *)*puVar2;
          }
        }
      }
      else {
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        if (puRam2013ceec < puVar6) {
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c81cefe;
          puVar11 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar24 = puRam2013cee8 != (uint *)0x0;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar11;
          if (bVar24) {
LAB_0c81c072:
            FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
          }
          puRam2013ceec = puVar6;
          *puRam2013cee8 = unaff_r7[1];
          if (puVar6 != (uint *)0x1) goto LAB_0c81c088;
          if (puRam2013cef0 != (uint *)0x0) {
            uVar21 = 0;
            puVar2 = (uint *)puRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          if (puVar6 < puRam2013ceec) {
            fVar27 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar11 = puVar6;
            if ((puRam2013ceec < (uint *)0x3) ||
               (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) != 0)) {
              *unaff_r7 = (uint)puRam2013ceec;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)*unaff_r7;
              if (puVar6 < puVar20) {
LAB_0c81c51e:
                puVar11 = puVar20;
                if (puVar2 <= puVar20) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                puVar2 = puRam2013cee8;
                if (puVar6 == (uint *)0x0) {
                  if (puRam2013cee8 == (uint *)0x0) {
                    puVar11 = (uint *)0x0;
                    puRam2013cee8 = puVar6;
                  }
                  else {
                    puRam2013cee8 = puVar6;
                    FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
                    puVar11 = puRam2013cee8;
                  }
                  puVar6 = (uint *)0x0;
                  iVar3 = (int)puVar15 << 2;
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
                if (puVar6 < puVar20) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (puVar2 <= puVar6) goto LAB_0c81cc56;
              puVar11 = (uint *)0x1;
            }
            *unaff_r7 = (uint)puVar11;
            puVar20 = (uint *)FUN_0c689664((int)puVar11 * 4);
            puVar2 = puRam2013ceec;
            puVar6 = puRam2013cee8;
            puVar16 = (uint *)*unaff_r7;
            bVar24 = puRam2013cee8 != (uint *)0x0;
            puRam2013cee8 = puVar20;
            if (bVar24) {
              *unaff_r7 = (uint)puVar16;
              FUN_0c688864(puVar6,(int)puVar2 << 2);
              puVar16 = (uint *)*unaff_r7;
            }
            uVar21 = 0;
            puRam2013ceec = puVar16;
            *puRam2013cee8 = 0;
            if (puVar16 == (uint *)0x1) {
              if (puRam2013cef0 != (uint *)0x0) {
                puVar6 = (uint *)puRam2013cef0[1];
LAB_0c81cd9c:
                puVar11 = puRam2013cef0;
                puRam2013cee8[(uint)puVar6 & uVar21] = 0x2013cef0;
                uVar18 = (uint)puVar6 & uVar21;
                puVar6 = (uint *)*puVar11;
                while (puVar2 = puVar6, puVar2 != (uint *)0x0) {
                  uVar17 = puVar2[1] & uVar21;
                  if (uVar17 != uVar18) {
                    if (puRam2013cee8[uVar17] == 0) {
                      puRam2013cee8[uVar17] = (uint)puVar11;
                    }
                    else {
                      *puVar11 = *puVar2;
                      *puVar2 = *(uint *)puRam2013cee8[uVar17];
                      *(uint **)puRam2013cee8[uVar17] = puVar2;
                      puVar2 = puVar11;
                      uVar17 = uVar18;
                    }
                  }
                  uVar18 = uVar17;
                  puVar11 = puVar2;
                  puVar6 = (uint *)*puVar2;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013cee8 + iVar3) = 0;
                puVar2 = puRam2013cef0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar11 * 4 - iVar3 != 0);
              if (puRam2013cef0 != (uint *)0x0) {
                uVar21 = (int)puVar16 - 1;
                puVar6 = (uint *)puRam2013cef0[1];
                if ((uVar21 & (uint)puVar16) == 0) goto LAB_0c81cd9c;
                if (puVar16 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                }
                puRam2013cee8[(int)puVar6] = 0x2013cef0;
                puVar11 = (uint *)*puVar2;
                while (puVar20 = puVar11, puVar20 != (uint *)0x0) {
                  puVar12 = (uint *)puVar20[1];
                  if (puVar16 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar16 * ((uint)puVar12 / (uint)puVar16)
                                      );
                  }
                  if (puVar12 != puVar6) {
                    if (puRam2013cee8[(int)puVar12] == 0) {
                      puRam2013cee8[(int)puVar12] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar20;
                      *puVar20 = *(uint *)puRam2013cee8[(int)puVar12];
                      *(uint **)puRam2013cee8[(int)puVar12] = puVar20;
                      puVar20 = puVar2;
                      puVar12 = puVar6;
                    }
                  }
                  puVar6 = puVar12;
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
      puVar6 = puRam2013ceec;
      if (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puRam2013ceec - 1U);
LAB_0c81c408:
        iVar3 = (int)puVar15 << 2;
        goto LAB_0c81bdce;
      }
      if (puVar15 < puRam2013ceec) goto LAB_0c81c408;
      iVar19 = (int)puVar15 - (int)puRam2013ceec * ((uint)puVar15 / (uint)puRam2013ceec);
      iVar3 = iVar19 * 4;
      puVar15 = (uint *)puRam2013cee8[iVar19];
      if (puVar15 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *puVar10 = *puVar15;
      *puVar15 = (uint)puVar10;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(uVar23,uVar4);
    puVar7 = puVar7 + 2;
    uVar23 = *puVar7;
  } while (uVar23 != 0);
  uVar23 = 0;
  goto LAB_0c81baee;
LAB_0c81badc:
  FUN_0c85a890(uVar23,uVar4);
  puVar7 = puVar7 + 2;
  uVar23 = *puVar7;
  if (uVar23 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *puVar11 = *puVar16;
  *puVar16 = *(uint *)puRam2013cee8[(int)puVar12];
  *(uint **)puRam2013cee8[(int)puVar12] = puVar16;
  puVar20 = (uint *)*puVar11;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  uVar4 = 0x11e;
  puVar7 = (uint *)0x2cda80b0;
LAB_0c81bafa:
  do {
    uVar21 = puVar7[1];
    if (uVar21 == 0) {
      puVar15 = (uint *)0x0;
    }
    else {
      iVar3 = func_0x0c4c85b0(uVar21);
      puVar15 = (uint *)0x1;
      if (iVar3 != 0) {
        pbVar5 = (byte *)(uVar21 - 1);
        pbVar1 = pbVar5 + iVar3;
        do {
          pbVar5 = pbVar5 + 1;
          puVar15 = (uint *)((uint)*pbVar5 + (int)puVar15 * 0x107);
        } while (pbVar1 != pbVar5);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar3 = 0;
    }
    else {
      uVar21 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar21) == 0) {
        puVar6 = (uint *)(uVar21 & (uint)puVar15);
      }
      else {
        puVar6 = puVar15;
        if (puRam2013ced8 <= puVar15) {
          puVar6 = (uint *)((int)puVar15 -
                           (int)puRam2013ced8 * ((uint)puVar15 / (uint)puRam2013ced8));
        }
      }
      iVar3 = (int)puVar6 << 2;
      if (((int *)puRam2013ced4[(int)puVar6] != (int *)0x0) &&
         (piVar13 = *(int **)puRam2013ced4[(int)puVar6], piVar13 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar21) == 0) {
          do {
            while ((uint *)piVar13[1] != puVar15) {
              if ((puVar6 != (uint *)(uVar21 & (uint)piVar13[1])) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar13[2] == puVar15) goto LAB_0c81bb8c;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar13[1];
            if (puVar15 == puVar10) {
              if ((uint *)piVar13[2] == puVar15) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013ced8 * ((uint)puVar10 / (uint)puRam2013ced8));
              }
              if (puVar6 != puVar10) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar11 = (uint *)FUN_0c689664(0x10);
    puVar10 = (uint *)unaff_r7[1];
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[2] = (uint)puVar15;
    }
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[3] = uVar4;
    }
    fVar27 = fRam2013cee4;
    fVar26 = (float)(uRam2013cee0 + 1);
    fVar25 = (float)puVar10 * fRam2013cee4;
    puVar11[1] = (uint)puVar15;
    *puVar11 = uVar23;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar2 = puRam2013ced4;
      if (puVar10 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar15 = *(uint **)((int)puVar2 + iVar3);
      if (puVar15 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar15 = puVar11;
      *puVar11 = (uint)puRam2013cedc;
      puRam2013cedc = puVar15;
      *(undefined4 *)((int)puVar2 + iVar3) = 0x2013cedc;
      if (*puVar11 != 0) {
        puVar15 = *(uint **)(*puVar11 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar10 * ((uint)puVar15 / (uint)puVar10));
        }
        puRam2013ced4[(int)puVar15] = (uint)puVar11;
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
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar6 < puVar2) {
        puVar6 = puVar2;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar10;
          goto LAB_0c81bf26;
        }
        puVar6 = (uint *)0x2;
        puRam2013ced4 = puVar10;
        *puVar10 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar3 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar3) = uVar23;
          puVar10 = puRam2013cedc;
          iVar3 = iVar3 + 4;
        } while ((int)puVar6 * 4 - iVar3 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar4 = (int)puVar6 - 1;
          puVar2 = (uint *)puRam2013cedc[1];
          if (((uint)puVar6 & uVar4) == 0) goto LAB_0c81caf8;
          if (puVar6 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)puVar6 * ((uint)puVar2 / (uint)puVar6));
          }
          puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81bf76:
          puVar16 = puVar2;
          puVar20 = puVar10;
          puVar10 = (uint *)*puVar20;
          if (puVar10 != (uint *)0x0) {
            while( true ) {
              puVar2 = (uint *)puVar10[1];
              if (puVar6 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)puVar6 * ((uint)puVar2 / (uint)puVar6));
              }
              if (puVar2 == puVar16) goto LAB_0c81bf76;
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
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        if (puRam2013ced8 < puVar6) {
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c81cefe;
          puVar10 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar24 = puRam2013ced4 != (uint *)0x0;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar10;
          if (bVar24) {
LAB_0c81bf26:
            FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = puVar6;
          *puRam2013ced4 = uVar23;
          if (puVar6 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar4 = 0;
            puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar6 = puRam2013cedc;
            puRam2013ced4[(uint)puVar2 & uVar4] = 0x2013cedc;
            uVar21 = (uint)puVar2 & uVar4;
            puVar10 = (uint *)*puVar6;
            while (puVar2 = puVar10, puVar2 != (uint *)0x0) {
              uVar18 = puVar2[1] & uVar4;
              if (uVar18 != uVar21) {
                if (puRam2013ced4[uVar18] == 0) {
                  puRam2013ced4[uVar18] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar2;
                  *puVar2 = *(uint *)puRam2013ced4[uVar18];
                  *(uint **)puRam2013ced4[uVar18] = puVar2;
                  uVar18 = uVar21;
                  puVar2 = puVar6;
                }
              }
              uVar21 = uVar18;
              puVar6 = puVar2;
              puVar10 = (uint *)*puVar2;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (puVar6 < puRam2013ced8) {
            fVar27 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar10 = puVar6;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)unaff_r7[1];
              if (puVar6 < puVar20) {
LAB_0c81c878:
                puVar10 = puVar20;
                if (puVar2 <= puVar20) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                puVar2 = puRam2013ced4;
                if (puVar6 == (uint *)0x0) {
                  if (puRam2013ced4 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013ced4 = puVar6;
                  }
                  else {
                    puRam2013ced4 = puVar6;
                    FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
                    puVar2 = puRam2013ced4;
                  }
                  puVar10 = (uint *)0x0;
                  iVar3 = (int)puVar15 << 2;
                  puRam2013ced8 = puVar6;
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
                if (puVar6 < puVar20) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar2 <= puVar6) goto LAB_0c81cc04;
              puVar10 = (uint *)0x1;
            }
            puVar2 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar6 = puRam2013ced4;
            bVar24 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar2;
            if (bVar24) {
              FUN_0c688864(puVar6,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar10;
            *puRam2013ced4 = 0;
            if (puVar10 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar4 = 0;
                puVar6 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar10 = puRam2013cedc;
                puRam2013ced4[(uint)puVar6 & uVar4] = 0x2013cedc;
                uVar21 = (uint)puVar6 & uVar4;
                puVar6 = (uint *)*puVar10;
                while (puVar2 = puVar6, puVar2 != (uint *)0x0) {
                  uVar18 = puVar2[1] & uVar4;
                  if (uVar18 != uVar21) {
                    if (puRam2013ced4[uVar18] == 0) {
                      puRam2013ced4[uVar18] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar2;
                      *puVar2 = *(uint *)puRam2013ced4[uVar18];
                      *(uint **)puRam2013ced4[uVar18] = puVar2;
                      uVar18 = uVar21;
                      puVar2 = puVar10;
                    }
                  }
                  uVar21 = uVar18;
                  puVar10 = puVar2;
                  puVar6 = (uint *)*puVar2;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar3) = 0;
                puVar2 = puRam2013cedc;
                iVar3 = iVar3 + 4;
              } while ((int)puVar10 * 4 != iVar3);
              if (puRam2013cedc != (uint *)0x0) {
                uVar4 = (int)puVar10 - 1;
                puVar6 = (uint *)puRam2013cedc[1];
                if ((uVar4 & (uint)puVar10) == 0) goto LAB_0c81cd2e;
                if (puVar10 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                }
                puRam2013ced4[(int)puVar6] = 0x2013cedc;
LAB_0c81c820:
                puVar16 = puVar6;
                puVar20 = puVar2;
                puVar2 = (uint *)*puVar20;
                if (puVar2 != (uint *)0x0) {
                  while( true ) {
                    puVar6 = (uint *)puVar2[1];
                    if (puVar10 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10))
                      ;
                    }
                    if (puVar6 == puVar16) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar6] == 0) break;
                    *puVar20 = *puVar2;
                    *puVar2 = *(uint *)puRam2013ced4[(int)puVar6];
                    *(uint **)puRam2013ced4[(int)puVar6] = puVar2;
                    puVar2 = (uint *)*puVar20;
                    if (puVar2 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar6] = (uint)puVar20;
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
        puVar15 = (uint *)((uint)puVar15 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar3 = (int)puVar15 << 2;
        goto LAB_0c81be66;
      }
      if (puVar15 < puRam2013ced8) goto LAB_0c81c01c;
      iVar19 = (int)puVar15 - (int)puRam2013ced8 * ((uint)puVar15 / (uint)puRam2013ced8);
      iVar3 = iVar19 * 4;
      puVar15 = (uint *)puRam2013ced4[iVar19];
      if (puVar15 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar11 = *puVar15;
      *puVar15 = (uint)puVar11;
    }
    puVar7 = puVar7 + 2;
    uVar4 = *puVar7;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar4 != 0);
  uVar4 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar7 = puVar7 + 2;
  uVar4 = *puVar7;
  if (uVar4 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar23 = 0x143;
  iVar3 = 0x2cda8008;
  puVar7 = puRam2cda800c;
  do {
    puVar15 = puVar7;
    if (puVar7 != (uint *)0x0) {
      iVar19 = func_0x0c4c85b0(puVar7);
      puVar15 = (uint *)0x1;
      if (iVar19 != 0) {
        pbVar5 = (byte *)((int)puVar7 + -1);
        pbVar1 = pbVar5 + iVar19;
        do {
          pbVar5 = pbVar5 + 1;
          puVar15 = (uint *)((uint)*pbVar5 + (int)puVar15 * 0x107);
        } while (pbVar1 != pbVar5);
      }
    }
    puVar7 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar21 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar21) == 0) {
        puVar10 = (uint *)(uVar21 & (uint)puVar15);
      }
      else {
        puVar10 = puVar15;
        if (puRam2013cec4 <= puVar15) {
          puVar10 = (uint *)((int)puVar15 -
                            (int)puRam2013cec4 * ((uint)puVar15 / (uint)puRam2013cec4));
        }
      }
      puVar7 = (uint *)((int)puVar10 << 2);
      if (((int *)puRam2013cec0[(int)puVar10] != (int *)0x0) &&
         (piVar13 = *(int **)puRam2013cec0[(int)puVar10], piVar13 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar21) == 0) {
          do {
            if ((uint *)piVar13[1] == puVar15) {
              if ((uint *)piVar13[2] == puVar15) {
                uVar23 = *(uint *)(iVar3 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar10 != (uint *)(uVar21 & (uint)piVar13[1])) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar13[1];
            if (puVar15 == puVar6) {
              if ((uint *)piVar13[2] == puVar15) {
                uVar23 = *(uint *)(iVar3 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 -
                                 (int)puRam2013cec4 * ((uint)puVar6 / (uint)puRam2013cec4));
              }
              if (puVar10 != puVar6) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar2 = (uint *)FUN_0c689664(0x10);
    puVar11 = (uint *)unaff_r7[1];
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[2] = (uint)puVar15;
    }
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[3] = uVar23;
    }
    fVar27 = fRam2013ced0;
    fVar26 = (float)(uRam2013cecc + 1);
    fVar25 = (float)puVar11 * fRam2013ced0;
    puVar2[1] = (uint)puVar15;
    *puVar2 = uVar4;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar10 = puRam2013cec0;
      if (puVar11 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar15 = *(uint **)((int)puVar10 + (int)puVar7);
      if (puVar15 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar15 = puVar2;
      *puVar2 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar15;
      *(undefined4 *)((int)puVar10 + (int)puVar7) = 0x2013cec8;
      if (*puVar2 != 0) {
        puVar7 = *(uint **)(*puVar2 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar11 * ((uint)puVar7 / (uint)puVar11));
        }
        puRam2013cec0[(int)puVar7] = (uint)puVar2;
      }
    }
    else {
      puVar7 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((uint)puVar11 & (int)puVar11 - 1U) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c81c2c0:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar6 < puVar7) {
        puVar6 = puVar7;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar7 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar10 = puRam2013cec0;
          puRam2013cec0 = puVar7;
          goto LAB_0c81c304;
        }
        puVar6 = (uint *)0x2;
        puRam2013cec0 = puVar7;
        *puVar7 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar19 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar19) = uVar4;
          puVar7 = puRam2013cec8;
          iVar19 = iVar19 + 4;
        } while ((int)puVar6 * 4 - iVar19 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar23 = (int)puVar6 - 1;
          puVar10 = (uint *)puRam2013cec8[1];
          if (((uint)puVar6 & uVar23) == 0) goto LAB_0c81ca84;
          if (puVar6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
          }
          puRam2013cec0[(int)puVar10] = 0x2013cec8;
LAB_0c81c354:
          puVar20 = puVar10;
          puVar11 = puVar7;
          puVar7 = (uint *)*puVar11;
          if (puVar7 != (uint *)0x0) {
            while( true ) {
              puVar10 = (uint *)puVar7[1];
              if (puVar6 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
              }
              if (puVar10 == puVar20) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar10] == 0) break;
              *puVar11 = *puVar7;
              *puVar7 = *(uint *)puRam2013cec0[(int)puVar10];
              *(uint **)puRam2013cec0[(int)puVar10] = puVar7;
              puVar7 = (uint *)*puVar11;
              if (puVar7 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar10] = (uint)puVar11;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        if (puRam2013cec4 < puVar6) {
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c81cefe;
          puVar7 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar24 = puRam2013cec0 != (uint *)0x0;
          puVar10 = puRam2013cec0;
          puRam2013cec0 = puVar7;
          if (bVar24) {
LAB_0c81c304:
            FUN_0c688864(puVar10,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = puVar6;
          *puRam2013cec0 = uVar4;
          if (puVar6 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar23 = 0;
            puVar10 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar7 = puRam2013cec8;
            puRam2013cec0[(uint)puVar10 & uVar23] = 0x2013cec8;
            uVar21 = (uint)puVar10 & uVar23;
            puVar6 = (uint *)*puVar7;
            while (puVar10 = puVar6, puVar10 != (uint *)0x0) {
              uVar18 = puVar10[1] & uVar23;
              if (uVar18 != uVar21) {
                if (puRam2013cec0[uVar18] == 0) {
                  puRam2013cec0[uVar18] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar10;
                  *puVar10 = *(uint *)puRam2013cec0[uVar18];
                  *(uint **)puRam2013cec0[uVar18] = puVar10;
                  uVar18 = uVar21;
                  puVar10 = puVar7;
                }
              }
              uVar21 = uVar18;
              puVar7 = puVar10;
              puVar6 = (uint *)*puVar10;
            }
          }
        }
        else {
LAB_0c81c652:
          if (puVar6 < puRam2013cec4) {
            fVar27 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar7 = puVar6;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar11 = (uint *)FUN_0c14b6ec();
              puVar10 = (uint *)unaff_r7[1];
              if (puVar6 < puVar11) {
LAB_0c81c75c:
                puVar7 = puVar11;
                if (puVar10 <= puVar11) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar10 = puRam2013cec0;
                if (puVar6 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar10 = (uint *)0x0;
                    puRam2013cec0 = puVar6;
                  }
                  else {
                    puRam2013cec0 = puVar6;
                    FUN_0c688864(puVar10,(int)puRam2013cec4 << 2);
                    puVar10 = puRam2013cec0;
                  }
                  puVar11 = (uint *)0x0;
                  puVar7 = (uint *)((int)puVar15 << 2);
                  puRam2013cec4 = puVar6;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar7) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar10) {
                puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                puVar10 = puRam2013cec4;
                if (puVar6 < puVar11) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar10 <= puVar6) goto LAB_0c81cc7e;
              puVar7 = (uint *)0x1;
            }
            puVar10 = (uint *)FUN_0c689664((int)puVar7 * 4);
            puVar6 = puRam2013cec0;
            bVar24 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar10;
            if (bVar24) {
              FUN_0c688864(puVar6,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar7;
            *puRam2013cec0 = 0;
            if (puVar7 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar23 = 0;
                puVar6 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar7 = puRam2013cec8;
                puRam2013cec0[(uint)puVar6 & uVar23] = 0x2013cec8;
                uVar21 = (uint)puVar6 & uVar23;
                puVar6 = (uint *)*puVar7;
                while (puVar10 = puVar6, puVar10 != (uint *)0x0) {
                  uVar18 = puVar10[1] & uVar23;
                  if (uVar18 != uVar21) {
                    if (puRam2013cec0[uVar18] == 0) {
                      puRam2013cec0[uVar18] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar10;
                      *puVar10 = *(uint *)puRam2013cec0[uVar18];
                      *(uint **)puRam2013cec0[uVar18] = puVar10;
                      uVar18 = uVar21;
                      puVar10 = puVar7;
                    }
                  }
                  uVar21 = uVar18;
                  puVar7 = puVar10;
                  puVar6 = (uint *)*puVar10;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar19) = 0;
                puVar10 = puRam2013cec8;
                iVar19 = iVar19 + 4;
              } while ((int)puVar7 * 4 != iVar19);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar23 = (int)puVar7 - 1;
                puVar6 = (uint *)puRam2013cec8[1];
                if ((uVar23 & (uint)puVar7) == 0) goto LAB_0c81ce56;
                if (puVar7 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
                }
                puRam2013cec0[(int)puVar6] = 0x2013cec8;
LAB_0c81c706:
                puVar20 = puVar6;
                puVar11 = puVar10;
                puVar10 = (uint *)*puVar11;
                if (puVar10 != (uint *)0x0) {
                  while( true ) {
                    puVar6 = (uint *)puVar10[1];
                    if (puVar7 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
                    }
                    if (puVar6 == puVar20) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar6] == 0) break;
                    *puVar11 = *puVar10;
                    *puVar10 = *(uint *)puRam2013cec0[(int)puVar6];
                    *(uint **)puRam2013cec0[(int)puVar6] = puVar10;
                    puVar10 = (uint *)*puVar11;
                    if (puVar10 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar6] = (uint)puVar11;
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
        puVar15 = (uint *)((uint)puVar15 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar7 = (uint *)((int)puVar15 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar15 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar19 = (int)puVar15 - (int)puRam2013cec4 * ((uint)puVar15 / (uint)puRam2013cec4);
      puVar7 = (uint *)(iVar19 * 4);
      puVar15 = (uint *)puRam2013cec0[iVar19];
      if (puVar15 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar2 = *puVar15;
      *puVar15 = (uint)puVar2;
    }
    uVar23 = *(uint *)(iVar3 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar23 == 0) {
      return puVar10;
    }
    puVar7 = *(uint **)(iVar3 + 0xc);
    iVar3 = iVar3 + 8;
  } while( true );
code_r0x0c81c22a:
  *piVar13 = *piVar8;
  *piVar8 = **(int **)(*unaff_r5 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar15 * 4) = piVar8;
  piVar22 = (int *)*piVar13;
  goto joined_r0x0c81c208;
LAB_0c81cefe:
  heapcheck();
  iVar3 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar3 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(puVar6[3] + 0xc),
                              **(undefined4 **)(puVar6[3] + 8)), iVar3 == 0)) {
    uVar23 = 1;
  }
  else {
    uVar23 = 1;
    pbVar5 = (byte *)0x12;
    do {
      pbVar5 = pbVar5 + 1;
      uVar23 = uVar23 * 0x107 + (uint)*pbVar5;
    } while ((byte *)(iVar3 + 0x12) != pbVar5);
  }
  if (uRam2013cf00 != 0) {
    uVar4 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar4) == 0) {
      uVar21 = uVar4 & uVar23;
    }
    else {
      uVar21 = uVar23;
      if (uRam2013cf00 <= uVar23) {
        uVar21 = uVar23 - uRam2013cf00 * (uVar23 / uRam2013cf00);
      }
    }
    piVar13 = *(int **)(iRam2013cefc + uVar21 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar4) == 0) {
        do {
          if (piVar13[1] == uVar23) {
            if (piVar13[2] == uVar23) {
LAB_0c81cfae:
              return (uint *)piVar13[3];
            }
          }
          else if (uVar21 != (uVar4 & piVar13[1])) break;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      else {
        uVar4 = piVar13[1];
        if (uVar23 == uVar4) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar4) {
            uVar4 = uVar4 - uRam2013cf00 * (uVar4 / uRam2013cf00);
          }
          if (uVar21 != uVar4) break;
          while( true ) {
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c81cf44;
            uVar4 = piVar13[1];
            if (uVar23 != uVar4) break;
LAB_0c81cfa4:
            if (piVar13[2] == uVar23) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


