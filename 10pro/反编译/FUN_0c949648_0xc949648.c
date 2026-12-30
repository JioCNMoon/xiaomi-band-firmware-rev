// FUN_0c949648 @ 0xc949648  (thumb)

void FUN_0c949648(uint param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint unaff_r6;
  int unaff_r7;
  uint *puVar15;
  uint *unaff_r9;
  int iVar16;
  uint *unaff_r11;
  uint *puVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c949648:
  *(undefined4 *)(*unaff_r4 + unaff_r6 * 4) = 0x2013d978;
  piVar12 = (int *)*param_3;
  while (piVar11 = piVar12, piVar11 != (int *)0x0) {
    uVar9 = piVar11[1] & param_1;
    if (uVar9 != unaff_r6) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = param_3;
      }
      else {
        *param_3 = *piVar11;
        *piVar11 = **(int **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar11;
        piVar11 = param_3;
        uVar9 = unaff_r6;
      }
    }
    param_3 = piVar11;
    unaff_r6 = uVar9;
    piVar12 = (int *)*piVar11;
  }
LAB_0c9490de:
  puVar15 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  puVar5 = (uint *)((int)puVar15 + -1);
  puVar2 = (uint *)unaff_r11[1];
  iVar16 = *unaff_r4;
  uVar9 = (uint)puVar15 & (uint)puVar5;
LAB_0c9490f2:
  if (uVar9 == 0) goto LAB_0c949210;
  if (puVar15 <= puVar2) {
    puVar2 = (uint *)((int)puVar2 - (int)puVar15 * ((uint)puVar2 / (uint)puVar15));
  }
  puVar8 = *(undefined4 **)(iVar16 + (int)puVar2 * 4);
