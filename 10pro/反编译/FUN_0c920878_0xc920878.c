// FUN_0c920878 @ 0xc920878  (thumb)

void FUN_0c920878(int *param_1,undefined4 param_2,int *param_3,int *param_4)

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
  uint uVar12;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar16;
  int *unaff_r11;
  int *in_r12;
  int *in_lr;
  char in_ZR;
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
  
LAB_0c920a9e:
  if (in_ZR == '\0') goto LAB_0c920aa2;
LAB_0c92185c:
  uVar3 = unaff_r7[2];
  piVar13 = in_r12;
LAB_0c92185e:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)unaff_r8 * fVar20;
  in_r12 = param_3;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    iVar4 = *unaff_r4;
    uVar3 = (uint)unaff_r8 & (uint)piVar13;
    in_r12 = piVar13;
    goto LAB_0c921828;
  }
LAB_0c921886:
  piVar13 = (int *)((int)unaff_r8 * 2);
  if (unaff_r8 < (int *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar16 < (int *)((int)piVar13 + 1)) {
      piVar16 = (int *)((int)piVar13 + 1);
    }
    piVar7 = (int *)((int)piVar16 + -1);
    uVar3 = (uint)piVar7 & (uint)piVar16;
    goto joined_r0x0c921baa;
  }
  fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
  piVar7 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (uVar3 != 0) {
    piVar13 = (int *)((int)piVar13 + 1);
  }
  piVar16 = piVar13;
  if (piVar13 < piVar7) {
    piVar16 = piVar7;
  }
  if (piVar16 != (int *)0x1) {
    piVar7 = (int *)((int)piVar16 + -1);
    if (((uint)piVar7 & (uint)piVar16) != 0) goto LAB_0c921bae;
    goto LAB_0c9218bc;
  }
  piVar16 = (int *)0x2;
LAB_0c9218c4:
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  if ((unaff_r8 < (int *)0x3) ||
     (piVar7 = (int *)((int)unaff_r8 + -1), ((uint)piVar7 & (uint)unaff_r8) != 0)) {
    piVar13 = (int *)FUN_0c14b6ec();
    if (piVar16 < piVar13) {
LAB_0c921c1c:
      piVar16 = piVar13;
      if (unaff_r8 <= piVar13) goto LAB_0c921814;
    }
    else {
LAB_0c921900:
      if (piVar16 == (int *)0x0) {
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
        in_r12 = (int *)0xffffffff;
        param_1 = (int *)unaff_r11[1];
        goto LAB_0c921930;
      }
    }
LAB_0c921c22:
    uVar18 = (int *)0x3fffffff < piVar16;
    cVar19 = SBORROW4((int)piVar16,0x40000000);
    if ((bool)uVar18) goto LAB_0c9223ae;
  }
  else {
    if ((int *)0x1 < piVar13) {
      piVar7 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
      piVar13 = (int *)(1 << ((uint)piVar7 & 0xff));
      if (piVar16 < piVar13) goto LAB_0c921c1c;
      goto LAB_0c921c22;
    }
    if (piVar13 <= piVar16) goto LAB_0c921900;
    piVar16 = (int *)0x1;
  }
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
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c921814;
    piVar7 = (int *)piVar13[1];
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)piVar16 * 4 != iVar4);
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c921814;
    uVar3 = (int)piVar16 - 1;
    piVar7 = (int *)piVar13[1];
    if ((uVar3 & (uint)piVar16) != 0) {
      if (piVar16 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d71c;
      for (piVar8 = (int *)*piVar13; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        piVar23 = (int *)piVar8[1];
        if (piVar16 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
        }
        if (piVar23 != piVar7) {
          if (*(int *)(*unaff_r4 + (int)piVar23 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar13;
          }
          else {
            *piVar13 = *piVar8;
            *piVar8 = **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4);
            **(int **)(*unaff_r4 + (int)piVar23 * 4) = (int)piVar8;
            piVar23 = piVar7;
            piVar8 = piVar13;
          }
        }
        piVar13 = piVar8;
        piVar7 = piVar23;
      }
      goto LAB_0c921814;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar3) * 4) = 0x2013d71c;
  uVar11 = (uint)piVar7 & uVar3;
  piVar16 = (int *)*piVar13;
  while (piVar7 = piVar16, piVar7 != (int *)0x0) {
    uVar12 = piVar7[1] & uVar3;
    if (uVar12 != uVar11) {
      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar12 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar7;
        *piVar7 = **(int **)(*unaff_r4 + uVar12 * 4);
        **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar7;
        piVar7 = piVar13;
        uVar12 = uVar11;
      }
    }
    uVar11 = uVar12;
    piVar13 = piVar7;
    piVar16 = (int *)*piVar7;
  }
