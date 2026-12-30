// FUN_0c921ce8 @ 0xc921ce8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c921ce8(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar15;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined1 uVar19;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c921ce8:
  piVar3 = unaff_r9;
  if (unaff_r4 <= unaff_r9) goto LAB_0c9216e0;
LAB_0c921cee:
  uVar19 = (int *)0x3fffffff < piVar3;
  cVar20 = SBORROW4((int)piVar3,0x40000000);
  if ((bool)uVar19) goto LAB_0c9223ae;
LAB_0c921cf6:
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar3 * 4);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar4;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)piVar3;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar4 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar3;
  }
  uVar9 = 0;
  *puVar4 = 0;
  if (piVar3 == (int *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)piVar7[1];
LAB_0c92232e:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar6 & uVar9) * 4) = 0x2013d730;
      uVar15 = (uint)piVar6 & uVar9;
      piVar3 = (int *)*piVar7;
      while (piVar6 = piVar3, piVar6 != (int *)0x0) {
        uVar14 = piVar6[1] & uVar9;
        if (uVar14 != uVar15) {
          if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar14 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar6;
            *piVar6 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
            **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar6;
            uVar14 = uVar15;
            piVar6 = piVar7;
          }
        }
        uVar15 = uVar14;
        piVar7 = piVar6;
        piVar3 = (int *)*piVar6;
      }
    }
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar3 * 4 != iVar5);
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 != (int *)0x0) {
      uVar9 = (int)piVar3 - 1;
      piVar6 = (int *)piVar7[1];
      if ((uVar9 & (uint)piVar3) == 0) goto LAB_0c92232e;
      if (piVar3 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar3 * ((uint)piVar6 / (uint)piVar3));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar6 * 4) = 0x2013d730;
LAB_0c921d64:
      piVar16 = piVar7;
      piVar11 = piVar6;
      piVar7 = (int *)*piVar16;
      if (piVar7 != (int *)0x0) {
        while( true ) {
          piVar6 = (int *)piVar7[1];
          if (piVar3 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar3 * ((uint)piVar6 / (uint)piVar3));
          }
          if (piVar6 == piVar11) goto LAB_0c921d64;
          if (*(int *)(*unaff_r11 + (int)piVar6 * 4) == 0) break;
          *piVar16 = *piVar7;
          *piVar7 = **(int **)(*unaff_r11 + (int)piVar6 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar6 * 4) = piVar7;
          piVar7 = (int *)*piVar16;
          if (piVar7 == (int *)0x0) goto LAB_0c9216e0;
        }
        *(int **)(*unaff_r11 + (int)piVar6 * 4) = piVar16;
        goto LAB_0c921d64;
      }
    }
  }
LAB_0c9216e0:
  unaff_r4 = (int *)unaff_r11[1];
LAB_0c9216e4:
  uVar15 = (int)unaff_r4 - 1;
  piVar3 = (int *)unaff_r10[1];
  param_3 = (int *)*unaff_r11;
  uVar9 = uVar15 & (uint)unaff_r4;
LAB_0c9216f4:
  if (uVar9 == 0) goto LAB_0c921a4c;
  if (unaff_r4 <= piVar3) {
    piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
  }
  puVar4 = (undefined4 *)param_3[(int)piVar3];
joined_r0x0c92170c:
  if (puVar4 == (undefined4 *)0x0) {
    param_3 = (int *)0x2013d730;
    *unaff_r10 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r10;
    *(undefined4 *)(*unaff_r11 + (int)piVar3 * 4) = 0x2013d730;
    if (*unaff_r10 != 0) {
      piVar3 = *(int **)(*unaff_r10 + 4);
      if (uVar9 == 0) {
        piVar3 = (int *)((uint)piVar3 & uVar15);
      }
      else if (unaff_r4 <= piVar3) {
        piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar3] = (int)unaff_r10;
    }
  }
  else {
    param_3 = (int *)*puVar4;
    *unaff_r10 = (int)param_3;
    *puVar4 = unaff_r10;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar7 = unaff_r8;
LAB_0c9208ea:
  unaff_r10 = unaff_r5;
  if (unaff_r10 != (int *)0x0) {
    unaff_r8 = piVar7 + 7;
    if (unaff_r8 != unaff_r7 + 0x9d) {
      piVar6 = unaff_r10 + 2;
      unaff_r10[2] = *piVar7;
      unaff_r10[3] = piVar7[1];
      unaff_r10[4] = piVar7[2];
      unaff_r7[3] = unaff_r8;
      FUN_0c15daf8(unaff_r10 + 5,piVar7 + 3);
      piVar3 = (int *)*piVar6;
      *(char *)(unaff_r10 + 8) = (char)piVar7[6];
      unaff_r5 = (int *)*unaff_r10;
      unaff_r10[1] = (int)piVar3;
      unaff_r4 = (int *)unaff_r11[1];
      if (unaff_r4 != (int *)0x0) goto code_r0x0c92082a;
      fVar23 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar3 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (piVar3 < (int *)0x2) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar4;
        if (iVar5 != 0) {
          piVar3 = (int *)0x2;
          goto LAB_0c921638;
        }
        piVar3 = (int *)0x2;
        *puVar4 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c921654;
      }
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x1;
      }
      param_4 = (int *)((int)piVar3 + -1);
      uVar9 = (uint)param_4 & (uint)piVar3;
      goto joined_r0x0c921b7a;
    }
    bVar1 = *(byte *)(unaff_r10 + 5);
    piVar3 = (int *)*unaff_r10;
    while( true ) {
      piVar7 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x24);
      }
      else {
        FUN_0c688864(unaff_r10,0x24);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 5);
      piVar3 = (int *)*piVar7;
      unaff_r10 = piVar7;
    }
  }
  param_3 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != param_3) {
    puVar4 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
    unaff_r4 = (int *)unaff_r11[1];
    while (piVar3 = unaff_r4, unaff_r4 != (int *)0x0) {
      uVar9 = (int)unaff_r4 - 1;
      param_3 = (int *)((uint)unaff_r4 & uVar9);
      if (param_3 == (int *)0x0) {
        piVar7 = (int *)((uint)unaff_r5 & uVar9);
      }
      else {
        piVar7 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar7 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      piVar3 = (int *)((int)piVar7 << 2);
      piVar6 = *(int **)(*unaff_r11 + (int)piVar7 * 4);
      if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) break;
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r5 == (int *)piVar6[1]) {
            param_3 = (int *)piVar6[2];
            if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
          }
          else {
            param_3 = (int *)((uint)piVar6[1] & uVar9);
            if (piVar7 != param_3) break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
        break;
      }
      while( true ) {
        param_3 = (int *)piVar6[1];
        if (unaff_r5 != param_3) {
          if (unaff_r4 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
          }
          if (piVar7 == param_3) goto LAB_0c920bb2;
          goto LAB_0c920be0;
        }
        param_3 = (int *)piVar6[2];
        if (unaff_r5 == param_3) break;
LAB_0c920bb2:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0c920be0;
      }
joined_r0x0c920ca2:
      if (puVar4 == unaff_r7 + 0x96) goto LAB_0c920944;
      puVar4 = puVar4 + 7;
      unaff_r5 = (int *)puVar4[-7];
      unaff_r4 = (int *)unaff_r11[1];
    }