joined_r0x0c94910a:
  if (puVar8 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar2 = *(uint **)(*unaff_r11 + 4);
      if (uVar9 == 0) {
        puVar2 = (uint *)((uint)puVar2 & (uint)puVar5);
      }
      else if (puVar15 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)puVar15 * ((uint)puVar2 / (uint)puVar15));
      }
      puVar5 = (uint *)*unaff_r4;
      puVar5[(int)puVar2] = (uint)unaff_r11;
    }
  }
  else {
    puVar5 = (uint *)*puVar8;
    *unaff_r11 = (uint)puVar5;
    *puVar8 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar3 = puVar5;
  puVar14 = unaff_r9;
  puVar6 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar2 = *(uint **)(unaff_r7 + 0xc);
    unaff_r9 = puVar14;
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar14 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar15 = (uint *)*unaff_r11;
    puVar2 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    goto LAB_0c94834a;
  }
  puVar13 = unaff_r11 + 2;
  unaff_r11[2] = *puVar14;
  unaff_r11[3] = puVar14[1];
  unaff_r11[4] = puVar14[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar14 + 3);
  puVar2 = (uint *)*puVar13;
  *(char *)(unaff_r11 + 8) = (char)puVar14[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)puVar2;
  puVar15 = (uint *)unaff_r4[1];
  if (puVar15 != (uint *)0x0) {
    puVar5 = (uint *)((int)puVar15 + -1);
    uVar9 = (uint)puVar15 & (uint)puVar5;
    if (uVar9 == 0) {
      iVar16 = *unaff_r4;
      puVar17 = (uint *)((uint)puVar2 & (uint)puVar5);
      puVar8 = *(undefined4 **)(iVar16 + (int)puVar17 * 4);
    }
    else {
      puVar17 = puVar2;
      if (puVar15 <= puVar2) {
        puVar17 = (uint *)((int)puVar2 - (int)puVar15 * ((uint)puVar2 / (uint)puVar15));
      }
      iVar16 = *unaff_r4;
      puVar8 = *(undefined4 **)(iVar16 + (int)puVar17 * 4);
    }
    if ((puVar8 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar8, piVar12 != (int *)0x0)) {
      puVar14 = unaff_r9;
      puVar6 = unaff_r11;
      if (uVar9 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar9;
LAB_0c94831a:
        puVar3 = (uint *)piVar12[1];
        if (puVar2 != puVar3) {
          if (puVar15 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)puVar15 * ((uint)puVar3 / (uint)puVar15));
          }
          if (puVar17 == puVar3) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        puVar3 = (uint *)piVar12[2];
        if ((uint *)*puVar13 != puVar3) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      do {
        if (puVar2 == (uint *)piVar12[1]) {
          puVar3 = (uint *)*puVar13;
          if ((uint *)piVar12[2] == puVar3) goto joined_r0x0c949120;
          piVar12 = (int *)*piVar12;
        }
        else {
          puVar3 = (uint *)((uint)puVar5 & (uint)piVar12[1]);
          if (puVar17 != puVar3) goto LAB_0c94913e;
          piVar12 = (int *)*piVar12;
        }
        if (piVar12 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)puVar15 * fVar20;
    puVar3 = puVar5;
    if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar2 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  if ((uint *)0x1 < puVar2) {
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x1;
    }
    puVar5 = (uint *)((int)puVar2 + -1);
    if (((uint)puVar5 & (uint)puVar2) != 0) goto LAB_0c949452;
    goto LAB_0c949026;
  }
  puVar8 = (undefined4 *)FUN_0c689664(8);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar16 != 0) {
    puVar2 = (uint *)0x2;
    goto LAB_0c94903c;
  }
  puVar2 = (uint *)0x2;
  *puVar8 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c949052;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar6 = unaff_r11;
  while (unaff_r11 = puVar15, unaff_r11 != (uint *)0x0) {
    puVar15 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar6 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  puVar3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar2;
  puVar15 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar15;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar2 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar9 = (int)unaff_r5 - 1;
      puVar3 = (uint *)((uint)unaff_r5 & uVar9);
      if (puVar3 == (uint *)0x0) {
        puVar15 = (uint *)((uint)puVar2 & uVar9);
      }
      else {
        puVar15 = puVar2;
        if (unaff_r5 <= puVar2) {
          puVar15 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar15 << 2);
      piVar12 = *(int **)(*unaff_r4 + (int)puVar15 * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        if (puVar3 == (uint *)0x0) {
          do {
            while (puVar2 != (uint *)piVar12[1]) {
              puVar3 = (uint *)((uint)piVar12[1] & uVar9);
              if ((puVar15 != puVar3) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c948654;
            }
            puVar3 = (uint *)piVar12[2];
            if (puVar2 == puVar3) goto LAB_0c94859c;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar3 = (uint *)piVar12[1];
            if (puVar2 == puVar3) {
              puVar3 = (uint *)piVar12[2];
              if (puVar2 == puVar3) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5));
              }
              if (puVar15 != puVar3) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar12 = (int *)FUN_0c689664(0x24);
    puVar5 = (uint *)(piVar12 + 2);
    if (puVar5 != (uint *)0x0) {
      uVar9 = unaff_r11[-6];
      piVar12[2] = unaff_r11[-7];
      uVar4 = unaff_r11[-5];
      piVar12[3] = uVar9;
      piVar12[4] = uVar4;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar3 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (puVar3 < (uint *)0xb) {
          *(char *)(piVar12 + 5) = (char)((int)puVar3 << 1);
          uVar9 = (int)piVar12 + 0x15;
        }
        else {
          bVar19 = (uint *)0xffffffee < puVar3;
          bVar18 = puVar3 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar5;
          if ((uint *)0xffffffef < puVar3) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = puVar3;
          *(uint *)(unaff_r7 + 0x10) = (uint)(puVar3 + 4) & 0xfffffff0;
          uVar9 = FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
          uVar4 = *(uint *)(unaff_r7 + 0x10);
          puVar5 = *(uint **)(unaff_r7 + 4);
          puVar3 = *(uint **)(unaff_r7 + 8);
          puVar5[4] = (uint)puVar3;
          puVar5[5] = uVar9;
          puVar5[3] = uVar4 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar5;
        func_0x0ca00680(uVar9,*(undefined4 *)(unaff_r7 + 0x14),(int)puVar3 + 1);
        puVar5 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar9 = unaff_r11[-3];
        uVar4 = unaff_r11[-2];
        piVar12[5] = unaff_r11[-4];
        piVar12[6] = uVar9;
        piVar12[7] = uVar4;
      }
      puVar3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar5 + 6) = (byte)unaff_r11[-1];
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)unaff_r5 * fVar20;
    piVar12[1] = (int)puVar2;
    *piVar12 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar16 = *unaff_r4;
LAB_0c9486ca:
      puVar8 = *(undefined4 **)(iVar16 + (int)unaff_r9);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar7 = unaff_r4[2];
      unaff_r4[2] = (int)piVar12;
      *piVar12 = iVar7;
      *(undefined4 *)(iVar16 + (int)unaff_r9) = 0x2013d978;
      if (*piVar12 != 0) {
        puVar15 = *(uint **)(*piVar12 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
        }
        puVar3 = (uint *)*unaff_r4;
        puVar3[(int)puVar15] = (uint)piVar12;
      }
    }
    else {
      puVar15 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c948712:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (unaff_r9 < puVar15) {
        unaff_r9 = puVar15;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar16 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar8 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar16 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while ((int)unaff_r9 * 4 != iVar16);
        puVar3 = (uint *)unaff_r4[2];
        if (puVar3 != (uint *)0x0) {
          uVar9 = (int)unaff_r9 - 1;
          puVar15 = (uint *)puVar3[1];
          if (((uint)unaff_r9 & uVar9) != 0) {
            if (unaff_r9 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r9 * ((uint)puVar15 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar15 * 4) = 0x2013d978;
            puVar5 = (uint *)*puVar3;
joined_r0x0c9487ac:
            puVar14 = puVar3;
            if (puVar5 != (uint *)0x0) {
              do {
                puVar3 = puVar5;
                puVar6 = (uint *)puVar3[1];
                if (unaff_r9 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)unaff_r9 * ((uint)puVar6 / (uint)unaff_r9));
                }
                if (puVar6 != puVar15) {
                  if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar6 * 4) = puVar14;
                }
                puVar5 = (uint *)*puVar3;
                puVar14 = puVar3;
                puVar15 = puVar6;
                if ((uint *)*puVar3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar15 & uVar9) * 4) = 0x2013d978;
          uVar4 = (uint)puVar15 & uVar9;
          puVar15 = (uint *)*puVar3;
          while (puVar5 = puVar15, puVar5 != (uint *)0x0) {
            uVar10 = puVar5[1] & uVar9;
            if (uVar10 != uVar4) {
              if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar10 * 4) = puVar3;
              }
              else {
                *puVar3 = *puVar5;
                *puVar5 = **(uint **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar5;
                puVar5 = puVar3;
                uVar10 = uVar4;
              }
            }
            uVar4 = uVar10;
            puVar3 = puVar5;
            puVar15 = (uint *)*puVar5;
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar5 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar5 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar19 = (uint *)0x3fffffff < unaff_r9;
          bVar18 = unaff_r9 == (uint *)0x40000000;
          if (!bVar19) {
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar16 = *unaff_r4;
            *unaff_r4 = (int)puVar8;
            if (iVar16 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar16,unaff_r4[1] << 2);
              puVar8 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar8 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            puVar3 = (uint *)unaff_r4[2];
            if (puVar3 != (uint *)0x0) {
              uVar9 = 0;
              puVar15 = (uint *)puVar3[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          puVar5 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar15 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar15) {
LAB_0c948ad4:
              puVar5 = puVar15;
              if (unaff_r5 <= puVar15) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                iVar16 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar16 == 0) {
                  unaff_r4[1] = 0;
                  iVar16 = 0;
                }
                else {
                  FUN_0c688864(iVar16,unaff_r4[1] << 2);
                  iVar16 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)puVar2 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar19 = (uint *)0x3fffffff < puVar5;
            bVar18 = puVar5 == (uint *)0x40000000;
            if (bVar19) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar15) {
              puVar3 = (uint *)(0x20 - LZCOUNT((int)puVar15 + -1));
              puVar15 = (uint *)(1 << ((uint)puVar3 & 0xff));
              if (unaff_r9 < puVar15) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar15 <= unaff_r9) goto LAB_0c948e76;
            puVar5 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar5;
          puVar8 = (undefined4 *)FUN_0c689664((int)puVar5 * 4);
          iVar16 = *unaff_r4;
          uVar9 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar8;
          if (iVar16 == 0) {
            unaff_r4[1] = uVar9;
          }
          else {
            iVar7 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar9;
            FUN_0c688864(iVar16,iVar7 << 2);
            uVar9 = *(uint *)(unaff_r7 + 0x14);
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar9;
          }
          uVar4 = 0;
          *puVar8 = 0;
          if (uVar9 == 1) {
            puVar3 = (uint *)unaff_r4[2];
            if (puVar3 != (uint *)0x0) {
              uVar10 = puVar3[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)puVar5 * 4 - iVar16 != 0);
            puVar3 = (uint *)unaff_r4[2];
            if (puVar3 != (uint *)0x0) {
              uVar4 = uVar9 - 1;
              uVar10 = puVar3[1];
              if ((uVar4 & uVar9) != 0) {
                if (uVar9 <= uVar10) {
                  uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
                }
                *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d978;
                puVar5 = (uint *)*puVar3;
                puVar15 = puVar3;
joined_r0x0c948a74:
                puVar3 = puVar15;
                if (puVar5 != (uint *)0x0) {
                  do {
                    puVar3 = puVar5;
                    uVar4 = puVar3[1];
                    if (uVar9 <= uVar4) {
                      uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
                    }
                    if (uVar4 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar4 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar4 * 4) = puVar15;
                    }
                    puVar5 = (uint *)*puVar3;
                    puVar15 = puVar3;
                    uVar10 = uVar4;
                    if ((uint *)*puVar3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar10 & uVar4) * 4) = 0x2013d978;
              uVar9 = uVar10 & uVar4;
              puVar15 = (uint *)*puVar3;
              while (puVar5 = puVar15, puVar5 != (uint *)0x0) {
                uVar10 = puVar5[1] & uVar4;
                if (uVar10 != uVar9) {
                  if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar10 * 4) = puVar3;
                  }
                  else {
                    *puVar3 = *puVar5;
                    *puVar5 = **(uint **)(*unaff_r4 + uVar10 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar5;
                    puVar5 = puVar3;
                    uVar10 = uVar9;
                  }
                }
                uVar9 = uVar10;
                puVar3 = puVar5;
                puVar15 = (uint *)*puVar5;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar16 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar2 = (uint *)((uint)puVar2 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)puVar2 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar2 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5)) * 4);
      puVar8 = *(undefined4 **)(iVar16 + (int)unaff_r9);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      puVar3 = (uint *)*puVar8;
      *piVar12 = (int)puVar3;
      *puVar8 = piVar12;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar15 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar15 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar14 = *puVar3;
  *puVar3 = **(uint **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = puVar3;
  puVar5 = (uint *)*puVar14;
  puVar3 = puVar14;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar15 = *puVar3;
  *puVar3 = **(uint **)(*unaff_r4 + uVar4 * 4);
  **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar3;
  puVar5 = (uint *)*puVar15;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  puVar6 = unaff_r11 + 7;
  puVar2 = *(uint **)(unaff_r7 + 0xc);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  puVar3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if (-1 < (int)puVar3) goto LAB_0c9485be;
LAB_0c9483aa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
  puVar5 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar6;
  if (-1 < (int)puVar5 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar15 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar16 = unaff_r7 + 0xed;
LAB_0c94843e:
    func_0x0ca00680(iVar16,unaff_r9,(int)puVar15 + 1);
    goto LAB_0c9485ee;
  }
  bVar19 = (uint *)0xffffffee < puRam2013d968;
  bVar18 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar5 = puRam2013d968 + 4;
    iVar16 = FUN_0c689664((uint)puVar5 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar5 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar15;
    *(int *)(unaff_r7 + 0xf4) = iVar16;
    goto LAB_0c94843e;
  }
LAB_0c949a84:
  uVar23 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar12 = (int *)puRam0000001b;
  uVar4 = uRam00000017;
  iVar16 = iRam00000013;
  iVar7 = (int)((ulonglong)uVar23 >> 0x20);
  uVar9 = (uint)uVar23;
  if (bVar19 && !bVar18) {
    if (bVar19) {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = (int *)puRam0000001b;
      puRam0000001b = (uint *)0x0;
      if (iStack_18 != 0) {
        uVar9 = piVar12[1];
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar9 = uVar9 & uVar4 - 1;
        }
        else if (uVar4 <= uVar9) {
          uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
        *(int ***)(iVar16 + uVar9 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar9 = *(uint *)((int)puRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar9 = uVar9 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar9) {
            uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
        }
      }
      piStack_10 = unaff_r4;
      puStack_c = unaff_r5;
      if (piVar12 == (int *)0x0) goto LAB_0c949b34;
      piVar11 = (int *)*piVar12;
      if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      goto LAB_0c949b04;
    }
    *(int **)(unaff_r7 + 0xc) = unaff_r4;
    puRam0000001b = puVar5;
    *(int *)(unaff_r7 + 0x10) = iVar7;
    if (iVar7 != 0) {
      puVar15 = (uint *)unaff_r4[1];
      if (((uint)puVar3 & (int)puVar3 - 1U) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puVar3 - 1U);
      }
      else if (puVar3 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar3 * ((uint)puVar15 / (uint)puVar3));
      }
      unaff_r5[(int)puVar15] = unaff_r7 + 0xc;
      if (iRam0000001f != 0) {
        uVar9 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar9 = uVar9 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar9) {
          uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
      }
      unaff_r4 = *(int **)(unaff_r7 + 0xc);
    }
    if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
    piVar12 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
    goto LAB_0c949bd0;
  }
LAB_0c9499a4:
  puVar5[(uint)puVar2 & uVar9] = 0x2013d978;
  uVar4 = (uint)puVar2 & uVar9;
  puVar15 = (uint *)*puVar3;
  while (puVar2 = puVar15, puVar2 != (uint *)0x0) {
    uVar10 = puVar2[1] & uVar9;
    if (uVar10 != uVar4) {
      if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar10 * 4) = puVar3;
      }
      else {
        *puVar3 = *puVar2;
        *puVar2 = **(uint **)(*unaff_r4 + uVar10 * 4);
        **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar2;
        puVar2 = puVar3;
        uVar10 = uVar4;
      }
    }
    uVar4 = uVar10;
    puVar3 = puVar2;
    puVar15 = (uint *)*puVar2;
  }
  goto LAB_0c9490de;
LAB_0c948312:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c94913c:
    uVar9 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)puVar15 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar14 = (uint *)((int)puVar15 * 2);
  if (puVar15 < (uint *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar2 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (puVar2 < (uint *)((int)puVar14 + 1)) {
      puVar2 = (uint *)((int)puVar14 + 1);
    }
    puVar5 = (uint *)((int)puVar2 + -1);
    if (((uint)puVar5 & (uint)puVar2) == 0) goto LAB_0c949026;
LAB_0c949452:
    puVar2 = (uint *)FUN_0c14b6ec(puVar2);
    puVar15 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar15 < puVar2) goto LAB_0c949026;
    if (puVar15 <= puVar2) goto LAB_0c9490e2;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar9 != 0) {
      puVar14 = (uint *)((int)puVar14 + 1);
    }
    puVar2 = puVar14;
    if (puVar14 < puVar5) {
      puVar2 = puVar5;
    }
    if (puVar2 != (uint *)0x1) {
      puVar5 = (uint *)((int)puVar2 + -1);
      if (((uint)puVar5 & (uint)puVar2) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    puVar2 = (uint *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar6 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar14 = puVar2;
  if ((puVar15 < (uint *)0x3) ||
     (puVar5 = (uint *)((int)puVar15 + -1), ((uint)puVar5 & (uint)puVar15) != 0)) {
    puVar6 = (uint *)FUN_0c14b6ec();
    if (puVar6 <= puVar2) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar14 = puVar6;
    if (puVar15 <= puVar6) goto LAB_0c9490de;
  }
  else if (puVar6 < (uint *)0x2) {
    if (puVar2 < puVar6) {
      puVar14 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar2 == (uint *)0x0) {
      iVar16 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar16 == 0) {
        unaff_r4[1] = 0;
        iVar16 = 0;
      }
      else {
        FUN_0c688864(iVar16,unaff_r4[1] << 2);
        iVar16 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar15 = (uint *)0x0;
      puVar5 = (uint *)0xffffffff;
      puVar2 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar2 = (uint *)((uint)puVar2 & (uint)puVar5);
      puVar8 = *(undefined4 **)(iVar16 + (int)puVar2 * 4);
      uVar9 = 0;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar5 = (uint *)(0x20 - LZCOUNT((int)puVar6 + -1));
    puVar6 = (uint *)(1 << ((uint)puVar5 & 0xff));
    if (puVar2 < puVar6) goto FUN_0c9494c0;
  }
  bVar19 = (uint *)0x3fffffff < puVar14;
  bVar18 = puVar14 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar16 == 0) {
    unaff_r4[1] = (int)puVar14;
  }
  else {
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar14;
  }
  uVar9 = 0;
  *puVar8 = 0;
  if (puVar14 == (uint *)0x1) {
    puVar3 = (uint *)unaff_r4[2];
    if (puVar3 == (uint *)0x0) goto LAB_0c9490de;
    puVar2 = (uint *)puVar3[1];
    goto LAB_0c9499a2;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar14 * 4 != iVar16);
  puVar3 = (uint *)unaff_r4[2];
  if (puVar3 == (uint *)0x0) goto LAB_0c9490de;
  uVar9 = (int)puVar14 - 1;
  puVar2 = (uint *)puVar3[1];
  if ((uVar9 & (uint)puVar14) == 0) goto LAB_0c9499a2;
  if (puVar14 <= puVar2) {
    puVar2 = (uint *)((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d978;
  for (puVar15 = (uint *)*puVar3; puVar15 != (uint *)0x0; puVar15 = (uint *)*puVar15) {
    puVar5 = (uint *)puVar15[1];
    if (puVar14 <= puVar5) {
      puVar5 = (uint *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
    }
    if (puVar5 != puVar2) {
      if (*(int *)(*unaff_r4 + (int)puVar5 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar5 * 4) = puVar3;
      }
      else {
        *puVar3 = *puVar15;
        *puVar15 = **(uint **)(*unaff_r4 + (int)puVar5 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar5 * 4) = puVar15;
        puVar15 = puVar3;
        puVar5 = puVar2;
      }
    }
    puVar3 = puVar15;
    puVar2 = puVar5;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  iVar16 = *unaff_r4;
  uVar9 = (uint)puVar15 & (uint)puVar5;
  goto LAB_0c9490f2;
LAB_0c9499a2:
  puVar5 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
LAB_0c949026:
  bVar19 = (uint *)0x3fffffff < puVar2;
  bVar18 = puVar2 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar2 << 2);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar16 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)puVar2;
  *puVar8 = 0;
  if (puVar2 == (uint *)0x1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c9490de;
    param_1 = 0;
    puVar15 = (uint *)param_3[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar2 * 4 - iVar16 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c9490de;
  param_1 = (int)puVar2 - 1;
  puVar15 = (uint *)param_3[1];
  if ((param_1 & (uint)puVar2) != 0) {
    if (puVar2 <= puVar15) {
      puVar15 = (uint *)((int)puVar15 - (int)puVar2 * ((uint)puVar15 / (uint)puVar2));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar15 * 4) = 0x2013d978;
    piVar12 = (int *)*param_3;
joined_r0x0c94908e:
    if (piVar12 != (int *)0x0) {
      do {
        piVar11 = piVar12;
        puVar5 = (uint *)piVar11[1];
        if (puVar2 <= puVar5) {
          puVar5 = (uint *)((int)puVar5 - (int)puVar2 * ((uint)puVar5 / (uint)puVar2));
        }
        if (puVar5 != puVar15) {
          if (*(int *)(*unaff_r4 + (int)puVar5 * 4) != 0) goto code_r0x0c9490a4;
          *(int **)(*unaff_r4 + (int)puVar5 * 4) = param_3;
        }
        piVar12 = (int *)*piVar11;
        puVar15 = puVar5;
        param_3 = piVar11;
        if ((int *)*piVar11 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9490de;
  }
LAB_0c949644:
  unaff_r6 = (uint)puVar15 & param_1;
  goto code_r0x0c949648;
LAB_0c949b04:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar11;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c949b34:
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,uVar4 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar11;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar12;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar16 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar12 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar12;
  } while( true );
code_r0x0c9490a4:
  *param_3 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + (int)puVar5 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar5 * 4) = piVar11;
  piVar12 = (int *)*param_3;
  goto joined_r0x0c94908e;
LAB_0c948386:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  puVar3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if ((int)puVar3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
  puVar5 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar6;
  if ((int)puVar5 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar5 = puRam2013d96c;
  puVar15 = puRam2013d968;
  *puVar2 = uRam2013d964;
  puVar2[1] = (uint)puVar15;
  puVar2[2] = (uint)puVar5;
  unaff_r11 = puVar6;
LAB_0c9485ee:
  unaff_r4 = (int *)0x2013d964;
  uVar1 = FUN_0c8cb898();
  FUN_0c946674(puVar2,0x2013d984,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar14 = puRam2013d96c;
  puVar15 = puRam2013d968;
  puVar5 = (uint *)(uRam2013d964 & 0xff);
  puVar3 = (uint *)((int)puVar5 << 0x1f);
  if (-1 < (int)puVar3) {
    *puVar2 = uRam2013d964;
    puVar2[1] = (uint)puVar15;
    puVar2[2] = (uint)puVar14;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar16 = unaff_r7 + 0xed;
  }
  else {
    bVar19 = (uint *)0xffffffee < puRam2013d968;
    bVar18 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar5 = puRam2013d968 + 4;
    iVar16 = FUN_0c689664((uint)puVar5 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar5 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar15;
    *(int *)(unaff_r7 + 0xf4) = iVar16;
  }
  func_0x0ca00680(iVar16,puVar14,(int)puVar15 + 1);
LAB_0c948616:
  uVar1 = FUN_0c8cb898();
  FUN_0c947238(puVar2,0x2013d970,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


