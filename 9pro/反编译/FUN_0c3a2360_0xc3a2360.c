// FUN_0c3a2360 @ 0xc3a2360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a2360(int *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *unaff_r4;
  uint unaff_r5;
  byte *pbVar18;
  uint *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *puVar19;
  uint *puVar20;
  uint unaff_r10;
  uint uVar21;
  uint unaff_r11;
  uint *in_r12;
  uint uVar22;
  char in_ZR;
  float fVar23;
  float fVar24;
  float fVar25;
  
  do {
    if (in_ZR == '\0') {
      uVar6 = param_3[1];
      uVar9 = param_3[2];
      uVar13 = param_3[3];
      *in_r12 = *param_3;
      in_r12[1] = uVar6;
      in_r12[2] = uVar9;
      in_r12[3] = uVar13;
    }
    *param_1 = 0;
    fVar24 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)unaff_r5 * fVar24;
    param_1[1] = unaff_r8;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (unaff_r5 == 0)) {
      if (unaff_r5 < 3) {
        uVar6 = 0;
      }
      else if ((unaff_r5 - 1 & unaff_r5) == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      uVar9 = (uVar6 ^ 1) + unaff_r5 * 2;
      fVar23 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar6 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar6 < uVar9) {
        uVar6 = uVar9;
      }
      FUN_0c37ee90(0x200d60c0,uVar6);
      unaff_r5 = unaff_r4[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r10 = unaff_r8 & unaff_r5 - 1;
      }
      else {
        unaff_r10 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r10 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
    }
    iVar10 = *unaff_r4;
    piVar14 = *(int **)(iVar10 + unaff_r10 * 4);
    if (piVar14 == (int *)0x0) {
      iVar15 = unaff_r4[2];
      unaff_r4[2] = (int)param_1;
      *param_1 = iVar15;
      *(undefined4 *)(iVar10 + unaff_r10 * 4) = 0x200d60c8;
      if (*param_1 != 0) {
        uVar6 = *(uint *)(*param_1 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar6 = uVar6 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar6) {
          uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar6 * 4) = param_1;
      }
    }
    else {
      *param_1 = *piVar14;
      *piVar14 = (int)param_1;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    while( true ) {
      param_3 = unaff_r6;
      unaff_r6 = param_3 + 4;
      if ((uint *)(unaff_r7 + 200) == param_3) {
        *(undefined4 *)(unaff_r7 + 0x38) = 0x2717;
        *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c41e803;
        *(undefined4 *)(unaff_r7 + 0x28) = 0x2733;
        *(undefined **)(unaff_r7 + 0x40) = &UNK_0c41e34f;
        *(undefined4 *)(unaff_r7 + 0x48) = 0x2735;
        uVar3 = _FUN_0c3a21dc;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0xc420f31;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        *(undefined **)(unaff_r7 + 0x50) = &UNK_0c41e421;
        *(undefined4 *)(unaff_r7 + 0x58) = 0x2734;
        *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c41e477;
        *(undefined **)(unaff_r7 + 0x30) = &UNK_0c41e2d5;
        *(undefined **)(unaff_r7 + 0x60) = &UNK_0c41e379;
        *(undefined4 *)(unaff_r7 + 0x68) = 0x2737;
        *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c41e2ff;
        *(undefined1 *)(unaff_r7 + 0x34) = 2;
        *(undefined **)(unaff_r7 + 0x70) = &UNK_0c41e3a3;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x2722;
        *(undefined1 *)(unaff_r7 + 0x44) = 2;
        *(undefined4 *)(unaff_r7 + 0x7c) = 0xc420f49;
        *(undefined1 *)(unaff_r7 + 0x54) = 2;
        *(undefined **)(unaff_r7 + 0x80) = &UNK_0c41e44d;
        *(undefined4 *)(unaff_r7 + 0x88) = 0x276b;
        *(undefined1 *)(unaff_r7 + 100) = 2;
        *(undefined **)(unaff_r7 + 0x8c) = &UNK_0c41e4c3;
        *(undefined1 *)(unaff_r7 + 0x74) = 2;
        *(undefined **)(unaff_r7 + 0x90) = &UNK_0c41e3cd;
        *(undefined4 *)(unaff_r7 + 0x98) = 0x2744;
        *(undefined1 *)(unaff_r7 + 0x84) = 2;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0xc420fe1;
        *(undefined1 *)(unaff_r7 + 0x94) = 2;
        *(undefined **)(unaff_r7 + 0xa0) = &UNK_0c41dff3;
        *(undefined1 *)(unaff_r7 + 0xa4) = 2;
        *(undefined4 *)(unaff_r7 + 0xa8) = 0x273e;
        *(undefined4 *)(unaff_r7 + 0xac) = 0xc420ff1;
        *(undefined1 *)(unaff_r7 + 0xb4) = 2;
        *(undefined **)(unaff_r7 + 0xb0) = &UNK_0c41e013;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2726;
        *(undefined1 *)(unaff_r7 + 0xc4) = 2;
        *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c41e49d;
        uVar6 = uRam200d626c;
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c41e3f7;
        if (uVar6 != 0) {
          piVar14 = (int *)columnReverse(0x200d6268);
          *(undefined4 *)(unaff_r7 + 0x10) = 0xb;
          puVar19 = (uint *)(unaff_r7 + 0x28);
          goto LAB_0c3a20cc;
        }
        puVar19 = (uint *)(unaff_r7 + 0x28);
        goto LAB_0c3a25e4;
      }
      unaff_r5 = unaff_r4[1];
      unaff_r8 = *param_3;
      if (unaff_r5 == 0) break;
      uVar6 = unaff_r5 - 1;
      if ((unaff_r5 & uVar6) == 0) {
        unaff_r10 = unaff_r8 & uVar6;
      }
      else {
        unaff_r10 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r10 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
      piVar14 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar14 == (int *)0x0) break;
      piVar14 = (int *)*piVar14;
      while( true ) {
        if (piVar14 == (int *)0x0) goto LAB_0c3a2350;
        uVar9 = piVar14[1];
        if (unaff_r8 != uVar9) {
          if ((unaff_r5 & uVar6) == 0) {
            uVar9 = uVar9 & uVar6;
          }
          else if (unaff_r5 <= uVar9) {
            uVar9 = uVar9 - unaff_r5 * (uVar9 / unaff_r5);
          }
          if (unaff_r10 != uVar9) goto LAB_0c3a2350;
        }
        if (unaff_r8 == piVar14[2]) break;
        piVar14 = (int *)*piVar14;
      }
    }
LAB_0c3a2350:
    *(uint **)(unaff_r7 + 0x10) = param_3;
    param_1 = (int *)FUN_0c4916d8(0x18);
    in_r12 = (uint *)(param_1 + 2);
    in_ZR = in_r12 == (uint *)0x0;
    if (!(bool)in_ZR) {
      param_3 = *(uint **)(unaff_r7 + 0x10);
    }
  } while( true );
LAB_0c3a20cc:
  if (piVar14 == (int *)0x0) goto LAB_0c3a20dc;
  iVar10 = *(int *)(unaff_r7 + 0x10) + -1;
  *(int *)(unaff_r7 + 0x10) = iVar10;
  if (iVar10 == 0) {
    puVar19 = (uint *)(unaff_r7 + 200);
    goto LAB_0c3a20dc;
  }
  uVar9 = *puVar19;
  piVar14[2] = uVar9;
  uVar6 = puVar19[2];
  piVar14[3] = puVar19[1];
  piVar14[4] = uVar6;
  uVar6 = puVar19[3];
  piVar14[1] = uVar9;
  *(char *)(piVar14 + 5) = (char)uVar6;
  *(int *)(unaff_r7 + 0xc) = *piVar14;
  if (uRam200d626c != 0) {
    uVar6 = uRam200d626c - 1;
    if ((uRam200d626c & uVar6) == 0) {
      uVar9 = uVar9 & uVar6;
    }
    else if (uRam200d626c <= uVar9) {
      uVar9 = uVar9 - uRam200d626c * (uVar9 / uRam200d626c);
    }
    piVar17 = *(int **)(iRam200d6268 + uVar9 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar13 = piVar17[1];
        if ((uRam200d626c & uVar6) == 0) {
          uVar13 = uVar13 & uVar6;
        }
        else if (uRam200d626c <= uVar13) {
          uVar13 = uVar13 - uRam200d626c * (uVar13 / uRam200d626c);
        }
        if (uVar9 != uVar13) break;
        if (piVar17[2] == piVar14[2]) goto LAB_0c3a24a8;
      }
    }
  }
  fVar23 = (float)(iRam200d6274 + 1);
  fVar24 = (float)uRam200d626c * fRam200d6278;
  if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uRam200d626c == 0))
  {
    if (uRam200d626c < 3) {
      uVar6 = 0;
    }
    else if ((uRam200d626c - 1 & uRam200d626c) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar9 = (uVar6 ^ 1) + uRam200d626c * 2;
    fVar23 = (float)FUN_0c488238(fVar23 / fRam200d6278);
    uVar6 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar6 < uVar9) {
      uVar6 = uVar9;
    }
    FUN_0c37ee90(0x200d6268,uVar6);
  }
  uVar6 = uRam200d626c;
  uVar13 = piVar14[1];
  uVar9 = uRam200d626c - 1;
  uVar21 = uRam200d626c & uVar9;
  if (uVar21 == 0) {
    uVar13 = uVar13 & uVar9;
  }
  else if (uRam200d626c <= uVar13) {
    uVar13 = uVar13 - uRam200d626c * (uVar13 / uRam200d626c);
  }
  piVar17 = *(int **)(iRam200d6268 + uVar13 * 4);
  if (piVar17 == (int *)0x0) {
    *piVar14 = (int)piRam200d6270;
    piRam200d6270 = piVar14;
    *(undefined4 *)(iRam200d6268 + uVar13 * 4) = 0x200d6270;
    if (*piVar14 != 0) {
      uVar13 = *(uint *)(*piVar14 + 4);
      if (uVar21 == 0) {
        uVar13 = uVar13 & uVar9;
      }
      else if (uVar6 <= uVar13) {
        uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
      }
      *(int **)(iRam200d6268 + uVar13 * 4) = piVar14;
    }
  }
  else {
    *piVar14 = *piVar17;
    *piVar17 = (int)piVar14;
  }
  iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
  piVar14 = *(int **)(unaff_r7 + 0xc);
  puVar19 = puVar19 + 4;
  goto LAB_0c3a20cc;
