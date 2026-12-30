// FUN_0c9493f4 @ 0xc9493f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9493f4(void)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  uint *puVar12;
  int *unaff_r6;
  undefined4 *unaff_r7;
  uint *puVar13;
  uint uVar14;
  uint *unaff_r9;
  undefined4 uVar15;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar16;
  uint *in_r12;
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
  
LAB_0c948f94:
  piVar11 = (int *)*unaff_r6;
  piVar9 = unaff_r6;
  puVar12 = in_r12;
  do {
    unaff_r6 = piVar11;
    if (unaff_r6 == (int *)0x0) {
LAB_0c948f9a:
      puVar12 = (uint *)unaff_r5[1];
LAB_0c948f9c:
      uVar5 = (int)puVar12 - 1;
      puVar6 = (uint *)unaff_r10[1];
      uVar14 = *unaff_r5;
      uVar4 = (uint)puVar12 & uVar5;
LAB_0c948faa:
      if (uVar4 == 0) goto LAB_0c94931e;
      if (puVar12 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puVar12 * ((uint)puVar6 / (uint)puVar12));
      }
      puVar10 = *(undefined4 **)(uVar14 + (int)puVar6 * 4);
joined_r0x0c948fc2:
      if (puVar10 == (undefined4 *)0x0) {
        *unaff_r10 = unaff_r5[2];
        unaff_r5[2] = (uint)unaff_r10;
        *(undefined4 *)(*unaff_r5 + (int)puVar6 * 4) = 0x2013d98c;
        if (*unaff_r10 != 0) {
          puVar16 = *(uint **)(*unaff_r10 + 4);
          if (uVar4 == 0) {
            puVar16 = (uint *)((uint)puVar16 & uVar5);
          }
          else if (puVar12 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar12 * ((uint)puVar16 / (uint)puVar12));
          }
          puVar6 = (uint *)*unaff_r5;
          puVar6[(int)puVar16] = (uint)unaff_r10;
        }
      }
      else {
        puVar6 = (uint *)*puVar10;
        *unaff_r10 = (uint)puVar6;
        *puVar10 = unaff_r10;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      puVar16 = unaff_r9;
joined_r0x0c948fda:
      unaff_r10 = unaff_r11;
      if (unaff_r10 == (uint *)0x0) {
        uVar15 = unaff_r7[2];
        if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto LAB_0c948064;
        goto LAB_0c9480e8;
      }
      unaff_r9 = puVar16 + 7;
      if (unaff_r9 == unaff_r7 + 0x42) {
        puVar12 = (uint *)*unaff_r10;
        uVar15 = unaff_r7[2];
        puVar6 = (uint *)(uint)(byte)unaff_r10[5];
        if ((int)puVar6 << 0x1f < 0) goto LAB_0c948042;
        break;
      }
      puVar13 = unaff_r10 + 2;
      unaff_r10[2] = *puVar16;
      unaff_r10[3] = puVar16[1];
      unaff_r10[4] = puVar16[2];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(unaff_r10 + 5,puVar16 + 3);
      puVar6 = (uint *)*puVar13;
      *(char *)(unaff_r10 + 8) = (char)puVar16[6];
      unaff_r11 = (uint *)*unaff_r10;
      unaff_r10[1] = (uint)puVar6;
      puVar12 = (uint *)unaff_r5[1];
      if (puVar12 != (uint *)0x0) {
        uVar5 = (int)puVar12 - 1;
        uVar4 = (uint)puVar12 & uVar5;
        if (uVar4 == 0) {
          uVar14 = *unaff_r5;
          puVar3 = (uint *)((uint)puVar6 & uVar5);
          puVar10 = *(undefined4 **)(uVar14 + (int)puVar3 * 4);
        }
        else {
          puVar3 = puVar6;
          if (puVar12 <= puVar6) {
            puVar3 = (uint *)((int)puVar6 - (int)puVar12 * ((uint)puVar6 / (uint)puVar12));
          }
          uVar14 = *unaff_r5;
          puVar10 = *(undefined4 **)(uVar14 + (int)puVar3 * 4);
        }
        if ((puVar10 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar10, piVar9 != (int *)0x0)) {
          puVar16 = unaff_r9;
          if (uVar4 != 0) {
            unaff_r7[4] = uVar4;
LAB_0c947ff8:
            puVar23 = (uint *)piVar9[1];
            if (puVar6 != puVar23) {
              if (puVar12 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar12 * ((uint)puVar23 / (uint)puVar12));
              }
              if (puVar3 == puVar23) goto LAB_0c947ff0;
              goto LAB_0c949252;
            }
            if (*puVar13 != piVar9[2]) goto LAB_0c947ff0;
            goto joined_r0x0c948fda;
          }
          do {
            if (puVar6 == (uint *)piVar9[1]) {
              if (piVar9[2] == *puVar13) goto joined_r0x0c948fda;
              piVar9 = (int *)*piVar9;
            }
            else {
              if (puVar3 != (uint *)(uVar5 & (uint)piVar9[1])) goto LAB_0c949254;
              piVar9 = (int *)*piVar9;
            }
            if (piVar9 == (int *)0x0) goto LAB_0c949254;
          } while( true );
        }
        fVar20 = (float)unaff_r5[4];
        fVar22 = (float)(unaff_r5[3] + 1);
        if (-1 < (int)((uint)((float)puVar12 * fVar20 < fVar22) << 0x1f)) goto LAB_0c948faa;
        goto LAB_0c94927c;
      }
      fVar20 = (float)FPRoundInt((float)(unaff_r5[3] + 1) / (float)unaff_r5[4],0x20,1,0);
      unaff_r4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if ((uint *)0x1 < unaff_r4) {
        if (unaff_r4 == (uint *)0x0) {
          unaff_r4 = (uint *)0x1;
        }
        puVar16 = (uint *)((int)unaff_r4 + -1);
        uVar4 = (uint)puVar16 & (uint)unaff_r4;
        goto joined_r0x0c948ee4;
      }
      puVar10 = (undefined4 *)FUN_0c689664(8);
      uVar4 = *unaff_r5;
      *unaff_r5 = (uint)puVar10;
      if (uVar4 != 0) {
        unaff_r4 = (uint *)0x2;
        goto LAB_0c948efe;
      }
      unaff_r4 = (uint *)0x2;
      *puVar10 = 0;
      unaff_r5[1] = 2;
      goto LAB_0c948f14;
    }
LAB_0c948f7e:
    in_r12 = (uint *)unaff_r6[1];
    if (unaff_r4 <= in_r12) {
      in_r12 = (uint *)((int)in_r12 - (int)unaff_r4 * ((uint)in_r12 / (uint)unaff_r4));
    }
    if (in_r12 == puVar12) goto LAB_0c948f94;
    if (*(int *)(*unaff_r5 + (int)in_r12 * 4) == 0) goto LAB_0c9493ee;
    *piVar9 = *unaff_r6;
    *unaff_r6 = **(int **)(*unaff_r5 + (int)in_r12 * 4);
    **(undefined4 **)(*unaff_r5 + (int)in_r12 * 4) = unaff_r6;
    piVar11 = (int *)*piVar9;
  } while( true );
LAB_0c94802a:
  FUN_0c688864(unaff_r10,0x24);
  unaff_r10 = puVar12;
  while (unaff_r10 != (uint *)0x0) {
    puVar12 = (uint *)*unaff_r10;
    puVar6 = (uint *)(uint)(byte)unaff_r10[5];
    if (-1 < (int)puVar6 << 0x1f) goto LAB_0c94802a;
LAB_0c948042:
    FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
    FUN_0c688864(unaff_r10,0x24);
    unaff_r10 = puVar12;
  }
  if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto LAB_0c948064;
LAB_0c9480e8:
  unaff_r7[2] = uVar15;
  unaff_r11 = (uint *)(unaff_r7[5] + 0x1c);
