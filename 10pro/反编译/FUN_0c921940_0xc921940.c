// FUN_0c921940 @ 0xc921940  (thumb)

void FUN_0c921940(int *param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *unaff_r4;
  int *piVar14;
  int *piVar15;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int *unaff_r9;
  int *unaff_r11;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c921940:
  *unaff_r11 = param_4;
  unaff_r4[2] = (int)unaff_r11;
  *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = unaff_r6;
  if (*unaff_r11 != 0) {
    piVar12 = *(int **)(*unaff_r11 + 4);
    if (param_2 == 0) {
      piVar12 = (int *)((uint)piVar12 & (uint)param_3);
    }
    else if (unaff_r8 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)unaff_r8 * ((uint)piVar12 / (uint)unaff_r8));
    }
    param_3 = (int *)*unaff_r4;
    param_3[(int)piVar12] = (int)unaff_r11;
  }
LAB_0c92184c:
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar12 = unaff_r9;
LAB_0c920ab0:
  unaff_r11 = unaff_r5;
  if (unaff_r11 != (int *)0x0) {
    unaff_r9 = piVar12 + 7;
    if (unaff_r7 + 0x50 == unaff_r9) goto LAB_0c920abe;
    piVar16 = unaff_r11 + 2;
    unaff_r11[2] = *piVar12;
    unaff_r11[3] = piVar12[1];
    unaff_r11[4] = piVar12[2];
    unaff_r7[3] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,piVar12 + 3);
    param_1 = (int *)*piVar16;
    *(char *)(unaff_r11 + 8) = (char)piVar12[6];
    unaff_r5 = (int *)*unaff_r11;
    unaff_r11[1] = (int)param_1;
    unaff_r8 = (int *)unaff_r4[1];
    if (unaff_r8 != (int *)0x0) {
      piVar7 = (int *)((int)unaff_r8 + -1);
      param_2 = (uint)unaff_r8 & (uint)piVar7;
      if (param_2 == 0) {
        iVar4 = *unaff_r4;
        piVar8 = (int *)((uint)param_1 & (uint)piVar7);
        puVar6 = *(undefined4 **)(iVar4 + (int)piVar8 * 4);
      }
      else {
        piVar8 = param_1;
        if (unaff_r8 <= param_1) {
          piVar8 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
        }
        iVar4 = *unaff_r4;
        puVar6 = *(undefined4 **)(iVar4 + (int)piVar8 * 4);
      }
      if ((puVar6 != (undefined4 *)0x0) && (piVar23 = (int *)*puVar6, piVar23 != (int *)0x0)) {
        piVar12 = unaff_r9;
        if (param_2 != 0) {
          unaff_r7[2] = param_2;
LAB_0c920aa2:
          param_3 = (int *)piVar23[1];
          if (param_1 != param_3) {
            if (unaff_r8 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
            }
            if (piVar8 == param_3) goto LAB_0c920a9a;
            goto LAB_0c92185c;
          }
          param_3 = (int *)piVar23[2];
          if ((int *)*piVar16 != param_3) goto LAB_0c920a9a;
          goto LAB_0c920ab0;
        }
        do {
          if (param_1 == (int *)piVar23[1]) {
            param_3 = (int *)*piVar16;
            if ((int *)piVar23[2] == param_3) goto LAB_0c920ab0;
            piVar23 = (int *)*piVar23;
          }
          else {
            param_3 = (int *)((uint)piVar7 & (uint)piVar23[1]);
            if (piVar8 != param_3) goto LAB_0c92185e;
            piVar23 = (int *)*piVar23;
          }
          if (piVar23 == (int *)0x0) goto LAB_0c92185e;
        } while( true );
      }
      fVar20 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      param_3 = piVar7;
      if ((int)((uint)((float)unaff_r8 * fVar20 < fVar22) << 0x1f) < 0) goto LAB_0c921886;
      goto LAB_0c921828;
    }
    fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar16 < (int *)0x2) {
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar6;
      if (iVar4 != 0) {
        piVar16 = (int *)0x2;
        goto LAB_0c921772;
      }
      piVar16 = (int *)0x2;
      *puVar6 = 0;
      unaff_r4[1] = 2;
      goto LAB_0c921788;
    }
    if (piVar16 == (int *)0x0) {
      piVar16 = (int *)0x1;
    }
    piVar7 = (int *)((int)piVar16 + -1);
    uVar3 = (uint)piVar7 & (uint)piVar16;
    goto joined_r0x0c921758;
  }
  goto LAB_0c920ada;
