//  @ 0xc3a2360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a2360(int *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *unaff_r4;
  uint unaff_r5;
  byte *pbVar19;
  uint *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *puVar20;
  uint *puVar21;
  uint unaff_r10;
  uint uVar22;
  uint unaff_r11;
  uint *in_r12;
  uint uVar23;
  char in_ZR;
  float fVar24;
  float fVar25;
  float fVar26;
  
  do {
    if (in_ZR == '\0') {
      uVar7 = param_3[1];
      uVar10 = param_3[2];
      uVar14 = param_3[3];
      *in_r12 = *param_3;
      in_r12[1] = uVar7;
      in_r12[2] = uVar10;
      in_r12[3] = uVar14;
    }
    *param_1 = 0;
    fVar25 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar26 = (float)unaff_r5 * fVar25;
    param_1[1] = unaff_r8;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (unaff_r5 == 0)) {
      if (unaff_r5 < 3) {
        uVar7 = 0;
      }
      else if ((unaff_r5 - 1 & unaff_r5) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar10 = (uVar7 ^ 1) + unaff_r5 * 2;
      fVar24 = (float)func_0x0c488238(fVar24 / fVar25);
      uVar7 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar7 < uVar10) {
        uVar7 = uVar10;
      }
      func_0x0c37ee90(0x200d60c0,uVar7);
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
    iVar11 = *unaff_r4;
    piVar15 = *(int **)(iVar11 + unaff_r10 * 4);
    if (piVar15 == (int *)0x0) {
      iVar16 = unaff_r4[2];
      unaff_r4[2] = (int)param_1;
      *param_1 = iVar16;
      *(undefined4 *)(iVar11 + unaff_r10 * 4) = 0x200d60c8;
      if (*param_1 != 0) {
        uVar7 = *(uint *)(*param_1 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar7 = uVar7 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar7) {
          uVar7 = uVar7 - unaff_r5 * (uVar7 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar7 * 4) = param_1;
      }
    }
    else {
      *param_1 = *piVar15;
      *piVar15 = (int)param_1;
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
        uVar4 = uRam0c3a21e0;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x50) = uVar4;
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
        uVar7 = uRam200d626c;
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c41e3f7;
        if (uVar7 != 0) {
          piVar15 = (int *)func_0x0c34d40c(0x200d6268);
          *(undefined4 *)(unaff_r7 + 0x10) = 0xb;
          puVar20 = (uint *)(unaff_r7 + 0x28);
          goto LAB_0c3a20cc;
        }
        puVar20 = (uint *)(unaff_r7 + 0x28);
        goto LAB_0c3a25e4;
      }
      unaff_r5 = unaff_r4[1];
      unaff_r8 = *param_3;
      if (unaff_r5 == 0) break;
      uVar7 = unaff_r5 - 1;
      if ((unaff_r5 & uVar7) == 0) {
        unaff_r10 = unaff_r8 & uVar7;
      }
      else {
        unaff_r10 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r10 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
      piVar15 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar15 == (int *)0x0) break;
      piVar15 = (int *)*piVar15;
      while( true ) {
        if (piVar15 == (int *)0x0) goto LAB_0c3a2350;
        uVar10 = piVar15[1];
        if (unaff_r8 != uVar10) {
          if ((unaff_r5 & uVar7) == 0) {
            uVar10 = uVar10 & uVar7;
          }
          else if (unaff_r5 <= uVar10) {
            uVar10 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
          }
          if (unaff_r10 != uVar10) goto LAB_0c3a2350;
        }
        if (unaff_r8 == piVar15[2]) break;
        piVar15 = (int *)*piVar15;
      }
    }
LAB_0c3a2350:
    *(uint **)(unaff_r7 + 0x10) = param_3;
    param_1 = (int *)func_0x0c4916d8(0x18);
    in_r12 = (uint *)(param_1 + 2);
    in_ZR = in_r12 == (uint *)0x0;
    if (!(bool)in_ZR) {
      param_3 = *(uint **)(unaff_r7 + 0x10);
    }
  } while( true );