LAB_0c9480f2:
  do {
    unaff_r4 = (uint *)unaff_r5[1];
    puVar12 = (uint *)unaff_r11[-7];
    if (unaff_r4 == (uint *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar4 = (int)unaff_r4 - 1;
      puVar6 = (uint *)((uint)unaff_r4 & uVar4);
      if (puVar6 == (uint *)0x0) {
        puVar16 = (uint *)((uint)puVar12 & uVar4);
      }
      else {
        puVar16 = puVar12;
        if (unaff_r4 <= puVar12) {
          puVar16 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
        }
      }
      iVar2 = (int)puVar16 << 2;
      piVar9 = *(int **)(*unaff_r5 + (int)puVar16 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if (puVar6 == (uint *)0x0) {
          do {
            while (puVar12 != (uint *)piVar9[1]) {
              puVar6 = (uint *)((uint)piVar9[1] & uVar4);
              if ((puVar16 != puVar6) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c948466;
            }
            puVar6 = (uint *)piVar9[2];
            if (puVar12 == puVar6) goto LAB_0c948190;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar9[1];
            if (puVar12 == puVar6) {
              puVar6 = (uint *)piVar9[2];
              if (puVar12 == puVar6) goto LAB_0c948190;
            }
            else {
              if (unaff_r4 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)unaff_r4 * ((uint)puVar6 / (uint)unaff_r4));
              }
              if (puVar16 != puVar6) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
LAB_0c948466:
    unaff_r9 = (uint *)FUN_0c689664(0x24);
    puVar16 = unaff_r9 + 2;
    if (puVar16 != (uint *)0x0) {
      unaff_r9[2] = unaff_r11[-7];
      unaff_r9[4] = unaff_r11[-5];
      unaff_r9[3] = unaff_r11[-6];
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar6 = (uint *)unaff_r11[-3];
        unaff_r7[5] = unaff_r11[-2];
        if (puVar6 < (uint *)0xb) {
          *(char *)(unaff_r9 + 5) = (char)((int)puVar6 << 1);
          uVar4 = (int)unaff_r9 + 0x15;
        }
        else {
          bVar19 = (uint *)0xffffffee < puVar6;
          bVar18 = puVar6 == (uint *)0xffffffef;
          *unaff_r7 = puVar16;
          if ((uint *)0xffffffef < puVar6) goto LAB_0c949a84;
          unaff_r7[1] = puVar6;
          unaff_r7[4] = (uint)(puVar6 + 4) & 0xfffffff0;
          uVar4 = FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[4];
          puVar16 = (uint *)*unaff_r7;
          puVar6 = (uint *)unaff_r7[1];
          puVar16[4] = (uint)puVar6;
          puVar16[5] = uVar4;
          puVar16[3] = uVar5 | 1;
        }
        unaff_r7[4] = puVar16;
        func_0x0ca00680(uVar4,unaff_r7[5],(int)puVar6 + 1);
        puVar16 = (uint *)unaff_r7[4];
      }
      else {
        uVar4 = unaff_r11[-3];
        uVar5 = unaff_r11[-2];
        unaff_r9[5] = unaff_r11[-4];
        unaff_r9[6] = uVar4;
        unaff_r9[7] = uVar5;
      }
      puVar6 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar16 + 6) = (byte)unaff_r11[-1];
    }
    fVar20 = (float)unaff_r5[4];
    fVar22 = (float)(unaff_r5[3] + 1);
    fVar21 = (float)unaff_r4 * fVar20;
    unaff_r9[1] = (uint)puVar12;
    *unaff_r9 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r4 == (uint *)0x0) {
        puVar16 = (uint *)0x1;
        goto LAB_0c94886a;
      }
      uVar4 = *unaff_r5;
LAB_0c9484de:
      puVar10 = *(undefined4 **)(uVar4 + iVar2);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c9484e8;
LAB_0c948970:
      uVar5 = unaff_r5[2];
      unaff_r5[2] = (uint)unaff_r9;
      *unaff_r9 = uVar5;
      *(undefined4 *)(uVar4 + iVar2) = 0x2013d98c;
      if (*unaff_r9 != 0) {
        puVar12 = *(uint **)(*unaff_r9 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
        }
        puVar6 = (uint *)*unaff_r5;
        puVar6[(int)puVar12] = (uint)unaff_r9;
      }
    }
    else {
      puVar16 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
LAB_0c94886a:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      puVar13 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (puVar13 < puVar16) {
        puVar13 = puVar16;
      }
      if (puVar13 == (uint *)0x1) {
        unaff_r4 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < unaff_r4) {
          puVar13 = (uint *)0x2;
          goto LAB_0c948ae6;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        uVar4 = *unaff_r5;
        *unaff_r5 = (uint)puVar10;
        if (uVar4 != 0) {
          puVar13 = (uint *)0x2;
          goto LAB_0c9488b2;
        }
        *puVar10 = 0;
        puVar13 = (uint *)0x2;
        unaff_r5[1] = 2;
LAB_0c9488cc:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)puVar13 * 4 != iVar2);
        puVar6 = (uint *)unaff_r5[2];
        if (puVar6 != (uint *)0x0) {
          uVar4 = (int)puVar13 - 1;
          puVar16 = (uint *)puVar6[1];
          if ((uVar4 & (uint)puVar13) != 0) {
            if (puVar13 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar13 * ((uint)puVar16 / (uint)puVar13));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar16 * 4) = 0x2013d98c;
            puVar3 = (uint *)*puVar6;
joined_r0x0c948904:
            puVar23 = puVar6;
            if (puVar3 != (uint *)0x0) {
              do {
                puVar6 = puVar3;
                puVar17 = (uint *)puVar6[1];
                if (puVar13 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
                }
                if (puVar17 != puVar16) {
                  if (*(int *)(*unaff_r5 + (int)puVar17 * 4) != 0) goto code_r0x0c948914;
                  *(uint **)(*unaff_r5 + (int)puVar17 * 4) = puVar23;
                }
                puVar3 = (uint *)*puVar6;
                puVar23 = puVar6;
                puVar16 = puVar17;
                if ((uint *)*puVar6 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c94894c;
          }
LAB_0c948cda:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar16 & uVar4) * 4) = 0x2013d98c;
          uVar5 = (uint)puVar16 & uVar4;
          puVar16 = (uint *)*puVar6;
          while (puVar13 = puVar16, puVar13 != (uint *)0x0) {
            uVar14 = puVar13[1] & uVar4;
            if (uVar14 != uVar5) {
              if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                *(uint **)(*unaff_r5 + uVar14 * 4) = puVar6;
              }
              else {
                *puVar6 = *puVar13;
                *puVar13 = **(uint **)(*unaff_r5 + uVar14 * 4);
                **(undefined4 **)(*unaff_r5 + uVar14 * 4) = puVar13;
                puVar13 = puVar6;
                uVar14 = uVar5;
              }
            }
            uVar5 = uVar14;
            puVar6 = puVar13;
            puVar16 = (uint *)*puVar13;
          }
        }
LAB_0c94894c:
        unaff_r4 = (uint *)unaff_r5[1];
      }
      else {
        puVar16 = (uint *)((int)puVar13 + -1);
        if (((uint)puVar16 & (uint)puVar13) != 0) {
          puVar13 = (uint *)FUN_0c14b6ec(puVar13);
        }
        unaff_r4 = (uint *)unaff_r5[1];
        if (unaff_r4 < puVar13) {
          bVar19 = (uint *)0x3fffffff < puVar13;
          bVar18 = puVar13 == (uint *)0x40000000;
          if (!bVar19) {
            puVar10 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
            uVar4 = *unaff_r5;
            *unaff_r5 = (uint)puVar10;
            if (uVar4 != 0) {
LAB_0c9488b2:
              FUN_0c688864(uVar4,unaff_r5[1] << 2);
              puVar10 = (undefined4 *)*unaff_r5;
            }
            unaff_r5[1] = (uint)puVar13;
            *puVar10 = 0;
            if (puVar13 != (uint *)0x1) goto LAB_0c9488cc;
            puVar6 = (uint *)unaff_r5[2];
            if (puVar6 != (uint *)0x0) {
              uVar4 = 0;
              puVar16 = (uint *)puVar6[1];
              goto LAB_0c948cda;
            }
            goto LAB_0c94894c;
          }
          goto LAB_0c949a84;
        }
LAB_0c948ae6:
        puVar16 = puVar13;
        if (puVar16 < unaff_r4) {
          fVar20 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((unaff_r4 < (uint *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            puVar13 = (uint *)FUN_0c14b6ec();
            if (puVar16 < puVar13) {
LAB_0c948c0a:
              puVar16 = puVar13;
              if (unaff_r4 <= puVar13) goto LAB_0c94894c;
            }
            else {
LAB_0c948e4a:
              if (puVar16 == (uint *)0x0) {
                uVar4 = *unaff_r5;
                *unaff_r5 = 0;
                if (uVar4 == 0) {
                  unaff_r5[1] = 0;
                  uVar4 = 0;
                }
                else {
                  FUN_0c688864(uVar4,unaff_r5[1] << 2);
                  uVar4 = *unaff_r5;
                  unaff_r5[1] = 0;
                }
                unaff_r4 = (uint *)0x0;
                iVar2 = (int)puVar12 << 2;
                goto LAB_0c9484de;
              }
            }
LAB_0c948b2c:
            bVar19 = (uint *)0x3fffffff < puVar16;
            bVar18 = puVar16 == (uint *)0x40000000;
            if (bVar19) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar13) {
              puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar13 + -1));
              puVar13 = (uint *)(1 << ((uint)puVar6 & 0xff));
              if (puVar16 < puVar13) goto LAB_0c948c0a;
              goto LAB_0c948b2c;
            }
            if (puVar13 <= puVar16) goto LAB_0c948e4a;
            puVar16 = (uint *)0x1;
          }
          unaff_r7[5] = puVar16;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
          uVar4 = *unaff_r5;
          uVar5 = unaff_r7[5];
          *unaff_r5 = (uint)puVar10;
          if (uVar4 == 0) {
            unaff_r5[1] = uVar5;
          }
          else {
            uVar14 = unaff_r5[1];
            unaff_r7[5] = uVar5;
            FUN_0c688864(uVar4,uVar14 << 2);
            uVar5 = unaff_r7[5];
            puVar10 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = uVar5;
          }
          uVar4 = 0;
          *puVar10 = 0;
          if (uVar5 == 1) {
            puVar6 = (uint *)unaff_r5[2];
            if (puVar6 != (uint *)0x0) {
              uVar14 = puVar6[1];
              goto LAB_0c9498bc;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)puVar16 * 4 - iVar2 != 0);
            puVar6 = (uint *)unaff_r5[2];
            if (puVar6 != (uint *)0x0) {
              uVar4 = uVar5 - 1;
              uVar14 = puVar6[1];
              if ((uVar4 & uVar5) != 0) {
                if (uVar5 <= uVar14) {
                  uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
                }
                *(undefined4 *)(*unaff_r5 + uVar14 * 4) = 0x2013d98c;
                puVar13 = (uint *)*puVar6;
                puVar16 = puVar6;
joined_r0x0c948ba0:
                puVar6 = puVar16;
                if (puVar13 != (uint *)0x0) {
                  do {
                    puVar6 = puVar13;
                    uVar4 = puVar6[1];
                    if (uVar5 <= uVar4) {
                      uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
                    }
                    if (uVar4 != uVar14) {
                      if (*(int *)(*unaff_r5 + uVar4 * 4) != 0) goto code_r0x0c948bc2;
                      *(uint **)(*unaff_r5 + uVar4 * 4) = puVar16;
                    }
                    puVar13 = (uint *)*puVar6;
                    puVar16 = puVar6;
                    uVar14 = uVar4;
                    if ((uint *)*puVar6 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94894c;
              }
LAB_0c9498bc:
              *(undefined4 *)(*unaff_r5 + (uVar14 & uVar4) * 4) = 0x2013d98c;
              uVar5 = uVar14 & uVar4;
              puVar16 = (uint *)*puVar6;
              while (puVar13 = puVar16, puVar13 != (uint *)0x0) {
                uVar14 = puVar13[1] & uVar4;
                if (uVar5 != uVar14) {
                  if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                    *(uint **)(*unaff_r5 + uVar14 * 4) = puVar6;
                  }
                  else {
                    *puVar6 = *puVar13;
                    *puVar13 = **(uint **)(*unaff_r5 + uVar14 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar14 * 4) = puVar13;
                    puVar13 = puVar6;
                    uVar14 = uVar5;
                  }
                }
                uVar5 = uVar14;
                puVar6 = puVar13;
                puVar16 = (uint *)*puVar13;
              }
            }
          }
          goto LAB_0c94894c;
        }
      }
      uVar4 = *unaff_r5;
      if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        puVar12 = (uint *)((uint)puVar12 & (int)unaff_r4 - 1U);
