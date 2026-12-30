// FUN_0c9493e8 @ 0xc9493e8  (thumb)

void FUN_0c9493e8(uint *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  uint *puVar16;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float in_s13;
  float fVar20;
  float fVar21;
  float in_s15;
  undefined8 uVar22;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c9493e8:
  puVar4 = param_3;
  if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0c949166;
LAB_0c9490f2:
  if (param_2 == 0) goto LAB_0c949210;
  if (unaff_r8 <= param_1) {
    param_1 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  puVar10 = *(undefined4 **)(unaff_r10 + (int)param_1 * 4);
joined_r0x0c94910a:
  if (puVar10 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar4 = *(uint **)(*unaff_r11 + 4);
      if (param_2 == 0) {
        puVar4 = (uint *)((uint)puVar4 & (uint)param_3);
      }
      else if (unaff_r8 <= puVar4) {
        puVar4 = (uint *)((int)puVar4 - (int)unaff_r8 * ((uint)puVar4 / (uint)unaff_r8));
      }
      param_3 = (uint *)*unaff_r4;
      param_3[(int)puVar4] = (uint)unaff_r11;
    }
  }
  else {
    param_3 = (uint *)*puVar10;
    *unaff_r11 = (uint)param_3;
    *puVar10 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar4 = param_3;
  puVar7 = unaff_r9;
  puVar3 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar15 = *(uint **)(unaff_r7 + 0xc);
    unaff_r9 = puVar7;
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar7 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar4 = (uint *)*unaff_r11;
    puVar15 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    goto LAB_0c94834a;
  }
  puVar15 = unaff_r11 + 2;
  unaff_r11[2] = *puVar7;
  unaff_r11[3] = puVar7[1];
  unaff_r11[4] = puVar7[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar7 + 3);
  param_1 = (uint *)*puVar15;
  *(char *)(unaff_r11 + 8) = (char)puVar7[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)param_1;
  unaff_r8 = (uint *)unaff_r4[1];
  if (unaff_r8 != (uint *)0x0) {
    param_3 = (uint *)((int)unaff_r8 + -1);
    param_2 = (uint)unaff_r8 & (uint)param_3;
    if (param_2 == 0) {
      unaff_r10 = *unaff_r4;
      puVar16 = (uint *)((uint)param_1 & (uint)param_3);
      puVar10 = *(undefined4 **)(unaff_r10 + (int)puVar16 * 4);
    }
    else {
      puVar16 = param_1;
      if (unaff_r8 <= param_1) {
        puVar16 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      unaff_r10 = *unaff_r4;
      puVar10 = *(undefined4 **)(unaff_r10 + (int)puVar16 * 4);
    }
    if ((puVar10 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar10, piVar14 != (int *)0x0)) {
      puVar7 = unaff_r9;
      puVar3 = unaff_r11;
      if (param_2 != 0) {
        *(uint *)(unaff_r7 + 0x10) = param_2;
LAB_0c94831a:
        puVar4 = (uint *)piVar14[1];
        if (param_1 != puVar4) {
          if (unaff_r8 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)unaff_r8 * ((uint)puVar4 / (uint)unaff_r8));
          }
          if (puVar16 == puVar4) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        puVar4 = (uint *)piVar14[2];
        if ((uint *)*puVar15 != puVar4) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      do {
        if (param_1 == (uint *)piVar14[1]) {
          puVar4 = (uint *)*puVar15;
          if ((uint *)piVar14[2] == puVar4) goto joined_r0x0c949120;
          piVar14 = (int *)*piVar14;
        }
        else {
          puVar4 = (uint *)((uint)param_3 & (uint)piVar14[1]);
          if (puVar16 != puVar4) goto LAB_0c94913e;
          piVar14 = (int *)*piVar14;
        }
        if (piVar14 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    in_s13 = (float)unaff_r4[4];
    in_s15 = (float)(unaff_r4[3] + 1);
    fVar19 = (float)unaff_r8 * in_s13;
    in_NG = in_s15 < fVar19;
    in_ZR = in_s15 == fVar19;
    in_OV = NAN(in_s15) || NAN(fVar19);
    goto code_r0x0c9493e8;
  }
  fVar19 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar15 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  if ((uint *)0x1 < puVar15) {
    if (puVar15 == (uint *)0x0) {
      puVar15 = (uint *)0x1;
    }
    puVar7 = (uint *)((int)puVar15 + -1);
    uVar12 = (uint)puVar7 & (uint)puVar15;
    goto joined_r0x0c949022;
  }
  puVar10 = (undefined4 *)FUN_0c689664(8);
  iVar1 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar1 != 0) {
    puVar15 = (uint *)0x2;
    goto LAB_0c94903c;
  }
  puVar15 = (uint *)0x2;
  *puVar10 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c949052;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar3 = unaff_r11;
  while (unaff_r11 = puVar4, unaff_r11 != (uint *)0x0) {
    puVar4 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar3 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  puVar4 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar15;
  puVar7 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar7;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar15 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar12 = (int)unaff_r5 - 1;
      puVar4 = (uint *)((uint)unaff_r5 & uVar12);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)((uint)puVar15 & uVar12);
      }
      else {
        puVar7 = puVar15;
        if (unaff_r5 <= puVar15) {
          puVar7 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar7 << 2);
      piVar14 = *(int **)(*unaff_r4 + (int)puVar7 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (puVar4 == (uint *)0x0) {
          do {
            while (puVar15 != (uint *)piVar14[1]) {
              puVar4 = (uint *)((uint)piVar14[1] & uVar12);
              if ((puVar7 != puVar4) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c948654;
            }
            puVar4 = (uint *)piVar14[2];
            if (puVar15 == puVar4) goto LAB_0c94859c;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            puVar4 = (uint *)piVar14[1];
            if (puVar15 == puVar4) {
              puVar4 = (uint *)piVar14[2];
              if (puVar15 == puVar4) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
              }
              if (puVar7 != puVar4) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar14 = (int *)FUN_0c689664(0x24);
    puVar7 = (uint *)(piVar14 + 2);
    if (puVar7 != (uint *)0x0) {
      uVar12 = unaff_r11[-6];
      piVar14[2] = unaff_r11[-7];
      uVar5 = unaff_r11[-5];
      piVar14[3] = uVar12;
      piVar14[4] = uVar5;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar4 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (puVar4 < (uint *)0xb) {
          *(char *)(piVar14 + 5) = (char)((int)puVar4 << 1);
          uVar12 = (int)piVar14 + 0x15;
        }
        else {
          bVar18 = (uint *)0xffffffee < puVar4;
          bVar17 = puVar4 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar7;
          if ((uint *)0xffffffef < puVar4) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = puVar4;
          *(uint *)(unaff_r7 + 0x10) = (uint)(puVar4 + 4) & 0xfffffff0;
          uVar12 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
          uVar5 = *(uint *)(unaff_r7 + 0x10);
          puVar7 = *(uint **)(unaff_r7 + 4);
          puVar4 = *(uint **)(unaff_r7 + 8);
          puVar7[4] = (uint)puVar4;
          puVar7[5] = uVar12;
          puVar7[3] = uVar5 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar7;
        func_0x0ca00680(uVar12,*(undefined4 *)(unaff_r7 + 0x14),(int)puVar4 + 1);
        puVar7 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar12 = unaff_r11[-3];
        uVar5 = unaff_r11[-2];
        piVar14[5] = unaff_r11[-4];
        piVar14[6] = uVar12;
        piVar14[7] = uVar5;
      }
      puVar4 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar7 + 6) = (byte)unaff_r11[-1];
    }
    fVar19 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r5 * fVar19;
    piVar14[1] = (int)puVar15;
    *piVar14 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar1 = *unaff_r4;
LAB_0c9486ca:
      puVar10 = *(undefined4 **)(iVar1 + (int)unaff_r9);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)piVar14;
      *piVar14 = iVar9;
      *(undefined4 *)(iVar1 + (int)unaff_r9) = 0x2013d978;
      if (*piVar14 != 0) {
        puVar7 = *(uint **)(*piVar14 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
        }
        puVar4 = (uint *)*unaff_r4;
        puVar4[(int)puVar7] = (uint)piVar14;
      }
    }
    else {
      puVar7 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c948712:
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (unaff_r9 < puVar7) {
        unaff_r9 = puVar7;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar1 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar1 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar10 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar1 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar1) = 0;
          iVar1 = iVar1 + 4;
        } while ((int)unaff_r9 * 4 != iVar1);
        puVar4 = (uint *)unaff_r4[2];
        if (puVar4 != (uint *)0x0) {
          uVar12 = (int)unaff_r9 - 1;
          puVar7 = (uint *)puVar4[1];
          if (((uint)unaff_r9 & uVar12) != 0) {
            if (unaff_r9 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d978;
            puVar3 = (uint *)*puVar4;
joined_r0x0c9487ac:
            puVar16 = puVar4;
            if (puVar3 != (uint *)0x0) {
              do {
                puVar4 = puVar3;
                puVar8 = (uint *)puVar4[1];
                if (unaff_r9 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * ((uint)puVar8 / (uint)unaff_r9));
                }
                if (puVar8 != puVar7) {
                  if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar8 * 4) = puVar16;
                }
                puVar3 = (uint *)*puVar4;
                puVar16 = puVar4;
                puVar7 = puVar8;
                if ((uint *)*puVar4 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar7 & uVar12) * 4) = 0x2013d978;
          uVar5 = (uint)puVar7 & uVar12;
          puVar7 = (uint *)*puVar4;
          while (puVar3 = puVar7, puVar3 != (uint *)0x0) {
            uVar11 = puVar3[1] & uVar12;
            if (uVar11 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar11 * 4) = puVar4;
              }
              else {
                *puVar4 = *puVar3;
                *puVar3 = **(uint **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar3;
                puVar3 = puVar4;
                uVar11 = uVar5;
              }
            }
            uVar5 = uVar11;
            puVar4 = puVar3;
            puVar7 = (uint *)*puVar3;
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar7 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar7 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar18 = (uint *)0x3fffffff < unaff_r9;
          bVar17 = unaff_r9 == (uint *)0x40000000;
          if (!bVar18) {
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar1 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar1 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar1,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar10 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar12 = 0;
              puVar7 = (uint *)puVar4[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar3 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
          puVar7 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar3 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar3) {
LAB_0c948ad4:
              puVar7 = puVar3;
              if (unaff_r5 <= puVar3) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                iVar1 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar1 == 0) {
                  unaff_r4[1] = 0;
                  iVar1 = 0;
                }
                else {
                  FUN_0c688864(iVar1,unaff_r4[1] << 2);
                  iVar1 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)puVar15 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar18 = (uint *)0x3fffffff < puVar7;
            bVar17 = puVar7 == (uint *)0x40000000;
            if (bVar18) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar3) {
              puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
              puVar3 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (unaff_r9 < puVar3) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar3 <= unaff_r9) goto LAB_0c948e76;
            puVar7 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar7;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
          iVar1 = *unaff_r4;
          uVar12 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar10;
          if (iVar1 == 0) {
            unaff_r4[1] = uVar12;
          }
          else {
            iVar9 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar12;
            FUN_0c688864(iVar1,iVar9 << 2);
            uVar12 = *(uint *)(unaff_r7 + 0x14);
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar12;
          }
          uVar5 = 0;
          *puVar10 = 0;
          if (uVar12 == 1) {
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar11 = puVar4[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar1 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar1) = 0;
              iVar1 = iVar1 + 4;
            } while ((int)puVar7 * 4 - iVar1 != 0);
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar5 = uVar12 - 1;
              uVar11 = puVar4[1];
              if ((uVar5 & uVar12) != 0) {
                if (uVar12 <= uVar11) {
                  uVar11 = uVar11 - uVar12 * (uVar11 / uVar12);
                }
                *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d978;
                puVar3 = (uint *)*puVar4;
                puVar7 = puVar4;
joined_r0x0c948a74:
                puVar4 = puVar7;
                if (puVar3 != (uint *)0x0) {
                  do {
                    puVar4 = puVar3;
                    uVar5 = puVar4[1];
                    if (uVar12 <= uVar5) {
                      uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
                    }
                    if (uVar5 != uVar11) {
                      if (*(int *)(*unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar5 * 4) = puVar7;
                    }
                    puVar3 = (uint *)*puVar4;
                    puVar7 = puVar4;
                    uVar11 = uVar5;
                    if ((uint *)*puVar4 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar11 & uVar5) * 4) = 0x2013d978;
              uVar12 = uVar11 & uVar5;
              puVar7 = (uint *)*puVar4;
              while (puVar3 = puVar7, puVar3 != (uint *)0x0) {
                uVar11 = puVar3[1] & uVar5;
                if (uVar11 != uVar12) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar11 * 4) = puVar4;
                  }
                  else {
                    *puVar4 = *puVar3;
                    *puVar3 = **(uint **)(*unaff_r4 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar3;
                    puVar3 = puVar4;
                    uVar11 = uVar12;
                  }
                }
                uVar12 = uVar11;
                puVar4 = puVar3;
                puVar7 = (uint *)*puVar3;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar1 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)puVar15 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar15 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5)) * 4);
      puVar10 = *(undefined4 **)(iVar1 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      puVar4 = (uint *)*puVar10;
      *piVar14 = (int)puVar4;
      *puVar10 = piVar14;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar7 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar7 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar16 = *puVar4;
  *puVar4 = **(uint **)(*unaff_r4 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar8 * 4) = puVar4;
  puVar3 = (uint *)*puVar16;
  puVar4 = puVar16;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar7 = *puVar4;
  *puVar4 = **(uint **)(*unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar4;
  puVar3 = (uint *)*puVar7;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  puVar3 = unaff_r11 + 7;
  puVar15 = *(uint **)(unaff_r7 + 0xc);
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
  puVar7 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar3;
  if (-1 < (int)puVar7 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar3 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar1 = unaff_r7 + 0xed;
  }
  else {
    bVar18 = (uint *)0xffffffee < puRam2013d968;
    bVar17 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar4 = puRam2013d968 + 4;
    iVar1 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar4 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar3;
    *(int *)(unaff_r7 + 0xf4) = iVar1;
  }
  func_0x0ca00680(iVar1,unaff_r9,(int)puVar3 + 1);
  goto LAB_0c9485ee;
LAB_0c948312:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c94913c:
    param_2 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar19 = (float)unaff_r8 * in_s13;
  if (in_s15 == fVar19 || in_s15 < fVar19 != (NAN(in_s15) || NAN(fVar19))) {
    unaff_r10 = *unaff_r4;
    param_2 = (uint)unaff_r8 & (uint)param_3;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar3 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar19 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    puVar15 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (puVar15 < (uint *)((int)puVar3 + 1)) {
      puVar15 = (uint *)((int)puVar3 + 1);
    }
    puVar7 = (uint *)((int)puVar15 + -1);
    uVar12 = (uint)puVar7 & (uint)puVar15;
joined_r0x0c949022:
    if (uVar12 != 0) {
LAB_0c949452:
      puVar15 = (uint *)FUN_0c14b6ec(puVar15);
      unaff_r8 = (uint *)unaff_r4[1];
      goto LAB_0c94919c;
    }
LAB_0c949026:
    bVar18 = (uint *)0x3fffffff < puVar15;
    bVar17 = puVar15 == (uint *)0x40000000;
    if (bVar18) goto LAB_0c949a84;
    puVar10 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
    iVar1 = *unaff_r4;
    *unaff_r4 = (int)puVar10;
    if (iVar1 != 0) {
LAB_0c94903c:
      FUN_0c688864(iVar1,unaff_r4[1] << 2);
      puVar10 = (undefined4 *)*unaff_r4;
    }
    unaff_r4[1] = (int)puVar15;
    *puVar10 = 0;
    if (puVar15 == (uint *)0x1) {
      piVar14 = (int *)unaff_r4[2];
      if (piVar14 == (int *)0x0) goto LAB_0c9490de;
      uVar12 = 0;
      puVar4 = (uint *)piVar14[1];
      goto LAB_0c949644;
    }
LAB_0c949052:
    iVar1 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar1) = 0;
      iVar1 = iVar1 + 4;
    } while ((int)puVar15 * 4 - iVar1 != 0);
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 != (int *)0x0) {
      uVar12 = (int)puVar15 - 1;
      puVar4 = (uint *)piVar14[1];
      if ((uVar12 & (uint)puVar15) == 0) {
LAB_0c949644:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar4 & uVar12) * 4) = 0x2013d978;
        uVar5 = (uint)puVar4 & uVar12;
        piVar13 = (int *)*piVar14;
        while (piVar6 = piVar13, piVar6 != (int *)0x0) {
          uVar11 = piVar6[1] & uVar12;
          if (uVar11 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar11 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar6;
              *piVar6 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
              **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar6;
              piVar6 = piVar14;
              uVar11 = uVar5;
            }
          }
          uVar5 = uVar11;
          piVar14 = piVar6;
          piVar13 = (int *)*piVar6;
        }
      }
      else {
        if (puVar15 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar15 * ((uint)puVar4 / (uint)puVar15));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar4 * 4) = 0x2013d978;
        piVar13 = (int *)*piVar14;
        while (piVar13 != (int *)0x0) {
          puVar7 = (uint *)piVar13[1];
          if (puVar15 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)puVar15 * ((uint)puVar7 / (uint)puVar15));
          }
          if (puVar7 == puVar4) {
LAB_0c9490d6:
            piVar14 = piVar13;
            piVar13 = (int *)*piVar13;
            puVar4 = puVar7;
          }
          else {
            if (*(int *)(*unaff_r4 + (int)puVar7 * 4) == 0) {
              *(int **)(*unaff_r4 + (int)puVar7 * 4) = piVar14;
              goto LAB_0c9490d6;
            }
            *piVar14 = *piVar13;
            *piVar13 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar13;
            piVar13 = (int *)*piVar14;
          }
        }
      }
    }
    goto LAB_0c9490de;
  }
  fVar19 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  if (param_2 != 0) {
    puVar3 = (uint *)((int)puVar3 + 1);
  }
  puVar15 = puVar3;
  if (puVar3 < puVar7) {
    puVar15 = puVar7;
  }
  if (puVar15 == (uint *)0x1) {
    puVar15 = (uint *)0x2;
  }
  else {
    puVar7 = (uint *)((int)puVar15 + -1);
    if (((uint)puVar7 & (uint)puVar15) != 0) goto LAB_0c949452;
LAB_0c94919c:
    if (unaff_r8 < puVar15) goto LAB_0c949026;
    if (unaff_r8 <= puVar15) goto LAB_0c9490e2;
  }
  fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar16 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  puVar3 = puVar15;
  if ((unaff_r8 < (uint *)0x3) ||
     (puVar7 = (uint *)((int)unaff_r8 + -1), ((uint)puVar7 & (uint)unaff_r8) != 0)) {
    puVar16 = (uint *)FUN_0c14b6ec();
    if (puVar16 <= puVar15) goto LAB_0c9491e0;
  }
  else {
    if (puVar16 < (uint *)0x2) {
      if (puVar15 < puVar16) {
        puVar3 = (uint *)0x1;
        goto LAB_0c9494ce;
      }
LAB_0c9491e0:
      if (puVar15 != (uint *)0x0) goto LAB_0c9494c6;
      iVar1 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar1 == 0) {
        unaff_r4[1] = 0;
        unaff_r10 = 0;
      }
      else {
        FUN_0c688864(iVar1,unaff_r4[1] << 2);
        unaff_r10 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      unaff_r8 = (uint *)0x0;
      param_3 = (uint *)0xffffffff;
      param_1 = (uint *)unaff_r11[1];
LAB_0c949210:
      param_1 = (uint *)((uint)param_1 & (uint)param_3);
      puVar10 = *(undefined4 **)(unaff_r10 + (int)param_1 * 4);
      param_2 = 0;
      goto joined_r0x0c94910a;
    }
    puVar7 = (uint *)(0x20 - LZCOUNT((int)puVar16 + -1));
    puVar16 = (uint *)(1 << ((uint)puVar7 & 0xff));
    if (puVar16 <= puVar15) goto LAB_0c9494c6;
  }
  puVar3 = puVar16;
  if (unaff_r8 <= puVar16) goto LAB_0c9490de;