LAB_0c3a20cc:
  if (piVar15 == (int *)0x0) goto LAB_0c3a20dc;
  iVar11 = *(int *)(unaff_r7 + 0x10) + -1;
  *(int *)(unaff_r7 + 0x10) = iVar11;
  if (iVar11 == 0) {
    puVar20 = (uint *)(unaff_r7 + 200);
    goto LAB_0c3a20dc;
  }
  uVar10 = *puVar20;
  piVar15[2] = uVar10;
  uVar7 = puVar20[2];
  piVar15[3] = puVar20[1];
  piVar15[4] = uVar7;
  uVar7 = puVar20[3];
  piVar15[1] = uVar10;
  *(char *)(piVar15 + 5) = (char)uVar7;
  *(int *)(unaff_r7 + 0xc) = *piVar15;
  if (uRam200d626c != 0) {
    uVar7 = uRam200d626c - 1;
    if ((uRam200d626c & uVar7) == 0) {
      uVar10 = uVar10 & uVar7;
    }
    else if (uRam200d626c <= uVar10) {
      uVar10 = uVar10 - uRam200d626c * (uVar10 / uRam200d626c);
    }
    piVar18 = *(int **)(iRam200d6268 + uVar10 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar14 = piVar18[1];
        if ((uRam200d626c & uVar7) == 0) {
          uVar14 = uVar14 & uVar7;
        }
        else if (uRam200d626c <= uVar14) {
          uVar14 = uVar14 - uRam200d626c * (uVar14 / uRam200d626c);
        }
        if (uVar10 != uVar14) break;
        if (piVar18[2] == piVar15[2]) goto LAB_0c3a24a8;
      }
    }
  }
  fVar24 = (float)(iRam200d6274 + 1);
  fVar25 = (float)uRam200d626c * fRam200d6278;
  if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uRam200d626c == 0))
  {
    if (uRam200d626c < 3) {
      uVar7 = 0;
    }
    else if ((uRam200d626c - 1 & uRam200d626c) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar10 = (uVar7 ^ 1) + uRam200d626c * 2;
    fVar24 = (float)func_0x0c488238(fVar24 / fRam200d6278);
    uVar7 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar7 < uVar10) {
      uVar7 = uVar10;
    }
    func_0x0c37ee90(0x200d6268,uVar7);
  }
  uVar7 = uRam200d626c;
  uVar14 = piVar15[1];
  uVar10 = uRam200d626c - 1;
  uVar22 = uRam200d626c & uVar10;
  if (uVar22 == 0) {
    uVar14 = uVar14 & uVar10;
  }
  else if (uRam200d626c <= uVar14) {
    uVar14 = uVar14 - uRam200d626c * (uVar14 / uRam200d626c);
  }
  piVar18 = *(int **)(iRam200d6268 + uVar14 * 4);
  if (piVar18 == (int *)0x0) {
    *piVar15 = (int)piRam200d6270;
    piRam200d6270 = piVar15;
    *(undefined4 *)(iRam200d6268 + uVar14 * 4) = 0x200d6270;
    if (*piVar15 != 0) {
      uVar14 = *(uint *)(*piVar15 + 4);
      if (uVar22 == 0) {
        uVar14 = uVar14 & uVar10;
      }
      else if (uVar7 <= uVar14) {
        uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
      }
      *(int **)(iRam200d6268 + uVar14 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar18;
    *piVar18 = (int)piVar15;
  }
  iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
  piVar15 = *(int **)(unaff_r7 + 0xc);
  puVar20 = puVar20 + 4;
  goto LAB_0c3a20cc;
LAB_0c3a20dc:
  func_0x0c422c70(piVar15);
LAB_0c3a25e4:
  puVar21 = puVar20;
  uVar7 = uRam200d626c;
  if ((uint *)(unaff_r7 + 200) != puVar21) {
    uVar10 = *puVar21;
    puVar20 = puVar21 + 4;
    if (uRam200d626c != 0) {
      uVar14 = uRam200d626c - 1;
      if ((uRam200d626c & uVar14) == 0) {
        unaff_r11 = uVar10 & uVar14;
      }
      else {
        unaff_r11 = uVar10;
        if (uRam200d626c <= uVar10) {
          unaff_r11 = uVar10 - uRam200d626c * (uVar10 / uRam200d626c);
        }
      }
      piVar15 = *(int **)(iRam200d6268 + unaff_r11 * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar22 = piVar15[1];
          if (uVar10 != uVar22) {
            if ((uRam200d626c & uVar14) == 0) {
              uVar22 = uVar22 & uVar14;
            }
            else if (uRam200d626c <= uVar22) {
              uVar22 = uVar22 - uRam200d626c * (uVar22 / uRam200d626c);
            }
            if (unaff_r11 != uVar22) break;
          }
          if (uVar10 == piVar15[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar21;
    piVar15 = (int *)func_0x0c4916d8(0x18);
    if (piVar15 + 2 != (int *)0x0) {
      piVar18 = *(int **)(unaff_r7 + 0x10);
      iVar11 = piVar18[1];
      iVar16 = piVar18[2];
      iVar17 = piVar18[3];
      piVar15[2] = *piVar18;
      piVar15[3] = iVar11;
      piVar15[4] = iVar16;
      piVar15[5] = iVar17;
    }
    *piVar15 = 0;
    fVar24 = fRam200d6278;
    fVar25 = (float)(iRam200d6274 + 1);
    fVar26 = (float)uVar7 * fRam200d6278;
    piVar15[1] = uVar10;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar7 == 0)) {
      if (uVar7 < 3) {
        uVar14 = 0;
      }
      else if ((uVar7 - 1 & uVar7) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar7 * 2;
      fVar24 = (float)func_0x0c488238(fVar25 / fVar24);
      uVar7 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar7 < uVar14) {
        uVar7 = uVar14;
      }
      func_0x0c37ee90(0x200d6268,uVar7);
      uVar7 = uRam200d626c;
      if ((uRam200d626c & uRam200d626c - 1) == 0) {
        unaff_r11 = uVar10 & uRam200d626c - 1;
      }
      else {
        unaff_r11 = uVar10;
        if (uRam200d626c <= uVar10) {
          unaff_r11 = uVar10 - uRam200d626c * (uVar10 / uRam200d626c);
        }
      }
    }
    iVar11 = iRam200d6268;
    piVar18 = *(int **)(iRam200d6268 + unaff_r11 * 4);
    if (piVar18 == (int *)0x0) {
      piVar18 = piVar15;
      *piVar15 = (int)piRam200d6270;
      piRam200d6270 = piVar18;
      *(undefined4 *)(iVar11 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar15 != 0) {
        uVar10 = *(uint *)(*piVar15 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar10 = uVar10 & uVar7 - 1;
        }
        else if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        *(int **)(iRam200d6268 + uVar10 * 4) = piVar15;
      }
    }
    else {
      *piVar15 = *piVar18;
      *piVar18 = (int)piVar15;
    }
    iRam200d6274 = iRam200d6274 + 1;
    goto LAB_0c3a25e4;
  }
  func_0x0c0781a8(unaff_r7 + 0x1c,0x2c73eecf,7);
  func_0x0c07813e(unaff_r7 + 0x28,unaff_r7 + 0x1c);
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c421df9;
  *(undefined1 *)(unaff_r7 + 0x38) = 0;
  if (uRam200d61a4 == 0) {
    pbVar19 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar15 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar11 = 2;
    pbVar19 = (byte *)(unaff_r7 + 0x28);
    while (piVar15 != (int *)0x0) {
      if (iVar11 == 1) {
        pbVar19 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar6 = (byte *)(piVar15 + 2);
      func_0x0c477d7a(pbVar6,pbVar19);
      piVar15[5] = *(int *)(pbVar19 + 0xc);
      *(byte *)(piVar15 + 6) = pbVar19[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar15;
      uVar10 = func_0x0c434d3e(pbVar6);
      piVar15[1] = uVar10;
      uVar7 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar22 = uRam200d61a4 - 1;
        uVar14 = uRam200d61a4 & uVar22;
        *(uint *)(unaff_r7 + 0xc) = uVar14;
        if (uVar14 == 0) {
          uVar10 = uVar10 & uVar22;
        }
        else if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        piVar18 = *(int **)(iRam200d61a0 + uVar10 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          *(int *)(unaff_r7 + 8) = (int)piVar15 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar14 = piVar18[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar14 = uVar14 & uVar22;
            }
            else if (uVar7 <= uVar14) {
              uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
            }
            if (uVar10 != uVar14) break;
            bVar1 = *(byte *)(piVar18 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar18[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar23 = (uint)(bVar2 >> 1);
            }
            else {
              uVar23 = piVar15[3];
            }
            if (uVar23 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar5 = (char *)piVar18[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar11 = piVar15[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar11 + -1);
                pcVar12 = pcVar5 + uVar14;
                while( true ) {
                  if (pcVar5 == pcVar12) goto LAB_0c3a2846;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar22;
                iVar11 = func_0x0c06ee02();
                uVar22 = *(uint *)(unaff_r7 + 4);
                if (iVar11 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d61ac + 1);
      fVar25 = (float)uVar7 * fRam200d61b0;
      if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar7 == 0)) {
        if (uVar7 < 3) {
          uVar10 = 0;
        }
        else if ((uVar7 - 1 & uVar7) == 0) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
        }
        uVar10 = (uVar10 ^ 1) + uVar7 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d61b0);
        uVar7 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar7 < uVar10) {
          uVar7 = uVar10;
        }
        func_0x0c34ff16(0x200d61a0,uVar7);
      }
      uVar7 = uRam200d61a4;
      uVar10 = piVar15[1];
      uVar22 = uRam200d61a4 - 1;
      uVar14 = uRam200d61a4 & uVar22;
      if (uVar14 == 0) {
        uVar10 = uVar10 & uVar22;
      }
      else if (uRam200d61a4 <= uVar10) {
        uVar10 = uVar10 - uRam200d61a4 * (uVar10 / uRam200d61a4);
      }
      piVar18 = *(int **)(iRam200d61a0 + uVar10 * 4);
      if (piVar18 == (int *)0x0) {
        *piVar15 = (int)piRam200d61a8;
        piRam200d61a8 = piVar15;
        *(undefined4 *)(iRam200d61a0 + uVar10 * 4) = 0x200d61a8;
        if (*piVar15 != 0) {
          uVar10 = *(uint *)(*piVar15 + 4);
          if (uVar14 == 0) {
            uVar10 = uVar10 & uVar22;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
          }
          *(int **)(iRam200d61a0 + uVar10 * 4) = piVar15;
        }
      }
      else {
        *piVar15 = *piVar18;
        *piVar18 = (int)piVar15;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar11 = 1;
      pbVar19 = pbVar19 + 0x14;
      piVar15 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar15);
  }
  do {
    if (pbVar19 == (byte *)(unaff_r7 + 0x3c)) {
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c0761d8(unaff_r7 + 0x1c);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380c06(unaff_r7 + 0x28,0x200d60c0,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380c06(unaff_r7 + 0x28,0x200d6268,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380ec0(unaff_r7 + 0x28,0x200d61a0,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar10 = func_0x0c434d3e(pbVar19);
    uVar7 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar22 = uRam200d61a4 - 1;
      uVar14 = uRam200d61a4 & uVar22;
      *(uint *)(unaff_r7 + 0x10) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar10 & uVar22;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar7 <= uVar10) {
          uVar14 = uVar10 - uVar7 * (uVar10 / uVar7);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar10;
      }
      piVar15 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar14 = piVar15[1];
          if (uVar10 != uVar14) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar22;
            }
            else if (uVar7 <= uVar14) {
              uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar15 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar15[3];
          }
          bVar2 = *pbVar19;
          if ((bVar2 & 1) == 0) {
            uVar23 = (uint)(bVar2 >> 1);
          }
          else {
            uVar23 = *(uint *)(pbVar19 + 4);
          }
          if (uVar14 == uVar23) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar15 + 9);
            }
            else {
              pbVar6 = (byte *)piVar15[4];
            }
            pbVar9 = pbVar19 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar19 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar14;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c3a2a02;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar15 = (int *)func_0x0c4916d8(0x1c);
    if (piVar15 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar15 + 2,pbVar19);
    }
    *piVar15 = 0;
    fVar24 = fRam200d61b0;
    fVar25 = (float)(iRam200d61ac + 1);
    fVar26 = (float)uVar7 * fRam200d61b0;
    piVar15[1] = uVar10;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar7 == 0)) {
      if (uVar7 < 3) {
        uVar14 = 0;
      }
      else if ((uVar7 - 1 & uVar7) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar7 * 2;
      fVar24 = (float)func_0x0c488238(fVar25 / fVar24);
      uVar7 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar7 < uVar14) {
        uVar7 = uVar14;
      }
      func_0x0c34ff16(0x200d61a0,uVar7);
      uVar7 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uVar10 = uRam200d61a4 - 1 & uVar10;
      }
      else {
        if (uVar10 < uRam200d61a4) {
          *(uint *)(unaff_r7 + 0x14) = uVar10;
          goto LAB_0c3a2b1a;
        }
        uVar10 = uVar10 - uRam200d61a4 * (uVar10 / uRam200d61a4);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar10;
    }
LAB_0c3a2b1a:
    iVar11 = iRam200d61a0;
    piVar18 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar18 == (int *)0x0) {
      *piVar15 = (int)piRam200d61a8;
      piRam200d61a8 = piVar15;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar15 != 0) {
        uVar10 = *(uint *)(*piVar15 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar10 = uVar10 & uVar7 - 1;
        }
        else if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        *(int **)(iRam200d61a0 + uVar10 * 4) = piVar15;
      }
    }
    else {
      *piVar15 = *piVar18;
      *piVar18 = (int)piVar15;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar19 = pbVar19 + 0x14;
  } while( true );
}


