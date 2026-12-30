// FUN_0c949810 @ 0xc949810  (thumb)

void FUN_0c949810(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar14;
  uint *puVar15;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar16;
  uint *unaff_r9;
  uint *unaff_r11;
  uint *puVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint *puVar23;
  undefined8 uVar24;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c949810:
  *(char *)(unaff_r7 + 0xec) = (char)((int)unaff_r5 << 1);
  iVar3 = unaff_r7 + 0xed;
LAB_0c94843e:
  func_0x0ca00680(iVar3,unaff_r9,(int)unaff_r5 + 1);
LAB_0c9485ee:
  uVar2 = FUN_0c8cb898();
  FUN_0c946674(unaff_r6,0x2013d984,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar10 = (uint *)(uint)(byte)*unaff_r4;
  puVar6 = (uint *)((int)puVar10 << 0x1f);
  if ((int)puVar6 < 0) {
    unaff_r5 = (uint *)unaff_r4[1];
    uVar4 = unaff_r4[2];
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)unaff_r5 << 1);
      iVar3 = unaff_r7 + 0xed;
    }
    else {
      bVar19 = (uint *)0xffffffee < unaff_r5;
      bVar18 = unaff_r5 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < unaff_r5) {
LAB_0c949a84:
        uVar24 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar9 = (int *)puRam0000001b;
        uVar4 = uRam00000017;
        iVar3 = iRam00000013;
        iVar5 = (int)((ulonglong)uVar24 >> 0x20);
        uVar7 = (uint)uVar24;
        if (!bVar19 || bVar18) {
LAB_0c9499a4:
          puVar10[(uint)unaff_r6 & uVar7] = 0x2013d978;
          uVar4 = (uint)unaff_r6 & uVar7;
          puVar10 = (uint *)*puVar6;
          while (puVar16 = puVar10, puVar16 != (uint *)0x0) {
            uVar13 = puVar16[1] & uVar7;
            if (uVar13 != uVar4) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar13 * 4) = puVar6;
              }
              else {
                *puVar6 = *puVar16;
                *puVar16 = **(uint **)(*unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar16;
                puVar16 = puVar6;
                uVar13 = uVar4;
              }
            }
            uVar4 = uVar13;
            puVar6 = puVar16;
            puVar10 = (uint *)*puVar16;
          }
LAB_0c9490de:
          puVar16 = (uint *)unaff_r4[1];
LAB_0c9490e2:
          puVar8 = (uint *)((int)puVar16 + -1);
          puVar10 = (uint *)unaff_r11[1];
          uVar7 = *unaff_r4;
          uVar4 = (uint)puVar16 & (uint)puVar8;
LAB_0c9490f2:
          if (uVar4 == 0) goto LAB_0c949210;
          if (puVar16 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar16 * ((uint)puVar10 / (uint)puVar16));
          }
          puVar12 = *(undefined4 **)(uVar7 + (int)puVar10 * 4);
joined_r0x0c94910a:
          if (puVar12 == (undefined4 *)0x0) {
            *unaff_r11 = unaff_r4[2];
            unaff_r4[2] = (uint)unaff_r11;
            *(undefined4 *)(*unaff_r4 + (int)puVar10 * 4) = 0x2013d978;
            if (*unaff_r11 != 0) {
              puVar6 = *(uint **)(*unaff_r11 + 4);
              if (uVar4 == 0) {
                puVar6 = (uint *)((uint)puVar6 & (uint)puVar8);
              }
              else if (puVar16 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
              }
              puVar8 = (uint *)*unaff_r4;
              puVar8[(int)puVar6] = (uint)unaff_r11;
            }
          }
          else {
            puVar8 = (uint *)*puVar12;
            *unaff_r11 = (uint)puVar8;
            *puVar12 = unaff_r11;
          }
          unaff_r4[3] = unaff_r4[3] + 1;
          puVar6 = puVar8;
          puVar23 = unaff_r9;
          puVar11 = unaff_r11;
