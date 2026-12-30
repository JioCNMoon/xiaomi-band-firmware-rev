// FUN_0c3a1fc8 @ 0xc3a1fc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a1fc8(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_r4;
  byte *pbVar17;
  uint *puVar18;
  int unaff_r7;
  uint *puVar19;
  uint unaff_r10;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  
  FUN_0c422c70();
  puVar19 = (uint *)(unaff_r7 + 200);
LAB_0c3a1fd2:
  puVar18 = puVar19;
  if ((uint *)(unaff_r7 + 200) != puVar18) {
    uVar25 = unaff_r4[1];
    uVar6 = *puVar18;
    puVar19 = puVar18 + 4;
    if (uVar25 != 0) {
      uVar15 = uVar25 - 1;
      if ((uVar25 & uVar15) == 0) {
        unaff_r10 = uVar6 & uVar15;
      }
      else {
        unaff_r10 = uVar6;
        if (uVar25 <= uVar6) {
          unaff_r10 = uVar6 - uVar25 * (uVar6 / uVar25);
        }
      }
      piVar4 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar20 = piVar4[1];
          if (uVar6 != uVar20) {
            if ((uVar25 & uVar15) == 0) {
              uVar20 = uVar20 & uVar15;
            }
            else if (uVar25 <= uVar20) {
              uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
            }
            if (unaff_r10 != uVar20) break;
          }
          if (uVar6 == piVar4[2]) goto LAB_0c3a1fd2;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    piVar4 = (int *)FUN_0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      piVar16 = *(int **)(unaff_r7 + 0x10);
      iVar13 = piVar16[1];
      iVar10 = piVar16[2];
      iVar14 = piVar16[3];
      piVar4[2] = *piVar16;
      piVar4[3] = iVar13;
      piVar4[4] = iVar10;
      piVar4[5] = iVar14;
    }
    *piVar4 = 0;
    fVar22 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)uVar25 * fVar22;
    piVar4[1] = uVar6;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar15 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar25 * 2;
      fVar23 = (float)FUN_0c488238(fVar23 / fVar22);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar15) {
        uVar25 = uVar15;
      }
      FUN_0c37ee90(0x200d60c0,uVar25);
      uVar25 = unaff_r4[1];
      if ((uVar25 & uVar25 - 1) == 0) {
        unaff_r10 = uVar6 & uVar25 - 1;
      }
      else {
        unaff_r10 = uVar6;
        if (uVar25 <= uVar6) {
          unaff_r10 = uVar6 - uVar25 * (uVar6 / uVar25);
        }
      }
    }
    iVar13 = *unaff_r4;
    piVar16 = *(int **)(iVar13 + unaff_r10 * 4);
    if (piVar16 == (int *)0x0) {
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar4;
      *piVar4 = iVar10;
      *(undefined4 *)(iVar13 + unaff_r10 * 4) = 0x200d60c8;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar6 = uVar6 & uVar25 - 1;
        }
        else if (uVar25 <= uVar6) {
          uVar6 = uVar6 - uVar25 * (uVar6 / uVar25);
        }
        *(int **)(*unaff_r4 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar16;
      *piVar16 = (int)piVar4;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c3a1fd2;
  }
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
  uVar25 = uRam200d626c;
  *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c41e3f7;
  if (uVar25 == 0) {
    puVar19 = (uint *)(unaff_r7 + 0x28);
  }
  else {
    piVar4 = (int *)columnReverse(0x200d6268);
    *(undefined4 *)(unaff_r7 + 0x10) = 0xb;
    puVar19 = (uint *)(unaff_r7 + 0x28);
    while (piVar4 != (int *)0x0) {
      iVar13 = *(int *)(unaff_r7 + 0x10) + -1;
      *(int *)(unaff_r7 + 0x10) = iVar13;
      if (iVar13 == 0) {
        puVar19 = (uint *)(unaff_r7 + 200);
        break;
      }
      uVar6 = *puVar19;
      piVar4[2] = uVar6;
      uVar25 = puVar19[2];
      piVar4[3] = puVar19[1];
      piVar4[4] = uVar25;
      uVar25 = puVar19[3];
      piVar4[1] = uVar6;
      *(char *)(piVar4 + 5) = (char)uVar25;
      *(int *)(unaff_r7 + 0xc) = *piVar4;
      if (uRam200d626c != 0) {
        uVar25 = uRam200d626c - 1;
        if ((uRam200d626c & uVar25) == 0) {
          uVar6 = uVar6 & uVar25;
        }
        else if (uRam200d626c <= uVar6) {
          uVar6 = uVar6 - uRam200d626c * (uVar6 / uRam200d626c);
        }
        piVar16 = *(int **)(iRam200d6268 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if ((uRam200d626c & uVar25) == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uRam200d626c <= uVar15) {
              uVar15 = uVar15 - uRam200d626c * (uVar15 / uRam200d626c);
            }
            if (uVar6 != uVar15) break;
            if (piVar16[2] == piVar4[2]) goto LAB_0c3a24a8;
          }
        }
      }
      fVar23 = (float)(iRam200d6274 + 1);
      fVar22 = (float)uRam200d626c * fRam200d6278;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) ||
         (uRam200d626c == 0)) {
        if (uRam200d626c < 3) {
          uVar25 = 0;
        }
        else if ((uRam200d626c - 1 & uRam200d626c) == 0) {
          uVar25 = 1;
        }
        else {
          uVar25 = 0;
        }
        uVar6 = (uVar25 ^ 1) + uRam200d626c * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d6278);
        uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar25 < uVar6) {
          uVar25 = uVar6;
        }
        FUN_0c37ee90(0x200d6268,uVar25);
      }
      uVar25 = uRam200d626c;
      uVar15 = piVar4[1];
      uVar6 = uRam200d626c - 1;
      uVar20 = uRam200d626c & uVar6;
      if (uVar20 == 0) {
        uVar15 = uVar15 & uVar6;
      }
      else if (uRam200d626c <= uVar15) {
        uVar15 = uVar15 - uRam200d626c * (uVar15 / uRam200d626c);
      }
      piVar16 = *(int **)(iRam200d6268 + uVar15 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar4 = (int)piRam200d6270;
        piRam200d6270 = piVar4;
        *(undefined4 *)(iRam200d6268 + uVar15 * 4) = 0x200d6270;
        if (*piVar4 != 0) {
          uVar15 = *(uint *)(*piVar4 + 4);
          if (uVar20 == 0) {
            uVar15 = uVar15 & uVar6;
          }
          else if (uVar25 <= uVar15) {
            uVar15 = uVar15 - uVar25 * (uVar15 / uVar25);
          }
          *(int **)(iRam200d6268 + uVar15 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar16;
        *piVar16 = (int)piVar4;
      }
      iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
      puVar19 = puVar19 + 4;
      piVar4 = *(int **)(unaff_r7 + 0xc);
    }
    FUN_0c422c70(piVar4);
  }
