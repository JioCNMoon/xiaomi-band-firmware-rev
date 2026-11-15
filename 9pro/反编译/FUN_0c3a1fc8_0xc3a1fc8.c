//  @ 0xc3a1fc8  (thumb)

void FUN_0c3a1fc8(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_r4;
  byte *pbVar16;
  uint *puVar17;
  int unaff_r7;
  uint *puVar18;
  uint unaff_r10;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  
  func_0x0c422c70();
  puVar18 = (uint *)(unaff_r7 + 200);
LAB_0c3a1fd2:
  puVar17 = puVar18;
  if ((uint *)(unaff_r7 + 200) != puVar17) {
    uVar24 = unaff_r4[1];
    uVar5 = *puVar17;
    puVar18 = puVar17 + 4;
    if (uVar24 != 0) {
      uVar14 = uVar24 - 1;
      if ((uVar24 & uVar14) == 0) {
        unaff_r10 = uVar5 & uVar14;
      }
      else {
        unaff_r10 = uVar5;
        if (uVar24 <= uVar5) {
          unaff_r10 = uVar5 - uVar24 * (uVar5 / uVar24);
        }
      }
      piVar3 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar19 = piVar3[1];
          if (uVar5 != uVar19) {
            if ((uVar24 & uVar14) == 0) {
              uVar19 = uVar19 & uVar14;
            }
            else if (uVar24 <= uVar19) {
              uVar19 = uVar19 - uVar24 * (uVar19 / uVar24);
            }
            if (unaff_r10 != uVar19) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3a1fd2;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar17;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar15 = *(int **)(unaff_r7 + 0x10);
      iVar12 = piVar15[1];
      iVar9 = piVar15[2];
      iVar13 = piVar15[3];
      piVar3[2] = *piVar15;
      piVar3[3] = iVar12;
      piVar3[4] = iVar9;
      piVar3[5] = iVar13;
    }
    *piVar3 = 0;
    fVar21 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)uVar24 * fVar21;
    piVar3[1] = uVar5;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar14 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar14) {
        uVar24 = uVar14;
      }
      func_0x0c37ee90(0x200d60c0,uVar24);
      uVar24 = unaff_r4[1];
      if ((uVar24 & uVar24 - 1) == 0) {
        unaff_r10 = uVar5 & uVar24 - 1;
      }
      else {
        unaff_r10 = uVar5;
        if (uVar24 <= uVar5) {
          unaff_r10 = uVar5 - uVar24 * (uVar5 / uVar24);
        }
      }
    }
    iVar12 = *unaff_r4;
    piVar15 = *(int **)(iVar12 + unaff_r10 * 4);
    if (piVar15 == (int *)0x0) {
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar9;
      *(undefined4 *)(iVar12 + unaff_r10 * 4) = 0x200d60c8;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar5 = uVar5 & uVar24 - 1;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c3a1fd2;
  }
  *(undefined4 *)(unaff_r7 + 0x38) = 0x2717;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c41e803;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2733;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c41e34f;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2735;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0xc420f31;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xc420ee1;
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
  uVar24 = uRam200d626c;
  *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c41e3f7;
  if (uVar24 == 0) {
    puVar18 = (uint *)(unaff_r7 + 0x28);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d6268);
    *(undefined4 *)(unaff_r7 + 0x10) = 0xb;
    puVar18 = (uint *)(unaff_r7 + 0x28);
    while (piVar3 != (int *)0x0) {
      iVar12 = *(int *)(unaff_r7 + 0x10) + -1;
      *(int *)(unaff_r7 + 0x10) = iVar12;
      if (iVar12 == 0) {
        puVar18 = (uint *)(unaff_r7 + 200);
        break;
      }
      uVar5 = *puVar18;
      piVar3[2] = uVar5;
      uVar24 = puVar18[2];
      piVar3[3] = puVar18[1];
      piVar3[4] = uVar24;
      uVar24 = puVar18[3];
      piVar3[1] = uVar5;
      *(char *)(piVar3 + 5) = (char)uVar24;
      *(int *)(unaff_r7 + 0xc) = *piVar3;
      if (uRam200d626c != 0) {
        uVar24 = uRam200d626c - 1;
        if ((uRam200d626c & uVar24) == 0) {
          uVar5 = uVar5 & uVar24;
        }
        else if (uRam200d626c <= uVar5) {
          uVar5 = uVar5 - uRam200d626c * (uVar5 / uRam200d626c);
        }
        piVar15 = *(int **)(iRam200d6268 + uVar5 * 4);
        if (piVar15 != (int *)0x0) {
          for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if ((uRam200d626c & uVar24) == 0) {
              uVar14 = uVar14 & uVar24;
            }
            else if (uRam200d626c <= uVar14) {
              uVar14 = uVar14 - uRam200d626c * (uVar14 / uRam200d626c);
            }
            if (uVar5 != uVar14) break;
            if (piVar15[2] == piVar3[2]) goto LAB_0c3a24a8;
          }
        }
      }
      fVar22 = (float)(iRam200d6274 + 1);
      fVar21 = (float)uRam200d626c * fRam200d6278;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) ||
         (uRam200d626c == 0)) {
        if (uRam200d626c < 3) {
          uVar24 = 0;
        }
        else if ((uRam200d626c - 1 & uRam200d626c) == 0) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
        uVar5 = (uVar24 ^ 1) + uRam200d626c * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d6278);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar5) {
          uVar24 = uVar5;
        }
        func_0x0c37ee90(0x200d6268,uVar24);
      }
      uVar24 = uRam200d626c;
      uVar14 = piVar3[1];
      uVar5 = uRam200d626c - 1;
      uVar19 = uRam200d626c & uVar5;
      if (uVar19 == 0) {
        uVar14 = uVar14 & uVar5;
      }
      else if (uRam200d626c <= uVar14) {
        uVar14 = uVar14 - uRam200d626c * (uVar14 / uRam200d626c);
      }
      piVar15 = *(int **)(iRam200d6268 + uVar14 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar3 = (int)piRam200d6270;
        piRam200d6270 = piVar3;
        *(undefined4 *)(iRam200d6268 + uVar14 * 4) = 0x200d6270;
        if (*piVar3 != 0) {
          uVar14 = *(uint *)(*piVar3 + 4);
          if (uVar19 == 0) {
            uVar14 = uVar14 & uVar5;
          }
          else if (uVar24 <= uVar14) {
            uVar14 = uVar14 - uVar24 * (uVar14 / uVar24);
          }
          *(int **)(iRam200d6268 + uVar14 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar15;
        *piVar15 = (int)piVar3;
      }
      iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
      puVar18 = puVar18 + 4;
      piVar3 = *(int **)(unaff_r7 + 0xc);
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c3a25e4:
  puVar17 = puVar18;
  uVar24 = uRam200d626c;
  if ((uint *)(unaff_r7 + 200) != puVar17) {
    uVar5 = *puVar17;
    puVar18 = puVar17 + 4;
    if (uRam200d626c != 0) {
      uVar14 = uRam200d626c - 1;
      if ((uRam200d626c & uVar14) == 0) {
        unaff_r11 = uVar5 & uVar14;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d626c <= uVar5) {
          unaff_r11 = uVar5 - uRam200d626c * (uVar5 / uRam200d626c);
        }
      }
      piVar3 = *(int **)(iRam200d6268 + unaff_r11 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar19 = piVar3[1];
          if (uVar5 != uVar19) {
            if ((uRam200d626c & uVar14) == 0) {
              uVar19 = uVar19 & uVar14;
            }
            else if (uRam200d626c <= uVar19) {
              uVar19 = uVar19 - uRam200d626c * (uVar19 / uRam200d626c);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar17;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar15 = *(int **)(unaff_r7 + 0x10);
      iVar12 = piVar15[1];
      iVar9 = piVar15[2];
      iVar13 = piVar15[3];
      piVar3[2] = *piVar15;
      piVar3[3] = iVar12;
      piVar3[4] = iVar9;
      piVar3[5] = iVar13;
    }
    *piVar3 = 0;
    fVar22 = fRam200d6278;
    fVar21 = (float)(iRam200d6274 + 1);
    fVar23 = (float)uVar24 * fRam200d6278;
    piVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar14 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar14) {
        uVar24 = uVar14;
      }
      func_0x0c37ee90(0x200d6268,uVar24);
      uVar24 = uRam200d626c;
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
    iVar12 = iRam200d6268;
    piVar15 = *(int **)(iRam200d6268 + unaff_r11 * 4);
    if (piVar15 == (int *)0x0) {
      piVar15 = piVar3;
      *piVar3 = (int)piRam200d6270;
      piRam200d6270 = piVar15;
      *(undefined4 *)(iVar12 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar5 = uVar5 & uVar24 - 1;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
        }
        *(int **)(iRam200d6268 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    iRam200d6274 = iRam200d6274 + 1;
    goto LAB_0c3a25e4;
  }
  func_0x0c0781a8(unaff_r7 + 0x1c,0x2c73eecf,7);
  func_0x0c07813e(unaff_r7 + 0x28,unaff_r7 + 0x1c);
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c421df9;
  *(undefined1 *)(unaff_r7 + 0x38) = 0;
  if (uRam200d61a4 == 0) {
    pbVar16 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar12 = 2;
    pbVar16 = (byte *)(unaff_r7 + 0x28);
    while (piVar3 != (int *)0x0) {
      if (iVar12 == 1) {
        pbVar16 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar16);
      piVar3[5] = *(int *)(pbVar16 + 0xc);
      *(byte *)(piVar3 + 6) = pbVar16[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar24 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar19 = uRam200d61a4 - 1;
        uVar14 = uRam200d61a4 & uVar19;
        *(uint *)(unaff_r7 + 0xc) = uVar14;
        if (uVar14 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
        }
        piVar15 = *(int **)(iRam200d61a0 + uVar5 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          *(int *)(unaff_r7 + 8) = (int)piVar3 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar14 = uVar14 & uVar19;
            }
            else if (uVar24 <= uVar14) {
              uVar14 = uVar14 - uVar24 * (uVar14 / uVar24);
            }
            if (uVar5 != uVar14) break;
            bVar1 = *(byte *)(piVar15 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar15[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar3[3];
            }
            if (uVar20 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar4 = (char *)piVar15[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar12 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar12 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar12 + -1);
                pcVar10 = pcVar4 + uVar14;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c3a2846;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar19;
                iVar12 = func_0x0c06ee02();
                uVar19 = *(uint *)(unaff_r7 + 4);
                if (iVar12 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d61ac + 1);
      fVar21 = (float)uVar24 * fRam200d61b0;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar24 == 0)) {
        if (uVar24 < 3) {
          uVar5 = 0;
        }
        else if ((uVar24 - 1 & uVar24) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar24 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d61b0);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar5) {
          uVar24 = uVar5;
        }
        func_0x0c34ff16(0x200d61a0,uVar24);
      }
      uVar24 = uRam200d61a4;
      uVar5 = piVar3[1];
      uVar19 = uRam200d61a4 - 1;
      uVar14 = uRam200d61a4 & uVar19;
      if (uVar14 == 0) {
        uVar5 = uVar5 & uVar19;
      }
      else if (uRam200d61a4 <= uVar5) {
        uVar5 = uVar5 - uRam200d61a4 * (uVar5 / uRam200d61a4);
      }
      piVar15 = *(int **)(iRam200d61a0 + uVar5 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar3 = (int)piRam200d61a8;
        piRam200d61a8 = piVar3;
        *(undefined4 *)(iRam200d61a0 + uVar5 * 4) = 0x200d61a8;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar14 == 0) {
            uVar5 = uVar5 & uVar19;
          }
          else if (uVar24 <= uVar5) {
            uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
          }
          *(int **)(iRam200d61a0 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar15;
        *piVar15 = (int)piVar3;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar12 = 1;
      pbVar16 = pbVar16 + 0x14;
      piVar3 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (pbVar16 == (byte *)(unaff_r7 + 0x3c)) {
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
    uVar5 = func_0x0c434d3e(pbVar16);
    uVar24 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar19 = uRam200d61a4 - 1;
      uVar14 = uRam200d61a4 & uVar19;
      *(uint *)(unaff_r7 + 0x10) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar5 & uVar19;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar24 <= uVar5) {
          uVar14 = uVar5 - uVar24 * (uVar5 / uVar24);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar5;
      }
      piVar3 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar14 = piVar3[1];
          if (uVar5 != uVar14) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar19;
            }
            else if (uVar24 <= uVar14) {
              uVar14 = uVar14 - uVar24 * (uVar14 / uVar24);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar3[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar14;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c3a2a02;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar12 = func_0x0c06ee02();
              if (iVar12 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,pbVar16);
    }
    *piVar3 = 0;
    fVar22 = fRam200d61b0;
    fVar21 = (float)(iRam200d61ac + 1);
    fVar23 = (float)uVar24 * fRam200d61b0;
    piVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar14 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar14) {
        uVar24 = uVar14;
      }
      func_0x0c34ff16(0x200d61a0,uVar24);
      uVar24 = uRam200d61a4;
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
    iVar12 = iRam200d61a0;
    piVar15 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar3 = (int)piRam200d61a8;
      piRam200d61a8 = piVar3;
      *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar5 = uVar5 & uVar24 - 1;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
        }
        *(int **)(iRam200d61a0 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar16 = pbVar16 + 0x14;
  } while( true );
}