LAB_0c920be0:
    piVar7 = (int *)FUN_0c689664(0x24);
    param_4 = piVar7 + 2;
    if (param_4 != (int *)0x0) {
      iVar5 = puVar4[-6];
      piVar7[2] = puVar4[-7];
      iVar8 = puVar4[-5];
      piVar7[3] = iVar5;
      piVar7[4] = iVar8;
      if (-1 < (int)((uint)*(byte *)(puVar4 + -4) << 0x1f)) {
        iVar5 = puVar4[-3];
        iVar8 = puVar4[-2];
        piVar7[5] = puVar4[-4];
        piVar7[6] = iVar5;
        piVar7[7] = iVar8;
LAB_0c920c18:
        param_3 = (int *)(uint)*(byte *)(puVar4 + -1);
        *(byte *)(param_4 + 6) = *(byte *)(puVar4 + -1);
        goto LAB_0c920c1e;
      }
      param_3 = (int *)puVar4[-3];
      unaff_r7[3] = puVar4[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(piVar7 + 5) = (char)((int)param_3 << 1);
        iVar5 = (int)piVar7 + 0x15;
LAB_0c9213c4:
        unaff_r7[2] = param_4;
        func_0x0ca00680(iVar5,unaff_r7[3],(int)param_3 + 1);
        param_4 = (int *)unaff_r7[2];
        goto LAB_0c920c18;
      }
      uVar19 = (int *)0xffffffee < param_3;
      cVar20 = SCARRY4((int)param_3,0x11);
      *unaff_r7 = param_4;
      if (param_3 < (int *)0xfffffff0) {
        unaff_r7[1] = param_3;
        unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar9 = unaff_r7[2];
        param_4 = (int *)*unaff_r7;
        param_3 = (int *)unaff_r7[1];
        param_4[4] = (int)param_3;
        param_4[5] = iVar5;
        param_4[3] = uVar9 | 1;
        goto LAB_0c9213c4;
      }
      goto LAB_0c9223ae;
    }
LAB_0c920c1e:
    fVar23 = (float)unaff_r11[4];
    fVar22 = (float)(unaff_r11[3] + 1);
    fVar21 = (float)unaff_r4 * fVar23;
    piVar7[1] = (int)unaff_r5;
    *piVar7 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r4 == (int *)0x0) {
        piVar3 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar5 = *unaff_r11;
LAB_0c920c58:
      puVar12 = *(undefined4 **)(iVar5 + (int)piVar3);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar8 = unaff_r11[2];
      unaff_r11[2] = (int)piVar7;
      *piVar7 = iVar8;
      *(undefined4 *)(iVar5 + (int)piVar3) = 0x2013d730;
      if (*piVar7 != 0) {
        piVar3 = *(int **)(*piVar7 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          piVar3 = (int *)((uint)piVar3 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar3] = (int)piVar7;
      }
    }
    else {
      piVar3 = (int *)((int)unaff_r4 * 2);
      if (unaff_r4 < (int *)0x3) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
LAB_0c920f60:
      fVar23 = (float)FPRoundInt(fVar22 / fVar23,0x20,1,0);
      piVar6 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (piVar6 < piVar3) {
        piVar6 = piVar3;
      }
      if (piVar6 == (int *)0x1) {
        unaff_r4 = (int *)unaff_r11[1];
        if ((int *)0x1 < unaff_r4) {
          piVar6 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar5 != 0) {
          piVar6 = (int *)0x2;
LAB_0c920fae:
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar12 = (undefined4 *)*unaff_r11;
          goto LAB_0c920fbc;
        }
        *puVar12 = 0;
        piVar6 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar5 = 4;
        do {
          param_3 = (int *)*unaff_r11;
          *(undefined4 *)((int)param_3 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar6 * 4 != iVar5);
        piVar3 = (int *)unaff_r11[2];
        if (piVar3 != (int *)0x0) {
          param_3 = (int *)((int)piVar6 + -1);
          piVar11 = (int *)piVar3[1];
          if (((uint)param_3 & (uint)piVar6) != 0) {
            if (piVar6 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar6 * ((uint)piVar11 / (uint)piVar6));
            }
            param_3 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar11 * 4) = 0x2013d730;
            piVar16 = (int *)*piVar3;
joined_r0x0c92100a:
            do {
              piVar17 = piVar16;
              if (piVar17 == (int *)0x0) goto LAB_0c921058;
              piVar10 = (int *)piVar17[1];
              if (piVar6 <= piVar10) {
                param_3 = (int *)((uint)piVar10 / (uint)piVar6);
                piVar10 = (int *)((int)piVar10 - (int)piVar6 * (int)param_3);
              }
              if (piVar10 != piVar11) {
                param_3 = (int *)*unaff_r11;
                if (param_3[(int)piVar10] != 0) {
                  *piVar3 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
                  param_3 = (int *)*unaff_r11;
                  *(int **)param_3[(int)piVar10] = piVar17;
                  piVar16 = (int *)*piVar3;
                  goto joined_r0x0c92100a;
                }
                param_3[(int)piVar10] = (int)piVar3;
              }
              piVar16 = (int *)*piVar17;
              piVar3 = piVar17;
              piVar11 = piVar10;
            } while( true );
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & (uint)param_3) * 4) = 0x2013d730;
          uVar9 = (uint)piVar11 & (uint)param_3;
          piVar6 = (int *)*piVar3;
          while (piVar11 = piVar6, piVar11 != (int *)0x0) {
            uVar15 = piVar11[1] & (uint)param_3;
            if (uVar9 != uVar15) {
              if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar15 * 4) = piVar3;
              }
              else {
                *piVar3 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar11;
                uVar15 = uVar9;
                piVar11 = piVar3;
              }
            }
            uVar9 = uVar15;
            piVar3 = piVar11;
            piVar6 = (int *)*piVar11;
          }
        }
LAB_0c921058:
        unaff_r4 = (int *)unaff_r11[1];
      }
      else {
        param_4 = (int *)((int)piVar6 + -1);
        if (((uint)param_4 & (uint)piVar6) != 0) {
          piVar6 = (int *)FUN_0c14b6ec(piVar6);
        }
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 < piVar6) {
          uVar19 = (int *)0x3fffffff < piVar6;
          cVar20 = SBORROW4((int)piVar6,0x40000000);
          if ((bool)uVar19) goto LAB_0c9223ae;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar6 << 2);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar12;
          if (iVar5 != 0) goto LAB_0c920fae;
LAB_0c920fbc:
          param_3 = (int *)0x0;
          unaff_r11[1] = (int)piVar6;
          *puVar12 = 0;
          if (piVar6 != (int *)0x1) goto LAB_0c920fcc;
          piVar3 = (int *)unaff_r11[2];
          if (piVar3 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar11 = (int *)piVar3[1];
            goto LAB_0c9213f4;
          }
          goto LAB_0c921058;
        }