LAB_0c9494c6:
  bVar18 = (uint *)0x3fffffff < puVar3;
  bVar17 = puVar3 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar3 * 4);
  iVar1 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar1 == 0) {
    unaff_r4[1] = (int)puVar3;
  }
  else {
    FUN_0c688864(iVar1,unaff_r4[1] << 2);
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar3;
  }
  uVar12 = 0;
  *puVar10 = 0;
  if (puVar3 == (uint *)0x1) {
    puVar4 = (uint *)unaff_r4[2];
    if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
    puVar15 = (uint *)puVar4[1];
  }
  else {
    iVar1 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar1) = 0;
      iVar1 = iVar1 + 4;
    } while ((int)puVar3 * 4 != iVar1);
    puVar4 = (uint *)unaff_r4[2];
    if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
    uVar12 = (int)puVar3 - 1;
    puVar15 = (uint *)puVar4[1];
    if ((uVar12 & (uint)puVar3) != 0) {
      if (puVar3 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar3 * ((uint)puVar15 / (uint)puVar3));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar15 * 4) = 0x2013d978;
      for (puVar7 = (uint *)*puVar4; puVar7 != (uint *)0x0; puVar7 = (uint *)*puVar7) {
        puVar16 = (uint *)puVar7[1];
        if (puVar3 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar3 * ((uint)puVar16 / (uint)puVar3));
        }
        if (puVar16 != puVar15) {
          if (*(int *)(*unaff_r4 + (int)puVar16 * 4) == 0) {
            *(uint **)(*unaff_r4 + (int)puVar16 * 4) = puVar4;
          }
          else {
            *puVar4 = *puVar7;
            *puVar7 = **(uint **)(*unaff_r4 + (int)puVar16 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar16 * 4) = puVar7;
            puVar7 = puVar4;
            puVar16 = puVar15;
          }
        }
        puVar4 = puVar7;
        puVar15 = puVar16;
      }
      goto LAB_0c9490de;
    }
  }
  puVar7 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
