// FUN_0c9494d8 @ 0xc9494d8  (thumb)

void FUN_0c9494d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  int unaff_r6;
  uint *puVar16;
  int unaff_r7;
  uint *puVar17;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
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
  
code_r0x0c9494d8:
  iVar2 = *unaff_r4;
  *unaff_r4 = (int)param_1;
  if (iVar2 == 0) {
    unaff_r4[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar2,unaff_r4[1] << 2);
    param_1 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)unaff_r10;
  }
  uVar3 = 0;
  *param_1 = 0;
  if (unaff_r10 == (uint *)0x1) {
    puVar6 = (uint *)unaff_r4[2];
    if (puVar6 != (uint *)0x0) {
      puVar16 = (uint *)puVar6[1];
LAB_0c9499a2:
      puVar5 = (uint *)*unaff_r4;
      goto LAB_0c9499a4;
    }
  }
  else {
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (unaff_r6 != iVar2);
    puVar6 = (uint *)unaff_r4[2];
    if (puVar6 != (uint *)0x0) {
      uVar3 = (int)unaff_r10 - 1;
      puVar16 = (uint *)puVar6[1];
      if ((uVar3 & (uint)unaff_r10) == 0) goto LAB_0c9499a2;
      if (unaff_r10 <= puVar16) {
        puVar16 = (uint *)((int)puVar16 - (int)unaff_r10 * ((uint)puVar16 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar16 * 4) = 0x2013d978;
      for (puVar5 = (uint *)*puVar6; puVar5 != (uint *)0x0; puVar5 = (uint *)*puVar5) {
        puVar17 = (uint *)puVar5[1];
        if (unaff_r10 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)unaff_r10 * ((uint)puVar17 / (uint)unaff_r10));
        }
        if (puVar17 != puVar16) {
          if (*(int *)(*unaff_r4 + (int)puVar17 * 4) == 0) {
            *(uint **)(*unaff_r4 + (int)puVar17 * 4) = puVar6;
          }
          else {
            *puVar6 = *puVar5;
            *puVar5 = **(uint **)(*unaff_r4 + (int)puVar17 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar17 * 4) = puVar5;
            puVar5 = puVar6;
            puVar17 = puVar16;
          }
        }
        puVar6 = puVar5;
        puVar16 = puVar17;
      }
    }
  }
LAB_0c9490de:
  puVar17 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  puVar5 = (uint *)((int)puVar17 + -1);
  puVar16 = (uint *)unaff_r11[1];
  iVar2 = *unaff_r4;
  uVar3 = (uint)puVar17 & (uint)puVar5;