LAB_0c920a9a:
  piVar23 = (int *)*piVar23;
  if (piVar23 == (int *)0x0) {
LAB_0c92185c:
    param_2 = unaff_r7[2];
    goto LAB_0c92185e;
  }
  goto LAB_0c920aa2;
LAB_0c92185e:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)unaff_r8 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    iVar4 = *unaff_r4;
    param_2 = (uint)unaff_r8 & (uint)piVar7;
LAB_0c921828:
    if (param_2 != 0) {
      if (unaff_r8 <= param_1) {
        param_1 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      puVar6 = *(undefined4 **)(iVar4 + (int)param_1 * 4);
      param_3 = piVar7;
      goto joined_r0x0c921840;
    }
  }
  else {
LAB_0c921886:
    piVar12 = (int *)((int)unaff_r8 * 2);
    if (unaff_r8 < (int *)0x3) {
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (piVar16 < (int *)((int)piVar12 + 1)) {
        piVar16 = (int *)((int)piVar12 + 1);
      }
      piVar7 = (int *)((int)piVar16 + -1);
      uVar3 = (uint)piVar7 & (uint)piVar16;
joined_r0x0c921758:
      if (uVar3 != 0) {
LAB_0c921bae:
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
        unaff_r8 = (int *)unaff_r4[1];
        goto LAB_0c9218bc;
      }
LAB_0c92175c:
      uVar18 = (int *)0x3fffffff < piVar16;
      cVar19 = SBORROW4((int)piVar16,0x40000000);
      if ((bool)uVar18) goto LAB_0c9223ae;
      puVar6 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar6;
      if (iVar4 != 0) {
LAB_0c921772:
        FUN_0c688864(iVar4,unaff_r4[1] << 2);
        puVar6 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (int)piVar16;
      *puVar6 = 0;
      if (piVar16 == (int *)0x1) {
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          uVar3 = 0;
          piVar7 = (int *)piVar12[1];
LAB_0c921dbc:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar3) * 4) = 0x2013d71c;
          uVar11 = (uint)piVar7 & uVar3;
          piVar16 = (int *)*piVar12;
          while (piVar7 = piVar16, piVar7 != (int *)0x0) {
            uVar13 = piVar7[1] & uVar3;
            if (uVar13 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar13 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar7;
                *piVar7 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                **(int **)(*unaff_r4 + uVar13 * 4) = (int)piVar7;
                piVar7 = piVar12;
                uVar13 = uVar11;
              }
            }
            uVar11 = uVar13;
            piVar12 = piVar7;
            piVar16 = (int *)*piVar7;
          }
        }
      }
      else {
LAB_0c921788:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)piVar16 * 4);
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          uVar3 = (int)piVar16 - 1;
          piVar7 = (int *)piVar12[1];
          if ((uVar3 & (uint)piVar16) == 0) goto LAB_0c921dbc;
          if (piVar16 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d71c;
          piVar8 = (int *)*piVar12;
          while (piVar8 != (int *)0x0) {
            piVar23 = (int *)piVar8[1];
            if (piVar16 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
            }
            if (piVar23 == piVar7) {
LAB_0c92180c:
              piVar12 = piVar8;
              piVar8 = (int *)*piVar8;
              piVar7 = piVar23;
            }
            else {
              if (*(int *)(*unaff_r4 + (int)piVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar12;
                goto LAB_0c92180c;
              }
              *piVar12 = *piVar8;
              *piVar8 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
              **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar8;
              piVar8 = (int *)*piVar12;
            }
          }
        }
      }
      goto LAB_0c921814;
    }
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    piVar7 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (param_2 != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    piVar16 = piVar12;
    if (piVar12 < piVar7) {
      piVar16 = piVar7;
    }
    if (piVar16 != (int *)0x1) {
      piVar7 = (int *)((int)piVar16 + -1);
      if (((uint)piVar7 & (uint)piVar16) != 0) goto LAB_0c921bae;
LAB_0c9218bc:
      if (unaff_r8 < piVar16) goto LAB_0c92175c;
      if (piVar16 < unaff_r8) goto LAB_0c9218c4;
LAB_0c921818:
      piVar7 = (int *)((int)unaff_r8 + -1);
      param_1 = (int *)unaff_r11[1];
      iVar4 = *unaff_r4;
      param_2 = (uint)piVar7 & (uint)unaff_r8;
      goto LAB_0c921828;
    }
    piVar16 = (int *)0x2;
LAB_0c9218c4:
    fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (((int *)0x2 < unaff_r8) &&
       (piVar7 = (int *)((int)unaff_r8 + -1), ((uint)piVar7 & (uint)unaff_r8) == 0)) {
      if ((int *)0x1 < piVar12) {
        piVar7 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
        piVar12 = (int *)(1 << ((uint)piVar7 & 0xff));
        if (piVar16 < piVar12) goto LAB_0c921c1c;
        goto LAB_0c921c22;
      }
      if (piVar12 <= piVar16) goto LAB_0c921900;
      piVar16 = (int *)0x1;
LAB_0c921c2a:
      puVar6 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar6;
      if (iVar4 == 0) {
        unaff_r4[1] = (int)piVar16;
      }
      else {
        FUN_0c688864(iVar4,unaff_r4[1] << 2);
        puVar6 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = (int)piVar16;
      }
      uVar3 = 0;
      *puVar6 = 0;
      if (piVar16 == (int *)0x1) {
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          piVar7 = (int *)piVar12[1];
LAB_0c9222c2:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar3) * 4) = 0x2013d71c;
          uVar11 = (uint)piVar7 & uVar3;
          piVar16 = (int *)*piVar12;
          while (piVar7 = piVar16, piVar7 != (int *)0x0) {
            uVar13 = piVar7[1] & uVar3;
            if (uVar13 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar13 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar7;
                *piVar7 = **(int **)(*unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar7;
                piVar7 = piVar12;
                uVar13 = uVar11;
              }
            }
            uVar11 = uVar13;
            piVar12 = piVar7;
            piVar16 = (int *)*piVar7;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar16 * 4 != iVar4);
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          uVar3 = (int)piVar16 - 1;
          piVar7 = (int *)piVar12[1];
          if ((uVar3 & (uint)piVar16) == 0) goto LAB_0c9222c2;
          if (piVar16 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d71c;
          for (piVar8 = (int *)*piVar12; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            piVar23 = (int *)piVar8[1];
            if (piVar16 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
            }
            if (piVar23 != piVar7) {
              if (*(int *)(*unaff_r4 + (int)piVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar8;
                *piVar8 = **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4);
                **(int **)(*unaff_r4 + (int)piVar23 * 4) = (int)piVar8;
                piVar23 = piVar7;
                piVar8 = piVar12;
              }
            }
            piVar12 = piVar8;
            piVar7 = piVar23;
          }
        }
      }
