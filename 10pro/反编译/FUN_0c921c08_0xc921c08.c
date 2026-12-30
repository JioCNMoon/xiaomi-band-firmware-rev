// FUN_0c921c08 @ 0xc921c08  (thumb)

void FUN_0c921c08(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *unaff_r4;
  int *piVar11;
  int *piVar12;
  int *unaff_r5;
  int *piVar13;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar14;
  int *unaff_r9;
  int iVar15;
  uint unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *in_lr;
  bool bVar16;
  undefined1 uVar17;
  char cVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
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
  
code_r0x0c921c08:
  if (param_4 != (int *)0x0) goto LAB_0c921bf6;
LAB_0c92185e:
  fVar19 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)unaff_r8 * fVar19;
  if (fVar22 == fVar20 || fVar22 < fVar20 != (NAN(fVar22) || NAN(fVar20))) {
    iVar15 = *unaff_r4;
    unaff_r10 = (uint)unaff_r8 & (uint)in_r12;
    param_3 = in_r12;
    goto LAB_0c921828;
  }
LAB_0c921886:
  piVar13 = (int *)((int)unaff_r8 * 2);
  if (unaff_r8 < (int *)0x3) {
    fVar19 = (float)FPRoundInt(fVar22 / fVar19,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (piVar14 < (int *)((int)piVar13 + 1)) {
      piVar14 = (int *)((int)piVar13 + 1);
    }
    piVar23 = (int *)((int)piVar14 + -1);
    uVar3 = (uint)piVar23 & (uint)piVar14;
    goto joined_r0x0c921baa;
  }
  fVar19 = (float)FPRoundInt(fVar22 / fVar19,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
  if (unaff_r10 != 0) {
    piVar13 = (int *)((int)piVar13 + 1);
  }
  piVar14 = piVar13;
  if (piVar13 < piVar23) {
    piVar14 = piVar23;
  }
  if (piVar14 == (int *)0x1) {
    piVar14 = (int *)0x2;
    goto LAB_0c9218c4;
  }
  piVar23 = (int *)((int)piVar14 + -1);
  if (((uint)piVar23 & (uint)piVar14) != 0) goto LAB_0c921bae;
  do {
    if (unaff_r8 < piVar14) goto LAB_0c92175c;
    if (unaff_r8 <= piVar14) goto LAB_0c921818;
LAB_0c9218c4:
    fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
    if ((unaff_r8 < (int *)0x3) ||
       (piVar23 = (int *)((int)unaff_r8 + -1), ((uint)piVar23 & (uint)unaff_r8) != 0)) {
      piVar13 = (int *)FUN_0c14b6ec();
      if (piVar13 <= piVar14) {
LAB_0c921900:
        if (piVar14 == (int *)0x0) {
          iVar15 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar15 == 0) {
            unaff_r4[1] = 0;
            iVar15 = 0;
          }
          else {
            FUN_0c688864(iVar15,unaff_r4[1] << 2);
            iVar15 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          unaff_r8 = (int *)0x0;
          param_3 = (int *)0xffffffff;
          param_1 = (int *)unaff_r11[1];
          goto LAB_0c921930;
        }
LAB_0c921c22:
        uVar17 = (int *)0x3fffffff < piVar14;
        cVar18 = SBORROW4((int)piVar14,0x40000000);
        if (!(bool)uVar17) goto LAB_0c921c2a;
        goto LAB_0c9223ae;
      }
LAB_0c921c1c:
      piVar14 = piVar13;
      if (piVar13 < unaff_r8) goto LAB_0c921c22;
    }
    else {
      if ((int *)0x1 < piVar13) {
        piVar23 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
        piVar13 = (int *)(1 << ((uint)piVar23 & 0xff));
        if (piVar14 < piVar13) goto LAB_0c921c1c;
        goto LAB_0c921c22;
      }
      if (piVar13 <= piVar14) goto LAB_0c921900;
      piVar14 = (int *)0x1;
LAB_0c921c2a:
      puVar9 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
      iVar15 = *unaff_r4;
      *unaff_r4 = (int)puVar9;
      if (iVar15 == 0) {
        unaff_r4[1] = (int)piVar14;
      }
      else {
        FUN_0c688864(iVar15,unaff_r4[1] << 2);
        puVar9 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = (int)piVar14;
      }
      uVar3 = 0;
      *puVar9 = 0;
      if (piVar14 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          piVar23 = (int *)piVar13[1];
LAB_0c9222c2:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar3) * 4) = 0x2013d71c;
          uVar8 = (uint)piVar23 & uVar3;
          piVar14 = (int *)*piVar13;
          while (piVar23 = piVar14, piVar23 != (int *)0x0) {
            uVar10 = piVar23[1] & uVar3;
            if (uVar10 != uVar8) {
              if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar10 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar23;
                *piVar23 = **(int **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar23;
                piVar23 = piVar13;
                uVar10 = uVar8;
              }
            }
            uVar8 = uVar10;
            piVar13 = piVar23;
            piVar14 = (int *)*piVar23;
          }
        }
      }
      else {
        iVar15 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar15) = 0;
          iVar15 = iVar15 + 4;
        } while ((int)piVar14 * 4 != iVar15);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar3 = (int)piVar14 - 1;
          piVar23 = (int *)piVar13[1];
          if ((uVar3 & (uint)piVar14) == 0) goto LAB_0c9222c2;
          if (piVar14 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013d71c;
          for (piVar5 = (int *)*piVar13; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            piVar21 = (int *)piVar5[1];
            if (piVar14 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
            }
            if (piVar21 != piVar23) {
              if (*(int *)(*unaff_r4 + (int)piVar21 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar5;
                *piVar5 = **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4);
                **(int **)(*unaff_r4 + (int)piVar21 * 4) = (int)piVar5;
                piVar21 = piVar23;
                piVar5 = piVar13;
              }
            }
            piVar13 = piVar5;
            piVar23 = piVar21;
          }
        }
      }
    }