LAB_0c921814:
  unaff_r8 = (int *)unaff_r4[1];
  do {
    param_1 = (int *)unaff_r11[1];
    iVar4 = *unaff_r4;
    uVar3 = (uint)((int)unaff_r8 + -1) & (uint)unaff_r8;
    in_r12 = (int *)((int)unaff_r8 + -1);
LAB_0c921828:
    if (uVar3 == 0) {
LAB_0c921930:
      param_1 = (int *)((uint)param_1 & (uint)in_r12);
      puVar6 = *(undefined4 **)(iVar4 + (int)param_1 * 4);
      uVar3 = 0;
      param_3 = in_r12;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar6;
      *unaff_r11 = (int)param_3;
      *puVar6 = unaff_r11;
      piVar16 = unaff_r9;
    }
    else {
      if (unaff_r8 <= param_1) {
        param_1 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      puVar6 = *(undefined4 **)(iVar4 + (int)param_1 * 4);
      param_3 = in_r12;
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d71c;
      piVar16 = unaff_r9;
      if (*unaff_r11 != 0) {
        piVar13 = *(int **)(*unaff_r11 + 4);
        if (uVar3 == 0) {
          piVar13 = (int *)((uint)piVar13 & (uint)param_3);
        }
        else if (unaff_r8 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r8 * ((uint)piVar13 / (uint)unaff_r8));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar13] = (int)unaff_r11;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c920ab0:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (int *)0x0) goto LAB_0c920ada;
    unaff_r9 = piVar16 + 7;
    if (unaff_r7 + 0x50 == unaff_r9) goto LAB_0c920abe;
    unaff_r6 = unaff_r11 + 2;
    unaff_r11[2] = *piVar16;
    unaff_r11[3] = piVar16[1];
    unaff_r11[4] = piVar16[2];
    unaff_r7[3] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,piVar16 + 3);
    param_1 = (int *)*unaff_r6;
    *(char *)(unaff_r11 + 8) = (char)piVar16[6];
    unaff_r5 = (int *)*unaff_r11;
    unaff_r11[1] = (int)param_1;
    unaff_r8 = (int *)unaff_r4[1];
    if (unaff_r8 != (int *)0x0) {
      in_r12 = (int *)((int)unaff_r8 + -1);
      uVar3 = (uint)unaff_r8 & (uint)in_r12;
      if (uVar3 == 0) {
        iVar4 = *unaff_r4;
        in_lr = (int *)((uint)param_1 & (uint)in_r12);
        puVar6 = *(undefined4 **)(iVar4 + (int)in_lr * 4);
      }
      else {
        in_lr = param_1;
        if (unaff_r8 <= param_1) {
          in_lr = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
        }
        iVar4 = *unaff_r4;
        puVar6 = *(undefined4 **)(iVar4 + (int)in_lr * 4);
      }
      if ((puVar6 == (undefined4 *)0x0) || (param_4 = (int *)*puVar6, param_4 == (int *)0x0))
      goto LAB_0c921b20;
      if (uVar3 == 0) {
        do {
          piVar13 = in_r12;
          if (param_1 == (int *)param_4[1]) {
            param_3 = (int *)*unaff_r6;
            piVar16 = unaff_r9;
            if ((int *)param_4[2] == param_3) goto LAB_0c920ab0;
            param_4 = (int *)*param_4;
          }
          else {
            param_3 = (int *)((uint)in_r12 & (uint)param_4[1]);
            if (in_lr != param_3) goto LAB_0c92185e;
            param_4 = (int *)*param_4;
          }
          if (param_4 == (int *)0x0) goto LAB_0c92185e;
        } while( true );
      }
      unaff_r7[2] = uVar3;
LAB_0c920aa2:
      param_3 = (int *)param_4[1];
      if (param_1 == param_3) {
        param_3 = (int *)param_4[2];
        piVar16 = unaff_r9;
        if ((int *)*unaff_r6 == param_3) goto LAB_0c920ab0;
      }
      else {
        if (unaff_r8 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
        }
        if (in_lr != param_3) goto LAB_0c92185c;
      }
      param_4 = (int *)*param_4;
      in_ZR = param_4 == (int *)0x0;
      goto LAB_0c920a9e;
    }
    fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar16 < (int *)0x2) {
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar6;
      if (iVar4 == 0) {
        piVar16 = (int *)0x2;
        *puVar6 = 0;
        unaff_r4[1] = 2;
        goto LAB_0c921788;
      }
      piVar16 = (int *)0x2;
      goto LAB_0c921772;
    }
    if (piVar16 == (int *)0x0) {
      piVar16 = (int *)0x1;
    }
    piVar7 = (int *)((int)piVar16 + -1);
    uVar3 = (uint)piVar7 & (uint)piVar16;
    in_r12 = param_3;
