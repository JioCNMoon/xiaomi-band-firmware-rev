//  @ 0xc3a24bc  (thumb)

void FUN_0c3a24bc(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  byte *pbVar17;
  int unaff_r7;
  uint unaff_r8;
  uint *puVar18;
  uint *unaff_r9;
  uint uVar19;
  uint unaff_r11;
  int *in_r12;
  uint in_lr;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
LAB_0c3a2478:
  piVar8 = *(int **)(*unaff_r4 + param_1 * 4);
  if (piVar8 == (int *)0x0) goto LAB_0c3a24dc;
  piVar8 = (int *)*piVar8;
  while( true ) {
    if (piVar8 == (int *)0x0) goto LAB_0c3a24dc;
    uVar9 = piVar8[1];
    if (unaff_r8 == 0) {
      uVar9 = uVar9 & in_lr;
    }
    else if (param_4 <= uVar9) {
      uVar9 = uVar9 - param_4 * (uVar9 / param_4);
    }
    if (param_1 != uVar9) goto LAB_0c3a24dc;
    puVar18 = unaff_r9;
    if (piVar8[2] == *in_r12) break;
    piVar8 = (int *)*piVar8;
  }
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
    param_1 = *unaff_r9;
    in_r12 = unaff_r5 + 2;
    unaff_r5[2] = param_1;
    uVar9 = puVar18[6];
    unaff_r5[3] = puVar18[5];
    unaff_r5[4] = uVar9;
    uVar9 = puVar18[7];
    unaff_r5[1] = param_1;
    *(char *)(unaff_r5 + 5) = (char)uVar9;
    *(int *)(unaff_r7 + 0xc) = *unaff_r5;
    param_4 = unaff_r4[1];
    if (param_4 != 0) goto code_r0x0c3a246a;
LAB_0c3a24dc:
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)param_4 * (float)unaff_r4[4];
    if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (param_4 == 0)) {
      func_0x0c488238(fVar22 / (float)unaff_r4[4]);
      func_0x0c37ee90();
    }
    uVar15 = unaff_r4[1];
    uVar4 = unaff_r5[1];
    uVar9 = uVar15 - 1;
    if ((uVar15 & uVar9) == 0) {
      uVar4 = uVar4 & uVar9;
    }
    else if (uVar15 <= uVar4) {
      uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
    }
    piVar8 = *(int **)(*unaff_r4 + uVar4 * 4);
    if (piVar8 == (int *)0x0) {
      *unaff_r5 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x200d6270;
      if (*unaff_r5 != 0) {
        uVar4 = *(uint *)(*unaff_r5 + 4);
        if ((uVar15 & uVar9) == 0) {
          uVar4 = uVar4 & uVar9;
        }
        else if (uVar15 <= uVar4) {
          uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
        }
        *(int **)(*unaff_r4 + uVar4 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *piVar8;
      *piVar8 = (int)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar18 = unaff_r9;
  } while( true );
LAB_0c3a25e4:
  puVar18 = unaff_r9;
  if ((uint *)(unaff_r7 + 200) != puVar18) {
    uVar9 = unaff_r4[1];
    uVar4 = *puVar18;
    unaff_r9 = puVar18 + 4;
    if (uVar9 != 0) {
      uVar15 = uVar9 - 1;
      if ((uVar9 & uVar15) == 0) {
        unaff_r11 = uVar4 & uVar15;
      }
      else {
        unaff_r11 = uVar4;
        if (uVar9 <= uVar4) {
          unaff_r11 = uVar4 - uVar9 * (uVar4 / uVar9);
        }
      }
      piVar8 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar8 != (int *)0x0) {
        for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          uVar19 = piVar8[1];
          if (uVar4 != uVar19) {
            if ((uVar9 & uVar15) == 0) {
              uVar19 = uVar19 & uVar15;
            }
            else if (uVar9 <= uVar19) {
              uVar19 = uVar19 - uVar9 * (uVar19 / uVar9);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar4 == piVar8[2]) goto LAB_0c3a25e4;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    piVar8 = (int *)func_0x0c4916d8(0x18);
    if (piVar8 + 2 != (int *)0x0) {
      piVar16 = *(int **)(unaff_r7 + 0x10);
      iVar13 = piVar16[1];
      iVar10 = piVar16[2];
      iVar14 = piVar16[3];
      piVar8[2] = *piVar16;
      piVar8[3] = iVar13;
      piVar8[4] = iVar10;
      piVar8[5] = iVar14;
    }
    *piVar8 = 0;
    fVar21 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)uVar9 * fVar21;
    piVar8[1] = uVar4;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar15 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar9 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar9 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar9 < uVar15) {
        uVar9 = uVar15;
      }
      func_0x0c37ee90(0x200d6268,uVar9);
      uVar9 = unaff_r4[1];
      if ((uVar9 & uVar9 - 1) == 0) {
        unaff_r11 = uVar4 & uVar9 - 1;
      }
      else {
        unaff_r11 = uVar4;
        if (uVar9 <= uVar4) {
          unaff_r11 = uVar4 - uVar9 * (uVar4 / uVar9);
        }
      }
    }
    iVar13 = *unaff_r4;
    piVar16 = *(int **)(iVar13 + unaff_r11 * 4);
    if (piVar16 == (int *)0x0) {
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar8;
      *piVar8 = iVar10;
      *(undefined4 *)(iVar13 + unaff_r11 * 4) = 0x200d6270;
      if (*piVar8 != 0) {
        uVar4 = *(uint *)(*piVar8 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar4 = uVar4 & uVar9 - 1;
        }
        else if (uVar9 <= uVar4) {
          uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
        }
        *(int **)(*unaff_r4 + uVar4 * 4) = piVar8;
      }
    }
    else {
      *piVar8 = *piVar16;
      *piVar16 = (int)piVar8;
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
    piVar8 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar13 = 2;
    pbVar17 = (byte *)(unaff_r7 + 0x28);
    while (piVar8 != (int *)0x0) {
      if (iVar13 == 1) {
        pbVar17 = (byte *)(unaff_r7 + 0x3c);
        break;
      }
      pbVar5 = (byte *)(piVar8 + 2);
      func_0x0c477d7a(pbVar5,pbVar17);
      piVar8[5] = *(int *)(pbVar17 + 0xc);
      *(byte *)(piVar8 + 6) = pbVar17[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar8;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar8[1] = uVar4;
      uVar9 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar19 = uRam200d61a4 - 1;
        uVar15 = uRam200d61a4 & uVar19;
        *(uint *)(unaff_r7 + 0xc) = uVar15;
        if (uVar15 == 0) {
          uVar4 = uVar4 & uVar19;
        }
        else if (uVar9 <= uVar4) {
          uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
        }
        piVar16 = *(int **)(iRam200d61a0 + uVar4 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          *(int *)(unaff_r7 + 8) = (int)piVar8 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar9 <= uVar15) {
              uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
            }
            if (uVar4 != uVar15) break;
            bVar1 = *(byte *)(piVar16 + 2);
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar8[3];
            }
            if (uVar20 == uVar15) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar3 = (char *)piVar16[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar13 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar13 = piVar8[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar13 + -1);
                pcVar11 = pcVar3 + uVar15;
                while( true ) {
                  if (pcVar3 == pcVar11) goto LAB_0c3a2846;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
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
      fVar21 = (float)uVar9 * fRam200d61b0;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar9 == 0)) {
        if (uVar9 < 3) {
          uVar4 = 0;
        }
        else if ((uVar9 - 1 & uVar9) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = (uVar4 ^ 1) + uVar9 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d61b0);
        uVar9 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar9 < uVar4) {
          uVar9 = uVar4;
        }
        func_0x0c34ff16(0x200d61a0,uVar9);
      }
      uVar9 = uRam200d61a4;
      uVar4 = piVar8[1];
      uVar19 = uRam200d61a4 - 1;
      uVar15 = uRam200d61a4 & uVar19;
      if (uVar15 == 0) {
        uVar4 = uVar4 & uVar19;
      }
      else if (uRam200d61a4 <= uVar4) {
        uVar4 = uVar4 - uRam200d61a4 * (uVar4 / uRam200d61a4);
      }
      piVar16 = *(int **)(iRam200d61a0 + uVar4 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar8 = (int)piRam200d61a8;
        piRam200d61a8 = piVar8;
        *(undefined4 *)(iRam200d61a0 + uVar4 * 4) = 0x200d61a8;
        if (*piVar8 != 0) {
          uVar4 = *(uint *)(*piVar8 + 4);
          if (uVar15 == 0) {
            uVar4 = uVar4 & uVar19;
          }
          else if (uVar9 <= uVar4) {
            uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
          }
          *(int **)(iRam200d61a0 + uVar4 * 4) = piVar8;
        }
      }
      else {
        *piVar8 = *piVar16;
        *piVar16 = (int)piVar8;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar13 = 1;
      pbVar17 = pbVar17 + 0x14;
      piVar8 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar8);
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
    uVar4 = func_0x0c434d3e(pbVar17);
    uVar9 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar19 = uRam200d61a4 - 1;
      uVar15 = uRam200d61a4 & uVar19;
      *(uint *)(unaff_r7 + 0x10) = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar4 & uVar19;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar15;
      }
      else {
        if (uVar9 <= uVar4) {
          uVar15 = uVar4 - uVar9 * (uVar4 / uVar9);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar4;
      }
      piVar8 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar8 != (int *)0x0) {
        for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          uVar15 = piVar8[1];
          if (uVar4 != uVar15) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar9 <= uVar15) {
              uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar15) break;
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
          }
          else {
            uVar15 = piVar8[3];
          }
          bVar2 = *pbVar17;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar17 + 4);
          }
          if (uVar15 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar8 + 9);
            }
            else {
              pbVar5 = (byte *)piVar8[4];
            }
            pbVar7 = pbVar17 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar17 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar12 = pbVar5 + uVar15;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c3a2a02;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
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
    piVar8 = (int *)func_0x0c4916d8(0x1c);
    if (piVar8 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar8 + 2,pbVar17);
    }
    *piVar8 = 0;
    fVar22 = fRam200d61b0;
    fVar21 = (float)(iRam200d61ac + 1);
    fVar23 = (float)uVar9 * fRam200d61b0;
    piVar8[1] = uVar4;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar15 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar9 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar9 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar9 < uVar15) {
        uVar9 = uVar15;
      }
      func_0x0c34ff16(0x200d61a0,uVar9);
      uVar9 = uRam200d61a4;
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
    iVar13 = iRam200d61a0;
    piVar16 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar16 == (int *)0x0) {
      *piVar8 = (int)piRam200d61a8;
      piRam200d61a8 = piVar8;
      *(undefined4 *)(iVar13 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar8 != 0) {
        uVar4 = *(uint *)(*piVar8 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar4 = uVar4 & uVar9 - 1;
        }
        else if (uVar9 <= uVar4) {
          uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
        }
        *(int **)(iRam200d61a0 + uVar4 * 4) = piVar8;
      }
    }
    else {
      *piVar8 = *piVar16;
      *piVar16 = (int)piVar8;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar17 = pbVar17 + 0x14;
  } while( true );
code_r0x0c3a246a:
  in_lr = param_4 - 1;
  unaff_r8 = param_4 & in_lr;
  if (unaff_r8 == 0) {
    param_1 = param_1 & in_lr;
  }
  else if (param_4 <= param_1) {
    param_1 = param_1 - param_4 * (param_1 / param_4);
  }
  goto LAB_0c3a2478;
}


