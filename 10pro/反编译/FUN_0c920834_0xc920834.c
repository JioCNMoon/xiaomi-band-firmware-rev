// FUN_0c920834 @ 0xc920834  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c920834(int *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint in_r12;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  char in_ZR;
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
  
code_r0x0c920834:
  if (in_ZR == '\0') {
    piVar17 = param_1;
    if (unaff_r4 <= param_1) {
      piVar17 = (int *)((int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4));
    }
    piVar7 = (int *)*unaff_r11;
    piVar9 = (int *)piVar7[(int)piVar17];
  }
  else {
    piVar7 = (int *)*unaff_r11;
    piVar17 = (int *)((uint)param_1 & in_r12);
    piVar9 = (int *)piVar7[(int)piVar17];
  }
  if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) {
    fVar24 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar22 = (float)unaff_r4 * fVar24;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c9216f4;
  }
  else {
    piVar3 = unaff_r5;
    piVar11 = unaff_r8;
    if (param_2 == 0) {
      do {
        while (param_1 != (int *)piVar9[1]) {
          piVar7 = (int *)(in_r12 & (uint)piVar9[1]);
          if ((piVar17 != piVar7) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
          goto LAB_0c92197c;
        }
        piVar7 = (int *)*unaff_r6;
        if ((int *)piVar9[2] == piVar7) goto LAB_0c9208ea;
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    else {
      unaff_r7[2] = param_2;
      do {
        piVar7 = (int *)piVar9[1];
        if (param_1 == piVar7) {
          piVar7 = (int *)piVar9[2];
          if ((int *)*unaff_r6 == piVar7) goto LAB_0c9208ea;
        }
        else {
          if (unaff_r4 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
          }
          if (piVar17 != piVar7) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
      param_2 = unaff_r7[2];
    }
LAB_0c92197c:
    fVar24 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar22 = (float)unaff_r4 * fVar24;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      piVar7 = (int *)*unaff_r11;
      param_2 = (uint)unaff_r4 & in_r12;
      unaff_r9 = in_r12;
      goto LAB_0c9216f4;
    }
  }
  piVar17 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
    piVar3 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    piVar9 = (int *)((int)piVar17 + 1);
    if ((int *)((int)piVar17 + 1) < piVar3) {
      piVar9 = piVar3;
    }
    piVar11 = (int *)((int)piVar9 + -1);
    uVar6 = (uint)piVar11 & (uint)piVar9;
    goto joined_r0x0c921b7a;
  }
  fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if (param_2 != 0) {
    piVar17 = (int *)((int)piVar17 + 1);
  }
  piVar9 = piVar17;
  if (piVar17 < piVar11) {
    piVar9 = piVar11;
  }
  if (piVar9 != (int *)0x1) {
    piVar11 = (int *)((int)piVar9 + -1);
    if (((uint)piVar11 & (uint)piVar9) != 0) goto LAB_0c921b7e;
    goto LAB_0c9219da;
  }
  piVar9 = (int *)0x2;
  piVar3 = unaff_r10;
LAB_0c9219e4:
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((unaff_r4 < (int *)0x3) ||
     (piVar11 = (int *)((int)unaff_r4 + -1), ((uint)piVar11 & (uint)unaff_r4) != 0)) {
    piVar17 = (int *)FUN_0c14b6ec();
    if (piVar9 < piVar17) {
FUN_0c921ce8:
      piVar9 = piVar17;
      if (unaff_r4 <= piVar17) goto LAB_0c9216e0;
    }
    else {
LAB_0c921a1a:
      if (piVar9 == (int *)0x0) {
        iVar5 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar5 == 0) {
          unaff_r11[1] = 0;
          piVar7 = (int *)0x0;
        }
        else {
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          piVar7 = (int *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r4 = (int *)0x0;
        unaff_r9 = 0xffffffff;
        param_1 = (int *)piVar3[1];
        goto LAB_0c921a4c;
      }
    }
LAB_0c921cee:
    uVar20 = (int *)0x3fffffff < piVar9;
    cVar21 = SBORROW4((int)piVar9,0x40000000);
    if ((bool)uVar20) goto LAB_0c9223ae;
  }
  else {
    if ((int *)0x1 < piVar17) {
      piVar11 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
      piVar17 = (int *)(1 << ((uint)piVar11 & 0xff));
      if (piVar9 < piVar17) goto FUN_0c921ce8;
      goto LAB_0c921cee;
    }
    if (piVar17 <= piVar9) goto LAB_0c921a1a;
    piVar9 = (int *)0x1;
  }
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar4;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)piVar9;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar4 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar9;
  }
  uVar6 = 0;
  *puVar4 = 0;
  if (piVar9 == (int *)0x1) {
    piVar17 = (int *)unaff_r11[2];
    if (piVar17 == (int *)0x0) goto LAB_0c9216e0;
    piVar7 = (int *)piVar17[1];
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar9 * 4 != iVar5);
    piVar17 = (int *)unaff_r11[2];
    if (piVar17 == (int *)0x0) goto LAB_0c9216e0;
    uVar6 = (int)piVar9 - 1;
    piVar7 = (int *)piVar17[1];
    if ((uVar6 & (uint)piVar9) != 0) {
      if (piVar9 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d730;
LAB_0c921d64:
      piVar16 = piVar17;
      piVar11 = piVar7;
      piVar17 = (int *)*piVar16;
      if (piVar17 != (int *)0x0) {
        while( true ) {
          piVar7 = (int *)piVar17[1];
          if (piVar9 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
          }
          if (piVar7 == piVar11) goto LAB_0c921d64;
          if (*(int *)(*unaff_r11 + (int)piVar7 * 4) == 0) break;
          *piVar16 = *piVar17;
          *piVar17 = **(int **)(*unaff_r11 + (int)piVar7 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar7 * 4) = piVar17;
          piVar17 = (int *)*piVar16;
          if (piVar17 == (int *)0x0) goto LAB_0c9216e0;
        }
        *(int **)(*unaff_r11 + (int)piVar7 * 4) = piVar16;
        goto LAB_0c921d64;
      }
      goto LAB_0c9216e0;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & uVar6) * 4) = 0x2013d730;
  uVar14 = (uint)piVar7 & uVar6;
  piVar7 = (int *)*piVar17;
  while (piVar9 = piVar7, piVar9 != (int *)0x0) {
    uVar15 = piVar9[1] & uVar6;
    if (uVar15 != uVar14) {
      if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar15 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
        **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar9;
        uVar15 = uVar14;
        piVar9 = piVar17;
      }
    }
    uVar14 = uVar15;
    piVar17 = piVar9;
    piVar7 = (int *)*piVar9;
  }
LAB_0c9216e0:
  do {
    unaff_r4 = (int *)unaff_r11[1];
    unaff_r10 = piVar3;
LAB_0c9216e4:
    param_1 = (int *)unaff_r10[1];
    piVar7 = (int *)*unaff_r11;
    param_2 = (int)unaff_r4 - 1U & (uint)unaff_r4;
    unaff_r9 = (int)unaff_r4 - 1U;
LAB_0c9216f4:
    piVar3 = unaff_r10;
    if (param_2 == 0) {
LAB_0c921a4c:
      param_1 = (int *)((uint)param_1 & unaff_r9);
      puVar4 = (undefined4 *)piVar7[(int)param_1];
      param_2 = 0;
      if (puVar4 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
      piVar7 = (int *)0x2013d730;
      *piVar3 = unaff_r11[2];
      unaff_r11[2] = (int)piVar3;
      *(undefined4 *)(*unaff_r11 + (int)param_1 * 4) = 0x2013d730;
      if (*piVar3 != 0) {
        piVar17 = *(int **)(*piVar3 + 4);
        if (param_2 == 0) {
          piVar17 = (int *)((uint)piVar17 & unaff_r9);
        }
        else if (unaff_r4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
        }
        piVar7 = (int *)*unaff_r11;
        piVar7[(int)piVar17] = (int)piVar3;
      }
    }
    else {
      if (unaff_r4 <= param_1) {
        param_1 = (int *)((int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4));
      }
      puVar4 = (undefined4 *)piVar7[(int)param_1];
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
      piVar7 = (int *)*puVar4;
      *piVar3 = (int)piVar7;
      *puVar4 = piVar3;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar3 = unaff_r5;
    piVar11 = unaff_r8;
LAB_0c9208ea:
    if (piVar3 == (int *)0x0) goto LAB_0c920938;
    unaff_r8 = piVar11 + 7;
    if (unaff_r8 == unaff_r7 + 0x9d) goto code_r0x0c9208fa;
    unaff_r6 = piVar3 + 2;
    piVar3[2] = *piVar11;
    piVar3[3] = piVar11[1];
    piVar3[4] = piVar11[2];
    unaff_r7[3] = unaff_r8;
    FUN_0c15daf8(piVar3 + 5,piVar11 + 3);
    param_1 = (int *)*unaff_r6;
    *(char *)(piVar3 + 8) = (char)piVar11[6];
    unaff_r5 = (int *)*piVar3;
    piVar3[1] = (int)param_1;
    unaff_r4 = (int *)unaff_r11[1];
    unaff_r10 = piVar3;
    if (unaff_r4 != (int *)0x0) {
      unaff_r9 = (int)unaff_r4 - 1;
      param_2 = (uint)unaff_r4 & unaff_r9;
      in_ZR = param_2 == 0;
      in_r12 = unaff_r9;
      goto code_r0x0c920834;
    }
    fVar24 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (piVar9 < (int *)0x2) {
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar4;
      if (iVar5 != 0) {
        piVar9 = (int *)0x2;
        goto LAB_0c921638;
      }
      piVar9 = (int *)0x2;
      *puVar4 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c921654;
    }
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x1;
    }
    piVar11 = (int *)((int)piVar9 + -1);
    uVar6 = (uint)piVar11 & (uint)piVar9;
joined_r0x0c921b7a:
    if (uVar6 != 0) {
LAB_0c921b7e:
      piVar9 = (int *)FUN_0c14b6ec(piVar9);
      unaff_r4 = (int *)unaff_r11[1];
LAB_0c9219da:
      if (piVar9 <= unaff_r4) break;
    }
    uVar20 = (int *)0x3fffffff < piVar9;
    cVar21 = SBORROW4((int)piVar9,0x40000000);
    if ((bool)uVar20) goto LAB_0c9223ae;
    puVar4 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
    iVar5 = *unaff_r11;
    *unaff_r11 = (int)puVar4;
    piVar3 = unaff_r10;
    if (iVar5 != 0) {
LAB_0c921638:
      FUN_0c688864(iVar5,unaff_r11[1] << 2);
      puVar4 = (undefined4 *)*unaff_r11;
    }
    unaff_r11[1] = (int)piVar9;
    *puVar4 = 0;
    if (piVar9 != (int *)0x1) goto LAB_0c921654;
    piVar17 = (int *)unaff_r11[2];
    if (piVar17 != (int *)0x0) {
      uVar6 = 0;
      piVar7 = (int *)piVar17[1];
      goto LAB_0c921e2a;
    }
  } while( true );
  piVar3 = unaff_r10;
  if (piVar9 < unaff_r4) goto LAB_0c9219e4;
  goto LAB_0c9216e4;
LAB_0c921654:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)piVar9 * 4 - iVar5 != 0);
  piVar17 = (int *)unaff_r11[2];
  if (piVar17 != (int *)0x0) {
    uVar6 = (int)piVar9 - 1;
    piVar7 = (int *)piVar17[1];
    if ((uVar6 & (uint)piVar9) != 0) {
      if (piVar9 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d730;
      piVar11 = (int *)*piVar17;
joined_r0x0c921692:
      if (piVar11 != (int *)0x0) {
        do {
          piVar16 = (int *)piVar11[1];
          if (piVar9 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
          }
          if (piVar16 != piVar7) {
            if (*(int *)(*unaff_r11 + (int)piVar16 * 4) != 0) goto code_r0x0c9216a4;
            *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar17;
          }
          piVar18 = (int *)*piVar11;
          piVar7 = piVar16;
          piVar17 = piVar11;
          piVar11 = piVar18;
          if (piVar18 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9216e0;
    }
LAB_0c921e2a:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & uVar6) * 4) = 0x2013d730;
    uVar14 = (uint)piVar7 & uVar6;
    piVar7 = (int *)*piVar17;
    while (piVar9 = piVar7, piVar9 != (int *)0x0) {
      uVar15 = piVar9[1] & uVar6;
      if (uVar15 != uVar14) {
        if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar15 * 4) = piVar17;
        }
        else {
          *piVar17 = *piVar9;
          *piVar9 = **(int **)(*unaff_r11 + uVar15 * 4);
          **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar9;
          uVar15 = uVar14;
          piVar9 = piVar17;
        }
      }
      uVar14 = uVar15;
      piVar17 = piVar9;
      piVar7 = (int *)*piVar9;
    }
  }
  goto LAB_0c9216e0;
