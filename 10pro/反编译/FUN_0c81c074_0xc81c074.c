// FUN_0c81c074 @ 0xc81c074  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81c074(int param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int extraout_r1;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint *unaff_r4;
  int *unaff_r5;
  uint *unaff_r6;
  int iVar14;
  uint *unaff_r7;
  uint uVar15;
  uint *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  uint *puVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
code_r0x0c81c074:
  FUN_0c688864(param_1,param_2 << 2);
  puVar10 = (uint *)*unaff_r5;
LAB_0c81c07c:
  uVar7 = unaff_r7[1];
  unaff_r5[1] = (int)unaff_r6;
  *puVar10 = uVar7;
  if (unaff_r6 == (uint *)0x1) {
    piVar8 = (int *)unaff_r5[2];
    if (piVar8 == (int *)0x0) goto LAB_0c81c114;
    uVar7 = 0;
    puVar10 = (uint *)piVar8[1];
    goto LAB_0c81c9a8;
  }
LAB_0c81c088:
  iVar11 = 4;
  do {
    *(uint *)(*unaff_r5 + iVar11) = unaff_r7[1];
    iVar11 = iVar11 + 4;
  } while ((int)unaff_r6 * 4 - iVar11 != 0);
  piVar8 = (int *)unaff_r5[2];
  if (piVar8 != (int *)0x0) {
    uVar7 = (int)unaff_r6 - 1;
    puVar10 = (uint *)piVar8[1];
    if (((uint)unaff_r6 & uVar7) != 0) {
      if (unaff_r6 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r5 + (int)puVar10 * 4) = 0x2013cef0;
      piVar18 = (int *)*piVar8;
joined_r0x0c81c0c4:
      if (piVar18 != (int *)0x0) {
        do {
          piVar3 = piVar18;
          puVar12 = (uint *)piVar3[1];
          if (unaff_r6 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6));
          }
          if (puVar12 != puVar10) {
            if (*(int *)(*unaff_r5 + (int)puVar12 * 4) != 0) goto code_r0x0c81c0da;
            *(int **)(*unaff_r5 + (int)puVar12 * 4) = piVar8;
          }
          piVar18 = (int *)*piVar3;
          puVar10 = puVar12;
          piVar8 = piVar3;
          if ((int *)*piVar3 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c81c114;
    }
LAB_0c81c9a8:
    *(undefined4 *)(*unaff_r5 + ((uint)puVar10 & uVar7) * 4) = 0x2013cef0;
    uVar15 = (uint)puVar10 & uVar7;
    piVar18 = (int *)*piVar8;
    while (piVar3 = piVar18, piVar3 != (int *)0x0) {
      uVar17 = piVar3[1] & uVar7;
      if (uVar17 != uVar15) {
        if (*(int *)(*unaff_r5 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r5 + uVar17 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar3;
          *piVar3 = **(undefined4 **)(*unaff_r5 + uVar17 * 4);
          **(int **)(*unaff_r5 + uVar17 * 4) = (int)piVar3;
          piVar3 = piVar8;
          uVar17 = uVar15;
        }
      }
      uVar15 = uVar17;
      piVar8 = piVar3;
      piVar18 = (int *)*piVar3;
    }
  }
LAB_0c81c114:
  do {
    puVar10 = (uint *)unaff_r5[1];
LAB_0c81c116:
    iVar11 = *unaff_r5;
    if (((int)puVar10 - 1U & (uint)puVar10) == 0) {
      unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar10 - 1U);
LAB_0c81c408:
      iVar14 = (int)unaff_r4 << 2;
      goto LAB_0c81bdce;
    }
    if (unaff_r4 < puVar10) goto LAB_0c81c408;
    iVar14 = ((int)unaff_r4 - (int)puVar10 * ((uint)unaff_r4 / (uint)puVar10)) * 4;
    puVar12 = *(uint **)(iVar11 + iVar14);
    if (puVar12 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
    uVar7 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r8;
    *unaff_r8 = uVar7;
    *(undefined4 *)(iVar11 + iVar14) = 0x2013cef0;
    if (*unaff_r8 != 0) {
      puVar12 = *(uint **)(*unaff_r8 + 4);
      if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
        puVar12 = (uint *)((uint)puVar12 & (int)puVar10 - 1U);
      }
      else if (puVar10 <= puVar12) {
        puVar12 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
      }
      *(uint **)(*unaff_r5 + (int)puVar12 * 4) = unaff_r8;
    }
LAB_0c81bde0:
    unaff_r5[3] = unaff_r5[3] + 1;
    FUN_0c85a890(unaff_r9,unaff_r10);
    unaff_r11 = unaff_r11 + 2;
    unaff_r9 = *unaff_r11;
    if (unaff_r9 == 0) {
      unaff_r9 = 0;
LAB_0c81baee:
      uVar7 = 0x11e;
      puVar10 = (uint *)0x2cda80b0;
      goto LAB_0c81bafa;
    }
LAB_0c81ba4e:
    unaff_r10 = unaff_r11[1];
    if (unaff_r10 == 0) {
      unaff_r4 = (uint *)0x0;
    }
    else {
      iVar11 = func_0x0c4c85b0(unaff_r10);
      unaff_r4 = (uint *)0x1;
      if (iVar11 != 0) {
        pbVar5 = (byte *)(unaff_r10 - 1);
        pbVar1 = pbVar5 + iVar11;
        do {
          pbVar5 = pbVar5 + 1;
          unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar5);
        } while (pbVar1 != pbVar5);
      }
    }
    puVar10 = (uint *)unaff_r5[1];
    if (puVar10 == (uint *)0x0) {
      iVar14 = 0;
    }
    else {
      uVar7 = (int)puVar10 - 1;
      if (((uint)puVar10 & uVar7) == 0) {
        puVar12 = (uint *)(uVar7 & (uint)unaff_r4);
      }
      else {
        puVar12 = unaff_r4;
        if (puVar10 <= unaff_r4) {
          puVar12 = (uint *)((int)unaff_r4 - (int)puVar10 * ((uint)unaff_r4 / (uint)puVar10));
        }
      }
      iVar14 = (int)puVar12 << 2;
      puVar9 = *(undefined4 **)(*unaff_r5 + (int)puVar12 * 4);
      if ((puVar9 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar9, piVar8 != (int *)0x0)) {
        if (((uint)puVar10 & uVar7) != 0) {
          do {
            puVar20 = (uint *)piVar8[1];
            if (unaff_r4 == puVar20) {
              if ((uint *)piVar8[2] == unaff_r4) goto LAB_0c81badc;
            }
            else {
              if (puVar10 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)puVar10 * ((uint)puVar20 / (uint)puVar10));
              }
              if (puVar12 != puVar20) goto LAB_0c81bd80;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c81bd80;
          } while( true );
        }
        do {
          if ((uint *)piVar8[1] == unaff_r4) {
            if ((uint *)piVar8[2] == unaff_r4) goto LAB_0c81badc;
            piVar8 = (int *)*piVar8;
          }
          else {
            if (puVar12 != (uint *)(uVar7 & (uint)piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          }
          if (piVar8 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puVar10;
    unaff_r8 = (uint *)FUN_0c689664(0x10);
    puVar10 = (uint *)*unaff_r7;
    if (unaff_r8 != (uint *)0xfffffff8) {
      unaff_r8[2] = (uint)unaff_r4;
    }
    if (unaff_r8 != (uint *)0xfffffff8) {
      unaff_r8[3] = unaff_r9;
    }
    fVar24 = (float)unaff_r5[4];
    fVar23 = (float)(unaff_r5[3] + 1);
    fVar22 = (float)puVar10 * fVar24;
    uVar7 = unaff_r7[1];
    unaff_r8[1] = (uint)unaff_r4;
    *unaff_r8 = uVar7;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (puVar10 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
      iVar11 = *unaff_r5;
LAB_0c81bdce:
      puVar12 = *(uint **)(iVar11 + iVar14);
      if (puVar12 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *unaff_r8 = *puVar12;
      *puVar12 = (uint)unaff_r8;
      goto LAB_0c81bde0;
    }
    puVar12 = (uint *)((int)puVar10 * 2);
    if (puVar10 < (uint *)0x3) {
      puVar12 = (uint *)((int)puVar12 + 1);
    }
    else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
      puVar12 = (uint *)((int)puVar12 + 1);
    }
LAB_0c81c02e:
    fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (unaff_r6 < puVar12) {
      unaff_r6 = puVar12;
    }
    if (unaff_r6 != (uint *)0x1) {
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
        unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
      }
      puVar10 = (uint *)unaff_r5[1];
      if (unaff_r6 <= puVar10) goto LAB_0c81c416;
      if ((uint *)0x3fffffff < unaff_r6) goto LAB_0c81cefe;
      puVar10 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
      param_1 = *unaff_r5;
      *unaff_r5 = (int)puVar10;
      if (param_1 != 0) goto LAB_0c81c072;
      goto LAB_0c81c07c;
    }
    puVar10 = (uint *)unaff_r5[1];
    if (puVar10 < (uint *)0x2) {
      puVar9 = (undefined4 *)FUN_0c689664(8);
      param_1 = *unaff_r5;
      *unaff_r5 = (int)puVar9;
      if (param_1 == 0) {
        unaff_r6 = (uint *)0x2;
        *puVar9 = 0;
        unaff_r5[1] = 2;
        goto LAB_0c81c088;
      }
      unaff_r6 = (uint *)0x2;
LAB_0c81c072:
      param_2 = unaff_r5[1];
      goto code_r0x0c81c074;
    }
    unaff_r6 = (uint *)0x2;
LAB_0c81c416:
    if (puVar10 <= unaff_r6) goto LAB_0c81c116;
    fVar24 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
    puVar20 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
    puVar12 = unaff_r6;
    if ((puVar10 < (uint *)0x3) || (((int)puVar10 - 1U & (uint)puVar10) != 0)) {
      *unaff_r7 = (uint)puVar10;
      puVar20 = (uint *)FUN_0c14b6ec();
      puVar10 = (uint *)*unaff_r7;
      if (unaff_r6 < puVar20) {
LAB_0c81c51e:
        puVar12 = puVar20;
        if (puVar10 <= puVar20) goto LAB_0c81c114;
      }
      else {
LAB_0c81cc56:
        if (unaff_r6 == (uint *)0x0) {
          iVar11 = *unaff_r5;
          *unaff_r5 = 0;
          if (iVar11 == 0) {
            unaff_r5[1] = 0;
            iVar11 = 0;
          }
          else {
            FUN_0c688864(iVar11,unaff_r5[1] << 2);
            iVar11 = *unaff_r5;
            unaff_r5[1] = 0;
          }
          puVar10 = (uint *)0x0;
          iVar14 = (int)unaff_r4 << 2;
          goto LAB_0c81bdce;
        }
      }
FUN_0c81c45c:
      if ((uint *)0x3fffffff < puVar12) goto LAB_0c81cefe;
    }
    else {
      if ((uint *)0x1 < puVar20) {
        puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
        if (unaff_r6 < puVar20) goto LAB_0c81c51e;
        goto FUN_0c81c45c;
      }
      if (puVar20 <= unaff_r6) goto LAB_0c81cc56;
      puVar12 = (uint *)0x1;
    }
    *unaff_r7 = (uint)puVar12;
    puVar9 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
    iVar11 = *unaff_r5;
    uVar7 = *unaff_r7;
    *unaff_r5 = (int)puVar9;
    if (iVar11 == 0) {
      unaff_r5[1] = uVar7;
    }
    else {
      iVar14 = unaff_r5[1];
      *unaff_r7 = uVar7;
      FUN_0c688864(iVar11,iVar14 << 2);
      uVar7 = *unaff_r7;
      puVar9 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = uVar7;
    }
    uVar15 = 0;
    *puVar9 = 0;
    if (uVar7 == 1) {
      piVar8 = (int *)unaff_r5[2];
      if (piVar8 == (int *)0x0) goto LAB_0c81c114;
      uVar17 = piVar8[1];
      goto LAB_0c81cd9c;
    }
    iVar11 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar11) = 0;
      iVar11 = iVar11 + 4;
    } while ((int)puVar12 * 4 - iVar11 != 0);
    piVar8 = (int *)unaff_r5[2];
    if (piVar8 != (int *)0x0) {
      uVar15 = uVar7 - 1;
      uVar17 = piVar8[1];
      if ((uVar15 & uVar7) == 0) {
LAB_0c81cd9c:
        *(undefined4 *)(*unaff_r5 + (uVar17 & uVar15) * 4) = 0x2013cef0;
        uVar7 = uVar17 & uVar15;
        piVar18 = (int *)*piVar8;
        while (piVar3 = piVar18, piVar3 != (int *)0x0) {
          uVar17 = piVar3[1] & uVar15;
          if (uVar17 != uVar7) {
            if (*(int *)(*unaff_r5 + uVar17 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar17 * 4) = piVar8;
            }
            else {
              *piVar8 = *piVar3;
              *piVar3 = **(int **)(*unaff_r5 + uVar17 * 4);
              **(undefined4 **)(*unaff_r5 + uVar17 * 4) = piVar3;
              piVar3 = piVar8;
              uVar17 = uVar7;
            }
          }
          uVar7 = uVar17;
          piVar8 = piVar3;
          piVar18 = (int *)*piVar3;
        }
      }
      else {
        if (uVar7 <= uVar17) {
          uVar17 = uVar17 - uVar7 * (uVar17 / uVar7);
        }
        *(undefined4 *)(*unaff_r5 + uVar17 * 4) = 0x2013cef0;
        for (piVar18 = (int *)*piVar8; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar15 = piVar18[1];
          if (uVar7 <= uVar15) {
            uVar15 = uVar15 - uVar7 * (uVar15 / uVar7);
          }
          if (uVar15 != uVar17) {
            if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar15 * 4) = piVar8;
            }
            else {
              *piVar8 = *piVar18;
              *piVar18 = **(undefined4 **)(*unaff_r5 + uVar15 * 4);
              **(int **)(*unaff_r5 + uVar15 * 4) = (int)piVar18;
              piVar18 = piVar8;
              uVar15 = uVar17;
            }
          }
          piVar8 = piVar18;
          uVar17 = uVar15;
        }
      }
    }
  } while( true );
