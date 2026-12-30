// FUN_0c921c40 @ 0xc921c40  (thumb)

void FUN_0c921c40(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *unaff_r4;
  int *piVar16;
  int *piVar17;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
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
  
code_r0x0c921c40:
  FUN_0c688864(param_1,unaff_r4[1] << 2);
  puVar13 = (undefined4 *)*unaff_r4;
  unaff_r4[1] = (int)unaff_r10;
LAB_0c921c4e:
  uVar3 = 0;
  *puVar13 = 0;
  if (unaff_r10 == (int *)0x1) {
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 == (int *)0x0) goto LAB_0c921814;
    piVar4 = (int *)piVar8[1];
  }
  else {
    iVar14 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar14) = 0;
      iVar14 = iVar14 + 4;
    } while (unaff_r6 != iVar14);
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 == (int *)0x0) goto LAB_0c921814;
    uVar3 = (int)unaff_r10 - 1;
    piVar4 = (int *)piVar8[1];
    if ((uVar3 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= piVar4) {
        piVar4 = (int *)((int)piVar4 - (int)unaff_r10 * ((uint)piVar4 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013d71c;
      for (piVar6 = (int *)*piVar8; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        piVar7 = (int *)piVar6[1];
        if (unaff_r10 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r10 * ((uint)piVar7 / (uint)unaff_r10));
        }
        if (piVar7 != piVar4) {
          if (*(int *)(*unaff_r4 + (int)piVar7 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)piVar7 * 4) = piVar8;
          }
          else {
            *piVar8 = *piVar6;
            *piVar6 = **(undefined4 **)(*unaff_r4 + (int)piVar7 * 4);
            **(int **)(*unaff_r4 + (int)piVar7 * 4) = (int)piVar6;
            piVar7 = piVar4;
            piVar6 = piVar8;
          }
        }
        piVar8 = piVar6;
        piVar4 = piVar7;
      }
      goto LAB_0c921814;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar4 & uVar3) * 4) = 0x2013d71c;
  uVar12 = (uint)piVar4 & uVar3;
  piVar4 = (int *)*piVar8;
  while (piVar6 = piVar4, piVar6 != (int *)0x0) {
    uVar15 = piVar6[1] & uVar3;
    if (uVar15 != uVar12) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = piVar8;
      }
      else {
        *piVar8 = *piVar6;
        *piVar6 = **(int **)(*unaff_r4 + uVar15 * 4);
        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar6;
        piVar6 = piVar8;
        uVar15 = uVar12;
      }
    }
    uVar12 = uVar15;
    piVar8 = piVar6;
    piVar4 = (int *)*piVar6;
  }
LAB_0c921814:
  piVar8 = (int *)unaff_r4[1];
LAB_0c921818:
  piVar6 = (int *)((int)piVar8 + -1);
  piVar4 = (int *)unaff_r11[1];
  iVar14 = *unaff_r4;
  uVar3 = (uint)piVar6 & (uint)piVar8;
LAB_0c921828:
  if (uVar3 == 0) goto LAB_0c921930;
  if (piVar8 <= piVar4) {
    piVar4 = (int *)((int)piVar4 - (int)piVar8 * ((uint)piVar4 / (uint)piVar8));
  }
  puVar13 = *(undefined4 **)(iVar14 + (int)piVar4 * 4);
  piVar7 = piVar6;