LAB_0c3a20dc:
  FUN_0c422c70(piVar14);
LAB_0c3a25e4:
  puVar20 = puVar19;
  uVar6 = uRam200d626c;
  if ((uint *)(unaff_r7 + 200) != puVar20) {
    uVar9 = *puVar20;
    puVar19 = puVar20 + 4;
    if (uRam200d626c != 0) {
      uVar13 = uRam200d626c - 1;
      if ((uRam200d626c & uVar13) == 0) {
        unaff_r11 = uVar9 & uVar13;
      }
      else {
        unaff_r11 = uVar9;
        if (uRam200d626c <= uVar9) {
          unaff_r11 = uVar9 - uRam200d626c * (uVar9 / uRam200d626c);
        }
      }
      piVar14 = *(int **)(iRam200d6268 + unaff_r11 * 4);
      if (piVar14 != (int *)0x0) {
        for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar21 = piVar14[1];
          if (uVar9 != uVar21) {
            if ((uRam200d626c & uVar13) == 0) {
              uVar21 = uVar21 & uVar13;
            }
            else if (uRam200d626c <= uVar21) {
              uVar21 = uVar21 - uRam200d626c * (uVar21 / uRam200d626c);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar9 == piVar14[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar20;
    piVar14 = (int *)FUN_0c4916d8(0x18);
    if (piVar14 + 2 != (int *)0x0) {
      piVar17 = *(int **)(unaff_r7 + 0x10);
      iVar10 = piVar17[1];
      iVar15 = piVar17[2];
      iVar16 = piVar17[3];
      piVar14[2] = *piVar17;
      piVar14[3] = iVar10;
      piVar14[4] = iVar15;
      piVar14[5] = iVar16;
    }
    *piVar14 = 0;
    fVar23 = fRam200d6278;
    fVar24 = (float)(iRam200d6274 + 1);
    fVar25 = (float)uVar6 * fRam200d6278;
    piVar14[1] = uVar9;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar6 == 0)) {
      if (uVar6 < 3) {
        uVar13 = 0;
      }
      else if ((uVar6 - 1 & uVar6) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar6 * 2;
      fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar6 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar6 < uVar13) {
        uVar6 = uVar13;
      }
      FUN_0c37ee90(0x200d6268,uVar6);
      uVar6 = uRam200d626c;
      if ((uRam200d626c & uRam200d626c - 1) == 0) {
        unaff_r11 = uVar9 & uRam200d626c - 1;
      }
      else {
        unaff_r11 = uVar9;
        if (uRam200d626c <= uVar9) {
          unaff_r11 = uVar9 - uRam200d626c * (uVar9 / uRam200d626c);
        }
      }
    }
    iVar10 = iRam200d6268;
    piVar17 = *(int **)(iRam200d6268 + unaff_r11 * 4);
    if (piVar17 == (int *)0x0) {
      piVar17 = piVar14;
      *piVar14 = (int)piRam200d6270;
      piRam200d6270 = piVar17;
      *(undefined4 *)(iVar10 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar14 != 0) {
        uVar9 = *(uint *)(*piVar14 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar9 = uVar9 & uVar6 - 1;
        }
        else if (uVar6 <= uVar9) {
          uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
        }
        *(int **)(iRam200d6268 + uVar9 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar17;
      *piVar17 = (int)piVar14;
    }
    iRam200d6274 = iRam200d6274 + 1;
    goto LAB_0c3a25e4;
  }
  FUN_0c0781a8(unaff_r7 + 0x1c,0x2c73eecf,7);
  FUN_0c07813e(unaff_r7 + 0x28,unaff_r7 + 0x1c);
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c421df9;
  *(undefined1 *)(unaff_r7 + 0x38) = 0;
  if (uRam200d61a4 == 0) {
    pbVar18 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar14 = (int *)columnReverse(0x200d61a0);
    iVar10 = 2;
    pbVar18 = (byte *)(unaff_r7 + 0x28);
    while (piVar14 != (int *)0x0) {
      if (iVar10 == 1) {
        pbVar18 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar5 = (byte *)(piVar14 + 2);
      FUN_0c477d7a(pbVar5,pbVar18);
      piVar14[5] = *(int *)(pbVar18 + 0xc);
      *(byte *)(piVar14 + 6) = pbVar18[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar14;
      uVar9 = FUN_0c434d3e(pbVar5);
      piVar14[1] = uVar9;
      uVar6 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar21 = uRam200d61a4 - 1;
        uVar13 = uRam200d61a4 & uVar21;
        *(uint *)(unaff_r7 + 0xc) = uVar13;
        if (uVar13 == 0) {
          uVar9 = uVar9 & uVar21;
        }
        else if (uVar6 <= uVar9) {
          uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
        }
        piVar17 = *(int **)(iRam200d61a0 + uVar9 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          *(int *)(unaff_r7 + 8) = (int)piVar14 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar13 = piVar17[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar13 = uVar13 & uVar21;
            }
            else if (uVar6 <= uVar13) {
              uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
            }
            if (uVar9 != uVar13) break;
            bVar1 = *(byte *)(piVar17 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar17[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar22 = (uint)(bVar2 >> 1);
            }
            else {
              uVar22 = piVar14[3];
            }
            if (uVar22 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar10 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar10 = piVar14[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar10 + -1);
                pcVar11 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c3a2846;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar21;
                iVar10 = FUN_0c06ee02();
                uVar21 = *(uint *)(unaff_r7 + 4);
                if (iVar10 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d61ac + 1);
      fVar24 = (float)uVar6 * fRam200d61b0;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar6 == 0)) {
        if (uVar6 < 3) {
          uVar9 = 0;
        }
        else if ((uVar6 - 1 & uVar6) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar9 = (uVar9 ^ 1) + uVar6 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d61b0);
        uVar6 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar6 < uVar9) {
          uVar6 = uVar9;
        }
        FUN_0c34ff16(0x200d61a0,uVar6);
      }
      uVar6 = uRam200d61a4;
      uVar9 = piVar14[1];
      uVar21 = uRam200d61a4 - 1;
      uVar13 = uRam200d61a4 & uVar21;
      if (uVar13 == 0) {
        uVar9 = uVar9 & uVar21;
      }
      else if (uRam200d61a4 <= uVar9) {
        uVar9 = uVar9 - uRam200d61a4 * (uVar9 / uRam200d61a4);
      }
      piVar17 = *(int **)(iRam200d61a0 + uVar9 * 4);
      if (piVar17 == (int *)0x0) {
        *piVar14 = (int)piRam200d61a8;
        piRam200d61a8 = piVar14;
        *(undefined4 *)(iRam200d61a0 + uVar9 * 4) = 0x200d61a8;
        if (*piVar14 != 0) {
          uVar9 = *(uint *)(*piVar14 + 4);
          if (uVar13 == 0) {
            uVar9 = uVar9 & uVar21;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
          }
          *(int **)(iRam200d61a0 + uVar9 * 4) = piVar14;
        }
      }
      else {
        *piVar14 = *piVar17;
        *piVar17 = (int)piVar14;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar10 = 1;
      pbVar18 = pbVar18 + 0x14;
      piVar14 = *(int **)(unaff_r7 + 0x10);
    }
    FUN_0c434d1e(piVar14);
  }
  do {
    if (pbVar18 == (byte *)(unaff_r7 + 0x3c)) {
      FUN_0c0761d8(unaff_r7 + 0x28);
      FUN_0c0761d8(unaff_r7 + 0x1c);
      FUN_0c07813e(unaff_r7 + 0x28,0x200d60a0);
      FUN_0c380c06(unaff_r7 + 0x28,0x200d60c0,0x200d5980);
      FUN_0c0761d8(unaff_r7 + 0x28);
      FUN_0c07813e(unaff_r7 + 0x28,0x200d60a0);
      FUN_0c380c06(unaff_r7 + 0x28,0x200d6268,0x200d5980);
      FUN_0c0761d8(unaff_r7 + 0x28);
      FUN_0c07813e(unaff_r7 + 0x28,0x200d60a0);
      FUN_0c380ec0(unaff_r7 + 0x28,0x200d61a0,0x200d59a0);
      FUN_0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar9 = FUN_0c434d3e(pbVar18);
    uVar6 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar21 = uRam200d61a4 - 1;
      uVar13 = uRam200d61a4 & uVar21;
      *(uint *)(unaff_r7 + 0x10) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar9 & uVar21;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar6 <= uVar9) {
          uVar13 = uVar9 - uVar6 * (uVar9 / uVar6);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
      }
      piVar14 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar14 != (int *)0x0) {
        for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar13 = piVar14[1];
          if (uVar9 != uVar13) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar13 = uVar13 & uVar21;
            }
            else if (uVar6 <= uVar13) {
              uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar14[3];
          }
          bVar2 = *pbVar18;
          if ((bVar2 & 1) == 0) {
            uVar22 = (uint)(bVar2 >> 1);
          }
          else {
            uVar22 = *(uint *)(pbVar18 + 4);
          }
          if (uVar13 == uVar22) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar14 + 9);
            }
            else {
              pbVar5 = (byte *)piVar14[4];
            }
            pbVar8 = pbVar18 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar18 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c3a2a02;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar10 = FUN_0c06ee02();
              if (iVar10 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar14 = (int *)FUN_0c4916d8(0x1c);
    if (piVar14 + 2 != (int *)0x0) {
      FUN_0c47257c(piVar14 + 2,pbVar18);
    }
    *piVar14 = 0;
    fVar23 = fRam200d61b0;
    fVar24 = (float)(iRam200d61ac + 1);
    fVar25 = (float)uVar6 * fRam200d61b0;
    piVar14[1] = uVar9;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar6 == 0)) {
      if (uVar6 < 3) {
        uVar13 = 0;
      }
      else if ((uVar6 - 1 & uVar6) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar6 * 2;
      fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar6 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar6 < uVar13) {
        uVar6 = uVar13;
      }
      FUN_0c34ff16(0x200d61a0,uVar6);
      uVar6 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uVar9 = uRam200d61a4 - 1 & uVar9;
      }
      else {
        if (uVar9 < uRam200d61a4) {
          *(uint *)(unaff_r7 + 0x14) = uVar9;
          goto LAB_0c3a2b1a;
        }
        uVar9 = uVar9 - uRam200d61a4 * (uVar9 / uRam200d61a4);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
    }
LAB_0c3a2b1a:
    iVar10 = iRam200d61a0;
    piVar17 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar17 == (int *)0x0) {
      *piVar14 = (int)piRam200d61a8;
      piRam200d61a8 = piVar14;
      *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar14 != 0) {
        uVar9 = *(uint *)(*piVar14 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar9 = uVar9 & uVar6 - 1;
        }
        else if (uVar6 <= uVar9) {
          uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
        }
        *(int **)(iRam200d61a0 + uVar9 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar17;
      *piVar17 = (int)piVar14;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar18 = pbVar18 + 0x14;
  } while( true );
}


