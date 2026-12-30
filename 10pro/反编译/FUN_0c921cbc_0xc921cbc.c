// FUN_0c921cbc @ 0xc921cbc  (thumb)

void FUN_0c921cbc(undefined4 param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int *unaff_r4;
  int *piVar15;
  int *piVar16;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int iVar17;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  bool bVar18;
  undefined1 uVar19;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *piVar24;
  undefined8 uVar25;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c921cbc:
  do {
    piVar13 = (int *)unaff_r6[1];
    if (unaff_r10 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10));
    }
    if (piVar13 != param_2) {
      if (*(int *)(*unaff_r4 + (int)piVar13 * 4) == 0) {
        *(int **)(*unaff_r4 + (int)piVar13 * 4) = param_3;
      }
      else {
        *param_3 = *unaff_r6;
        *unaff_r6 = **(int **)(*unaff_r4 + (int)piVar13 * 4);
        **(undefined4 **)(*unaff_r4 + (int)piVar13 * 4) = unaff_r6;
        piVar13 = param_2;
        unaff_r6 = param_3;
      }
    }
    param_3 = unaff_r6;
    param_2 = piVar13;
    unaff_r6 = (int *)*param_3;
  } while (unaff_r6 != (int *)0x0);
LAB_0c921814:
  piVar13 = (int *)unaff_r4[1];
LAB_0c921818:
  piVar6 = (int *)((int)piVar13 + -1);
  piVar3 = (int *)unaff_r11[1];
  iVar17 = *unaff_r4;
  uVar4 = (uint)piVar6 & (uint)piVar13;
LAB_0c921828:
  if (uVar4 == 0) goto LAB_0c921930;
  if (piVar13 <= piVar3) {
    piVar3 = (int *)((int)piVar3 - (int)piVar13 * ((uint)piVar3 / (uint)piVar13));
  }
  puVar12 = *(undefined4 **)(iVar17 + (int)piVar3 * 4);
  piVar7 = piVar6;
