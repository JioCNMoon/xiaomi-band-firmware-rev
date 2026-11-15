//  @ 0xc3a2574  (thumb)

void FUN_0c3a2574(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  int in_r3;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *unaff_r4;
  int *piVar15;
  byte *pbVar16;
  int unaff_r7;
  uint *puVar17;
  uint *unaff_r9;
  uint uVar18;
  uint unaff_r11;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  
code_r0x0c3a2574:
  unaff_r4[3] = in_r3 + 1;
  puVar17 = unaff_r9;
  do {
    piVar15 = *(int **)(unaff_r7 + 0xc);
    unaff_r9 = puVar17 + 4;
    if (piVar15 == (int *)0x0) {
LAB_0c3a20dc:
      func_0x0c422c70(piVar15);
      break;
    }
    iVar11 = *(int *)(unaff_r7 + 0x10) + -1;
    *(int *)(unaff_r7 + 0x10) = iVar11;
    if (iVar11 == 0) {
      unaff_r9 = (uint *)(unaff_r7 + 200);
      goto LAB_0c3a20dc;
    }
    uVar4 = *unaff_r9;
    piVar15[2] = uVar4;
    uVar23 = puVar17[6];
    piVar15[3] = puVar17[5];
    piVar15[4] = uVar23;
    uVar23 = puVar17[7];
    piVar15[1] = uVar4;
    *(char *)(piVar15 + 5) = (char)uVar23;
    *(int *)(unaff_r7 + 0xc) = *piVar15;
    uVar23 = unaff_r4[1];
    if (uVar23 == 0) goto LAB_0c3a24dc;
    uVar13 = uVar23 - 1;
    if ((uVar23 & uVar13) == 0) {
      uVar4 = uVar4 & uVar13;
    }
    else if (uVar23 <= uVar4) {
      uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
    }
    piVar14 = *(int **)(*unaff_r4 + uVar4 * 4);
    if (piVar14 == (int *)0x0) goto LAB_0c3a24dc;
    piVar14 = (int *)*piVar14;
    while( true ) {
      if (piVar14 == (int *)0x0) goto LAB_0c3a24dc;
      uVar18 = piVar14[1];
      if ((uVar23 & uVar13) == 0) {
        uVar18 = uVar18 & uVar13;
      }
      else if (uVar23 <= uVar18) {
        uVar18 = uVar18 - uVar23 * (uVar18 / uVar23);
      }
      if (uVar4 != uVar18) goto LAB_0c3a24dc;
      puVar17 = unaff_r9;
      if (piVar14[2] == piVar15[2]) break;
      piVar14 = (int *)*piVar14;
    }
  } while( true );
LAB_0c3a25e4:
  puVar17 = unaff_r9;
  if ((uint *)(unaff_r7 + 200) != puVar17) {
    uVar23 = unaff_r4[1];
    uVar4 = *puVar17;
    unaff_r9 = puVar17 + 4;
    if (uVar23 != 0) {
      uVar13 = uVar23 - 1;
      if ((uVar23 & uVar13) == 0) {
        unaff_r11 = uVar4 & uVar13;
      }
      else {
        unaff_r11 = uVar4;
        if (uVar23 <= uVar4) {
          unaff_r11 = uVar4 - uVar23 * (uVar4 / uVar23);
        }
      }
      piVar15 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar18 = piVar15[1];
          if (uVar4 != uVar18) {
            if ((uVar23 & uVar13) == 0) {
              uVar18 = uVar18 & uVar13;
            }
            else if (uVar23 <= uVar18) {
              uVar18 = uVar18 - uVar23 * (uVar18 / uVar23);
            }
            if (unaff_r11 != uVar18) break;
          }
          if (uVar4 == piVar15[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar17;
    piVar15 = (int *)func_0x0c4916d8(0x18);
    if (piVar15 + 2 != (int *)0x0) {
      piVar14 = *(int **)(unaff_r7 + 0x10);
      iVar11 = piVar14[1];
      iVar8 = piVar14[2];
      iVar12 = piVar14[3];
      piVar15[2] = *piVar14;
      piVar15[3] = iVar11;
      piVar15[4] = iVar8;
      piVar15[5] = iVar12;
    }
    *piVar15 = 0;
    fVar20 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)uVar23 * fVar20;
    piVar15[1] = uVar4;
    if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar21 / fVar20);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c37ee90(0x200d6268,uVar23);
      uVar23 = unaff_r4[1];
      if ((uVar23 & uVar23 - 1) == 0) {
        unaff_r11 = uVar4 & uVar23 - 1;
      }
      else {
        unaff_r11 = uVar4;
        if (uVar23 <= uVar4) {
          unaff_r11 = uVar4 - uVar23 * (uVar4 / uVar23);
        }
      }
    }
    iVar11 = *unaff_r4;
    piVar14 = *(int **)(iVar11 + unaff_r11 * 4);
    if (piVar14 == (int *)0x0) {
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)piVar15;
      *piVar15 = iVar8;
      *(undefined4 *)(iVar11 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar15 != 0) {
        uVar4 = *(uint *)(*piVar15 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar4 = uVar4 & uVar23 - 1;
        }
        else if (uVar23 <= uVar4) {
          uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
        }
        *(int **)(*unaff_r4 + uVar4 * 4) = piVar15;
      }
    }
    else {
      *piVar15 = *piVar14;
      *piVar14 = (int)piVar15;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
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
    piVar15 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar11 = 2;
    pbVar16 = (byte *)(unaff_r7 + 0x28);
    while (piVar15 != (int *)0x0) {
      if (iVar11 == 1) {
        pbVar16 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar5 = (byte *)(piVar15 + 2);
      func_0x0c477d7a(pbVar5,pbVar16);
      piVar15[5] = *(int *)(pbVar16 + 0xc);
      *(byte *)(piVar15 + 6) = pbVar16[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar15;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar15[1] = uVar4;
      uVar23 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar18 = uRam200d61a4 - 1;
        uVar13 = uRam200d61a4 & uVar18;
        *(uint *)(unaff_r7 + 0xc) = uVar13;
        if (uVar13 == 0) {
          uVar4 = uVar4 & uVar18;
        }
        else if (uVar23 <= uVar4) {
          uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
        }
        piVar14 = *(int **)(iRam200d61a0 + uVar4 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 8) = (int)piVar15 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar13 = uVar13 & uVar18;
            }
            else if (uVar23 <= uVar13) {
              uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
            }
            if (uVar4 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = piVar15[3];
            }
            if (uVar19 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar3 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar11 = piVar15[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar11 + -1);
                pcVar9 = pcVar3 + uVar13;
                while( true ) {
                  if (pcVar3 == pcVar9) goto LAB_0c3a2846;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar18;
                iVar11 = func_0x0c06ee02();
                uVar18 = *(uint *)(unaff_r7 + 4);
                if (iVar11 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d61ac + 1);
      fVar20 = (float)uVar23 * fRam200d61b0;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar4 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = (uVar4 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d61b0);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar4) {
          uVar23 = uVar4;
        }
        func_0x0c34ff16(0x200d61a0,uVar23);
      }
      uVar23 = uRam200d61a4;
      uVar4 = piVar15[1];
      uVar18 = uRam200d61a4 - 1;
      uVar13 = uRam200d61a4 & uVar18;
      if (uVar13 == 0) {
        uVar4 = uVar4 & uVar18;
      }
      else if (uRam200d61a4 <= uVar4) {
        uVar4 = uVar4 - uRam200d61a4 * (uVar4 / uRam200d61a4);
      }
      piVar14 = *(int **)(iRam200d61a0 + uVar4 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar15 = (int)piRam200d61a8;
        piRam200d61a8 = piVar15;
        *(undefined4 *)(iRam200d61a0 + uVar4 * 4) = 0x200d61a8;
        if (*piVar15 != 0) {
          uVar4 = *(uint *)(*piVar15 + 4);
          if (uVar13 == 0) {
            uVar4 = uVar4 & uVar18;
          }
          else if (uVar23 <= uVar4) {
            uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
          }
          *(int **)(iRam200d61a0 + uVar4 * 4) = piVar15;
        }
      }
      else {
        *piVar15 = *piVar14;
        *piVar14 = (int)piVar15;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar11 = 1;
      pbVar16 = pbVar16 + 0x14;
      piVar15 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar15);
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
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar23 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar18 = uRam200d61a4 - 1;
      uVar13 = uRam200d61a4 & uVar18;
      *(uint *)(unaff_r7 + 0x10) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar4 & uVar18;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar23 <= uVar4) {
          uVar13 = uVar4 - uVar23 * (uVar4 / uVar23);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar4;
      }
      piVar15 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar13 = piVar15[1];
          if (uVar4 != uVar13) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar13 = uVar13 & uVar18;
            }
            else if (uVar23 <= uVar13) {
              uVar13 = uVar13 - uVar23 * (uVar13 / uVar23);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar15 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar15[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = *(uint *)(pbVar16 + 4);
          }
          if (uVar13 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar15 + 9);
            }
            else {
              pbVar5 = (byte *)piVar15[4];
            }
            pbVar7 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c3a2a02;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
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
      func_0x0c47257c(piVar15 + 2,pbVar16);
    }
    *piVar15 = 0;
    fVar21 = fRam200d61b0;
    fVar20 = (float)(iRam200d61ac + 1);
    fVar22 = (float)uVar23 * fRam200d61b0;
    piVar15[1] = uVar4;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d61a0,uVar23);
      uVar23 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uVar4 = uRam200d61a4 - 1 & uVar4;
      }
      else {
        if (uVar4 < uRam200d61a4) {
          *(uint *)(unaff_r7 + 0x14) = uVar4;
          goto LAB_0c3a2b1a;
        }
        uVar4 = uVar4 - uRam200d61a4 * (uVar4 / uRam200d61a4);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar4;
    }