LAB_0c9489a0:
        iVar2 = (int)puVar12 << 2;
        goto LAB_0c9484de;
      }
      if (puVar12 < unaff_r4) goto LAB_0c9489a0;
      iVar2 = ((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4)) * 4;
      puVar10 = *(undefined4 **)(uVar4 + iVar2);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c948970;
LAB_0c9484e8:
      puVar6 = (uint *)*puVar10;
      *unaff_r9 = (uint)puVar6;
      *puVar10 = unaff_r9;
    }
    bVar18 = unaff_r11 != unaff_r7 + 0x3b;
    unaff_r5[3] = unaff_r5[3] + 1;
    unaff_r11 = unaff_r11 + 7;
  } while (bVar18);
  goto LAB_0c94819c;
LAB_0c948190:
  bVar18 = unaff_r11 == unaff_r7 + 0x3b;
  unaff_r11 = unaff_r11 + 7;
  if (bVar18) goto LAB_0c94819c;
  goto LAB_0c9480f2;
code_r0x0c948914:
  *puVar23 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r5 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar17 * 4) = puVar6;
  puVar3 = (uint *)*puVar23;
  puVar6 = puVar23;
  goto joined_r0x0c948904;
code_r0x0c948bc2:
  *puVar16 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r5 + uVar4 * 4);
  **(undefined4 **)(*unaff_r5 + uVar4 * 4) = puVar6;
  puVar13 = (uint *)*puVar16;
  goto joined_r0x0c948ba0;
LAB_0c94819c:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
  uVar15 = unaff_r7[2];
  goto joined_r0x0c9481a6;
LAB_0c948064:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
joined_r0x0c9481a6:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x30);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x30);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x32],unaff_r7[0x30] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x29);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x29);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x22);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x22);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(uVar15,0x10);
  iVar8 = 0;
  puVar12 = unaff_r7 + 0x3b;
  *puVar12 = 0xe2;
  unaff_r7[0x3c] = &UNK_0ca06131;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  *(undefined1 *)(unaff_r7 + 0x4f) = 2;
  unaff_r7[0x42] = 0xde;
  unaff_r7[0x51] = &UNK_0ca065f1;
  unaff_r7[0x52] = &UNK_0ca09c45;
  unaff_r7[0x53] = 0;
  unaff_r7[0x43] = &UNK_0ca06145;
  unaff_r7[0x58] = &UNK_0ca06209;
  unaff_r7[0x59] = &UNK_0ca061d1;
  unaff_r7[0x5a] = 0;
  unaff_r7[0x49] = 0x10a;
  unaff_r4 = (uint *)0x2013d970;
  unaff_r7[0x44] = &UNK_0ca0a251;
  unaff_r7[0x45] = 0;
  unaff_r7[0x57] = 0xc4;
  unaff_r7[0x3d] = &UNK_0ca0a151;
  iVar2 = iRam2013d974;
  puVar6 = (uint *)&UNK_0ca0a051;
  unaff_r7[0x4a] = &UNK_0ca061dd;
  unaff_r7[0x4b] = &UNK_0ca0a051;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x4c] = 0;
  *(undefined1 *)(unaff_r7 + 0x56) = 0;
  *(undefined1 *)(unaff_r7 + 0x5d) = 0;
  unaff_r7[0x50] = 0x113;
  if (iVar2 != 0) {
    do {
      puVar6 = puRam2013d970;
      puRam2013d970[iVar8] = 0;
      unaff_r11 = puRam2013d978;
      iVar8 = iVar8 + 1;
    } while (iVar2 != iVar8);
    puRam2013d978 = (uint *)0x0;
    uRam2013d97c = 0;
    if (unaff_r11 != (uint *)0x0) {
      unaff_r9 = unaff_r7 + 0x42;
      unaff_r7[3] = puVar12;
      goto LAB_0c94828a;
    }
  }
  unaff_r7[5] = puVar12;
  goto LAB_0c94853a;
LAB_0c947ff0:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c949252:
    uVar4 = unaff_r7[4];
    goto LAB_0c949254;
  }
  goto LAB_0c947ff8;
LAB_0c949254:
  fVar20 = (float)unaff_r5[4];
  fVar22 = (float)(unaff_r5[3] + 1);
  fVar21 = (float)puVar12 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9497ec;