code_r0x0c9216a4:
  *piVar17 = *piVar11;
  *piVar11 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar11;
  piVar11 = (int *)*piVar17;
  goto joined_r0x0c921692;
code_r0x0c9208fa:
  bVar1 = *(byte *)(piVar3 + 5);
  piVar17 = (int *)*piVar3;
  while( true ) {
    piVar7 = piVar17;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
      FUN_0c688864(piVar3,0x24);
    }
    else {
      FUN_0c688864(piVar3,0x24);
    }
    if (piVar7 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar7 + 5);
    piVar17 = (int *)*piVar7;
    piVar3 = piVar7;
  }
LAB_0c920938:
  piVar7 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != piVar7) {
    puVar4 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
    unaff_r4 = (int *)unaff_r11[1];
    while (piVar17 = unaff_r4, unaff_r4 != (int *)0x0) {
      uVar6 = (int)unaff_r4 - 1;
      piVar7 = (int *)((uint)unaff_r4 & uVar6);
      if (piVar7 == (int *)0x0) {
        piVar9 = (int *)((uint)unaff_r5 & uVar6);
      }
      else {
        piVar9 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar9 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      piVar17 = (int *)((int)piVar9 << 2);
      piVar3 = *(int **)(*unaff_r11 + (int)piVar9 * 4);
      if ((piVar3 == (int *)0x0) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) break;
      if (piVar7 == (int *)0x0) {
        do {
          if (unaff_r5 == (int *)piVar3[1]) {
            piVar7 = (int *)piVar3[2];
            if (unaff_r5 == piVar7) goto joined_r0x0c920ca2;
          }
          else {
            piVar7 = (int *)((uint)piVar3[1] & uVar6);
            if (piVar9 != piVar7) break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        break;
      }
      while( true ) {
        piVar7 = (int *)piVar3[1];
        if (unaff_r5 != piVar7) {
          if (unaff_r4 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
          }
          if (piVar9 == piVar7) goto LAB_0c920bb2;
          goto LAB_0c920be0;
        }
        piVar7 = (int *)piVar3[2];
        if (unaff_r5 == piVar7) break;
LAB_0c920bb2:
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c920be0;
      }
joined_r0x0c920ca2:
      if (puVar4 == unaff_r7 + 0x96) goto LAB_0c920944;
      puVar4 = puVar4 + 7;
      unaff_r5 = (int *)puVar4[-7];
      unaff_r4 = (int *)unaff_r11[1];
    }
LAB_0c920be0:
    piVar9 = (int *)FUN_0c689664(0x24);
    piVar11 = piVar9 + 2;
    if (piVar11 != (int *)0x0) {
      iVar5 = puVar4[-6];
      piVar9[2] = puVar4[-7];
      iVar8 = puVar4[-5];
      piVar9[3] = iVar5;
      piVar9[4] = iVar8;
      if (-1 < (int)((uint)*(byte *)(puVar4 + -4) << 0x1f)) {
        iVar5 = puVar4[-3];
        iVar8 = puVar4[-2];
        piVar9[5] = puVar4[-4];
        piVar9[6] = iVar5;
        piVar9[7] = iVar8;
LAB_0c920c18:
        piVar7 = (int *)(uint)*(byte *)(puVar4 + -1);
        *(byte *)(piVar11 + 6) = *(byte *)(puVar4 + -1);
        goto LAB_0c920c1e;
      }
      piVar7 = (int *)puVar4[-3];
      unaff_r7[3] = puVar4[-2];
      if (piVar7 < (int *)0xb) {
        *(char *)(piVar9 + 5) = (char)((int)piVar7 << 1);
        iVar5 = (int)piVar9 + 0x15;
LAB_0c9213c4:
        unaff_r7[2] = piVar11;
        func_0x0ca00680(iVar5,unaff_r7[3],(int)piVar7 + 1);
        piVar11 = (int *)unaff_r7[2];
        goto LAB_0c920c18;
      }
      uVar20 = (int *)0xffffffee < piVar7;
      cVar21 = SCARRY4((int)piVar7,0x11);
      *unaff_r7 = piVar11;
      if (piVar7 < (int *)0xfffffff0) {
        unaff_r7[1] = piVar7;
        unaff_r7[2] = (uint)(piVar7 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
        uVar6 = unaff_r7[2];
        piVar11 = (int *)*unaff_r7;
        piVar7 = (int *)unaff_r7[1];
        piVar11[4] = (int)piVar7;
        piVar11[5] = iVar5;
        piVar11[3] = uVar6 | 1;
        goto LAB_0c9213c4;
      }
      goto LAB_0c9223ae;
    }
LAB_0c920c1e:
    fVar24 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar22 = (float)unaff_r4 * fVar24;
    piVar9[1] = (int)unaff_r5;
    *piVar9 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r4 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar5 = *unaff_r11;
LAB_0c920c58:
      puVar12 = *(undefined4 **)(iVar5 + (int)piVar17);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      piVar7 = (int *)*puVar12;
      *piVar9 = (int)piVar7;
      *puVar12 = piVar9;
    }
    else {
      piVar17 = (int *)((int)unaff_r4 * 2);
      if (unaff_r4 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c920f60:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar3 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar3 < piVar17) {
        piVar3 = piVar17;
      }
      if (piVar3 == (int *)0x1) {
        unaff_r4 = (int *)unaff_r11[1];
        if ((int *)0x1 < unaff_r4) {
          piVar3 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar5 != 0) {
          piVar3 = (int *)0x2;
LAB_0c920fae:
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar12 = (undefined4 *)*unaff_r11;
          goto LAB_0c920fbc;
        }
        *puVar12 = 0;
        piVar3 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar5 = 4;
        do {
          piVar7 = (int *)*unaff_r11;
          *(undefined4 *)((int)piVar7 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar3 * 4 != iVar5);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          piVar7 = (int *)((int)piVar3 + -1);
          piVar11 = (int *)piVar17[1];
          if (((uint)piVar7 & (uint)piVar3) != 0) {
            if (piVar3 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar3 * ((uint)piVar11 / (uint)piVar3));
            }
            piVar7 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar11 * 4) = 0x2013d730;
            piVar16 = (int *)*piVar17;
joined_r0x0c92100a:
            do {
              piVar18 = piVar16;
              if (piVar18 == (int *)0x0) goto LAB_0c921058;
              piVar10 = (int *)piVar18[1];
              if (piVar3 <= piVar10) {
                piVar7 = (int *)((uint)piVar10 / (uint)piVar3);
                piVar10 = (int *)((int)piVar10 - (int)piVar3 * (int)piVar7);
              }
              if (piVar10 != piVar11) {
                piVar7 = (int *)*unaff_r11;
                if (piVar7[(int)piVar10] != 0) {
                  *piVar17 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
                  piVar7 = (int *)*unaff_r11;
                  *(int **)piVar7[(int)piVar10] = piVar18;
                  piVar16 = (int *)*piVar17;
                  goto joined_r0x0c92100a;
                }
                piVar7[(int)piVar10] = (int)piVar17;
              }
              piVar16 = (int *)*piVar18;
              piVar17 = piVar18;
              piVar11 = piVar10;
            } while( true );
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & (uint)piVar7) * 4) = 0x2013d730;
          uVar6 = (uint)piVar11 & (uint)piVar7;
          piVar3 = (int *)*piVar17;
          while (piVar11 = piVar3, piVar11 != (int *)0x0) {
            uVar14 = piVar11[1] & (uint)piVar7;
            if (uVar6 != uVar14) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar11;
                uVar14 = uVar6;
                piVar11 = piVar17;
              }
            }
            uVar6 = uVar14;
            piVar17 = piVar11;
            piVar3 = (int *)*piVar11;
          }
        }
LAB_0c921058:
        unaff_r4 = (int *)unaff_r11[1];
      }
      else {
        piVar11 = (int *)((int)piVar3 + -1);
        if (((uint)piVar11 & (uint)piVar3) != 0) {
          piVar3 = (int *)FUN_0c14b6ec(piVar3);
        }
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 < piVar3) {
          uVar20 = (int *)0x3fffffff < piVar3;
          cVar21 = SBORROW4((int)piVar3,0x40000000);
          if ((bool)uVar20) goto LAB_0c9223ae;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar12;
          if (iVar5 != 0) goto LAB_0c920fae;
LAB_0c920fbc:
          piVar7 = (int *)0x0;
          unaff_r11[1] = (int)piVar3;
          *puVar12 = 0;
          if (piVar3 != (int *)0x1) goto LAB_0c920fcc;
          piVar17 = (int *)unaff_r11[2];
          if (piVar17 != (int *)0x0) {
            piVar7 = (int *)0x0;
            piVar11 = (int *)piVar17[1];
            goto LAB_0c9213f4;
          }
          goto LAB_0c921058;
        }