LAB_0c921814:
      unaff_r8 = (int *)unaff_r4[1];
      goto LAB_0c921818;
    }
    piVar12 = (int *)FUN_0c14b6ec();
    if (piVar16 < piVar12) {
LAB_0c921c1c:
      piVar16 = piVar12;
      if (piVar12 < unaff_r8) goto LAB_0c921c22;
      goto LAB_0c921814;
    }
LAB_0c921900:
    if (piVar16 != (int *)0x0) {
LAB_0c921c22:
      uVar18 = (int *)0x3fffffff < piVar16;
      cVar19 = SBORROW4((int)piVar16,0x40000000);
      if ((bool)uVar18) goto LAB_0c9223ae;
      goto LAB_0c921c2a;
    }
    iVar4 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar4 == 0) {
      unaff_r4[1] = 0;
      iVar4 = 0;
    }
    else {
      FUN_0c688864(iVar4,unaff_r4[1] << 2);
      iVar4 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r8 = (int *)0x0;
    piVar7 = (int *)0xffffffff;
    param_1 = (int *)unaff_r11[1];
  }
  param_1 = (int *)((uint)param_1 & (uint)piVar7);
  puVar6 = *(undefined4 **)(iVar4 + (int)param_1 * 4);
  param_2 = 0;
  param_3 = piVar7;
