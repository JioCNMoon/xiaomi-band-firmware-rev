//  @ 0xc3a2424  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a2424(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int *unaff_r4;
  uint unaff_r5;
  byte *pbVar19;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar20;
  int *unaff_r9;
  uint *puVar21;
  uint unaff_r10;
  uint uVar22;
  uint unaff_r11;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  do {
    iVar10 = *unaff_r4;
    piVar13 = *(int **)(iVar10 + unaff_r10 * 4);
    if (piVar13 == (int *)0x0) {
      iVar14 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r9;
      *unaff_r9 = iVar14;
      *(undefined4 *)(iVar10 + unaff_r10 * 4) = 0x200d60c8;
      if (*unaff_r9 != 0) {
        uVar15 = *(uint *)(*unaff_r9 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar15 = uVar15 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar15) {
          uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar15 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar13;
      *piVar13 = (int)unaff_r9;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    while( true ) {
      puVar20 = unaff_r6;
      unaff_r6 = puVar20 + 4;
      if ((uint *)(unaff_r7 + 200) == puVar20) {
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
        uVar15 = uRam200d626c;
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c41e3f7;
        if (uVar15 != 0) {
          piVar13 = (int *)func_0x0c34d40c(0x200d6268);
          *(undefined4 *)(unaff_r7 + 0x10) = 0xb;
          puVar20 = (uint *)(unaff_r7 + 0x28);
          goto LAB_0c3a20cc;
        }
        puVar20 = (uint *)(unaff_r7 + 0x28);
        goto LAB_0c3a25e4;
      }
      unaff_r5 = unaff_r4[1];
      uVar15 = *puVar20;
      if (unaff_r5 == 0) break;
      uVar6 = unaff_r5 - 1;
      if ((unaff_r5 & uVar6) == 0) {
        unaff_r10 = uVar15 & uVar6;
      }
      else {
        unaff_r10 = uVar15;
        if (unaff_r5 <= uVar15) {
          unaff_r10 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
        }
      }
      piVar13 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar13 == (int *)0x0) break;
      piVar13 = (int *)*piVar13;
      while( true ) {
        if (piVar13 == (int *)0x0) goto LAB_0c3a2350;
        uVar17 = piVar13[1];
        if (uVar15 != uVar17) {
          if ((unaff_r5 & uVar6) == 0) {
            uVar17 = uVar17 & uVar6;
          }
          else if (unaff_r5 <= uVar17) {
            uVar17 = uVar17 - unaff_r5 * (uVar17 / unaff_r5);
          }
          if (unaff_r10 != uVar17) goto LAB_0c3a2350;
        }
        if (uVar15 == piVar13[2]) break;
        piVar13 = (int *)*piVar13;
      }
    }
LAB_0c3a2350:
    *(uint **)(unaff_r7 + 0x10) = puVar20;
    unaff_r9 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r9 + 2 != (int *)0x0) {
      piVar13 = *(int **)(unaff_r7 + 0x10);
      iVar10 = piVar13[1];
      iVar14 = piVar13[2];
      iVar16 = piVar13[3];
      unaff_r9[2] = *piVar13;
      unaff_r9[3] = iVar10;
      unaff_r9[4] = iVar14;
      unaff_r9[5] = iVar16;
    }
    *unaff_r9 = 0;
    fVar24 = (float)unaff_r4[4];
    fVar25 = (float)(unaff_r4[3] + 1);
    fVar26 = (float)unaff_r5 * fVar24;
    unaff_r9[1] = uVar15;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (unaff_r5 == 0)) {
      if (unaff_r5 < 3) {
        uVar6 = 0;
      }
      else if ((unaff_r5 - 1 & unaff_r5) == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      uVar17 = (uVar6 ^ 1) + unaff_r5 * 2;
      fVar25 = (float)func_0x0c488238(fVar25 / fVar24);
      uVar6 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar6 < uVar17) {
        uVar6 = uVar17;
      }
      func_0x0c37ee90(0x200d60c0,uVar6);
      unaff_r5 = unaff_r4[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r10 = uVar15 & unaff_r5 - 1;
      }
      else {
        unaff_r10 = uVar15;
        if (unaff_r5 <= uVar15) {
          unaff_r10 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
        }
      }
    }
  } while( true );