code_r0x0c81c0da:
  *piVar8 = *piVar3;
  *piVar3 = **(int **)(*unaff_r5 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar12 * 4) = piVar3;
  piVar18 = (int *)*piVar8;
  goto joined_r0x0c81c0c4;
LAB_0c81badc:
  FUN_0c85a890(unaff_r9,unaff_r10);
  unaff_r11 = unaff_r11 + 2;
  unaff_r9 = *unaff_r11;
  if (unaff_r9 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
LAB_0c81bafa:
  do {
    uVar15 = puVar10[1];
    if (uVar15 == 0) {
      puVar12 = (uint *)0x0;
    }
    else {
      iVar11 = func_0x0c4c85b0(uVar15);
      puVar12 = (uint *)0x1;
      if (iVar11 != 0) {
        pbVar5 = (byte *)(uVar15 - 1);
        pbVar1 = pbVar5 + iVar11;
        do {
          pbVar5 = pbVar5 + 1;
          puVar12 = (uint *)((uint)*pbVar5 + (int)puVar12 * 0x107);
        } while (pbVar1 != pbVar5);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar11 = 0;
    }
    else {
      uVar15 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar15) == 0) {
        puVar20 = (uint *)(uVar15 & (uint)puVar12);
      }
      else {
        puVar20 = puVar12;
        if (puRam2013ced8 <= puVar12) {
          puVar20 = (uint *)((int)puVar12 -
                            (int)puRam2013ced8 * ((uint)puVar12 / (uint)puRam2013ced8));
        }
      }
      iVar11 = (int)puVar20 << 2;
      if (((int *)puRam2013ced4[(int)puVar20] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013ced4[(int)puVar20], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar15) == 0) {
          do {
            while ((uint *)piVar8[1] != puVar12) {
              if ((puVar20 != (uint *)(uVar15 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar8[2] == puVar12) goto LAB_0c81bb8c;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar8[1];
            if (puVar12 == puVar6) {
              if ((uint *)piVar8[2] == puVar12) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 -
                                 (int)puRam2013ced8 * ((uint)puVar6 / (uint)puRam2013ced8));
              }
              if (puVar20 != puVar6) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar6 = (uint *)FUN_0c689664(0x10);
    puVar20 = (uint *)unaff_r7[1];
    if (puVar6 != (uint *)0xfffffff8) {
      puVar6[2] = (uint)puVar12;
    }
    if (puVar6 != (uint *)0xfffffff8) {
      puVar6[3] = uVar7;
    }
    fVar24 = fRam2013cee4;
    fVar23 = (float)(uRam2013cee0 + 1);
    fVar22 = (float)puVar20 * fRam2013cee4;
    puVar6[1] = (uint)puVar12;
    *puVar6 = unaff_r9;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      puVar2 = puRam2013ced4;
      if (puVar20 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar12 = *(uint **)((int)puVar2 + iVar11);
      if (puVar12 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar12 = puVar6;
      *puVar6 = (uint)puRam2013cedc;
      puRam2013cedc = puVar12;
      *(undefined4 *)((int)puVar2 + iVar11) = 0x2013cedc;
      if (*puVar6 != 0) {
        puVar12 = *(uint **)(*puVar6 + 4);
        if (((uint)puVar20 & (int)puVar20 - 1U) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (int)puVar20 - 1U);
        }
        else if (puVar20 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar20 * ((uint)puVar12 / (uint)puVar20));
        }
        puRam2013ced4[(int)puVar12] = (uint)puVar6;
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
        iVar11 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar11) = unaff_r9;
          puVar20 = puRam2013cedc;
          iVar11 = iVar11 + 4;
        } while ((int)unaff_r6 * 4 - iVar11 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar7 = (int)unaff_r6 - 1;
          puVar2 = (uint *)puRam2013cedc[1];
          if (((uint)unaff_r6 & uVar7) == 0) goto LAB_0c81caf8;
          if (unaff_r6 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
          }
          puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81bf76:
          puVar4 = puVar2;
          puVar16 = puVar20;
          puVar20 = (uint *)*puVar16;
          if (puVar20 != (uint *)0x0) {
            while( true ) {
              puVar2 = (uint *)puVar20[1];
              if (unaff_r6 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
              }
              if (puVar2 == puVar4) goto LAB_0c81bf76;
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
            uVar7 = 0;
            puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar20 = puRam2013cedc;
            puRam2013ced4[(uint)puVar2 & uVar7] = 0x2013cedc;
            uVar15 = (uint)puVar2 & uVar7;
            puVar2 = (uint *)*puVar20;
            while (puVar16 = puVar2, puVar16 != (uint *)0x0) {
              uVar17 = puVar16[1] & uVar7;
              if (uVar17 != uVar15) {
                if (puRam2013ced4[uVar17] == 0) {
                  puRam2013ced4[uVar17] = (uint)puVar20;
                }
                else {
                  *puVar20 = *puVar16;
                  *puVar16 = *(uint *)puRam2013ced4[uVar17];
                  *(uint **)puRam2013ced4[uVar17] = puVar16;
                  uVar17 = uVar15;
                  puVar16 = puVar20;
                }
              }
              uVar15 = uVar17;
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
                  iVar11 = (int)puVar12 << 2;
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
                uVar7 = 0;
                puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar20 = puRam2013cedc;
                puRam2013ced4[(uint)puVar2 & uVar7] = 0x2013cedc;
                uVar15 = (uint)puVar2 & uVar7;
                puVar2 = (uint *)*puVar20;
                while (puVar16 = puVar2, puVar16 != (uint *)0x0) {
                  uVar17 = puVar16[1] & uVar7;
                  if (uVar17 != uVar15) {
                    if (puRam2013ced4[uVar17] == 0) {
                      puRam2013ced4[uVar17] = (uint)puVar20;
                    }
                    else {
                      *puVar20 = *puVar16;
                      *puVar16 = *(uint *)puRam2013ced4[uVar17];
                      *(uint **)puRam2013ced4[uVar17] = puVar16;
                      uVar17 = uVar15;
                      puVar16 = puVar20;
                    }
                  }
                  uVar15 = uVar17;
                  puVar20 = puVar16;
                  puVar2 = (uint *)*puVar16;
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar11) = 0;
                puVar16 = puRam2013cedc;
                iVar11 = iVar11 + 4;
              } while ((int)puVar20 * 4 != iVar11);
              if (puRam2013cedc != (uint *)0x0) {
                uVar7 = (int)puVar20 - 1;
                puVar2 = (uint *)puRam2013cedc[1];
                if ((uVar7 & (uint)puVar20) == 0) goto LAB_0c81cd2e;
                if (puVar20 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar20 * ((uint)puVar2 / (uint)puVar20));
                }
                puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81c820:
                puVar19 = puVar2;
                puVar4 = puVar16;
                puVar16 = (uint *)*puVar4;
                if (puVar16 != (uint *)0x0) {
                  while( true ) {
                    puVar2 = (uint *)puVar16[1];
                    if (puVar20 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar20 * ((uint)puVar2 / (uint)puVar20))
                      ;
                    }
                    if (puVar2 == puVar19) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar2] == 0) break;
                    *puVar4 = *puVar16;
                    *puVar16 = *(uint *)puRam2013ced4[(int)puVar2];
                    *(uint **)puRam2013ced4[(int)puVar2] = puVar16;
                    puVar16 = (uint *)*puVar4;
                    if (puVar16 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar2] = (uint)puVar4;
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
        puVar12 = (uint *)((uint)puVar12 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar11 = (int)puVar12 << 2;
        goto LAB_0c81be66;
      }
      if (puVar12 < puRam2013ced8) goto LAB_0c81c01c;
      iVar14 = (int)puVar12 - (int)puRam2013ced8 * ((uint)puVar12 / (uint)puRam2013ced8);
      iVar11 = iVar14 * 4;
      puVar12 = (uint *)puRam2013ced4[iVar14];
      if (puVar12 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar6 = *puVar12;
      *puVar12 = (uint)puVar6;
    }
    puVar10 = puVar10 + 2;
    uVar7 = *puVar10;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar7 != 0);
  uVar7 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar10 = puVar10 + 2;
  uVar7 = *puVar10;
  if (uVar7 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar15 = 0x143;
  iVar11 = 0x2cda8008;
  puVar10 = puRam2cda800c;
  do {
    puVar12 = puVar10;
    if (puVar10 != (uint *)0x0) {
      iVar14 = func_0x0c4c85b0(puVar10);
      puVar12 = (uint *)0x1;
      if (iVar14 != 0) {
        pbVar5 = (byte *)((int)puVar10 + -1);
        pbVar1 = pbVar5 + iVar14;
        do {
          pbVar5 = pbVar5 + 1;
          puVar12 = (uint *)((uint)*pbVar5 + (int)puVar12 * 0x107);
        } while (pbVar1 != pbVar5);
      }
    }
    puVar10 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar17 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar17) == 0) {
        puVar20 = (uint *)(uVar17 & (uint)puVar12);
      }
      else {
        puVar20 = puVar12;
        if (puRam2013cec4 <= puVar12) {
          puVar20 = (uint *)((int)puVar12 -
                            (int)puRam2013cec4 * ((uint)puVar12 / (uint)puRam2013cec4));
        }
      }
      puVar10 = (uint *)((int)puVar20 << 2);
      if (((int *)puRam2013cec0[(int)puVar20] != (int *)0x0) &&
         (piVar8 = *(int **)puRam2013cec0[(int)puVar20], piVar8 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar17) == 0) {
          do {
            if ((uint *)piVar8[1] == puVar12) {
              if ((uint *)piVar8[2] == puVar12) {
                uVar15 = *(uint *)(iVar11 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar20 != (uint *)(uVar17 & (uint)piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar8[1];
            if (puVar12 == puVar6) {
              if ((uint *)piVar8[2] == puVar12) {
                uVar15 = *(uint *)(iVar11 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 -
                                 (int)puRam2013cec4 * ((uint)puVar6 / (uint)puRam2013cec4));
              }
              if (puVar20 != puVar6) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar2 = (uint *)FUN_0c689664(0x10);
    puVar6 = (uint *)unaff_r7[1];
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[2] = (uint)puVar12;
    }
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[3] = uVar15;
    }
    fVar24 = fRam2013ced0;
    fVar23 = (float)(uRam2013cecc + 1);
    fVar22 = (float)puVar6 * fRam2013ced0;
    puVar2[1] = (uint)puVar12;
    *puVar2 = uVar7;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      puVar20 = puRam2013cec0;
      if (puVar6 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar12 = *(uint **)((int)puVar20 + (int)puVar10);
      if (puVar12 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar12 = puVar2;
      *puVar2 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar12;
      *(undefined4 *)((int)puVar20 + (int)puVar10) = 0x2013cec8;
      if (*puVar2 != 0) {
        puVar10 = *(uint **)(*puVar2 + 4);
        if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (int)puVar6 - 1U);
        }
        else if (puVar6 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
        }
        puRam2013cec0[(int)puVar10] = (uint)puVar2;
      }
    }
    else {
      puVar10 = (uint *)((int)puVar6 * 2);
      if (puVar6 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((uint)puVar6 & (int)puVar6 - 1U) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c81c2c0:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r6 < puVar10) {
        unaff_r6 = puVar10;
      }
      if (unaff_r6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          unaff_r6 = (uint *)0x2;
          puVar20 = puRam2013cec0;
          puRam2013cec0 = puVar10;
          goto LAB_0c81c304;
        }
        unaff_r6 = (uint *)0x2;
        puRam2013cec0 = puVar10;
        *puVar10 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar14 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar14) = uVar7;
          puVar10 = puRam2013cec8;
          iVar14 = iVar14 + 4;
        } while ((int)unaff_r6 * 4 - iVar14 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar15 = (int)unaff_r6 - 1;
          puVar20 = (uint *)puRam2013cec8[1];
          if (((uint)unaff_r6 & uVar15) == 0) goto LAB_0c81ca84;
          if (unaff_r6 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)unaff_r6 * ((uint)puVar20 / (uint)unaff_r6));
          }
          puRam2013cec0[(int)puVar20] = 0x2013cec8;
LAB_0c81c354:
          puVar16 = puVar20;
          puVar6 = puVar10;
          puVar10 = (uint *)*puVar6;
          if (puVar10 != (uint *)0x0) {
            while( true ) {
              puVar20 = (uint *)puVar10[1];
              if (unaff_r6 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)unaff_r6 * ((uint)puVar20 / (uint)unaff_r6));
              }
              if (puVar20 == puVar16) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar20] == 0) break;
              *puVar6 = *puVar10;
              *puVar10 = *(uint *)puRam2013cec0[(int)puVar20];
              *(uint **)puRam2013cec0[(int)puVar20] = puVar10;
              puVar10 = (uint *)*puVar6;
              if (puVar10 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar20] = (uint)puVar6;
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
          puVar10 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
          bVar21 = puRam2013cec0 != (uint *)0x0;
          puVar20 = puRam2013cec0;
          puRam2013cec0 = puVar10;
          if (bVar21) {
LAB_0c81c304:
            FUN_0c688864(puVar20,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = unaff_r6;
          *puRam2013cec0 = uVar7;
          if (unaff_r6 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar15 = 0;
            puVar20 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar10 = puRam2013cec8;
            puRam2013cec0[(uint)puVar20 & uVar15] = 0x2013cec8;
            uVar17 = (uint)puVar20 & uVar15;
            puVar20 = (uint *)*puVar10;
            while (puVar6 = puVar20, puVar6 != (uint *)0x0) {
              uVar13 = puVar6[1] & uVar15;
              if (uVar13 != uVar17) {
                if (puRam2013cec0[uVar13] == 0) {
                  puRam2013cec0[uVar13] = (uint)puVar10;
                }
                else {
                  *puVar10 = *puVar6;
                  *puVar6 = *(uint *)puRam2013cec0[uVar13];
                  *(uint **)puRam2013cec0[uVar13] = puVar6;
                  uVar13 = uVar17;
                  puVar6 = puVar10;
                }
              }
              uVar17 = uVar13;
              puVar10 = puVar6;
              puVar20 = (uint *)*puVar6;
            }
          }
        }
        else {
LAB_0c81c652:
          if (unaff_r6 < puRam2013cec4) {
            fVar24 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar10 = unaff_r6;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar6 = (uint *)FUN_0c14b6ec();
              puVar20 = (uint *)unaff_r7[1];
              if (unaff_r6 < puVar6) {
LAB_0c81c75c:
                puVar10 = puVar6;
                if (puVar20 <= puVar6) goto LAB_0c81c3a8;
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
                  puVar6 = (uint *)0x0;
                  puVar10 = (uint *)((int)puVar12 << 2);
                  puRam2013cec4 = unaff_r6;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar10) break;
            }
            else {
              if ((uint *)0x1 < puVar20) {
                puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
                puVar20 = puRam2013cec4;
                if (unaff_r6 < puVar6) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar20 <= unaff_r6) goto LAB_0c81cc7e;
              puVar10 = (uint *)0x1;
            }
            puVar6 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar20 = puRam2013cec0;
            bVar21 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar6;
            if (bVar21) {
              FUN_0c688864(puVar20,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar10;
            *puRam2013cec0 = 0;
            if (puVar10 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar15 = 0;
                puVar20 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar10 = puRam2013cec8;
                puRam2013cec0[(uint)puVar20 & uVar15] = 0x2013cec8;
                uVar17 = (uint)puVar20 & uVar15;
                puVar20 = (uint *)*puVar10;
                while (puVar6 = puVar20, puVar6 != (uint *)0x0) {
                  uVar13 = puVar6[1] & uVar15;
                  if (uVar13 != uVar17) {
                    if (puRam2013cec0[uVar13] == 0) {
                      puRam2013cec0[uVar13] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar6;
                      *puVar6 = *(uint *)puRam2013cec0[uVar13];
                      *(uint **)puRam2013cec0[uVar13] = puVar6;
                      uVar13 = uVar17;
                      puVar6 = puVar10;
                    }
                  }
                  uVar17 = uVar13;
                  puVar10 = puVar6;
                  puVar20 = (uint *)*puVar6;
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar14) = 0;
                puVar6 = puRam2013cec8;
                iVar14 = iVar14 + 4;
              } while ((int)puVar10 * 4 != iVar14);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar15 = (int)puVar10 - 1;
                puVar20 = (uint *)puRam2013cec8[1];
                if ((uVar15 & (uint)puVar10) == 0) goto LAB_0c81ce56;
                if (puVar10 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar10 * ((uint)puVar20 / (uint)puVar10));
                }
                puRam2013cec0[(int)puVar20] = 0x2013cec8;
LAB_0c81c706:
                puVar4 = puVar20;
                puVar16 = puVar6;
                puVar6 = (uint *)*puVar16;
                if (puVar6 != (uint *)0x0) {
                  while( true ) {
                    puVar20 = (uint *)puVar6[1];
                    if (puVar10 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar10 * ((uint)puVar20 / (uint)puVar10));
                    }
                    if (puVar20 == puVar4) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar20] == 0) break;
                    *puVar16 = *puVar6;
                    *puVar6 = *(uint *)puRam2013cec0[(int)puVar20];
                    *(uint **)puRam2013cec0[(int)puVar20] = puVar6;
                    puVar6 = (uint *)*puVar16;
                    if (puVar6 == (uint *)0x0) goto LAB_0c81c3a8;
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
      puVar6 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar12 = (uint *)((uint)puVar12 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar10 = (uint *)((int)puVar12 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar12 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar14 = (int)puVar12 - (int)puRam2013cec4 * ((uint)puVar12 / (uint)puRam2013cec4);
      puVar10 = (uint *)(iVar14 * 4);
      puVar12 = (uint *)puRam2013cec0[iVar14];
      if (puVar12 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar2 = *puVar12;
      *puVar12 = (uint)puVar2;
    }
    uVar15 = *(uint *)(iVar11 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar15 == 0) {
      return puVar20;
    }
    puVar10 = *(uint **)(iVar11 + 0xc);
    iVar11 = iVar11 + 8;
  } while( true );
LAB_0c81cefe:
  heapcheck();
  iVar11 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar11 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(unaff_r6[3] + 0xc),
                               **(undefined4 **)(unaff_r6[3] + 8)), iVar11 == 0)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 1;
    pbVar5 = (byte *)0x12;
    do {
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar7 * 0x107 + (uint)*pbVar5;
    } while ((byte *)(iVar11 + 0x12) != pbVar5);
  }
  if (uRam2013cf00 != 0) {
    uVar15 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar15) == 0) {
      uVar17 = uVar15 & uVar7;
    }
    else {
      uVar17 = uVar7;
      if (uRam2013cf00 <= uVar7) {
        uVar17 = uVar7 - uRam2013cf00 * (uVar7 / uRam2013cf00);
      }
    }
    piVar8 = *(int **)(iRam2013cefc + uVar17 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar15) == 0) {
        do {
          if (piVar8[1] == uVar7) {
            if (piVar8[2] == uVar7) {
LAB_0c81cfae:
              return (uint *)piVar8[3];
            }
          }
          else if (uVar17 != (uVar15 & piVar8[1])) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar15 = piVar8[1];
        if (uVar7 == uVar15) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar15) {
            uVar15 = uVar15 - uRam2013cf00 * (uVar15 / uRam2013cf00);
          }
          if (uVar17 != uVar15) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c81cf44;
            uVar15 = piVar8[1];
            if (uVar7 != uVar15) break;
LAB_0c81cfa4:
            if (piVar8[2] == uVar7) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