LAB_0c9490f2:
  if (uVar3 == 0) goto LAB_0c949210;
  if (puVar17 <= puVar16) {
    puVar16 = (uint *)((int)puVar16 - (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
  }
  puVar10 = *(undefined4 **)(iVar2 + (int)puVar16 * 4);
joined_r0x0c94910a:
  if (puVar10 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar16 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar6 = *(uint **)(*unaff_r11 + 4);
      if (uVar3 == 0) {
        puVar6 = (uint *)((uint)puVar6 & (uint)puVar5);
      }
      else if (puVar17 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puVar17 * ((uint)puVar6 / (uint)puVar17));
      }
      puVar5 = (uint *)*unaff_r4;
      puVar5[(int)puVar6] = (uint)unaff_r11;
    }
  }
  else {
    puVar5 = (uint *)*puVar10;
    *unaff_r11 = (uint)puVar5;
    *puVar10 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar6 = puVar5;
  puVar15 = unaff_r9;
  puVar8 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    unaff_r9 = puVar15;
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar15 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar6 = (uint *)*unaff_r11;
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    goto LAB_0c94834a;
  }
  puVar14 = unaff_r11 + 2;
  unaff_r11[2] = *puVar15;
  unaff_r11[3] = puVar15[1];
  unaff_r11[4] = puVar15[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar15 + 3);
  puVar16 = (uint *)*puVar14;
  *(char *)(unaff_r11 + 8) = (char)puVar15[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)puVar16;
  puVar17 = (uint *)unaff_r4[1];
  if (puVar17 != (uint *)0x0) {
    puVar5 = (uint *)((int)puVar17 + -1);
    uVar3 = (uint)puVar17 & (uint)puVar5;
    if (uVar3 == 0) {
      iVar2 = *unaff_r4;
      puVar18 = (uint *)((uint)puVar16 & (uint)puVar5);
      puVar10 = *(undefined4 **)(iVar2 + (int)puVar18 * 4);
    }
    else {
      puVar18 = puVar16;
      if (puVar17 <= puVar16) {
        puVar18 = (uint *)((int)puVar16 - (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
      }
      iVar2 = *unaff_r4;
      puVar10 = *(undefined4 **)(iVar2 + (int)puVar18 * 4);
    }
    if ((puVar10 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar10, piVar13 != (int *)0x0)) {
      puVar15 = unaff_r9;
      puVar8 = unaff_r11;
      if (uVar3 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar3;
LAB_0c94831a:
        puVar6 = (uint *)piVar13[1];
        if (puVar16 != puVar6) {
          if (puVar17 <= puVar6) {
            puVar6 = (uint *)((int)puVar6 - (int)puVar17 * ((uint)puVar6 / (uint)puVar17));
          }
          if (puVar18 == puVar6) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        puVar6 = (uint *)piVar13[2];
        if ((uint *)*puVar14 != puVar6) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      do {
        if (puVar16 == (uint *)piVar13[1]) {
          puVar6 = (uint *)*puVar14;
          if ((uint *)piVar13[2] == puVar6) goto joined_r0x0c949120;
          piVar13 = (int *)*piVar13;
        }
        else {
          puVar6 = (uint *)((uint)puVar5 & (uint)piVar13[1]);
          if (puVar18 != puVar6) goto LAB_0c94913e;
          piVar13 = (int *)*piVar13;
        }
        if (piVar13 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)puVar17 * fVar21;
    puVar6 = puVar5;
    if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar16 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((uint *)0x1 < puVar16) {
    if (puVar16 == (uint *)0x0) {
      puVar16 = (uint *)0x1;
    }
    puVar5 = (uint *)((int)puVar16 + -1);
    if (((uint)puVar5 & (uint)puVar16) != 0) goto LAB_0c949452;
    goto LAB_0c949026;
  }
  puVar10 = (undefined4 *)FUN_0c689664(8);
  iVar2 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar2 != 0) {
    puVar16 = (uint *)0x2;
    goto LAB_0c94903c;
  }
  puVar16 = (uint *)0x2;
  *puVar10 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c949052;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar8 = unaff_r11;
  while (unaff_r11 = puVar6, unaff_r11 != (uint *)0x0) {
    puVar6 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar8 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  puVar6 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar16;
  puVar16 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar16;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar16 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar3 = (int)unaff_r5 - 1;
      puVar6 = (uint *)((uint)unaff_r5 & uVar3);
      if (puVar6 == (uint *)0x0) {
        puVar5 = (uint *)((uint)puVar16 & uVar3);
      }
      else {
        puVar5 = puVar16;
        if (unaff_r5 <= puVar16) {
          puVar5 = (uint *)((int)puVar16 - (int)unaff_r5 * ((uint)puVar16 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar5 << 2);
      piVar13 = *(int **)(*unaff_r4 + (int)puVar5 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (puVar6 == (uint *)0x0) {
          do {
            while (puVar16 != (uint *)piVar13[1]) {
              puVar6 = (uint *)((uint)piVar13[1] & uVar3);
              if ((puVar5 != puVar6) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c948654;
            }
            puVar6 = (uint *)piVar13[2];
            if (puVar16 == puVar6) goto LAB_0c94859c;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar13[1];
            if (puVar16 == puVar6) {
              puVar6 = (uint *)piVar13[2];
              if (puVar16 == puVar6) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
              }
              if (puVar5 != puVar6) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar13 = (int *)FUN_0c689664(0x24);
    puVar5 = (uint *)(piVar13 + 2);
    if (puVar5 != (uint *)0x0) {
      uVar3 = unaff_r11[-6];
      piVar13[2] = unaff_r11[-7];
      uVar4 = unaff_r11[-5];
      piVar13[3] = uVar3;
      piVar13[4] = uVar4;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar6 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (puVar6 < (uint *)0xb) {
          *(char *)(piVar13 + 5) = (char)((int)puVar6 << 1);
          uVar3 = (int)piVar13 + 0x15;
        }
        else {
          bVar20 = (uint *)0xffffffee < puVar6;
          bVar19 = puVar6 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar5;
          if ((uint *)0xffffffef < puVar6) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = puVar6;
          *(uint *)(unaff_r7 + 0x10) = (uint)(puVar6 + 4) & 0xfffffff0;
          uVar3 = FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
          uVar4 = *(uint *)(unaff_r7 + 0x10);
          puVar5 = *(uint **)(unaff_r7 + 4);
          puVar6 = *(uint **)(unaff_r7 + 8);
          puVar5[4] = (uint)puVar6;
          puVar5[5] = uVar3;
          puVar5[3] = uVar4 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar5;
        func_0x0ca00680(uVar3,*(undefined4 *)(unaff_r7 + 0x14),(int)puVar6 + 1);
        puVar5 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar3 = unaff_r11[-3];
        uVar4 = unaff_r11[-2];
        piVar13[5] = unaff_r11[-4];
        piVar13[6] = uVar3;
        piVar13[7] = uVar4;
      }
      puVar6 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar5 + 6) = (byte)unaff_r11[-1];
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    piVar13[1] = (int)puVar16;
    *piVar13 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar5 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar2 = *unaff_r4;
LAB_0c9486ca:
      puVar10 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)piVar13;
      *piVar13 = iVar9;
      *(undefined4 *)(iVar2 + (int)unaff_r9) = 0x2013d978;
      if (*piVar13 != 0) {
        puVar16 = *(uint **)(*piVar13 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)unaff_r5 * ((uint)puVar16 / (uint)unaff_r5));
        }
        puVar6 = (uint *)*unaff_r4;
        puVar6[(int)puVar16] = (uint)piVar13;
      }
    }
    else {
      puVar5 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar5 = (uint *)((int)puVar5 + 1);
      }
LAB_0c948712:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r9 < puVar5) {
        unaff_r9 = puVar5;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar2 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar10 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r9 * 4 != iVar2);
        puVar6 = (uint *)unaff_r4[2];
        if (puVar6 != (uint *)0x0) {
          uVar3 = (int)unaff_r9 - 1;
          puVar5 = (uint *)puVar6[1];
          if (((uint)unaff_r9 & uVar3) != 0) {
            if (unaff_r9 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)unaff_r9 * ((uint)puVar5 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar5 * 4) = 0x2013d978;
            puVar17 = (uint *)*puVar6;
joined_r0x0c9487ac:
            puVar15 = puVar6;
            if (puVar17 != (uint *)0x0) {
              do {
                puVar6 = puVar17;
                puVar8 = (uint *)puVar6[1];
                if (unaff_r9 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * ((uint)puVar8 / (uint)unaff_r9));
                }
                if (puVar8 != puVar5) {
                  if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar8 * 4) = puVar15;
                }
                puVar17 = (uint *)*puVar6;
                puVar15 = puVar6;
                puVar5 = puVar8;
                if ((uint *)*puVar6 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar5 & uVar3) * 4) = 0x2013d978;
          uVar4 = (uint)puVar5 & uVar3;
          puVar5 = (uint *)*puVar6;
          while (puVar17 = puVar5, puVar17 != (uint *)0x0) {
            uVar11 = puVar17[1] & uVar3;
            if (uVar11 != uVar4) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar11 * 4) = puVar6;
              }
              else {
                *puVar6 = *puVar17;
                *puVar17 = **(uint **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar17;
                puVar17 = puVar6;
                uVar11 = uVar4;
              }
            }
            uVar4 = uVar11;
            puVar6 = puVar17;
            puVar5 = (uint *)*puVar17;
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
          bVar20 = (uint *)0x3fffffff < unaff_r9;
          bVar19 = unaff_r9 == (uint *)0x40000000;
          if (!bVar20) {
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar2 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar2 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar2,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar10 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            puVar6 = (uint *)unaff_r4[2];
            if (puVar6 != (uint *)0x0) {
              uVar3 = 0;
              puVar5 = (uint *)puVar6[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
          puVar5 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar17 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar17) {
LAB_0c948ad4:
              puVar5 = puVar17;
              if (unaff_r5 <= puVar17) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                iVar2 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar2 == 0) {
                  unaff_r4[1] = 0;
                  iVar2 = 0;
                }
                else {
                  FUN_0c688864(iVar2,unaff_r4[1] << 2);
                  iVar2 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)puVar16 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar20 = (uint *)0x3fffffff < puVar5;
            bVar19 = puVar5 == (uint *)0x40000000;
            if (bVar20) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar17) {
              puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar17 + -1));
              puVar17 = (uint *)(1 << ((uint)puVar6 & 0xff));
              if (unaff_r9 < puVar17) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar17 <= unaff_r9) goto LAB_0c948e76;
            puVar5 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar5;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar5 * 4);
          iVar2 = *unaff_r4;
          uVar3 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar10;
          if (iVar2 == 0) {
            unaff_r4[1] = uVar3;
          }
          else {
            iVar9 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar3;
            FUN_0c688864(iVar2,iVar9 << 2);
            uVar3 = *(uint *)(unaff_r7 + 0x14);
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar3;
          }
          uVar4 = 0;
          *puVar10 = 0;
          if (uVar3 == 1) {
            puVar6 = (uint *)unaff_r4[2];
            if (puVar6 != (uint *)0x0) {
              uVar11 = puVar6[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)puVar5 * 4 - iVar2 != 0);
            puVar6 = (uint *)unaff_r4[2];
            if (puVar6 != (uint *)0x0) {
              uVar4 = uVar3 - 1;
              uVar11 = puVar6[1];
              if ((uVar4 & uVar3) != 0) {
                if (uVar3 <= uVar11) {
                  uVar11 = uVar11 - uVar3 * (uVar11 / uVar3);
                }
                *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d978;
                puVar17 = (uint *)*puVar6;
                puVar5 = puVar6;
joined_r0x0c948a74:
                puVar6 = puVar5;
                if (puVar17 != (uint *)0x0) {
                  do {
                    puVar6 = puVar17;
                    uVar4 = puVar6[1];
                    if (uVar3 <= uVar4) {
                      uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
                    }
                    if (uVar4 != uVar11) {
                      if (*(int *)(*unaff_r4 + uVar4 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar4 * 4) = puVar5;
                    }
                    puVar17 = (uint *)*puVar6;
                    puVar5 = puVar6;
                    uVar11 = uVar4;
                    if ((uint *)*puVar6 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar11 & uVar4) * 4) = 0x2013d978;
              uVar3 = uVar11 & uVar4;
              puVar5 = (uint *)*puVar6;
              while (puVar17 = puVar5, puVar17 != (uint *)0x0) {
                uVar11 = puVar17[1] & uVar4;
                if (uVar11 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar11 * 4) = puVar6;
                  }
                  else {
                    *puVar6 = *puVar17;
                    *puVar17 = **(uint **)(*unaff_r4 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar17;
                    puVar17 = puVar6;
                    uVar11 = uVar3;
                  }
                }
                uVar3 = uVar11;
                puVar6 = puVar17;
                puVar5 = (uint *)*puVar17;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar2 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar16 = (uint *)((uint)puVar16 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)puVar16 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar16 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)puVar16 - (int)unaff_r5 * ((uint)puVar16 / (uint)unaff_r5)) * 4);
      puVar10 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      puVar6 = (uint *)*puVar10;
      *piVar13 = (int)puVar6;
      *puVar10 = piVar13;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar16 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar16 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar15 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r4 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar8 * 4) = puVar6;
  puVar17 = (uint *)*puVar15;
  puVar6 = puVar15;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar5 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r4 + uVar4 * 4);
  **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar6;
  puVar17 = (uint *)*puVar5;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  puVar8 = unaff_r11 + 7;
  puVar16 = *(uint **)(unaff_r7 + 0xc);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  puVar6 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if (-1 < (int)puVar6) goto LAB_0c9485be;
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
  unaff_r11 = puVar8;
  if (-1 < (int)puVar5 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar17 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar2 = unaff_r7 + 0xed;
  }
  else {
    bVar20 = (uint *)0xffffffee < puRam2013d968;
    bVar19 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar6 = puRam2013d968 + 4;
    iVar2 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar6 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar17;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
  }
  func_0x0ca00680(iVar2,unaff_r9,(int)puVar17 + 1);
  goto LAB_0c9485ee;
LAB_0c948312:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c94913c:
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar17 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar15 = (uint *)((int)puVar17 * 2);
  if (puVar17 < (uint *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    puVar16 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (puVar16 < (uint *)((int)puVar15 + 1)) {
      puVar16 = (uint *)((int)puVar15 + 1);
    }
    puVar5 = (uint *)((int)puVar16 + -1);
    if (((uint)puVar5 & (uint)puVar16) == 0) goto LAB_0c949026;
LAB_0c949452:
    puVar16 = (uint *)FUN_0c14b6ec(puVar16);
    puVar17 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar17 < puVar16) goto LAB_0c949026;
    if (puVar17 <= puVar16) goto LAB_0c9490e2;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    puVar5 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar3 != 0) {
      puVar15 = (uint *)((int)puVar15 + 1);
    }
    puVar16 = puVar15;
    if (puVar15 < puVar5) {
      puVar16 = puVar5;
    }
    if (puVar16 != (uint *)0x1) {
      puVar5 = (uint *)((int)puVar16 + -1);
      if (((uint)puVar5 & (uint)puVar16) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    puVar16 = (uint *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar15 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  unaff_r10 = puVar16;
  if ((puVar17 < (uint *)0x3) ||
     (puVar5 = (uint *)((int)puVar17 + -1), ((uint)puVar5 & (uint)puVar17) != 0)) {
    puVar15 = (uint *)FUN_0c14b6ec();
    if (puVar15 <= puVar16) goto LAB_0c9491e0;
  }
  else {
    if (puVar15 < (uint *)0x2) {
      if (puVar16 < puVar15) {
        unaff_r10 = (uint *)0x1;
LAB_0c9494ce:
        unaff_r6 = (int)unaff_r10 << 2;
        param_1 = (undefined4 *)FUN_0c689664(unaff_r6);
        goto code_r0x0c9494d8;
      }
LAB_0c9491e0:
      if (puVar16 == (uint *)0x0) {
        iVar2 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar2 == 0) {
          unaff_r4[1] = 0;
          iVar2 = 0;
        }
        else {
          FUN_0c688864(iVar2,unaff_r4[1] << 2);
          iVar2 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        puVar17 = (uint *)0x0;
        puVar5 = (uint *)0xffffffff;
        puVar16 = (uint *)unaff_r11[1];
LAB_0c949210:
        puVar16 = (uint *)((uint)puVar16 & (uint)puVar5);
        puVar10 = *(undefined4 **)(iVar2 + (int)puVar16 * 4);
        uVar3 = 0;
        goto joined_r0x0c94910a;
      }
      goto LAB_0c9494c6;
    }
    puVar5 = (uint *)(0x20 - LZCOUNT((int)puVar15 + -1));
    puVar15 = (uint *)(1 << ((uint)puVar5 & 0xff));
    if (puVar15 <= puVar16) goto LAB_0c9494c6;
  }
  unaff_r10 = puVar15;
  if (puVar17 <= puVar15) goto LAB_0c9490de;
LAB_0c9494c6:
  bVar20 = (uint *)0x3fffffff < unaff_r10;
  bVar19 = unaff_r10 == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
  goto LAB_0c9494ce;
LAB_0c9497e0:
  iVar2 = *unaff_r4;
  uVar3 = (uint)puVar17 & (uint)puVar5;
  goto LAB_0c9490f2;
LAB_0c949026:
  bVar20 = (uint *)0x3fffffff < puVar16;
  bVar19 = puVar16 == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar16 << 2);
  iVar2 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar2 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar2,unaff_r4[1] << 2);
    puVar10 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)puVar16;
  *puVar10 = 0;
  if (puVar16 == (uint *)0x1) {
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c9490de;
    uVar3 = 0;
    puVar6 = (uint *)piVar13[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar16 * 4 - iVar2 != 0);
  piVar13 = (int *)unaff_r4[2];
  if (piVar13 == (int *)0x0) goto LAB_0c9490de;
  uVar3 = (int)puVar16 - 1;
  puVar6 = (uint *)piVar13[1];
  if ((uVar3 & (uint)puVar16) != 0) {
    if (puVar16 <= puVar6) {
      puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar6 * 4) = 0x2013d978;
    piVar12 = (int *)*piVar13;
joined_r0x0c94908e:
    if (piVar12 != (int *)0x0) {
      do {
        piVar7 = piVar12;
        puVar5 = (uint *)piVar7[1];
        if (puVar16 <= puVar5) {
          puVar5 = (uint *)((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
        }
        if (puVar5 != puVar6) {
          if (*(int *)(*unaff_r4 + (int)puVar5 * 4) != 0) goto code_r0x0c9490a4;
          *(int **)(*unaff_r4 + (int)puVar5 * 4) = piVar13;
        }
        piVar12 = (int *)*piVar7;
        puVar6 = puVar5;
        piVar13 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9490de;
  }
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar6 & uVar3) * 4) = 0x2013d978;
  uVar4 = (uint)puVar6 & uVar3;
  piVar12 = (int *)*piVar13;
  while (piVar7 = piVar12, piVar7 != (int *)0x0) {
    uVar11 = piVar7[1] & uVar3;
    if (uVar11 != uVar4) {
      if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar11 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar7;
        *piVar7 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
        **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar7;
        piVar7 = piVar13;
        uVar11 = uVar4;
      }
    }
    uVar4 = uVar11;
    piVar13 = piVar7;
    piVar12 = (int *)*piVar7;
  }
  goto LAB_0c9490de;
LAB_0c949b04:
  FUN_0c688864(piVar13,0x24);
  piVar13 = piVar12;
  do {
    if (piVar13 == (int *)0x0) {
LAB_0c949b34:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar4 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar13;
    if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
    FUN_0c688864(piVar13,0x24);
    piVar13 = piVar12;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar13;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar2 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar13 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar13;
  } while( true );
code_r0x0c9490a4:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)puVar5 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar5 * 4) = piVar7;
  piVar12 = (int *)*piVar13;
  goto joined_r0x0c94908e;
LAB_0c948386:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  puVar6 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if ((int)puVar6 < 0) goto LAB_0c9483aa;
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
  unaff_r11 = puVar8;
  if ((int)puVar5 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar5 = puRam2013d96c;
  puVar6 = puRam2013d968;
  *puVar16 = uRam2013d964;
  puVar16[1] = (uint)puVar6;
  puVar16[2] = (uint)puVar5;
  unaff_r11 = puVar8;
LAB_0c9485ee:
  unaff_r4 = (int *)0x2013d964;
  uVar1 = FUN_0c8cb898();
  FUN_0c946674(puVar16,0x2013d984,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar15 = puRam2013d96c;
  puVar17 = puRam2013d968;
  puVar5 = (uint *)(uRam2013d964 & 0xff);
  puVar6 = (uint *)((int)puVar5 << 0x1f);
  if ((int)puVar6 < 0) {
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar2 = unaff_r7 + 0xed;
    }
    else {
      bVar20 = (uint *)0xffffffee < puRam2013d968;
      bVar19 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) {
LAB_0c949a84:
        uVar24 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar13 = (int *)puRam0000001b;
        uVar4 = uRam00000017;
        iVar2 = iRam00000013;
        iVar9 = (int)((ulonglong)uVar24 >> 0x20);
        uVar3 = (uint)uVar24;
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
              uVar3 = piVar13[1];
              if ((uVar4 & uVar4 - 1) == 0) {
                uVar3 = uVar3 & uVar4 - 1;
              }
              else if (uVar4 <= uVar3) {
                uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
              }
              *(int ***)(iVar2 + uVar3 * 4) = &piStack_1c;
              if (iRam0000001f != 0) {
                uVar3 = *(uint *)((int)puRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar3 = uVar3 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar3) {
                  uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
              }
            }
            piStack_10 = unaff_r4;
            puStack_c = unaff_r5;
            if (piVar13 == (int *)0x0) goto LAB_0c949b34;
            piVar12 = (int *)*piVar13;
            if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
            goto LAB_0c949b04;
          }
          *(int **)(unaff_r7 + 0xc) = unaff_r4;
          puRam0000001b = puVar5;
          *(int *)(unaff_r7 + 0x10) = iVar9;
          if (iVar9 != 0) {
            puVar16 = (uint *)unaff_r4[1];
            if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
              puVar16 = (uint *)((uint)puVar16 & (int)puVar6 - 1U);
            }
            else if (puVar6 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6));
            }
            unaff_r5[(int)puVar16] = unaff_r7 + 0xc;
            if (iRam0000001f != 0) {
              uVar3 = puRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar3 = uVar3 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar3) {
                uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
            }
            unaff_r4 = *(int **)(unaff_r7 + 0xc);
          }
          if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
          piVar13 = (int *)*unaff_r4;
          if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
          goto LAB_0c949bd0;
        }
LAB_0c9499a4:
        puVar5[(uint)puVar16 & uVar3] = 0x2013d978;
        uVar4 = (uint)puVar16 & uVar3;
        puVar16 = (uint *)*puVar6;
        while (puVar5 = puVar16, puVar5 != (uint *)0x0) {
          uVar11 = puVar5[1] & uVar3;
          if (uVar11 != uVar4) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar11 * 4) = puVar6;
            }
            else {
              *puVar6 = *puVar5;
              *puVar5 = **(uint **)(*unaff_r4 + uVar11 * 4);
              **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar5;
              puVar5 = puVar6;
              uVar11 = uVar4;
            }
          }
          uVar4 = uVar11;
          puVar6 = puVar5;
          puVar16 = (uint *)*puVar5;
        }
        goto LAB_0c9490de;
      }
      puVar6 = puRam2013d968 + 4;
      iVar2 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar6 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar17;
      *(int *)(unaff_r7 + 0xf4) = iVar2;
    }
    func_0x0ca00680(iVar2,puVar15,(int)puVar17 + 1);
  }
  else {
    *puVar16 = uRam2013d964;
    puVar16[1] = (uint)puVar17;
    puVar16[2] = (uint)puVar15;
  }
  uVar1 = FUN_0c8cb898();
  FUN_0c947238(puVar16,0x2013d970,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