LAB_0c921202:
        piVar11 = piVar3;
        if (piVar11 < unaff_r4) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            piVar17 = (int *)FUN_0c14b6ec();
            if (piVar11 < piVar17) {
LAB_0c921330:
              piVar11 = piVar17;
              if (unaff_r4 <= piVar17) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (piVar11 == (int *)0x0) {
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
                piVar17 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar20 = (int *)0x3fffffff < piVar11;
            cVar21 = SBORROW4((int)piVar11,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar17) {
              piVar7 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)piVar7 & 0xff));
              if (piVar11 < piVar17) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar17 <= piVar11) goto LAB_0c92156e;
            piVar11 = (int *)0x1;
          }
          unaff_r7[3] = piVar11;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar5 = *unaff_r11;
          piVar17 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar12;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)piVar17;
          }
          else {
            iVar8 = unaff_r11[1];
            unaff_r7[3] = piVar17;
            FUN_0c688864(iVar5,iVar8 << 2);
            piVar17 = (int *)unaff_r7[3];
            puVar12 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar17;
          }
          piVar7 = (int *)0x0;
          *puVar12 = 0;
          if (piVar17 == (int *)0x1) {
            piVar3 = (int *)unaff_r11[2];
            if (piVar3 != (int *)0x0) {
              piVar11 = (int *)piVar3[1];
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & (uint)piVar7) * 4) = 0x2013d730;
              uVar6 = (uint)piVar11 & (uint)piVar7;
              piVar17 = (int *)*piVar3;
              while (piVar11 = piVar17, piVar11 != (int *)0x0) {
                uVar14 = piVar11[1] & (uint)piVar7;
                if (uVar14 != uVar6) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar3;
                  }
                  else {
                    *piVar3 = *piVar11;
                    *piVar11 = **(int **)(*unaff_r11 + uVar14 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar11;
                    piVar11 = piVar3;
                    uVar14 = uVar6;
                  }
                }
                uVar6 = uVar14;
                piVar3 = piVar11;
                piVar17 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar11 * 4 - iVar5 != 0);
            piVar3 = (int *)unaff_r11[2];
            if (piVar3 != (int *)0x0) {
              piVar7 = (int *)((int)piVar17 + -1);
              piVar11 = (int *)piVar3[1];
              if (((uint)piVar7 & (uint)piVar17) == 0) goto LAB_0c9221d6;
              if (piVar17 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar17 * ((uint)piVar11 / (uint)piVar17));
              }
              piVar7 = (int *)*unaff_r11;
              piVar7[(int)piVar11] = 0x2013d730;
              piVar16 = (int *)*piVar3;
              if (piVar16 == (int *)0x0) goto LAB_0c921058;
              do {
                piVar7 = (int *)piVar16[1];
                if (piVar17 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
                }
                if (piVar7 == piVar11) {
LAB_0c92131a:
                  piVar18 = (int *)*piVar16;
                  piVar3 = piVar16;
                  piVar11 = piVar7;
                }
                else {
                  if (*(int *)(*unaff_r11 + (int)piVar7 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)piVar7 * 4) = piVar3;
                    goto LAB_0c92131a;
                  }
                  *piVar3 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)piVar7 * 4);
                  piVar7 = *(int **)(*unaff_r11 + (int)piVar7 * 4);
                  *piVar7 = (int)piVar16;
                  piVar18 = (int *)*piVar3;
                }
                piVar16 = piVar18;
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
        piVar17 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c920c58;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c9210b0;
      piVar17 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar12 = *(undefined4 **)(iVar5 + (int)piVar17);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar8 = unaff_r11[2];
      unaff_r11[2] = (int)piVar9;
      *piVar9 = iVar8;
      *(undefined4 *)(iVar5 + (int)piVar17) = 0x2013d730;
      if (*piVar9 != 0) {
        piVar17 = *(int **)(*piVar9 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
        }
        piVar7 = (int *)*unaff_r11;
        piVar7[(int)piVar17] = (int)piVar9;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto joined_r0x0c920ca2;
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
  piVar9 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  unaff_r4 = (int *)0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar17 = piRam2013d718;
  piVar7 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar17 == (int *)0x0) {
LAB_0c920cc4:
    unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
    puVar4 = (undefined4 *)unaff_r7[3] + 7;
    piVar17 = *(int **)unaff_r7[3];
    unaff_r5 = piRam2013d718;
    do {
      piVar9 = unaff_r5;
      piRam2013d718 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_0c920d3a:
        piVar3 = (int *)FUN_0c689664(0x24);
        piVar11 = piVar3 + 2;
        if (piVar11 != (int *)0x0) {
          piVar3[2] = puVar4[-7];
          piVar3[4] = puVar4[-5];
          piVar3[3] = puVar4[-6];
          if ((int)((uint)*(byte *)(puVar4 + -4) << 0x1f) < 0) {
            piVar7 = (int *)puVar4[-3];
            unaff_r7[3] = puVar4[-2];
            if (piVar7 < (int *)0xb) {
              *(char *)(piVar3 + 5) = (char)((int)piVar7 << 1);
              iVar5 = (int)piVar3 + 0x15;
            }
            else {
              uVar20 = (int *)0xffffffee < piVar7;
              cVar21 = SCARRY4((int)piVar7,0x11);
              *unaff_r7 = piVar11;
              if ((int *)0xffffffef < piVar7) goto LAB_0c9223ae;
              unaff_r7[1] = piVar7;
              unaff_r7[2] = (uint)(piVar7 + 4) & 0xfffffff0;
              iVar5 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
              uVar6 = unaff_r7[2];
              piVar11 = (int *)*unaff_r7;
              piVar7 = (int *)unaff_r7[1];
              piVar11[4] = (int)piVar7;
              piVar11[5] = iVar5;
              piVar11[3] = uVar6 | 1;
            }
            unaff_r7[2] = piVar11;
            func_0x0ca00680(iVar5,unaff_r7[3],(int)piVar7 + 1);
            piVar11 = (int *)unaff_r7[2];
          }
          else {
            iVar5 = puVar4[-3];
            iVar8 = puVar4[-2];
            piVar3[5] = puVar4[-4];
            piVar3[6] = iVar5;
            piVar3[7] = iVar8;
          }
          piVar7 = (int *)(uint)*(byte *)(puVar4 + -1);
          *(byte *)(piVar11 + 6) = *(byte *)(puVar4 + -1);
        }
        fVar24 = fRam2013d724;
        fVar23 = (float)(uRam2013d720 + 1);
        fVar22 = (float)unaff_r5 * fRam2013d724;
        piVar3[1] = (int)piVar17;
        *piVar3 = 0;
        if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
          piVar16 = piRam2013d714;
          if (unaff_r5 == (int *)0x0) {
            piVar9 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar12 = *(undefined4 **)((int)piVar16 + (int)piVar9);
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          piVar7 = (int *)*puVar12;
          *piVar3 = (int)piVar7;
          *puVar12 = piVar3;
        }
        else {
          piVar9 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
LAB_0c920e1a:
          fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (piVar16 < piVar9) {
            piVar16 = piVar9;
          }
          if (piVar16 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar16 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar16 = (int *)0x2;
              piVar9 = piRam2013d714;
              piRam2013d714 = piVar7;
LAB_0c920e62:
              FUN_0c688864(piVar9,(int)piRam2013d718 << 2);
              goto LAB_0c920e6c;
            }
            piRam2013d714 = piVar7;
            *piVar7 = 0;
            piVar16 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar5 = 4;
            do {
              piVar7 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
              piVar9 = piRam2013d71c;
              iVar5 = iVar5 + 4;
            } while ((int)piVar16 * 4 != iVar5);
            if (piRam2013d71c != (int *)0x0) {
              piVar7 = (int *)((int)piVar16 + -1);
              piVar11 = (int *)piRam2013d71c[1];
              if (((uint)piVar7 & (uint)piVar16) == 0) goto LAB_0c921464;
              if (piVar16 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
              }
              piVar7 = (int *)0x2013d71c;
              piRam2013d714[(int)piVar11] = 0x2013d71c;
              piVar18 = (int *)*piVar9;
              while (piVar10 = piVar18, piVar10 != (int *)0x0) {
                while( true ) {
                  piVar18 = piRam2013d714;
                  piVar13 = (int *)piVar10[1];
                  if (piVar16 <= piVar13) {
                    piVar7 = (int *)((uint)piVar13 / (uint)piVar16);
                    piVar13 = (int *)((int)piVar13 - (int)piVar16 * (int)piVar7);
                  }
                  if (piVar13 == piVar11) goto LAB_0c920ef4;
                  if (piRam2013d714[(int)piVar13] == 0) break;
                  *piVar9 = *piVar10;
                  *piVar10 = *(int *)piRam2013d714[(int)piVar13];
                  piVar7 = piRam2013d714;
                  *(int **)piRam2013d714[(int)piVar13] = piVar10;
                  piVar10 = (int *)*piVar9;
                  if (piVar10 == (int *)0x0) goto LAB_0c920efe;
                }
                piRam2013d714[(int)piVar13] = (int)piVar9;
                piVar7 = piVar18;
LAB_0c920ef4:
                piVar11 = piVar13;
                piVar9 = piVar10;
                piVar18 = (int *)*piVar10;
              }
            }
          }
          else {
            piVar11 = (int *)((int)piVar16 + -1);
            if (((uint)piVar11 & (uint)piVar16) != 0) {
              piVar16 = (int *)FUN_0c14b6ec(piVar16);
            }
            if (piRam2013d718 < piVar16) {
              uVar20 = (int *)0x3fffffff < piVar16;
              cVar21 = SBORROW4((int)piVar16,0x40000000);
              unaff_r5 = piRam2013d718;
              if ((bool)uVar20) goto LAB_0c9223ae;
              piVar7 = (int *)FUN_0c689664((int)piVar16 << 2);
              bVar19 = piRam2013d714 != (int *)0x0;
              piVar9 = piRam2013d714;
              piRam2013d714 = piVar7;
              if (bVar19) goto LAB_0c920e62;
LAB_0c920e6c:
              piRam2013d718 = piVar16;
              *piRam2013d714 = 0;
              if (piVar16 != (int *)0x1) goto LAB_0c920e7c;
              piVar7 = (int *)0x0;
              if (piRam2013d71c != (int *)0x0) {
                piVar7 = (int *)0x0;
                piVar11 = (int *)piRam2013d71c[1];
LAB_0c921464:
                piVar9 = piRam2013d71c;
                piRam2013d714[(uint)piVar11 & (uint)piVar7] = 0x2013d71c;
                uVar6 = (uint)piVar11 & (uint)piVar7;
                piVar11 = (int *)*piVar9;
                while (piVar16 = piVar11, piVar16 != (int *)0x0) {
                  uVar14 = piVar16[1] & (uint)piVar7;
                  if (uVar14 != uVar6) {
                    if (piRam2013d714[uVar14] == 0) {
                      piRam2013d714[uVar14] = (int)piVar9;
                    }
                    else {
                      *piVar9 = *piVar16;
                      *piVar16 = *(int *)piRam2013d714[uVar14];
                      *(int **)piRam2013d714[uVar14] = piVar16;
                      uVar14 = uVar6;
                      piVar16 = piVar9;
                    }
                  }
                  uVar6 = uVar14;
                  piVar9 = piVar16;
                  piVar11 = (int *)*piVar16;
                }
              }
              goto LAB_0c920efe;
            }
LAB_0c9210ca:
            piVar11 = piVar16;
            unaff_r5 = piRam2013d718;
            if (piVar11 < piRam2013d718) {
              fVar24 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if ((piRam2013d718 < (int *)0x3) ||
                 (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                piVar9 = (int *)FUN_0c14b6ec();
                if (piVar11 < piVar9) {
LAB_0c9211ee:
                  piVar11 = piVar9;
                  if (unaff_r5 <= piVar9) goto LAB_0c920efe;
                }
                else {
LAB_0c9215a8:
                  piVar9 = piRam2013d714;
                  if (piVar11 == (int *)0x0) {
                    if (piRam2013d714 == (int *)0x0) {
                      piVar16 = (int *)0x0;
                      piRam2013d714 = piVar11;
                    }
                    else {
                      piRam2013d714 = piVar11;
                      FUN_0c688864(piVar9,(int)piRam2013d718 << 2);
                      piVar16 = piRam2013d714;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar9 = (int *)((int)piVar17 << 2);
                    piRam2013d718 = (int *)0x0;
                    goto LAB_0c920db0;
                  }
                }
LAB_0c921110:
                uVar20 = (int *)0x3fffffff < piVar11;
                cVar21 = SBORROW4((int)piVar11,0x40000000);
                if ((bool)uVar20) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar9) {
                  piVar7 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                  piVar9 = (int *)(1 << ((uint)piVar7 & 0xff));
                  if (piVar11 < piVar9) goto LAB_0c9211ee;
                  goto LAB_0c921110;
                }
                if (piVar9 <= piVar11) goto LAB_0c9215a8;
                piVar11 = (int *)0x1;
              }
              unaff_r7[3] = piVar11;
              piVar16 = (int *)FUN_0c689664((int)piVar11 * 4);
              piVar9 = piRam2013d718;
              piVar7 = piRam2013d714;
              piVar18 = (int *)unaff_r7[3];
              bVar19 = piRam2013d714 != (int *)0x0;
              piRam2013d714 = piVar16;
              if (bVar19) {
                unaff_r7[3] = piVar18;
                FUN_0c688864(piVar7,(int)piVar9 << 2);
                piVar18 = (int *)unaff_r7[3];
              }
              piVar7 = (int *)0x0;
              piRam2013d718 = piVar18;
              *piRam2013d714 = 0;
              if (piVar18 == (int *)0x1) {
                if (piRam2013d71c != (int *)0x0) {
                  piVar11 = (int *)piRam2013d71c[1];
LAB_0c922244:
                  piVar9 = piRam2013d71c;
                  piRam2013d714[(uint)piVar11 & (uint)piVar7] = 0x2013d71c;
                  uVar6 = (uint)piVar11 & (uint)piVar7;
                  piVar11 = (int *)*piVar9;
                  while (piVar16 = piVar11, piVar16 != (int *)0x0) {
                    uVar14 = piVar16[1] & (uint)piVar7;
                    if (uVar14 != uVar6) {
                      if (piRam2013d714[uVar14] == 0) {
                        piRam2013d714[uVar14] = (int)piVar9;
                      }
                      else {
                        *piVar9 = *piVar16;
                        *piVar16 = *(int *)piRam2013d714[uVar14];
                        *(int **)piRam2013d714[uVar14] = piVar16;
                        piVar16 = piVar9;
                        uVar14 = uVar6;
                      }
                    }
                    uVar6 = uVar14;
                    piVar9 = piVar16;
                    piVar11 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
                  piVar9 = piRam2013d71c;
                  piVar16 = piRam2013d714;
                  iVar5 = iVar5 + 4;
                } while ((int)piVar11 * 4 - iVar5 != 0);
                if (piRam2013d71c != (int *)0x0) {
                  piVar7 = (int *)((int)piVar18 + -1);
                  piVar11 = (int *)piRam2013d71c[1];
                  if (((uint)piVar7 & (uint)piVar18) == 0) goto LAB_0c922244;
                  if (piVar18 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar18 * ((uint)piVar11 / (uint)piVar18))
                    ;
                  }
                  piRam2013d714[(int)piVar11] = 0x2013d71c;
                  piVar10 = (int *)*piVar9;
                  piVar7 = piVar16;
                  if (piVar10 == (int *)0x0) goto LAB_0c920efe;
                  do {
                    piVar7 = (int *)piVar10[1];
                    if (piVar18 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar18 * ((uint)piVar7 / (uint)piVar18));
                    }
                    if (piVar7 == piVar11) {
LAB_0c9211d8:
                      piVar16 = (int *)*piVar10;
                      piVar9 = piVar10;
                      piVar11 = piVar7;
                    }
                    else {
                      if (piRam2013d714[(int)piVar7] == 0) {
                        piRam2013d714[(int)piVar7] = (int)piVar9;
                        goto LAB_0c9211d8;
                      }
                      *piVar9 = *piVar10;
                      *piVar10 = *(int *)piRam2013d714[(int)piVar7];
                      piVar7 = (int *)piRam2013d714[(int)piVar7];
                      *piVar7 = (int)piVar10;
                      piVar16 = (int *)*piVar9;
                    }
                    piVar10 = piVar16;
                  } while (piVar10 != (int *)0x0);
                }
              }
            }
          }
LAB_0c920efe:
          unaff_r5 = piRam2013d718;
          piVar16 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar17 = (int *)((uint)piVar17 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar9 = (int *)((int)piVar17 << 2);
            goto LAB_0c920db0;
          }
          if (piVar17 < piRam2013d718) goto LAB_0c9210b8;
          iVar5 = (int)piVar17 - (int)piRam2013d718 * ((uint)piVar17 / (uint)piRam2013d718);
          piVar9 = (int *)(iVar5 * 4);
          puVar12 = (undefined4 *)piRam2013d714[iVar5];
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar17 = piVar3;
          *piVar3 = (int)piRam2013d71c;
          piRam2013d71c = piVar17;
          *(undefined4 *)((int)piVar16 + (int)piVar9) = 0x2013d71c;
          piVar17 = piRam2013d714;
          if (*piVar3 != 0) {
            piVar7 = *(int **)(*piVar3 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar7 = (int *)((uint)piVar7 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
            }
            piRam2013d714[(int)piVar7] = (int)piVar3;
            piVar7 = piVar17;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
      }
      else {
        uVar6 = (int)unaff_r5 - 1;
        piVar7 = (int *)((uint)unaff_r5 & uVar6);
        if (piVar7 == (int *)0x0) {
          piVar3 = (int *)((uint)piVar17 & uVar6);
        }
        else {
          piVar3 = piVar17;
          if (unaff_r5 <= piVar17) {
            piVar3 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
          }
        }
        piVar9 = (int *)((int)piVar3 << 2);
        if (((int *)piRam2013d714[(int)piVar3] == (int *)0x0) ||
           (piVar11 = *(int **)piRam2013d714[(int)piVar3], piVar11 == (int *)0x0))
        goto LAB_0c920d3a;
        if (piVar7 == (int *)0x0) {
          do {
            if (piVar17 == (int *)piVar11[1]) {
              piVar7 = (int *)piVar11[2];
              if (piVar17 == piVar7) goto joined_r0x0c920dfa;
            }
            else {
              piVar7 = (int *)((uint)piVar11[1] & uVar6);
              if (piVar3 != piVar7) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
          goto LAB_0c920d3a;
        }
        while( true ) {
          piVar7 = (int *)piVar11[1];
          if (piVar17 != piVar7) {
            if (unaff_r5 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
            }
            if (piVar3 == piVar7) goto LAB_0c920d0e;
            goto LAB_0c920d3a;
          }
          piVar7 = (int *)piVar11[2];
          if (piVar17 == piVar7) break;
LAB_0c920d0e:
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) goto LAB_0c920d3a;
        }
      }
joined_r0x0c920dfa:
      if (puVar4 == unaff_r7 + 0x49) goto LAB_0c920ae6;
      puVar4 = puVar4 + 7;
      piVar17 = (int *)puVar4[-7];
      unaff_r5 = piRam2013d718;
    } while( true );
  }
  do {
    piVar7 = piRam2013d714;
    piRam2013d714[(int)piVar9] = 0;
    piVar3 = piRam2013d71c;
    piVar9 = (int *)((int)piVar9 + 1);
  } while (piVar17 != piVar9);
  piRam2013d71c = (int *)0x0;
  uRam2013d720 = 0;
  if (piVar3 == (int *)0x0) goto LAB_0c920cc4;
  puVar4 = unaff_r7 + 0x42;
  do {
    piVar11 = piVar3 + 2;
    piVar3[2] = puVar4[-7];
    piVar3[3] = puVar4[-6];
    piVar3[4] = puVar4[-5];
    unaff_r7[3] = puVar4;
    FUN_0c15daf8(piVar3 + 5,puVar4 + -4);
    piVar9 = (int *)*piVar11;
    *(undefined1 *)(piVar3 + 8) = *(undefined1 *)(puVar4 + -1);
    unaff_r5 = (int *)*piVar3;
    piVar3[1] = (int)piVar9;
    piVar17 = piRam2013d718;
    if (piRam2013d718 != (int *)0x0) {
      piVar16 = (int *)((int)piRam2013d718 + -1);
      uVar6 = (uint)piRam2013d718 & (uint)piVar16;
      if (uVar6 == 0) {
        piVar18 = (int *)((uint)piVar9 & (uint)piVar16);
        piVar10 = (int *)piRam2013d714[(int)piVar18];
        if (piVar10 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
        fVar24 = (float)(uRam2013d720 + 1);
        piVar7 = piVar16;
        if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar24) << 0x1f))
        goto LAB_0c921828;
LAB_0c921886:
        piVar9 = (int *)((int)piVar17 * 2);
        if (piVar17 < (int *)0x3) {
          fVar24 = (float)FPRoundInt(fVar24 / fRam2013d724,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (piVar18 < (int *)((int)piVar9 + 1)) {
            piVar18 = (int *)((int)piVar9 + 1);
          }
          piVar11 = (int *)((int)piVar18 + -1);
          if (((uint)piVar11 & (uint)piVar18) == 0) goto LAB_0c92175c;
LAB_0c921bae:
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
          piVar17 = piRam2013d718;
LAB_0c9218bc:
          if (piVar17 < piVar18) goto LAB_0c92175c;
          if (piVar18 < piVar17) goto LAB_0c9218c4;
          goto LAB_0c921818;
        }
        fVar24 = (float)FPRoundInt(fVar24 / fRam2013d724,0x20,1,0);
        piVar11 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (uVar6 != 0) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
        piVar18 = piVar9;
        if (piVar9 < piVar11) {
          piVar18 = piVar11;
        }
        if (piVar18 != (int *)0x1) {
          piVar11 = (int *)((int)piVar18 + -1);
          if (((uint)piVar11 & (uint)piVar18) != 0) goto LAB_0c921bae;
          goto LAB_0c9218bc;
        }
        piVar18 = (int *)0x2;
LAB_0c9218c4:
        fVar24 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (((int *)0x2 < piVar17) &&
           (piVar11 = (int *)((int)piVar17 + -1), ((uint)piVar11 & (uint)piVar17) == 0)) {
          if ((int *)0x1 < piVar9) {
            piVar11 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
            piVar9 = (int *)(1 << ((uint)piVar11 & 0xff));
            if (piVar18 < piVar9) goto LAB_0c921c1c;
            goto LAB_0c921c22;
          }
          if (piVar9 <= piVar18) goto LAB_0c921900;
          piVar18 = (int *)0x1;
LAB_0c921c2a:
          piVar7 = (int *)FUN_0c689664((int)piVar18 * 4);
          piVar17 = piRam2013d714;
          bVar19 = piRam2013d714 != (int *)0x0;
          piRam2013d714 = piVar7;
          if (bVar19) {
            FUN_0c688864(piVar17,(int)piRam2013d718 << 2);
          }
          uVar6 = 0;
          piRam2013d718 = piVar18;
          *piRam2013d714 = 0;
          if (piVar18 == (int *)0x1) {
            piVar17 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              piVar9 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
              piVar7 = piRam2013d71c;
              piRam2013d714[(uint)piVar9 & uVar6] = 0x2013d71c;
              uVar14 = (uint)piVar9 & uVar6;
              piVar17 = (int *)*piVar7;
              while (piVar9 = piVar17, piVar17 = piRam2013d718, piVar9 != (int *)0x0) {
                uVar15 = piVar9[1] & uVar6;
                if (uVar15 != uVar14) {
                  if (piRam2013d714[uVar15] == 0) {
                    piRam2013d714[uVar15] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar9;
                    *piVar9 = *(int *)piRam2013d714[uVar15];
                    *(int **)piRam2013d714[uVar15] = piVar9;
                    piVar9 = piVar7;
                    uVar15 = uVar14;
                  }
                }
                uVar14 = uVar15;
                piVar7 = piVar9;
                piVar17 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
              piVar7 = piRam2013d71c;
              iVar5 = iVar5 + 4;
            } while ((int)piVar18 * 4 != iVar5);
            piVar17 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar6 = (int)piVar18 - 1;
              piVar9 = (int *)piRam2013d71c[1];
              if ((uVar6 & (uint)piVar18) == 0) goto LAB_0c9222c2;
              if (piVar18 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar18 * ((uint)piVar9 / (uint)piVar18));
              }
              piRam2013d714[(int)piVar9] = 0x2013d71c;
              piVar11 = (int *)*piVar7;
              piVar17 = piRam2013d718;
              while (piVar16 = piVar11, piRam2013d718 = piVar17, piVar16 != (int *)0x0) {
                piVar17 = (int *)piVar16[1];
                if (piVar18 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar18 * ((uint)piVar17 / (uint)piVar18));
                }
                if (piVar17 != piVar9) {
                  if (piRam2013d714[(int)piVar17] == 0) {
                    piRam2013d714[(int)piVar17] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar16;
                    *piVar16 = *(int *)piRam2013d714[(int)piVar17];
                    *(int **)piRam2013d714[(int)piVar17] = piVar16;
                    piVar17 = piVar9;
                    piVar16 = piVar7;
                  }
                }
                piVar9 = piVar17;
                piVar17 = piRam2013d718;
                piVar7 = piVar16;
                piVar11 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c921818;
        }
        piVar9 = (int *)FUN_0c14b6ec();
        if (piVar18 < piVar9) {
LAB_0c921c1c:
          bVar19 = piVar17 <= piVar9;
          piVar17 = piRam2013d718;
          piVar18 = piVar9;
          if (bVar19) goto LAB_0c921818;
LAB_0c921c22:
          uVar20 = (int *)0x3fffffff < piVar18;
          cVar21 = SBORROW4((int)piVar18,0x40000000);
          if ((bool)uVar20) goto LAB_0c9223ae;
          goto LAB_0c921c2a;
        }
LAB_0c921900:
        piVar17 = piRam2013d714;
        if (piVar18 != (int *)0x0) goto LAB_0c921c22;
        if (piRam2013d714 == (int *)0x0) {
          piVar7 = (int *)0x0;
          piRam2013d714 = piVar18;
        }
        else {
          piRam2013d714 = piVar18;
          FUN_0c688864(piVar17,(int)piRam2013d718 << 2);
          piVar7 = piRam2013d714;
        }
        piVar17 = (int *)0x0;
        piVar16 = (int *)0xffffffff;
        piVar9 = (int *)piVar3[1];
        piRam2013d718 = piVar18;
        goto LAB_0c921930;
      }
      piVar18 = piVar9;
      if (piRam2013d718 <= piVar9) {
        piVar18 = (int *)((int)piVar9 - (int)piRam2013d718 * ((uint)piVar9 / (uint)piRam2013d718));
      }
      piVar10 = (int *)piRam2013d714[(int)piVar18];
      if (piVar10 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
      piVar10 = (int *)*piVar10;
      if (piVar10 == (int *)0x0) goto LAB_0c921b20;
      if (uVar6 == 0) {
        do {
          while (piVar9 != (int *)piVar10[1]) {
            piVar7 = (int *)((uint)piVar16 & (uint)piVar10[1]);
            if ((piVar18 != piVar7) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c92185e;
          }
          piVar7 = (int *)*piVar11;
          if ((int *)piVar10[2] == piVar7) goto LAB_0c920ab0;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
LAB_0c92185e:
        fVar24 = (float)(uRam2013d720 + 1);
        fVar22 = (float)piVar17 * fRam2013d724;
        if (fVar24 != fVar22 && fVar24 < fVar22 == (NAN(fVar24) || NAN(fVar22))) goto LAB_0c921886;
        uVar6 = (uint)piVar17 & (uint)piVar16;
        goto LAB_0c921828;
      }
      unaff_r7[2] = uVar6;
      do {
        piVar7 = (int *)piVar10[1];
        if (piVar9 != piVar7) {
          if (piVar17 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
          }
          if (piVar18 == piVar7) goto LAB_0c920a9a;
LAB_0c92185c:
          uVar6 = unaff_r7[2];
          goto LAB_0c92185e;
        }
        piVar7 = (int *)piVar10[2];
        if ((int *)*piVar11 == piVar7) goto LAB_0c920ab0;
LAB_0c920a9a:
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c92185c;
      } while( true );
    }
    fVar24 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (piVar18 < (int *)0x2) {
      piVar17 = (int *)FUN_0c689664(8);
      if (piRam2013d714 != (int *)0x0) {
        piVar18 = (int *)0x2;
        piVar7 = piRam2013d714;
        piRam2013d714 = piVar17;
LAB_0c921772:
        FUN_0c688864(piVar7,(int)piRam2013d718 << 2);
        goto LAB_0c92177c;
      }
      piVar18 = (int *)0x2;
      piRam2013d714 = piVar17;
      *piVar17 = 0;
      piRam2013d718 = (int *)0x2;
LAB_0c921788:
      iVar5 = 4;
      do {
        *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
        piVar7 = piRam2013d71c;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)piVar18 * 4);
      piVar17 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar6 = (int)piVar18 - 1;
        piVar9 = (int *)piRam2013d71c[1];
        if ((uVar6 & (uint)piVar18) == 0) goto LAB_0c921dbc;
        if (piVar18 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar18 * ((uint)piVar9 / (uint)piVar18));
        }
        piRam2013d714[(int)piVar9] = 0x2013d71c;
        piVar11 = (int *)*piVar7;
        piVar17 = piRam2013d718;
        if (piVar11 == (int *)0x0) goto LAB_0c921818;
        do {
          piVar17 = (int *)piVar11[1];
          if (piVar18 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar18 * ((uint)piVar17 / (uint)piVar18));
          }
          if (piVar17 == piVar9) {
LAB_0c92180c:
            piVar16 = (int *)*piVar11;
            piVar9 = piVar17;
            piVar7 = piVar11;
            piVar17 = piRam2013d718;
          }
          else {
            if (piRam2013d714[(int)piVar17] == 0) {
              piRam2013d714[(int)piVar17] = (int)piVar7;
              goto LAB_0c92180c;
            }
            *piVar7 = *piVar11;
            *piVar11 = *(int *)piRam2013d714[(int)piVar17];
            *(int **)piRam2013d714[(int)piVar17] = piVar11;
            piVar16 = (int *)*piVar7;
            piVar17 = piRam2013d718;
          }
          piVar11 = piVar16;
          piRam2013d718 = piVar17;
        } while (piVar11 != (int *)0x0);
      }
    }
    else {
      if (piVar18 == (int *)0x0) {
        piVar18 = (int *)0x1;
      }
      piVar11 = (int *)((int)piVar18 + -1);
      if (((uint)piVar11 & (uint)piVar18) != 0) goto LAB_0c921bae;
LAB_0c92175c:
      uVar20 = (int *)0x3fffffff < piVar18;
      cVar21 = SBORROW4((int)piVar18,0x40000000);
      if ((bool)uVar20) goto LAB_0c9223ae;
      piVar17 = (int *)FUN_0c689664((int)piVar18 << 2);
      bVar19 = piRam2013d714 != (int *)0x0;
      piVar7 = piRam2013d714;
      piRam2013d714 = piVar17;
      if (bVar19) goto LAB_0c921772;
LAB_0c92177c:
      piRam2013d718 = piVar18;
      *piRam2013d714 = 0;
      if (piVar18 != (int *)0x1) goto LAB_0c921788;
      piVar17 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar6 = 0;
        piVar9 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
        piVar7 = piRam2013d71c;
        piRam2013d714[(uint)piVar9 & uVar6] = 0x2013d71c;
        uVar14 = (uint)piVar9 & uVar6;
        piVar17 = (int *)*piVar7;
        while (piVar9 = piVar17, piVar17 = piRam2013d718, piVar9 != (int *)0x0) {
          uVar15 = piVar9[1] & uVar6;
          if (uVar15 != uVar14) {
            if (piRam2013d714[uVar15] == 0) {
              piRam2013d714[uVar15] = (int)piVar7;
            }
            else {
              *piVar7 = *piVar9;
              *piVar9 = *(int *)piRam2013d714[uVar15];
              *(int **)piRam2013d714[uVar15] = piVar9;
              piVar9 = piVar7;
              uVar15 = uVar14;
            }
          }
          uVar14 = uVar15;
          piVar7 = piVar9;
          piVar17 = (int *)*piVar9;
        }
      }
    }
