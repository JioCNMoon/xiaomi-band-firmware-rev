// FUN_0c920804 @ 0xc920804  (thumb)

void FUN_0c920804(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  undefined1 uVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    unaff_r6[2] = param_4;
    unaff_r7[3] = unaff_r8;
    FUN_0c15daf8(param_1,unaff_r8 + -4);
    piVar2 = (int *)*unaff_r6;
    *(char *)(unaff_r6 + 6) = (char)unaff_r8[-1];
    unaff_r5 = (int *)*unaff_r5;
    unaff_r10[1] = (int)piVar2;
    piVar14 = (int *)unaff_r11[1];
    if (piVar14 == (int *)0x0) {
      fVar24 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar2 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar2 < (int *)0x2) {
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar4 != 0) {
          piVar2 = (int *)0x2;
          goto LAB_0c921638;
        }
        piVar2 = (int *)0x2;
        *puVar12 = 0;
        unaff_r11[1] = 2;
LAB_0c921654:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar2 * 4 - iVar4 != 0);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          uVar5 = (int)piVar2 - 1;
          piVar17 = (int *)piVar14[1];
          if ((uVar5 & (uint)piVar2) != 0) {
            if (piVar2 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013d730;
            piVar7 = (int *)*piVar14;
joined_r0x0c921692:
            if (piVar7 != (int *)0x0) {
              do {
                piVar9 = (int *)piVar7[1];
                if (piVar2 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar2 * ((uint)piVar9 / (uint)piVar2));
                }
                if (piVar9 != piVar17) {
                  if (*(int *)(*unaff_r11 + (int)piVar9 * 4) != 0) goto code_r0x0c9216a4;
                  *(int **)(*unaff_r11 + (int)piVar9 * 4) = piVar14;
                }
                piVar16 = (int *)*piVar7;
                piVar17 = piVar9;
                piVar14 = piVar7;
                piVar7 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9216e0;
          }
          goto LAB_0c921e2a;
        }
      }
      else {
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x1;
        }
        piVar17 = (int *)((int)piVar2 + -1);
        if (((uint)piVar17 & (uint)piVar2) != 0) goto LAB_0c921b7e;
LAB_0c92161e:
        uVar20 = (int *)0x3fffffff < piVar2;
        cVar21 = SBORROW4((int)piVar2,0x40000000);
        if ((bool)uVar20) goto LAB_0c9223ae;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar4 != 0) {
LAB_0c921638:
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar12 = (undefined4 *)*unaff_r11;
        }
        unaff_r11[1] = (int)piVar2;
        *puVar12 = 0;
        if (piVar2 != (int *)0x1) goto LAB_0c921654;
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
        uVar5 = 0;
        piVar17 = (int *)piVar14[1];
LAB_0c921e2a:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & uVar5) * 4) = 0x2013d730;
        uVar15 = (uint)piVar17 & uVar5;
        piVar2 = (int *)*piVar14;
        while (piVar17 = piVar2, piVar17 != (int *)0x0) {
          uVar13 = piVar17[1] & uVar5;
          if (uVar13 != uVar15) {
            if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar13 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar17;
              *piVar17 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
              **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar17;
              uVar13 = uVar15;
              piVar17 = piVar14;
            }
          }
          uVar15 = uVar13;
          piVar14 = piVar17;
          piVar2 = (int *)*piVar17;
        }
      }
LAB_0c9216e0:
      piVar14 = (int *)unaff_r11[1];
LAB_0c9216e4:
      uVar15 = (int)piVar14 - 1;
      piVar2 = (int *)unaff_r10[1];
      param_3 = (int *)*unaff_r11;
      uVar5 = uVar15 & (uint)piVar14;
LAB_0c9216f4:
      if (uVar5 == 0) goto LAB_0c921a4c;
      if (piVar14 <= piVar2) {
        piVar2 = (int *)((int)piVar2 - (int)piVar14 * ((uint)piVar2 / (uint)piVar14));
      }
      puVar12 = (undefined4 *)param_3[(int)piVar2];
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
      param_3 = (int *)*puVar12;
      *unaff_r10 = (int)param_3;
      *puVar12 = unaff_r10;
    }
    else {
      uVar15 = (int)piVar14 - 1;
      uVar5 = (uint)piVar14 & uVar15;
      if (uVar5 != 0) {
        piVar17 = piVar2;
        if (piVar14 <= piVar2) {
          piVar17 = (int *)((int)piVar2 - (int)piVar14 * ((uint)piVar2 / (uint)piVar14));
        }
        param_3 = (int *)*unaff_r11;
        piVar7 = (int *)param_3[(int)piVar17];
        if (piVar7 == (int *)0x0) goto LAB_0c921ad8;
LAB_0c92084a:
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_0c921ad8;
        if (uVar5 == 0) {
          do {
            while (piVar2 != (int *)piVar7[1]) {
              param_3 = (int *)(uVar15 & (uint)piVar7[1]);
              if ((piVar17 != param_3) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto LAB_0c92197c;
            }
            param_3 = (int *)*unaff_r6;
            if ((int *)piVar7[2] == param_3) goto LAB_0c9208ea;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          unaff_r7[2] = uVar5;
          do {
            param_3 = (int *)piVar7[1];
            if (piVar2 == param_3) {
              param_3 = (int *)piVar7[2];
              if ((int *)*unaff_r6 == param_3) goto LAB_0c9208ea;
            }
            else {
              if (piVar14 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar14 * ((uint)param_3 / (uint)piVar14));
              }
              if (piVar17 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
          uVar5 = unaff_r7[2];
        }
LAB_0c92197c:
        fVar24 = (float)unaff_r11[4];
        fVar23 = (float)(unaff_r11[3] + 1);
        fVar22 = (float)piVar14 * fVar24;
        if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c9219a6;
        param_3 = (int *)*unaff_r11;
        uVar5 = (uint)piVar14 & uVar15;
        goto LAB_0c9216f4;
      }
      param_3 = (int *)*unaff_r11;
      piVar17 = (int *)((uint)piVar2 & uVar15);
      piVar7 = (int *)param_3[(int)piVar17];
      if (piVar7 != (int *)0x0) goto LAB_0c92084a;
LAB_0c921ad8:
      fVar24 = (float)unaff_r11[4];
      fVar23 = (float)(unaff_r11[3] + 1);
      fVar22 = (float)piVar14 * fVar24;
      if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c9216f4;
LAB_0c9219a6:
      piVar7 = (int *)((int)piVar14 * 2);
      if (piVar14 < (int *)0x3) {
        fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        piVar2 = (int *)((int)piVar7 + 1);
        if ((int *)((int)piVar7 + 1) < piVar17) {
          piVar2 = piVar17;
        }
        piVar17 = (int *)((int)piVar2 + -1);
        if (((uint)piVar17 & (uint)piVar2) == 0) goto LAB_0c92161e;
LAB_0c921b7e:
        piVar2 = (int *)FUN_0c14b6ec(piVar2);
        piVar14 = (int *)unaff_r11[1];
LAB_0c9219da:
        if (piVar14 < piVar2) goto LAB_0c92161e;
        if (piVar2 < piVar14) goto LAB_0c9219e4;
        goto LAB_0c9216e4;
      }
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (uVar5 != 0) {
        piVar7 = (int *)((int)piVar7 + 1);
      }
      piVar2 = piVar7;
      if (piVar7 < piVar17) {
        piVar2 = piVar17;
      }
      if (piVar2 != (int *)0x1) {
        piVar17 = (int *)((int)piVar2 + -1);
        if (((uint)piVar17 & (uint)piVar2) != 0) goto LAB_0c921b7e;
        goto LAB_0c9219da;
      }
      piVar2 = (int *)0x2;
LAB_0c9219e4:
      fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (((int *)0x2 < piVar14) &&
         (piVar17 = (int *)((int)piVar14 + -1), ((uint)piVar17 & (uint)piVar14) == 0)) {
        if ((int *)0x1 < piVar7) {
          piVar17 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
          piVar7 = (int *)(1 << ((uint)piVar17 & 0xff));
          if (piVar2 < piVar7) goto FUN_0c921ce8;
          goto LAB_0c921cee;
        }
        if (piVar7 <= piVar2) goto LAB_0c921a1a;
        piVar2 = (int *)0x1;
LAB_0c921cf6:
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar2 * 4);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar4 == 0) {
          unaff_r11[1] = (int)piVar2;
        }
        else {
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar12 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)piVar2;
        }
        uVar5 = 0;
        *puVar12 = 0;
        if (piVar2 == (int *)0x1) {
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            piVar17 = (int *)piVar14[1];
LAB_0c92232e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & uVar5) * 4) = 0x2013d730;
            uVar15 = (uint)piVar17 & uVar5;
            piVar2 = (int *)*piVar14;
            while (piVar17 = piVar2, piVar17 != (int *)0x0) {
              uVar13 = piVar17[1] & uVar5;
              if (uVar13 != uVar15) {
                if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar13 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar17;
                  *piVar17 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
                  **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar17;
                  uVar13 = uVar15;
                  piVar17 = piVar14;
                }
              }
              uVar15 = uVar13;
              piVar14 = piVar17;
              piVar2 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar2 * 4 != iVar4);
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            uVar5 = (int)piVar2 - 1;
            piVar17 = (int *)piVar14[1];
            if ((uVar5 & (uint)piVar2) == 0) goto LAB_0c92232e;
            if (piVar2 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013d730;
LAB_0c921d64:
            piVar9 = piVar14;
            piVar7 = piVar17;
            piVar14 = (int *)*piVar9;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                piVar17 = (int *)piVar14[1];
                if (piVar2 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
                }
                if (piVar17 == piVar7) goto LAB_0c921d64;
                if (*(int *)(*unaff_r11 + (int)piVar17 * 4) == 0) break;
                *piVar9 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
                **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = piVar14;
                piVar14 = (int *)*piVar9;
                if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
              }
              *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar9;
              goto LAB_0c921d64;
            }
          }
        }
        goto LAB_0c9216e0;
      }
      piVar7 = (int *)FUN_0c14b6ec();
      if (piVar2 < piVar7) {
FUN_0c921ce8:
        piVar2 = piVar7;
        if (piVar7 < piVar14) goto LAB_0c921cee;
        goto LAB_0c9216e0;
      }