joined_r0x0c949120:
          unaff_r11 = unaff_r5;
          if (unaff_r11 == (uint *)0x0) {
            unaff_r6 = *(uint **)(unaff_r7 + 0xc);
            if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
            goto LAB_0c948386;
          }
          unaff_r9 = puVar23 + 7;
          if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
            puVar6 = (uint *)*unaff_r11;
            unaff_r6 = *(uint **)(unaff_r7 + 0xc);
            if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
            goto LAB_0c94834a;
          }
          puVar15 = unaff_r11 + 2;
          unaff_r11[2] = *puVar23;
          unaff_r11[3] = puVar23[1];
          unaff_r11[4] = puVar23[2];
          *(uint **)(unaff_r7 + 0x14) = unaff_r9;
          FUN_0c15daf8(unaff_r11 + 5,puVar23 + 3);
          puVar10 = (uint *)*puVar15;
          *(char *)(unaff_r11 + 8) = (char)puVar23[6];
          unaff_r5 = (uint *)*unaff_r11;
          unaff_r11[1] = (uint)puVar10;
          puVar16 = (uint *)unaff_r4[1];
          if (puVar16 != (uint *)0x0) {
            puVar8 = (uint *)((int)puVar16 + -1);
            uVar4 = (uint)puVar16 & (uint)puVar8;
            if (uVar4 == 0) {
              uVar7 = *unaff_r4;
              puVar17 = (uint *)((uint)puVar10 & (uint)puVar8);
              puVar12 = *(undefined4 **)(uVar7 + (int)puVar17 * 4);
            }
            else {
              puVar17 = puVar10;
              if (puVar16 <= puVar10) {
                puVar17 = (uint *)((int)puVar10 - (int)puVar16 * ((uint)puVar10 / (uint)puVar16));
              }
              uVar7 = *unaff_r4;
              puVar12 = *(undefined4 **)(uVar7 + (int)puVar17 * 4);
            }
            if ((puVar12 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar12, piVar9 != (int *)0x0))
            {
              puVar11 = unaff_r11;
              if (uVar4 != 0) {
                *(uint *)(unaff_r7 + 0x10) = uVar4;
LAB_0c94831a:
                puVar6 = (uint *)piVar9[1];
                if (puVar10 != puVar6) {
                  if (puVar16 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                  }
                  if (puVar17 == puVar6) goto LAB_0c948312;
                  goto LAB_0c94913c;
                }
                puVar6 = (uint *)piVar9[2];
                puVar23 = unaff_r9;
                if ((uint *)*puVar15 != puVar6) goto LAB_0c948312;
                goto joined_r0x0c949120;
              }
              do {
                if (puVar10 == (uint *)piVar9[1]) {
                  puVar6 = (uint *)*puVar15;
                  puVar23 = unaff_r9;
                  if ((uint *)piVar9[2] == puVar6) goto joined_r0x0c949120;
                  piVar9 = (int *)*piVar9;
                }
                else {
                  puVar6 = (uint *)((uint)puVar8 & (uint)piVar9[1]);
                  if (puVar17 != puVar6) goto LAB_0c94913e;
                  piVar9 = (int *)*piVar9;
                }
                if (piVar9 == (int *)0x0) goto LAB_0c94913e;
              } while( true );
            }
            fVar20 = (float)unaff_r4[4];
            fVar22 = (float)(unaff_r4[3] + 1);
            fVar21 = (float)puVar16 * fVar20;
            puVar6 = puVar8;
            if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21)))
            goto LAB_0c949166;
            goto LAB_0c9490f2;
          }
          fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
          unaff_r6 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((uint *)0x1 < unaff_r6) {
            if (unaff_r6 == (uint *)0x0) {
              unaff_r6 = (uint *)0x1;
            }
            puVar10 = (uint *)((int)unaff_r6 + -1);
            uVar4 = (uint)puVar10 & (uint)unaff_r6;
            goto joined_r0x0c949022;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          uVar4 = *unaff_r4;
          *unaff_r4 = (uint)puVar12;
          if (uVar4 != 0) {
            unaff_r6 = (uint *)0x2;
            goto LAB_0c94903c;
          }
          unaff_r6 = (uint *)0x2;
          *puVar12 = 0;
          unaff_r4[1] = 2;
          goto LAB_0c949052;
        }
        if (bVar19) {
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_1c = (int *)puRam0000001b;
          puRam0000001b = (uint *)0x0;
          if (iStack_18 != 0) {
            uVar7 = piVar9[1];
            if ((uVar4 & uVar4 - 1) == 0) {
              uVar7 = uVar7 & uVar4 - 1;
            }
            else if (uVar4 <= uVar7) {
              uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
            }
            *(int ***)(iVar3 + uVar7 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar7 = *(uint *)((int)puRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar7 = uVar7 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar7) {
                uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
            }
          }
          puStack_10 = unaff_r4;
          puStack_c = unaff_r5;
          if (piVar9 == (int *)0x0) goto LAB_0c949b34;
          piVar14 = (int *)*piVar9;
          if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
          goto LAB_0c949b04;
        }
        *(uint **)(unaff_r7 + 0xc) = unaff_r4;
        puRam0000001b = puVar10;
        *(int *)(unaff_r7 + 0x10) = iVar5;
        if (iVar5 != 0) {
          puVar10 = (uint *)unaff_r4[1];
          if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
            puVar10 = (uint *)((uint)puVar10 & (int)puVar6 - 1U);
          }
          else if (puVar6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
          }
          unaff_r5[(int)puVar10] = unaff_r7 + 0xc;
          if (iRam0000001f != 0) {
            uVar4 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar4 = uVar4 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar4) {
              uVar4 = uVar4 - uRam00000017 * (uVar4 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar4 * 4) = 0x1b;
          }
          unaff_r4 = *(uint **)(unaff_r7 + 0xc);
        }
        if (unaff_r4 == (uint *)0x0) goto LAB_0c949c00;
        puVar6 = (uint *)*unaff_r4;
        if ((int)((uint)(byte)unaff_r4[5] << 0x1f) < 0) goto LAB_0c949be8;
        goto LAB_0c949bd0;
      }
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = unaff_r5;
      *(int *)(unaff_r7 + 0xf4) = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,(int)unaff_r5 + 1);
  }
  else {
    uVar4 = unaff_r4[1];
    uVar7 = unaff_r4[2];
    *unaff_r6 = *unaff_r4;
    unaff_r6[1] = uVar4;
    unaff_r6[2] = uVar7;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c947238(unaff_r6,0x2013d970,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar11 = unaff_r11;
  while (unaff_r11 = puVar6, unaff_r11 != (uint *)0x0) {
    puVar6 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar11 = unaff_r11;
  }
  puVar23 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  puVar6 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = unaff_r6;
  puVar10 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar10;
    unaff_r5 = (uint *)unaff_r4[1];
    unaff_r6 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar4 = (int)unaff_r5 - 1;
      puVar6 = (uint *)((uint)unaff_r5 & uVar4);
      if (puVar6 == (uint *)0x0) {
        puVar10 = (uint *)((uint)unaff_r6 & uVar4);
      }
      else {
        puVar10 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          puVar10 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar10 << 2);
      piVar9 = *(int **)(*unaff_r4 + (int)puVar10 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if (puVar6 == (uint *)0x0) {
          do {
            while (unaff_r6 != (uint *)piVar9[1]) {
              puVar6 = (uint *)((uint)piVar9[1] & uVar4);
              if ((puVar10 != puVar6) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c948654;
            }
            puVar6 = (uint *)piVar9[2];
            if (unaff_r6 == puVar6) goto LAB_0c94859c;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar9[1];
            if (unaff_r6 == puVar6) {
              puVar6 = (uint *)piVar9[2];
              if (unaff_r6 == puVar6) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
              }
              if (puVar10 != puVar6) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    puVar16 = (uint *)FUN_0c689664(0x24);
    puVar10 = puVar16 + 2;
    if (puVar10 != (uint *)0x0) {
      uVar4 = unaff_r11[-6];
      puVar16[2] = unaff_r11[-7];
      uVar7 = unaff_r11[-5];
      puVar16[3] = uVar4;
      puVar16[4] = uVar7;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar6 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (puVar6 < (uint *)0xb) {
          *(char *)(puVar16 + 5) = (char)((int)puVar6 << 1);
          uVar4 = (int)puVar16 + 0x15;
        }
        else {
          bVar19 = (uint *)0xffffffee < puVar6;
          bVar18 = puVar6 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar10;
          if ((uint *)0xffffffef < puVar6) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = puVar6;
          *(uint *)(unaff_r7 + 0x10) = (uint)(puVar6 + 4) & 0xfffffff0;
          uVar4 = FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
          uVar7 = *(uint *)(unaff_r7 + 0x10);
          puVar10 = *(uint **)(unaff_r7 + 4);
          puVar6 = *(uint **)(unaff_r7 + 8);
          puVar10[4] = (uint)puVar6;
          puVar10[5] = uVar4;
          puVar10[3] = uVar7 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar10;
        func_0x0ca00680(uVar4,*(undefined4 *)(unaff_r7 + 0x14),(int)puVar6 + 1);
        puVar10 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar4 = unaff_r11[-3];
        uVar7 = unaff_r11[-2];
        puVar16[5] = unaff_r11[-4];
        puVar16[6] = uVar4;
        puVar16[7] = uVar7;
      }
      puVar6 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar10 + 6) = (byte)unaff_r11[-1];
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)unaff_r5 * fVar20;
    puVar16[1] = (uint)unaff_r6;
    *puVar16 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c948712;
      }
      uVar4 = *unaff_r4;
LAB_0c9486ca:
      puVar12 = *(undefined4 **)(uVar4 + (int)unaff_r9);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      uVar7 = unaff_r4[2];
      unaff_r4[2] = (uint)puVar16;
      *puVar16 = uVar7;
      *(undefined4 *)(uVar4 + (int)unaff_r9) = 0x2013d978;
      if (*puVar16 != 0) {
        puVar10 = *(uint **)(*puVar16 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)unaff_r5 * ((uint)puVar10 / (uint)unaff_r5));
        }
        puVar6 = (uint *)*unaff_r4;
        puVar6[(int)puVar10] = (uint)puVar16;
      }
    }
    else {
      puVar10 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c948712:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (unaff_r9 < puVar10) {
        unaff_r9 = puVar10;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        uVar4 = *unaff_r4;
        *unaff_r4 = (uint)puVar12;
        if (uVar4 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar12 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r9 * 4 != iVar3);
        puVar6 = (uint *)unaff_r4[2];
        if (puVar6 != (uint *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          puVar10 = (uint *)puVar6[1];
          if (((uint)unaff_r9 & uVar4) != 0) {
            if (unaff_r9 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)unaff_r9 * ((uint)puVar10 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar10 * 4) = 0x2013d978;
            puVar8 = (uint *)*puVar6;
joined_r0x0c9487ac:
            puVar23 = puVar6;
            if (puVar8 != (uint *)0x0) {
              do {
                puVar6 = puVar8;
                puVar11 = (uint *)puVar6[1];
                if (unaff_r9 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)unaff_r9 * ((uint)puVar11 / (uint)unaff_r9)
                                    );
                }
                if (puVar11 != puVar10) {
                  if (*(int *)(*unaff_r4 + (int)puVar11 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar11 * 4) = puVar23;
                }
                puVar8 = (uint *)*puVar6;
                puVar23 = puVar6;
                puVar10 = puVar11;
                if ((uint *)*puVar6 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & uVar4) * 4) = 0x2013d978;
          uVar7 = (uint)puVar10 & uVar4;
          puVar10 = (uint *)*puVar6;
          while (puVar8 = puVar10, puVar8 != (uint *)0x0) {
            uVar13 = puVar8[1] & uVar4;
            if (uVar13 != uVar7) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar13 * 4) = puVar6;
              }
              else {
                *puVar6 = *puVar8;
                *puVar8 = **(uint **)(*unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar8;
                puVar8 = puVar6;
                uVar13 = uVar7;
              }
            }
            uVar7 = uVar13;
            puVar6 = puVar8;
            puVar10 = (uint *)*puVar8;
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar10 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar10 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar19 = (uint *)0x3fffffff < unaff_r9;
          bVar18 = unaff_r9 == (uint *)0x40000000;
          if (!bVar19) {
            puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            uVar4 = *unaff_r4;
            *unaff_r4 = (uint)puVar12;
            if (uVar4 != 0) {
LAB_0c94875a:
              FUN_0c688864(uVar4,unaff_r4[1] << 2);
              puVar12 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (uint)unaff_r9;
            *puVar12 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            puVar6 = (uint *)unaff_r4[2];
            if (puVar6 != (uint *)0x0) {
              uVar4 = 0;
              puVar10 = (uint *)puVar6[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar20 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar8 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          puVar10 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar8 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar8) {
LAB_0c948ad4:
              puVar10 = puVar8;
              if (unaff_r5 <= puVar8) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                uVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (uVar4 == 0) {
                  unaff_r4[1] = 0;
                  uVar4 = 0;
                }
                else {
                  FUN_0c688864(uVar4,unaff_r4[1] << 2);
                  uVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)unaff_r6 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar19 = (uint *)0x3fffffff < puVar10;
            bVar18 = puVar10 == (uint *)0x40000000;
            if (bVar19) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar8) {
              puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar8 + -1));
              puVar8 = (uint *)(1 << ((uint)puVar6 & 0xff));
              if (unaff_r9 < puVar8) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar8 <= unaff_r9) goto LAB_0c948e76;
            puVar10 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar10;
          puVar12 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
          uVar4 = *unaff_r4;
          uVar7 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (uint)puVar12;
          if (uVar4 == 0) {
            unaff_r4[1] = uVar7;
          }
          else {
            uVar13 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar7;
            FUN_0c688864(uVar4,uVar13 << 2);
            uVar7 = *(uint *)(unaff_r7 + 0x14);
            puVar12 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar7;
          }
          uVar4 = 0;
          *puVar12 = 0;
          if (uVar7 == 1) {
            puVar6 = (uint *)unaff_r4[2];
            if (puVar6 != (uint *)0x0) {
              uVar13 = puVar6[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar10 * 4 - iVar3 != 0);
            puVar6 = (uint *)unaff_r4[2];
            if (puVar6 != (uint *)0x0) {
              uVar4 = uVar7 - 1;
              uVar13 = puVar6[1];
              if ((uVar4 & uVar7) != 0) {
                if (uVar7 <= uVar13) {
                  uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
                }
                *(undefined4 *)(*unaff_r4 + uVar13 * 4) = 0x2013d978;
                puVar8 = (uint *)*puVar6;
                puVar10 = puVar6;
joined_r0x0c948a74:
                puVar6 = puVar10;
                if (puVar8 != (uint *)0x0) {
                  do {
                    puVar6 = puVar8;
                    uVar4 = puVar6[1];
                    if (uVar7 <= uVar4) {
                      uVar4 = uVar4 - uVar7 * (uVar4 / uVar7);
                    }
                    if (uVar4 != uVar13) {
                      if (*(int *)(*unaff_r4 + uVar4 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar4 * 4) = puVar10;
                    }
                    puVar8 = (uint *)*puVar6;
                    puVar10 = puVar6;
                    uVar13 = uVar4;
                    if ((uint *)*puVar6 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar13 & uVar4) * 4) = 0x2013d978;
              uVar7 = uVar13 & uVar4;
              puVar10 = (uint *)*puVar6;
              while (puVar8 = puVar10, puVar8 != (uint *)0x0) {
                uVar13 = puVar8[1] & uVar4;
                if (uVar13 != uVar7) {
                  if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar13 * 4) = puVar6;
                  }
                  else {
                    *puVar6 = *puVar8;
                    *puVar8 = **(uint **)(*unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar8;
                    puVar8 = puVar6;
                    uVar13 = uVar7;
                  }
                }
                uVar7 = uVar13;
                puVar6 = puVar8;
                puVar10 = (uint *)*puVar8;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      uVar4 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)unaff_r6 << 2);
        goto LAB_0c9486ca;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar12 = *(undefined4 **)(uVar4 + (int)unaff_r9);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      puVar6 = (uint *)*puVar12;
      *puVar16 = (uint)puVar6;
      *puVar12 = puVar16;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar10 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar10 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar23 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r4 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar11 * 4) = puVar6;
  puVar8 = (uint *)*puVar23;
  puVar6 = puVar23;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar10 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r4 + uVar4 * 4);
  **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar6;
  puVar8 = (uint *)*puVar10;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  unaff_r11 = unaff_r11 + 7;
  bVar1 = *(byte *)(unaff_r7 + 0x168);
  unaff_r6 = *(uint **)(unaff_r7 + 0xc);
  puVar23 = unaff_r9;
  goto joined_r0x0c94838c;
LAB_0c948386:
  bVar1 = *(byte *)(unaff_r7 + 0x168);
  unaff_r11 = puVar11;
joined_r0x0c94838c:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x14c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x14c);
  }
  puVar6 = (uint *)((uint)bVar1 << 0x1f);
  if ((int)puVar6 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x130);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x130);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x114);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x114);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf8);
  }
  unaff_r5 = puRam2013d968;
  unaff_r9 = puRam2013d96c;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
    unaff_r5 = puRam2013d968;
    unaff_r9 = puRam2013d96c;
  }
  puVar10 = (uint *)(uRam2013d964 & 0xff);
  puRam2013d968 = unaff_r5;
  puRam2013d96c = unaff_r9;
  if ((int)puVar10 << 0x1f < 0) {
    unaff_r4 = (uint *)0x2013d964;
    if (unaff_r5 < (uint *)0xb) goto code_r0x0c949810;
    bVar19 = (uint *)0xffffffee < unaff_r5;
    bVar18 = unaff_r5 == (uint *)0xffffffef;
    if (unaff_r5 < (uint *)0xfffffff0) {
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = unaff_r5;
      *(int *)(unaff_r7 + 0xf4) = iVar3;
      goto LAB_0c94843e;
    }
    goto LAB_0c949a84;
  }
  unaff_r4 = (uint *)0x2013d964;
  *unaff_r6 = uRam2013d964;
  unaff_r6[1] = (uint)unaff_r5;
  unaff_r6[2] = (uint)unaff_r9;
  unaff_r9 = puVar23;
  goto LAB_0c9485ee;
