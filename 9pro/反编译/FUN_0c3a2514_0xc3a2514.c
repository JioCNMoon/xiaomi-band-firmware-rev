//  @ 0xc3a2514  (thumb)

void FUN_0c3a2514(float param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  byte *pbVar17;
  int unaff_r7;
  uint *puVar18;
  uint *unaff_r9;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float fVar22;
  float in_s14;
  float fVar23;
  
LAB_0c3a2516:
  func_0x0c488238(param_1 / in_s14);
  func_0x0c37ee90();
LAB_0c3a253a:
  uVar14 = unaff_r4[1];
  uVar6 = unaff_r5[1];
  uVar3 = uVar14 - 1;
  if ((uVar14 & uVar3) == 0) {
    uVar6 = uVar6 & uVar3;
  }
  else if (uVar14 <= uVar6) {
    uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
  }
  piVar9 = *(int **)(*unaff_r4 + uVar6 * 4);
  if (piVar9 == (int *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x200d6270;
    if (*unaff_r5 != 0) {
      uVar6 = *(uint *)(*unaff_r5 + 4);
      if ((uVar14 & uVar3) == 0) {
        uVar6 = uVar6 & uVar3;
      }
      else if (uVar14 <= uVar6) {
        uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
      }
      *(int **)(*unaff_r4 + uVar6 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar9;
    *piVar9 = (int)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar18 = unaff_r9;
  do {
    unaff_r5 = *(int **)(unaff_r7 + 0xc);
    unaff_r9 = puVar18 + 4;
    if (unaff_r5 == (int *)0x0) {
LAB_0c3a20dc:
      func_0x0c422c70(unaff_r5);
      break;
    }
    iVar13 = *(int *)(unaff_r7 + 0x10) + -1;
    *(int *)(unaff_r7 + 0x10) = iVar13;
    if (iVar13 == 0) {
      unaff_r9 = (uint *)(unaff_r7 + 200);
      goto LAB_0c3a20dc;
    }
    uVar6 = *unaff_r9;
    unaff_r5[2] = uVar6;
    uVar3 = puVar18[6];
    unaff_r5[3] = puVar18[5];
    unaff_r5[4] = uVar3;
    uVar3 = puVar18[7];
    unaff_r5[1] = uVar6;
    *(char *)(unaff_r5 + 5) = (char)uVar3;
    *(int *)(unaff_r7 + 0xc) = *unaff_r5;
    uVar3 = unaff_r4[1];
    if (uVar3 == 0) goto LAB_0c3a24dc;
    uVar14 = uVar3 - 1;
    if ((uVar3 & uVar14) == 0) {
      uVar6 = uVar6 & uVar14;
    }
    else if (uVar3 <= uVar6) {
      uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
    }
    piVar9 = *(int **)(*unaff_r4 + uVar6 * 4);
    if (piVar9 == (int *)0x0) goto LAB_0c3a24dc;
    piVar9 = (int *)*piVar9;
    while( true ) {
      if (piVar9 == (int *)0x0) goto LAB_0c3a24dc;
      uVar19 = piVar9[1];
      if ((uVar3 & uVar14) == 0) {
        uVar19 = uVar19 & uVar14;
      }
      else if (uVar3 <= uVar19) {
        uVar19 = uVar19 - uVar3 * (uVar19 / uVar3);
      }
      if (uVar6 != uVar19) goto LAB_0c3a24dc;
      puVar18 = unaff_r9;
      if (piVar9[2] == unaff_r5[2]) break;
      piVar9 = (int *)*piVar9;
    }
  } while( true );
LAB_0c3a25e4:
  puVar18 = unaff_r9;
  if ((uint *)(unaff_r7 + 200) != puVar18) {
    uVar3 = unaff_r4[1];
    uVar6 = *puVar18;
    unaff_r9 = puVar18 + 4;
    if (uVar3 != 0) {
      uVar14 = uVar3 - 1;
      if ((uVar3 & uVar14) == 0) {
        unaff_r11 = uVar6 & uVar14;
      }
      else {
        unaff_r11 = uVar6;
        if (uVar3 <= uVar6) {
          unaff_r11 = uVar6 - uVar3 * (uVar6 / uVar3);
        }
      }
      piVar9 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar19 = piVar9[1];
          if (uVar6 != uVar19) {
            if ((uVar3 & uVar14) == 0) {
              uVar19 = uVar19 & uVar14;
            }
            else if (uVar3 <= uVar19) {
              uVar19 = uVar19 - uVar3 * (uVar19 / uVar3);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar6 == piVar9[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      piVar16 = *(int **)(unaff_r7 + 0x10);
      iVar13 = piVar16[1];
      iVar10 = piVar16[2];
      iVar15 = piVar16[3];
      piVar9[2] = *piVar16;
      piVar9[3] = iVar13;
      piVar9[4] = iVar10;
      piVar9[5] = iVar15;
    }
    *piVar9 = 0;
    fVar21 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)uVar3 * fVar21;
    piVar9[1] = uVar6;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar14 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar3 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar3 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar3 < uVar14) {
        uVar3 = uVar14;
      }
      func_0x0c37ee90(0x200d6268,uVar3);
      uVar3 = unaff_r4[1];
      if ((uVar3 & uVar3 - 1) == 0) {
        unaff_r11 = uVar6 & uVar3 - 1;
      }
      else {
        unaff_r11 = uVar6;
        if (uVar3 <= uVar6) {
          unaff_r11 = uVar6 - uVar3 * (uVar6 / uVar3);
        }
      }
    }
    iVar13 = *unaff_r4;
    piVar16 = *(int **)(iVar13 + unaff_r11 * 4);
    if (piVar16 == (int *)0x0) {
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar9;
      *piVar9 = iVar10;
      *(undefined4 *)(iVar13 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar9 != 0) {
        uVar6 = *(uint *)(*piVar9 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar6 = uVar6 & uVar3 - 1;
        }
        else if (uVar3 <= uVar6) {
          uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
        }
        *(int **)(*unaff_r4 + uVar6 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar16;
      *piVar16 = (int)piVar9;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c3a25e4;
  }
  func_0x0c0781a8(unaff_r7 + 0x1c,0x2c73eecf,7);
  func_0x0c07813e(unaff_r7 + 0x28,unaff_r7 + 0x1c);
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c421df9;
  *(undefined1 *)(unaff_r7 + 0x38) = 0;
  if (uRam200d61a4 == 0) {
    pbVar17 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar9 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar13 = 2;
    pbVar17 = (byte *)(unaff_r7 + 0x28);
    while (piVar9 != (int *)0x0) {
      if (iVar13 == 1) {
        pbVar17 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar5 = (byte *)(piVar9 + 2);
      func_0x0c477d7a(pbVar5,pbVar17);
      piVar9[5] = *(int *)(pbVar17 + 0xc);
      *(byte *)(piVar9 + 6) = pbVar17[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar9;
      uVar6 = func_0x0c434d3e(pbVar5);
      piVar9[1] = uVar6;
      uVar3 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar19 = uRam200d61a4 - 1;
        uVar14 = uRam200d61a4 & uVar19;
        *(uint *)(unaff_r7 + 0xc) = uVar14;
        if (uVar14 == 0) {
          uVar6 = uVar6 & uVar19;
        }
        else if (uVar3 <= uVar6) {
          uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
        }
        piVar16 = *(int **)(iRam200d61a0 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          *(int *)(unaff_r7 + 8) = (int)piVar9 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar14 = piVar16[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar14 = uVar14 & uVar19;
            }
            else if (uVar3 <= uVar14) {
              uVar14 = uVar14 - uVar3 * (uVar14 / uVar3);
            }
            if (uVar6 != uVar14) break;
            bVar1 = *(byte *)(piVar16 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar16[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar9[3];
            }
            if (uVar20 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar4 = (char *)piVar16[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar13 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar13 = piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar13 + -1);
                pcVar11 = pcVar4 + uVar14;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c3a2846;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar19;
                iVar13 = func_0x0c06ee02();
                uVar19 = *(uint *)(unaff_r7 + 4);
                if (iVar13 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d61ac + 1);
      fVar21 = (float)uVar3 * fRam200d61b0;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar6 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar3 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d61b0);
        uVar3 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar3 < uVar6) {
          uVar3 = uVar6;
        }
        func_0x0c34ff16(0x200d61a0,uVar3);
      }
      uVar3 = uRam200d61a4;
      uVar6 = piVar9[1];
      uVar19 = uRam200d61a4 - 1;
      uVar14 = uRam200d61a4 & uVar19;
      if (uVar14 == 0) {
        uVar6 = uVar6 & uVar19;
      }
      else if (uRam200d61a4 <= uVar6) {
        uVar6 = uVar6 - uRam200d61a4 * (uVar6 / uRam200d61a4);
      }
      piVar16 = *(int **)(iRam200d61a0 + uVar6 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar9 = (int)piRam200d61a8;
        piRam200d61a8 = piVar9;
        *(undefined4 *)(iRam200d61a0 + uVar6 * 4) = 0x200d61a8;
        if (*piVar9 != 0) {
          uVar6 = *(uint *)(*piVar9 + 4);
          if (uVar14 == 0) {
            uVar6 = uVar6 & uVar19;
          }
          else if (uVar3 <= uVar6) {
            uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
          }
          *(int **)(iRam200d61a0 + uVar6 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar16;
        *piVar16 = (int)piVar9;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar13 = 1;
      pbVar17 = pbVar17 + 0x14;
      piVar9 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar9);
  }
  do {
    if (pbVar17 == (byte *)(unaff_r7 + 0x3c)) {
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
    uVar6 = func_0x0c434d3e(pbVar17);
    uVar3 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar19 = uRam200d61a4 - 1;
      uVar14 = uRam200d61a4 & uVar19;
      *(uint *)(unaff_r7 + 0x10) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar6 & uVar19;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar3 <= uVar6) {
          uVar14 = uVar6 - uVar3 * (uVar6 / uVar3);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
      }
      piVar9 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar14 = piVar9[1];
          if (uVar6 != uVar14) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar19;
            }
            else if (uVar3 <= uVar14) {
              uVar14 = uVar14 - uVar3 * (uVar14 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar9[3];
          }
          bVar2 = *pbVar17;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar17 + 4);
          }
          if (uVar14 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = pbVar17 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar17 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar5 + uVar14;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c3a2a02;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar13 = func_0x0c06ee02();
              if (iVar13 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x1c);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar9 + 2,pbVar17);
    }
    *piVar9 = 0;
    fVar22 = fRam200d61b0;
    fVar21 = (float)(iRam200d61ac + 1);
    fVar23 = (float)uVar3 * fRam200d61b0;
    piVar9[1] = uVar6;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar14 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar3 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar3 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar3 < uVar14) {
        uVar3 = uVar14;
      }
      func_0x0c34ff16(0x200d61a0,uVar3);
      uVar3 = uRam200d61a4;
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
      *piVar9 = (int)piRam200d61a8;
      piRam200d61a8 = piVar9;
      *(undefined4 *)(iVar13 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar9 != 0) {
        uVar6 = *(uint *)(*piVar9 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar6 = uVar6 & uVar3 - 1;
        }
        else if (uVar3 <= uVar6) {
          uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
        }
        *(int **)(iRam200d61a0 + uVar6 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar16;
      *piVar16 = (int)piVar9;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar17 = pbVar17 + 0x14;
  } while( true );
LAB_0c3a24dc:
  in_s14 = (float)unaff_r4[4];
  param_1 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)uVar3 * in_s14;
  if ((param_1 != fVar22 && param_1 < fVar22 == (NAN(param_1) || NAN(fVar22))) || (uVar3 == 0))
  goto LAB_0c3a2516;
  goto LAB_0c3a253a;
}