LAB_0c921a1a:
      if (piVar2 != (int *)0x0) {
LAB_0c921cee:
        uVar20 = (int *)0x3fffffff < piVar2;
        cVar21 = SBORROW4((int)piVar2,0x40000000);
        if (!(bool)uVar20) goto LAB_0c921cf6;
        goto LAB_0c9223ae;
      }
      iVar4 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar4 == 0) {
        unaff_r11[1] = 0;
        param_3 = (int *)0x0;
      }
      else {
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        param_3 = (int *)*unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar14 = (int *)0x0;
      uVar15 = 0xffffffff;
      piVar2 = (int *)unaff_r10[1];
LAB_0c921a4c:
      piVar2 = (int *)((uint)piVar2 & uVar15);
      puVar12 = (undefined4 *)param_3[(int)piVar2];
      uVar5 = 0;
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
      param_3 = (int *)0x2013d730;
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)piVar2 * 4) = 0x2013d730;
      if (*unaff_r10 != 0) {
        piVar2 = *(int **)(*unaff_r10 + 4);
        if (uVar5 == 0) {
          piVar2 = (int *)((uint)piVar2 & uVar15);
        }
        else if (piVar14 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)piVar14 * ((uint)piVar2 / (uint)piVar14));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar2] = (int)unaff_r10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9208ea:
    if (unaff_r5 == (int *)0x0) goto LAB_0c920938;
    if (unaff_r8 + 7 == unaff_r7 + 0x9d) goto code_r0x0c9208fa;
    unaff_r6 = unaff_r5 + 2;
    unaff_r5[2] = *unaff_r8;
    param_1 = unaff_r5 + 5;
    unaff_r5[3] = unaff_r8[1];
    param_4 = unaff_r8[2];
    unaff_r8 = unaff_r8 + 7;
    unaff_r10 = unaff_r5;
  } while( true );
code_r0x0c9216a4:
  *piVar14 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar9 * 4) = piVar7;
  piVar7 = (int *)*piVar14;
  goto joined_r0x0c921692;
code_r0x0c9208fa:
  bVar1 = *(byte *)(unaff_r5 + 5);
  piVar14 = (int *)*unaff_r5;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
    }
    else {
      FUN_0c688864(unaff_r5,0x24);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 5);
    unaff_r5 = piVar14;
    piVar14 = (int *)*piVar14;
  }