joined_r0x0c921840:
  if (puVar13 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013d71c;
    if (*unaff_r11 != 0) {
      piVar4 = *(int **)(*unaff_r11 + 4);
      if (uVar3 == 0) {
        piVar4 = (int *)((uint)piVar4 & (uint)piVar7);
      }
      else if (piVar8 <= piVar4) {
        piVar4 = (int *)((int)piVar4 - (int)piVar8 * ((uint)piVar4 / (uint)piVar8));
      }
      piVar7 = (int *)*unaff_r4;
      piVar7[(int)piVar4] = (int)unaff_r11;
    }
  }
  else {
    piVar7 = (int *)*puVar13;
    *unaff_r11 = (int)piVar7;
    *puVar13 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar9 = unaff_r9;
LAB_0c920ab0:
  unaff_r11 = unaff_r5;
  if (unaff_r11 != (int *)0x0) {
    unaff_r9 = piVar9 + 7;
    if (unaff_r7 + 0x50 == unaff_r9) goto LAB_0c920abe;
    piVar24 = unaff_r11 + 2;
    unaff_r11[2] = *piVar9;
    unaff_r11[3] = piVar9[1];
    unaff_r11[4] = piVar9[2];
    unaff_r7[3] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,piVar9 + 3);
    piVar4 = (int *)*piVar24;
    *(char *)(unaff_r11 + 8) = (char)piVar9[6];
    unaff_r5 = (int *)*unaff_r11;
    unaff_r11[1] = (int)piVar4;
    piVar8 = (int *)unaff_r4[1];
    if (piVar8 != (int *)0x0) {
      piVar6 = (int *)((int)piVar8 + -1);
      uVar3 = (uint)piVar8 & (uint)piVar6;
      if (uVar3 == 0) {
        iVar14 = *unaff_r4;
        piVar16 = (int *)((uint)piVar4 & (uint)piVar6);
        puVar13 = *(undefined4 **)(iVar14 + (int)piVar16 * 4);
      }
      else {
        piVar16 = piVar4;
        if (piVar8 <= piVar4) {
          piVar16 = (int *)((int)piVar4 - (int)piVar8 * ((uint)piVar4 / (uint)piVar8));
        }
        iVar14 = *unaff_r4;
        puVar13 = *(undefined4 **)(iVar14 + (int)piVar16 * 4);
      }
      if ((puVar13 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar13, piVar11 != (int *)0x0)) {
        piVar9 = unaff_r9;
        if (uVar3 != 0) {
          unaff_r7[2] = uVar3;
LAB_0c920aa2:
          piVar7 = (int *)piVar11[1];
          if (piVar4 != piVar7) {
            if (piVar8 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
            }
            if (piVar16 == piVar7) goto LAB_0c920a9a;
            goto LAB_0c92185c;
          }
          piVar7 = (int *)piVar11[2];
          if ((int *)*piVar24 != piVar7) goto LAB_0c920a9a;
          goto LAB_0c920ab0;
        }
        do {
          if (piVar4 == (int *)piVar11[1]) {
            piVar7 = (int *)*piVar24;
            if ((int *)piVar11[2] == piVar7) goto LAB_0c920ab0;
            piVar11 = (int *)*piVar11;
          }
          else {
            piVar7 = (int *)((uint)piVar6 & (uint)piVar11[1]);
            if (piVar16 != piVar7) goto LAB_0c92185e;
            piVar11 = (int *)*piVar11;
          }
          if (piVar11 == (int *)0x0) goto LAB_0c92185e;
        } while( true );
      }
      fVar21 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      piVar7 = piVar6;
      if ((int)((uint)((float)piVar8 * fVar21 < fVar23) << 0x1f) < 0) goto LAB_0c921886;
      goto LAB_0c921828;
    }
    fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    unaff_r10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r10 < (int *)0x2) {
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar14 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar14 != 0) {
        unaff_r10 = (int *)0x2;
        goto LAB_0c921772;
      }
      unaff_r10 = (int *)0x2;
      *puVar13 = 0;
      unaff_r4[1] = 2;
      goto LAB_0c921788;
    }
    if (unaff_r10 == (int *)0x0) {
      unaff_r10 = (int *)0x1;
    }
    piVar6 = (int *)((int)unaff_r10 + -1);
    uVar3 = (uint)piVar6 & (uint)unaff_r10;
    goto joined_r0x0c921758;
  }
  goto LAB_0c920ada;
LAB_0c920a9a:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
LAB_0c92185c:
    uVar3 = unaff_r7[2];
    goto LAB_0c92185e;
  }
  goto LAB_0c920aa2;
