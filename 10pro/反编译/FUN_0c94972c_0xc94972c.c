// FUN_0c94972c @ 0xc94972c  (thumb)

void FUN_0c94972c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int *unaff_r4;
  uint *unaff_r5;
  uint *puVar15;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r9;
  uint *puVar16;
  uint *unaff_r11;
  int *piVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
LAB_0c94903c:
  FUN_0c688864(param_1,unaff_r4[1] << 2);
  puVar11 = (undefined4 *)*unaff_r4;
LAB_0c949046:
  unaff_r4[1] = (int)unaff_r6;
  *puVar11 = 0;
  if (unaff_r6 == (uint *)0x1) {
    piVar6 = (int *)unaff_r4[2];
    if (piVar6 == (int *)0x0) goto LAB_0c9490de;
    uVar2 = 0;
    puVar3 = (uint *)piVar6[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)unaff_r6 * 4 - iVar12 != 0);
  piVar6 = (int *)unaff_r4[2];
  if (piVar6 != (int *)0x0) {
    uVar2 = (int)unaff_r6 - 1;
    puVar3 = (uint *)piVar6[1];
    if ((uVar2 & (uint)unaff_r6) != 0) {
      if (unaff_r6 <= puVar3) {
        puVar3 = (uint *)((int)puVar3 - (int)unaff_r6 * ((uint)puVar3 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x2013d978;
      piVar17 = (int *)*piVar6;
joined_r0x0c94908e:
      if (piVar17 != (int *)0x0) {
        do {
          piVar8 = piVar17;
          puVar13 = (uint *)piVar8[1];
          if (unaff_r6 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)unaff_r6 * ((uint)puVar13 / (uint)unaff_r6));
          }
          if (puVar13 != puVar3) {
            if (*(int *)(*unaff_r4 + (int)puVar13 * 4) != 0) goto code_r0x0c9490a4;
            *(int **)(*unaff_r4 + (int)puVar13 * 4) = piVar6;
          }
          piVar17 = (int *)*piVar8;
          puVar3 = puVar13;
          piVar6 = piVar8;
          if ((int *)*piVar8 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9490de;
    }
LAB_0c949644:
    *(undefined4 *)(*unaff_r4 + ((uint)puVar3 & uVar2) * 4) = 0x2013d978;
    uVar5 = (uint)puVar3 & uVar2;
    piVar17 = (int *)*piVar6;
    while (piVar8 = piVar17, piVar8 != (int *)0x0) {
      uVar14 = piVar8[1] & uVar2;
      if (uVar14 != uVar5) {
        if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar14 * 4) = piVar6;
        }
        else {
          *piVar6 = *piVar8;
          *piVar8 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
          **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar8;
          piVar8 = piVar6;
          uVar14 = uVar5;
        }
      }
      uVar5 = uVar14;
      piVar6 = piVar8;
      piVar17 = (int *)*piVar8;
    }
  }
LAB_0c9490de:
  puVar3 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  puVar7 = (uint *)((int)puVar3 + -1);
  puVar13 = (uint *)unaff_r11[1];
  iVar12 = *unaff_r4;
  uVar2 = (uint)puVar3 & (uint)puVar7;
LAB_0c9490f2:
  if (uVar2 == 0) goto LAB_0c949210;
  if (puVar3 <= puVar13) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar3 * ((uint)puVar13 / (uint)puVar3));
  }
  puVar11 = *(undefined4 **)(iVar12 + (int)puVar13 * 4);