LAB_0c920938:
  param_3 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != param_3) {
    piVar14 = (int *)unaff_r11[1];
    puVar12 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
joined_r0x0c920b78:
    piVar2 = piVar14;
    if (piVar14 != (int *)0x0) {
      uVar5 = (int)piVar14 - 1;
      param_3 = (int *)((uint)piVar14 & uVar5);
      if (param_3 == (int *)0x0) {
        piVar17 = (int *)((uint)unaff_r5 & uVar5);
      }
      else {
        piVar17 = unaff_r5;
        if (piVar14 <= unaff_r5) {
          piVar17 = (int *)((int)unaff_r5 - (int)piVar14 * ((uint)unaff_r5 / (uint)piVar14));
        }
      }
      piVar2 = (int *)((int)piVar17 << 2);
      piVar7 = *(int **)(*unaff_r11 + (int)piVar17 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r5 == (int *)piVar7[1]) {
              param_3 = (int *)piVar7[2];
              if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
            }
            else {
              param_3 = (int *)((uint)piVar7[1] & uVar5);
              if (piVar17 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar7[1];
            if (unaff_r5 == param_3) {
              param_3 = (int *)piVar7[2];
              if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
            }
            else {
              if (piVar14 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar14 * ((uint)param_3 / (uint)piVar14));
              }
              if (piVar17 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    piVar7 = (int *)FUN_0c689664(0x24);
    piVar17 = piVar7 + 2;
    if (piVar17 != (int *)0x0) {
      iVar4 = puVar12[-6];
      piVar7[2] = puVar12[-7];
      iVar6 = puVar12[-5];
      piVar7[3] = iVar4;
      piVar7[4] = iVar6;
      if ((int)((uint)*(byte *)(puVar12 + -4) << 0x1f) < 0) {
        param_3 = (int *)puVar12[-3];
        unaff_r7[3] = puVar12[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar7 + 5) = (char)((int)param_3 << 1);
          iVar4 = (int)piVar7 + 0x15;
        }
        else {
          uVar20 = (int *)0xffffffee < param_3;
          cVar21 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar17;
          if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
          unaff_r7[1] = param_3;
          unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[2];
          piVar17 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar17[4] = (int)param_3;
          piVar17[5] = iVar4;
          piVar17[3] = uVar5 | 1;
        }
        unaff_r7[2] = piVar17;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
        piVar17 = (int *)unaff_r7[2];
      }
      else {
        iVar4 = puVar12[-3];
        iVar6 = puVar12[-2];
        piVar7[5] = puVar12[-4];
        piVar7[6] = iVar4;
        piVar7[7] = iVar6;
      }
      param_3 = (int *)(uint)*(byte *)(puVar12 + -1);
      *(byte *)(piVar17 + 6) = *(byte *)(puVar12 + -1);
    }
    fVar24 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar22 = (float)piVar14 * fVar24;
    piVar7[1] = (int)unaff_r5;
    *piVar7 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (piVar14 == (int *)0x0) {
        piVar2 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar4 = *unaff_r11;
LAB_0c920c58:
      puVar10 = *(undefined4 **)(iVar4 + (int)piVar2);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      param_3 = (int *)*puVar10;
      *piVar7 = (int)param_3;
      *puVar10 = piVar7;
    }
    else {
      piVar2 = (int *)((int)piVar14 * 2);
      if (piVar14 < (int *)0x3) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
      else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
LAB_0c920f60:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar9 < piVar2) {
        piVar9 = piVar2;
      }
      if (piVar9 == (int *)0x1) {
        piVar14 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar14) {
          piVar9 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar10;
        if (iVar4 != 0) {
          piVar9 = (int *)0x2;
          goto LAB_0c920fae;
        }
        *puVar10 = 0;
        piVar9 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar4 = 4;
        do {
          param_3 = (int *)*unaff_r11;
          *(undefined4 *)((int)param_3 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar9 * 4 != iVar4);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          param_3 = (int *)((int)piVar9 + -1);
          piVar2 = (int *)piVar14[1];
          if (((uint)param_3 & (uint)piVar9) != 0) {
            if (piVar9 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar9 * ((uint)piVar2 / (uint)piVar9));
            }
            param_3 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar2 * 4) = 0x2013d730;
            piVar17 = (int *)*piVar14;
joined_r0x0c92100a:
            if (piVar17 != (int *)0x0) {
              do {
                piVar16 = (int *)piVar17[1];
                if (piVar9 <= piVar16) {
                  param_3 = (int *)((uint)piVar16 / (uint)piVar9);
                  piVar16 = (int *)((int)piVar16 - (int)piVar9 * (int)param_3);
                }
                if (piVar16 != piVar2) {
                  param_3 = (int *)*unaff_r11;
                  if (param_3[(int)piVar16] != 0) goto code_r0x0c92101c;
                  param_3[(int)piVar16] = (int)piVar14;
                }
                piVar18 = (int *)*piVar17;
                piVar2 = piVar16;
                piVar14 = piVar17;
                piVar17 = piVar18;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c921058;
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar2 & (uint)param_3) * 4) = 0x2013d730;
          uVar5 = (uint)piVar2 & (uint)param_3;
          piVar2 = (int *)*piVar14;
          while (piVar17 = piVar2, piVar17 != (int *)0x0) {
            uVar15 = piVar17[1] & (uint)param_3;
            if (uVar5 != uVar15) {
              if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar15 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar17;
                *piVar17 = **(int **)(*unaff_r11 + uVar15 * 4);
                **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar17;
                uVar15 = uVar5;
                piVar17 = piVar14;
              }
            }
            uVar5 = uVar15;
            piVar14 = piVar17;
            piVar2 = (int *)*piVar17;
          }
        }
LAB_0c921058:
        piVar14 = (int *)unaff_r11[1];
      }
      else {
        piVar17 = (int *)((int)piVar9 + -1);
        if (((uint)piVar17 & (uint)piVar9) != 0) {
          piVar9 = (int *)FUN_0c14b6ec(piVar9);
        }
        piVar14 = (int *)unaff_r11[1];
        if (piVar14 < piVar9) {
          uVar20 = (int *)0x3fffffff < piVar9;
          cVar21 = SBORROW4((int)piVar9,0x40000000);
          if (!(bool)uVar20) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar10;
            if (iVar4 != 0) {
LAB_0c920fae:
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              puVar10 = (undefined4 *)*unaff_r11;
            }
            param_3 = (int *)0x0;
            unaff_r11[1] = (int)piVar9;
            *puVar10 = 0;
            if (piVar9 != (int *)0x1) goto LAB_0c920fcc;
            piVar14 = (int *)unaff_r11[2];
            if (piVar14 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar2 = (int *)piVar14[1];
              goto LAB_0c9213f4;
            }
            goto LAB_0c921058;
          }
          goto LAB_0c9223ae;
        }
LAB_0c921202:
        piVar17 = piVar9;
        if (piVar17 < piVar14) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
            piVar2 = (int *)FUN_0c14b6ec();
            if (piVar17 < piVar2) {
LAB_0c921330:
              piVar17 = piVar2;
              if (piVar14 <= piVar2) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (piVar17 == (int *)0x0) {
                iVar4 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar4 == 0) {
                  unaff_r11[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r11[1] << 2);
                  iVar4 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                piVar14 = (int *)0x0;
                piVar2 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar20 = (int *)0x3fffffff < piVar17;
            cVar21 = SBORROW4((int)piVar17,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar2) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar2 + -1));
              piVar2 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar17 < piVar2) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar2 <= piVar17) goto LAB_0c92156e;
            piVar17 = (int *)0x1;
          }
          unaff_r7[3] = piVar17;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
          iVar4 = *unaff_r11;
          piVar14 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar10;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)piVar14;
          }
          else {
            iVar6 = unaff_r11[1];
            unaff_r7[3] = piVar14;
            FUN_0c688864(iVar4,iVar6 << 2);
            piVar14 = (int *)unaff_r7[3];
            puVar10 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar14;
          }
          param_3 = (int *)0x0;
          *puVar10 = 0;
          if (piVar14 == (int *)0x1) {
            piVar2 = (int *)unaff_r11[2];
            if (piVar2 != (int *)0x0) {
              piVar17 = (int *)piVar2[1];
              goto LAB_0c9221d6;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar17 * 4 - iVar4 != 0);
            piVar2 = (int *)unaff_r11[2];
            if (piVar2 != (int *)0x0) {
              param_3 = (int *)((int)piVar14 + -1);
              piVar17 = (int *)piVar2[1];
              if (((uint)param_3 & (uint)piVar14) != 0) {
                if (piVar14 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar17] = 0x2013d730;
                piVar9 = (int *)*piVar2;
joined_r0x0c9212cc:
                if (piVar9 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar9[1];
                    if (piVar14 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar14 * ((uint)param_3 / (uint)piVar14));
                    }
                    if (param_3 != piVar17) {
                      if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c9212e4;
                      *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar2;
                    }
                    piVar16 = (int *)*piVar9;
                    piVar2 = piVar9;
                    piVar9 = piVar16;
                    piVar17 = param_3;
                    if (piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c921058;
              }
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & (uint)param_3) * 4) = 0x2013d730;
              uVar5 = (uint)piVar17 & (uint)param_3;
              piVar14 = (int *)*piVar2;
              while (piVar17 = piVar14, piVar17 != (int *)0x0) {
                uVar15 = piVar17[1] & (uint)param_3;
                if (uVar15 != uVar5) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar15 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                    **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar17;
                    piVar17 = piVar2;
                    uVar15 = uVar5;
                  }
                }
                uVar5 = uVar15;
                piVar2 = piVar17;
                piVar14 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c921058;
        }
      }
      iVar4 = *unaff_r11;
      if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar14 - 1U);