LAB_0c92185e:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)piVar8 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c922108;
LAB_0c921886:
  piVar4 = (int *)((int)piVar8 * 2);
  if (piVar8 < (int *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r10 < (int *)((int)piVar4 + 1)) {
      unaff_r10 = (int *)((int)piVar4 + 1);
    }
    piVar6 = (int *)((int)unaff_r10 + -1);
    uVar3 = (uint)piVar6 & (uint)unaff_r10;
joined_r0x0c921758:
    if (uVar3 == 0) goto LAB_0c92175c;
LAB_0c921bae:
    unaff_r10 = (int *)FUN_0c14b6ec(unaff_r10);
    piVar8 = (int *)unaff_r4[1];
LAB_0c9218bc:
    if (piVar8 < unaff_r10) goto LAB_0c92175c;
    if (piVar8 <= unaff_r10) goto LAB_0c921818;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar3 != 0) {
      piVar4 = (int *)((int)piVar4 + 1);
    }
    unaff_r10 = piVar4;
    if (piVar4 < piVar6) {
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
  piVar4 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((piVar8 < (int *)0x3) ||
     (piVar6 = (int *)((int)piVar8 + -1), ((uint)piVar6 & (uint)piVar8) != 0)) {
    piVar4 = (int *)FUN_0c14b6ec();
    if (unaff_r10 < piVar4) goto LAB_0c921c1c;
  }
  else {
    if ((int *)0x1 < piVar4) {
      piVar6 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
      piVar4 = (int *)(1 << ((uint)piVar6 & 0xff));
      if (piVar4 <= unaff_r10) goto LAB_0c921c22;
LAB_0c921c1c:
      unaff_r10 = piVar4;
      if (piVar8 <= piVar4) goto LAB_0c921814;
LAB_0c921c22:
      uVar19 = (int *)0x3fffffff < unaff_r10;
      cVar20 = SBORROW4((int)unaff_r10,0x40000000);
      if ((bool)uVar19) goto LAB_0c9223ae;
LAB_0c921c2a:
      unaff_r6 = (int)unaff_r10 << 2;
      puVar13 = (undefined4 *)FUN_0c689664(unaff_r6);
      param_1 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (param_1 != 0) goto code_r0x0c921c40;
      unaff_r4[1] = (int)unaff_r10;
      goto LAB_0c921c4e;
    }
    if (unaff_r10 < piVar4) {
      unaff_r10 = (int *)0x1;
      goto LAB_0c921c2a;
    }
  }
  if (unaff_r10 == (int *)0x0) {
    iVar14 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar14 == 0) {
      unaff_r4[1] = 0;
      iVar14 = 0;
    }
    else {
      FUN_0c688864(iVar14,unaff_r4[1] << 2);
      iVar14 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    piVar8 = (int *)0x0;
    piVar6 = (int *)0xffffffff;
    piVar4 = (int *)unaff_r11[1];
LAB_0c921930:
    piVar4 = (int *)((uint)piVar4 & (uint)piVar6);
    puVar13 = *(undefined4 **)(iVar14 + (int)piVar4 * 4);
    uVar3 = 0;
    piVar7 = piVar6;
    goto joined_r0x0c921840;
  }
  goto LAB_0c921c22;
LAB_0c922108:
  iVar14 = *unaff_r4;
  uVar3 = (uint)piVar8 & (uint)piVar6;
  goto LAB_0c921828;
LAB_0c92175c:
  uVar19 = (int *)0x3fffffff < unaff_r10;
  cVar20 = SBORROW4((int)unaff_r10,0x40000000);
  if ((bool)uVar19) goto LAB_0c9223ae;
  puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r10 << 2);
  iVar14 = *unaff_r4;
  *unaff_r4 = (int)puVar13;
  if (iVar14 != 0) {
LAB_0c921772:
    FUN_0c688864(iVar14,unaff_r4[1] << 2);
    puVar13 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)unaff_r10;
  *puVar13 = 0;
  if (unaff_r10 == (int *)0x1) {
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 == (int *)0x0) goto LAB_0c921814;
    uVar3 = 0;
    piVar4 = (int *)piVar8[1];
    goto LAB_0c921dbc;
  }