joined_r0x0c921840:
  if (puVar12 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013d71c;
    if (*unaff_r11 != 0) {
      piVar3 = *(int **)(*unaff_r11 + 4);
      if (uVar4 == 0) {
        piVar3 = (int *)((uint)piVar3 & (uint)piVar7);
      }
      else if (piVar13 <= piVar3) {
        piVar3 = (int *)((int)piVar3 - (int)piVar13 * ((uint)piVar3 / (uint)piVar13));
      }
      piVar7 = (int *)*unaff_r4;
      piVar7[(int)piVar3] = (int)unaff_r11;
    }
  }
  else {
    piVar7 = (int *)*puVar12;
    *unaff_r11 = (int)piVar7;
    *puVar12 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar8 = unaff_r9;
LAB_0c920ab0:
  unaff_r11 = in_r12;
  if (unaff_r11 != (int *)0x0) {
    unaff_r9 = piVar8 + 7;
    if (unaff_r7 + 0x50 == unaff_r9) goto LAB_0c920abe;
    piVar24 = unaff_r11 + 2;
    unaff_r11[2] = *piVar8;
    unaff_r11[3] = piVar8[1];
    unaff_r11[4] = piVar8[2];
    unaff_r7[3] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,piVar8 + 3);
    piVar3 = (int *)*piVar24;
    *(char *)(unaff_r11 + 8) = (char)piVar8[6];
    in_r12 = (int *)*unaff_r11;
    unaff_r11[1] = (int)piVar3;
    piVar13 = (int *)unaff_r4[1];
    if (piVar13 != (int *)0x0) {
      piVar6 = (int *)((int)piVar13 + -1);
      uVar4 = (uint)piVar13 & (uint)piVar6;
      if (uVar4 == 0) {
        iVar17 = *unaff_r4;
        piVar15 = (int *)((uint)piVar3 & (uint)piVar6);
        puVar12 = *(undefined4 **)(iVar17 + (int)piVar15 * 4);
      }
      else {
        piVar15 = piVar3;
        if (piVar13 <= piVar3) {
          piVar15 = (int *)((int)piVar3 - (int)piVar13 * ((uint)piVar3 / (uint)piVar13));
        }
        iVar17 = *unaff_r4;
        puVar12 = *(undefined4 **)(iVar17 + (int)piVar15 * 4);
      }
      if ((puVar12 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar12, piVar10 != (int *)0x0)) {
        piVar8 = unaff_r9;
        if (uVar4 != 0) {
          unaff_r7[2] = uVar4;
LAB_0c920aa2:
          piVar7 = (int *)piVar10[1];
          if (piVar3 != piVar7) {
            if (piVar13 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar13 * ((uint)piVar7 / (uint)piVar13));
            }
            if (piVar15 == piVar7) goto LAB_0c920a9a;
            goto LAB_0c92185c;
          }
          piVar7 = (int *)piVar10[2];
          if ((int *)*piVar24 != piVar7) goto LAB_0c920a9a;
          goto LAB_0c920ab0;
        }
        do {
          if (piVar3 == (int *)piVar10[1]) {
            piVar7 = (int *)*piVar24;
            if ((int *)piVar10[2] == piVar7) goto LAB_0c920ab0;
            piVar10 = (int *)*piVar10;
          }
          else {
            piVar7 = (int *)((uint)piVar6 & (uint)piVar10[1]);
            if (piVar15 != piVar7) goto LAB_0c92185e;
            piVar10 = (int *)*piVar10;
          }
          if (piVar10 == (int *)0x0) goto LAB_0c92185e;
        } while( true );
      }
      fVar21 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      piVar7 = piVar6;
      if ((int)((uint)((float)piVar13 * fVar21 < fVar23) << 0x1f) < 0) goto LAB_0c921886;
      goto LAB_0c921828;
    }
    fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    unaff_r10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r10 < (int *)0x2) {
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar17 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar17 != 0) {
        unaff_r10 = (int *)0x2;
        goto LAB_0c921772;
      }
      unaff_r10 = (int *)0x2;
      *puVar12 = 0;
      unaff_r4[1] = 2;
      goto LAB_0c921788;
    }
    if (unaff_r10 == (int *)0x0) {
      unaff_r10 = (int *)0x1;
    }
    piVar6 = (int *)((int)unaff_r10 + -1);
    uVar4 = (uint)piVar6 & (uint)unaff_r10;
    goto joined_r0x0c921758;
  }
  goto LAB_0c920ada;
LAB_0c920a9a:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c92185c:
    uVar4 = unaff_r7[2];
    goto LAB_0c92185e;
  }
  goto LAB_0c920aa2;