LAB_0c94927c:
  puVar13 = (uint *)((int)puVar12 * 2);
  if (puVar12 < (uint *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (unaff_r4 < (uint *)((int)puVar13 + 1)) {
      unaff_r4 = (uint *)((int)puVar13 + 1);
    }
    puVar16 = (uint *)((int)unaff_r4 + -1);
    uVar4 = (uint)puVar16 & (uint)unaff_r4;
joined_r0x0c948ee4:
    if (uVar4 == 0) goto LAB_0c948ee8;
FUN_0c949424:
    unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
    puVar12 = (uint *)unaff_r5[1];
LAB_0c9492b0:
    if (puVar12 < unaff_r4) goto LAB_0c948ee8;
    if (puVar12 <= unaff_r4) goto LAB_0c948f9c;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar16 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar4 != 0) {
      puVar13 = (uint *)((int)puVar13 + 1);
    }
    unaff_r4 = puVar13;
    if (puVar13 < puVar16) {
      unaff_r4 = puVar16;
    }
    if (unaff_r4 != (uint *)0x1) {
      puVar16 = (uint *)((int)unaff_r4 + -1);
      if (((uint)puVar16 & (uint)unaff_r4) != 0) goto FUN_0c949424;
      goto LAB_0c9492b0;
    }
    unaff_r4 = (uint *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
  puVar3 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar13 = unaff_r4;
  if ((puVar12 < (uint *)0x3) ||
     (puVar16 = (uint *)((int)puVar12 + -1), ((uint)puVar16 & (uint)puVar12) != 0)) {
    puVar3 = (uint *)FUN_0c14b6ec();
    if (puVar3 <= unaff_r4) goto LAB_0c9492f0;
LAB_0c949584:
    puVar13 = puVar3;
    if (puVar12 <= puVar3) goto LAB_0c948f9a;
  }
  else if (puVar3 < (uint *)0x2) {
    if (unaff_r4 < puVar3) {
      puVar13 = (uint *)0x1;
      goto LAB_0c949592;
    }
LAB_0c9492f0:
    if (unaff_r4 == (uint *)0x0) {
      uVar4 = *unaff_r5;
      *unaff_r5 = 0;
      if (uVar4 == 0) {
        unaff_r5[1] = 0;
        uVar14 = 0;
      }
      else {
        FUN_0c688864(uVar4,unaff_r5[1] << 2);
        uVar14 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      puVar12 = (uint *)0x0;
      uVar5 = 0xffffffff;
      puVar6 = (uint *)unaff_r10[1];
LAB_0c94931e:
      puVar6 = (uint *)((uint)puVar6 & uVar5);
      puVar10 = *(undefined4 **)(uVar14 + (int)puVar6 * 4);
      uVar4 = 0;
      goto joined_r0x0c948fc2;
    }
  }
  else {
    puVar16 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
    puVar3 = (uint *)(1 << ((uint)puVar16 & 0xff));
    if (unaff_r4 < puVar3) goto LAB_0c949584;
  }
  bVar19 = (uint *)0x3fffffff < puVar13;
  bVar18 = puVar13 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
LAB_0c949592:
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
  uVar4 = *unaff_r5;
  *unaff_r5 = (uint)puVar10;
  if (uVar4 == 0) {
    unaff_r5[1] = (uint)puVar13;
  }
  else {
    FUN_0c688864(uVar4,unaff_r5[1] << 2);
    puVar10 = (undefined4 *)*unaff_r5;
    unaff_r5[1] = (uint)puVar13;
  }
  uVar4 = 0;
  *puVar10 = 0;
  if (puVar13 == (uint *)0x1) {
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    puVar6 = (uint *)puVar12[1];
    goto LAB_0c949a0a;
  }
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r5 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar13 * 4 != iVar2);
  puVar12 = (uint *)unaff_r5[2];
  if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
  uVar4 = (int)puVar13 - 1;
  puVar6 = (uint *)puVar12[1];
  if ((uVar4 & (uint)puVar13) == 0) goto LAB_0c949a0a;
  if (puVar13 <= puVar6) {
    puVar6 = (uint *)((int)puVar6 - (int)puVar13 * ((uint)puVar6 / (uint)puVar13));
  }
  *(undefined4 *)(*unaff_r5 + (int)puVar6 * 4) = 0x2013d98c;
LAB_0c9495f2:
  puVar3 = puVar6;
  puVar16 = puVar12;
  puVar12 = (uint *)*puVar16;
  if (puVar12 != (uint *)0x0) {
    while( true ) {
      puVar6 = (uint *)puVar12[1];
      if (puVar13 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puVar13 * ((uint)puVar6 / (uint)puVar13));
      }
      if (puVar6 == puVar3) goto LAB_0c9495f2;
      if (*(int *)(*unaff_r5 + (int)puVar6 * 4) == 0) break;
      *puVar16 = *puVar12;
      *puVar12 = **(uint **)(*unaff_r5 + (int)puVar6 * 4);
      **(uint **)(*unaff_r5 + (int)puVar6 * 4) = (uint)puVar12;
      puVar12 = (uint *)*puVar16;
      if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    }
    *(uint **)(*unaff_r5 + (int)puVar6 * 4) = puVar16;
    goto LAB_0c9495f2;
  }
  goto LAB_0c948f9a;
LAB_0c9497ec:
  uVar14 = *unaff_r5;
  uVar4 = (uint)puVar12 & uVar5;
  goto LAB_0c948faa;
LAB_0c948ee8:
  bVar19 = (uint *)0x3fffffff < unaff_r4;
  bVar18 = unaff_r4 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  uVar4 = *unaff_r5;
  *unaff_r5 = (uint)puVar10;
  if (uVar4 != 0) {
LAB_0c948efe:
    FUN_0c688864(uVar4,unaff_r5[1] << 2);
    puVar10 = (undefined4 *)*unaff_r5;
  }
  unaff_r5[1] = (uint)unaff_r4;
  *puVar10 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar9 = (int *)unaff_r5[2];
    if (piVar9 == (int *)0x0) goto LAB_0c948f9a;
    uVar4 = 0;
    puVar12 = (uint *)piVar9[1];
    goto LAB_0c9496b0;
  }
LAB_0c948f14:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r5 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != (int)unaff_r4 * 4);
  piVar9 = (int *)unaff_r5[2];
  if (piVar9 == (int *)0x0) goto LAB_0c948f9a;
  uVar4 = (int)unaff_r4 - 1;
  puVar12 = (uint *)piVar9[1];
  if ((uVar4 & (uint)unaff_r4) == 0) {
LAB_0c9496b0:
    *(undefined4 *)(*unaff_r5 + (uVar4 & (uint)puVar12) * 4) = 0x2013d98c;
    uVar5 = uVar4 & (uint)puVar12;
    piVar11 = (int *)*piVar9;
    while (piVar7 = piVar11, piVar7 != (int *)0x0) {
      uVar14 = piVar7[1] & uVar4;
      if (uVar14 != uVar5) {
        if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r5 + uVar14 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar7;
          *piVar7 = **(int **)(*unaff_r5 + uVar14 * 4);
          **(undefined4 **)(*unaff_r5 + uVar14 * 4) = piVar7;
          piVar7 = piVar9;
          uVar14 = uVar5;
        }
      }
      uVar5 = uVar14;
      piVar9 = piVar7;
      piVar11 = (int *)*piVar7;
    }
    goto LAB_0c948f9a;
  }
  if (unaff_r4 <= puVar12) {
    puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
  }
  *(undefined4 *)(*unaff_r5 + (int)puVar12 * 4) = 0x2013d98c;
  unaff_r6 = (int *)*piVar9;
  if (unaff_r6 != (int *)0x0) goto LAB_0c948f7e;
  goto LAB_0c948f9a;
LAB_0c949a84:
  uVar24 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar9 = (int *)puRam0000001b;
  uVar4 = uRam00000017;
  iVar2 = iRam00000013;
  iVar8 = (int)((ulonglong)uVar24 >> 0x20);
  uVar5 = (uint)uVar24;
  if (!bVar19 || bVar18) {
LAB_0c9499a4:
    puVar16[(uint)puVar12 & uVar5] = 0x2013d978;
    uVar4 = (uint)puVar12 & uVar5;
    puVar12 = (uint *)*puVar6;
    while (puVar16 = puVar12, puVar16 != (uint *)0x0) {
      uVar14 = puVar16[1] & uVar5;
      if (uVar14 != uVar4) {
        if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
          *(uint **)(*unaff_r4 + uVar14 * 4) = puVar6;
        }
        else {
          *puVar6 = *puVar16;
          *puVar16 = **(uint **)(*unaff_r4 + uVar14 * 4);
          **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar16;
          puVar16 = puVar6;
          uVar14 = uVar4;
        }
      }
      uVar4 = uVar14;
      puVar6 = puVar16;
      puVar12 = (uint *)*puVar16;
    }