LAB_0c921788:
  iVar14 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar14) = 0;
    iVar14 = iVar14 + 4;
  } while (iVar14 != (int)unaff_r10 * 4);
  piVar8 = (int *)unaff_r4[2];
  if (piVar8 == (int *)0x0) goto LAB_0c921814;
  uVar3 = (int)unaff_r10 - 1;
  piVar4 = (int *)piVar8[1];
  if ((uVar3 & (uint)unaff_r10) != 0) {
    if (unaff_r10 <= piVar4) {
      piVar4 = (int *)((int)piVar4 - (int)unaff_r10 * ((uint)piVar4 / (uint)unaff_r10));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013d71c;
    piVar6 = (int *)*piVar8;
joined_r0x0c9217c4:
    if (piVar6 != (int *)0x0) {
      do {
        piVar7 = piVar6;
        piVar9 = (int *)piVar7[1];
        if (unaff_r10 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r10 * ((uint)piVar9 / (uint)unaff_r10));
        }
        if (piVar9 != piVar4) {
          if (*(int *)(*unaff_r4 + (int)piVar9 * 4) != 0) goto code_r0x0c9217da;
          *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar8;
        }
        piVar6 = (int *)*piVar7;
        piVar4 = piVar9;
        piVar8 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c921814;
  }
LAB_0c921dbc:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar4 & uVar3) * 4) = 0x2013d71c;
  uVar12 = (uint)piVar4 & uVar3;
  piVar4 = (int *)*piVar8;
  while (piVar6 = piVar4, piVar6 != (int *)0x0) {
    uVar15 = piVar6[1] & uVar3;
    if (uVar15 != uVar12) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = piVar8;
      }
      else {
        *piVar8 = *piVar6;
        *piVar6 = **(int **)(*unaff_r4 + uVar15 * 4);
        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar6;
        piVar6 = piVar8;
        uVar15 = uVar12;
      }
    }
    uVar12 = uVar15;
    piVar8 = piVar6;
    piVar4 = (int *)*piVar6;
  }
  goto LAB_0c921814;
code_r0x0c9217da:
  *piVar8 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar7;
  piVar6 = (int *)*piVar8;
  goto joined_r0x0c9217c4;