LAB_0c949b04:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar13;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c949b34:
      if (iVar1 != 0) {
        FUN_0c688864(iVar1,uVar5 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar13;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar14;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar1 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar1 != 0) {
        FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar14 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar14;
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
  puVar7 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar3;
  if ((int)puVar7 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar7 = puRam2013d96c;
  puVar4 = puRam2013d968;
  *puVar15 = uRam2013d964;
  puVar15[1] = (uint)puVar4;
  puVar15[2] = (uint)puVar7;
  unaff_r11 = puVar3;
LAB_0c9485ee:
  unaff_r4 = (int *)0x2013d964;
  uVar2 = FUN_0c8cb898();
  FUN_0c946674(puVar15,0x2013d984,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar16 = puRam2013d96c;
  puVar3 = puRam2013d968;
  puVar7 = (uint *)(uRam2013d964 & 0xff);
  puVar4 = (uint *)((int)puVar7 << 0x1f);
  if ((int)puVar4 < 0) {
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar1 = unaff_r7 + 0xed;
    }
    else {
      bVar18 = (uint *)0xffffffee < puRam2013d968;
      bVar17 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) {
LAB_0c949a84:
        uVar22 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar14 = (int *)puRam0000001b;
        uVar5 = uRam00000017;
        iVar1 = iRam00000013;
        iVar9 = (int)((ulonglong)uVar22 >> 0x20);
        uVar12 = (uint)uVar22;
        if (bVar18 && !bVar17) {
          if (bVar18) {
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_1c = (int *)puRam0000001b;
            puRam0000001b = (uint *)0x0;
            if (iStack_18 != 0) {
              uVar12 = piVar14[1];
              if ((uVar5 & uVar5 - 1) == 0) {
                uVar12 = uVar12 & uVar5 - 1;
              }
              else if (uVar5 <= uVar12) {
                uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
              }
              *(int ***)(iVar1 + uVar12 * 4) = &piStack_1c;
              if (iRam0000001f != 0) {
                uVar12 = *(uint *)((int)puRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar12 = uVar12 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar12) {
                  uVar12 = uVar12 - uRam00000017 * (uVar12 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar12 * 4) = 0x1b;
              }
            }
            piStack_10 = unaff_r4;
            puStack_c = unaff_r5;
            if (piVar14 == (int *)0x0) goto LAB_0c949b34;
            piVar13 = (int *)*piVar14;
            if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
            goto LAB_0c949b04;
          }
          *(int **)(unaff_r7 + 0xc) = unaff_r4;
          puRam0000001b = puVar7;
          *(int *)(unaff_r7 + 0x10) = iVar9;
          if (iVar9 != 0) {
            puVar7 = (uint *)unaff_r4[1];
            if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
              puVar7 = (uint *)((uint)puVar7 & (int)puVar4 - 1U);
            }
            else if (puVar4 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar4 * ((uint)puVar7 / (uint)puVar4));
            }
            unaff_r5[(int)puVar7] = unaff_r7 + 0xc;
            if (iRam0000001f != 0) {
              uVar12 = puRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar12 = uVar12 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar12) {
                uVar12 = uVar12 - uRam00000017 * (uVar12 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar12 * 4) = 0x1b;
            }
            unaff_r4 = *(int **)(unaff_r7 + 0xc);
          }
          if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
          piVar14 = (int *)*unaff_r4;
          if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
          goto LAB_0c949bd0;
        }
LAB_0c9499a4:
        puVar7[(uint)puVar15 & uVar12] = 0x2013d978;
        uVar5 = (uint)puVar15 & uVar12;
        puVar7 = (uint *)*puVar4;
        while (puVar3 = puVar7, puVar3 != (uint *)0x0) {
          uVar11 = puVar3[1] & uVar12;
          if (uVar11 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar11 * 4) = puVar4;
            }
            else {
              *puVar4 = *puVar3;
              *puVar3 = **(uint **)(*unaff_r4 + uVar11 * 4);
              **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar3;
              puVar3 = puVar4;
              uVar11 = uVar5;
            }
          }
          uVar5 = uVar11;
          puVar4 = puVar3;
          puVar7 = (uint *)*puVar3;
        }
LAB_0c9490de:
        unaff_r8 = (uint *)unaff_r4[1];
LAB_0c9490e2:
        param_3 = (uint *)((int)unaff_r8 + -1);
        param_1 = (uint *)unaff_r11[1];
        unaff_r10 = *unaff_r4;
        param_2 = (uint)unaff_r8 & (uint)param_3;
        goto LAB_0c9490f2;
      }
      puVar4 = puRam2013d968 + 4;
      iVar1 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar4 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar3;
      *(int *)(unaff_r7 + 0xf4) = iVar1;
    }
    func_0x0ca00680(iVar1,puVar16,(int)puVar3 + 1);
  }
  else {
    *puVar15 = uRam2013d964;
    puVar15[1] = (uint)puVar3;
    puVar15[2] = (uint)puVar16;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c947238(puVar15,0x2013d970,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