LAB_0c9490de:
    puVar13 = (uint *)unaff_r4[1];
LAB_0c9490e2:
    puVar16 = (uint *)((int)puVar13 + -1);
    puVar12 = (uint *)unaff_r11[1];
    uVar4 = *unaff_r4;
    uVar5 = (uint)puVar13 & (uint)puVar16;
LAB_0c9490f2:
    if (uVar5 == 0) goto LAB_0c949210;
    if (puVar13 <= puVar12) {
      puVar12 = (uint *)((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
    }
    puVar10 = *(undefined4 **)(uVar4 + (int)puVar12 * 4);
    if (puVar10 != (undefined4 *)0x0) goto LAB_0c94910e;
LAB_0c94921e:
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (uint)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar12 = *(uint **)(*unaff_r11 + 4);
      if (uVar5 == 0) {
        puVar12 = (uint *)((uint)puVar12 & (uint)puVar16);
      }
      else if (puVar13 <= puVar12) {
        puVar12 = (uint *)((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
      }
      puVar16 = (uint *)*unaff_r4;
      puVar16[(int)puVar12] = (uint)unaff_r11;
    }
LAB_0c949118:
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar6 = puVar16;
    puVar3 = unaff_r11;
joined_r0x0c949120:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) {
      puVar6 = unaff_r7 + 0x5e;
      puVar12 = (uint *)unaff_r7[3];
      if ((uint *)unaff_r7[5] == puVar6) goto LAB_0c948386;
      goto LAB_0c94853a;
    }
    unaff_r9 = unaff_r9 + 7;
    if (unaff_r7 + 0x65 != unaff_r9) {
LAB_0c94828a:
      puVar23 = unaff_r11 + 2;
      unaff_r11[2] = unaff_r9[-7];
      unaff_r11[3] = unaff_r9[-6];
      unaff_r11[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(unaff_r11 + 5,unaff_r9 + -4);
      puVar12 = (uint *)*puVar23;
      *(char *)(unaff_r11 + 8) = (char)unaff_r9[-1];
      unaff_r5 = (uint *)*unaff_r11;
      unaff_r11[1] = (uint)puVar12;
      puVar13 = (uint *)unaff_r4[1];
      if (puVar13 != (uint *)0x0) {
        puVar16 = (uint *)((int)puVar13 + -1);
        uVar5 = (uint)puVar13 & (uint)puVar16;
        if (uVar5 == 0) {
          uVar4 = *unaff_r4;
          puVar17 = (uint *)((uint)puVar12 & (uint)puVar16);
          puVar10 = *(undefined4 **)(uVar4 + (int)puVar17 * 4);
        }
        else {
          puVar17 = puVar12;
          if (puVar13 <= puVar12) {
            puVar17 = (uint *)((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
          }
          uVar4 = *unaff_r4;
          puVar10 = *(undefined4 **)(uVar4 + (int)puVar17 * 4);
        }
        if ((puVar10 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar10, piVar9 != (int *)0x0)) {
          puVar3 = unaff_r11;
          if (uVar5 != 0) {
            unaff_r7[4] = uVar5;
LAB_0c94831a:
            puVar6 = (uint *)piVar9[1];
            if (puVar12 != puVar6) {
              if (puVar13 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar13 * ((uint)puVar6 / (uint)puVar13));
              }
              if (puVar17 == puVar6) goto LAB_0c948312;
              goto LAB_0c94913c;
            }
            puVar6 = (uint *)piVar9[2];
            if ((uint *)*puVar23 != puVar6) goto LAB_0c948312;
            goto joined_r0x0c949120;
          }
          do {
            if (puVar12 == (uint *)piVar9[1]) {
              puVar6 = (uint *)*puVar23;
              if ((uint *)piVar9[2] == puVar6) goto joined_r0x0c949120;
              piVar9 = (int *)*piVar9;
            }
            else {
              puVar6 = (uint *)((uint)puVar16 & (uint)piVar9[1]);
              if (puVar17 != puVar6) goto LAB_0c94913e;
              piVar9 = (int *)*piVar9;
            }
            if (piVar9 == (int *)0x0) goto LAB_0c94913e;
          } while( true );
        }
        fVar20 = (float)unaff_r4[4];
        fVar22 = (float)(unaff_r4[3] + 1);
        fVar21 = (float)puVar13 * fVar20;
        puVar6 = puVar16;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9490f2;
        goto LAB_0c949166;
      }
      fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (puVar12 < (uint *)0x2) {
        puVar10 = (undefined4 *)FUN_0c689664(8);
        uVar4 = *unaff_r4;
        *unaff_r4 = (uint)puVar10;
        if (uVar4 != 0) {
          puVar12 = (uint *)0x2;
          goto LAB_0c94903c;
        }
        puVar12 = (uint *)0x2;
        *puVar10 = 0;
        unaff_r4[1] = 2;
        goto LAB_0c949052;
      }
      if (puVar12 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
      }
      puVar16 = (uint *)((int)puVar12 + -1);
      uVar4 = (uint)puVar16 & (uint)puVar12;
      goto joined_r0x0c949022;
    }
    puVar12 = (uint *)unaff_r7[3];
    bVar1 = (byte)unaff_r11[5];
    puVar6 = (uint *)*unaff_r11;
    puVar3 = unaff_r11;
    while( true ) {
      puVar16 = puVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar3[7],puVar3[5] & 0xfffffffe);
        FUN_0c688864(puVar3,0x24);
      }
      else {
        FUN_0c688864(puVar3,0x24);
      }
      if (puVar16 == (uint *)0x0) break;
      bVar1 = (byte)puVar16[5];
      puVar6 = (uint *)*puVar16;
      puVar3 = puVar16;
    }
    puVar6 = unaff_r7 + 0x5e;
    if ((uint *)unaff_r7[5] == puVar6) goto LAB_0c948386;
LAB_0c94853a:
    unaff_r7[3] = puVar12;
    puVar12 = (uint *)(unaff_r7[5] + 0x1c);
    do {
      while( true ) {
        unaff_r11 = puVar12;
        unaff_r5 = (uint *)unaff_r4[1];
        puVar12 = (uint *)unaff_r11[-7];
        if (unaff_r5 != (uint *)0x0) break;
        unaff_r9 = (uint *)0x0;
LAB_0c948654:
        puVar13 = (uint *)FUN_0c689664(0x24);
        puVar16 = puVar13 + 2;
        if (puVar16 != (uint *)0x0) {
          uVar4 = unaff_r11[-6];
          puVar13[2] = unaff_r11[-7];
          uVar5 = unaff_r11[-5];
          puVar13[3] = uVar4;
          puVar13[4] = uVar5;
          if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
            puVar6 = (uint *)unaff_r11[-3];
            unaff_r7[5] = unaff_r11[-2];
            if (puVar6 < (uint *)0xb) {
              *(char *)(puVar13 + 5) = (char)((int)puVar6 << 1);
              uVar4 = (int)puVar13 + 0x15;
            }
            else {
              bVar19 = (uint *)0xffffffee < puVar6;
              bVar18 = puVar6 == (uint *)0xffffffef;
              unaff_r7[1] = puVar16;
              if ((uint *)0xffffffef < puVar6) goto LAB_0c949a84;
              unaff_r7[2] = puVar6;
              unaff_r7[4] = (uint)(puVar6 + 4) & 0xfffffff0;
              uVar4 = FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
              uVar5 = unaff_r7[4];
              puVar16 = (uint *)unaff_r7[1];
              puVar6 = (uint *)unaff_r7[2];
              puVar16[4] = (uint)puVar6;
              puVar16[5] = uVar4;
              puVar16[3] = uVar5 | 1;
            }
            unaff_r7[4] = puVar16;
            func_0x0ca00680(uVar4,unaff_r7[5],(int)puVar6 + 1);
            puVar16 = (uint *)unaff_r7[4];
          }
          else {
            uVar4 = unaff_r11[-3];
            uVar5 = unaff_r11[-2];
            puVar13[5] = unaff_r11[-4];
            puVar13[6] = uVar4;
            puVar13[7] = uVar5;
          }
          puVar6 = (uint *)(uint)(byte)unaff_r11[-1];
          *(byte *)(puVar16 + 6) = (byte)unaff_r11[-1];
        }
        fVar20 = (float)unaff_r4[4];
        fVar22 = (float)(unaff_r4[3] + 1);
        fVar21 = (float)unaff_r5 * fVar20;
        puVar13[1] = (uint)puVar12;
        *puVar13 = 0;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
          if (unaff_r5 == (uint *)0x0) {
            puVar16 = (uint *)0x1;
            goto LAB_0c948712;
          }
          uVar4 = *unaff_r4;
LAB_0c9486ca:
          puVar10 = *(undefined4 **)(uVar4 + (int)unaff_r9);
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
          uVar5 = unaff_r4[2];
          unaff_r4[2] = (uint)puVar13;
          *puVar13 = uVar5;
          *(undefined4 *)(uVar4 + (int)unaff_r9) = 0x2013d978;
          if (*puVar13 != 0) {
            puVar12 = *(uint **)(*puVar13 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              puVar12 = (uint *)((uint)puVar12 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
            }
            puVar6 = (uint *)*unaff_r4;
            puVar6[(int)puVar12] = (uint)puVar13;
          }
        }
        else {
          puVar16 = (uint *)((int)unaff_r5 * 2);
          if (unaff_r5 < (uint *)0x3) {
            puVar16 = (uint *)((int)puVar16 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            puVar16 = (uint *)((int)puVar16 + 1);
          }
LAB_0c948712:
          fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (unaff_r9 < puVar16) {
            unaff_r9 = puVar16;
          }
          if (unaff_r9 == (uint *)0x1) {
            unaff_r5 = (uint *)unaff_r4[1];
            if ((uint *)0x1 < unaff_r5) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c9489ba;
            }
            puVar10 = (undefined4 *)FUN_0c689664(8);
            uVar4 = *unaff_r4;
            *unaff_r4 = (uint)puVar10;
            if (uVar4 != 0) {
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
              uVar4 = (int)unaff_r9 - 1;
              puVar16 = (uint *)puVar6[1];
              if (((uint)unaff_r9 & uVar4) == 0) goto LAB_0c948d44;
              if (unaff_r9 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)unaff_r9 * ((uint)puVar16 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar16 * 4) = 0x2013d978;
              puVar3 = (uint *)*puVar6;
joined_r0x0c9487ac:
              puVar23 = puVar6;
              if (puVar3 != (uint *)0x0) {
                do {
                  puVar6 = puVar3;
                  puVar17 = (uint *)puVar6[1];
                  if (unaff_r9 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 -
                                      (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
                  }
                  if (puVar17 != puVar16) {
                    if (*(int *)(*unaff_r4 + (int)puVar17 * 4) != 0) goto code_r0x0c9487bc;
                    *(uint **)(*unaff_r4 + (int)puVar17 * 4) = puVar23;
                  }
                  puVar3 = (uint *)*puVar6;
                  puVar23 = puVar6;
                  puVar16 = puVar17;
                  if ((uint *)*puVar6 == (uint *)0x0) break;
                } while( true );
              }
            }
LAB_0c9487f4:
            unaff_r5 = (uint *)unaff_r4[1];
          }
          else {
            puVar16 = (uint *)((int)unaff_r9 + -1);
            if (((uint)puVar16 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            unaff_r5 = (uint *)unaff_r4[1];
            if (unaff_r5 < unaff_r9) {
              bVar19 = (uint *)0x3fffffff < unaff_r9;
              bVar18 = unaff_r9 == (uint *)0x40000000;
              if (!bVar19) {
                puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                uVar4 = *unaff_r4;
                *unaff_r4 = (uint)puVar10;
                if (uVar4 != 0) {
LAB_0c94875a:
                  FUN_0c688864(uVar4,unaff_r4[1] << 2);
                  puVar10 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (uint)unaff_r9;
                *puVar10 = 0;
                if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
                puVar6 = (uint *)unaff_r4[2];
                if (puVar6 != (uint *)0x0) {
                  uVar4 = 0;
                  puVar16 = (uint *)puVar6[1];
LAB_0c948d44:
                  *(undefined4 *)(*unaff_r4 + ((uint)puVar16 & uVar4) * 4) = 0x2013d978;
                  uVar5 = (uint)puVar16 & uVar4;
                  puVar16 = (uint *)*puVar6;
                  while (puVar3 = puVar16, puVar3 != (uint *)0x0) {
                    uVar14 = puVar3[1] & uVar4;
                    if (uVar14 != uVar5) {
                      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                        *(uint **)(*unaff_r4 + uVar14 * 4) = puVar6;
                      }
                      else {
                        *puVar6 = *puVar3;
                        *puVar3 = **(uint **)(*unaff_r4 + uVar14 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar3;
                        puVar3 = puVar6;
                        uVar14 = uVar5;
                      }
                    }
                    uVar5 = uVar14;
                    puVar6 = puVar3;
                    puVar16 = (uint *)*puVar3;
                  }
                }
                goto LAB_0c9487f4;
              }
              goto LAB_0c949a84;
            }
LAB_0c9489ba:
            if (unaff_r9 < unaff_r5) {
              fVar20 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              puVar3 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
              puVar16 = unaff_r9;
              if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                puVar3 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar3) {
LAB_0c948ad4:
                  puVar16 = puVar3;
                  if (unaff_r5 <= puVar3) goto LAB_0c9487f4;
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
                    unaff_r9 = (uint *)((int)puVar12 << 2);
                    goto LAB_0c9486ca;
                  }
                }
LAB_0c948a00:
                bVar19 = (uint *)0x3fffffff < puVar16;
                bVar18 = puVar16 == (uint *)0x40000000;
                if (bVar19) goto LAB_0c949a84;
              }
              else {
                if ((uint *)0x1 < puVar3) {
                  puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
                  puVar3 = (uint *)(1 << ((uint)puVar6 & 0xff));
                  if (unaff_r9 < puVar3) goto LAB_0c948ad4;
                  goto LAB_0c948a00;
                }
                if (puVar3 <= unaff_r9) goto LAB_0c948e76;
                puVar16 = (uint *)0x1;
              }
              unaff_r7[5] = puVar16;
              puVar10 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
              uVar4 = *unaff_r4;
              uVar5 = unaff_r7[5];
              *unaff_r4 = (uint)puVar10;
              if (uVar4 == 0) {
                unaff_r4[1] = uVar5;
              }
              else {
                uVar14 = unaff_r4[1];
                unaff_r7[5] = uVar5;
                FUN_0c688864(uVar4,uVar14 << 2);
                uVar5 = unaff_r7[5];
                puVar10 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar5;
              }
              uVar4 = 0;
              *puVar10 = 0;
              if (uVar5 == 1) {
                puVar6 = (uint *)unaff_r4[2];
                if (puVar6 != (uint *)0x0) {
                  uVar14 = puVar6[1];
LAB_0c949924:
                  *(undefined4 *)(*unaff_r4 + (uVar14 & uVar4) * 4) = 0x2013d978;
                  uVar5 = uVar14 & uVar4;
                  puVar16 = (uint *)*puVar6;
                  while (puVar3 = puVar16, puVar3 != (uint *)0x0) {
                    uVar14 = puVar3[1] & uVar4;
                    if (uVar14 != uVar5) {
                      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                        *(uint **)(*unaff_r4 + uVar14 * 4) = puVar6;
                      }
                      else {
                        *puVar6 = *puVar3;
                        *puVar3 = **(uint **)(*unaff_r4 + uVar14 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar3;
                        puVar3 = puVar6;
                        uVar14 = uVar5;
                      }
                    }
                    uVar5 = uVar14;
                    puVar6 = puVar3;
                    puVar16 = (uint *)*puVar3;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar2) = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)puVar16 * 4 - iVar2 != 0);
                puVar6 = (uint *)unaff_r4[2];
                if (puVar6 != (uint *)0x0) {
                  uVar4 = uVar5 - 1;
                  uVar14 = puVar6[1];
                  if ((uVar4 & uVar5) == 0) goto LAB_0c949924;
                  if (uVar5 <= uVar14) {
                    uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x2013d978;
                  puVar16 = (uint *)*puVar6;
                  if (puVar16 == (uint *)0x0) goto LAB_0c9487f4;
                  do {
                    uVar4 = puVar16[1];
                    if (uVar5 <= uVar4) {
                      uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
                    }
                    if (uVar4 == uVar14) {
LAB_0c948abe:
                      puVar3 = (uint *)*puVar16;
                      puVar6 = puVar16;
                      uVar14 = uVar4;
                    }
                    else {
                      if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
                        *(uint **)(*unaff_r4 + uVar4 * 4) = puVar6;
                        goto LAB_0c948abe;
                      }
                      *puVar6 = *puVar16;
                      *puVar16 = **(uint **)(*unaff_r4 + uVar4 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar16;
                      puVar3 = (uint *)*puVar6;
                    }
                    puVar16 = puVar3;
                  } while (puVar16 != (uint *)0x0);
                }
              }
              goto LAB_0c9487f4;
            }
          }
          uVar4 = *unaff_r4;
          if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
            puVar12 = (uint *)((uint)puVar12 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
            unaff_r9 = (uint *)((int)puVar12 << 2);
            goto LAB_0c9486ca;
          }
          if (puVar12 < unaff_r5) goto LAB_0c9489a8;
          unaff_r9 = (uint *)(((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5)) * 4)
          ;
          puVar10 = *(undefined4 **)(uVar4 + (int)unaff_r9);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
          puVar6 = (uint *)*puVar10;
          *puVar13 = (uint)puVar6;
          *puVar10 = puVar13;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        puVar12 = unaff_r11 + 7;
        if (unaff_r11 == unaff_r7 + 0x5e) goto LAB_0c9485a8;
      }
      uVar4 = (int)unaff_r5 - 1;
      puVar6 = (uint *)((uint)unaff_r5 & uVar4);
      if (puVar6 == (uint *)0x0) {
        puVar16 = (uint *)((uint)puVar12 & uVar4);
      }
      else {
        puVar16 = puVar12;
        if (unaff_r5 <= puVar12) {
          puVar16 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar16 << 2);
      puVar10 = *(undefined4 **)(*unaff_r4 + (int)puVar16 * 4);
      if ((puVar10 == (undefined4 *)0x0) || (piVar9 = (int *)*puVar10, piVar9 == (int *)0x0))
      goto LAB_0c948654;
      if (puVar6 != (uint *)0x0) {
        do {
          puVar6 = (uint *)piVar9[1];
          if (puVar12 == puVar6) {
            puVar6 = (uint *)piVar9[2];
            if (puVar12 == puVar6) goto LAB_0c94859c;
          }
          else {
            if (unaff_r5 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
            }
            if (puVar16 != puVar6) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
        goto LAB_0c948654;
      }
      while( true ) {
        if (puVar12 != (uint *)piVar9[1]) {
          puVar6 = (uint *)((uint)piVar9[1] & uVar4);
          if (puVar16 == puVar6) {
            piVar9 = (int *)*piVar9;
            goto joined_r0x0c948640;
          }
          goto LAB_0c948654;
        }
        puVar6 = (uint *)piVar9[2];
        if (puVar12 == puVar6) break;
        piVar9 = (int *)*piVar9;
joined_r0x0c948640:
        if (piVar9 == (int *)0x0) goto LAB_0c948654;
      }
LAB_0c94859c:
      puVar12 = unaff_r11 + 7;
    } while (unaff_r11 != unaff_r7 + 0x5e);
LAB_0c9485a8:
    puVar3 = unaff_r11 + 7;
    puVar12 = (uint *)unaff_r7[3];
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    puVar6 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
    if (-1 < (int)puVar6) goto LAB_0c9485be;
LAB_0c9483aa:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3e);
    puVar13 = unaff_r9;
    unaff_r11 = puVar3;
    goto joined_r0x0c9483f4;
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
      uVar5 = piVar9[1];
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar5 = uVar5 & uVar4 - 1;
      }
      else if (uVar4 <= uVar5) {
        uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
      }
      *(int ***)(iVar2 + uVar5 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar5 = *(uint *)((int)puRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar5 = uVar5 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar5) {
          uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
      }
    }
    puStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piVar9 == (int *)0x0) {
LAB_0c949b34:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar4 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar9;
    if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
    do {
      FUN_0c688864(piVar9,0x24);
      piVar9 = piVar11;
      while( true ) {
        if (piVar9 == (int *)0x0) goto LAB_0c949b34;
        piVar11 = (int *)*piVar9;
        if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) break;
LAB_0c949b1c:
        FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
        FUN_0c688864(piVar9,0x24);
        piVar9 = piVar11;
      }
    } while( true );
  }
  unaff_r7[3] = unaff_r4;
  puRam0000001b = puVar16;
  unaff_r7[4] = iVar8;
  if (iVar8 != 0) {
    puVar12 = (uint *)unaff_r4[1];
    if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
      puVar12 = (uint *)((uint)puVar12 & (int)puVar6 - 1U);
    }
    else if (puVar6 <= puVar12) {
      puVar12 = (uint *)((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
    }
    unaff_r5[(int)puVar12] = (uint)(unaff_r7 + 3);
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
    unaff_r4 = (uint *)unaff_r7[3];
  }
  if (unaff_r4 == (uint *)0x0) {
LAB_0c949c00:
    iVar2 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,unaff_r7[2] << 2);
    }
    return;
  }
  puVar12 = (uint *)*unaff_r4;
  if ((int)((uint)(byte)unaff_r4[5] << 0x1f) < 0) goto LAB_0c949be8;
  do {
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = puVar12;
    while( true ) {
      if (unaff_r4 == (uint *)0x0) goto LAB_0c949c00;
      puVar12 = (uint *)*unaff_r4;
      if (-1 < (int)((uint)(byte)unaff_r4[5] << 0x1f)) break;
LAB_0c949be8:
      FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = puVar12;
    }
  } while( true );
LAB_0c948312:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c94913c:
    uVar5 = unaff_r7[4];
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)puVar13 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    uVar4 = *unaff_r4;
    uVar5 = (uint)puVar13 & (uint)puVar16;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar3 = (uint *)((int)puVar13 * 2);
  if (puVar13 < (uint *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (puVar12 < (uint *)((int)puVar3 + 1)) {
      puVar12 = (uint *)((int)puVar3 + 1);
    }
    puVar16 = (uint *)((int)puVar12 + -1);
    uVar4 = (uint)puVar16 & (uint)puVar12;
joined_r0x0c949022:
    if (uVar4 == 0) goto LAB_0c949026;
LAB_0c949452:
    puVar12 = (uint *)FUN_0c14b6ec(puVar12);
    puVar13 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar13 < puVar12) goto LAB_0c949026;
    if (puVar13 <= puVar12) goto LAB_0c9490e2;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar16 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar5 != 0) {
      puVar3 = (uint *)((int)puVar3 + 1);
    }
    puVar12 = puVar3;
    if (puVar3 < puVar16) {
      puVar12 = puVar16;
    }
    if (puVar12 != (uint *)0x1) {
      puVar16 = (uint *)((int)puVar12 + -1);
      if (((uint)puVar16 & (uint)puVar12) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    puVar12 = (uint *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar23 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar3 = puVar12;
  if ((puVar13 < (uint *)0x3) ||
     (puVar16 = (uint *)((int)puVar13 + -1), ((uint)puVar16 & (uint)puVar13) != 0)) {
    puVar23 = (uint *)FUN_0c14b6ec();
    if (puVar23 <= puVar12) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar3 = puVar23;
    if (puVar13 <= puVar23) goto LAB_0c9490de;
  }
  else if (puVar23 < (uint *)0x2) {
    if (puVar12 < puVar23) {
      puVar3 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar12 == (uint *)0x0) {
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
      puVar13 = (uint *)0x0;
      puVar16 = (uint *)0xffffffff;
      puVar12 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar12 = (uint *)((uint)puVar12 & (uint)puVar16);
      puVar10 = *(undefined4 **)(uVar4 + (int)puVar12 * 4);
      uVar5 = 0;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c94921e;
LAB_0c94910e:
      puVar16 = (uint *)*puVar10;
      *unaff_r11 = (uint)puVar16;
      *puVar10 = unaff_r11;
      goto LAB_0c949118;
    }
  }
  else {
    puVar16 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
    puVar23 = (uint *)(1 << ((uint)puVar16 & 0xff));
    if (puVar12 < puVar23) goto FUN_0c9494c0;
  }
  bVar19 = (uint *)0x3fffffff < puVar3;
  bVar18 = puVar3 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar3 * 4);
  uVar4 = *unaff_r4;
  *unaff_r4 = (uint)puVar10;
  if (uVar4 == 0) {
    unaff_r4[1] = (uint)puVar3;
  }
  else {
    FUN_0c688864(uVar4,unaff_r4[1] << 2);
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (uint)puVar3;
  }
  uVar5 = 0;
  *puVar10 = 0;
  if (puVar3 == (uint *)0x1) {
    puVar6 = (uint *)unaff_r4[2];
    if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
    puVar12 = (uint *)puVar6[1];
    goto LAB_0c9499a2;
  }
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar3 * 4 != iVar2);
  puVar6 = (uint *)unaff_r4[2];
  if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
  uVar5 = (int)puVar3 - 1;
  puVar12 = (uint *)puVar6[1];
  if ((uVar5 & (uint)puVar3) == 0) goto LAB_0c9499a2;
  if (puVar3 <= puVar12) {
    puVar12 = (uint *)((int)puVar12 - (int)puVar3 * ((uint)puVar12 / (uint)puVar3));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d978;
  for (puVar16 = (uint *)*puVar6; puVar16 != (uint *)0x0; puVar16 = (uint *)*puVar16) {
    puVar13 = (uint *)puVar16[1];
    if (puVar3 <= puVar13) {
      puVar13 = (uint *)((int)puVar13 - (int)puVar3 * ((uint)puVar13 / (uint)puVar3));
    }
    if (puVar13 != puVar12) {
      if (*(int *)(*unaff_r4 + (int)puVar13 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar13 * 4) = puVar6;
      }
      else {
        *puVar6 = *puVar16;
        *puVar16 = **(uint **)(*unaff_r4 + (int)puVar13 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = puVar16;
        puVar16 = puVar6;
        puVar13 = puVar12;
      }
    }
    puVar6 = puVar16;
    puVar12 = puVar13;
  }
  goto LAB_0c9490de;
LAB_0c949026:
  bVar19 = (uint *)0x3fffffff < puVar12;
  bVar18 = puVar12 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
  uVar4 = *unaff_r4;
  *unaff_r4 = (uint)puVar10;
  if (uVar4 != 0) {
LAB_0c94903c:
    FUN_0c688864(uVar4,unaff_r4[1] << 2);
    puVar10 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (uint)puVar12;
  *puVar10 = 0;
  if (puVar12 == (uint *)0x1) {
    puVar6 = (uint *)unaff_r4[2];
    if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
    uVar4 = 0;
    puVar16 = (uint *)puVar6[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar12 * 4 - iVar2 != 0);
  puVar6 = (uint *)unaff_r4[2];
  if (puVar6 == (uint *)0x0) goto LAB_0c9490de;
  uVar4 = (int)puVar12 - 1;
  puVar16 = (uint *)puVar6[1];
  if ((uVar4 & (uint)puVar12) == 0) goto LAB_0c949644;
  if (puVar12 <= puVar16) {
    puVar16 = (uint *)((int)puVar16 - (int)puVar12 * ((uint)puVar16 / (uint)puVar12));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar16 * 4) = 0x2013d978;
  puVar13 = (uint *)*puVar6;
  while (puVar13 != (uint *)0x0) {
    puVar3 = (uint *)puVar13[1];
    if (puVar12 <= puVar3) {
      puVar3 = (uint *)((int)puVar3 - (int)puVar12 * ((uint)puVar3 / (uint)puVar12));
    }
    if (puVar3 == puVar16) {
LAB_0c9490d6:
      puVar6 = puVar13;
      puVar13 = (uint *)*puVar13;
      puVar16 = puVar3;
    }
    else {
      if (*(int *)(*unaff_r4 + (int)puVar3 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar3 * 4) = puVar6;
        goto LAB_0c9490d6;
      }
      *puVar6 = *puVar13;
      *puVar13 = **(uint **)(*unaff_r4 + (int)puVar3 * 4);
      **(uint **)(*unaff_r4 + (int)puVar3 * 4) = (uint)puVar13;
      puVar13 = (uint *)*puVar6;
    }
  }
  goto LAB_0c9490de;
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar16 & uVar4) * 4) = 0x2013d978;
  uVar5 = (uint)puVar16 & uVar4;
  puVar12 = (uint *)*puVar6;
  while (puVar16 = puVar12, puVar16 != (uint *)0x0) {
    uVar14 = puVar16[1] & uVar4;
    if (uVar14 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar14 * 4) = puVar6;
      }
      else {
        *puVar6 = *puVar16;
        *puVar16 = **(uint **)(*unaff_r4 + uVar14 * 4);
        **(uint **)(*unaff_r4 + uVar14 * 4) = (uint)puVar16;
        puVar16 = puVar6;
        uVar14 = uVar5;
      }
    }
    uVar5 = uVar14;
    puVar6 = puVar16;
    puVar12 = (uint *)*puVar16;
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  puVar16 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
code_r0x0c9487bc:
  *puVar23 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r4 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar17 * 4) = puVar6;
  puVar3 = (uint *)*puVar23;
  puVar6 = puVar23;
  goto joined_r0x0c9487ac;
LAB_0c948386:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  puVar6 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
  if ((int)puVar6 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
  bVar1 = *(byte *)(unaff_r7 + 0x3e);
  puVar13 = unaff_r9;
  unaff_r11 = puVar3;
joined_r0x0c9483f4:
  unaff_r5 = puRam2013d968;
  unaff_r9 = puRam2013d96c;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    unaff_r5 = puRam2013d968;
    unaff_r9 = puRam2013d96c;
  }
  puVar16 = (uint *)(uRam2013d964 & 0xff);
  puRam2013d968 = unaff_r5;
  puRam2013d96c = unaff_r9;
  if ((int)puVar16 << 0x1f < 0) {
    unaff_r4 = (uint *)0x2013d964;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x3b) = (char)((int)unaff_r5 << 1);
      iVar2 = (int)unaff_r7 + 0xed;
    }
    else {
      bVar19 = (uint *)0xffffffee < unaff_r5;
      bVar18 = unaff_r5 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c949a84;
      iVar2 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x3b] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x3c] = unaff_r5;
      unaff_r7[0x3d] = iVar2;
    }
    func_0x0ca00680(iVar2,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *puVar12 = uRam2013d964;
    puVar12[1] = (uint)unaff_r5;
    puVar12[2] = (uint)unaff_r9;
    unaff_r9 = puVar13;
  }
  unaff_r4 = (uint *)0x2013d964;
  uVar15 = FUN_0c8cb898();
  FUN_0c946674(puVar12,0x2013d984,uVar15);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
  }
  puVar3 = puRam2013d96c;
  puVar13 = puRam2013d968;
  puVar16 = (uint *)(uRam2013d964 & 0xff);
  puVar6 = (uint *)((int)puVar16 << 0x1f);
  if (-1 < (int)puVar6) {
    *puVar12 = uRam2013d964;
    puVar12[1] = (uint)puVar13;
    puVar12[2] = (uint)puVar3;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)puRam2013d968 << 1);
    iVar2 = (int)unaff_r7 + 0xed;
    goto LAB_0c9497ae;
  }
  bVar19 = (uint *)0xffffffee < puRam2013d968;
  bVar18 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar6 = puRam2013d968 + 4;
    iVar2 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)puVar6 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = puVar13;
    unaff_r7[0x3d] = iVar2;