joined_r0x0c921baa:
    if (uVar3 == 0) goto LAB_0c92175c;
LAB_0c921bae:
    piVar16 = (int *)FUN_0c14b6ec(piVar16);
    unaff_r8 = (int *)unaff_r4[1];
LAB_0c9218bc:
    if (unaff_r8 < piVar16) goto LAB_0c92175c;
    if (piVar16 < unaff_r8) goto LAB_0c9218c4;
  } while( true );
joined_r0x0c920dfa:
  if (puVar6 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar6 = puVar6 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar13 = (int *)puVar6[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar16 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  in_r12 = (int *)*unaff_r4;
  *(int **)in_r12[(int)piVar10] = piVar14;
  piVar14 = (int *)*piVar16;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar7 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
  in_r12 = *(int **)(*unaff_r4 + (int)in_r12 * 4);
  *in_r12 = (int)piVar14;
  piVar14 = (int *)*piVar7;
  goto joined_r0x0c921184;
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
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c921814;
    uVar3 = 0;
    piVar7 = (int *)piVar13[1];
  }
  else {
LAB_0c921788:
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)piVar16 * 4);
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c921814;
    uVar3 = (int)piVar16 - 1;
    piVar7 = (int *)piVar13[1];
    if ((uVar3 & (uint)piVar16) != 0) {
      if (piVar16 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d71c;
      piVar8 = (int *)*piVar13;
joined_r0x0c9217c4:
      if (piVar8 != (int *)0x0) {
        do {
          piVar23 = piVar8;
          piVar14 = (int *)piVar23[1];
          if (piVar16 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
          }
          if (piVar14 != piVar7) {
            if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c9217da;
            *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar13;
          }
          piVar8 = (int *)*piVar23;
          piVar7 = piVar14;
          piVar13 = piVar23;
          if ((int *)*piVar23 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c921814;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar3) * 4) = 0x2013d71c;
  uVar11 = (uint)piVar7 & uVar3;
  piVar16 = (int *)*piVar13;
  while (piVar7 = piVar16, piVar7 != (int *)0x0) {
    uVar12 = piVar7[1] & uVar3;
    if (uVar12 != uVar11) {
      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar12 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar7;
        *piVar7 = **(int **)(*unaff_r4 + uVar12 * 4);
        **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar7;
        piVar7 = piVar13;
        uVar12 = uVar11;
      }
    }
    uVar11 = uVar12;
    piVar13 = piVar7;
    piVar16 = (int *)*piVar7;
  }
  goto LAB_0c921814;
code_r0x0c9217da:
  *piVar13 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar23;
  piVar8 = (int *)*piVar13;
  goto joined_r0x0c9217c4;
LAB_0c921b20:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  if ((int)((uint)((float)unaff_r8 * fVar20 < fVar22) << 0x1f) < 0) goto LAB_0c921886;
  goto LAB_0c921828;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar13, piVar13 != (int *)0x0) {
LAB_0c920abe:
    piVar13 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar13;
      if (piVar13 == (int *)0x0) {
        in_r12 = unaff_r7 + 0x49;
        if ((int *)unaff_r7[3] == in_r12) goto LAB_0c920ae6;
        goto LAB_0c920cca;
      }
      goto LAB_0c920abe;
    }
  }