LAB_0c92185e:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)piVar13 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c922108;
LAB_0c921886:
  piVar3 = (int *)((int)piVar13 * 2);
  if (piVar13 < (int *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r10 < (int *)((int)piVar3 + 1)) {
      unaff_r10 = (int *)((int)piVar3 + 1);
    }
    piVar6 = (int *)((int)unaff_r10 + -1);
    uVar4 = (uint)piVar6 & (uint)unaff_r10;
joined_r0x0c921758:
    if (uVar4 == 0) goto LAB_0c92175c;
LAB_0c921bae:
    unaff_r10 = (int *)FUN_0c14b6ec(unaff_r10);
    piVar13 = (int *)unaff_r4[1];
LAB_0c9218bc:
    if (piVar13 < unaff_r10) goto LAB_0c92175c;
    if (piVar13 <= unaff_r10) goto LAB_0c921818;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar4 != 0) {
      piVar3 = (int *)((int)piVar3 + 1);
    }
    unaff_r10 = piVar3;
    if (piVar3 < piVar6) {
      unaff_r10 = piVar6;
    }
    if (unaff_r10 != (int *)0x1) {
      piVar6 = (int *)((int)unaff_r10 + -1);
      if (((uint)piVar6 & (uint)unaff_r10) != 0) goto LAB_0c921bae;
      goto LAB_0c9218bc;
    }
    unaff_r10 = (int *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((piVar13 < (int *)0x3) ||
     (piVar6 = (int *)((int)piVar13 + -1), ((uint)piVar6 & (uint)piVar13) != 0)) {
    piVar3 = (int *)FUN_0c14b6ec();
    if (piVar3 <= unaff_r10) goto LAB_0c921900;
LAB_0c921c1c:
    unaff_r10 = piVar3;
    if (piVar13 <= piVar3) goto LAB_0c921814;
  }
  else if (piVar3 < (int *)0x2) {
    if (unaff_r10 < piVar3) {
      unaff_r10 = (int *)0x1;
      goto LAB_0c921c2a;
    }
LAB_0c921900:
    if (unaff_r10 == (int *)0x0) {
      iVar17 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar17 == 0) {
        unaff_r4[1] = 0;
        iVar17 = 0;
      }
      else {
        FUN_0c688864(iVar17,unaff_r4[1] << 2);
        iVar17 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      piVar13 = (int *)0x0;
      piVar6 = (int *)0xffffffff;
      piVar3 = (int *)unaff_r11[1];
LAB_0c921930:
      piVar3 = (int *)((uint)piVar3 & (uint)piVar6);
      puVar12 = *(undefined4 **)(iVar17 + (int)piVar3 * 4);
      uVar4 = 0;
      piVar7 = piVar6;
      goto joined_r0x0c921840;
    }
  }
  else {
    piVar6 = (int *)(0x20 - LZCOUNT((int)piVar3 + -1));
    piVar3 = (int *)(1 << ((uint)piVar6 & 0xff));
    if (unaff_r10 < piVar3) goto LAB_0c921c1c;
  }
  uVar19 = (int *)0x3fffffff < unaff_r10;
  cVar20 = SBORROW4((int)unaff_r10,0x40000000);
  if ((bool)uVar19) goto LAB_0c9223ae;
LAB_0c921c2a:
  puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar17 = *unaff_r4;
  *unaff_r4 = (int)puVar12;
  if (iVar17 == 0) {
    unaff_r4[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar17,unaff_r4[1] << 2);
    puVar12 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)unaff_r10;
  }
  uVar4 = 0;
  *puVar12 = 0;
  if (unaff_r10 == (int *)0x1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c921814;
    param_2 = (int *)param_3[1];
    goto LAB_0c9222c2;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)unaff_r10 * 4 != iVar17);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c921814;
  uVar4 = (int)unaff_r10 - 1;
  param_2 = (int *)param_3[1];
  if ((uVar4 & (uint)unaff_r10) == 0) goto LAB_0c9222c2;
  if (unaff_r10 <= param_2) {
    param_2 = (int *)((int)param_2 - (int)unaff_r10 * ((uint)param_2 / (uint)unaff_r10));
  }
  *(undefined4 *)(*unaff_r4 + (int)param_2 * 4) = 0x2013d71c;
  unaff_r6 = (int *)*param_3;
  if (unaff_r6 == (int *)0x0) goto LAB_0c921814;
  goto code_r0x0c921cbc;
LAB_0c922108:
  iVar17 = *unaff_r4;
  uVar4 = (uint)piVar13 & (uint)piVar6;
  goto LAB_0c921828;
LAB_0c92175c:
  uVar19 = (int *)0x3fffffff < unaff_r10;
  cVar20 = SBORROW4((int)unaff_r10,0x40000000);
  if ((bool)uVar19) goto LAB_0c9223ae;
  puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r10 << 2);
  iVar17 = *unaff_r4;
  *unaff_r4 = (int)puVar12;
  if (iVar17 != 0) {
LAB_0c921772:
    FUN_0c688864(iVar17,unaff_r4[1] << 2);
    puVar12 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)unaff_r10;
  *puVar12 = 0;
  if (unaff_r10 == (int *)0x1) {
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c921814;
    uVar4 = 0;
    piVar3 = (int *)piVar13[1];
    goto LAB_0c921dbc;
  }
