// FUN_0c3a2424 @ 0xc3a2424  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a2424(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *unaff_r4;
  uint unaff_r5;
  byte *pbVar18;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar19;
  int *unaff_r9;
  uint *puVar20;
  uint unaff_r10;
  uint uVar21;
  uint unaff_r11;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  do {
    iVar9 = *unaff_r4;
    piVar12 = *(int **)(iVar9 + unaff_r10 * 4);
    if (piVar12 == (int *)0x0) {
      iVar13 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r9;
      *unaff_r9 = iVar13;
      *(undefined4 *)(iVar9 + unaff_r10 * 4) = 0x200d60c8;
      if (*unaff_r9 != 0) {
        uVar14 = *(uint *)(*unaff_r9 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar14 = uVar14 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar14) {
          uVar14 = uVar14 - unaff_r5 * (uVar14 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar14 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar12;
      *piVar12 = (int)unaff_r9;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    while( true ) {
      puVar19 = unaff_r6;
      unaff_r6 = puVar19 + 4;
      if ((uint *)(unaff_r7 + 200) == puVar19) {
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
        uVar14 = uRam200d626c;
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c41e3f7;
        if (uVar14 != 0) {
          piVar12 = (int *)columnReverse(0x200d6268);
          *(undefined4 *)(unaff_r7 + 0x10) = 0xb;
          puVar19 = (uint *)(unaff_r7 + 0x28);
          goto LAB_0c3a20cc;
        }
        puVar19 = (uint *)(unaff_r7 + 0x28);
        goto LAB_0c3a25e4;
      }
      unaff_r5 = unaff_r4[1];
      uVar14 = *puVar19;
      if (unaff_r5 == 0) break;
      uVar5 = unaff_r5 - 1;
      if ((unaff_r5 & uVar5) == 0) {
        unaff_r10 = uVar14 & uVar5;
      }
      else {
        unaff_r10 = uVar14;
        if (unaff_r5 <= uVar14) {
          unaff_r10 = uVar14 - unaff_r5 * (uVar14 / unaff_r5);
        }
      }
      piVar12 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar12 == (int *)0x0) break;
      piVar12 = (int *)*piVar12;
      while( true ) {
        if (piVar12 == (int *)0x0) goto LAB_0c3a2350;
        uVar16 = piVar12[1];
        if (uVar14 != uVar16) {
          if ((unaff_r5 & uVar5) == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (unaff_r5 <= uVar16) {
            uVar16 = uVar16 - unaff_r5 * (uVar16 / unaff_r5);
          }
          if (unaff_r10 != uVar16) goto LAB_0c3a2350;
        }
        if (uVar14 == piVar12[2]) break;
        piVar12 = (int *)*piVar12;
      }
    }
LAB_0c3a2350:
    *(uint **)(unaff_r7 + 0x10) = puVar19;
    unaff_r9 = (int *)FUN_0c4916d8(0x18);
    if (unaff_r9 + 2 != (int *)0x0) {
      piVar12 = *(int **)(unaff_r7 + 0x10);
      iVar9 = piVar12[1];
      iVar13 = piVar12[2];
      iVar15 = piVar12[3];
      unaff_r9[2] = *piVar12;
      unaff_r9[3] = iVar9;
      unaff_r9[4] = iVar13;
      unaff_r9[5] = iVar15;
    }
    *unaff_r9 = 0;
    fVar23 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)unaff_r5 * fVar23;
    unaff_r9[1] = uVar14;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (unaff_r5 == 0)) {
      if (unaff_r5 < 3) {
        uVar5 = 0;
      }
      else if ((unaff_r5 - 1 & unaff_r5) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar16 = (uVar5 ^ 1) + unaff_r5 * 2;
      fVar24 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar5 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar5 < uVar16) {
        uVar5 = uVar16;
      }
      FUN_0c37ee90(0x200d60c0,uVar5);
      unaff_r5 = unaff_r4[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r10 = uVar14 & unaff_r5 - 1;
      }
      else {
        unaff_r10 = uVar14;
        if (unaff_r5 <= uVar14) {
          unaff_r10 = uVar14 - unaff_r5 * (uVar14 / unaff_r5);
        }
      }
    }
  } while( true );
LAB_0c3a20cc:
  if (piVar12 == (int *)0x0) goto LAB_0c3a20dc;
  iVar9 = *(int *)(unaff_r7 + 0x10) + -1;
  *(int *)(unaff_r7 + 0x10) = iVar9;
  if (iVar9 == 0) {
    puVar19 = (uint *)(unaff_r7 + 200);
    goto LAB_0c3a20dc;
  }
  uVar5 = *puVar19;
  piVar12[2] = uVar5;
  uVar14 = puVar19[2];
  piVar12[3] = puVar19[1];
  piVar12[4] = uVar14;
  uVar14 = puVar19[3];
  piVar12[1] = uVar5;
  *(char *)(piVar12 + 5) = (char)uVar14;
  *(int *)(unaff_r7 + 0xc) = *piVar12;
  if (uRam200d626c != 0) {
    uVar14 = uRam200d626c - 1;
    if ((uRam200d626c & uVar14) == 0) {
      uVar5 = uVar5 & uVar14;
    }
    else if (uRam200d626c <= uVar5) {
      uVar5 = uVar5 - uRam200d626c * (uVar5 / uRam200d626c);
    }
    piVar17 = *(int **)(iRam200d6268 + uVar5 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar16 = piVar17[1];
        if ((uRam200d626c & uVar14) == 0) {
          uVar16 = uVar16 & uVar14;
        }
        else if (uRam200d626c <= uVar16) {
          uVar16 = uVar16 - uRam200d626c * (uVar16 / uRam200d626c);
        }
        if (uVar5 != uVar16) break;
        if (piVar17[2] == piVar12[2]) goto LAB_0c3a24a8;
      }
    }
  }
  fVar24 = (float)(iRam200d6274 + 1);
  fVar23 = (float)uRam200d626c * fRam200d6278;
  if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uRam200d626c == 0))
  {
    if (uRam200d626c < 3) {
      uVar14 = 0;
    }
    else if ((uRam200d626c - 1 & uRam200d626c) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar5 = (uVar14 ^ 1) + uRam200d626c * 2;
    fVar24 = (float)FUN_0c488238(fVar24 / fRam200d6278);
    uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar14 < uVar5) {
      uVar14 = uVar5;
    }
    FUN_0c37ee90(0x200d6268,uVar14);
  }
  uVar14 = uRam200d626c;
  uVar16 = piVar12[1];
  uVar5 = uRam200d626c - 1;
  uVar21 = uRam200d626c & uVar5;
  if (uVar21 == 0) {
    uVar16 = uVar16 & uVar5;
  }
  else if (uRam200d626c <= uVar16) {
    uVar16 = uVar16 - uRam200d626c * (uVar16 / uRam200d626c);
  }
  piVar17 = *(int **)(iRam200d6268 + uVar16 * 4);
  if (piVar17 == (int *)0x0) {
    *piVar12 = (int)piRam200d6270;
    piRam200d6270 = piVar12;
    *(undefined4 *)(iRam200d6268 + uVar16 * 4) = 0x200d6270;
    if (*piVar12 != 0) {
      uVar16 = *(uint *)(*piVar12 + 4);
      if (uVar21 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uVar14 <= uVar16) {
        uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
      }
      *(int **)(iRam200d6268 + uVar16 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar17;
    *piVar17 = (int)piVar12;
  }
  iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
  piVar12 = *(int **)(unaff_r7 + 0xc);
  puVar19 = puVar19 + 4;
  goto LAB_0c3a20cc;
LAB_0c3a20dc:
  FUN_0c422c70(piVar12);
LAB_0c3a25e4:
  puVar20 = puVar19;
  uVar14 = uRam200d626c;
  if ((uint *)(unaff_r7 + 200) != puVar20) {
    uVar5 = *puVar20;
    puVar19 = puVar20 + 4;
    if (uRam200d626c != 0) {
      uVar16 = uRam200d626c - 1;
      if ((uRam200d626c & uVar16) == 0) {
        unaff_r11 = uVar5 & uVar16;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d626c <= uVar5) {
          unaff_r11 = uVar5 - uRam200d626c * (uVar5 / uRam200d626c);
        }
      }
      piVar12 = *(int **)(iRam200d6268 + unaff_r11 * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar21 = piVar12[1];
          if (uVar5 != uVar21) {
            if ((uRam200d626c & uVar16) == 0) {
              uVar21 = uVar21 & uVar16;
            }
            else if (uRam200d626c <= uVar21) {
              uVar21 = uVar21 - uRam200d626c * (uVar21 / uRam200d626c);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar5 == piVar12[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar20;
    piVar12 = (int *)FUN_0c4916d8(0x18);
    if (piVar12 + 2 != (int *)0x0) {
      piVar17 = *(int **)(unaff_r7 + 0x10);
      iVar9 = piVar17[1];
      iVar13 = piVar17[2];
      iVar15 = piVar17[3];
      piVar12[2] = *piVar17;
      piVar12[3] = iVar9;
      piVar12[4] = iVar13;
      piVar12[5] = iVar15;
    }
    *piVar12 = 0;
    fVar24 = fRam200d6278;
    fVar23 = (float)(iRam200d6274 + 1);
    fVar25 = (float)uVar14 * fRam200d6278;
    piVar12[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar16 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar14 * 2;
      fVar24 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar14 < uVar16) {
        uVar14 = uVar16;
      }
      FUN_0c37ee90(0x200d6268,uVar14);
      uVar14 = uRam200d626c;
      if ((uRam200d626c & uRam200d626c - 1) == 0) {
        unaff_r11 = uVar5 & uRam200d626c - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d626c <= uVar5) {
          unaff_r11 = uVar5 - uRam200d626c * (uVar5 / uRam200d626c);
        }
      }
    }
    iVar9 = iRam200d6268;
    piVar17 = *(int **)(iRam200d6268 + unaff_r11 * 4);
    if (piVar17 == (int *)0x0) {
      piVar17 = piVar12;
      *piVar12 = (int)piRam200d6270;
      piRam200d6270 = piVar17;
      *(undefined4 *)(iVar9 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar12 != 0) {
        uVar5 = *(uint *)(*piVar12 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar5 = uVar5 & uVar14 - 1;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        *(int **)(iRam200d6268 + uVar5 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar17;
      *piVar17 = (int)piVar12;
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
    piVar12 = (int *)columnReverse(0x200d61a0);
    iVar9 = 2;
    pbVar18 = (byte *)(unaff_r7 + 0x28);
    while (piVar12 != (int *)0x0) {
      if (iVar9 == 1) {
        pbVar18 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar6 = (byte *)(piVar12 + 2);
      FUN_0c477d7a(pbVar6,pbVar18);
      piVar12[5] = *(int *)(pbVar18 + 0xc);
      *(byte *)(piVar12 + 6) = pbVar18[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar12;
      uVar5 = FUN_0c434d3e(pbVar6);
      piVar12[1] = uVar5;
      uVar14 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar21 = uRam200d61a4 - 1;
        uVar16 = uRam200d61a4 & uVar21;
        *(uint *)(unaff_r7 + 0xc) = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        piVar17 = *(int **)(iRam200d61a0 + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          *(int *)(unaff_r7 + 8) = (int)piVar12 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar16 = uVar16 & uVar21;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (uVar5 != uVar16) break;
            bVar1 = *(byte *)(piVar17 + 2);
            if ((bVar1 & 1) == 0) {
              uVar16 = (uint)(bVar1 >> 1);
            }
            else {
              uVar16 = piVar17[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar22 = (uint)(bVar2 >> 1);
            }
            else {
              uVar22 = piVar12[3];
            }
            if (uVar22 == uVar16) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar9 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar9 = piVar12[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar9 + -1);
                pcVar10 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c3a2846;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar21;
                iVar9 = FUN_0c06ee02();
                uVar21 = *(uint *)(unaff_r7 + 4);
                if (iVar9 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d61ac + 1);
      fVar23 = (float)uVar14 * fRam200d61b0;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar5 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar14 * 2;
        fVar24 = (float)FUN_0c488238(fVar24 / fRam200d61b0);
        uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar14 < uVar5) {
          uVar14 = uVar5;
        }
        FUN_0c34ff16(0x200d61a0,uVar14);
      }
      uVar14 = uRam200d61a4;
      uVar5 = piVar12[1];
      uVar21 = uRam200d61a4 - 1;
      uVar16 = uRam200d61a4 & uVar21;
      if (uVar16 == 0) {
        uVar5 = uVar5 & uVar21;
      }
      else if (uRam200d61a4 <= uVar5) {
        uVar5 = uVar5 - uRam200d61a4 * (uVar5 / uRam200d61a4);
      }
      piVar17 = *(int **)(iRam200d61a0 + uVar5 * 4);
      if (piVar17 == (int *)0x0) {
        *piVar12 = (int)piRam200d61a8;
        piRam200d61a8 = piVar12;
        *(undefined4 *)(iRam200d61a0 + uVar5 * 4) = 0x200d61a8;
        if (*piVar12 != 0) {
          uVar5 = *(uint *)(*piVar12 + 4);
          if (uVar16 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar14 <= uVar5) {
            uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
          }
          *(int **)(iRam200d61a0 + uVar5 * 4) = piVar12;
        }
      }
      else {
        *piVar12 = *piVar17;
        *piVar17 = (int)piVar12;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar9 = 1;
      pbVar18 = pbVar18 + 0x14;
      piVar12 = *(int **)(unaff_r7 + 0x10);
    }
    FUN_0c434d1e(piVar12);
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
    uVar5 = FUN_0c434d3e(pbVar18);
    uVar14 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar21 = uRam200d61a4 - 1;
      uVar16 = uRam200d61a4 & uVar21;
      *(uint *)(unaff_r7 + 0x10) = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar21;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar16;
      }
      else {
        if (uVar14 <= uVar5) {
          uVar16 = uVar5 - uVar14 * (uVar5 / uVar14);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar5;
      }
      piVar12 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar16 = piVar12[1];
          if (uVar5 != uVar16) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar16 = uVar16 & uVar21;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar16) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar16 = (uint)(bVar1 >> 1);
          }
          else {
            uVar16 = piVar12[3];
          }
          bVar2 = *pbVar18;
          if ((bVar2 & 1) == 0) {
            uVar22 = (uint)(bVar2 >> 1);
          }
          else {
            uVar22 = *(uint *)(pbVar18 + 4);
          }
          if (uVar16 == uVar22) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar12 + 9);
            }
            else {
              pbVar6 = (byte *)piVar12[4];
            }
            pbVar8 = pbVar18 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar18 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c3a2a02;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = FUN_0c06ee02();
              if (iVar9 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar12 = (int *)FUN_0c4916d8(0x1c);
    if (piVar12 + 2 != (int *)0x0) {
      FUN_0c47257c(piVar12 + 2,pbVar18);
    }
    *piVar12 = 0;
    fVar24 = fRam200d61b0;
    fVar23 = (float)(iRam200d61ac + 1);
    fVar25 = (float)uVar14 * fRam200d61b0;
    piVar12[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar16 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar14 * 2;
      fVar24 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar14 < uVar16) {
        uVar14 = uVar16;
      }
      FUN_0c34ff16(0x200d61a0,uVar14);
      uVar14 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uVar5 = uRam200d61a4 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d61a4) {
          *(uint *)(unaff_r7 + 0x14) = uVar5;
          goto LAB_0c3a2b1a;
        }
        uVar5 = uVar5 - uRam200d61a4 * (uVar5 / uRam200d61a4);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar5;
    }
LAB_0c3a2b1a:
    iVar9 = iRam200d61a0;
    piVar17 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar17 == (int *)0x0) {
      *piVar12 = (int)piRam200d61a8;
      piRam200d61a8 = piVar12;
      *(undefined4 *)(iVar9 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar12 != 0) {
        uVar5 = *(uint *)(*piVar12 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar5 = uVar5 & uVar14 - 1;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        *(int **)(iRam200d61a0 + uVar5 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar17;
      *piVar17 = (int)piVar12;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar18 = pbVar18 + 0x14;
  } while( true );
}