LAB_0c3a25e4:
  puVar18 = puVar19;
  uVar25 = uRam200d626c;
  if ((uint *)(unaff_r7 + 200) != puVar18) {
    uVar6 = *puVar18;
    puVar19 = puVar18 + 4;
    if (uRam200d626c != 0) {
      uVar15 = uRam200d626c - 1;
      if ((uRam200d626c & uVar15) == 0) {
        unaff_r11 = uVar6 & uVar15;
      }
      else {
        unaff_r11 = uVar6;
        if (uRam200d626c <= uVar6) {
          unaff_r11 = uVar6 - uRam200d626c * (uVar6 / uRam200d626c);
        }
      }
      piVar4 = *(int **)(iRam200d6268 + unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar20 = piVar4[1];
          if (uVar6 != uVar20) {
            if ((uRam200d626c & uVar15) == 0) {
              uVar20 = uVar20 & uVar15;
            }
            else if (uRam200d626c <= uVar20) {
              uVar20 = uVar20 - uRam200d626c * (uVar20 / uRam200d626c);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar6 == piVar4[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    piVar4 = (int *)FUN_0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      piVar16 = *(int **)(unaff_r7 + 0x10);
      iVar13 = piVar16[1];
      iVar10 = piVar16[2];
      iVar14 = piVar16[3];
      piVar4[2] = *piVar16;
      piVar4[3] = iVar13;
      piVar4[4] = iVar10;
      piVar4[5] = iVar14;
    }
    *piVar4 = 0;
    fVar23 = fRam200d6278;
    fVar22 = (float)(iRam200d6274 + 1);
    fVar24 = (float)uVar25 * fRam200d6278;
    piVar4[1] = uVar6;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar15 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar25 * 2;
      fVar23 = (float)FUN_0c488238(fVar22 / fVar23);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar15) {
        uVar25 = uVar15;
      }
      FUN_0c37ee90(0x200d6268,uVar25);
      uVar25 = uRam200d626c;
      if ((uRam200d626c & uRam200d626c - 1) == 0) {
        unaff_r11 = uVar6 & uRam200d626c - 1;
      }
      else {
        unaff_r11 = uVar6;
        if (uRam200d626c <= uVar6) {
          unaff_r11 = uVar6 - uRam200d626c * (uVar6 / uRam200d626c);
        }
      }
    }
    iVar13 = iRam200d6268;
    piVar16 = *(int **)(iRam200d6268 + unaff_r11 * 4);
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar4;
      *piVar4 = (int)piRam200d6270;
      piRam200d6270 = piVar16;
      *(undefined4 *)(iVar13 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar6 = uVar6 & uVar25 - 1;
        }
        else if (uVar25 <= uVar6) {
          uVar6 = uVar6 - uVar25 * (uVar6 / uVar25);
        }
        *(int **)(iRam200d6268 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar16;
      *piVar16 = (int)piVar4;
    }
    iRam200d6274 = iRam200d6274 + 1;
    goto LAB_0c3a25e4;
  }
  FUN_0c0781a8(unaff_r7 + 0x1c,0x2c73eecf,7);
  FUN_0c07813e(unaff_r7 + 0x28,unaff_r7 + 0x1c);
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c421df9;
  *(undefined1 *)(unaff_r7 + 0x38) = 0;
  if (uRam200d61a4 == 0) {
    pbVar17 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar4 = (int *)columnReverse(0x200d61a0);
    iVar13 = 2;
    pbVar17 = (byte *)(unaff_r7 + 0x28);
    while (piVar4 != (int *)0x0) {
      if (iVar13 == 1) {
        pbVar17 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar7 = (byte *)(piVar4 + 2);
      FUN_0c477d7a(pbVar7,pbVar17);
      piVar4[5] = *(int *)(pbVar17 + 0xc);
      *(byte *)(piVar4 + 6) = pbVar17[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar4;
      uVar6 = FUN_0c434d3e(pbVar7);
      piVar4[1] = uVar6;
      uVar25 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar20 = uRam200d61a4 - 1;
        uVar15 = uRam200d61a4 & uVar20;
        *(uint *)(unaff_r7 + 0xc) = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar20;
        }
        else if (uVar25 <= uVar6) {
          uVar6 = uVar6 - uVar25 * (uVar6 / uVar25);
        }
        piVar16 = *(int **)(iRam200d61a0 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          *(int *)(unaff_r7 + 8) = (int)piVar4 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar25 <= uVar15) {
              uVar15 = uVar15 - uVar25 * (uVar15 / uVar25);
            }
            if (uVar6 != uVar15) break;
            bVar1 = *(byte *)(piVar16 + 2);
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar2 = *pbVar7;
            if ((bVar2 & 1) == 0) {
              uVar21 = (uint)(bVar2 >> 1);
            }
            else {
              uVar21 = piVar4[3];
            }
            if (uVar21 == uVar15) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar13 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar13 = piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar13 + -1);
                pcVar11 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c3a2846;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar20;
                iVar13 = FUN_0c06ee02();
                uVar20 = *(uint *)(unaff_r7 + 4);
                if (iVar13 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d61ac + 1);
      fVar22 = (float)uVar25 * fRam200d61b0;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar25 == 0)) {
        if (uVar25 < 3) {
          uVar6 = 0;
        }
        else if ((uVar25 - 1 & uVar25) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar25 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d61b0);
        uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar25 < uVar6) {
          uVar25 = uVar6;
        }
        FUN_0c34ff16(0x200d61a0,uVar25);
      }
      uVar25 = uRam200d61a4;
      uVar6 = piVar4[1];
      uVar20 = uRam200d61a4 - 1;
      uVar15 = uRam200d61a4 & uVar20;
      if (uVar15 == 0) {
        uVar6 = uVar6 & uVar20;
      }
      else if (uRam200d61a4 <= uVar6) {
        uVar6 = uVar6 - uRam200d61a4 * (uVar6 / uRam200d61a4);
      }
      piVar16 = *(int **)(iRam200d61a0 + uVar6 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar4 = (int)piRam200d61a8;
        piRam200d61a8 = piVar4;
        *(undefined4 *)(iRam200d61a0 + uVar6 * 4) = 0x200d61a8;
        if (*piVar4 != 0) {
          uVar6 = *(uint *)(*piVar4 + 4);
          if (uVar15 == 0) {
            uVar6 = uVar6 & uVar20;
          }
          else if (uVar25 <= uVar6) {
            uVar6 = uVar6 - uVar25 * (uVar6 / uVar25);
          }
          *(int **)(iRam200d61a0 + uVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar16;
        *piVar16 = (int)piVar4;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar13 = 1;
      pbVar17 = pbVar17 + 0x14;
      piVar4 = *(int **)(unaff_r7 + 0x10);
    }
    FUN_0c434d1e(piVar4);
  }
  do {
    if (pbVar17 == (byte *)(unaff_r7 + 0x3c)) {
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
    uVar6 = FUN_0c434d3e(pbVar17);
    uVar25 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar20 = uRam200d61a4 - 1;
      uVar15 = uRam200d61a4 & uVar20;
      *(uint *)(unaff_r7 + 0x10) = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar20;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar15;
      }
      else {
        if (uVar25 <= uVar6) {
          uVar15 = uVar6 - uVar25 * (uVar6 / uVar25);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
      }
      piVar4 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar15 = piVar4[1];
          if (uVar6 != uVar15) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar25 <= uVar15) {
              uVar15 = uVar15 - uVar25 * (uVar15 / uVar25);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar15) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
          }
          else {
            uVar15 = piVar4[3];
          }
          bVar2 = *pbVar17;
          if ((bVar2 & 1) == 0) {
            uVar21 = (uint)(bVar2 >> 1);
          }
          else {
            uVar21 = *(uint *)(pbVar17 + 4);
          }
          if (uVar15 == uVar21) {
            if ((bVar1 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar7 = (byte *)piVar4[4];
            }
            pbVar9 = pbVar17 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar17 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar12) goto LAB_0c3a2a02;
                pbVar9 = pbVar9 + 1;
                if (*pbVar7 != *pbVar9) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar13 = FUN_0c06ee02();
              if (iVar13 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar4 = (int *)FUN_0c4916d8(0x1c);
    if (piVar4 + 2 != (int *)0x0) {
      FUN_0c47257c(piVar4 + 2,pbVar17);
    }
    *piVar4 = 0;
    fVar23 = fRam200d61b0;
    fVar22 = (float)(iRam200d61ac + 1);
    fVar24 = (float)uVar25 * fRam200d61b0;
    piVar4[1] = uVar6;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar15 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar25 * 2;
      fVar23 = (float)FUN_0c488238(fVar22 / fVar23);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar15) {
        uVar25 = uVar15;
      }
      FUN_0c34ff16(0x200d61a0,uVar25);
      uVar25 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uVar6 = uRam200d61a4 - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d61a4) {
          *(uint *)(unaff_r7 + 0x14) = uVar6;
          goto LAB_0c3a2b1a;
        }
        uVar6 = uVar6 - uRam200d61a4 * (uVar6 / uRam200d61a4);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar6;
    }
LAB_0c3a2b1a:
    iVar13 = iRam200d61a0;
    piVar16 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar16 == (int *)0x0) {
      *piVar4 = (int)piRam200d61a8;
      piRam200d61a8 = piVar4;
      *(undefined4 *)(iVar13 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar6 = uVar6 & uVar25 - 1;
        }
        else if (uVar25 <= uVar6) {
          uVar6 = uVar6 - uVar25 * (uVar6 / uVar25);
        }
        *(int **)(iRam200d61a0 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar16;
      *piVar16 = (int)piVar4;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar17 = pbVar17 + 0x14;
  } while( true );
}