LAB_0c921788:
  iVar17 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (iVar17 != (int)unaff_r10 * 4);
  piVar13 = (int *)unaff_r4[2];
  if (piVar13 == (int *)0x0) goto LAB_0c921814;
  uVar4 = (int)unaff_r10 - 1;
  piVar3 = (int *)piVar13[1];
  if ((uVar4 & (uint)unaff_r10) != 0) {
    if (unaff_r10 <= piVar3) {
      piVar3 = (int *)((int)piVar3 - (int)unaff_r10 * ((uint)piVar3 / (uint)unaff_r10));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013d71c;
    piVar6 = (int *)*piVar13;
joined_r0x0c9217c4:
    if (piVar6 != (int *)0x0) {
      do {
        piVar7 = piVar6;
        piVar8 = (int *)piVar7[1];
        if (unaff_r10 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)unaff_r10 * ((uint)piVar8 / (uint)unaff_r10));
        }
        if (piVar8 != piVar3) {
          if (*(int *)(*unaff_r4 + (int)piVar8 * 4) != 0) goto code_r0x0c9217da;
          *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar13;
        }
        piVar6 = (int *)*piVar7;
        piVar3 = piVar8;
        piVar13 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c921814;
  }
LAB_0c921dbc:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar3 & uVar4) * 4) = 0x2013d71c;
  uVar11 = (uint)piVar3 & uVar4;
  piVar3 = (int *)*piVar13;
  while (piVar6 = piVar3, piVar6 != (int *)0x0) {
    uVar14 = piVar6[1] & uVar4;
    if (uVar14 != uVar11) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar14 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar6;
        *piVar6 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
        **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar6;
        piVar6 = piVar13;
        uVar14 = uVar11;
      }
    }
    uVar11 = uVar14;
    piVar13 = piVar6;
    piVar3 = (int *)*piVar6;
  }
  goto LAB_0c921814;
code_r0x0c9217da:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar8 * 4) = piVar7;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c9217c4;
LAB_0c9222c2:
  *(undefined4 *)(*unaff_r4 + ((uint)param_2 & uVar4) * 4) = 0x2013d71c;
  uVar11 = (uint)param_2 & uVar4;
  piVar13 = (int *)*param_3;
  while (piVar3 = piVar13, piVar3 != (int *)0x0) {
    uVar14 = piVar3[1] & uVar4;
    if (uVar14 != uVar11) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
      }
      else {
        *param_3 = *piVar3;
        *piVar3 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
        **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar3;
        piVar3 = param_3;
        uVar14 = uVar11;
      }
    }
    uVar11 = uVar14;
    param_3 = piVar3;
    piVar13 = (int *)*piVar3;
  }
  goto LAB_0c921814;