LAB_0c920ada:
  piVar7 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar7) {
LAB_0c920cca:
    piVar7 = unaff_r7 + 0x49;
    unaff_r5 = (int *)unaff_r4[1];
    puVar13 = (undefined4 *)unaff_r7[3] + 7;
    piVar8 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar4 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar3 = (int)unaff_r5 - 1;
      piVar7 = (int *)((uint)unaff_r5 & uVar3);
      if (piVar7 == (int *)0x0) {
        piVar6 = (int *)((uint)piVar8 & uVar3);
      }
      else {
        piVar6 = piVar8;
        if (unaff_r5 <= piVar8) {
          piVar6 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
        }
      }
      piVar4 = (int *)((int)piVar6 << 2);
      piVar9 = *(int **)(*unaff_r4 + (int)piVar6 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if (piVar7 == (int *)0x0) {
          do {
            if (piVar8 == (int *)piVar9[1]) {
              piVar7 = (int *)piVar9[2];
              if (piVar8 == piVar7) goto joined_r0x0c920dfa;
            }
            else {
              piVar7 = (int *)((uint)piVar9[1] & uVar3);
              if (piVar6 != piVar7) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar9[1];
            if (piVar8 == piVar7) {
              piVar7 = (int *)piVar9[2];
              if (piVar8 == piVar7) goto joined_r0x0c920dfa;
            }
            else {
              if (unaff_r5 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
              }
              if (piVar6 != piVar7) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    piVar9 = (int *)FUN_0c689664(0x24);
    piVar6 = piVar9 + 2;
    if (piVar6 != (int *)0x0) {
      piVar9[2] = puVar13[-7];
      piVar9[4] = puVar13[-5];
      piVar9[3] = puVar13[-6];
      if ((int)((uint)*(byte *)(puVar13 + -4) << 0x1f) < 0) {
        piVar7 = (int *)puVar13[-3];
        unaff_r7[3] = puVar13[-2];
        if (piVar7 < (int *)0xb) {
          *(char *)(piVar9 + 5) = (char)((int)piVar7 << 1);
          iVar14 = (int)piVar9 + 0x15;
        }
        else {
          uVar19 = (int *)0xffffffee < piVar7;
          cVar20 = SCARRY4((int)piVar7,0x11);
          *unaff_r7 = piVar6;
          if ((int *)0xffffffef < piVar7) goto LAB_0c9223ae;
          unaff_r7[1] = piVar7;
          unaff_r7[2] = (uint)(piVar7 + 4) & 0xfffffff0;
          iVar14 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[2];
          piVar6 = (int *)*unaff_r7;
          piVar7 = (int *)unaff_r7[1];
          piVar6[4] = (int)piVar7;
          piVar6[5] = iVar14;
          piVar6[3] = uVar3 | 1;
        }
        unaff_r7[2] = piVar6;
        func_0x0ca00680(iVar14,unaff_r7[3],(int)piVar7 + 1);
        piVar6 = (int *)unaff_r7[2];
      }
      else {
        iVar14 = puVar13[-3];
        iVar5 = puVar13[-2];
        piVar9[5] = puVar13[-4];
        piVar9[6] = iVar14;
        piVar9[7] = iVar5;
      }
      piVar7 = (int *)(uint)*(byte *)(puVar13 + -1);
      *(byte *)(piVar6 + 6) = *(byte *)(puVar13 + -1);
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    piVar9[1] = (int)piVar8;
    *piVar9 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (int *)0x0) {
        piVar4 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar14 = *unaff_r4;
LAB_0c920db0:
      puVar10 = *(undefined4 **)(iVar14 + (int)piVar4);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar9;
      *piVar9 = iVar5;
      *(undefined4 *)(iVar14 + (int)piVar4) = 0x2013d71c;
      if (*piVar9 != 0) {
        piVar8 = *(int **)(*piVar9 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar8 = (int *)((uint)piVar8 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
        }
        piVar7 = (int *)*unaff_r4;
        piVar7[(int)piVar8] = (int)piVar9;
      }
    }
    else {
      piVar4 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar4 = (int *)((int)piVar4 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar4 = (int *)((int)piVar4 + 1);
      }
LAB_0c920e1a:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar24 < piVar4) {
        piVar24 = piVar4;
      }
      if (piVar24 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar24 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar14 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar14 != 0) {
          piVar24 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar10 = 0;
        piVar24 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar14 = 4;
        do {
          piVar7 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar7 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while ((int)piVar24 * 4 != iVar14);
        piVar4 = (int *)unaff_r4[2];
        if (piVar4 != (int *)0x0) {
          piVar7 = (int *)((int)piVar24 + -1);
          piVar6 = (int *)piVar4[1];
          if (((uint)piVar7 & (uint)piVar24) != 0) {
            if (piVar24 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24));
            }
            piVar7 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013d71c;
            piVar16 = (int *)*piVar4;
joined_r0x0c920eb4:
            if (piVar16 != (int *)0x0) {
              do {
                piVar11 = (int *)piVar16[1];
                if (piVar24 <= piVar11) {
                  piVar7 = (int *)((uint)piVar11 / (uint)piVar24);
                  piVar11 = (int *)((int)piVar11 - (int)piVar24 * (int)piVar7);
                }
                if (piVar11 != piVar6) {
                  piVar7 = (int *)*unaff_r4;
                  if (piVar7[(int)piVar11] != 0) goto code_r0x0c920ec4;
                  piVar7[(int)piVar11] = (int)piVar4;
                }
                piVar17 = (int *)*piVar16;
                piVar6 = piVar11;
                piVar4 = piVar16;
                piVar16 = piVar17;
                if (piVar17 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & (uint)piVar7) * 4) = 0x2013d71c;
          uVar3 = (uint)piVar6 & (uint)piVar7;
          piVar6 = (int *)*piVar4;
          while (piVar24 = piVar6, piVar24 != (int *)0x0) {
            uVar12 = piVar24[1] & (uint)piVar7;
            if (uVar12 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar12 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar24;
                *piVar24 = **(int **)(*unaff_r4 + uVar12 * 4);
                **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar24;
                uVar12 = uVar3;
                piVar24 = piVar4;
              }
            }
            uVar3 = uVar12;
            piVar4 = piVar24;
            piVar6 = (int *)*piVar24;
          }
        }
LAB_0c920efc:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        piVar6 = (int *)((int)piVar24 + -1);
        if (((uint)piVar6 & (uint)piVar24) != 0) {
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar24) {
          uVar19 = (int *)0x3fffffff < piVar24;
          cVar20 = SBORROW4((int)piVar24,0x40000000);
          if (!(bool)uVar19) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
            iVar14 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar14 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar14,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            piVar7 = (int *)0x0;
            unaff_r4[1] = (int)piVar24;
            *puVar10 = 0;
            if (piVar24 != (int *)0x1) goto LAB_0c920e7c;
            piVar4 = (int *)unaff_r4[2];
            if (piVar4 != (int *)0x0) {
              piVar7 = (int *)0x0;
              piVar6 = (int *)piVar4[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar6 = piVar24;
        if (piVar6 < unaff_r5) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar4 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar4 = (int *)FUN_0c14b6ec();
            if (piVar6 < piVar4) {
LAB_0c9211ee:
              piVar6 = piVar4;
              if (unaff_r5 <= piVar4) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar6 == (int *)0x0) {
                iVar14 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar14 == 0) {
                  unaff_r4[1] = 0;
                  iVar14 = 0;
                }
                else {
                  FUN_0c688864(iVar14,unaff_r4[1] << 2);
                  iVar14 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                piVar4 = (int *)((int)piVar8 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar19 = (int *)0x3fffffff < piVar6;
            cVar20 = SBORROW4((int)piVar6,0x40000000);
            if ((bool)uVar19) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar4) {
              piVar7 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
              piVar4 = (int *)(1 << ((uint)piVar7 & 0xff));
              if (piVar6 < piVar4) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar4 <= piVar6) goto LAB_0c9215a8;
            piVar6 = (int *)0x1;
          }
          unaff_r7[3] = piVar6;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
          iVar14 = *unaff_r4;
          piVar4 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar10;
          if (iVar14 == 0) {
            unaff_r4[1] = (int)piVar4;
          }
          else {
            iVar5 = unaff_r4[1];
            unaff_r7[3] = piVar4;
            FUN_0c688864(iVar14,iVar5 << 2);
            piVar4 = (int *)unaff_r7[3];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar4;
          }
          piVar7 = (int *)0x0;
          *puVar10 = 0;
          if (piVar4 == (int *)0x1) {
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              piVar24 = (int *)piVar6[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)piVar6 * 4 - iVar14 != 0);
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              piVar7 = (int *)((int)piVar4 + -1);
              piVar24 = (int *)piVar6[1];
              if (((uint)piVar7 & (uint)piVar4) != 0) {
                if (piVar4 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar4 * ((uint)piVar24 / (uint)piVar4));
                }
                piVar7 = (int *)*unaff_r4;
                piVar7[(int)piVar24] = 0x2013d71c;
                piVar16 = (int *)*piVar6;
joined_r0x0c921184:
                if (piVar16 != (int *)0x0) {
                  do {
                    piVar7 = (int *)piVar16[1];
                    if (piVar4 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4));
                    }
                    if (piVar7 != piVar24) {
                      if (*(int *)(*unaff_r4 + (int)piVar7 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)piVar7 * 4) = piVar6;
                    }
                    piVar11 = (int *)*piVar16;
                    piVar6 = piVar16;
                    piVar16 = piVar11;
                    piVar24 = piVar7;
                    if (piVar11 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & (uint)piVar7) * 4) = 0x2013d71c;
              uVar3 = (uint)piVar24 & (uint)piVar7;
              piVar4 = (int *)*piVar6;
              while (piVar24 = piVar4, piVar24 != (int *)0x0) {
                uVar12 = piVar24[1] & (uint)piVar7;
                if (uVar12 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar12 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar24;
                    *piVar24 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                    **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar24;
                    piVar24 = piVar6;
                    uVar12 = uVar3;
                  }
                }
                uVar3 = uVar12;
                piVar6 = piVar24;
                piVar4 = (int *)*piVar24;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar14 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar8 = (int *)((uint)piVar8 & (int)unaff_r5 - 1U);
LAB_0c9210b8:
        piVar4 = (int *)((int)piVar8 << 2);
        goto LAB_0c920db0;
      }
      if (piVar8 < unaff_r5) goto LAB_0c9210b8;
      piVar4 = (int *)(((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5)) * 4);
      puVar10 = *(undefined4 **)(iVar14 + (int)piVar4);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      piVar7 = (int *)*puVar10;
      *piVar9 = (int)piVar7;
      *puVar10 = piVar9;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar13 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
  goto LAB_0c920ae6;
joined_r0x0c920dfa:
  if (puVar13 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar13 = puVar13 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar8 = (int *)puVar13[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar4 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  piVar7 = (int *)*unaff_r4;
  *(int **)piVar7[(int)piVar11] = piVar16;
  piVar16 = (int *)*piVar4;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar6 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar7 * 4);
  piVar7 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
  *piVar7 = (int)piVar16;
  piVar16 = (int *)*piVar6;
  goto joined_r0x0c921184;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar8;
    if (piVar8 == (int *)0x0) break;
LAB_0c920abe:
    piVar8 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar8;
      if (piVar8 == (int *)0x0) goto LAB_0c920ada;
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
    piVar8 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar8;
    unaff_r7[0x4b] = uVar2;
LAB_0c920b10:
    unaff_r4 = (int *)0x2013d708;
    uVar2 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar2 = uRam2013d710;
    piVar8 = piRam2013d70c;
    piVar6 = (int *)(uRam2013d708 & 0xff);
    piVar7 = (int *)((int)piVar6 << 0x1f);
    if (-1 < (int)piVar7) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar8;
      unaff_r7[0x4b] = uVar2;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar14 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar19 = (int *)0xffffffee < piRam2013d70c;
      cVar20 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar4 = piRam2013d70c + 4;
      iVar14 = FUN_0c689664((uint)piVar4 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar4 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar8;
      unaff_r7[0x4b] = iVar14;
    }
    func_0x0ca00680(iVar14,uVar2,(int)piVar8 + 1);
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
  piVar8 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar14 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar14,uVar2,(int)piVar8 + 1);
    goto LAB_0c920b10;
  }
  uVar19 = (int *)0xffffffee < piRam2013d70c;
  cVar20 = SCARRY4((int)piRam2013d70c,0x11);
  unaff_r5 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar4 = piRam2013d70c + 4;
    iVar14 = FUN_0c689664((uint)piVar4 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar4 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar8;
    unaff_r7[0x4b] = iVar14;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar25 = heapcheck();
  iVar14 = iRam0000001f;
  piVar8 = piRam0000001b;
  piVar9 = piRam00000017;
  piVar4 = piRam00000013;
  if (cVar20 == '\0') {
LAB_0c922418:
    piVar8 = (int *)uVar25;
    piVar6 = (int *)((uint)piVar6 & (uint)((ulonglong)uVar25 >> 0x20));
    puVar13 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar8 + (int)piVar6 * 4) = unaff_r4;
  }
  else {
    bVar18 = false;
    if (cVar20 == '\0') {
LAB_0c9223f4:
      piVar4 = unaff_r5;
      if (!(bool)uVar19 || bVar18) {
        piVar6 = (int *)((int)piVar6 - (int)piVar7 * ((uint)piVar6 / (uint)piVar7));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar13 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar4;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar14;
      if (iVar14 == 0) goto LAB_0c922422;
      piVar6 = (int *)piVar8[1];
      if (((uint)piVar9 & (int)piVar9 - 1U) != 0) {
        uVar19 = piVar6 <= piVar9;
        bVar18 = piVar9 == piVar6;
        piVar7 = piVar9;
        unaff_r5 = piVar4;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar6 = (int *)((uint)piVar6 & (int)piVar9 - 1U);
    }
    piVar8 = (int *)0x13;
    piVar4[(int)piVar6] = (int)(unaff_r7 + 3);
    puVar13 = unaff_r7;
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
  piVar8 = (int *)puVar13[3];
LAB_0c922422:
  if (piVar8 != (int *)0x0) {
    bVar1 = *(byte *)(piVar8 + 5);
    piVar4 = (int *)*piVar8;
    while( true ) {
      piVar6 = piVar4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
        FUN_0c688864(piVar8,0x24);
      }
      else {
        FUN_0c688864(piVar8,0x24);
      }
      if (piVar6 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar6 + 5);
      piVar4 = (int *)*piVar6;
      piVar8 = piVar6;
    }
  }
  iVar14 = puVar13[1];
  puVar13[1] = 0;
  if (iVar14 != 0) {
    FUN_0c688864(iVar14,puVar13[2] << 2);
  }
  return;
}