joined_r0x0c921840:
  if (puVar6 == (undefined4 *)0x0) goto LAB_0c92193c;
  param_3 = (int *)*puVar6;
  *unaff_r11 = (int)param_3;
  *puVar6 = unaff_r11;
  goto LAB_0c92184c;
LAB_0c92193c:
  param_4 = unaff_r4[2];
  unaff_r6 = 0x2013d71c;
  goto code_r0x0c921940;
LAB_0c920ada:
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) {
LAB_0c920cca:
    param_3 = unaff_r7 + 0x49;
    unaff_r5 = (int *)unaff_r4[1];
    puVar6 = (undefined4 *)unaff_r7[3] + 7;
    piVar12 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar16 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar3 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar3);
      if (param_3 == (int *)0x0) {
        piVar7 = (int *)((uint)piVar12 & uVar3);
      }
      else {
        piVar7 = piVar12;
        if (unaff_r5 <= piVar12) {
          piVar7 = (int *)((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
        }
      }
      piVar16 = (int *)((int)piVar7 << 2);
      piVar8 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar12 == (int *)piVar8[1]) {
              param_3 = (int *)piVar8[2];
              if (piVar12 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar8[1] & uVar3);
              if (piVar7 != param_3) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar8[1];
            if (piVar12 == param_3) {
              param_3 = (int *)piVar8[2];
              if (piVar12 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar7 != param_3) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    piVar8 = (int *)FUN_0c689664(0x24);
    piVar7 = piVar8 + 2;
    if (piVar7 != (int *)0x0) {
      piVar8[2] = puVar6[-7];
      piVar8[4] = puVar6[-5];
      piVar8[3] = puVar6[-6];
      if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
        param_3 = (int *)puVar6[-3];
        unaff_r7[3] = puVar6[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar8 + 5) = (char)((int)param_3 << 1);
          iVar4 = (int)piVar8 + 0x15;
        }
        else {
          uVar18 = (int *)0xffffffee < param_3;
          cVar19 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar7;
          if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
          unaff_r7[1] = param_3;
          unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[2];
          piVar7 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar7[4] = (int)param_3;
          piVar7[5] = iVar4;
          piVar7[3] = uVar3 | 1;
        }
        unaff_r7[2] = piVar7;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
        piVar7 = (int *)unaff_r7[2];
      }
      else {
        iVar4 = puVar6[-3];
        iVar5 = puVar6[-2];
        piVar8[5] = puVar6[-4];
        piVar8[6] = iVar4;
        piVar8[7] = iVar5;
      }
      param_3 = (int *)(uint)*(byte *)(puVar6 + -1);
      *(byte *)(piVar7 + 6) = *(byte *)(puVar6 + -1);
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)unaff_r5 * fVar20;
    piVar8[1] = (int)piVar12;
    *piVar8 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r5 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar4 = *unaff_r4;
LAB_0c920db0:
      puVar9 = *(undefined4 **)(iVar4 + (int)piVar16);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar8;
      *piVar8 = iVar5;
      *(undefined4 *)(iVar4 + (int)piVar16) = 0x2013d71c;
      if (*piVar8 != 0) {
        piVar12 = *(int **)(*piVar8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar12] = (int)piVar8;
      }
    }
    else {
      piVar16 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c920e1a:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (piVar23 < piVar16) {
        piVar23 = piVar16;
      }
      if (piVar23 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar23 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar9;
        if (iVar4 != 0) {
          piVar23 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar9 = 0;
        piVar23 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar4 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar23 * 4 != iVar4);
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 != (int *)0x0) {
          param_3 = (int *)((int)piVar23 + -1);
          piVar7 = (int *)piVar16[1];
          if (((uint)param_3 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
            }
            param_3 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d71c;
            piVar14 = (int *)*piVar16;
joined_r0x0c920eb4:
            if (piVar14 != (int *)0x0) {
              do {
                piVar10 = (int *)piVar14[1];
                if (piVar23 <= piVar10) {
                  param_3 = (int *)((uint)piVar10 / (uint)piVar23);
                  piVar10 = (int *)((int)piVar10 - (int)piVar23 * (int)param_3);
                }
                if (piVar10 != piVar7) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar10] != 0) goto code_r0x0c920ec4;
                  param_3[(int)piVar10] = (int)piVar16;
                }
                piVar15 = (int *)*piVar14;
                piVar7 = piVar10;
                piVar16 = piVar14;
                piVar14 = piVar15;
                if (piVar15 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & (uint)param_3) * 4) = 0x2013d71c;
          uVar3 = (uint)piVar7 & (uint)param_3;
          piVar7 = (int *)*piVar16;
          while (piVar23 = piVar7, piVar23 != (int *)0x0) {
            uVar11 = piVar23[1] & (uint)param_3;
            if (uVar11 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar11 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar23;
                *piVar23 = **(int **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar23;
                uVar11 = uVar3;
                piVar23 = piVar16;
              }
            }
            uVar3 = uVar11;
            piVar16 = piVar23;
            piVar7 = (int *)*piVar23;
          }
        }