LAB_0c9210b0:
        piVar2 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c920c58;
      }
      if (unaff_r5 < piVar14) goto LAB_0c9210b0;
      piVar2 = (int *)(((int)unaff_r5 - (int)piVar14 * ((uint)unaff_r5 / (uint)piVar14)) * 4);
      puVar10 = *(undefined4 **)(iVar4 + (int)piVar2);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar6 = unaff_r11[2];
      unaff_r11[2] = (int)piVar7;
      *piVar7 = iVar6;
      *(undefined4 *)(iVar4 + (int)piVar2) = 0x2013d730;
      if (*piVar7 != 0) {
        piVar2 = *(int **)(*piVar7 + 4);
        if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
          piVar2 = (int *)((uint)piVar2 & (int)piVar14 - 1U);
        }
        else if (piVar14 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)piVar14 * ((uint)piVar2 / (uint)piVar14));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar2] = (int)piVar7;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    if (puVar12 != unaff_r7 + 0x96) goto LAB_0c920bd0;
  }
LAB_0c920944:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x92) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x94],unaff_r7[0x92] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f)) goto FUN_0c920958;
LAB_0c921f0c:
    FUN_0c688864(unaff_r7[0x8d],unaff_r7[0x8b] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) goto LAB_0c920962;
LAB_0c921f26:
    FUN_0c688864(unaff_r7[0x86],unaff_r7[0x84] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f)) goto LAB_0c92096c;
LAB_0c921f40:
    FUN_0c688864(unaff_r7[0x7f],unaff_r7[0x7d] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f)) goto LAB_0c920976;
LAB_0c921f5a:
    FUN_0c688864(unaff_r7[0x78],unaff_r7[0x76] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f)) goto LAB_0c920980;
LAB_0c921f74:
    FUN_0c688864(unaff_r7[0x71],unaff_r7[0x6f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f)) goto LAB_0c92098a;
LAB_0c921f8e:
    FUN_0c688864(unaff_r7[0x6a],unaff_r7[0x68] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f)) goto LAB_0c920994;