LAB_0c921818:
    piVar16 = (int *)((int)piVar17 + -1);
    piVar9 = (int *)piVar3[1];
    uVar6 = (uint)piVar16 & (uint)piVar17;
LAB_0c921828:
    piVar7 = piRam2013d714;
    if (uVar6 == 0) {
LAB_0c921930:
      piVar9 = (int *)((uint)piVar9 & (uint)piVar16);
      puVar12 = (undefined4 *)piVar7[(int)piVar9];
      uVar6 = 0;
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *piVar3 = (int)piRam2013d71c;
      piRam2013d71c = piVar3;
      piRam2013d714[(int)piVar9] = 0x2013d71c;
      piVar9 = piRam2013d714;
      piVar7 = piVar16;
      if (*piVar3 != 0) {
        piVar7 = *(int **)(*piVar3 + 4);
        if (uVar6 == 0) {
          piVar7 = (int *)((uint)piVar7 & (uint)piVar16);
        }
        else if (piVar17 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
        }
        piRam2013d714[(int)piVar7] = (int)piVar3;
        piVar7 = piVar9;
      }
    }
    else {
      if (piVar17 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
      }
      puVar12 = (undefined4 *)piRam2013d714[(int)piVar9];
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      piVar7 = (int *)*puVar12;
      *piVar3 = (int)piVar7;
      *puVar12 = piVar3;
    }
    uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
    if (unaff_r5 == (int *)0x0) {
LAB_0c920ada:
      piVar7 = unaff_r7 + 0x49;
      if ((int *)unaff_r7[3] == piVar7) goto LAB_0c920ae6;
      goto LAB_0c920cca;
    }
    puVar4 = puVar4 + 7;
    piVar3 = unaff_r5;
  } while (unaff_r7 + 0x50 != puVar4);
  do {
    while (piVar17 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c920ada;
    }
    FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    FUN_0c688864(unaff_r5,0x24);
    unaff_r5 = piVar17;
  } while (piVar17 != (int *)0x0);
  piVar7 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar7) goto LAB_0c920cca;