LAB_0c921814:
    unaff_r8 = (int *)unaff_r4[1];
LAB_0c921818:
    param_1 = (int *)unaff_r11[1];
    iVar15 = *unaff_r4;
    unaff_r10 = (uint)((int)unaff_r8 + -1) & (uint)unaff_r8;
    param_3 = (int *)((int)unaff_r8 + -1);
LAB_0c921828:
    if (unaff_r10 == 0) {
LAB_0c921930:
      param_1 = (int *)((uint)param_1 & (uint)param_3);
      puVar9 = *(undefined4 **)(iVar15 + (int)param_1 * 4);
      unaff_r10 = 0;
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d71c;
      if (*unaff_r11 != 0) {
        piVar13 = *(int **)(*unaff_r11 + 4);
        if (unaff_r10 == 0) {
          piVar13 = (int *)((uint)piVar13 & (uint)param_3);
        }
        else if (unaff_r8 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r8 * ((uint)piVar13 / (uint)unaff_r8));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar13] = (int)unaff_r11;
      }
    }
    else {
      if (unaff_r8 <= param_1) {
        param_1 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      puVar9 = *(undefined4 **)(iVar15 + (int)param_1 * 4);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar9;
      *unaff_r11 = (int)param_3;
      *puVar9 = unaff_r11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar13 = unaff_r9;
LAB_0c920ab0:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (int *)0x0) goto LAB_0c920ada;
    unaff_r9 = piVar13 + 7;
    if (unaff_r7 + 0x50 == unaff_r9) goto LAB_0c920abe;
    unaff_r6 = unaff_r11 + 2;
    unaff_r11[2] = *piVar13;
    unaff_r11[3] = piVar13[1];
    unaff_r11[4] = piVar13[2];
    unaff_r7[3] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,piVar13 + 3);
    param_1 = (int *)*unaff_r6;
    *(char *)(unaff_r11 + 8) = (char)piVar13[6];
    unaff_r5 = (int *)*unaff_r11;
    unaff_r11[1] = (int)param_1;
    unaff_r8 = (int *)unaff_r4[1];
    if (unaff_r8 != (int *)0x0) {
      param_3 = (int *)((int)unaff_r8 + -1);
      unaff_r10 = (uint)unaff_r8 & (uint)param_3;
      if (unaff_r10 == 0) {
        iVar15 = *unaff_r4;
        in_lr = (int *)((uint)param_1 & (uint)param_3);
        param_4 = *(int **)(iVar15 + (int)in_lr * 4);
      }
      else {
        in_lr = param_1;
        if (unaff_r8 <= param_1) {
          in_lr = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
        }
        iVar15 = *unaff_r4;
        param_4 = *(int **)(iVar15 + (int)in_lr * 4);
      }
      if ((param_4 == (int *)0x0) || (param_4 = (int *)*param_4, param_4 == (int *)0x0))
      goto LAB_0c921b20;
      in_r12 = param_3;
      if (unaff_r10 != 0) {
        unaff_r7[2] = unaff_r10;
LAB_0c920aa2:
        param_3 = (int *)param_4[1];
        if (param_1 != param_3) {
          if (unaff_r8 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
          }
          if (in_lr == param_3) goto LAB_0c920a9a;
          goto LAB_0c92185c;
        }
        param_3 = (int *)param_4[2];
        piVar13 = unaff_r9;
        if ((int *)*unaff_r6 != param_3) goto LAB_0c920a9a;
        goto LAB_0c920ab0;
      }
LAB_0c921bf6:
      while (param_1 != (int *)param_4[1]) {
        param_3 = (int *)((uint)in_r12 & (uint)param_4[1]);
        if ((in_lr != param_3) || (param_4 = (int *)*param_4, param_4 == (int *)0x0))
        goto LAB_0c92185e;
      }
      param_3 = (int *)*unaff_r6;
      piVar13 = unaff_r9;
      if ((int *)param_4[2] != param_3) {
        param_4 = (int *)*param_4;
        goto code_r0x0c921c08;
      }
      goto LAB_0c920ab0;
    }
    fVar19 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (piVar14 < (int *)0x2) {
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar15 = *unaff_r4;
      *unaff_r4 = (int)puVar9;
      if (iVar15 == 0) {
        piVar14 = (int *)0x2;
        *puVar9 = 0;
        unaff_r4[1] = 2;
        goto LAB_0c921788;
      }
      piVar14 = (int *)0x2;
      goto LAB_0c921772;
    }
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1;
    }
    piVar23 = (int *)((int)piVar14 + -1);
    uVar3 = (uint)piVar23 & (uint)piVar14;