LAB_0c921fa8:
    FUN_0c688864(unaff_r7[99],unaff_r7[0x61] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c92099e;
LAB_0c921fc2:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c9209a8;
LAB_0c921fdc:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f) < 0) goto LAB_0c921f0c;
FUN_0c920958:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) goto LAB_0c921f26;
LAB_0c920962:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f) < 0) goto LAB_0c921f40;
LAB_0c92096c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f) < 0) goto LAB_0c921f5a;
LAB_0c920976:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f) < 0) goto LAB_0c921f74;
LAB_0c920980:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) goto LAB_0c921f8e;
LAB_0c92098a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f) < 0) goto LAB_0c921fa8;
LAB_0c920994:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c921fc2;
LAB_0c92099e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c921fdc;
LAB_0c9209a8:
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  piVar17 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  piVar14 = (int *)0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar2 = piRam2013d718;
  param_3 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar2 != (int *)0x0) {
    do {
      param_3 = piRam2013d714;
      piRam2013d714[(int)piVar17] = 0;
      piVar7 = piRam2013d71c;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar2 != piVar17);
    piRam2013d71c = (int *)0x0;
    uRam2013d720 = 0;
    if (piVar7 != (int *)0x0) {
      puVar12 = unaff_r7 + 0x42;
      do {
        piVar9 = piVar7 + 2;
        piVar7[2] = puVar12[-7];
        piVar7[3] = puVar12[-6];
        piVar7[4] = puVar12[-5];
        unaff_r7[3] = puVar12;
        FUN_0c15daf8(piVar7 + 5,puVar12 + -4);
        piVar17 = (int *)*piVar9;
        *(undefined1 *)(piVar7 + 8) = *(undefined1 *)(puVar12 + -1);
        unaff_r5 = (int *)*piVar7;
        piVar7[1] = (int)piVar17;
        piVar2 = piRam2013d718;
        if (piRam2013d718 == (int *)0x0) {
          fVar24 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (piVar9 < (int *)0x2) {
            piVar2 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar9 = (int *)0x2;
              piVar17 = piRam2013d714;
              piRam2013d714 = piVar2;
              goto LAB_0c921772;
            }
            piVar9 = (int *)0x2;
            piRam2013d714 = piVar2;
            *piVar2 = 0;
            piRam2013d718 = (int *)0x2;
LAB_0c921788:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar17 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)piVar9 * 4);
            piVar2 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar5 = (int)piVar9 - 1;
              piVar16 = (int *)piRam2013d71c[1];
              if ((uVar5 & (uint)piVar9) != 0) {
                if (piVar9 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
                }
                piRam2013d714[(int)piVar16] = 0x2013d71c;
                piVar18 = (int *)*piVar17;
joined_r0x0c9217c4:
                piVar2 = piRam2013d718;
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar8 = piVar18;
                    piVar2 = (int *)piVar8[1];
                    if (piVar9 <= piVar2) {
                      piVar2 = (int *)((int)piVar2 - (int)piVar9 * ((uint)piVar2 / (uint)piVar9));
                    }
                    if (piVar2 != piVar16) {
                      if (piRam2013d714[(int)piVar2] != 0) goto code_r0x0c9217da;
                      piRam2013d714[(int)piVar2] = (int)piVar17;
                    }
                    piVar18 = (int *)*piVar8;
                    piVar16 = piVar2;
                    piVar17 = piVar8;
                    piVar2 = piRam2013d718;
                    if ((int *)*piVar8 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c921818;
              }
              goto LAB_0c921dbc;
            }
          }
          else {
            if (piVar9 == (int *)0x0) {
              piVar9 = (int *)0x1;
            }
            piVar17 = (int *)((int)piVar9 + -1);
            if (((uint)piVar17 & (uint)piVar9) != 0) goto LAB_0c921bae;
LAB_0c92175c:
            uVar20 = (int *)0x3fffffff < piVar9;
            cVar21 = SBORROW4((int)piVar9,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
            piVar2 = (int *)FUN_0c689664((int)piVar9 << 2);
            bVar19 = piRam2013d714 != (int *)0x0;
            piVar17 = piRam2013d714;
            piRam2013d714 = piVar2;
            if (bVar19) {
LAB_0c921772:
              FUN_0c688864(piVar17,(int)piRam2013d718 << 2);
            }
            piRam2013d718 = piVar9;
            *piRam2013d714 = 0;
            if (piVar9 != (int *)0x1) goto LAB_0c921788;
            piVar2 = piRam2013d718;
            if (piRam2013d71c == (int *)0x0) goto LAB_0c921818;
            uVar5 = 0;
            piVar16 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
            piVar17 = piRam2013d71c;
            piRam2013d714[(uint)piVar16 & uVar5] = 0x2013d71c;
            uVar15 = (uint)piVar16 & uVar5;
            piVar2 = (int *)*piVar17;
            while (piVar9 = piVar2, piVar2 = piRam2013d718, piVar9 != (int *)0x0) {
              uVar13 = piVar9[1] & uVar5;
              if (uVar13 != uVar15) {
                if (piRam2013d714[uVar13] == 0) {
                  piRam2013d714[uVar13] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar9;
                  *piVar9 = *(int *)piRam2013d714[uVar13];
                  *(int **)piRam2013d714[uVar13] = piVar9;
                  piVar9 = piVar17;
                  uVar13 = uVar15;
                }
              }
              uVar15 = uVar13;
              piVar17 = piVar9;
              piVar2 = (int *)*piVar9;
            }
          }
LAB_0c921818:
          piVar16 = (int *)((int)piVar2 + -1);
          piVar17 = (int *)piVar7[1];
          uVar5 = (uint)piVar16 & (uint)piVar2;
LAB_0c921828:
          piVar18 = piRam2013d714;
          if (uVar5 == 0) goto LAB_0c921930;
          if (piVar2 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
          }
          puVar10 = (undefined4 *)piRam2013d714[(int)piVar17];
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
          param_3 = (int *)*puVar10;
          *piVar7 = (int)param_3;
          *puVar10 = piVar7;
        }
        else {
          piVar16 = (int *)((int)piRam2013d718 + -1);
          uVar5 = (uint)piRam2013d718 & (uint)piVar16;
          if (uVar5 != 0) {
            piVar18 = piVar17;
            if (piRam2013d718 <= piVar17) {
              piVar18 = (int *)((int)piVar17 -
                               (int)piRam2013d718 * ((uint)piVar17 / (uint)piRam2013d718));
            }
            piVar8 = (int *)piRam2013d714[(int)piVar18];
            if (piVar8 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c921b20;
            if (uVar5 == 0) {
              do {
                while (piVar17 != (int *)piVar8[1]) {
                  param_3 = (int *)((uint)piVar16 & (uint)piVar8[1]);
                  if ((piVar18 != param_3) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                  goto LAB_0c92185e;
                }
                param_3 = (int *)*piVar9;
                if ((int *)piVar8[2] == param_3) goto LAB_0c920ab0;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              unaff_r7[2] = uVar5;
              do {
                param_3 = (int *)piVar8[1];
                if (piVar17 == param_3) {
                  param_3 = (int *)piVar8[2];
                  if ((int *)*piVar9 == param_3) goto LAB_0c920ab0;
                }
                else {
                  if (piVar2 <= param_3) {
                    param_3 = (int *)((int)param_3 - (int)piVar2 * ((uint)param_3 / (uint)piVar2));
                  }
                  if (piVar18 != param_3) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
              uVar5 = unaff_r7[2];
            }
LAB_0c92185e:
            fVar22 = (float)(uRam2013d720 + 1);
            fVar24 = (float)piVar2 * fRam2013d724;
            if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24)))
            goto LAB_0c921886;
            uVar5 = (uint)piVar2 & (uint)piVar16;
            goto LAB_0c921828;
          }
          piVar18 = (int *)((uint)piVar17 & (uint)piVar16);
          piVar8 = (int *)piRam2013d714[(int)piVar18];
          if (piVar8 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
          fVar22 = (float)(uRam2013d720 + 1);
          param_3 = piVar16;
          if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar22) << 0x1f))
          goto LAB_0c921828;
LAB_0c921886:
          piVar16 = (int *)((int)piVar2 * 2);
          if (piVar2 < (int *)0x3) {
            fVar24 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (piVar9 < (int *)((int)piVar16 + 1)) {
              piVar9 = (int *)((int)piVar16 + 1);
            }
            piVar17 = (int *)((int)piVar9 + -1);
            if (((uint)piVar17 & (uint)piVar9) == 0) goto LAB_0c92175c;
LAB_0c921bae:
            piVar9 = (int *)FUN_0c14b6ec(piVar9);
            piVar2 = piRam2013d718;
LAB_0c9218bc:
            if (piVar2 < piVar9) goto LAB_0c92175c;
            if (piVar9 < piVar2) goto LAB_0c9218c4;
            goto LAB_0c921818;
          }
          fVar24 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (uVar5 != 0) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
          piVar9 = piVar16;
          if (piVar16 < piVar17) {
            piVar9 = piVar17;
          }
          if (piVar9 != (int *)0x1) {
            piVar17 = (int *)((int)piVar9 + -1);
            if (((uint)piVar17 & (uint)piVar9) != 0) goto LAB_0c921bae;
            goto LAB_0c9218bc;
          }
          piVar9 = (int *)0x2;
LAB_0c9218c4:
          fVar24 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (((int *)0x2 < piVar2) &&
             (piVar17 = (int *)((int)piVar2 + -1), ((uint)piVar17 & (uint)piVar2) == 0)) {
            if ((int *)0x1 < piVar16) {
              piVar17 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)piVar17 & 0xff));
              if (piVar9 < piVar16) goto LAB_0c921c1c;
              goto LAB_0c921c22;
            }
            if (piVar16 <= piVar9) goto LAB_0c921900;
            piVar9 = (int *)0x1;
LAB_0c921c2a:
            piVar17 = (int *)FUN_0c689664((int)piVar9 * 4);
            piVar2 = piRam2013d714;
            bVar19 = piRam2013d714 != (int *)0x0;
            piRam2013d714 = piVar17;
            if (bVar19) {
              FUN_0c688864(piVar2,(int)piRam2013d718 << 2);
            }
            uVar5 = 0;
            piRam2013d718 = piVar9;
            *piRam2013d714 = 0;
            if (piVar9 == (int *)0x1) {
              piVar2 = piRam2013d718;
              if (piRam2013d71c != (int *)0x0) {
                piVar17 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
                piVar9 = piRam2013d71c;
                piRam2013d714[(uint)piVar17 & uVar5] = 0x2013d71c;
                uVar15 = (uint)piVar17 & uVar5;
                piVar2 = (int *)*piVar9;
                while (piVar17 = piVar2, piVar2 = piRam2013d718, piVar17 != (int *)0x0) {
                  uVar13 = piVar17[1] & uVar5;
                  if (uVar13 != uVar15) {
                    if (piRam2013d714[uVar13] == 0) {
                      piRam2013d714[uVar13] = (int)piVar9;
                    }
                    else {
                      *piVar9 = *piVar17;
                      *piVar17 = *(int *)piRam2013d714[uVar13];
                      *(int **)piRam2013d714[uVar13] = piVar17;
                      piVar17 = piVar9;
                      uVar13 = uVar15;
                    }
                  }
                  uVar15 = uVar13;
                  piVar9 = piVar17;
                  piVar2 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                piVar16 = piRam2013d71c;
                iVar4 = iVar4 + 4;
              } while ((int)piVar9 * 4 != iVar4);
              piVar2 = piRam2013d718;
              if (piRam2013d71c != (int *)0x0) {
                uVar5 = (int)piVar9 - 1;
                piVar17 = (int *)piRam2013d71c[1];
                if ((uVar5 & (uint)piVar9) == 0) goto LAB_0c9222c2;
                if (piVar9 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
                }
                piRam2013d714[(int)piVar17] = 0x2013d71c;
                piVar18 = (int *)*piVar16;
                piVar2 = piRam2013d718;
                while (piVar8 = piVar18, piRam2013d718 = piVar2, piVar8 != (int *)0x0) {
                  piVar2 = (int *)piVar8[1];
                  if (piVar9 <= piVar2) {
                    piVar2 = (int *)((int)piVar2 - (int)piVar9 * ((uint)piVar2 / (uint)piVar9));
                  }
                  if (piVar2 != piVar17) {
                    if (piRam2013d714[(int)piVar2] == 0) {
                      piRam2013d714[(int)piVar2] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar8;
                      *piVar8 = *(int *)piRam2013d714[(int)piVar2];
                      *(int **)piRam2013d714[(int)piVar2] = piVar8;
                      piVar2 = piVar17;
                      piVar8 = piVar16;
                    }
                  }
                  piVar17 = piVar2;
                  piVar2 = piRam2013d718;
                  piVar16 = piVar8;
                  piVar18 = (int *)*piVar8;
                }
              }
            }
            goto LAB_0c921818;
          }
          piVar16 = (int *)FUN_0c14b6ec();
          if (piVar9 < piVar16) {
LAB_0c921c1c:
            bVar19 = piVar2 <= piVar16;
            piVar2 = piRam2013d718;
            piVar9 = piVar16;
            if (bVar19) goto LAB_0c921818;
LAB_0c921c22:
            uVar20 = (int *)0x3fffffff < piVar9;
            cVar21 = SBORROW4((int)piVar9,0x40000000);
            if (!(bool)uVar20) goto LAB_0c921c2a;
            goto LAB_0c9223ae;
          }