LAB_0c921202:
        param_4 = piVar6;
        if (param_4 < unaff_r4) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar3 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            piVar3 = (int *)FUN_0c14b6ec();
            if (param_4 < piVar3) {
LAB_0c921330:
              param_4 = piVar3;
              if (unaff_r4 <= piVar3) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (param_4 == (int *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                unaff_r4 = (int *)0x0;
                piVar3 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar19 = (int *)0x3fffffff < param_4;
            cVar20 = SBORROW4((int)param_4,0x40000000);
            if ((bool)uVar19) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar3) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar3 + -1));
              piVar3 = (int *)(1 << ((uint)param_3 & 0xff));
              if (param_4 < piVar3) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar3 <= param_4) goto LAB_0c92156e;
            param_4 = (int *)0x1;
          }
          unaff_r7[3] = param_4;
          puVar12 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
          iVar5 = *unaff_r11;
          piVar3 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar12;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)piVar3;
          }
          else {
            iVar8 = unaff_r11[1];
            unaff_r7[3] = piVar3;
            FUN_0c688864(iVar5,iVar8 << 2);
            piVar3 = (int *)unaff_r7[3];
            puVar12 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar3;
          }
          param_3 = (int *)0x0;
          *puVar12 = 0;
          if (piVar3 == (int *)0x1) {
            piVar6 = (int *)unaff_r11[2];
            if (piVar6 != (int *)0x0) {
              piVar11 = (int *)piVar6[1];
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & (uint)param_3) * 4) = 0x2013d730;
              uVar9 = (uint)piVar11 & (uint)param_3;
              piVar3 = (int *)*piVar6;
              while (piVar11 = piVar3, piVar11 != (int *)0x0) {
                uVar15 = piVar11[1] & (uint)param_3;
                if (uVar15 != uVar9) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar15 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar11;
                    *piVar11 = **(int **)(*unaff_r11 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar11;
                    piVar11 = piVar6;
                    uVar15 = uVar9;
                  }
                }
                uVar9 = uVar15;
                piVar6 = piVar11;
                piVar3 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)param_4 * 4 - iVar5 != 0);
            piVar6 = (int *)unaff_r11[2];
            if (piVar6 != (int *)0x0) {
              param_3 = (int *)((int)piVar3 + -1);
              piVar11 = (int *)piVar6[1];
              if (((uint)param_3 & (uint)piVar3) == 0) goto LAB_0c9221d6;
              if (piVar3 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar3 * ((uint)piVar11 / (uint)piVar3));
              }
              param_3 = (int *)*unaff_r11;
              param_3[(int)piVar11] = 0x2013d730;
              piVar16 = (int *)*piVar6;
              if (piVar16 == (int *)0x0) goto LAB_0c921058;
              do {
                param_3 = (int *)piVar16[1];
                if (piVar3 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar3 * ((uint)param_3 / (uint)piVar3));
                }
                if (param_3 == piVar11) {
LAB_0c92131a:
                  piVar17 = (int *)*piVar16;
                  piVar6 = piVar16;
                  piVar11 = param_3;
                }
                else {
                  if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar6;
                    goto LAB_0c92131a;
                  }
                  *piVar6 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                  param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                  *param_3 = (int)piVar16;
                  piVar17 = (int *)*piVar6;
                }
                piVar16 = piVar17;
              } while (piVar16 != (int *)0x0);
            }
          }
          goto LAB_0c921058;
        }
      }
      iVar5 = *unaff_r11;
      if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c9210b0:
        piVar3 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c920c58;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c9210b0;
      piVar3 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar12 = *(undefined4 **)(iVar5 + (int)piVar3);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      param_3 = (int *)*puVar12;
      *piVar7 = (int)param_3;
      *puVar12 = piVar7;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto joined_r0x0c920ca2;
  }
LAB_0c920944:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x92) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x94],unaff_r7[0x92] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f) < 0) goto LAB_0c921f0c;
FUN_0c920958:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) goto LAB_0c920962;
LAB_0c921f26:
    FUN_0c688864(unaff_r7[0x86],unaff_r7[0x84] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f) < 0) goto LAB_0c921f40;
LAB_0c92096c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f)) goto LAB_0c920976;
LAB_0c921f5a:
    FUN_0c688864(unaff_r7[0x78],unaff_r7[0x76] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f) < 0) goto LAB_0c921f74;
LAB_0c920980:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f)) goto LAB_0c92098a;
LAB_0c921f8e:
    FUN_0c688864(unaff_r7[0x6a],unaff_r7[0x68] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f) < 0) goto LAB_0c921fa8;
LAB_0c920994:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c92099e;
LAB_0c921fc2:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c921fdc;
LAB_0c9209a8:
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f)) goto FUN_0c920958;
LAB_0c921f0c:
    FUN_0c688864(unaff_r7[0x8d],unaff_r7[0x8b] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) goto LAB_0c921f26;
LAB_0c920962:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f)) goto LAB_0c92096c;
LAB_0c921f40:
    FUN_0c688864(unaff_r7[0x7f],unaff_r7[0x7d] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f) < 0) goto LAB_0c921f5a;