LAB_0c920ada:
  piVar7 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar7) {
LAB_0c920cca:
    piVar7 = unaff_r7 + 0x49;
    in_r12 = (int *)unaff_r4[1];
    puVar12 = (undefined4 *)unaff_r7[3] + 7;
    piVar13 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar3 = in_r12;
    if (in_r12 != (int *)0x0) {
      uVar4 = (int)in_r12 - 1;
      piVar7 = (int *)((uint)in_r12 & uVar4);
      if (piVar7 == (int *)0x0) {
        piVar6 = (int *)((uint)piVar13 & uVar4);
      }
      else {
        piVar6 = piVar13;
        if (in_r12 <= piVar13) {
          piVar6 = (int *)((int)piVar13 - (int)in_r12 * ((uint)piVar13 / (uint)in_r12));
        }
      }
      piVar3 = (int *)((int)piVar6 << 2);
      piVar8 = *(int **)(*unaff_r4 + (int)piVar6 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (piVar7 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar8[1]) {
              piVar7 = (int *)piVar8[2];
              if (piVar13 == piVar7) goto joined_r0x0c920dfa;
            }
            else {
              piVar7 = (int *)((uint)piVar8[1] & uVar4);
              if (piVar6 != piVar7) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar8[1];
            if (piVar13 == piVar7) {
              piVar7 = (int *)piVar8[2];
              if (piVar13 == piVar7) goto joined_r0x0c920dfa;
            }
            else {
              if (in_r12 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)in_r12 * ((uint)piVar7 / (uint)in_r12));
              }
              if (piVar6 != piVar7) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    piVar8 = (int *)FUN_0c689664(0x24);
    piVar6 = piVar8 + 2;
    if (piVar6 != (int *)0x0) {
      piVar8[2] = puVar12[-7];
      piVar8[4] = puVar12[-5];
      piVar8[3] = puVar12[-6];
      if ((int)((uint)*(byte *)(puVar12 + -4) << 0x1f) < 0) {
        piVar7 = (int *)puVar12[-3];
        unaff_r7[3] = puVar12[-2];
        if (piVar7 < (int *)0xb) {
          *(char *)(piVar8 + 5) = (char)((int)piVar7 << 1);
          iVar17 = (int)piVar8 + 0x15;
        }
        else {
          uVar19 = (int *)0xffffffee < piVar7;
          cVar20 = SCARRY4((int)piVar7,0x11);
          *unaff_r7 = piVar6;
          if ((int *)0xffffffef < piVar7) goto LAB_0c9223ae;
          unaff_r7[1] = piVar7;
          unaff_r7[2] = (uint)(piVar7 + 4) & 0xfffffff0;
          iVar17 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
          uVar4 = unaff_r7[2];
          piVar6 = (int *)*unaff_r7;
          piVar7 = (int *)unaff_r7[1];
          piVar6[4] = (int)piVar7;
          piVar6[5] = iVar17;
          piVar6[3] = uVar4 | 1;
        }
        unaff_r7[2] = piVar6;
        func_0x0ca00680(iVar17,unaff_r7[3],(int)piVar7 + 1);
        piVar6 = (int *)unaff_r7[2];
      }
      else {
        iVar17 = puVar12[-3];
        iVar5 = puVar12[-2];
        piVar8[5] = puVar12[-4];
        piVar8[6] = iVar17;
        piVar8[7] = iVar5;
      }
      piVar7 = (int *)(uint)*(byte *)(puVar12 + -1);
      *(byte *)(piVar6 + 6) = *(byte *)(puVar12 + -1);
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)in_r12 * fVar21;
    piVar8[1] = (int)piVar13;
    *piVar8 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (in_r12 == (int *)0x0) {
        piVar3 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar17 = *unaff_r4;
LAB_0c920db0:
      puVar9 = *(undefined4 **)(iVar17 + (int)piVar3);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar8;
      *piVar8 = iVar5;
      *(undefined4 *)(iVar17 + (int)piVar3) = 0x2013d71c;
      if (*piVar8 != 0) {
        piVar13 = *(int **)(*piVar8 + 4);
        if (((uint)in_r12 & (int)in_r12 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)in_r12 - 1U);
        }
        else if (in_r12 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)in_r12 * ((uint)piVar13 / (uint)in_r12));
        }
        piVar7 = (int *)*unaff_r4;
        piVar7[(int)piVar13] = (int)piVar8;
      }
    }
    else {
      piVar3 = (int *)((int)in_r12 * 2);
      if (in_r12 < (int *)0x3) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
      else if (((int)in_r12 - 1U & (uint)in_r12) != 0) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
LAB_0c920e1a:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar24 < piVar3) {
        piVar24 = piVar3;
      }
      if (piVar24 == (int *)0x1) {
        in_r12 = (int *)unaff_r4[1];
        if ((int *)0x1 < in_r12) {
          piVar24 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar17 = *unaff_r4;
        *unaff_r4 = (int)puVar9;
        if (iVar17 != 0) {
          piVar24 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar9 = 0;
        piVar24 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar17 = 4;
        do {
          piVar7 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar7 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while ((int)piVar24 * 4 != iVar17);
        piVar3 = (int *)unaff_r4[2];
        if (piVar3 != (int *)0x0) {
          piVar7 = (int *)((int)piVar24 + -1);
          piVar6 = (int *)piVar3[1];
          if (((uint)piVar7 & (uint)piVar24) != 0) {
            if (piVar24 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24));
            }
            piVar7 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013d71c;
            piVar15 = (int *)*piVar3;
joined_r0x0c920eb4:
            if (piVar15 != (int *)0x0) {
              do {
                piVar10 = (int *)piVar15[1];
                if (piVar24 <= piVar10) {
                  piVar7 = (int *)((uint)piVar10 / (uint)piVar24);
                  piVar10 = (int *)((int)piVar10 - (int)piVar24 * (int)piVar7);
                }
                if (piVar10 != piVar6) {
                  piVar7 = (int *)*unaff_r4;
                  if (piVar7[(int)piVar10] != 0) goto code_r0x0c920ec4;
                  piVar7[(int)piVar10] = (int)piVar3;
                }
                piVar16 = (int *)*piVar15;
                piVar6 = piVar10;
                piVar3 = piVar15;
                piVar15 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & (uint)piVar7) * 4) = 0x2013d71c;
          uVar4 = (uint)piVar6 & (uint)piVar7;
          piVar6 = (int *)*piVar3;
          while (piVar24 = piVar6, piVar24 != (int *)0x0) {
            uVar11 = piVar24[1] & (uint)piVar7;
            if (uVar11 != uVar4) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar11 * 4) = piVar3;
              }
              else {
                *piVar3 = *piVar24;
                *piVar24 = **(int **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar24;
                uVar11 = uVar4;
                piVar24 = piVar3;
              }
            }
            uVar4 = uVar11;
            piVar3 = piVar24;
            piVar6 = (int *)*piVar24;
          }
        }
LAB_0c920efc:
        in_r12 = (int *)unaff_r4[1];
      }
      else {
        piVar6 = (int *)((int)piVar24 + -1);
        if (((uint)piVar6 & (uint)piVar24) != 0) {
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
        }
        in_r12 = (int *)unaff_r4[1];
        if (in_r12 < piVar24) {
          uVar19 = (int *)0x3fffffff < piVar24;
          cVar20 = SBORROW4((int)piVar24,0x40000000);
          if (!(bool)uVar19) {
            puVar9 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
            iVar17 = *unaff_r4;
            *unaff_r4 = (int)puVar9;
            if (iVar17 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar17,unaff_r4[1] << 2);
              puVar9 = (undefined4 *)*unaff_r4;
            }
            piVar7 = (int *)0x0;
            unaff_r4[1] = (int)piVar24;
            *puVar9 = 0;
            if (piVar24 != (int *)0x1) goto LAB_0c920e7c;
            piVar3 = (int *)unaff_r4[2];
            if (piVar3 != (int *)0x0) {
              piVar7 = (int *)0x0;
              piVar6 = (int *)piVar3[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar6 = piVar24;
        if (piVar6 < in_r12) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar3 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((in_r12 < (int *)0x3) || (((int)in_r12 - 1U & (uint)in_r12) != 0)) {
            piVar3 = (int *)FUN_0c14b6ec();
            if (piVar6 < piVar3) {
LAB_0c9211ee:
              piVar6 = piVar3;
              if (in_r12 <= piVar3) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar6 == (int *)0x0) {
                iVar17 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar17 == 0) {
                  unaff_r4[1] = 0;
                  iVar17 = 0;
                }
                else {
                  FUN_0c688864(iVar17,unaff_r4[1] << 2);
                  iVar17 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                in_r12 = (int *)0x0;
                piVar3 = (int *)((int)piVar13 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar19 = (int *)0x3fffffff < piVar6;
            cVar20 = SBORROW4((int)piVar6,0x40000000);
            if ((bool)uVar19) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar3) {
              piVar7 = (int *)(0x20 - LZCOUNT((int)piVar3 + -1));
              piVar3 = (int *)(1 << ((uint)piVar7 & 0xff));
              if (piVar6 < piVar3) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar3 <= piVar6) goto LAB_0c9215a8;
            piVar6 = (int *)0x1;
          }
          unaff_r7[3] = piVar6;
          puVar9 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
          iVar17 = *unaff_r4;
          piVar3 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar9;
          if (iVar17 == 0) {
            unaff_r4[1] = (int)piVar3;
          }
          else {
            iVar5 = unaff_r4[1];
            unaff_r7[3] = piVar3;
            FUN_0c688864(iVar17,iVar5 << 2);
            piVar3 = (int *)unaff_r7[3];
            puVar9 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar3;
          }
          piVar7 = (int *)0x0;
          *puVar9 = 0;
          if (piVar3 == (int *)0x1) {
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              piVar24 = (int *)piVar6[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar17) = 0;
              iVar17 = iVar17 + 4;
            } while ((int)piVar6 * 4 - iVar17 != 0);
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              piVar7 = (int *)((int)piVar3 + -1);
              piVar24 = (int *)piVar6[1];
              if (((uint)piVar7 & (uint)piVar3) != 0) {
                if (piVar3 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar3 * ((uint)piVar24 / (uint)piVar3));
                }
                piVar7 = (int *)*unaff_r4;
                piVar7[(int)piVar24] = 0x2013d71c;
                piVar15 = (int *)*piVar6;
joined_r0x0c921184:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar7 = (int *)piVar15[1];
                    if (piVar3 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar3 * ((uint)piVar7 / (uint)piVar3));
                    }
                    if (piVar7 != piVar24) {
                      if (*(int *)(*unaff_r4 + (int)piVar7 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)piVar7 * 4) = piVar6;
                    }
                    piVar10 = (int *)*piVar15;
                    piVar6 = piVar15;
                    piVar15 = piVar10;
                    piVar24 = piVar7;
                    if (piVar10 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & (uint)piVar7) * 4) = 0x2013d71c;
              uVar4 = (uint)piVar24 & (uint)piVar7;
              piVar3 = (int *)*piVar6;
              while (piVar24 = piVar3, piVar24 != (int *)0x0) {
                uVar11 = piVar24[1] & (uint)piVar7;
                if (uVar11 != uVar4) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar24;
                    *piVar24 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar24;
                    piVar24 = piVar6;
                    uVar11 = uVar4;
                  }
                }
                uVar4 = uVar11;
                piVar6 = piVar24;
                piVar3 = (int *)*piVar24;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar17 = *unaff_r4;
      if (((int)in_r12 - 1U & (uint)in_r12) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)in_r12 - 1U);
LAB_0c9210b8:
        piVar3 = (int *)((int)piVar13 << 2);
        goto LAB_0c920db0;
      }
      if (piVar13 < in_r12) goto LAB_0c9210b8;
      piVar3 = (int *)(((int)piVar13 - (int)in_r12 * ((uint)piVar13 / (uint)in_r12)) * 4);
      puVar9 = *(undefined4 **)(iVar17 + (int)piVar3);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      piVar7 = (int *)*puVar9;
      *piVar8 = (int)piVar7;
      *puVar9 = piVar8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar12 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
  goto LAB_0c920ae6;