joined_r0x0c921baa:
    if (uVar3 == 0) {
LAB_0c92175c:
      uVar17 = (int *)0x3fffffff < piVar14;
      cVar18 = SBORROW4((int)piVar14,0x40000000);
      if ((bool)uVar17) goto LAB_0c9223ae;
      puVar9 = (undefined4 *)FUN_0c689664((int)piVar14 << 2);
      iVar15 = *unaff_r4;
      *unaff_r4 = (int)puVar9;
      if (iVar15 != 0) {
LAB_0c921772:
        FUN_0c688864(iVar15,unaff_r4[1] << 2);
        puVar9 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (int)piVar14;
      *puVar9 = 0;
      if (piVar14 != (int *)0x1) goto LAB_0c921788;
      piVar13 = (int *)unaff_r4[2];
      if (piVar13 != (int *)0x0) {
        uVar3 = 0;
        piVar23 = (int *)piVar13[1];
        goto LAB_0c921dbc;
      }
      goto LAB_0c921814;
    }
LAB_0c921bae:
    piVar14 = (int *)FUN_0c14b6ec(piVar14);
    unaff_r8 = (int *)unaff_r4[1];
  } while( true );
joined_r0x0c920dfa:
  if (puVar9 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar9 = puVar9 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar13 = (int *)puVar9[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar14 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + (int)piVar7 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar7] = piVar11;
  piVar11 = (int *)*piVar14;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar23 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar11;
  piVar11 = (int *)*piVar23;
  goto joined_r0x0c921184;
LAB_0c921788:
  iVar15 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar15) = 0;
    iVar15 = iVar15 + 4;
  } while (iVar15 != (int)piVar14 * 4);
  piVar13 = (int *)unaff_r4[2];
  if (piVar13 != (int *)0x0) {
    uVar3 = (int)piVar14 - 1;
    piVar23 = (int *)piVar13[1];
    if ((uVar3 & (uint)piVar14) != 0) {
      if (piVar14 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013d71c;
      piVar5 = (int *)*piVar13;
joined_r0x0c9217c4:
      if (piVar5 != (int *)0x0) {
        do {
          piVar21 = piVar5;
          piVar11 = (int *)piVar21[1];
          if (piVar14 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar14 * ((uint)piVar11 / (uint)piVar14));
          }
          if (piVar11 != piVar23) {
            if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c9217da;
            *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar13;
          }
          piVar5 = (int *)*piVar21;
          piVar23 = piVar11;
          piVar13 = piVar21;
          if ((int *)*piVar21 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c921814;
    }
LAB_0c921dbc:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar3) * 4) = 0x2013d71c;
    uVar8 = (uint)piVar23 & uVar3;
    piVar14 = (int *)*piVar13;
    while (piVar23 = piVar14, piVar23 != (int *)0x0) {
      uVar10 = piVar23[1] & uVar3;
      if (uVar10 != uVar8) {
        if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar10 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar23;
          *piVar23 = **(int **)(*unaff_r4 + uVar10 * 4);
          **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar23;
          piVar23 = piVar13;
          uVar10 = uVar8;
        }
      }
      uVar8 = uVar10;
      piVar13 = piVar23;
      piVar14 = (int *)*piVar23;
    }
  }
  goto LAB_0c921814;