LAB_0c920efc:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        piVar7 = (int *)((int)piVar23 + -1);
        if (((uint)piVar7 & (uint)piVar23) != 0) {
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar23) {
          uVar18 = (int *)0x3fffffff < piVar23;
          cVar19 = SBORROW4((int)piVar23,0x40000000);
          if (!(bool)uVar18) {
            puVar9 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar9;
            if (iVar4 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              puVar9 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)piVar23;
            *puVar9 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c920e7c;
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar7 = (int *)piVar16[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar7 = piVar23;
        if (piVar7 < unaff_r5) {
          fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (piVar7 < piVar16) {
LAB_0c9211ee:
              piVar7 = piVar16;
              if (unaff_r5 <= piVar16) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar7 == (int *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  iVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                piVar16 = (int *)((int)piVar12 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar18 = (int *)0x3fffffff < piVar7;
            cVar19 = SBORROW4((int)piVar7,0x40000000);
            if ((bool)uVar18) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar16) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar7 < piVar16) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar16 <= piVar7) goto LAB_0c9215a8;
            piVar7 = (int *)0x1;
          }
          unaff_r7[3] = piVar7;
          puVar9 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
          iVar4 = *unaff_r4;
          piVar16 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar9;
          if (iVar4 == 0) {
            unaff_r4[1] = (int)piVar16;
          }
          else {
            iVar5 = unaff_r4[1];
            unaff_r7[3] = piVar16;
            FUN_0c688864(iVar4,iVar5 << 2);
            piVar16 = (int *)unaff_r7[3];
            puVar9 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar16;
          }
          param_3 = (int *)0x0;
          *puVar9 = 0;
          if (piVar16 == (int *)0x1) {
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              piVar23 = (int *)piVar7[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar7 * 4 - iVar4 != 0);
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              param_3 = (int *)((int)piVar16 + -1);
              piVar23 = (int *)piVar7[1];
              if (((uint)param_3 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar23] = 0x2013d71c;
                piVar14 = (int *)*piVar7;
joined_r0x0c921184:
                if (piVar14 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar14[1];
                    if (piVar16 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar16 * ((uint)param_3 / (uint)piVar16));
                    }
                    if (param_3 != piVar23) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar7;
                    }
                    piVar10 = (int *)*piVar14;
                    piVar7 = piVar14;
                    piVar14 = piVar10;
                    piVar23 = param_3;
                    if (piVar10 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)param_3) * 4) = 0x2013d71c;
              uVar3 = (uint)piVar23 & (uint)param_3;
              piVar16 = (int *)*piVar7;
              while (piVar23 = piVar16, piVar23 != (int *)0x0) {
                uVar11 = piVar23[1] & (uint)param_3;
                if (uVar11 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar23;
                    *piVar23 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar23;
                    piVar23 = piVar7;
                    uVar11 = uVar3;
                  }
                }
                uVar3 = uVar11;
                piVar7 = piVar23;
                piVar16 = (int *)*piVar23;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar4 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)unaff_r5 - 1U);