LAB_0c920ae6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    piVar11 = (int *)(uRam2013d708 & 0xff);
    if (-1 < (int)piVar11 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
    uVar2 = uRam2013d710;
    piVar17 = piRam2013d70c;
    unaff_r4 = (int *)0x2013d708;
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar5 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar20 = (int *)0xffffffee < piRam2013d70c;
      cVar21 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar7 = piRam2013d70c + 4;
      iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar7 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar17;
      unaff_r7[0x4b] = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)piVar17 + 1);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar11 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar11 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar17 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar17;
    unaff_r7[0x4b] = uVar2;
  }
  unaff_r4 = (int *)0x2013d708;
  uVar2 = FUN_0c8cb898();
  FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  }
  uVar2 = uRam2013d710;
  piVar17 = piRam2013d70c;
  piVar11 = (int *)(uRam2013d708 & 0xff);
  piVar7 = (int *)((int)piVar11 << 0x1f);
  if (-1 < (int)piVar7) {
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar17;
    unaff_r7[0x4b] = uVar2;
    goto LAB_0c920b3e;
  }
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar5 = (int)unaff_r7 + 0x125;
  }
  else {
    uVar20 = (int *)0xffffffee < piRam2013d70c;
    cVar21 = SCARRY4((int)piRam2013d70c,0x11);
    unaff_r5 = piRam2013d70c;
    if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
    piVar7 = piRam2013d70c + 4;
    iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar7 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar17;
    unaff_r7[0x4b] = iVar5;
  }
  func_0x0ca00680(iVar5,uVar2,(int)piVar17 + 1);