LAB_0c921900:
          piVar2 = piRam2013d714;
          if (piVar9 != (int *)0x0) goto LAB_0c921c22;
          if (piRam2013d714 == (int *)0x0) {
            piVar18 = (int *)0x0;
            piRam2013d714 = piVar9;
          }
          else {
            piRam2013d714 = piVar9;
            FUN_0c688864(piVar2,(int)piRam2013d718 << 2);
            piVar18 = piRam2013d714;
          }
          piVar2 = (int *)0x0;
          piVar16 = (int *)0xffffffff;
          piVar17 = (int *)piVar7[1];
          piRam2013d718 = piVar9;
LAB_0c921930:
          piVar17 = (int *)((uint)piVar17 & (uint)piVar16);
          puVar10 = (undefined4 *)piVar18[(int)piVar17];
          uVar5 = 0;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
          *piVar7 = (int)piRam2013d71c;
          piRam2013d71c = piVar7;
          piRam2013d714[(int)piVar17] = 0x2013d71c;
          piVar17 = piRam2013d714;
          param_3 = piVar16;
          if (*piVar7 != 0) {
            piVar9 = *(int **)(*piVar7 + 4);
            if (uVar5 == 0) {
              piVar9 = (int *)((uint)piVar9 & (uint)piVar16);
            }
            else if (piVar2 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar2 * ((uint)piVar9 / (uint)piVar2));
            }
            piRam2013d714[(int)piVar9] = (int)piVar7;
            param_3 = piVar17;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
        if (unaff_r5 == (int *)0x0) goto LAB_0c920ada;
        puVar12 = puVar12 + 7;
        piVar7 = unaff_r5;
      } while (unaff_r7 + 0x50 != puVar12);
      do {
        while (piVar2 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
          FUN_0c688864(unaff_r5,0x24);
          unaff_r5 = piVar2;
          if (piVar2 == (int *)0x0) goto LAB_0c920ada;
        }
        FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
        FUN_0c688864(unaff_r5,0x24);
        unaff_r5 = piVar2;
      } while (piVar2 != (int *)0x0);
      param_3 = unaff_r7 + 0x49;
      if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
      goto LAB_0c920ae6;
    }
  }
  unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
  puVar12 = (undefined4 *)unaff_r7[3] + 7;
  piVar2 = *(int **)unaff_r7[3];
  unaff_r5 = piRam2013d718;
  do {
    piVar7 = unaff_r5;
    piRam2013d718 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar5 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar5);
      if (param_3 == (int *)0x0) {
        piVar17 = (int *)((uint)piVar2 & uVar5);
      }
      else {
        piVar17 = piVar2;
        if (unaff_r5 <= piVar2) {
          piVar17 = (int *)((int)piVar2 - (int)unaff_r5 * ((uint)piVar2 / (uint)unaff_r5));
        }
      }
      piVar7 = (int *)((int)piVar17 << 2);
      if (((int *)piRam2013d714[(int)piVar17] != (int *)0x0) &&
         (piVar9 = *(int **)piRam2013d714[(int)piVar17], piVar9 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar2 == (int *)piVar9[1]) {
              param_3 = (int *)piVar9[2];
              if (piVar2 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar9[1] & uVar5);
              if (piVar17 != param_3) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar9[1];
            if (piVar2 == param_3) {
              param_3 = (int *)piVar9[2];
              if (piVar2 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar17 != param_3) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    piVar9 = (int *)FUN_0c689664(0x24);
    piVar17 = piVar9 + 2;
    if (piVar17 != (int *)0x0) {
      piVar9[2] = puVar12[-7];
      piVar9[4] = puVar12[-5];
      piVar9[3] = puVar12[-6];
      if ((int)((uint)*(byte *)(puVar12 + -4) << 0x1f) < 0) {
        param_3 = (int *)puVar12[-3];
        unaff_r7[3] = puVar12[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar9 + 5) = (char)((int)param_3 << 1);
          iVar4 = (int)piVar9 + 0x15;
        }
        else {
          uVar20 = (int *)0xffffffee < param_3;
          cVar21 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar17;
          if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
          unaff_r7[1] = param_3;
          unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[2];
          piVar17 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar17[4] = (int)param_3;
          piVar17[5] = iVar4;
          piVar17[3] = uVar5 | 1;
        }
        unaff_r7[2] = piVar17;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
        piVar17 = (int *)unaff_r7[2];
      }
      else {
        iVar4 = puVar12[-3];
        iVar6 = puVar12[-2];
        piVar9[5] = puVar12[-4];
        piVar9[6] = iVar4;
        piVar9[7] = iVar6;
      }
      param_3 = (int *)(uint)*(byte *)(puVar12 + -1);
      *(byte *)(piVar17 + 6) = *(byte *)(puVar12 + -1);
    }
    fVar24 = fRam2013d724;
    fVar23 = (float)(uRam2013d720 + 1);
    fVar22 = (float)unaff_r5 * fRam2013d724;
    piVar9[1] = (int)piVar2;
    *piVar9 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      piVar16 = piRam2013d714;
      if (unaff_r5 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c920e1a;
      }
LAB_0c920db0:
      puVar10 = *(undefined4 **)((int)piVar16 + (int)piVar7);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      param_3 = (int *)*puVar10;
      *piVar9 = (int)param_3;
      *puVar10 = piVar9;
    }
    else {
      piVar17 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c920e1a:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar7 < piVar17) {
        piVar7 = piVar17;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d718) {
          piVar7 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        piVar17 = (int *)FUN_0c689664(8);
        if (piRam2013d714 != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar16 = piRam2013d714;
          piRam2013d714 = piVar17;
          goto LAB_0c920e62;
        }
        piRam2013d714 = piVar17;
        *piVar17 = 0;
        piVar7 = (int *)0x2;
        piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
        iVar4 = 4;
        do {
          param_3 = piRam2013d714;
          *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
          piVar17 = piRam2013d71c;
          iVar4 = iVar4 + 4;
        } while ((int)piVar7 * 4 != iVar4);
        if (piRam2013d71c != (int *)0x0) {
          param_3 = (int *)((int)piVar7 + -1);
          piVar16 = (int *)piRam2013d71c[1];
          if (((uint)param_3 & (uint)piVar7) != 0) {
            if (piVar7 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar7 * ((uint)piVar16 / (uint)piVar7));
            }
            param_3 = (int *)0x2013d71c;
            piRam2013d714[(int)piVar16] = 0x2013d71c;
            piVar18 = (int *)*piVar17;
joined_r0x0c920eb4:
            if (piVar18 != (int *)0x0) {
              do {
                piVar8 = piRam2013d714;
                piVar11 = (int *)piVar18[1];
                if (piVar7 <= piVar11) {
                  param_3 = (int *)((uint)piVar11 / (uint)piVar7);
                  piVar11 = (int *)((int)piVar11 - (int)piVar7 * (int)param_3);
                }
                if (piVar11 != piVar16) {
                  if (piRam2013d714[(int)piVar11] != 0) goto code_r0x0c920ec4;
                  piRam2013d714[(int)piVar11] = (int)piVar17;
                  param_3 = piVar8;
                }
                piVar8 = (int *)*piVar18;
                piVar16 = piVar11;
                piVar17 = piVar18;
                piVar18 = piVar8;
                if (piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efe;
          }
LAB_0c921464:
          piVar17 = piRam2013d71c;
          piRam2013d714[(uint)piVar16 & (uint)param_3] = 0x2013d71c;
          uVar5 = (uint)piVar16 & (uint)param_3;
          piVar7 = (int *)*piVar17;
          while (piVar16 = piVar7, piVar16 != (int *)0x0) {
            uVar15 = piVar16[1] & (uint)param_3;
            if (uVar15 != uVar5) {
              if (piRam2013d714[uVar15] == 0) {
                piRam2013d714[uVar15] = (int)piVar17;
              }
              else {
                *piVar17 = *piVar16;
                *piVar16 = *(int *)piRam2013d714[uVar15];
                *(int **)piRam2013d714[uVar15] = piVar16;
                uVar15 = uVar5;
                piVar16 = piVar17;
              }
            }
            uVar5 = uVar15;
            piVar17 = piVar16;
            piVar7 = (int *)*piVar16;
          }
        }
      }
      else {
        piVar17 = (int *)((int)piVar7 + -1);
        if (((uint)piVar17 & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        if (piRam2013d718 < piVar7) {
          uVar20 = (int *)0x3fffffff < piVar7;
          cVar21 = SBORROW4((int)piVar7,0x40000000);
          unaff_r5 = piRam2013d718;
          if ((bool)uVar20) goto LAB_0c9223ae;
          piVar17 = (int *)FUN_0c689664((int)piVar7 << 2);
          bVar19 = piRam2013d714 != (int *)0x0;
          piVar16 = piRam2013d714;
          piRam2013d714 = piVar17;
          if (bVar19) {
LAB_0c920e62:
            FUN_0c688864(piVar16,(int)piRam2013d718 << 2);
          }
          param_3 = (int *)0x0;
          piRam2013d718 = piVar7;
          *piRam2013d714 = 0;
          if (piVar7 != (int *)0x1) goto LAB_0c920e7c;
          if (piRam2013d71c != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar16 = (int *)piRam2013d71c[1];
            goto LAB_0c921464;
          }
        }
        else {
LAB_0c9210ca:
          piVar17 = piVar7;
          unaff_r5 = piRam2013d718;
          if (piVar17 < piRam2013d718) {
            fVar24 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if ((piRam2013d718 < (int *)0x3) ||
               (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
              piVar7 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar7) {
LAB_0c9211ee:
                piVar17 = piVar7;
                if (unaff_r5 <= piVar7) goto LAB_0c920efe;
              }
              else {
LAB_0c9215a8:
                piVar7 = piRam2013d714;
                if (piVar17 == (int *)0x0) {
                  if (piRam2013d714 == (int *)0x0) {
                    piVar16 = (int *)0x0;
                    piRam2013d714 = piVar17;
                  }
                  else {
                    piRam2013d714 = piVar17;
                    FUN_0c688864(piVar7,(int)piRam2013d718 << 2);
                    piVar16 = piRam2013d714;
                  }
                  unaff_r5 = (int *)0x0;
                  piVar7 = (int *)((int)piVar2 << 2);
                  piRam2013d718 = (int *)0x0;
                  goto LAB_0c920db0;
                }
              }
LAB_0c921110:
              uVar20 = (int *)0x3fffffff < piVar17;
              cVar21 = SBORROW4((int)piVar17,0x40000000);
              if ((bool)uVar20) goto LAB_0c9223ae;
            }
            else {
              if ((int *)0x1 < piVar7) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar17 < piVar7) goto LAB_0c9211ee;
                goto LAB_0c921110;
              }
              if (piVar7 <= piVar17) goto LAB_0c9215a8;
              piVar17 = (int *)0x1;
            }
            unaff_r7[3] = piVar17;
            piVar18 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar16 = piRam2013d718;
            piVar7 = piRam2013d714;
            piVar8 = (int *)unaff_r7[3];
            bVar19 = piRam2013d714 != (int *)0x0;
            piRam2013d714 = piVar18;
            if (bVar19) {
              unaff_r7[3] = piVar8;
              FUN_0c688864(piVar7,(int)piVar16 << 2);
              piVar8 = (int *)unaff_r7[3];
            }
            param_3 = (int *)0x0;
            piRam2013d718 = piVar8;
            *piRam2013d714 = 0;
            if (piVar8 == (int *)0x1) {
              if (piRam2013d71c != (int *)0x0) {
                piVar17 = (int *)piRam2013d71c[1];
                goto LAB_0c922244;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                piVar7 = piRam2013d71c;
                piVar16 = piRam2013d714;
                iVar4 = iVar4 + 4;
              } while ((int)piVar17 * 4 - iVar4 != 0);
              if (piRam2013d71c != (int *)0x0) {
                param_3 = (int *)((int)piVar8 + -1);
                piVar17 = (int *)piRam2013d71c[1];
                if (((uint)param_3 & (uint)piVar8) != 0) {
                  if (piVar8 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
                  }
                  piRam2013d714[(int)piVar17] = 0x2013d71c;
                  piVar18 = (int *)*piVar7;
                  param_3 = piVar16;
joined_r0x0c921184:
                  if (piVar18 != (int *)0x0) {
                    do {
                      param_3 = (int *)piVar18[1];
                      if (piVar8 <= param_3) {
                        param_3 = (int *)((int)param_3 -
                                         (int)piVar8 * ((uint)param_3 / (uint)piVar8));
                      }
                      if (param_3 != piVar17) {
                        if (piRam2013d714[(int)param_3] != 0) goto code_r0x0c9211a6;
                        piRam2013d714[(int)param_3] = (int)piVar7;
                      }
                      piVar16 = (int *)*piVar18;
                      piVar7 = piVar18;
                      piVar18 = piVar16;
                      piVar17 = param_3;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c920efe;
                }
LAB_0c922244:
                piVar7 = piRam2013d71c;
                piRam2013d714[(uint)piVar17 & (uint)param_3] = 0x2013d71c;
                uVar5 = (uint)piVar17 & (uint)param_3;
                piVar17 = (int *)*piVar7;
                while (piVar16 = piVar17, piVar16 != (int *)0x0) {
                  uVar15 = piVar16[1] & (uint)param_3;
                  if (uVar15 != uVar5) {
                    if (piRam2013d714[uVar15] == 0) {
                      piRam2013d714[uVar15] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar16;
                      *piVar16 = *(int *)piRam2013d714[uVar15];
                      *(int **)piRam2013d714[uVar15] = piVar16;
                      piVar16 = piVar7;
                      uVar15 = uVar5;
                    }
                  }
                  uVar5 = uVar15;
                  piVar7 = piVar16;
                  piVar17 = (int *)*piVar16;
                }
              }
            }
          }
        }
      }
LAB_0c920efe:
      unaff_r5 = piRam2013d718;
      piVar16 = piRam2013d714;
      if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
        piVar2 = (int *)((uint)piVar2 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
        piVar7 = (int *)((int)piVar2 << 2);
        goto LAB_0c920db0;
      }
      if (piVar2 < piRam2013d718) goto LAB_0c9210b8;
      iVar4 = (int)piVar2 - (int)piRam2013d718 * ((uint)piVar2 / (uint)piRam2013d718);
      piVar7 = (int *)(iVar4 * 4);
      puVar10 = (undefined4 *)piRam2013d714[iVar4];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      piVar2 = piVar9;
      *piVar9 = (int)piRam2013d71c;
      piRam2013d71c = piVar2;
      *(undefined4 *)((int)piVar16 + (int)piVar7) = 0x2013d71c;
      piVar2 = piRam2013d714;
      if (*piVar9 != 0) {
        piVar17 = *(int **)(*piVar9 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
        }
        piRam2013d714[(int)piVar17] = (int)piVar9;
        param_3 = piVar2;
      }
    }
    uRam2013d720 = uRam2013d720 + 1;
joined_r0x0c920dfa:
    if (puVar12 == unaff_r7 + 0x49) goto LAB_0c920ae6;
    puVar12 = puVar12 + 7;
    piVar2 = (int *)puVar12[-7];
    unaff_r5 = piRam2013d718;
  } while( true );
joined_r0x0c920ca2:
  if (puVar12 == unaff_r7 + 0x96) goto LAB_0c920944;
LAB_0c920bd0:
  puVar12 = puVar12 + 7;
  piVar14 = (int *)unaff_r11[1];
  unaff_r5 = (int *)puVar12[-7];
  goto joined_r0x0c920b78;
code_r0x0c92101c:
  *piVar14 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar16] = piVar17;
  piVar17 = (int *)*piVar14;
  goto joined_r0x0c92100a;
code_r0x0c9212e4:
  *piVar2 = *piVar9;
  *piVar9 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (int)piVar9;
  piVar9 = (int *)*piVar2;
  goto joined_r0x0c9212cc;
code_r0x0c9217da:
  *piVar17 = *piVar8;
  *piVar8 = *(int *)piRam2013d714[(int)piVar2];
  *(int **)piRam2013d714[(int)piVar2] = piVar8;
  piVar18 = (int *)*piVar17;
  goto joined_r0x0c9217c4;
code_r0x0c9211a6:
  *piVar7 = *piVar18;
  *piVar18 = *(int *)piRam2013d714[(int)param_3];
  param_3 = (int *)piRam2013d714[(int)param_3];
  *param_3 = (int)piVar18;
  piVar18 = (int *)*piVar7;
  goto joined_r0x0c921184;
code_r0x0c920ec4:
  *piVar17 = *piVar18;
  *piVar18 = *(int *)piRam2013d714[(int)piVar11];
  param_3 = piRam2013d714;
  *(int **)piRam2013d714[(int)piVar11] = piVar18;
  piVar18 = (int *)*piVar17;
  goto joined_r0x0c920eb4;
LAB_0c920ada:
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar17 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar17 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar3 = uRam2013d710;
    piVar14 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar14;
    unaff_r7[0x4b] = uVar3;
LAB_0c920b10:
    piVar14 = (int *)0x2013d708;
    uVar3 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar3 = uRam2013d710;
    piVar2 = piRam2013d70c;
    piVar17 = (int *)(uRam2013d708 & 0xff);
    param_3 = (int *)((int)piVar17 << 0x1f);
    if (-1 < (int)param_3) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar2;
      unaff_r7[0x4b] = uVar3;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar4 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar20 = (int *)0xffffffee < piRam2013d70c;
      cVar21 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar14 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar14 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar14 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar2;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar3,(int)piVar2 + 1);
LAB_0c920b3e:
    uVar3 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
  FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  piVar17 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar17 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar3 = uRam2013d710;
  piVar2 = piRam2013d70c;
  piVar14 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar4,uVar3,(int)piVar2 + 1);
    goto LAB_0c920b10;
  }
  uVar20 = (int *)0xffffffee < piRam2013d70c;
  cVar21 = SCARRY4((int)piRam2013d70c,0x11);
  unaff_r5 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar14 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar14 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar14 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar2;
    unaff_r7[0x4b] = iVar4;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar25 = heapcheck();
  iVar4 = iRam0000001f;
  piVar2 = piRam0000001b;
  piVar9 = piRam00000017;
  piVar7 = piRam00000013;
  if (cVar21 == '\0') {
LAB_0c922418:
    piVar2 = (int *)uVar25;
    piVar17 = (int *)((uint)piVar17 & (uint)((ulonglong)uVar25 >> 0x20));
    puVar12 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar2 + (int)piVar17 * 4) = piVar14;
  }
  else {
    bVar19 = false;
    if (cVar21 == '\0') {
LAB_0c9223f4:
      piVar7 = unaff_r5;
      if (!(bool)uVar20 || bVar19) {
        piVar17 = (int *)((int)piVar17 - (int)param_3 * ((uint)piVar17 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = piVar14;
      unaff_r7 = &uStack_28;
      puVar12 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar7;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar4;
      if (iVar4 == 0) goto LAB_0c922422;
      piVar17 = (int *)piVar2[1];
      if (((uint)piVar9 & (int)piVar9 - 1U) != 0) {
        uVar20 = piVar17 <= piVar9;
        bVar19 = piVar9 == piVar17;
        param_3 = piVar9;
        unaff_r5 = piVar7;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar17 = (int *)((uint)piVar17 & (int)piVar9 - 1U);
    }
    piVar2 = (int *)0x13;
    piVar7[(int)piVar17] = (int)(unaff_r7 + 3);
    puVar12 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar25 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar17 = (int *)piRam0000001b[1];
      piVar14 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piRam00000017 * ((uint)piVar17 / (uint)piRam00000017))
        ;
      }
      goto LAB_0c92241a;
    }
  }
  piVar2 = (int *)puVar12[3];
LAB_0c922422:
  if (piVar2 != (int *)0x0) {
    bVar1 = *(byte *)(piVar2 + 5);
    piVar14 = (int *)*piVar2;
    while( true ) {
      piVar17 = piVar14;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
        FUN_0c688864(piVar2,0x24);
      }
      else {
        FUN_0c688864(piVar2,0x24);
      }
      if (piVar17 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar17 + 5);
      piVar14 = (int *)*piVar17;
      piVar2 = piVar17;
    }
  }
  iVar4 = puVar12[1];
  puVar12[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar12[2] << 2);
  }
  return;
}