LAB_0c3a2b1a:
    iVar11 = iRam200d61a0;
    piVar14 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar15 = (int)piRam200d61a8;
      piRam200d61a8 = piVar15;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar15 != 0) {
        uVar4 = *(uint *)(*piVar15 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar4 = uVar4 & uVar23 - 1;
        }
        else if (uVar23 <= uVar4) {
          uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
        }
        *(int **)(iRam200d61a0 + uVar4 * 4) = piVar15;
      }
    }
    else {
      *piVar15 = *piVar14;
      *piVar14 = (int)piVar15;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar16 = pbVar16 + 0x14;
  } while( true );
LAB_0c3a24dc:
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)uVar23 * (float)unaff_r4[4];
  if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
    func_0x0c488238(fVar21 / (float)unaff_r4[4]);
    func_0x0c37ee90();
  }
  uVar13 = unaff_r4[1];
  uVar4 = piVar15[1];
  uVar23 = uVar13 - 1;
  if ((uVar13 & uVar23) == 0) {
    uVar4 = uVar4 & uVar23;
  }
  else if (uVar13 <= uVar4) {
    uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
  }
  piVar14 = *(int **)(*unaff_r4 + uVar4 * 4);
  if (piVar14 == (int *)0x0) {
    *piVar15 = unaff_r4[2];
    unaff_r4[2] = (int)piVar15;
    *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x200d6270;
    if (*piVar15 != 0) {
      uVar4 = *(uint *)(*piVar15 + 4);
      if ((uVar13 & uVar23) == 0) {
        uVar4 = uVar4 & uVar23;
      }
      else if (uVar13 <= uVar4) {
        uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
      *(int **)(*unaff_r4 + uVar4 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar14;
    *piVar14 = (int)piVar15;
  }
  in_r3 = unaff_r4[3];
  goto code_r0x0c3a2574;
}