LAB_0c920b3e:
  uVar2 = FUN_0c8cb898();
  FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    return;
  }
  return;
LAB_0c9223ae:
  uVar25 = heapcheck();
  iVar5 = iRam0000001f;
  piVar17 = piRam0000001b;
  piVar3 = piRam00000017;
  piVar9 = piRam00000013;
  if (cVar21 == '\0') {
LAB_0c922418:
    piVar17 = (int *)uVar25;
    piVar11 = (int *)((uint)piVar11 & (uint)((ulonglong)uVar25 >> 0x20));
    puVar4 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar17 + (int)piVar11 * 4) = unaff_r4;
  }
  else {
    bVar19 = false;
    if (cVar21 == '\0') {
LAB_0c9223f4:
      piVar9 = unaff_r5;
      if (!(bool)uVar20 || bVar19) {
        piVar11 = (int *)((int)piVar11 - (int)piVar7 * ((uint)piVar11 / (uint)piVar7));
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
      piStack_24 = piVar9;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar5;
      if (iVar5 == 0) goto LAB_0c922422;
      piVar11 = (int *)piVar17[1];
      if (((uint)piVar3 & (int)piVar3 - 1U) != 0) {
        uVar20 = piVar11 <= piVar3;
        bVar19 = piVar3 == piVar11;
        piVar7 = piVar3;
        unaff_r5 = piVar9;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar11 = (int *)((uint)piVar11 & (int)piVar3 - 1U);
    }
    piVar17 = (int *)0x13;
    piVar9[(int)piVar11] = (int)(unaff_r7 + 3);
    puVar4 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar25 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar11 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piRam00000017 * ((uint)piVar11 / (uint)piRam00000017))
        ;
      }
      goto LAB_0c92241a;
    }
  }
  piVar17 = (int *)puVar4[3];
LAB_0c922422:
  if (piVar17 != (int *)0x0) {
    bVar1 = *(byte *)(piVar17 + 5);
    piVar7 = (int *)*piVar17;
    while( true ) {
      piVar9 = piVar7;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
        FUN_0c688864(piVar17,0x24);
      }
      else {
        FUN_0c688864(piVar17,0x24);
      }
      if (piVar9 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar9 + 5);
      piVar7 = (int *)*piVar9;
      piVar17 = piVar9;
    }
  }
  iVar5 = puVar4[1];
  puVar4[1] = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,puVar4[2] << 2);
  }
  return;
}