LAB_0c920976:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f)) goto LAB_0c920980;
LAB_0c921f74:
    FUN_0c688864(unaff_r7[0x71],unaff_r7[0x6f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) goto LAB_0c921f8e;
LAB_0c92098a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f)) goto LAB_0c920994;
LAB_0c921fa8:
    FUN_0c688864(unaff_r7[99],unaff_r7[0x61] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c921fc2;
LAB_0c92099e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c9209a8;
LAB_0c921fdc:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  piVar7 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  unaff_r4 = (int *)0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar3 = piRam2013d718;
  param_3 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar3 == (int *)0x0) {
LAB_0c920cc4:
    unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
    puVar4 = (undefined4 *)unaff_r7[3] + 7;
    piVar3 = *(int **)unaff_r7[3];
    unaff_r5 = piRam2013d718;
    do {
      piVar7 = unaff_r5;
      piRam2013d718 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_0c920d3a:
        piVar6 = (int *)FUN_0c689664(0x24);
        param_4 = piVar6 + 2;
        if (param_4 != (int *)0x0) {
          piVar6[2] = puVar4[-7];
          piVar6[4] = puVar4[-5];
          piVar6[3] = puVar4[-6];
          if ((int)((uint)*(byte *)(puVar4 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar4[-3];
            unaff_r7[3] = puVar4[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar6 + 5) = (char)((int)param_3 << 1);
              iVar5 = (int)piVar6 + 0x15;
            }
            else {
              uVar19 = (int *)0xffffffee < param_3;
              cVar20 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = param_4;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar9 = unaff_r7[2];
              param_4 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              param_4[4] = (int)param_3;
              param_4[5] = iVar5;
              param_4[3] = uVar9 | 1;
            }
            unaff_r7[2] = param_4;
            func_0x0ca00680(iVar5,unaff_r7[3],(int)param_3 + 1);
            param_4 = (int *)unaff_r7[2];
          }
          else {
            iVar5 = puVar4[-3];
            iVar8 = puVar4[-2];
            piVar6[5] = puVar4[-4];
            piVar6[6] = iVar5;
            piVar6[7] = iVar8;
          }
          param_3 = (int *)(uint)*(byte *)(puVar4 + -1);
          *(byte *)(param_4 + 6) = *(byte *)(puVar4 + -1);
        }
        fVar23 = fRam2013d724;
        fVar22 = (float)(uRam2013d720 + 1);
        fVar21 = (float)unaff_r5 * fRam2013d724;
        piVar6[1] = (int)piVar3;
        *piVar6 = 0;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
          piVar11 = piRam2013d714;
          if (unaff_r5 == (int *)0x0) {
            piVar7 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar12 = *(undefined4 **)((int)piVar11 + (int)piVar7);
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar3 = piVar6;
          *piVar6 = (int)piRam2013d71c;
          piRam2013d71c = piVar3;
          *(undefined4 *)((int)piVar11 + (int)piVar7) = 0x2013d71c;
          piVar3 = piRam2013d714;
          if (*piVar6 != 0) {
            piVar7 = *(int **)(*piVar6 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar7 = (int *)((uint)piVar7 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
            }
            piRam2013d714[(int)piVar7] = (int)piVar6;
            param_3 = piVar3;
          }
        }
        else {
          piVar7 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar7 = (int *)((int)piVar7 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar7 = (int *)((int)piVar7 + 1);
          }
LAB_0c920e1a:
          fVar23 = (float)FPRoundInt(fVar22 / fVar23,0x20,1,0);
          piVar11 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (piVar11 < piVar7) {
            piVar11 = piVar7;
          }
          if (piVar11 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar11 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar11 = (int *)0x2;
              piVar16 = piRam2013d714;
              piRam2013d714 = piVar7;
LAB_0c920e62:
              FUN_0c688864(piVar16,(int)piRam2013d718 << 2);
              goto LAB_0c920e6c;
            }
            piRam2013d714 = piVar7;
            *piVar7 = 0;
            piVar11 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar5 = 4;
            do {
              param_3 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
              piVar7 = piRam2013d71c;
              iVar5 = iVar5 + 4;
            } while ((int)piVar11 * 4 != iVar5);
            if (piRam2013d71c != (int *)0x0) {
              param_3 = (int *)((int)piVar11 + -1);
              piVar16 = (int *)piRam2013d71c[1];
              if (((uint)param_3 & (uint)piVar11) == 0) goto LAB_0c921464;
              if (piVar11 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
              }
              param_3 = (int *)0x2013d71c;
              piRam2013d714[(int)piVar16] = 0x2013d71c;
              piVar17 = (int *)*piVar7;
              while (piVar10 = piVar17, piVar10 != (int *)0x0) {
                while( true ) {
                  piVar17 = piRam2013d714;
                  piVar13 = (int *)piVar10[1];
                  if (piVar11 <= piVar13) {
                    param_3 = (int *)((uint)piVar13 / (uint)piVar11);
                    piVar13 = (int *)((int)piVar13 - (int)piVar11 * (int)param_3);
                  }
                  if (piVar13 == piVar16) goto LAB_0c920ef4;
                  if (piRam2013d714[(int)piVar13] == 0) break;
                  *piVar7 = *piVar10;
                  *piVar10 = *(int *)piRam2013d714[(int)piVar13];
                  param_3 = piRam2013d714;
                  *(int **)piRam2013d714[(int)piVar13] = piVar10;
                  piVar10 = (int *)*piVar7;
                  if (piVar10 == (int *)0x0) goto LAB_0c920efe;
                }
                piRam2013d714[(int)piVar13] = (int)piVar7;
                param_3 = piVar17;
LAB_0c920ef4:
                piVar16 = piVar13;
                piVar7 = piVar10;
                piVar17 = (int *)*piVar10;
              }
            }
          }
          else {
            param_4 = (int *)((int)piVar11 + -1);
            if (((uint)param_4 & (uint)piVar11) != 0) {
              piVar11 = (int *)FUN_0c14b6ec(piVar11);
            }
            if (piRam2013d718 < piVar11) {
              uVar19 = (int *)0x3fffffff < piVar11;
              cVar20 = SBORROW4((int)piVar11,0x40000000);
              unaff_r5 = piRam2013d718;
              if ((bool)uVar19) goto LAB_0c9223ae;
              piVar7 = (int *)FUN_0c689664((int)piVar11 << 2);
              bVar18 = piRam2013d714 != (int *)0x0;
              piVar16 = piRam2013d714;
              piRam2013d714 = piVar7;
              if (bVar18) goto LAB_0c920e62;
LAB_0c920e6c:
              piRam2013d718 = piVar11;
              *piRam2013d714 = 0;
              if (piVar11 != (int *)0x1) goto LAB_0c920e7c;
              param_3 = (int *)0x0;
              if (piRam2013d71c != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar16 = (int *)piRam2013d71c[1];
LAB_0c921464:
                piVar7 = piRam2013d71c;
                piRam2013d714[(uint)piVar16 & (uint)param_3] = 0x2013d71c;
                uVar9 = (uint)piVar16 & (uint)param_3;
                piVar11 = (int *)*piVar7;
                while (piVar16 = piVar11, piVar16 != (int *)0x0) {
                  uVar15 = piVar16[1] & (uint)param_3;
                  if (uVar15 != uVar9) {
                    if (piRam2013d714[uVar15] == 0) {
                      piRam2013d714[uVar15] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar16;
                      *piVar16 = *(int *)piRam2013d714[uVar15];
                      *(int **)piRam2013d714[uVar15] = piVar16;
                      uVar15 = uVar9;
                      piVar16 = piVar7;
                    }
                  }
                  uVar9 = uVar15;
                  piVar7 = piVar16;
                  piVar11 = (int *)*piVar16;
                }
              }
              goto LAB_0c920efe;
            }
LAB_0c9210ca:
            param_4 = piVar11;
            unaff_r5 = piRam2013d718;
            if (param_4 < piRam2013d718) {
              fVar23 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar7 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
              if ((piRam2013d718 < (int *)0x3) ||
                 (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                piVar7 = (int *)FUN_0c14b6ec();
                if (param_4 < piVar7) {
LAB_0c9211ee:
                  param_4 = piVar7;
                  if (unaff_r5 <= piVar7) goto LAB_0c920efe;
                }
                else {
LAB_0c9215a8:
                  piVar7 = piRam2013d714;
                  if (param_4 == (int *)0x0) {
                    if (piRam2013d714 == (int *)0x0) {
                      piVar11 = (int *)0x0;
                      piRam2013d714 = param_4;
                    }
                    else {
                      piRam2013d714 = param_4;
                      FUN_0c688864(piVar7,(int)piRam2013d718 << 2);
                      piVar11 = piRam2013d714;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar7 = (int *)((int)piVar3 << 2);
                    piRam2013d718 = (int *)0x0;
                    goto LAB_0c920db0;
                  }
                }
LAB_0c921110:
                uVar19 = (int *)0x3fffffff < param_4;
                cVar20 = SBORROW4((int)param_4,0x40000000);
                if ((bool)uVar19) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar7) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                  piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (param_4 < piVar7) goto LAB_0c9211ee;
                  goto LAB_0c921110;
                }
                if (piVar7 <= param_4) goto LAB_0c9215a8;
                param_4 = (int *)0x1;
              }
              unaff_r7[3] = param_4;
              piVar16 = (int *)FUN_0c689664((int)param_4 * 4);
              piVar11 = piRam2013d718;
              piVar7 = piRam2013d714;
              piVar17 = (int *)unaff_r7[3];
              bVar18 = piRam2013d714 != (int *)0x0;
              piRam2013d714 = piVar16;
              if (bVar18) {
                unaff_r7[3] = piVar17;
                FUN_0c688864(piVar7,(int)piVar11 << 2);
                piVar17 = (int *)unaff_r7[3];
              }
              param_3 = (int *)0x0;
              piRam2013d718 = piVar17;
              *piRam2013d714 = 0;
              if (piVar17 == (int *)0x1) {
                if (piRam2013d71c != (int *)0x0) {
                  piVar7 = (int *)piRam2013d71c[1];
LAB_0c922244:
                  piVar11 = piRam2013d71c;
                  piRam2013d714[(uint)piVar7 & (uint)param_3] = 0x2013d71c;
                  uVar9 = (uint)piVar7 & (uint)param_3;
                  piVar7 = (int *)*piVar11;
                  while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                    uVar15 = piVar16[1] & (uint)param_3;
                    if (uVar15 != uVar9) {
                      if (piRam2013d714[uVar15] == 0) {
                        piRam2013d714[uVar15] = (int)piVar11;
                      }
                      else {
                        *piVar11 = *piVar16;
                        *piVar16 = *(int *)piRam2013d714[uVar15];
                        *(int **)piRam2013d714[uVar15] = piVar16;
                        piVar16 = piVar11;
                        uVar15 = uVar9;
                      }
                    }
                    uVar9 = uVar15;
                    piVar11 = piVar16;
                    piVar7 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
                  piVar11 = piRam2013d71c;
                  piVar16 = piRam2013d714;
                  iVar5 = iVar5 + 4;
                } while ((int)param_4 * 4 - iVar5 != 0);
                if (piRam2013d71c != (int *)0x0) {
                  param_3 = (int *)((int)piVar17 + -1);
                  piVar7 = (int *)piRam2013d71c[1];
                  if (((uint)param_3 & (uint)piVar17) == 0) goto LAB_0c922244;
                  if (piVar17 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
                  }
                  piRam2013d714[(int)piVar7] = 0x2013d71c;
                  piVar10 = (int *)*piVar11;
                  param_3 = piVar16;
                  if (piVar10 == (int *)0x0) goto LAB_0c920efe;
                  do {
                    param_3 = (int *)piVar10[1];
                    if (piVar17 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar17 * ((uint)param_3 / (uint)piVar17));
                    }
                    if (param_3 == piVar7) {
LAB_0c9211d8:
                      piVar16 = (int *)*piVar10;
                      piVar11 = piVar10;
                      piVar7 = param_3;
                    }
                    else {
                      if (piRam2013d714[(int)param_3] == 0) {
                        piRam2013d714[(int)param_3] = (int)piVar11;
                        goto LAB_0c9211d8;
                      }
                      *piVar11 = *piVar10;
                      *piVar10 = *(int *)piRam2013d714[(int)param_3];
                      param_3 = (int *)piRam2013d714[(int)param_3];
                      *param_3 = (int)piVar10;
                      piVar16 = (int *)*piVar11;
                    }
                    piVar10 = piVar16;
                  } while (piVar10 != (int *)0x0);
                }
              }
            }
          }
LAB_0c920efe:
          unaff_r5 = piRam2013d718;
          piVar11 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar3 = (int *)((uint)piVar3 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar7 = (int *)((int)piVar3 << 2);
            goto LAB_0c920db0;
          }
          if (piVar3 < piRam2013d718) goto LAB_0c9210b8;
          iVar5 = (int)piVar3 - (int)piRam2013d718 * ((uint)piVar3 / (uint)piRam2013d718);
          piVar7 = (int *)(iVar5 * 4);
          puVar12 = (undefined4 *)piRam2013d714[iVar5];
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          param_3 = (int *)*puVar12;
          *piVar6 = (int)param_3;
          *puVar12 = piVar6;
        }
        uRam2013d720 = uRam2013d720 + 1;
      }
      else {
        uVar9 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar9);
        if (param_3 == (int *)0x0) {
          piVar6 = (int *)((uint)piVar3 & uVar9);
        }
        else {
          piVar6 = piVar3;
          if (unaff_r5 <= piVar3) {
            piVar6 = (int *)((int)piVar3 - (int)unaff_r5 * ((uint)piVar3 / (uint)unaff_r5));
          }
        }
        piVar7 = (int *)((int)piVar6 << 2);
        if (((int *)piRam2013d714[(int)piVar6] == (int *)0x0) ||
           (piVar11 = *(int **)piRam2013d714[(int)piVar6], piVar11 == (int *)0x0))
        goto LAB_0c920d3a;
        if (param_3 == (int *)0x0) {
          do {
            if (piVar3 == (int *)piVar11[1]) {
              param_3 = (int *)piVar11[2];
              if (piVar3 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar11[1] & uVar9);
              if (piVar6 != param_3) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
          goto LAB_0c920d3a;
        }
        while( true ) {
          param_3 = (int *)piVar11[1];
          if (piVar3 != param_3) {
            if (unaff_r5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (piVar6 == param_3) goto LAB_0c920d0e;
            goto LAB_0c920d3a;
          }
          param_3 = (int *)piVar11[2];
          if (piVar3 == param_3) break;
LAB_0c920d0e:
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) goto LAB_0c920d3a;
        }
      }
joined_r0x0c920dfa:
      if (puVar4 == unaff_r7 + 0x49) goto LAB_0c920ae6;
      puVar4 = puVar4 + 7;
      piVar3 = (int *)puVar4[-7];
      unaff_r5 = piRam2013d718;
    } while( true );
  }
  do {
    param_3 = piRam2013d714;
    piRam2013d714[(int)piVar7] = 0;
    piVar6 = piRam2013d71c;
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar3 != piVar7);
  piRam2013d71c = (int *)0x0;
  uRam2013d720 = 0;
  if (piVar6 == (int *)0x0) goto LAB_0c920cc4;
  puVar4 = unaff_r7 + 0x42;
  do {
    piVar11 = piVar6 + 2;
    piVar6[2] = puVar4[-7];
    piVar6[3] = puVar4[-6];
    piVar6[4] = puVar4[-5];
    unaff_r7[3] = puVar4;
    FUN_0c15daf8(piVar6 + 5,puVar4 + -4);
    piVar7 = (int *)*piVar11;
    *(undefined1 *)(piVar6 + 8) = *(undefined1 *)(puVar4 + -1);
    unaff_r5 = (int *)*piVar6;
    piVar6[1] = (int)piVar7;
    piVar3 = piRam2013d718;
    if (piRam2013d718 != (int *)0x0) {
      piVar16 = (int *)((int)piRam2013d718 + -1);
      uVar9 = (uint)piRam2013d718 & (uint)piVar16;
      if (uVar9 == 0) {
        piVar17 = (int *)((uint)piVar7 & (uint)piVar16);
        piVar10 = (int *)piRam2013d714[(int)piVar17];
        if (piVar10 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
        fVar23 = (float)(uRam2013d720 + 1);
        param_3 = piVar16;
        if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar23) << 0x1f))
        goto LAB_0c921828;
LAB_0c921886:
        piVar7 = (int *)((int)piVar3 * 2);
        if (piVar3 < (int *)0x3) {
          fVar23 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
          piVar11 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (piVar11 < (int *)((int)piVar7 + 1)) {
            piVar11 = (int *)((int)piVar7 + 1);
          }
          param_4 = (int *)((int)piVar11 + -1);
          if (((uint)param_4 & (uint)piVar11) == 0) goto LAB_0c92175c;
LAB_0c921bae:
          piVar11 = (int *)FUN_0c14b6ec(piVar11);
          piVar3 = piRam2013d718;
LAB_0c9218bc:
          if (piVar3 < piVar11) goto LAB_0c92175c;
          if (piVar11 < piVar3) goto LAB_0c9218c4;
          goto LAB_0c921818;
        }
        fVar23 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
        param_4 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (uVar9 != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        piVar11 = piVar7;
        if (piVar7 < param_4) {
          piVar11 = param_4;
        }
        if (piVar11 != (int *)0x1) {
          param_4 = (int *)((int)piVar11 + -1);
          if (((uint)param_4 & (uint)piVar11) != 0) goto LAB_0c921bae;
          goto LAB_0c9218bc;
        }
        piVar11 = (int *)0x2;
LAB_0c9218c4:
        fVar23 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (((int *)0x2 < piVar3) &&
           (param_4 = (int *)((int)piVar3 + -1), ((uint)param_4 & (uint)piVar3) == 0)) {
          if ((int *)0x1 < piVar7) {
            param_4 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
            piVar7 = (int *)(1 << ((uint)param_4 & 0xff));
            if (piVar11 < piVar7) goto LAB_0c921c1c;
            goto LAB_0c921c22;
          }
          if (piVar7 <= piVar11) goto LAB_0c921900;
          piVar11 = (int *)0x1;
LAB_0c921c2a:
          piVar7 = (int *)FUN_0c689664((int)piVar11 * 4);
          piVar3 = piRam2013d714;
          bVar18 = piRam2013d714 != (int *)0x0;
          piRam2013d714 = piVar7;
          if (bVar18) {
            FUN_0c688864(piVar3,(int)piRam2013d718 << 2);
          }
          uVar9 = 0;
          piRam2013d718 = piVar11;
          *piRam2013d714 = 0;
          if (piVar11 == (int *)0x1) {
            piVar3 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              piVar16 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
              piVar7 = piRam2013d71c;
              piRam2013d714[(uint)piVar16 & uVar9] = 0x2013d71c;
              uVar15 = (uint)piVar16 & uVar9;
              piVar3 = (int *)*piVar7;
              while (piVar11 = piVar3, piVar3 = piRam2013d718, piVar11 != (int *)0x0) {
                uVar14 = piVar11[1] & uVar9;
                if (uVar14 != uVar15) {
                  if (piRam2013d714[uVar14] == 0) {
                    piRam2013d714[uVar14] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar11;
                    *piVar11 = *(int *)piRam2013d714[uVar14];
                    *(int **)piRam2013d714[uVar14] = piVar11;
                    piVar11 = piVar7;
                    uVar14 = uVar15;
                  }
                }
                uVar15 = uVar14;
                piVar7 = piVar11;
                piVar3 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
              piVar7 = piRam2013d71c;
              iVar5 = iVar5 + 4;
            } while ((int)piVar11 * 4 != iVar5);
            piVar3 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar9 = (int)piVar11 - 1;
              piVar16 = (int *)piRam2013d71c[1];
              if ((uVar9 & (uint)piVar11) == 0) goto LAB_0c9222c2;
              if (piVar11 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
              }
              piRam2013d714[(int)piVar16] = 0x2013d71c;
              piVar17 = (int *)*piVar7;
              piVar3 = piRam2013d718;
              while (piVar10 = piVar17, piRam2013d718 = piVar3, piVar10 != (int *)0x0) {
                piVar3 = (int *)piVar10[1];
                if (piVar11 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar11 * ((uint)piVar3 / (uint)piVar11));
                }
                if (piVar3 != piVar16) {
                  if (piRam2013d714[(int)piVar3] == 0) {
                    piRam2013d714[(int)piVar3] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar10;
                    *piVar10 = *(int *)piRam2013d714[(int)piVar3];
                    *(int **)piRam2013d714[(int)piVar3] = piVar10;
                    piVar3 = piVar16;
                    piVar10 = piVar7;
                  }
                }
                piVar16 = piVar3;
                piVar3 = piRam2013d718;
                piVar7 = piVar10;
                piVar17 = (int *)*piVar10;
              }
            }
          }
          goto LAB_0c921818;
        }
        piVar7 = (int *)FUN_0c14b6ec();
        if (piVar11 < piVar7) {
LAB_0c921c1c:
          bVar18 = piVar3 <= piVar7;
          piVar3 = piRam2013d718;
          piVar11 = piVar7;
          if (bVar18) goto LAB_0c921818;
LAB_0c921c22:
          uVar19 = (int *)0x3fffffff < piVar11;
          cVar20 = SBORROW4((int)piVar11,0x40000000);
          if ((bool)uVar19) goto LAB_0c9223ae;
          goto LAB_0c921c2a;
        }