joined_r0x0c94910a:
  if (puVar11 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar13 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar13 = *(uint **)(*unaff_r11 + 4);
      if (uVar2 == 0) {
        puVar13 = (uint *)((uint)puVar13 & (uint)puVar7);
      }
      else if (puVar3 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)puVar3 * ((uint)puVar13 / (uint)puVar3));
      }
      puVar7 = (uint *)*unaff_r4;
      puVar7[(int)puVar13] = (uint)unaff_r11;
    }
  }
  else {
    puVar7 = (uint *)*puVar11;
    *unaff_r11 = (uint)puVar7;
    *puVar11 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar4 = puVar7;
  puVar9 = unaff_r9;
  puVar16 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    unaff_r6 = *(uint **)(unaff_r7 + 0xc);
    unaff_r9 = puVar9;
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar9 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar3 = (uint *)*unaff_r11;
    unaff_r6 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    goto LAB_0c94834a;
  }
  puVar15 = unaff_r11 + 2;
  unaff_r11[2] = *puVar9;
  unaff_r11[3] = puVar9[1];
  unaff_r11[4] = puVar9[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar9 + 3);
  puVar13 = (uint *)*puVar15;
  *(char *)(unaff_r11 + 8) = (char)puVar9[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)puVar13;
  puVar3 = (uint *)unaff_r4[1];
  if (puVar3 != (uint *)0x0) {
    puVar7 = (uint *)((int)puVar3 + -1);
    uVar2 = (uint)puVar3 & (uint)puVar7;
    if (uVar2 == 0) {
      iVar12 = *unaff_r4;
      puVar18 = (uint *)((uint)puVar13 & (uint)puVar7);
      puVar11 = *(undefined4 **)(iVar12 + (int)puVar18 * 4);
    }
    else {
      puVar18 = puVar13;
      if (puVar3 <= puVar13) {
        puVar18 = (uint *)((int)puVar13 - (int)puVar3 * ((uint)puVar13 / (uint)puVar3));
      }
      iVar12 = *unaff_r4;
      puVar11 = *(undefined4 **)(iVar12 + (int)puVar18 * 4);
    }
    if ((puVar11 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar11, piVar6 != (int *)0x0)) {
      puVar9 = unaff_r9;
      puVar16 = unaff_r11;
      if (uVar2 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar2;
LAB_0c94831a:
        puVar4 = (uint *)piVar6[1];
        if (puVar13 != puVar4) {
          if (puVar3 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)puVar3 * ((uint)puVar4 / (uint)puVar3));
          }
          if (puVar18 == puVar4) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        puVar4 = (uint *)piVar6[2];
        if ((uint *)*puVar15 != puVar4) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      do {
        if (puVar13 == (uint *)piVar6[1]) {
          puVar4 = (uint *)*puVar15;
          if ((uint *)piVar6[2] == puVar4) goto joined_r0x0c949120;
          piVar6 = (int *)*piVar6;
        }
        else {
          puVar4 = (uint *)((uint)puVar7 & (uint)piVar6[1]);
          if (puVar18 != puVar4) goto LAB_0c94913e;
          piVar6 = (int *)*piVar6;
        }
        if (piVar6 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)puVar3 * fVar21;
    puVar4 = puVar7;
    if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  unaff_r6 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((uint *)0x1 < unaff_r6) {
    if (unaff_r6 == (uint *)0x0) {
      unaff_r6 = (uint *)0x1;
    }
    puVar13 = (uint *)((int)unaff_r6 + -1);
    if (((uint)puVar13 & (uint)unaff_r6) != 0) goto LAB_0c949452;
    goto LAB_0c949026;
  }
  puVar11 = (undefined4 *)FUN_0c689664(8);
  param_1 = *unaff_r4;
  *unaff_r4 = (int)puVar11;
  if (param_1 != 0) {
    unaff_r6 = (uint *)0x2;
    goto LAB_0c94903c;
  }
  unaff_r6 = (uint *)0x2;
  *puVar11 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c949052;
code_r0x0c9490a4:
  *piVar6 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + (int)puVar13 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = piVar8;
  piVar17 = (int *)*piVar6;
  goto joined_r0x0c94908e;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar16 = unaff_r11;
  while (unaff_r11 = puVar3, unaff_r11 != (uint *)0x0) {
    puVar3 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar16 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  puVar4 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = unaff_r6;
  puVar3 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar3;
    unaff_r5 = (uint *)unaff_r4[1];
    unaff_r6 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar2 = (int)unaff_r5 - 1;
      puVar4 = (uint *)((uint)unaff_r5 & uVar2);
      if (puVar4 == (uint *)0x0) {
        puVar3 = (uint *)((uint)unaff_r6 & uVar2);
      }
      else {
        puVar3 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          puVar3 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar3 << 2);
      piVar6 = *(int **)(*unaff_r4 + (int)puVar3 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        if (puVar4 == (uint *)0x0) {
          do {
            while (unaff_r6 != (uint *)piVar6[1]) {
              puVar4 = (uint *)((uint)piVar6[1] & uVar2);
              if ((puVar3 != puVar4) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
              goto LAB_0c948654;
            }
            puVar4 = (uint *)piVar6[2];
            if (unaff_r6 == puVar4) goto LAB_0c94859c;
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
        else {
          do {
            puVar4 = (uint *)piVar6[1];
            if (unaff_r6 == puVar4) {
              puVar4 = (uint *)piVar6[2];
              if (unaff_r6 == puVar4) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
              }
              if (puVar3 != puVar4) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar6 = (int *)FUN_0c689664(0x24);
    puVar13 = (uint *)(piVar6 + 2);
    if (puVar13 != (uint *)0x0) {
      uVar2 = unaff_r11[-6];
      piVar6[2] = unaff_r11[-7];
      uVar5 = unaff_r11[-5];
      piVar6[3] = uVar2;
      piVar6[4] = uVar5;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar4 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (puVar4 < (uint *)0xb) {
          *(char *)(piVar6 + 5) = (char)((int)puVar4 << 1);
          uVar2 = (int)piVar6 + 0x15;
        }
        else {
          bVar20 = (uint *)0xffffffee < puVar4;
          bVar19 = puVar4 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar13;
          if ((uint *)0xffffffef < puVar4) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = puVar4;
          *(uint *)(unaff_r7 + 0x10) = (uint)(puVar4 + 4) & 0xfffffff0;
          uVar2 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
          uVar5 = *(uint *)(unaff_r7 + 0x10);
          puVar13 = *(uint **)(unaff_r7 + 4);
          puVar4 = *(uint **)(unaff_r7 + 8);
          puVar13[4] = (uint)puVar4;
          puVar13[5] = uVar2;
          puVar13[3] = uVar5 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar13;
        func_0x0ca00680(uVar2,*(undefined4 *)(unaff_r7 + 0x14),(int)puVar4 + 1);
        puVar13 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar2 = unaff_r11[-3];
        uVar5 = unaff_r11[-2];
        piVar6[5] = unaff_r11[-4];
        piVar6[6] = uVar2;
        piVar6[7] = uVar5;
      }
      puVar4 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar13 + 6) = (byte)unaff_r11[-1];
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    piVar6[1] = (int)unaff_r6;
    *piVar6 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar3 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar12 = *unaff_r4;
LAB_0c9486ca:
      puVar11 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar6;
      *piVar6 = iVar10;
      *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013d978;
      if (*piVar6 != 0) {
        puVar3 = *(uint **)(*piVar6 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar3 = (uint *)((uint)puVar3 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar3) {
          puVar3 = (uint *)((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5));
        }
        puVar4 = (uint *)*unaff_r4;
        puVar4[(int)puVar3] = (uint)piVar6;
      }
    }
    else {
      puVar3 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
LAB_0c948712:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r9 < puVar3) {
        unaff_r9 = puVar3;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar11;
        if (iVar12 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar11 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r9 * 4 != iVar12);
        puVar4 = (uint *)unaff_r4[2];
        if (puVar4 != (uint *)0x0) {
          uVar2 = (int)unaff_r9 - 1;
          puVar3 = (uint *)puVar4[1];
          if (((uint)unaff_r9 & uVar2) != 0) {
            if (unaff_r9 <= puVar3) {
              puVar3 = (uint *)((int)puVar3 - (int)unaff_r9 * ((uint)puVar3 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x2013d978;
            puVar13 = (uint *)*puVar4;
joined_r0x0c9487ac:
            puVar7 = puVar4;
            if (puVar13 != (uint *)0x0) {
              do {
                puVar4 = puVar13;
                puVar9 = (uint *)puVar4[1];
                if (unaff_r9 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)unaff_r9 * ((uint)puVar9 / (uint)unaff_r9));
                }
                if (puVar9 != puVar3) {
                  if (*(int *)(*unaff_r4 + (int)puVar9 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar9 * 4) = puVar7;
                }
                puVar13 = (uint *)*puVar4;
                puVar7 = puVar4;
                puVar3 = puVar9;
                if ((uint *)*puVar4 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar3 & uVar2) * 4) = 0x2013d978;
          uVar5 = (uint)puVar3 & uVar2;
          puVar3 = (uint *)*puVar4;
          while (puVar13 = puVar3, puVar13 != (uint *)0x0) {
            uVar14 = puVar13[1] & uVar2;
            if (uVar14 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar14 * 4) = puVar4;
              }
              else {
                *puVar4 = *puVar13;
                *puVar13 = **(uint **)(*unaff_r4 + uVar14 * 4);
                **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar13;
                puVar13 = puVar4;
                uVar14 = uVar5;
              }
            }
            uVar5 = uVar14;
            puVar4 = puVar13;
            puVar3 = (uint *)*puVar13;
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar13 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar13 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar20 = (uint *)0x3fffffff < unaff_r9;
          bVar19 = unaff_r9 == (uint *)0x40000000;
          if (!bVar20) {
            puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar12 = *unaff_r4;
            *unaff_r4 = (int)puVar11;
            if (iVar12 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar12,unaff_r4[1] << 2);
              puVar11 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar11 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar2 = 0;
              puVar3 = (uint *)puVar4[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar3 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
          puVar13 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar3 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar3) {
LAB_0c948ad4:
              puVar13 = puVar3;
              if (unaff_r5 <= puVar3) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  iVar12 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)unaff_r6 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar20 = (uint *)0x3fffffff < puVar13;
            bVar19 = puVar13 == (uint *)0x40000000;
            if (bVar20) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar3) {
              puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
              puVar3 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (unaff_r9 < puVar3) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar3 <= unaff_r9) goto LAB_0c948e76;
            puVar13 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar13;
          puVar11 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
          iVar12 = *unaff_r4;
          uVar2 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar11;
          if (iVar12 == 0) {
            unaff_r4[1] = uVar2;
          }
          else {
            iVar10 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar2;
            FUN_0c688864(iVar12,iVar10 << 2);
            uVar2 = *(uint *)(unaff_r7 + 0x14);
            puVar11 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar2;
          }
          uVar5 = 0;
          *puVar11 = 0;
          if (uVar2 == 1) {
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar14 = puVar4[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)puVar13 * 4 - iVar12 != 0);
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar5 = uVar2 - 1;
              uVar14 = puVar4[1];
              if ((uVar5 & uVar2) != 0) {
                if (uVar2 <= uVar14) {
                  uVar14 = uVar14 - uVar2 * (uVar14 / uVar2);
                }
                *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x2013d978;
                puVar13 = (uint *)*puVar4;
                puVar3 = puVar4;
joined_r0x0c948a74:
                puVar4 = puVar3;
                if (puVar13 != (uint *)0x0) {
                  do {
                    puVar4 = puVar13;
                    uVar5 = puVar4[1];
                    if (uVar2 <= uVar5) {
                      uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
                    }
                    if (uVar5 != uVar14) {
                      if (*(int *)(*unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar5 * 4) = puVar3;
                    }
                    puVar13 = (uint *)*puVar4;
                    puVar3 = puVar4;
                    uVar14 = uVar5;
                    if ((uint *)*puVar4 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar14 & uVar5) * 4) = 0x2013d978;
              uVar2 = uVar14 & uVar5;
              puVar3 = (uint *)*puVar4;
              while (puVar13 = puVar3, puVar13 != (uint *)0x0) {
                uVar14 = puVar13[1] & uVar5;
                if (uVar14 != uVar2) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar14 * 4) = puVar4;
                  }
                  else {
                    *puVar4 = *puVar13;
                    *puVar13 = **(uint **)(*unaff_r4 + uVar14 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar13;
                    puVar13 = puVar4;
                    uVar14 = uVar2;
                  }
                }
                uVar2 = uVar14;
                puVar4 = puVar13;
                puVar3 = (uint *)*puVar13;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)unaff_r6 << 2);
        goto LAB_0c9486ca;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar11 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      puVar4 = (uint *)*puVar11;
      *piVar6 = (int)puVar4;
      *puVar11 = piVar6;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar3 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar3 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar7 = *puVar4;
  *puVar4 = **(uint **)(*unaff_r4 + (int)puVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4) = puVar4;
  puVar13 = (uint *)*puVar7;
  puVar4 = puVar7;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar3 = *puVar4;
  *puVar4 = **(uint **)(*unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar4;
  puVar13 = (uint *)*puVar3;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  puVar16 = unaff_r11 + 7;
  unaff_r6 = *(uint **)(unaff_r7 + 0xc);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  puVar4 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if (-1 < (int)puVar4) goto LAB_0c9485be;
LAB_0c9483aa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
  puVar13 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar16;
  if (-1 < (int)puVar13 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar3 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar12 = unaff_r7 + 0xed;
LAB_0c94843e:
    func_0x0ca00680(iVar12,unaff_r9,(int)puVar3 + 1);
    goto LAB_0c9485ee;
  }
  bVar20 = (uint *)0xffffffee < puRam2013d968;
  bVar19 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar13 = puRam2013d968 + 4;
    iVar12 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar13 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar3;
    *(int *)(unaff_r7 + 0xf4) = iVar12;
    goto LAB_0c94843e;
  }
LAB_0c949a84:
  uVar24 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar6 = (int *)puRam0000001b;
  uVar5 = uRam00000017;
  iVar12 = iRam00000013;
  iVar10 = (int)((ulonglong)uVar24 >> 0x20);
  uVar2 = (uint)uVar24;
  if (bVar20 && !bVar19) {
    if (bVar20) {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = (int *)puRam0000001b;
      puRam0000001b = (uint *)0x0;
      if (iStack_18 != 0) {
        uVar2 = piVar6[1];
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar2 = uVar2 & uVar5 - 1;
        }
        else if (uVar5 <= uVar2) {
          uVar2 = uVar2 - uVar5 * (uVar2 / uVar5);
        }
        *(int ***)(iVar12 + uVar2 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar2 = *(uint *)((int)puRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar2 = uVar2 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar2) {
            uVar2 = uVar2 - uRam00000017 * (uVar2 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar2 * 4) = 0x1b;
        }
      }
      piStack_10 = unaff_r4;
      puStack_c = unaff_r5;
      if (piVar6 == (int *)0x0) goto LAB_0c949b34;
      piVar17 = (int *)*piVar6;
      if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      goto LAB_0c949b04;
    }
    *(int **)(unaff_r7 + 0xc) = unaff_r4;
    puRam0000001b = puVar13;
    *(int *)(unaff_r7 + 0x10) = iVar10;
    if (iVar10 != 0) {
      puVar3 = (uint *)unaff_r4[1];
      if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
        puVar3 = (uint *)((uint)puVar3 & (int)puVar4 - 1U);
      }
      else if (puVar4 <= puVar3) {
        puVar3 = (uint *)((int)puVar3 - (int)puVar4 * ((uint)puVar3 / (uint)puVar4));
      }
      unaff_r5[(int)puVar3] = unaff_r7 + 0xc;
      if (iRam0000001f != 0) {
        uVar2 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar2 = uVar2 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar2) {
          uVar2 = uVar2 - uRam00000017 * (uVar2 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar2 * 4) = 0x1b;
      }
      unaff_r4 = *(int **)(unaff_r7 + 0xc);
    }
    if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
    piVar6 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
    goto LAB_0c949bd0;
  }
LAB_0c9499a4:
  puVar13[(uint)unaff_r6 & uVar2] = 0x2013d978;
  uVar5 = (uint)unaff_r6 & uVar2;
  puVar3 = (uint *)*puVar4;
  while (puVar13 = puVar3, puVar13 != (uint *)0x0) {
    uVar14 = puVar13[1] & uVar2;
    if (uVar14 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar14 * 4) = puVar4;
      }
      else {
        *puVar4 = *puVar13;
        *puVar13 = **(uint **)(*unaff_r4 + uVar14 * 4);
        **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar13;
        puVar13 = puVar4;
        uVar14 = uVar5;
      }
    }
    uVar5 = uVar14;
    puVar4 = puVar13;
    puVar3 = (uint *)*puVar13;
  }
  goto LAB_0c9490de;
LAB_0c948312:
  piVar6 = (int *)*piVar6;
  if (piVar6 == (int *)0x0) {
LAB_0c94913c:
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar3 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar7 = (uint *)((int)puVar3 * 2);
  if (puVar3 < (uint *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r6 < (uint *)((int)puVar7 + 1)) {
      unaff_r6 = (uint *)((int)puVar7 + 1);
    }
    puVar13 = (uint *)((int)unaff_r6 + -1);
    if (((uint)puVar13 & (uint)unaff_r6) == 0) {
LAB_0c949026:
      bVar20 = (uint *)0x3fffffff < unaff_r6;
      bVar19 = unaff_r6 == (uint *)0x40000000;
      if (bVar20) goto LAB_0c949a84;
      puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
      param_1 = *unaff_r4;
      *unaff_r4 = (int)puVar11;
      if (param_1 != 0) goto LAB_0c94903c;
      goto LAB_0c949046;
    }
LAB_0c949452:
    unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
    puVar3 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar3 < unaff_r6) goto LAB_0c949026;
    if (puVar3 <= unaff_r6) goto LAB_0c9490e2;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    puVar13 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar2 != 0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    unaff_r6 = puVar7;
    if (puVar7 < puVar13) {
      unaff_r6 = puVar13;
    }
    if (unaff_r6 != (uint *)0x1) {
      puVar13 = (uint *)((int)unaff_r6 + -1);
      if (((uint)puVar13 & (uint)unaff_r6) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    unaff_r6 = (uint *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar9 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  puVar7 = unaff_r6;
  if ((puVar3 < (uint *)0x3) ||
     (puVar13 = (uint *)((int)puVar3 + -1), ((uint)puVar13 & (uint)puVar3) != 0)) {
    puVar9 = (uint *)FUN_0c14b6ec();
    if (puVar9 <= unaff_r6) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar7 = puVar9;
    if (puVar3 <= puVar9) goto LAB_0c9490de;
  }
  else if (puVar9 < (uint *)0x2) {
    if (unaff_r6 < puVar9) {
      puVar7 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (unaff_r6 == (uint *)0x0) {
      iVar12 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar12 == 0) {
        unaff_r4[1] = 0;
        iVar12 = 0;
      }
      else {
        FUN_0c688864(iVar12,unaff_r4[1] << 2);
        iVar12 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar3 = (uint *)0x0;
      puVar7 = (uint *)0xffffffff;
      puVar13 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar13 = (uint *)((uint)puVar13 & (uint)puVar7);
      puVar11 = *(undefined4 **)(iVar12 + (int)puVar13 * 4);
      uVar2 = 0;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar13 = (uint *)(0x20 - LZCOUNT((int)puVar9 + -1));
    puVar9 = (uint *)(1 << ((uint)puVar13 & 0xff));
    if (unaff_r6 < puVar9) goto FUN_0c9494c0;
  }
  bVar20 = (uint *)0x3fffffff < puVar7;
  bVar19 = puVar7 == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar11 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
  iVar12 = *unaff_r4;
  *unaff_r4 = (int)puVar11;
  if (iVar12 == 0) {
    unaff_r4[1] = (int)puVar7;
  }
  else {
    FUN_0c688864(iVar12,unaff_r4[1] << 2);
    puVar11 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar7;
  }
  uVar2 = 0;
  *puVar11 = 0;
  if (puVar7 == (uint *)0x1) {
    puVar4 = (uint *)unaff_r4[2];
    if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
    unaff_r6 = (uint *)puVar4[1];
    goto LAB_0c9499a2;
  }
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)puVar7 * 4 != iVar12);
  puVar4 = (uint *)unaff_r4[2];
  if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
  uVar2 = (int)puVar7 - 1;
  unaff_r6 = (uint *)puVar4[1];
  if ((uVar2 & (uint)puVar7) == 0) goto LAB_0c9499a2;
  if (puVar7 <= unaff_r6) {
    unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar7 * ((uint)unaff_r6 / (uint)puVar7));
  }
  *(undefined4 *)(*unaff_r4 + (int)unaff_r6 * 4) = 0x2013d978;
  for (puVar3 = (uint *)*puVar4; puVar3 != (uint *)0x0; puVar3 = (uint *)*puVar3) {
    puVar13 = (uint *)puVar3[1];
    if (puVar7 <= puVar13) {
      puVar13 = (uint *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
    }
    if (puVar13 != unaff_r6) {
      if (*(int *)(*unaff_r4 + (int)puVar13 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar13 * 4) = puVar4;
      }
      else {
        *puVar4 = *puVar3;
        *puVar3 = **(uint **)(*unaff_r4 + (int)puVar13 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = puVar3;
        puVar3 = puVar4;
        puVar13 = unaff_r6;
      }
    }
    puVar4 = puVar3;
    unaff_r6 = puVar13;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  iVar12 = *unaff_r4;
  uVar2 = (uint)puVar3 & (uint)puVar7;
  goto LAB_0c9490f2;
LAB_0c9499a2:
  puVar13 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
LAB_0c949b04:
  FUN_0c688864(piVar6,0x24);
  piVar6 = piVar17;
  do {
    if (piVar6 == (int *)0x0) {
LAB_0c949b34:
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,uVar5 << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar6;
    if (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
    FUN_0c688864(piVar6,0x24);
    piVar6 = piVar17;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar6;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar12 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar6 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar6;
  } while( true );
LAB_0c948386:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  puVar4 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if ((int)puVar4 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
  puVar13 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar16;
  if ((int)puVar13 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar13 = puRam2013d96c;
  puVar3 = puRam2013d968;
  *unaff_r6 = uRam2013d964;
  unaff_r6[1] = (uint)puVar3;
  unaff_r6[2] = (uint)puVar13;
  unaff_r11 = puVar16;
LAB_0c9485ee:
  unaff_r4 = (int *)0x2013d964;
  uVar1 = FUN_0c8cb898();
  FUN_0c946674(unaff_r6,0x2013d984,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar7 = puRam2013d96c;
  puVar3 = puRam2013d968;
  puVar13 = (uint *)(uRam2013d964 & 0xff);
  puVar4 = (uint *)((int)puVar13 << 0x1f);
  if (-1 < (int)puVar4) {
    *unaff_r6 = uRam2013d964;
    unaff_r6[1] = (uint)puVar3;
    unaff_r6[2] = (uint)puVar7;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar12 = unaff_r7 + 0xed;
  }
  else {
    bVar20 = (uint *)0xffffffee < puRam2013d968;
    bVar19 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar13 = puRam2013d968 + 4;
    iVar12 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar13 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar3;
    *(int *)(unaff_r7 + 0xf4) = iVar12;
  }
  func_0x0ca00680(iVar12,puVar7,(int)puVar3 + 1);
LAB_0c948616:
  uVar1 = FUN_0c8cb898();
  FUN_0c947238(unaff_r6,0x2013d970,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