LAB_0c948312:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c94913c:
    uVar4 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)puVar16 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar8 = (uint *)((int)puVar16 * 2);
  if (puVar16 < (uint *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (unaff_r6 < (uint *)((int)puVar8 + 1)) {
      unaff_r6 = (uint *)((int)puVar8 + 1);
    }
    puVar10 = (uint *)((int)unaff_r6 + -1);
    uVar4 = (uint)puVar10 & (uint)unaff_r6;
joined_r0x0c949022:
    if (uVar4 == 0) goto LAB_0c949026;
LAB_0c949452:
    unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
    puVar16 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar16 < unaff_r6) goto LAB_0c949026;
    if (puVar16 <= unaff_r6) goto LAB_0c9490e2;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar10 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar4 != 0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    unaff_r6 = puVar8;
    if (puVar8 < puVar10) {
      unaff_r6 = puVar10;
    }
    if (unaff_r6 != (uint *)0x1) {
      puVar10 = (uint *)((int)unaff_r6 + -1);
      if (((uint)puVar10 & (uint)unaff_r6) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    unaff_r6 = (uint *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar23 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar8 = unaff_r6;
  if ((puVar16 < (uint *)0x3) ||
     (puVar10 = (uint *)((int)puVar16 + -1), ((uint)puVar10 & (uint)puVar16) != 0)) {
    puVar23 = (uint *)FUN_0c14b6ec();
    if (puVar23 <= unaff_r6) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar8 = puVar23;
    if (puVar16 <= puVar23) goto LAB_0c9490de;
  }
  else if (puVar23 < (uint *)0x2) {
    if (unaff_r6 < puVar23) {
      puVar8 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (unaff_r6 == (uint *)0x0) {
      uVar4 = *unaff_r4;
      *unaff_r4 = 0;
      if (uVar4 == 0) {
        unaff_r4[1] = 0;
        uVar7 = 0;
      }
      else {
        FUN_0c688864(uVar4,unaff_r4[1] << 2);
        uVar7 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar16 = (uint *)0x0;
      puVar8 = (uint *)0xffffffff;
      puVar10 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar10 = (uint *)((uint)puVar10 & (uint)puVar8);
      puVar12 = *(undefined4 **)(uVar7 + (int)puVar10 * 4);
      uVar4 = 0;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar10 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
    puVar23 = (uint *)(1 << ((uint)puVar10 & 0xff));
    if (unaff_r6 < puVar23) goto FUN_0c9494c0;
  }
  bVar19 = (uint *)0x3fffffff < puVar8;
  bVar18 = puVar8 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar12 = (undefined4 *)FUN_0c689664((int)puVar8 * 4);
  uVar4 = *unaff_r4;
  *unaff_r4 = (uint)puVar12;
  if (uVar4 == 0) {
    unaff_r4[1] = (uint)puVar8;
  }
  else {
    FUN_0c688864(uVar4,unaff_r4[1] << 2);
    puVar12 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (uint)puVar8;
  }
  uVar7 = 0;
  *puVar12 = 0;
  if (puVar8 == (uint *)0x1) {
    puVar6 = (uint *)unaff_r4[2];
    if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
    unaff_r6 = (uint *)puVar6[1];
    goto LAB_0c9499a2;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar8 * 4 != iVar3);
  puVar6 = (uint *)unaff_r4[2];
  if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
  uVar7 = (int)puVar8 - 1;
  unaff_r6 = (uint *)puVar6[1];
  if ((uVar7 & (uint)puVar8) == 0) goto LAB_0c9499a2;
  if (puVar8 <= unaff_r6) {
    unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar8 * ((uint)unaff_r6 / (uint)puVar8));
  }
  *(undefined4 *)(*unaff_r4 + (int)unaff_r6 * 4) = 0x2013d978;
  for (puVar10 = (uint *)*puVar6; puVar10 != (uint *)0x0; puVar10 = (uint *)*puVar10) {
    puVar16 = (uint *)puVar10[1];
    if (puVar8 <= puVar16) {
      puVar16 = (uint *)((int)puVar16 - (int)puVar8 * ((uint)puVar16 / (uint)puVar8));
    }
    if (puVar16 != unaff_r6) {
      if (*(int *)(*unaff_r4 + (int)puVar16 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar16 * 4) = puVar6;
      }
      else {
        *puVar6 = *puVar10;
        *puVar10 = **(uint **)(*unaff_r4 + (int)puVar16 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar16 * 4) = puVar10;
        puVar10 = puVar6;
        puVar16 = unaff_r6;
      }
    }
    puVar6 = puVar10;
    unaff_r6 = puVar16;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  uVar7 = *unaff_r4;
  uVar4 = (uint)puVar16 & (uint)puVar8;
  goto LAB_0c9490f2;
LAB_0c949026:
  bVar19 = (uint *)0x3fffffff < unaff_r6;
  bVar18 = unaff_r6 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  uVar4 = *unaff_r4;
  *unaff_r4 = (uint)puVar12;
  if (uVar4 != 0) {
LAB_0c94903c:
    FUN_0c688864(uVar4,unaff_r4[1] << 2);
    puVar12 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (uint)unaff_r6;
  *puVar12 = 0;
  if (unaff_r6 == (uint *)0x1) {
    puVar6 = (uint *)unaff_r4[2];
    if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
    uVar4 = 0;
    puVar10 = (uint *)puVar6[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r6 * 4 - iVar3 != 0);
  puVar6 = (uint *)unaff_r4[2];
  if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
  uVar4 = (int)unaff_r6 - 1;
  puVar10 = (uint *)puVar6[1];
  if ((uVar4 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar10 * 4) = 0x2013d978;
    puVar16 = (uint *)*puVar6;
joined_r0x0c94908e:
    do {
      if (puVar16 == (uint *)0x0) goto LAB_0c9490de;
      puVar8 = (uint *)puVar16[1];
      if (unaff_r6 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)unaff_r6 * ((uint)puVar8 / (uint)unaff_r6));
      }
      if (puVar8 != puVar10) {
        if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) {
          *puVar6 = *puVar16;
          *puVar16 = **(uint **)(*unaff_r4 + (int)puVar8 * 4);
          **(uint **)(*unaff_r4 + (int)puVar8 * 4) = (uint)puVar16;
          puVar16 = (uint *)*puVar6;
          goto joined_r0x0c94908e;
        }
        *(uint **)(*unaff_r4 + (int)puVar8 * 4) = puVar6;
      }
      puVar6 = puVar16;
      puVar16 = (uint *)*puVar16;
      puVar10 = puVar8;
    } while( true );
  }
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & uVar4) * 4) = 0x2013d978;
  uVar7 = (uint)puVar10 & uVar4;
  puVar10 = (uint *)*puVar6;
  while (puVar16 = puVar10, puVar16 != (uint *)0x0) {
    uVar13 = puVar16[1] & uVar4;
    if (uVar13 != uVar7) {
      if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar13 * 4) = puVar6;
      }
      else {
        *puVar6 = *puVar16;
        *puVar16 = **(uint **)(*unaff_r4 + uVar13 * 4);
        **(uint **)(*unaff_r4 + uVar13 * 4) = (uint)puVar16;
        puVar16 = puVar6;
        uVar13 = uVar7;
      }
    }
    uVar7 = uVar13;
    puVar6 = puVar16;
    puVar10 = (uint *)*puVar16;
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  puVar10 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
LAB_0c949b04:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar14;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c949b34:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar4 << 2);
      }
      return;
    }
    piVar14 = (int *)*piVar9;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar14;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = puVar6;
  do {
    if (unaff_r4 == (uint *)0x0) {
LAB_0c949c00:
      iVar3 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    puVar6 = (uint *)*unaff_r4;
    if (-1 < (int)((uint)(byte)unaff_r4[5] << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = puVar6;
  } while( true );
}