LAB_0c921900:
        piVar3 = piRam2013d714;
        if (piVar11 != (int *)0x0) goto LAB_0c921c22;
        if (piRam2013d714 == (int *)0x0) {
          piVar17 = (int *)0x0;
          piRam2013d714 = piVar11;
        }
        else {
          piRam2013d714 = piVar11;
          FUN_0c688864(piVar3,(int)piRam2013d718 << 2);
          piVar17 = piRam2013d714;
        }
        piVar3 = (int *)0x0;
        piVar16 = (int *)0xffffffff;
        piVar7 = (int *)piVar6[1];
        piRam2013d718 = piVar11;
        goto LAB_0c921930;
      }
      piVar17 = piVar7;
      if (piRam2013d718 <= piVar7) {
        piVar17 = (int *)((int)piVar7 - (int)piRam2013d718 * ((uint)piVar7 / (uint)piRam2013d718));
      }
      piVar10 = (int *)piRam2013d714[(int)piVar17];
      if (piVar10 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
      piVar10 = (int *)*piVar10;
      if (piVar10 == (int *)0x0) goto LAB_0c921b20;
      if (uVar9 == 0) {
        do {
          while (piVar7 != (int *)piVar10[1]) {
            param_3 = (int *)((uint)piVar16 & (uint)piVar10[1]);
            if ((piVar17 != param_3) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c92185e;
          }
          param_3 = (int *)*piVar11;
          if ((int *)piVar10[2] == param_3) goto LAB_0c920ab0;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
LAB_0c92185e:
        fVar23 = (float)(uRam2013d720 + 1);
        fVar21 = (float)piVar3 * fRam2013d724;
        if (fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21))) goto LAB_0c921886;
        uVar9 = (uint)piVar3 & (uint)piVar16;
        goto LAB_0c921828;
      }
      unaff_r7[2] = uVar9;
      do {
        param_3 = (int *)piVar10[1];
        if (piVar7 != param_3) {
          if (piVar3 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar3 * ((uint)param_3 / (uint)piVar3));
          }
          if (piVar17 == param_3) goto LAB_0c920a9a;
LAB_0c92185c:
          uVar9 = unaff_r7[2];
          goto LAB_0c92185e;
        }
        param_3 = (int *)piVar10[2];
        if ((int *)*piVar11 == param_3) goto LAB_0c920ab0;
LAB_0c920a9a:
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c92185c;
      } while( true );
    }
    fVar23 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (piVar11 < (int *)0x2) {
      piVar3 = (int *)FUN_0c689664(8);
      if (piRam2013d714 != (int *)0x0) {
        piVar11 = (int *)0x2;
        piVar7 = piRam2013d714;
        piRam2013d714 = piVar3;
LAB_0c921772:
        FUN_0c688864(piVar7,(int)piRam2013d718 << 2);
        goto LAB_0c92177c;
      }
      piVar11 = (int *)0x2;
      piRam2013d714 = piVar3;
      *piVar3 = 0;
      piRam2013d718 = (int *)0x2;
LAB_0c921788:
      iVar5 = 4;
      do {
        *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
        piVar7 = piRam2013d71c;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)piVar11 * 4);
      piVar3 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar9 = (int)piVar11 - 1;
        piVar16 = (int *)piRam2013d71c[1];
        if ((uVar9 & (uint)piVar11) == 0) goto LAB_0c921dbc;
        if (piVar11 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
        }
        piRam2013d714[(int)piVar16] = 0x2013d71c;
        piVar17 = (int *)*piVar7;
        piVar3 = piRam2013d718;
        if (piVar17 == (int *)0x0) goto LAB_0c921818;
        do {
          piVar3 = (int *)piVar17[1];
          if (piVar11 <= piVar3) {
            piVar3 = (int *)((int)piVar3 - (int)piVar11 * ((uint)piVar3 / (uint)piVar11));
          }
          if (piVar3 == piVar16) {
LAB_0c92180c:
            piVar10 = (int *)*piVar17;
            piVar16 = piVar3;
            piVar7 = piVar17;
            piVar3 = piRam2013d718;
          }
          else {
            if (piRam2013d714[(int)piVar3] == 0) {
              piRam2013d714[(int)piVar3] = (int)piVar7;
              goto LAB_0c92180c;
            }
            *piVar7 = *piVar17;
            *piVar17 = *(int *)piRam2013d714[(int)piVar3];
            *(int **)piRam2013d714[(int)piVar3] = piVar17;
            piVar10 = (int *)*piVar7;
            piVar3 = piRam2013d718;
          }
          piVar17 = piVar10;
          piRam2013d718 = piVar3;
        } while (piVar17 != (int *)0x0);
      }
    }
    else {
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x1;
      }
      param_4 = (int *)((int)piVar11 + -1);
      if (((uint)param_4 & (uint)piVar11) != 0) goto LAB_0c921bae;
