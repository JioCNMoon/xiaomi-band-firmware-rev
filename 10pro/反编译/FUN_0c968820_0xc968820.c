// FUN_0c968820 @ 0xc968820  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968820(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *unaff_r4;
  int iVar17;
  uint uVar18;
  int *unaff_r5;
  int *unaff_r6;
  int *piVar19;
  int unaff_r7;
  int *piVar20;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  bool bVar24;
  char cVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
code_r0x0c968820:
  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
  FUN_0c15daf8(param_1,param_2);
  piVar2 = (int *)*unaff_r6;
  *(char *)(unaff_r6 + 6) = (char)unaff_r9[-1];
  unaff_r5 = (int *)*unaff_r5;
  unaff_r11[1] = (int)piVar2;
  piVar20 = (int *)unaff_r4[1];
  if (piVar20 != (int *)0x0) {
    piVar21 = (int *)((int)piVar20 + -1);
    uVar6 = (uint)piVar20 & (uint)piVar21;
    if (uVar6 == 0) {
      unaff_r10 = (int *)*unaff_r4;
      piVar22 = (int *)((uint)piVar2 & (uint)piVar21);
      piVar15 = (int *)unaff_r10[(int)piVar22];
      if (piVar15 == (int *)0x0) goto LAB_0c969c9e;
LAB_0c968862:
      piVar15 = (int *)*piVar15;
      if (piVar15 == (int *)0x0) goto LAB_0c969c9e;
      piVar14 = unaff_r9;
      if (uVar6 == 0) {
        do {
          while (piVar2 != (int *)piVar15[1]) {
            param_3 = (int *)((uint)piVar21 & (uint)piVar15[1]);
            if ((piVar22 != param_3) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c969d66;
          }
          param_3 = (int *)*unaff_r6;
          unaff_r10 = (int *)0x0;
          if ((int *)piVar15[2] == param_3) goto LAB_0c9688d6;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
LAB_0c969d66:
        unaff_r10 = (int *)0x0;
      }
      else {
        *(uint *)(unaff_r7 + 0x18) = uVar6;
        do {
          param_3 = (int *)piVar15[1];
          if (piVar2 == param_3) {
            param_3 = (int *)piVar15[2];
            if ((int *)*unaff_r6 == param_3) goto LAB_0c9688d6;
          }
          else {
            if (piVar20 <= param_3) {
              unaff_r10 = (int *)((uint)param_3 / (uint)piVar20);
              param_3 = (int *)((int)param_3 - (int)piVar20 * (int)unaff_r10);
            }
            if (piVar22 != param_3) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        uVar6 = *(uint *)(unaff_r7 + 0x18);
      }
      fVar27 = (float)unaff_r4[4];
      fVar29 = (float)(unaff_r4[3] + 1);
      fVar28 = (float)piVar20 * fVar27;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        unaff_r10 = (int *)*unaff_r4;
        uVar6 = (uint)piVar20 & (uint)piVar21;
        goto LAB_0c9699c4;
      }
    }
    else {
      piVar22 = piVar2;
      if (piVar20 <= piVar2) {
        piVar22 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
      }
      unaff_r10 = (int *)*unaff_r4;
      piVar15 = (int *)unaff_r10[(int)piVar22];
      if (piVar15 != (int *)0x0) goto LAB_0c968862;
LAB_0c969c9e:
      fVar27 = (float)unaff_r4[4];
      fVar29 = (float)(unaff_r4[3] + 1);
      fVar28 = (float)piVar20 * fVar27;
      param_3 = piVar21;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c9699c4;
    }
    piVar2 = (int *)((int)piVar20 * 2);
    if (piVar20 < (int *)0x3) {
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar21 < (int *)((int)piVar2 + 1)) {
        piVar21 = (int *)((int)piVar2 + 1);
      }
      if (((int)piVar21 - 1U & (uint)piVar21) == 0) goto LAB_0c9698f8;
LAB_0c969d32:
      piVar21 = (int *)FUN_0c14b6ec(piVar21);
      piVar20 = (int *)unaff_r4[1];
LAB_0c969b8a:
      if (piVar20 < piVar21) goto LAB_0c9698f8;
      if (piVar20 <= piVar21) goto LAB_0c9699b4;
    }
    else {
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (uVar6 != 0) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
      piVar21 = piVar2;
      if (piVar2 < piVar22) {
        piVar21 = piVar22;
      }
      if (piVar21 != (int *)0x1) {
        if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c969d32;
        goto LAB_0c969b8a;
      }
      piVar21 = (int *)0x2;
    }
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar2 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    unaff_r10 = piVar21;
    if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
      piVar2 = (int *)FUN_0c14b6ec(piVar2);
      if (piVar21 < piVar2) {
LAB_0c969e64:
        unaff_r10 = piVar2;
        if (piVar20 <= piVar2) goto LAB_0c9699b0;
      }
      else {
LAB_0c969bd0:
        if (piVar21 == (int *)0x0) {
          iVar17 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar17 == 0) {
            unaff_r4[1] = 0;
            unaff_r10 = (int *)0x0;
          }
          else {
            FUN_0c688864(iVar17,unaff_r4[1] << 2);
            unaff_r10 = (int *)*unaff_r4;
            unaff_r4[1] = 0;
          }
          piVar20 = (int *)0x0;
          piVar21 = (int *)0xffffffff;
          piVar2 = (int *)unaff_r11[1];
          goto LAB_0c969c00;
        }
      }
LAB_0c969e6a:
      cVar26 = SBORROW4((int)unaff_r10,0x40000000);
      cVar25 = (int)(unaff_r10 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r10) goto LAB_0c96a406;
    }
    else {
      if ((int *)0x1 < piVar2) {
        piVar2 = (int *)(1 << (0x20U - LZCOUNT((int)piVar2 + -1) & 0xff));
        if (piVar21 < piVar2) goto LAB_0c969e64;
        goto LAB_0c969e6a;
      }
      if (piVar2 <= piVar21) goto LAB_0c969bd0;
      unaff_r10 = (int *)0x1;
    }
    puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
    iVar17 = *unaff_r4;
    *unaff_r4 = (int)puVar16;
    if (iVar17 == 0) {
      unaff_r4[1] = (int)unaff_r10;
    }
    else {
      FUN_0c688864(iVar17,unaff_r4[1] << 2);
      puVar16 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = (int)unaff_r10;
    }
    uVar6 = 0;
    *puVar16 = 0;
    if (unaff_r10 == (int *)0x1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 == (int *)0x0) goto LAB_0c9699b0;
      piVar2 = (int *)param_3[1];
    }
    else {
      iVar17 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar17) = 0;
        iVar17 = iVar17 + 4;
      } while ((int)unaff_r10 * 4 != iVar17);
      param_3 = (int *)unaff_r4[2];
      if (param_3 == (int *)0x0) goto LAB_0c9699b0;
      uVar6 = (int)unaff_r10 - 1;
      piVar2 = (int *)param_3[1];
      if ((uVar6 & (uint)unaff_r10) != 0) {
        if (piVar2 < unaff_r10) goto LAB_0c969eca;
        piVar2 = (int *)((int)piVar2 - (int)unaff_r10 * ((uint)piVar2 / (uint)unaff_r10));
        goto LAB_0c969eca;
      }
    }
    *(undefined4 *)(*unaff_r4 + ((uint)piVar2 & uVar6) * 4) = 0x2013db04;
    uVar23 = (uint)piVar2 & uVar6;
    piVar2 = (int *)*param_3;
    while (piVar20 = piVar2, piVar20 != (int *)0x0) {
      uVar18 = piVar20[1] & uVar6;
      if (uVar18 != uVar23) {
        if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar18 * 4) = param_3;
        }
        else {
          *param_3 = *piVar20;
          *piVar20 = **(int **)(*unaff_r4 + uVar18 * 4);
          **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar20;
          piVar20 = param_3;
          uVar18 = uVar23;
        }
      }
      uVar23 = uVar18;
      param_3 = piVar20;
      piVar2 = (int *)*piVar20;
    }
    goto LAB_0c9699b0;
  }
  fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar21 < (int *)0x2) {
    puVar16 = (undefined4 *)FUN_0c689664(8);
    iVar17 = *unaff_r4;
    *unaff_r4 = (int)puVar16;
    if (iVar17 != 0) {
      piVar21 = (int *)0x2;
      goto LAB_0c96990e;
    }
    piVar21 = (int *)0x2;
    *puVar16 = 0;
    unaff_r4[1] = 2;
LAB_0c969924:
    iVar17 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar17) = 0;
      iVar17 = iVar17 + 4;
    } while (iVar17 != (int)piVar21 * 4);
    piVar2 = (int *)unaff_r4[2];
    if (piVar2 == (int *)0x0) goto LAB_0c9699b0;
    uVar6 = (int)piVar21 - 1;
    piVar20 = (int *)piVar2[1];
    if ((uVar6 & (uint)piVar21) != 0) {
      if (piVar21 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar21 * ((uint)piVar20 / (uint)piVar21));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
      piVar22 = (int *)*piVar2;
joined_r0x0c969960:
      if (piVar22 != (int *)0x0) {
        do {
          piVar15 = piVar22;
          piVar14 = (int *)piVar15[1];
          if (piVar21 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
          }
          if (piVar14 != piVar20) {
            if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c969976;
            *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar2;
          }
          piVar22 = (int *)*piVar15;
          piVar20 = piVar14;
          piVar2 = piVar15;
          if ((int *)*piVar15 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9699b0;
    }
  }
  else {
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1;
    }
    if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c969d32;
LAB_0c9698f8:
    cVar26 = SBORROW4((int)piVar21,0x40000000);
    cVar25 = (int)(piVar21 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
    puVar16 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
    iVar17 = *unaff_r4;
    *unaff_r4 = (int)puVar16;
    if (iVar17 != 0) {
LAB_0c96990e:
      FUN_0c688864(iVar17,unaff_r4[1] << 2);
      puVar16 = (undefined4 *)*unaff_r4;
    }
    unaff_r4[1] = (int)piVar21;
    *puVar16 = 0;
    if (piVar21 != (int *)0x1) goto LAB_0c969924;
    piVar2 = (int *)unaff_r4[2];
    if (piVar2 == (int *)0x0) goto LAB_0c9699b0;
    uVar6 = 0;
    piVar20 = (int *)piVar2[1];
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & uVar6) * 4) = 0x2013db04;
  uVar23 = (uint)piVar20 & uVar6;
  piVar20 = (int *)*piVar2;
  while (piVar21 = piVar20, piVar21 != (int *)0x0) {
    uVar18 = piVar21[1] & uVar6;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar2;
      }
      else {
        *piVar2 = *piVar21;
        *piVar21 = **(int **)(*unaff_r4 + uVar18 * 4);
        **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar21;
        piVar21 = piVar2;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar2 = piVar21;
    piVar20 = (int *)*piVar21;
  }
LAB_0c9699b0:
  piVar20 = (int *)unaff_r4[1];
LAB_0c9699b4:
  piVar21 = (int *)((int)piVar20 + -1);
  piVar2 = (int *)unaff_r11[1];
  unaff_r10 = (int *)*unaff_r4;
  uVar6 = (uint)piVar20 & (uint)piVar21;
LAB_0c9699c4:
  if (uVar6 == 0) {
LAB_0c969c00:
    piVar2 = (int *)((uint)piVar2 & (uint)piVar21);
    puVar16 = (undefined4 *)unaff_r10[(int)piVar2];
    uVar6 = 0;
    param_3 = piVar21;
    if (puVar16 == (undefined4 *)0x0) goto LAB_0c969c0e;
LAB_0c9699e0:
    param_3 = (int *)*puVar16;
    *unaff_r11 = (int)param_3;
    *puVar16 = unaff_r11;
  }
  else {
    if (piVar20 <= piVar2) {
      piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
    }
    puVar16 = (undefined4 *)unaff_r10[(int)piVar2];
    param_3 = piVar21;
    if (puVar16 != (undefined4 *)0x0) goto LAB_0c9699e0;
LAB_0c969c0e:
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)piVar2 * 4) = 0x2013db04;
    if (*unaff_r11 != 0) {
      piVar2 = *(int **)(*unaff_r11 + 4);
      if (uVar6 == 0) {
        piVar2 = (int *)((uint)piVar2 & (uint)param_3);
      }
      else if (piVar20 <= piVar2) {
        piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar2] = (int)unaff_r11;
    }
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar14 = unaff_r9;
LAB_0c9688d6:
  unaff_r9 = piVar14;
  if (unaff_r5 != (int *)0x0) {
    unaff_r9 = piVar14 + 7;
    if (unaff_r9 != (int *)(unaff_r7 + 0x154)) goto FUN_0c968800;
    do {
      while (piVar2 = (int *)*unaff_r5, (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f) < 0) {
        FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
        FUN_0c688864(unaff_r5,0x24);
        unaff_r5 = piVar2;
        if (piVar2 == (int *)0x0) {
          if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
          goto LAB_0c968d10;
        }
      }
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    param_3 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar2 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar6 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar20 = (int *)((uint)piVar2 & uVar6);
      }
      else {
        piVar20 = piVar2;
        if (unaff_r5 <= piVar2) {
          piVar20 = (int *)((int)piVar2 - (int)unaff_r5 * ((uint)piVar2 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar20 << 2);
      piVar21 = *(int **)(*unaff_r4 + (int)piVar20 * 4);
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar2 == (int *)piVar21[1]) {
              param_3 = (int *)piVar21[2];
              if (piVar2 == param_3) goto joined_r0x0c968e44;
            }
            else {
              param_3 = (int *)((uint)piVar21[1] & uVar6);
              if (piVar20 != param_3) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar21[1];
            if (piVar2 == param_3) {
              param_3 = (int *)piVar21[2];
              if (piVar2 == param_3) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar20 != param_3) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
      }
    }
    piVar20 = (int *)FUN_0c689664(0x24);
    piVar21 = piVar20 + 2;
    unaff_r11 = unaff_r10;
    if (piVar21 != (int *)0x0) {
      iVar17 = unaff_r10[-6];
      piVar20[2] = unaff_r10[-7];
      iVar4 = unaff_r10[-5];
      piVar20[3] = iVar17;
      piVar20[4] = iVar4;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar20 + 5) = (char)((int)param_3 << 1);
          iVar17 = (int)piVar20 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)param_3,0x11);
          cVar25 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar21;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar17 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = *(uint *)(unaff_r7 + 0x18);
          piVar21 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar21[4] = (int)param_3;
          piVar21[5] = iVar17;
          piVar21[3] = uVar6 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar21;
        func_0x0ca00680(iVar17,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar21 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar17 = unaff_r10[-3];
        iVar4 = unaff_r10[-2];
        piVar20[5] = unaff_r10[-4];
        piVar20[6] = iVar17;
        piVar20[7] = iVar4;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar21 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)unaff_r5 * fVar27;
    piVar20[1] = (int)piVar2;
    *piVar20 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (unaff_r5 == (int *)0x0) {
        piVar21 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar17 = *unaff_r4;
LAB_0c968dfa:
      puVar16 = *(undefined4 **)(iVar17 + (int)unaff_r9);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar4 = unaff_r4[2];
      unaff_r4[2] = (int)piVar20;
      *piVar20 = iVar4;
      *(undefined4 *)(iVar17 + (int)unaff_r9) = 0x2013db04;
      if (*piVar20 != 0) {
        piVar2 = *(int **)(*piVar20 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar2 = (int *)((uint)piVar2 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)unaff_r5 * ((uint)piVar2 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar2] = (int)piVar20;
      }
    }
    else {
      piVar21 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
LAB_0c9691c4:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r9 < piVar21) {
        unaff_r9 = piVar21;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar17 = *unaff_r4;
        *unaff_r4 = (int)puVar16;
        if (iVar17 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar16 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar17 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while (iVar17 != (int)unaff_r9 * 4);
        piVar21 = (int *)unaff_r4[2];
        if (piVar21 != (int *)0x0) {
          param_3 = (int *)((int)unaff_r9 + -1);
          piVar22 = (int *)piVar21[1];
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar21;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar15[1];
                if (unaff_r9 <= piVar14) {
                  param_3 = (int *)((uint)piVar14 / (uint)unaff_r9);
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * (int)param_3);
                }
                if (piVar14 != piVar22) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar14] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar14] = (int)piVar21;
                }
                piVar19 = (int *)*piVar15;
                piVar22 = piVar14;
                piVar21 = piVar15;
                piVar15 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & (uint)param_3) * 4) = 0x2013db04;
          uVar6 = (uint)piVar22 & (uint)param_3;
          piVar22 = (int *)*piVar21;
          while (piVar15 = piVar22, piVar15 != (int *)0x0) {
            uVar23 = piVar15[1] & (uint)param_3;
            if (uVar23 != uVar6) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar15;
                uVar23 = uVar6;
                piVar15 = piVar21;
              }
            }
            uVar6 = uVar23;
            piVar21 = piVar15;
            piVar22 = (int *)*piVar15;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar26 = SBORROW4((int)unaff_r9,0x40000000);
          cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar17 = *unaff_r4;
            *unaff_r4 = (int)puVar16;
            if (iVar17 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar17,unaff_r4[1] << 2);
              puVar16 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar16 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar21 = (int *)unaff_r4[2];
            if (piVar21 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar22 = (int *)piVar21[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          piVar21 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar22 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar22) {
LAB_0c96959a:
              piVar21 = piVar22;
              if (unaff_r5 <= piVar22) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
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
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar2 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar26 = SBORROW4((int)piVar21,0x40000000);
            cVar25 = (int)(piVar21 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar22) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
              piVar22 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar22) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar22 <= unaff_r9) goto LAB_0c96982e;
            piVar21 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar21;
          puVar16 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
          iVar17 = *unaff_r4;
          piVar22 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar16;
          if (iVar17 == 0) {
            unaff_r4[1] = (int)piVar22;
          }
          else {
            iVar4 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar22;
            FUN_0c688864(iVar17,iVar4 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x1c);
            puVar16 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar22;
          }
          param_3 = (int *)0x0;
          *puVar16 = 0;
          if (piVar22 == (int *)0x1) {
            piVar21 = (int *)unaff_r4[2];
            if (piVar21 != (int *)0x0) {
              piVar15 = (int *)piVar21[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar17) = 0;
              iVar17 = iVar17 + 4;
            } while ((int)piVar21 * 4 - iVar17 != 0);
            piVar21 = (int *)unaff_r4[2];
            if (piVar21 != (int *)0x0) {
              param_3 = (int *)((int)piVar22 + -1);
              piVar15 = (int *)piVar21[1];
              if (((uint)param_3 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar15] = 0x2013db04;
                piVar14 = (int *)*piVar21;
joined_r0x0c96953a:
                if (piVar14 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar14[1];
                    if (piVar22 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar22 * ((uint)param_3 / (uint)piVar22));
                    }
                    if (param_3 != piVar15) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar21;
                    }
                    piVar19 = (int *)*piVar14;
                    piVar21 = piVar14;
                    piVar14 = piVar19;
                    piVar15 = param_3;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & (uint)param_3) * 4) = 0x2013db04;
              uVar6 = (uint)piVar15 & (uint)param_3;
              piVar22 = (int *)*piVar21;
              while (piVar15 = piVar22, piVar15 != (int *)0x0) {
                uVar23 = piVar15[1] & (uint)param_3;
                if (uVar23 != uVar6) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar15;
                    piVar15 = piVar21;
                    uVar23 = uVar6;
                  }
                }
                uVar6 = uVar23;
                piVar21 = piVar15;
                piVar22 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar17 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar2 = (int *)((uint)piVar2 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar2 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar2 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar2 - (int)unaff_r5 * ((uint)piVar2 / (uint)unaff_r5)) * 4);
      puVar16 = *(undefined4 **)(iVar17 + (int)unaff_r9);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar16;
      *piVar20 = (int)param_3;
      *puVar16 = piVar20;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar3 = uRam2cc9d19c;
  piVar20 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar2 = piRam2013daec;
  puVar16 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar3 = *puVar16;
  uVar7 = puVar16[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar7;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar2 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar20] = 0;
      piVar21 = piRam2013daf0;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar2 != piVar20);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar21 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar17 = *(int *)(unaff_r7 + 0x1c);
      pbVar5 = (byte *)(piVar21 + 2);
      FUN_0c15daf8(pbVar5,iVar17);
      piVar2 = (int *)(uint)*pbVar5;
      bVar24 = -1 < (int)piVar2 << 0x1f;
      if (bVar24) {
        piVar2 = (int *)(uint)(*pbVar5 >> 1);
      }
      *(undefined1 *)(piVar21 + 5) = *(undefined1 *)(iVar17 + 0xc);
      if (bVar24) {
        pbVar8 = (byte *)((int)piVar21 + 9);
      }
      else {
        piVar2 = (int *)piVar21[3];
        pbVar8 = (byte *)piVar21[4];
      }
      unaff_r10 = (int *)*piVar21;
      unaff_r5 = piVar2;
      if ((int *)0x3 < piVar2) {
        pbVar10 = pbVar8;
        piVar20 = piVar2;
        do {
          pbVar9 = pbVar10 + 4;
          piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                           (*(int *)pbVar10 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar2 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar2 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar2 + -1) & 0xfffffffc) + 4;
        piVar2 = piVar20;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar2 = (int *)((uint)piVar2 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar2 = (int *)(((uint)*pbVar8 ^ (uint)piVar2) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar2 = (int *)((uint)piVar2 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar6 = ((uint)piVar2 ^ (uint)piVar2 >> 0xd) * 0x5bd1e995;
      piVar20 = (int *)(uVar6 ^ uVar6 >> 0xf);
      piVar21[1] = (int)piVar20;
      piVar2 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar20 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar20 = (int *)0x1;
        }
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r4 < piVar20) {
          unaff_r4 = piVar20;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar2) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar21;
          piVar2 = (int *)FUN_0c689664(8);
          piVar21 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar20 = piRam2013dae8;
            piRam2013dae8 = piVar2;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar2;
          *piVar2 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar17 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
            piVar20 = piRam2013daf0;
            iVar17 = iVar17 + 4;
          } while (iVar17 != (int)unaff_r4 * 4);
          piVar2 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar6 = (int)unaff_r4 - 1;
            piVar22 = (int *)piRam2013daf0[1];
            if ((uVar6 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar22] = 0x2013daf0;
              piVar15 = (int *)*piVar20;
joined_r0x0c968bc0:
              piVar2 = piRam2013daec;
              if (piVar15 != (int *)0x0) {
                do {
                  piVar2 = (int *)piVar15[1];
                  if (unaff_r4 <= piVar2) {
                    piVar2 = (int *)((int)piVar2 - (int)unaff_r4 * ((uint)piVar2 / (uint)unaff_r4));
                  }
                  if (piVar2 != piVar22) {
                    if (piRam2013dae8[(int)piVar2] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar2] = (int)piVar20;
                  }
                  piVar14 = (int *)*piVar15;
                  piVar20 = piVar15;
                  piVar15 = piVar14;
                  piVar22 = piVar2;
                  piVar2 = piRam2013daec;
                  if (piVar14 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar20 = piRam2013daf0;
            piRam2013dae8[(uint)piVar22 & uVar6] = 0x2013daf0;
            uVar23 = (uint)piVar22 & uVar6;
            piVar2 = (int *)*piVar20;
            while (piVar22 = piVar2, piVar2 = piRam2013daec, piVar22 != (int *)0x0) {
              uVar18 = piVar22[1] & uVar6;
              if (uVar18 != uVar23) {
                if (piRam2013dae8[uVar18] == 0) {
                  piRam2013dae8[uVar18] = (int)piVar20;
                }
                else {
                  *piVar20 = *piVar22;
                  *piVar22 = *(int *)piRam2013dae8[uVar18];
                  *(int **)piRam2013dae8[uVar18] = piVar22;
                  piVar22 = piVar20;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar20 = piVar22;
              piVar2 = (int *)*piVar22;
            }
          }
        }
        else {
LAB_0c968b36:
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar21;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar21 = *(int **)(unaff_r7 + 0x18);
            piVar2 = piRam2013daec;
          }
          if (piVar2 < unaff_r4) {
            cVar26 = SBORROW4((int)unaff_r4,0x40000000);
            cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar21;
            if (unaff_r4 < (int *)0x40000000) {
              piVar2 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar21 = *(int **)(unaff_r7 + 0x18);
              bVar24 = piRam2013dae8 != (int *)0x0;
              piVar20 = piRam2013dae8;
              piRam2013dae8 = piVar2;
              if (bVar24) {
LAB_0c968b62:
                piVar2 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar21;
                FUN_0c688864(piVar20,(int)piVar2 << 2);
                piVar21 = *(int **)(unaff_r7 + 0x18);
              }
              uVar6 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar2 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar22 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar2) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar6 = (int)piVar2 - 1;
        piVar20 = (int *)piVar21[1];
        uVar23 = (uint)piVar2 & uVar6;
        piVar22 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar6 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar6;
      *(uint *)(unaff_r7 + 0x14) = uVar6;
      piVar22 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar15 = (int *)(uVar6 & (uint)piVar20);
      }
      else {
        piVar15 = piVar20;
        if (piVar2 <= piVar20) {
          piVar15 = (int *)((int)piVar20 - (int)piVar2 * ((uint)piVar20 / (uint)piVar2));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar15] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar15], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar6;
        *(int **)(unaff_r7 + 0xc) = piVar21;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar22;
        do {
          piVar22 = (int *)unaff_r5[1];
          if (piVar20 != piVar22) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar15 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar22 = (int *)unaff_r5[1];
              } while (piVar20 != piVar22);
            }
            else {
              do {
                if (piVar2 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar2 * ((uint)piVar22 / (uint)piVar2));
                }
                if ((piVar15 != piVar22) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar22 = (int *)unaff_r5[1];
              } while (piVar20 != piVar22);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar6 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar6 != *pbVar5 >> 1) goto LAB_0c968aca;
            iVar17 = (int)piVar21 + 9;
LAB_0c96989a:
            if (uVar6 != 0) {
              pcVar12 = (char *)(iVar17 + -1);
              piVar22 = unaff_r5 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar22 != *pcVar12) break;
                if ((int)unaff_r5 + (uVar6 - (int)piVar22) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar6 = unaff_r5[3];
          if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar21[3] == uVar6) {
              iVar17 = piVar21[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar4 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar6 == *pbVar5 >> 1) {
            iVar4 = unaff_r5[4];
            iVar17 = (int)piVar21 + 9;
FUN_0c968ac0:
            iVar17 = FUN_0c130b48(iVar4,iVar17);
            if (iVar17 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar6 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar22 = *(int **)(unaff_r7 + 4);
        piVar21 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar27 = (float)piVar2 * fRam2013daf8;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar2 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar2 * ((uint)piVar20 / (uint)piVar2));
        }
        piVar22 = (int *)piVar22[(int)piVar20];
        if (piVar22 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar21 = *piVar22;
        *piVar22 = (int)piVar21;
      }
      else {
        unaff_r4 = (int *)((int)piVar2 * 2);
        if (piVar2 < (int *)0x3) goto LAB_0c969cca;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar2) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar2) &&
           (param_3 = (int *)((int)piVar2 + -1), ((uint)param_3 & (uint)piVar2) == 0)) {
          if ((int *)0x1 < piVar20) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
            piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r4 < piVar20) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          param_3 = piVar20;
          if (piVar20 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar21;
          piVar22 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar20 = piRam2013daec;
          piVar2 = piRam2013dae8;
          piVar21 = *(int **)(unaff_r7 + 0x18);
          bVar24 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar22;
          if (bVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar21;
            FUN_0c688864(piVar2,(int)piVar20 << 2);
            piVar21 = *(int **)(unaff_r7 + 0x18);
          }
          uVar6 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar2 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar20 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar22 = piRam2013daf0;
              piRam2013dae8[(uint)piVar20 & uVar6] = 0x2013daf0;
              uVar23 = (uint)piVar20 & uVar6;
              piVar2 = (int *)*piVar22;
              while (piVar20 = piVar2, piVar2 = piRam2013daec, piVar20 != (int *)0x0) {
                uVar18 = piVar20[1] & uVar6;
                if (uVar18 != uVar23) {
                  if (piRam2013dae8[uVar18] == 0) {
                    piRam2013dae8[uVar18] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar20;
                    *piVar20 = *(int *)piRam2013dae8[uVar18];
                    *(int **)piRam2013dae8[uVar18] = piVar20;
                    piVar20 = piVar22;
                    uVar18 = uVar23;
                  }
                }
                uVar23 = uVar18;
                piVar22 = piVar20;
                piVar2 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
              piVar22 = piRam2013daf0;
              iVar17 = iVar17 + 4;
            } while ((int)unaff_r5 * 4 - iVar17 != 0);
            piVar2 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar6 = (int)unaff_r5 - 1;
              piVar20 = (int *)piRam2013daf0[1];
              if ((uVar6 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar20] = 0x2013daf0;
              piVar15 = (int *)*piVar22;
              piVar2 = piRam2013daec;
              while (piVar14 = piVar15, piRam2013daec = piVar2, piVar14 != (int *)0x0) {
                piVar2 = (int *)piVar14[1];
                if (unaff_r5 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)unaff_r5 * ((uint)piVar2 / (uint)unaff_r5));
                }
                if (piVar2 != piVar20) {
                  if (piRam2013dae8[(int)piVar2] == 0) {
                    piRam2013dae8[(int)piVar2] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar14;
                    *piVar14 = *(int *)piRam2013dae8[(int)piVar2];
                    *(int **)piRam2013dae8[(int)piVar2] = piVar14;
                    piVar14 = piVar22;
                    piVar2 = piVar20;
                  }
                }
                piVar20 = piVar2;
                piVar2 = piRam2013daec;
                piVar22 = piVar14;
                piVar15 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar21;
        piVar20 = (int *)FUN_0c14b6ec(piVar20);
        piVar21 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar20) {
LAB_0c969d7e:
          bVar24 = piVar2 <= piVar20;
          unaff_r5 = piVar20;
          piVar2 = piRam2013daec;
          if (bVar24) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar20 = piRam2013daec;
        piVar2 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar24 = piRam2013dae8 != (int *)0x0;
        piVar22 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar24) {
          *(int **)(unaff_r7 + 0x18) = piVar21;
          FUN_0c688864(piVar2,(int)piVar20 << 2);
          piVar21 = *(int **)(unaff_r7 + 0x18);
          piVar22 = piRam2013dae8;
        }
        piVar2 = (int *)0x0;
        uVar6 = 0xffffffff;
        piVar20 = (int *)piVar21[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar20 = (int *)((uint)piVar20 & uVar6);
        piVar22 = (int *)piVar22[(int)piVar20];
        uVar23 = 0;
        if (piVar22 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar21 = (int)piRam2013daf0;
        piRam2013daf0 = piVar21;
        piRam2013dae8[(int)piVar20] = 0x2013daf0;
        if (*piVar21 != 0) {
          piVar20 = *(int **)(*piVar21 + 4);
          if (uVar23 == 0) {
            piVar20 = (int *)((uint)piVar20 & uVar6);
          }
          else if (piVar2 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar2 * ((uint)piVar20 / (uint)piVar2));
          }
          piRam2013dae8[(int)piVar20] = (int)piVar21;
        }
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar17 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar17;
      if (unaff_r10 == (int *)0x0) {
        if (iVar17 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar21 = unaff_r10;
      if (iVar17 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar5 = pbVar8;
  piVar2 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar8 + 3);
  pbVar5 = *(byte **)(pbVar8 + 7);
  uVar6 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar5 + (uVar23 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar5;
  uVar18 = uVar23;
  do {
    pbVar11 = pbVar10 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar6 = uVar23 & 3;
  if (uVar6 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar6 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    unaff_r9 = piVar2;
    if (uVar6 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar9 ^ uVar18) * 0x5bd1e995;
    unaff_r9 = piVar2;
LAB_0c968ebe:
    piVar20 = piRam2013daec;
    uVar6 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar6 ^ uVar6 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar18 = (int)piRam2013daec - 1;
      uVar6 = (uint)piRam2013daec & uVar18;
      *(uint *)(unaff_r7 + 0x14) = uVar6;
      if (uVar6 == 0) {
        piVar2 = (int *)((uint)unaff_r4 & uVar18);
      }
      else {
        piVar2 = unaff_r4;
        if (piVar20 <= unaff_r4) {
          piVar2 = (int *)((int)unaff_r4 - (int)piVar20 * ((uint)unaff_r4 / (uint)piVar20));
        }
      }
      piVar21 = (int *)piRam2013dae8[(int)piVar2];
      *(int *)(unaff_r7 + 0x18) = (int)piVar2 << 2;
      unaff_r9 = piVar2;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar5;
        do {
          piVar22 = (int *)piVar21[1];
          if (unaff_r4 != piVar22) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar2 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968f50;
                piVar22 = (int *)piVar21[1];
              } while (unaff_r4 != piVar22);
            }
            else {
              do {
                if (piVar20 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                }
                if ((piVar2 != piVar22) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c968f50;
                piVar22 = (int *)piVar21[1];
              } while (unaff_r4 != piVar22);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar21[3] == uVar23) &&
               (iVar17 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23),
               iVar17 == 0)) {
LAB_0c969046:
              iVar17 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar23 == bVar1 >> 1) {
            if (uVar23 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar22 = piVar21 + 2;
            while( true ) {
              piVar22 = (int *)((int)piVar22 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar22 != *pcVar12) break;
              if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar21 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar21 + 2;
    iVar17 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar17 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        unaff_r9 = *(int **)(iVar17 + 3);
        uVar3 = *(undefined4 *)(iVar17 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar21 + 2) = (char)((int)unaff_r9 << 1);
          iVar4 = (int)piVar21 + 9;
        }
        else {
          cVar26 = SCARRY4((int)unaff_r9,0x11);
          cVar25 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar17;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar17 = *(int *)(unaff_r7 + 0xc);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar6 = *(uint *)(unaff_r7 + 0x14);
          piVar21[4] = iVar4;
          piVar21[2] = uVar6 | 1;
          piVar21[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar17;
        func_0x0ca00680(iVar4,uVar3,(int)unaff_r9 + 1);
        iVar17 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar4 = *(int *)(iVar17 + 3);
        iVar13 = *(int *)(iVar17 + 7);
        *unaff_r5 = *(int *)(iVar17 + -1);
        piVar21[3] = iVar4;
        piVar21[4] = iVar13;
      }
      *(undefined1 *)(piVar21 + 5) = *(undefined1 *)(iVar17 + 0xb);
    }
    fVar27 = fRam2013daf8;
    fVar29 = (float)(uRam2013daf4 + 1);
    fVar28 = (float)piVar20 * fRam2013daf8;
    piVar21[1] = (int)unaff_r4;
    *piVar21 = 0;
    piVar2 = unaff_r9;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (piVar20 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar4 = *(int *)(unaff_r7 + 0x18);
      piVar15 = piRam2013dae8;
LAB_0c968fb8:
      piVar22 = *(int **)((int)piVar15 + iVar4);
      if (piVar22 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar21 = (int)piRam2013daf0;
      piRam2013daf0 = piVar21;
      *(undefined4 *)((int)piVar15 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar21 != 0) {
        piVar22 = *(int **)(*piVar21 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
        }
        piRam2013dae8[(int)piVar22] = (int)piVar21;
      }
    }
    else {
      piVar22 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c96905e:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < piVar22) {
        unaff_r5 = piVar22;
      }
      if (unaff_r5 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          unaff_r5 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar17;
        piVar20 = (int *)FUN_0c689664(8);
        iVar17 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar22 = piRam2013dae8;
          piRam2013dae8 = piVar20;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar20;
        *piVar20 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
          piVar20 = piRam2013daf0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r5 * 4 - iVar4 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar6 = (int)unaff_r5 - 1;
          piVar22 = (int *)piRam2013daf0[1];
          if ((uVar6 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar22] = 0x2013daf0;
            piVar15 = (int *)*piVar20;
joined_r0x0c96910c:
            if (piVar15 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar15[1];
                if (unaff_r5 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5))
                  ;
                }
                if (piVar14 != piVar22) {
                  if (piRam2013dae8[(int)piVar14] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar14] = (int)piVar20;
                }
                piVar19 = (int *)*piVar15;
                piVar20 = piVar15;
                piVar15 = piVar19;
                piVar22 = piVar14;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar20 = piRam2013daf0;
          piRam2013dae8[(uint)piVar22 & uVar6] = 0x2013daf0;
          uVar23 = (uint)piVar22 & uVar6;
          piVar22 = (int *)*piVar20;
          while (piVar15 = piVar22, piVar15 != (int *)0x0) {
            uVar18 = piVar15[1] & uVar6;
            if (uVar18 != uVar23) {
              if (piRam2013dae8[uVar18] == 0) {
                piRam2013dae8[uVar18] = (int)piVar20;
              }
              else {
                *piVar20 = *piVar15;
                *piVar15 = *(int *)piRam2013dae8[uVar18];
                *(int **)piRam2013dae8[uVar18] = piVar15;
                piVar15 = piVar20;
                uVar18 = uVar23;
              }
            }
            uVar23 = uVar18;
            piVar20 = piVar15;
            piVar22 = (int *)*piVar15;
          }
        }
      }
      else {
        param_3 = (int *)((int)unaff_r5 + -1);
        if (((uint)param_3 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar17;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar17 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar17;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar20 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar17 = *(int *)(unaff_r7 + 0x18);
          bVar24 = piRam2013dae8 != (int *)0x0;
          piVar22 = piRam2013dae8;
          piRam2013dae8 = piVar20;
          if (bVar24) {
LAB_0c9690ac:
            piVar20 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar17;
            FUN_0c688864(piVar22,(int)piVar20 << 2);
            iVar17 = *(int *)(unaff_r7 + 0x18);
          }
          uVar6 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar22 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar20 = piRam2013daec;
          if (unaff_r5 < piRam2013daec) {
            fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar17;
              piVar2 = (int *)FUN_0c14b6ec();
              iVar17 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar2) {
LAB_0c96946e:
                unaff_r9 = piVar2;
                if (piVar20 <= piVar2) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar22 = piRam2013daec;
                piVar20 = piRam2013dae8;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar24 = piRam2013dae8 != (int *)0x0;
                  piVar15 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar24) {
                    *(int *)(unaff_r7 + 0x18) = iVar17;
                    FUN_0c688864(piVar20,(int)piVar22 << 2);
                    iVar17 = *(int *)(unaff_r7 + 0x18);
                    piVar15 = piRam2013dae8;
                  }
                  iVar4 = (int)unaff_r4 << 2;
                  piVar20 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar4;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar22) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
                piVar2 = (int *)(1 << ((uint)param_3 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar2) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar22 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar17;
            piVar22 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar20 = piRam2013daec;
            piVar2 = piRam2013dae8;
            iVar17 = *(int *)(unaff_r7 + 0x18);
            bVar24 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar22;
            if (bVar24) {
              *(int *)(unaff_r7 + 0x18) = iVar17;
              FUN_0c688864(piVar2,(int)piVar20 << 2);
              iVar17 = *(int *)(unaff_r7 + 0x18);
            }
            uVar6 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar2 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar20 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
                piVar22 = piRam2013daf0;
                iVar4 = iVar4 + 4;
              } while ((int)unaff_r9 * 4 != iVar4);
              if (piRam2013daf0 != (int *)0x0) {
                uVar6 = (int)unaff_r9 - 1;
                piVar20 = (int *)piRam2013daf0[1];
                if ((uVar6 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r9 * ((uint)piVar20 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar20] = 0x2013daf0;
                  piVar15 = (int *)*piVar22;
joined_r0x0c96940e:
                  if (piVar15 != (int *)0x0) {
                    do {
                      piVar14 = (int *)piVar15[1];
                      if (unaff_r9 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                      }
                      if (piVar14 != piVar20) {
                        if (piRam2013dae8[(int)piVar14] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar14] = (int)piVar22;
                      }
                      piVar19 = (int *)*piVar15;
                      piVar22 = piVar15;
                      piVar15 = piVar19;
                      piVar20 = piVar14;
                      if (piVar19 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar22 = piRam2013daf0;
                piRam2013dae8[(uint)piVar20 & uVar6] = 0x2013daf0;
                uVar23 = (uint)piVar20 & uVar6;
                piVar20 = (int *)*piVar22;
                while (piVar15 = piVar20, piVar15 != (int *)0x0) {
                  uVar18 = piVar15[1] & uVar6;
                  if (uVar18 != uVar23) {
                    if (piRam2013dae8[uVar18] == 0) {
                      piRam2013dae8[uVar18] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar15;
                      *piVar15 = *(int *)piRam2013dae8[uVar18];
                      *(int **)piRam2013dae8[uVar18] = piVar15;
                      piVar15 = piVar22;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  piVar22 = piVar15;
                  piVar20 = (int *)*piVar15;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar20 = piRam2013daec;
      piVar15 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar4 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar4;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar4 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar4 * 4;
      piVar22 = (int *)piVar15[iVar4];
      if (piVar22 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar21 = *piVar22;
      *piVar22 = (int)piVar21;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    pbVar8 = (byte *)(iVar17 + 0x10);
    unaff_r9 = piVar2;
    if (iVar4 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar5 = pbVar8;
    if ((int)((uint)*(byte *)(iVar17 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar5;
    uVar6 = uVar23;
    if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar6;
    pbVar9 = pbVar5;
    uVar23 = uVar6;
    if (uVar6 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c969976:
  *piVar2 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar15;
  piVar22 = (int *)*piVar2;
  goto joined_r0x0c969960;
FUN_0c968800:
  unaff_r6 = unaff_r5 + 2;
  unaff_r5[2] = *piVar14;
  param_1 = unaff_r5 + 5;
  unaff_r5[3] = piVar14[1];
  param_2 = piVar14 + 3;
  unaff_r5[4] = piVar14[2];
  unaff_r11 = unaff_r5;
  goto code_r0x0c968820;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar2 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar21 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar14] = piVar15;
  piVar15 = (int *)*piVar21;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar21 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar14;
  piVar14 = (int *)*piVar21;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar20 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar2];
  *(int **)piRam2013dae8[(int)piVar2] = piVar15;
  piVar15 = (int *)*piVar20;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar22 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar14];
  *(int **)piRam2013dae8[(int)piVar14] = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar20 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar14];
  *(int **)piRam2013dae8[(int)piVar14] = piVar15;
  piVar15 = (int *)*piVar20;
  goto joined_r0x0c96910c;
LAB_0c96a488:
  FUN_0c688864(piVar20,0x24);
  piVar20 = piVar2;
  do {
    if (piVar20 == (int *)0x0) {
LAB_0c96a4b8:
      iVar17 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar17 != 0) {
        FUN_0c688864(iVar17,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar2 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
    FUN_0c688864(piVar20,0x24);
    piVar20 = piVar2;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar2 = (int *)*unaff_r10;
  while( true ) {
    piVar20 = piVar2;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 2);
    piVar2 = (int *)*piVar20;
    unaff_r10 = piVar20;
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar3 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar3 = uRam2013dae4;
  }
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar3;
  if ((int)param_3 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar17 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar2 = (int *)heapcheck();
        if (cVar25 == cVar26) {
          if (cVar26 == '\0') {
            func_0x0cd64a0c();
            piVar2 = extraout_r1;
LAB_0c969eca:
            *(undefined4 *)(*unaff_r4 + (int)piVar2 * 4) = 0x2013db04;
            piVar20 = (int *)*param_3;
            while (piVar21 = piVar20, piVar21 != (int *)0x0) {
              piVar22 = (int *)piVar21[1];
              if (unaff_r10 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r10 * ((uint)piVar22 / (uint)unaff_r10))
                ;
              }
              if (piVar22 != piVar2) {
                if (*(int *)(*unaff_r4 + (int)piVar22 * 4) == 0) {
                  *(int **)(*unaff_r4 + (int)piVar22 * 4) = param_3;
                }
                else {
                  *param_3 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar21;
                  piVar22 = piVar2;
                  piVar21 = param_3;
                }
              }
              piVar2 = piVar22;
              param_3 = piVar21;
              piVar20 = (int *)*piVar21;
            }
            goto LAB_0c9699b0;
          }
          piVar2 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar4 = *piVar2;
        *(int *)((int)register0x00000054 + 0x14) = piVar2[4];
        iVar17 = piVar2[3];
        piVar2[4] = 0x3f800000;
        *piVar2 = 0;
        uVar6 = piVar2[1];
        piVar20 = (int *)piVar2[2];
        piVar2[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar4;
        *(uint *)((int)register0x00000054 + 8) = uVar6;
        piVar2[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar20;
        piVar2[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar17;
        if (iVar17 != 0) {
          uVar23 = piVar20[1];
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar23 = uVar23 & uVar6 - 1;
          }
          else if (uVar6 <= uVar23) {
            uVar23 = uVar23 - uVar6 * (uVar23 / uVar6);
          }
          *(undefined1 **)(iVar4 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar2[3] != 0) {
            uVar6 = piVar2[1];
            uVar23 = *(uint *)(piVar2[2] + 4);
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar23 = uVar23 & uVar6 - 1;
            }
            else if (uVar6 <= uVar23) {
              uVar23 = uVar23 - uVar6 * (uVar23 / uVar6);
            }
            *(int **)(*piVar2 + uVar23 * 4) = piVar2 + 2;
          }
          piVar20 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar20 == (int *)0x0) goto LAB_0c96a4b8;
        piVar2 = (int *)*piVar20;
        if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar17 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar17;
    }
    func_0x0ca00680(iVar17,uVar3,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar3;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