LAB_0c920ada:
  in_r12 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != in_r12) {
LAB_0c920cca:
    in_r12 = unaff_r7 + 0x49;
    unaff_r5 = (int *)unaff_r4[1];
    puVar6 = (undefined4 *)unaff_r7[3] + 7;
    piVar13 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar16 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar3 = (int)unaff_r5 - 1;
      in_r12 = (int *)((uint)unaff_r5 & uVar3);
      if (in_r12 == (int *)0x0) {
        piVar7 = (int *)((uint)piVar13 & uVar3);
      }
      else {
        piVar7 = piVar13;
        if (unaff_r5 <= piVar13) {
          piVar7 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
      }
      piVar16 = (int *)((int)piVar7 << 2);
      piVar8 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (in_r12 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar8[1]) {
              in_r12 = (int *)piVar8[2];
              if (piVar13 == in_r12) goto joined_r0x0c920dfa;
            }
            else {
              in_r12 = (int *)((uint)piVar8[1] & uVar3);
              if (piVar7 != in_r12) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            in_r12 = (int *)piVar8[1];
            if (piVar13 == in_r12) {
              in_r12 = (int *)piVar8[2];
              if (piVar13 == in_r12) goto joined_r0x0c920dfa;
            }
            else {
              if (unaff_r5 <= in_r12) {
                in_r12 = (int *)((int)in_r12 - (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
              }
              if (piVar7 != in_r12) break;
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
        in_r12 = (int *)puVar6[-3];
        unaff_r7[3] = puVar6[-2];
        if (in_r12 < (int *)0xb) {
          *(char *)(piVar8 + 5) = (char)((int)in_r12 << 1);
          iVar4 = (int)piVar8 + 0x15;
        }
        else {
          uVar18 = (int *)0xffffffee < in_r12;
          cVar19 = SCARRY4((int)in_r12,0x11);
          *unaff_r7 = piVar7;
          if ((int *)0xffffffef < in_r12) goto LAB_0c9223ae;
          unaff_r7[1] = in_r12;
          unaff_r7[2] = (uint)(in_r12 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(in_r12 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[2];
          piVar7 = (int *)*unaff_r7;
          in_r12 = (int *)unaff_r7[1];
          piVar7[4] = (int)in_r12;
          piVar7[5] = iVar4;
          piVar7[3] = uVar3 | 1;
        }
        unaff_r7[2] = piVar7;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)in_r12 + 1);
        piVar7 = (int *)unaff_r7[2];
      }
      else {
        iVar4 = puVar6[-3];
        iVar5 = puVar6[-2];
        piVar8[5] = puVar6[-4];
        piVar8[6] = iVar4;
        piVar8[7] = iVar5;
      }
      in_r12 = (int *)(uint)*(byte *)(puVar6 + -1);
      *(byte *)(piVar7 + 6) = *(byte *)(puVar6 + -1);
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)unaff_r5 * fVar20;
    piVar8[1] = (int)piVar13;
    *piVar8 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r5 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar4 = *unaff_r4;
LAB_0c920db0:
      puVar9 = *(undefined4 **)(iVar4 + (int)piVar16);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      in_r12 = (int *)*puVar9;
      *piVar8 = (int)in_r12;
      *puVar9 = piVar8;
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
          in_r12 = (int *)*unaff_r4;
          *(undefined4 *)((int)in_r12 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar23 * 4 != iVar4);
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 != (int *)0x0) {
          in_r12 = (int *)((int)piVar23 + -1);
          piVar7 = (int *)piVar16[1];
          if (((uint)in_r12 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
            }
            in_r12 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d71c;
            piVar14 = (int *)*piVar16;
joined_r0x0c920eb4:
            if (piVar14 != (int *)0x0) {
              do {
                piVar10 = (int *)piVar14[1];
                if (piVar23 <= piVar10) {
                  in_r12 = (int *)((uint)piVar10 / (uint)piVar23);
                  piVar10 = (int *)((int)piVar10 - (int)piVar23 * (int)in_r12);
                }
                if (piVar10 != piVar7) {
                  in_r12 = (int *)*unaff_r4;
                  if (in_r12[(int)piVar10] != 0) goto code_r0x0c920ec4;
                  in_r12[(int)piVar10] = (int)piVar16;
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
          *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & (uint)in_r12) * 4) = 0x2013d71c;
          uVar3 = (uint)piVar7 & (uint)in_r12;
          piVar7 = (int *)*piVar16;
          while (piVar23 = piVar7, piVar23 != (int *)0x0) {
            uVar11 = piVar23[1] & (uint)in_r12;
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
            in_r12 = (int *)0x0;
            unaff_r4[1] = (int)piVar23;
            *puVar9 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c920e7c;
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              in_r12 = (int *)0x0;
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
                piVar16 = (int *)((int)piVar13 << 2);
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
              in_r12 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)in_r12 & 0xff));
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
          in_r12 = (int *)0x0;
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
              in_r12 = (int *)((int)piVar16 + -1);
              piVar23 = (int *)piVar7[1];
              if (((uint)in_r12 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
                }
                in_r12 = (int *)*unaff_r4;
                in_r12[(int)piVar23] = 0x2013d71c;
                piVar14 = (int *)*piVar7;
joined_r0x0c921184:
                if (piVar14 != (int *)0x0) {
                  do {
                    in_r12 = (int *)piVar14[1];
                    if (piVar16 <= in_r12) {
                      in_r12 = (int *)((int)in_r12 - (int)piVar16 * ((uint)in_r12 / (uint)piVar16));
                    }
                    if (in_r12 != piVar23) {
                      if (*(int *)(*unaff_r4 + (int)in_r12 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar7;
                    }
                    piVar10 = (int *)*piVar14;
                    piVar7 = piVar14;
                    piVar14 = piVar10;
                    piVar23 = in_r12;
                    if (piVar10 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)in_r12) * 4) = 0x2013d71c;
              uVar3 = (uint)piVar23 & (uint)in_r12;
              piVar16 = (int *)*piVar7;
              while (piVar23 = piVar16, piVar23 != (int *)0x0) {
                uVar11 = piVar23[1] & (uint)in_r12;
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
        piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
LAB_0c9210b8:
        piVar16 = (int *)((int)piVar13 << 2);
        goto LAB_0c920db0;
      }
      if (piVar13 < unaff_r5) goto LAB_0c9210b8;
      piVar16 = (int *)(((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5)) * 4);
      puVar9 = *(undefined4 **)(iVar4 + (int)piVar16);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar8;
      *piVar8 = iVar5;
      *(undefined4 *)(iVar4 + (int)piVar16) = 0x2013d71c;
      if (*piVar8 != 0) {
        piVar13 = *(int **)(*piVar8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        in_r12 = (int *)*unaff_r4;
        in_r12[(int)piVar13] = (int)piVar8;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar6 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar7 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar7 << 0x1f < 0) goto LAB_0c92203e;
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
    piVar7 = (int *)(uRam2013d708 & 0xff);
    in_r12 = (int *)((int)piVar7 << 0x1f);
    if (-1 < (int)in_r12) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar13;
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
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar13 + 1);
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
  piVar7 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar7 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar2 = uRam2013d710;
  piVar13 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar4,uVar2,(int)piVar13 + 1);
    goto LAB_0c920b10;
  }
  uVar18 = (int *)0xffffffee < piRam2013d70c;
  cVar19 = SCARRY4((int)piRam2013d70c,0x11);
  unaff_r5 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar16 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar16 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = iVar4;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar4 = iRam0000001f;
  piVar13 = piRam0000001b;
  piVar8 = piRam00000017;
  piVar16 = piRam00000013;
  if (cVar19 == '\0') {
LAB_0c922418:
    piVar13 = (int *)uVar24;
    piVar7 = (int *)((uint)piVar7 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar6 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar13 + (int)piVar7 * 4) = unaff_r4;
  }
  else {
    bVar17 = false;
    if (cVar19 == '\0') {
LAB_0c9223f4:
      piVar16 = unaff_r5;
      if (!(bool)uVar18 || bVar17) {
        piVar7 = (int *)((int)piVar7 - (int)in_r12 * ((uint)piVar7 / (uint)in_r12));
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
      piVar7 = (int *)piVar13[1];
      if (((uint)piVar8 & (int)piVar8 - 1U) != 0) {
        uVar18 = piVar7 <= piVar8;
        bVar17 = piVar8 == piVar7;
        in_r12 = piVar8;
        unaff_r5 = piVar16;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar7 = (int *)((uint)piVar7 & (int)piVar8 - 1U);
    }
    piVar13 = (int *)0x13;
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
  piVar13 = (int *)puVar6[3];
LAB_0c922422:
  if (piVar13 != (int *)0x0) {
    bVar1 = *(byte *)(piVar13 + 5);
    piVar16 = (int *)*piVar13;
    while( true ) {
      piVar7 = piVar16;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 5);
      piVar16 = (int *)*piVar7;
      piVar13 = piVar7;
    }
  }
  iVar4 = puVar6[1];
  puVar6[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar6[2] << 2);
  }
  return;
}