LAB_0c92175c:
      uVar19 = (int *)0x3fffffff < piVar11;
      cVar20 = SBORROW4((int)piVar11,0x40000000);
      if ((bool)uVar19) goto LAB_0c9223ae;
      piVar3 = (int *)FUN_0c689664((int)piVar11 << 2);
      bVar18 = piRam2013d714 != (int *)0x0;
      piVar7 = piRam2013d714;
      piRam2013d714 = piVar3;
      if (bVar18) goto LAB_0c921772;
LAB_0c92177c:
      piRam2013d718 = piVar11;
      *piRam2013d714 = 0;
      if (piVar11 != (int *)0x1) goto LAB_0c921788;
      piVar3 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar9 = 0;
        piVar16 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
        piVar7 = piRam2013d71c;
        piRam2013d714[(uint)piVar16 & uVar9] = 0x2013d71c;
        uVar15 = (uint)piVar16 & uVar9;
        piVar3 = (int *)*piVar7;
        while (piVar11 = piVar3, piVar3 = piRam2013d718, piVar11 != (int *)0x0) {
          uVar14 = piVar11[1] & uVar9;
          if (uVar14 != uVar15) {
            if (piRam2013d714[uVar14] == 0) {
              piRam2013d714[uVar14] = (int)piVar7;
            }
            else {
              *piVar7 = *piVar11;
              *piVar11 = *(int *)piRam2013d714[uVar14];
              *(int **)piRam2013d714[uVar14] = piVar11;
              piVar11 = piVar7;
              uVar14 = uVar15;
            }
          }
          uVar15 = uVar14;
          piVar7 = piVar11;
          piVar3 = (int *)*piVar11;
        }
      }
    }