LAB_0c9210b8:
        piVar16 = (int *)((int)piVar12 << 2);
        goto LAB_0c920db0;
      }
      if (piVar12 < unaff_r5) goto LAB_0c9210b8;
      piVar16 = (int *)(((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5)) * 4);
      puVar9 = *(undefined4 **)(iVar4 + (int)piVar16);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      param_3 = (int *)*puVar9;
      *piVar8 = (int)param_3;
      *puVar9 = piVar8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar6 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
  goto LAB_0c920ae6;
joined_r0x0c920dfa:
  if (puVar6 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar6 = puVar6 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar12 = (int *)puVar6[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar16 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar10] = piVar14;
  piVar14 = (int *)*piVar16;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar7 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar14;
  piVar14 = (int *)*piVar7;
  goto joined_r0x0c921184;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar12;
    if (piVar12 == (int *)0x0) break;
LAB_0c920abe:
    piVar12 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c920ada;
      goto LAB_0c920abe;
    }
  }
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    piVar7 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar7 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar12 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar12;
    unaff_r7[0x4b] = uVar2;
LAB_0c920b10:
    unaff_r4 = (int *)0x2013d708;
    uVar2 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar2 = uRam2013d710;
    piVar12 = piRam2013d70c;
    piVar7 = (int *)(uRam2013d708 & 0xff);
    param_3 = (int *)((int)piVar7 << 0x1f);
    if (-1 < (int)param_3) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar12;
      unaff_r7[0x4b] = uVar2;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar4 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar18 = (int *)0xffffffee < piRam2013d70c;
      cVar19 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar16 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar16 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar12;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar12 + 1);
LAB_0c920b3e:
    uVar2 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    return;
  }
  FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
  piVar7 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar7 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar2 = uRam2013d710;
  piVar12 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar4,uVar2,(int)piVar12 + 1);
    goto LAB_0c920b10;
  }
  uVar18 = (int *)0xffffffee < piRam2013d70c;
  cVar19 = SCARRY4((int)piRam2013d70c,0x11);
  unaff_r5 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar16 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar16 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar12;
    unaff_r7[0x4b] = iVar4;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar4 = iRam0000001f;
  piVar12 = piRam0000001b;
  piVar8 = piRam00000017;
  piVar16 = piRam00000013;
  if (cVar19 == '\0') {
LAB_0c922418:
    piVar12 = (int *)uVar24;
    piVar7 = (int *)((uint)piVar7 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar6 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar12 + (int)piVar7 * 4) = unaff_r4;
  }
  else {
    bVar17 = false;
    if (cVar19 == '\0') {
LAB_0c9223f4:
      piVar16 = unaff_r5;
      if (!(bool)uVar18 || bVar17) {
        piVar7 = (int *)((int)piVar7 - (int)param_3 * ((uint)piVar7 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar6 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar16;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar4;
      if (iVar4 == 0) goto LAB_0c922422;
      piVar7 = (int *)piVar12[1];
      if (((uint)piVar8 & (int)piVar8 - 1U) != 0) {
        uVar18 = piVar7 <= piVar8;
        bVar17 = piVar8 == piVar7;
        param_3 = piVar8;
        unaff_r5 = piVar16;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar7 = (int *)((uint)piVar7 & (int)piVar8 - 1U);
    }
    piVar12 = (int *)0x13;
    piVar16[(int)piVar7] = (int)(unaff_r7 + 3);
    puVar6 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar7 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piRam00000017 * ((uint)piVar7 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar12 = (int *)puVar6[3];
LAB_0c922422:
  if (piVar12 != (int *)0x0) {
    bVar1 = *(byte *)(piVar12 + 5);
    piVar16 = (int *)*piVar12;
    while( true ) {
      piVar7 = piVar16;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
        FUN_0c688864(piVar12,0x24);
      }
      else {
        FUN_0c688864(piVar12,0x24);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 5);
      piVar16 = (int *)*piVar7;
      piVar12 = piVar7;
    }
  }
  iVar4 = puVar6[1];
  puVar6[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar6[2] << 2);
  }
  return;
}