LAB_0c3a20cc:
  if (piVar13 == (int *)0x0) goto LAB_0c3a20dc;
  iVar10 = *(int *)(unaff_r7 + 0x10) + -1;
  *(int *)(unaff_r7 + 0x10) = iVar10;
  if (iVar10 == 0) {
    puVar20 = (uint *)(unaff_r7 + 200);
    goto LAB_0c3a20dc;
  }
  uVar6 = *puVar20;
  piVar13[2] = uVar6;
  uVar15 = puVar20[2];
  piVar13[3] = puVar20[1];
  piVar13[4] = uVar15;
  uVar15 = puVar20[3];
  piVar13[1] = uVar6;
  *(char *)(piVar13 + 5) = (char)uVar15;
  *(int *)(unaff_r7 + 0xc) = *piVar13;
  if (uRam200d626c != 0) {
    uVar15 = uRam200d626c - 1;
    if ((uRam200d626c & uVar15) == 0) {
      uVar6 = uVar6 & uVar15;
    }
    else if (uRam200d626c <= uVar6) {
      uVar6 = uVar6 - uRam200d626c * (uVar6 / uRam200d626c);
    }
    piVar18 = *(int **)(iRam200d6268 + uVar6 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar17 = piVar18[1];
        if ((uRam200d626c & uVar15) == 0) {
          uVar17 = uVar17 & uVar15;
        }
        else if (uRam200d626c <= uVar17) {
          uVar17 = uVar17 - uRam200d626c * (uVar17 / uRam200d626c);
        }
        if (uVar6 != uVar17) break;
        if (piVar18[2] == piVar13[2]) goto LAB_0c3a24a8;
      }
    }
  }
  fVar25 = (float)(iRam200d6274 + 1);
  fVar24 = (float)uRam200d626c * fRam200d6278;
  if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) || (uRam200d626c == 0))
  {
    if (uRam200d626c < 3) {
      uVar15 = 0;
    }
    else if ((uRam200d626c - 1 & uRam200d626c) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar6 = (uVar15 ^ 1) + uRam200d626c * 2;
    fVar25 = (float)func_0x0c488238(fVar25 / fRam200d6278);
    uVar15 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar15 < uVar6) {
      uVar15 = uVar6;
    }
    func_0x0c37ee90(0x200d6268,uVar15);
  }
  uVar15 = uRam200d626c;
  uVar17 = piVar13[1];
  uVar6 = uRam200d626c - 1;
  uVar22 = uRam200d626c & uVar6;
  if (uVar22 == 0) {
    uVar17 = uVar17 & uVar6;
  }
  else if (uRam200d626c <= uVar17) {
    uVar17 = uVar17 - uRam200d626c * (uVar17 / uRam200d626c);
  }
  piVar18 = *(int **)(iRam200d6268 + uVar17 * 4);
  if (piVar18 == (int *)0x0) {
    *piVar13 = (int)piRam200d6270;
    piRam200d6270 = piVar13;
    *(undefined4 *)(iRam200d6268 + uVar17 * 4) = 0x200d6270;
    if (*piVar13 != 0) {
      uVar17 = *(uint *)(*piVar13 + 4);
      if (uVar22 == 0) {
        uVar17 = uVar17 & uVar6;
      }
      else if (uVar15 <= uVar17) {
        uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
      }
      *(int **)(iRam200d6268 + uVar17 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar18;
    *piVar18 = (int)piVar13;
  }
  iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
  piVar13 = *(int **)(unaff_r7 + 0xc);
  puVar20 = puVar20 + 4;
  goto LAB_0c3a20cc;
LAB_0c3a20dc:
  func_0x0c422c70(piVar13);
LAB_0c3a25e4:
  puVar21 = puVar20;
  uVar15 = uRam200d626c;
  if ((uint *)(unaff_r7 + 200) != puVar21) {
    uVar6 = *puVar21;
    puVar20 = puVar21 + 4;
    if (uRam200d626c != 0) {
      uVar17 = uRam200d626c - 1;
      if ((uRam200d626c & uVar17) == 0) {
        unaff_r11 = uVar6 & uVar17;
      }
      else {
        unaff_r11 = uVar6;
        if (uRam200d626c <= uVar6) {
          unaff_r11 = uVar6 - uRam200d626c * (uVar6 / uRam200d626c);
        }
      }
      piVar13 = *(int **)(iRam200d6268 + unaff_r11 * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar22 = piVar13[1];
          if (uVar6 != uVar22) {
            if ((uRam200d626c & uVar17) == 0) {
              uVar22 = uVar22 & uVar17;
            }
            else if (uRam200d626c <= uVar22) {
              uVar22 = uVar22 - uRam200d626c * (uVar22 / uRam200d626c);
            }
            if (unaff_r11 != uVar22) break;
          }
          if (uVar6 == piVar13[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar21;
    piVar13 = (int *)func_0x0c4916d8(0x18);
    if (piVar13 + 2 != (int *)0x0) {
      piVar18 = *(int **)(unaff_r7 + 0x10);
      iVar10 = piVar18[1];
      iVar14 = piVar18[2];
      iVar16 = piVar18[3];
      piVar13[2] = *piVar18;
      piVar13[3] = iVar10;
      piVar13[4] = iVar14;
      piVar13[5] = iVar16;
    }
    *piVar13 = 0;
    fVar25 = fRam200d6278;
    fVar24 = (float)(iRam200d6274 + 1);
    fVar26 = (float)uVar15 * fRam200d6278;
    piVar13[1] = uVar6;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar17 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar15 * 2;
      fVar25 = (float)func_0x0c488238(fVar24 / fVar25);
      uVar15 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      func_0x0c37ee90(0x200d6268,uVar15);
      uVar15 = uRam200d626c;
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
    iVar10 = iRam200d6268;
    piVar18 = *(int **)(iRam200d6268 + unaff_r11 * 4);
    if (piVar18 == (int *)0x0) {
      piVar18 = piVar13;
      *piVar13 = (int)piRam200d6270;
      piRam200d6270 = piVar18;
      *(undefined4 *)(iVar10 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar13 != 0) {
        uVar6 = *(uint *)(*piVar13 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar6 = uVar6 & uVar15 - 1;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        *(int **)(iRam200d6268 + uVar6 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar18;
      *piVar18 = (int)piVar13;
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
    piVar13 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar10 = 2;
    pbVar19 = (byte *)(unaff_r7 + 0x28);
    while (piVar13 != (int *)0x0) {
      if (iVar10 == 1) {
        pbVar19 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar7 = (byte *)(piVar13 + 2);
      func_0x0c477d7a(pbVar7,pbVar19);
      piVar13[5] = *(int *)(pbVar19 + 0xc);
      *(byte *)(piVar13 + 6) = pbVar19[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar13;
      uVar6 = func_0x0c434d3e(pbVar7);
      piVar13[1] = uVar6;
      uVar15 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar22 = uRam200d61a4 - 1;
        uVar17 = uRam200d61a4 & uVar22;
        *(uint *)(unaff_r7 + 0xc) = uVar17;
        if (uVar17 == 0) {
          uVar6 = uVar6 & uVar22;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        piVar18 = *(int **)(iRam200d61a0 + uVar6 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          *(int *)(unaff_r7 + 8) = (int)piVar13 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar17 = uVar17 & uVar22;
            }
            else if (uVar15 <= uVar17) {
              uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
            }
            if (uVar6 != uVar17) break;
            bVar1 = *(byte *)(piVar18 + 2);
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
            }
            else {
              uVar17 = piVar18[3];
            }
            bVar2 = *pbVar7;
            if ((bVar2 & 1) == 0) {
              uVar23 = (uint)(bVar2 >> 1);
            }
            else {
              uVar23 = piVar13[3];
            }
            if (uVar23 == uVar17) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar5 = (char *)piVar18[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar10 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar10 = piVar13[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar10 + -1);
                pcVar11 = pcVar5 + uVar17;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c3a2846;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar22;
                iVar10 = func_0x0c06ee02();
                uVar22 = *(uint *)(unaff_r7 + 4);
                if (iVar10 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar25 = (float)(iRam200d61ac + 1);
      fVar24 = (float)uVar15 * fRam200d61b0;
      if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) || (uVar15 == 0)) {
        if (uVar15 < 3) {
          uVar6 = 0;
        }
        else if ((uVar15 - 1 & uVar15) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar15 * 2;
        fVar25 = (float)func_0x0c488238(fVar25 / fRam200d61b0);
        uVar15 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar15 < uVar6) {
          uVar15 = uVar6;
        }
        func_0x0c34ff16(0x200d61a0,uVar15);
      }
      uVar15 = uRam200d61a4;
      uVar6 = piVar13[1];
      uVar22 = uRam200d61a4 - 1;
      uVar17 = uRam200d61a4 & uVar22;
      if (uVar17 == 0) {
        uVar6 = uVar6 & uVar22;
      }
      else if (uRam200d61a4 <= uVar6) {
        uVar6 = uVar6 - uRam200d61a4 * (uVar6 / uRam200d61a4);
      }
      piVar18 = *(int **)(iRam200d61a0 + uVar6 * 4);
      if (piVar18 == (int *)0x0) {
        *piVar13 = (int)piRam200d61a8;
        piRam200d61a8 = piVar13;
        *(undefined4 *)(iRam200d61a0 + uVar6 * 4) = 0x200d61a8;
        if (*piVar13 != 0) {
          uVar6 = *(uint *)(*piVar13 + 4);
          if (uVar17 == 0) {
            uVar6 = uVar6 & uVar22;
          }
          else if (uVar15 <= uVar6) {
            uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
          }
          *(int **)(iRam200d61a0 + uVar6 * 4) = piVar13;
        }
      }
      else {
        *piVar13 = *piVar18;
        *piVar18 = (int)piVar13;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar10 = 1;
      pbVar19 = pbVar19 + 0x14;
      piVar13 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar13);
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
    uVar6 = func_0x0c434d3e(pbVar19);
    uVar15 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar22 = uRam200d61a4 - 1;
      uVar17 = uRam200d61a4 & uVar22;
      *(uint *)(unaff_r7 + 0x10) = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar6 & uVar22;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar17;
      }
      else {
        if (uVar15 <= uVar6) {
          uVar17 = uVar6 - uVar15 * (uVar6 / uVar15);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
      }
      piVar13 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar17 = piVar13[1];
          if (uVar6 != uVar17) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar17 = uVar17 & uVar22;
            }
            else if (uVar15 <= uVar17) {
              uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar17) break;
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
          }
          else {
            uVar17 = piVar13[3];
          }
          bVar2 = *pbVar19;
          if ((bVar2 & 1) == 0) {
            uVar23 = (uint)(bVar2 >> 1);
          }
          else {
            uVar23 = *(uint *)(pbVar19 + 4);
          }
          if (uVar17 == uVar23) {
            if ((bVar1 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar13 + 9);
            }
            else {
              pbVar7 = (byte *)piVar13[4];
            }
            pbVar9 = pbVar19 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar19 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar7 + uVar17;
              while( true ) {
                if (pbVar7 == pbVar12) goto LAB_0c3a2a02;
                pbVar9 = pbVar9 + 1;
                if (*pbVar7 != *pbVar9) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar10 = func_0x0c06ee02();
              if (iVar10 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar13 = (int *)func_0x0c4916d8(0x1c);
    if (piVar13 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar13 + 2,pbVar19);
    }
    *piVar13 = 0;
    fVar25 = fRam200d61b0;
    fVar24 = (float)(iRam200d61ac + 1);
    fVar26 = (float)uVar15 * fRam200d61b0;
    piVar13[1] = uVar6;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar17 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar15 * 2;
      fVar25 = (float)func_0x0c488238(fVar24 / fVar25);
      uVar15 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      func_0x0c34ff16(0x200d61a0,uVar15);
      uVar15 = uRam200d61a4;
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
    iVar10 = iRam200d61a0;
    piVar18 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar18 == (int *)0x0) {
      *piVar13 = (int)piRam200d61a8;
      piRam200d61a8 = piVar13;
      *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar13 != 0) {
        uVar6 = *(uint *)(*piVar13 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar6 = uVar6 & uVar15 - 1;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        *(int **)(iRam200d61a0 + uVar6 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar18;
      *piVar18 = (int)piVar13;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar19 = pbVar19 + 0x14;
  } while( true );
}