LAB_0c921818:
    piVar16 = (int *)((int)piVar3 + -1);
    piVar7 = (int *)piVar6[1];
    uVar9 = (uint)piVar16 & (uint)piVar3;
LAB_0c921828:
    piVar17 = piRam2013d714;
    if (uVar9 == 0) {
LAB_0c921930:
      piVar7 = (int *)((uint)piVar7 & (uint)piVar16);
      puVar12 = (undefined4 *)piVar17[(int)piVar7];
      uVar9 = 0;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar12;
      *piVar6 = (int)param_3;
      *puVar12 = piVar6;
    }
    else {
      if (piVar3 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar3 * ((uint)piVar7 / (uint)piVar3));
      }
      puVar12 = (undefined4 *)piRam2013d714[(int)piVar7];
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *piVar6 = (int)piRam2013d71c;
      piRam2013d71c = piVar6;
      piRam2013d714[(int)piVar7] = 0x2013d71c;
      piVar7 = piRam2013d714;
      param_3 = piVar16;
      if (*piVar6 != 0) {
        piVar11 = *(int **)(*piVar6 + 4);
        if (uVar9 == 0) {
          piVar11 = (int *)((uint)piVar11 & (uint)piVar16);
        }
        else if (piVar3 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar3 * ((uint)piVar11 / (uint)piVar3));
        }
        piRam2013d714[(int)piVar11] = (int)piVar6;
        param_3 = piVar7;
      }
    }
    uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
    if (unaff_r5 == (int *)0x0) {
LAB_0c920ada:
      param_3 = unaff_r7 + 0x49;
      if ((int *)unaff_r7[3] == param_3) goto LAB_0c920ae6;
      goto LAB_0c920cca;
    }
    puVar4 = puVar4 + 7;
    piVar6 = unaff_r5;
  } while (unaff_r7 + 0x50 != puVar4);
  do {
    while (piVar3 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar3;
      if (piVar3 == (int *)0x0) goto LAB_0c920ada;
    }
    FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    FUN_0c688864(unaff_r5,0x24);
    unaff_r5 = piVar3;
  } while (piVar3 != (int *)0x0);
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    param_4 = (int *)(uRam2013d708 & 0xff);
    if (-1 < (int)param_4 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
    uVar2 = uRam2013d710;
    piVar3 = piRam2013d70c;
    unaff_r4 = (int *)0x2013d708;
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar5 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar19 = (int *)0xffffffee < piRam2013d70c;
      cVar20 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar7 = piRam2013d70c + 4;
      iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar7 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar3;
      unaff_r7[0x4b] = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)piVar3 + 1);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    param_4 = (int *)(uRam2013d708 & 0xff);
    if ((int)param_4 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar3 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar3;
    unaff_r7[0x4b] = uVar2;
  }
  unaff_r4 = (int *)0x2013d708;
  uVar2 = FUN_0c8cb898();
  FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  }
  uVar2 = uRam2013d710;
  piVar3 = piRam2013d70c;
  param_4 = (int *)(uRam2013d708 & 0xff);
  param_3 = (int *)((int)param_4 << 0x1f);
  if (-1 < (int)param_3) {
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar3;
    unaff_r7[0x4b] = uVar2;
    goto LAB_0c920b3e;
  }
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar5 = (int)unaff_r7 + 0x125;
  }
  else {
    uVar19 = (int *)0xffffffee < piRam2013d70c;
    cVar20 = SCARRY4((int)piRam2013d70c,0x11);
    unaff_r5 = piRam2013d70c;
    if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
    piVar7 = piRam2013d70c + 4;
    iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar7 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar3;
    unaff_r7[0x4b] = iVar5;
  }
  func_0x0ca00680(iVar5,uVar2,(int)piVar3 + 1);
LAB_0c920b3e:
  uVar2 = FUN_0c8cb898();
  FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  return;
code_r0x0c92082a:
  uVar15 = (int)unaff_r4 - 1;
  uVar9 = (uint)unaff_r4 & uVar15;
  if (uVar9 == 0) {
    param_3 = (int *)*unaff_r11;
    piVar11 = (int *)((uint)piVar3 & uVar15);
    puVar4 = (undefined4 *)param_3[(int)piVar11];
  }
  else {
    piVar11 = piVar3;
    if (unaff_r4 <= piVar3) {
      piVar11 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
    }
    param_3 = (int *)*unaff_r11;
    puVar4 = (undefined4 *)param_3[(int)piVar11];
  }
  if ((puVar4 != (undefined4 *)0x0) && (piVar16 = (int *)*puVar4, piVar16 != (int *)0x0)) {
    piVar7 = unaff_r8;
    if (uVar9 != 0) {
      unaff_r7[2] = uVar9;
LAB_0c9208dc:
      param_3 = (int *)piVar16[1];
      if (piVar3 != param_3) {
        if (unaff_r4 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        if (piVar11 == param_3) goto LAB_0c9208d4;
        goto LAB_0c92197a;
      }
      param_3 = (int *)piVar16[2];
      if ((int *)*piVar6 != param_3) goto LAB_0c9208d4;
      goto LAB_0c9208ea;
    }
    do {
      if (piVar3 == (int *)piVar16[1]) {
        param_3 = (int *)*piVar6;
        if ((int *)piVar16[2] == param_3) goto LAB_0c9208ea;
        piVar16 = (int *)*piVar16;
      }
      else {
        param_3 = (int *)(uVar15 & (uint)piVar16[1]);
        if (piVar11 != param_3) goto LAB_0c92197c;
        piVar16 = (int *)*piVar16;
      }
      if (piVar16 == (int *)0x0) goto LAB_0c92197c;
    } while( true );
  }
  fVar23 = (float)unaff_r11[4];
  fVar22 = (float)(unaff_r11[3] + 1);
  fVar21 = (float)unaff_r4 * fVar23;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9216f4;
  goto LAB_0c9219a6;
LAB_0c9208d4:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c92197a:
    uVar9 = unaff_r7[2];
    goto LAB_0c92197c;
  }
  goto LAB_0c9208dc;
LAB_0c92197c:
  fVar23 = (float)unaff_r11[4];
  fVar22 = (float)(unaff_r11[3] + 1);
  fVar21 = (float)unaff_r4 * fVar23;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9220fa;