code_r0x0c9217da:
  *piVar13 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar21;
  piVar5 = (int *)*piVar13;
  goto joined_r0x0c9217c4;
LAB_0c920a9a:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) {
LAB_0c92185c:
    unaff_r10 = unaff_r7[2];
    goto LAB_0c92185e;
  }
  goto LAB_0c920aa2;
LAB_0c921b20:
  fVar19 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  if ((int)((uint)((float)unaff_r8 * fVar19 < fVar22) << 0x1f) < 0) goto LAB_0c921886;
  goto LAB_0c921828;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar13, piVar13 != (int *)0x0) {
LAB_0c920abe:
    piVar13 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar13;
      if (piVar13 == (int *)0x0) {
        param_3 = unaff_r7 + 0x49;
        if ((int *)unaff_r7[3] == param_3) goto LAB_0c920ae6;
        goto LAB_0c920cca;
      }
      goto LAB_0c920abe;
    }
  }
LAB_0c920ada:
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) {
LAB_0c920cca:
    param_3 = unaff_r7 + 0x49;
    unaff_r5 = (int *)unaff_r4[1];
    puVar9 = (undefined4 *)unaff_r7[3] + 7;
    piVar13 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar14 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar3 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar3);
      if (param_3 == (int *)0x0) {
        piVar23 = (int *)((uint)piVar13 & uVar3);
      }
      else {
        piVar23 = piVar13;
        if (unaff_r5 <= piVar13) {
          piVar23 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
      }
      piVar14 = (int *)((int)piVar23 << 2);
      piVar5 = *(int **)(*unaff_r4 + (int)piVar23 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar5[1]) {
              param_3 = (int *)piVar5[2];
              if (piVar13 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar5[1] & uVar3);
              if (piVar23 != param_3) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar5[1];
            if (piVar13 == param_3) {
              param_3 = (int *)piVar5[2];
              if (piVar13 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar23 != param_3) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
    piVar5 = (int *)FUN_0c689664(0x24);
    piVar23 = piVar5 + 2;
    if (piVar23 != (int *)0x0) {
      piVar5[2] = puVar9[-7];
      piVar5[4] = puVar9[-5];
      piVar5[3] = puVar9[-6];
      if ((int)((uint)*(byte *)(puVar9 + -4) << 0x1f) < 0) {
        param_3 = (int *)puVar9[-3];
        unaff_r7[3] = puVar9[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar5 + 5) = (char)((int)param_3 << 1);
          iVar15 = (int)piVar5 + 0x15;
        }
        else {
          uVar17 = (int *)0xffffffee < param_3;
          cVar18 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar23;
          if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
          unaff_r7[1] = param_3;
          unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar15 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[2];
          piVar23 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar23[4] = (int)param_3;
          piVar23[5] = iVar15;
          piVar23[3] = uVar3 | 1;
        }
        unaff_r7[2] = piVar23;
        func_0x0ca00680(iVar15,unaff_r7[3],(int)param_3 + 1);
        piVar23 = (int *)unaff_r7[2];
      }
      else {
        iVar15 = puVar9[-3];
        iVar4 = puVar9[-2];
        piVar5[5] = puVar9[-4];
        piVar5[6] = iVar15;
        piVar5[7] = iVar4;
      }
      param_3 = (int *)(uint)*(byte *)(puVar9 + -1);
      *(byte *)(piVar23 + 6) = *(byte *)(puVar9 + -1);
    }
    fVar19 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r5 * fVar19;
    piVar5[1] = (int)piVar13;
    *piVar5 = 0;
    if (fVar22 == fVar20 || fVar22 < fVar20 != (NAN(fVar22) || NAN(fVar20))) {
      if (unaff_r5 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar15 = *unaff_r4;
LAB_0c920db0:
      puVar6 = *(undefined4 **)(iVar15 + (int)piVar14);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      param_3 = (int *)*puVar6;
      *piVar5 = (int)param_3;
      *puVar6 = piVar5;
    }
    else {
      piVar14 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c920e1a:
      fVar19 = (float)FPRoundInt(fVar22 / fVar19,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (piVar21 < piVar14) {
        piVar21 = piVar14;
      }
      if (piVar21 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar21 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar15 = *unaff_r4;
        *unaff_r4 = (int)puVar6;
        if (iVar15 != 0) {
          piVar21 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar6 = 0;
        piVar21 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar15 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar15) = 0;
          iVar15 = iVar15 + 4;
        } while ((int)piVar21 * 4 != iVar15);
        piVar14 = (int *)unaff_r4[2];
        if (piVar14 != (int *)0x0) {
          param_3 = (int *)((int)piVar21 + -1);
          piVar23 = (int *)piVar14[1];
          if (((uint)param_3 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
            }
            param_3 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013d71c;
            piVar11 = (int *)*piVar14;
joined_r0x0c920eb4:
            if (piVar11 != (int *)0x0) {
              do {
                piVar7 = (int *)piVar11[1];
                if (piVar21 <= piVar7) {
                  param_3 = (int *)((uint)piVar7 / (uint)piVar21);
                  piVar7 = (int *)((int)piVar7 - (int)piVar21 * (int)param_3);
                }
                if (piVar7 != piVar23) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar7] != 0) goto code_r0x0c920ec4;
                  param_3[(int)piVar7] = (int)piVar14;
                }
                piVar12 = (int *)*piVar11;
                piVar23 = piVar7;
                piVar14 = piVar11;
                piVar11 = piVar12;
                if (piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)param_3) * 4) = 0x2013d71c;
          uVar3 = (uint)piVar23 & (uint)param_3;
          piVar23 = (int *)*piVar14;
          while (piVar21 = piVar23, piVar21 != (int *)0x0) {
            uVar8 = piVar21[1] & (uint)param_3;
            if (uVar8 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar8 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar21;
                *piVar21 = **(int **)(*unaff_r4 + uVar8 * 4);
                **(undefined4 **)(*unaff_r4 + uVar8 * 4) = piVar21;
                uVar8 = uVar3;
                piVar21 = piVar14;
              }
            }
            uVar3 = uVar8;
            piVar14 = piVar21;
            piVar23 = (int *)*piVar21;
          }
        }
LAB_0c920efc:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        piVar23 = (int *)((int)piVar21 + -1);
        if (((uint)piVar23 & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar21) {
          uVar17 = (int *)0x3fffffff < piVar21;
          cVar18 = SBORROW4((int)piVar21,0x40000000);
          if (!(bool)uVar17) {
            puVar6 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
            iVar15 = *unaff_r4;
            *unaff_r4 = (int)puVar6;
            if (iVar15 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar15,unaff_r4[1] << 2);
              puVar6 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)piVar21;
            *puVar6 = 0;
            if (piVar21 != (int *)0x1) goto LAB_0c920e7c;
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar23 = (int *)piVar14[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar23 = piVar21;
        if (piVar23 < unaff_r5) {
          fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar14 = (int *)FUN_0c14b6ec();
            if (piVar23 < piVar14) {
LAB_0c9211ee:
              piVar23 = piVar14;
              if (unaff_r5 <= piVar14) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar23 == (int *)0x0) {
                iVar15 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar15 == 0) {
                  unaff_r4[1] = 0;
                  iVar15 = 0;
                }
                else {
                  FUN_0c688864(iVar15,unaff_r4[1] << 2);
                  iVar15 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                piVar14 = (int *)((int)piVar13 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar17 = (int *)0x3fffffff < piVar23;
            cVar18 = SBORROW4((int)piVar23,0x40000000);
            if ((bool)uVar17) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar14) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
              piVar14 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar23 < piVar14) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar14 <= piVar23) goto LAB_0c9215a8;
            piVar23 = (int *)0x1;
          }
          unaff_r7[3] = piVar23;
          puVar6 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
          iVar15 = *unaff_r4;
          piVar14 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar6;
          if (iVar15 == 0) {
            unaff_r4[1] = (int)piVar14;
          }
          else {
            iVar4 = unaff_r4[1];
            unaff_r7[3] = piVar14;
            FUN_0c688864(iVar15,iVar4 << 2);
            piVar14 = (int *)unaff_r7[3];
            puVar6 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar14;
          }
          param_3 = (int *)0x0;
          *puVar6 = 0;
          if (piVar14 == (int *)0x1) {
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar21 = (int *)piVar23[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar15 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar15) = 0;
              iVar15 = iVar15 + 4;
            } while ((int)piVar23 * 4 - iVar15 != 0);
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              param_3 = (int *)((int)piVar14 + -1);
              piVar21 = (int *)piVar23[1];
              if (((uint)param_3 & (uint)piVar14) != 0) {
                if (piVar14 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar21] = 0x2013d71c;
                piVar11 = (int *)*piVar23;
joined_r0x0c921184:
                if (piVar11 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar11[1];
                    if (piVar14 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar14 * ((uint)param_3 / (uint)piVar14));
                    }
                    if (param_3 != piVar21) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar23;
                    }
                    piVar7 = (int *)*piVar11;
                    piVar23 = piVar11;
                    piVar11 = piVar7;
                    piVar21 = param_3;
                    if (piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)param_3) * 4) = 0x2013d71c;
              uVar3 = (uint)piVar21 & (uint)param_3;
              piVar14 = (int *)*piVar23;
              while (piVar21 = piVar14, piVar21 != (int *)0x0) {
                uVar8 = piVar21[1] & (uint)param_3;
                if (uVar8 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar8 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar21;
                    *piVar21 = **(undefined4 **)(*unaff_r4 + uVar8 * 4);
                    **(int **)(*unaff_r4 + uVar8 * 4) = (int)piVar21;
                    piVar21 = piVar23;
                    uVar8 = uVar3;
                  }
                }
                uVar3 = uVar8;
                piVar23 = piVar21;
                piVar14 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar15 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
LAB_0c9210b8:
        piVar14 = (int *)((int)piVar13 << 2);
        goto LAB_0c920db0;
      }
      if (piVar13 < unaff_r5) goto LAB_0c9210b8;
      piVar14 = (int *)(((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5)) * 4);
      puVar6 = *(undefined4 **)(iVar15 + (int)piVar14);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar4 = unaff_r4[2];
      unaff_r4[2] = (int)piVar5;
      *piVar5 = iVar4;
      *(undefined4 *)(iVar15 + (int)piVar14) = 0x2013d71c;
      if (*piVar5 != 0) {
        piVar13 = *(int **)(*piVar5 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar13] = (int)piVar5;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar9 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar23 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar23 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar13 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = uVar2;
LAB_0c920b10:
    unaff_r4 = (int *)0x2013d708;
    uVar2 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar2 = uRam2013d710;
    piVar13 = piRam2013d70c;
    piVar23 = (int *)(uRam2013d708 & 0xff);
    param_3 = (int *)((int)piVar23 << 0x1f);
    if (-1 < (int)param_3) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = uVar2;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar15 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar17 = (int *)0xffffffee < piRam2013d70c;
      cVar18 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar14 = piRam2013d70c + 4;
      iVar15 = FUN_0c689664((uint)piVar14 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar14 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = iVar15;
    }
    func_0x0ca00680(iVar15,uVar2,(int)piVar13 + 1);
LAB_0c920b3e:
    uVar2 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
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
  piVar23 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar23 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar2 = uRam2013d710;
  piVar13 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar15 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar15,uVar2,(int)piVar13 + 1);
    goto LAB_0c920b10;
  }
  uVar17 = (int *)0xffffffee < piRam2013d70c;
  cVar18 = SCARRY4((int)piRam2013d70c,0x11);
  unaff_r5 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar14 = piRam2013d70c + 4;
    iVar15 = FUN_0c689664((uint)piVar14 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar14 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = iVar15;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar15 = iRam0000001f;
  piVar13 = piRam0000001b;
  piVar5 = piRam00000017;
  piVar14 = piRam00000013;
  if (cVar18 == '\0') {
LAB_0c922418:
    piVar13 = (int *)uVar24;
    piVar23 = (int *)((uint)piVar23 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar9 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar13 + (int)piVar23 * 4) = unaff_r4;
  }
  else {
    bVar16 = false;
    if (cVar18 == '\0') {
LAB_0c9223f4:
      piVar14 = unaff_r5;
      if (!(bool)uVar17 || bVar16) {
        piVar23 = (int *)((int)piVar23 - (int)param_3 * ((uint)piVar23 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar9 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar14;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar15;
      if (iVar15 == 0) goto LAB_0c922422;
      piVar23 = (int *)piVar13[1];
      if (((uint)piVar5 & (int)piVar5 - 1U) != 0) {
        uVar17 = piVar23 <= piVar5;
        bVar16 = piVar5 == piVar23;
        param_3 = piVar5;
        unaff_r5 = piVar14;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar23 = (int *)((uint)piVar23 & (int)piVar5 - 1U);
    }
    piVar13 = (int *)0x13;
    piVar14[(int)piVar23] = (int)(unaff_r7 + 3);
    puVar9 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar23 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piRam00000017 * ((uint)piVar23 / (uint)piRam00000017))
        ;
      }
      goto LAB_0c92241a;
    }
  }
  piVar13 = (int *)puVar9[3];
LAB_0c922422:
  if (piVar13 != (int *)0x0) {
    bVar1 = *(byte *)(piVar13 + 5);
    piVar14 = (int *)*piVar13;
    while( true ) {
      piVar23 = piVar14;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
      if (piVar23 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar23 + 5);
      piVar14 = (int *)*piVar23;
      piVar13 = piVar23;
    }
  }
  iVar15 = puVar9[1];
  puVar9[1] = 0;
  if (iVar15 != 0) {
    FUN_0c688864(iVar15,puVar9[2] << 2);
  }
  return;
}