LAB_0c9497ae:
    func_0x0ca00680(iVar2,puVar3,(int)puVar13 + 1);
LAB_0c948616:
    uVar15 = FUN_0c8cb898();
    FUN_0c947238(puVar12,0x2013d970,uVar15);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
    return;
  }
  goto LAB_0c949a84;
LAB_0c949a0a:
  *(undefined4 *)(*unaff_r5 + ((uint)puVar6 & uVar4) * 4) = 0x2013d98c;
  uVar5 = (uint)puVar6 & uVar4;
  puVar6 = (uint *)*puVar12;
  while (puVar16 = puVar6, puVar16 != (uint *)0x0) {
    uVar14 = puVar16[1] & uVar4;
    if (uVar14 != uVar5) {
      if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar14 * 4) = puVar12;
      }
      else {
        *puVar12 = *puVar16;
        *puVar16 = **(uint **)(*unaff_r5 + uVar14 * 4);
        **(uint **)(*unaff_r5 + uVar14 * 4) = (uint)puVar16;
        puVar16 = puVar12;
        uVar14 = uVar5;
      }
    }
    uVar5 = uVar14;
    puVar12 = puVar16;
    puVar6 = (uint *)*puVar16;
  }
  goto LAB_0c948f9a;
LAB_0c9493ee:
  *(int **)(*unaff_r5 + (int)in_r12 * 4) = piVar9;
  goto LAB_0c948f94;
}