LAB_0c9219a6:
  piVar7 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar23 = (float)FPRoundInt(fVar22 / fVar23,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
    piVar3 = (int *)((int)piVar7 + 1);
    if ((int *)((int)piVar7 + 1) < piVar6) {
      piVar3 = piVar6;
    }
    param_4 = (int *)((int)piVar3 + -1);
    uVar9 = (uint)param_4 & (uint)piVar3;
joined_r0x0c921b7a:
    if (uVar9 == 0) goto LAB_0c92161e;
LAB_0c921b7e:
    piVar3 = (int *)FUN_0c14b6ec(piVar3);
    unaff_r4 = (int *)unaff_r11[1];
  }
  else {
    fVar23 = (float)FPRoundInt(fVar22 / fVar23,0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (uVar9 != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar3 = piVar7;
    if (piVar7 < param_4) {
      piVar3 = param_4;
    }
    if (piVar3 == (int *)0x1) {
      piVar3 = (int *)0x2;
      goto LAB_0c9219e4;
    }
    param_4 = (int *)((int)piVar3 + -1);
    if (((uint)param_4 & (uint)piVar3) != 0) goto LAB_0c921b7e;
  }
  if (unaff_r4 < piVar3) goto LAB_0c92161e;
  if (unaff_r4 <= piVar3) goto LAB_0c9216e4;
LAB_0c9219e4:
  fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar7 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
  if ((unaff_r4 < (int *)0x3) ||
     (param_4 = (int *)((int)unaff_r4 + -1), ((uint)param_4 & (uint)unaff_r4) != 0)) {
    unaff_r9 = (int *)FUN_0c14b6ec();
    if (piVar3 < unaff_r9) goto code_r0x0c921ce8;
  }
  else {
    if ((int *)0x1 < piVar7) {
      param_4 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
      unaff_r9 = (int *)(1 << ((uint)param_4 & 0xff));
      if (unaff_r9 <= piVar3) goto LAB_0c921cee;
      goto code_r0x0c921ce8;
    }
    if (piVar3 < piVar7) {
      piVar3 = (int *)0x1;
      goto LAB_0c921cf6;
    }
  }
  if (piVar3 != (int *)0x0) goto LAB_0c921cee;
  iVar5 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar5 == 0) {
    unaff_r11[1] = 0;
    param_3 = (int *)0x0;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    param_3 = (int *)*unaff_r11;
    unaff_r11[1] = 0;
  }
  unaff_r4 = (int *)0x0;
  uVar15 = 0xffffffff;
  piVar3 = (int *)unaff_r10[1];
LAB_0c921a4c:
  piVar3 = (int *)((uint)piVar3 & uVar15);
  puVar4 = (undefined4 *)param_3[(int)piVar3];
  uVar9 = 0;
  goto joined_r0x0c92170c;
LAB_0c9220fa:
  param_3 = (int *)*unaff_r11;
  uVar9 = (uint)unaff_r4 & uVar15;
  goto LAB_0c9216f4;
LAB_0c92161e:
  uVar19 = (int *)0x3fffffff < piVar3;
  cVar20 = SBORROW4((int)piVar3,0x40000000);
  if ((bool)uVar19) goto LAB_0c9223ae;
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar4;
  if (iVar5 != 0) {
LAB_0c921638:
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar4 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar3;
  *puVar4 = 0;
  if (piVar3 == (int *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto LAB_0c9216e0;
    uVar9 = 0;
    piVar6 = (int *)piVar7[1];
    goto LAB_0c921e2a;
  }
LAB_0c921654:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)piVar3 * 4 - iVar5 != 0);
  piVar7 = (int *)unaff_r11[2];
  if (piVar7 == (int *)0x0) goto LAB_0c9216e0;
  uVar9 = (int)piVar3 - 1;
  piVar6 = (int *)piVar7[1];
  if ((uVar9 & (uint)piVar3) != 0) {
    if (piVar3 <= piVar6) {
      piVar6 = (int *)((int)piVar6 - (int)piVar3 * ((uint)piVar6 / (uint)piVar3));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar6 * 4) = 0x2013d730;
    piVar11 = (int *)*piVar7;
joined_r0x0c921692:
    if (piVar11 != (int *)0x0) {
      do {
        piVar16 = (int *)piVar11[1];
        if (piVar3 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar3 * ((uint)piVar16 / (uint)piVar3));
        }
        if (piVar16 != piVar6) {
          if (*(int *)(*unaff_r11 + (int)piVar16 * 4) != 0) goto code_r0x0c9216a4;
          *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar7;
        }
        piVar17 = (int *)*piVar11;
        piVar6 = piVar16;
        piVar7 = piVar11;
        piVar11 = piVar17;
        if (piVar17 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9216e0;
  }
LAB_0c921e2a:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar6 & uVar9) * 4) = 0x2013d730;
  uVar15 = (uint)piVar6 & uVar9;
  piVar3 = (int *)*piVar7;
  while (piVar6 = piVar3, piVar6 != (int *)0x0) {
    uVar14 = piVar6[1] & uVar9;
    if (uVar14 != uVar15) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar6;
        *piVar6 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar6;
        uVar14 = uVar15;
        piVar6 = piVar7;
      }
    }
    uVar15 = uVar14;
    piVar7 = piVar6;
    piVar3 = (int *)*piVar6;
  }
  goto LAB_0c9216e0;
code_r0x0c9216a4:
  *piVar7 = *piVar11;
  *piVar11 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar11;
  piVar11 = (int *)*piVar7;
  goto joined_r0x0c921692;
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar5 = iRam0000001f;
  piVar3 = piRam0000001b;
  piVar6 = piRam00000017;
  piVar7 = piRam00000013;
  if (cVar20 == '\0') {
LAB_0c922418:
    piVar3 = (int *)uVar24;
    param_4 = (int *)((uint)param_4 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar4 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar3 + (int)param_4 * 4) = unaff_r4;
  }
  else {
    bVar18 = false;
    if (cVar20 == '\0') {
LAB_0c9223f4:
      piVar7 = unaff_r5;
      if (!(bool)uVar19 || bVar18) {
        param_4 = (int *)((int)param_4 - (int)param_3 * ((uint)param_4 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar4 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar7;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar5;
      if (iVar5 == 0) goto LAB_0c922422;
      param_4 = (int *)piVar3[1];
      if (((uint)piVar6 & (int)piVar6 - 1U) != 0) {
        uVar19 = param_4 <= piVar6;
        bVar18 = piVar6 == param_4;
        param_3 = piVar6;
        unaff_r5 = piVar7;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      param_4 = (int *)((uint)param_4 & (int)piVar6 - 1U);
    }
    piVar3 = (int *)0x13;
    piVar7[(int)param_4] = (int)(unaff_r7 + 3);
    puVar4 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
      param_4 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= param_4) {
        param_4 = (int *)((int)param_4 - (int)piRam00000017 * ((uint)param_4 / (uint)piRam00000017))
        ;
      }
      goto LAB_0c92241a;
    }
  }
  piVar3 = (int *)puVar4[3];
LAB_0c922422:
  if (piVar3 != (int *)0x0) {
    bVar1 = *(byte *)(piVar3 + 5);
    piVar7 = (int *)*piVar3;
    while( true ) {
      piVar6 = piVar7;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
        FUN_0c688864(piVar3,0x24);
      }
      else {
        FUN_0c688864(piVar3,0x24);
      }
      if (piVar6 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar6 + 5);
      piVar7 = (int *)*piVar6;
      piVar3 = piVar6;
    }
  }
  iVar5 = puVar4[1];
  puVar4[1] = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,puVar4[2] << 2);
  }
  return;
}