joined_r0x0c920dfa:
  if (puVar12 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar12 = puVar12 + 7;
  in_r12 = (int *)unaff_r4[1];
  piVar13 = (int *)puVar12[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar3 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar7 = (int *)*unaff_r4;
  *(int **)piVar7[(int)piVar10] = piVar15;
  piVar15 = (int *)*piVar3;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar6 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar7 * 4);
  piVar7 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
  *piVar7 = (int)piVar15;
  piVar15 = (int *)*piVar6;
  goto joined_r0x0c921184;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar13;
    if (piVar13 == (int *)0x0) break;
LAB_0c920abe:
    piVar13 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar13;
      if (piVar13 == (int *)0x0) goto LAB_0c920ada;
      goto LAB_0c920abe;
    }
  }
  piVar7 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar7) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    piVar6 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar6 << 0x1f < 0) goto LAB_0c92203e;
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
    piVar6 = (int *)(uRam2013d708 & 0xff);
    piVar7 = (int *)((int)piVar6 << 0x1f);
    if (-1 < (int)piVar7) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = uVar2;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar17 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar19 = (int *)0xffffffee < piRam2013d70c;
      cVar20 = SCARRY4((int)piRam2013d70c,0x11);
      in_r12 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar3 = piRam2013d70c + 4;
      iVar17 = FUN_0c689664((uint)piVar3 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar3 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = iVar17;
    }
    func_0x0ca00680(iVar17,uVar2,(int)piVar13 + 1);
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
  piVar6 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar6 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar2 = uRam2013d710;
  piVar13 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar17 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar17,uVar2,(int)piVar13 + 1);
    goto LAB_0c920b10;
  }
  uVar19 = (int *)0xffffffee < piRam2013d70c;
  cVar20 = SCARRY4((int)piRam2013d70c,0x11);
  in_r12 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar3 = piRam2013d70c + 4;
    iVar17 = FUN_0c689664((uint)piVar3 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar3 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = iVar17;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar25 = heapcheck();
  iVar17 = iRam0000001f;
  piVar13 = piRam0000001b;
  piVar8 = piRam00000017;
  piVar3 = piRam00000013;
  if (cVar20 == '\0') {
LAB_0c922418:
    piVar13 = (int *)uVar25;
    piVar6 = (int *)((uint)piVar6 & (uint)((ulonglong)uVar25 >> 0x20));
    puVar12 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar13 + (int)piVar6 * 4) = unaff_r4;
  }
  else {
    bVar18 = false;
    if (cVar20 == '\0') {
LAB_0c9223f4:
      piVar3 = in_r12;
      if (!(bool)uVar19 || bVar18) {
        piVar6 = (int *)((int)piVar6 - (int)piVar7 * ((uint)piVar6 / (uint)piVar7));
      }
    }
    else {
      piStack_c = in_r12;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar12 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar3;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar17;
      if (iVar17 == 0) goto LAB_0c922422;
      piVar6 = (int *)piVar13[1];
      if (((uint)piVar8 & (int)piVar8 - 1U) != 0) {
        uVar19 = piVar6 <= piVar8;
        bVar18 = piVar8 == piVar6;
        piVar7 = piVar8;
        in_r12 = piVar3;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar6 = (int *)((uint)piVar6 & (int)piVar8 - 1U);
    }
    piVar13 = (int *)0x13;
    piVar3[(int)piVar6] = (int)(unaff_r7 + 3);
    puVar12 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar25 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar6 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piRam00000017 * ((uint)piVar6 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar13 = (int *)puVar12[3];
LAB_0c922422:
  if (piVar13 != (int *)0x0) {
    bVar1 = *(byte *)(piVar13 + 5);
    piVar3 = (int *)*piVar13;
    while( true ) {
      piVar6 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
      if (piVar6 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar6 + 5);
      piVar3 = (int *)*piVar6;
      piVar13 = piVar6;
    }
  }
  iVar17 = puVar12[1];
  puVar12[1] = 0;
  if (iVar17 != 0) {
    FUN_0c688864(iVar17,puVar12[2] << 2);
  }
  return;
}


