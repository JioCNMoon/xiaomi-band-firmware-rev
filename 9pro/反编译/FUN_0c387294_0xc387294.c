//  @ 0xc387294  (thumb)

void FUN_0c387294(uint param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int iVar20;
  uint *unaff_r9;
  uint uVar21;
  uint unaff_r11;
  uint in_r12;
  uint uVar22;
  char in_ZR;
  float fVar23;
  float fVar24;
  float fVar25;
  
code_r0x0c387294:
  if (in_ZR == '\0') {
    param_2 = (int *)*param_2;
    goto LAB_0c38727a;
  }
  do {
    param_3 = unaff_r9;
    uVar18 = uRam2c743480;
    uVar7 = uRam2c74347c;
    uVar16 = uRam2c743478;
    unaff_r9 = param_3 + 4;
    if (unaff_r7 + 0xc == param_3) {
      unaff_r7[8] = uRam2c743474;
      unaff_r7[9] = uVar16;
      unaff_r7[10] = uVar7;
      unaff_r7[0xb] = uVar18;
      uVar18 = uRam2c743490;
      uVar7 = uRam2c74348c;
      uVar16 = uRam2c743488;
      unaff_r7[0xc] = uRam2c743484;
      unaff_r7[0xd] = uVar16;
      unaff_r7[0xe] = uVar7;
      unaff_r7[0xf] = uVar18;
      uVar16 = uRam2c743498;
      unaff_r7[0x10] = uRam2c743494;
      unaff_r7[0x11] = uVar16;
      if (uRam200d5c14 != 0) {
        piVar3 = (int *)func_0x0c34d40c(0x200d5c10);
        iVar20 = 6;
        puVar5 = unaff_r7 + 8;
        break;
      }
      puVar5 = unaff_r7 + 8;
      goto LAB_0c3875b8;
    }
    unaff_r4 = unaff_r5[1];
    unaff_r6 = *param_3;
    if (unaff_r4 != 0) {
      param_1 = unaff_r4 - 1;
      in_r12 = unaff_r4 & param_1;
      if (in_r12 == 0) {
        unaff_r11 = unaff_r6 & param_1;
      }
      else {
        unaff_r11 = unaff_r6;
        if (unaff_r4 <= unaff_r6) {
          unaff_r11 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
        }
      }
      param_2 = *(int **)(*unaff_r5 + unaff_r11 * 4);
      if (param_2 != (int *)0x0) {
        param_2 = (int *)*param_2;
LAB_0c38727a:
        if (param_2 != (int *)0x0) {
          uVar16 = param_2[1];
          if (unaff_r6 == uVar16) goto LAB_0c387290;
          if (in_r12 == 0) {
            uVar16 = uVar16 & param_1;
          }
          else if (unaff_r4 <= uVar16) {
            uVar16 = uVar16 - unaff_r4 * (uVar16 / unaff_r4);
          }
          if (unaff_r11 == uVar16) goto LAB_0c387290;
        }
      }
    }
    unaff_r7[3] = (uint)param_3;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar17 = (int *)unaff_r7[3];
      iVar20 = piVar17[1];
      iVar12 = piVar17[2];
      iVar15 = piVar17[3];
      piVar3[2] = *piVar17;
      piVar3[3] = iVar20;
      piVar3[4] = iVar12;
      piVar3[5] = iVar15;
    }
    *piVar3 = 0;
    fVar23 = (float)unaff_r5[4];
    fVar24 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)unaff_r4 * fVar23;
    piVar3[1] = unaff_r6;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (unaff_r4 == 0)) {
      func_0x0c488238(fVar24 / fVar23);
      FUN_0c37ee90();
      unaff_r4 = unaff_r5[1];
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        unaff_r11 = unaff_r6 & unaff_r4 - 1;
      }
      else {
        unaff_r11 = unaff_r6;
        if (unaff_r4 <= unaff_r6) {
          unaff_r11 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
        }
      }
    }
    iVar20 = *unaff_r5;
    piVar17 = *(int **)(iVar20 + unaff_r11 * 4);
    if (piVar17 == (int *)0x0) {
      iVar12 = unaff_r5[2];
      unaff_r5[2] = (int)piVar3;
      *piVar3 = iVar12;
      *(undefined4 *)(iVar20 + unaff_r11 * 4) = 0x200d5d80;
      if (*piVar3 != 0) {
        uVar16 = *(uint *)(*piVar3 + 4);
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          uVar16 = uVar16 & unaff_r4 - 1;
        }
        else if (unaff_r4 <= uVar16) {
          uVar16 = uVar16 - unaff_r4 * (uVar16 / unaff_r4);
        }
        *(int **)(*unaff_r5 + uVar16 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar17;
      *piVar17 = (int)piVar3;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
  } while( true );
LAB_0c3872d6:
  if (piVar3 == (int *)0x0) goto LAB_0c3872e4;
  iVar20 = iVar20 + -1;
  if (iVar20 == 0) {
    puVar5 = unaff_r7 + 0x12;
    goto LAB_0c3872e4;
  }
  *(byte *)(piVar3 + 2) = (byte)*puVar5;
  piVar3[3] = puVar5[1];
  uVar16 = (uint)*(byte *)(piVar3 + 2);
  piVar17 = (int *)*piVar3;
  piVar3[1] = uVar16;
  if (uRam200d5c14 != 0) {
    uVar7 = uRam200d5c14 - 1;
    if ((uRam200d5c14 & uVar7) == 0) {
      uVar16 = uVar16 & uVar7;
    }
    else if (uRam200d5c14 <= uVar16) {
      uVar16 = uVar16 - uRam200d5c14 * (uVar16 / uRam200d5c14);
    }
    piVar9 = *(int **)(iRam200d5c10 + uVar16 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar18 = piVar9[1];
        if ((uRam200d5c14 & uVar7) == 0) {
          uVar18 = uVar18 & uVar7;
        }
        else if (uRam200d5c14 <= uVar18) {
          uVar18 = uVar18 - uRam200d5c14 * (uVar18 / uRam200d5c14);
        }
        if (uVar16 != uVar18) break;
        if (*(char *)(piVar9 + 2) == (char)piVar3[2]) goto LAB_0c38747a;
      }
    }
  }
  fVar24 = (float)(iRam200d5c1c + 1);
  fVar23 = (float)uRam200d5c14 * fRam200d5c20;
  if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uRam200d5c14 == 0))
  {
    if (uRam200d5c14 < 3) {
      uVar16 = 0;
    }
    else if ((uRam200d5c14 - 1 & uRam200d5c14) == 0) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    uVar7 = (uVar16 ^ 1) + uRam200d5c14 * 2;
    fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5c20);
    uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar16 < uVar7) {
      uVar16 = uVar7;
    }
    FUN_0c38675c(0x200d5c10,uVar16);
  }
  uVar16 = uRam200d5c14;
  uVar7 = piVar3[1];
  uVar21 = uRam200d5c14 - 1;
  uVar18 = uRam200d5c14 & uVar21;
  if (uVar18 == 0) {
    uVar7 = uVar7 & uVar21;
  }
  else if (uRam200d5c14 <= uVar7) {
    uVar7 = uVar7 - uRam200d5c14 * (uVar7 / uRam200d5c14);
  }
  piVar9 = *(int **)(iRam200d5c10 + uVar7 * 4);
  if (piVar9 == (int *)0x0) {
    *piVar3 = (int)piRam200d5c18;
    piRam200d5c18 = piVar3;
    *(undefined4 *)(iRam200d5c10 + uVar7 * 4) = 0x200d5c18;
    if (*piVar3 != 0) {
      uVar7 = *(uint *)(*piVar3 + 4);
      if (uVar18 == 0) {
        uVar7 = uVar7 & uVar21;
      }
      else if (uVar16 <= uVar7) {
        uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
      }
      *(int **)(iRam200d5c10 + uVar7 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar9;
    *piVar9 = (int)piVar3;
  }
  iRam200d5c1c = iRam200d5c1c + 1;
LAB_0c38747a:
  puVar5 = puVar5 + 2;
  piVar3 = piVar17;
  goto LAB_0c3872d6;
LAB_0c3872e4:
  func_0x0c42572c(piVar3);
LAB_0c3875b8:
  puVar4 = puVar5;
  uVar16 = uRam200d5c14;
  if (unaff_r7 + 0x12 == puVar4) goto code_r0x0c3875c4;
  uVar7 = (uint)(byte)*puVar4;
  puVar5 = puVar4 + 2;
  if (uRam200d5c14 != 0) {
    uVar18 = uRam200d5c14 - 1;
    uVar21 = uRam200d5c14 & uVar18;
    if (uVar21 == 0) {
      uVar22 = uVar7 & uVar18;
LAB_0c387584:
      unaff_r7[6] = uVar22;
    }
    else {
      if (uRam200d5c14 <= uVar7) {
        uVar22 = uVar7 - uRam200d5c14 * (uVar7 / uRam200d5c14);
        goto LAB_0c387584;
      }
      unaff_r7[6] = uVar7;
    }
    piVar3 = *(int **)(iRam200d5c10 + unaff_r7[6] * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar22 = piVar3[1];
        if (uVar7 != uVar22) {
          if (uVar21 == 0) {
            uVar22 = uVar22 & uVar18;
          }
          else if (uVar16 <= uVar22) {
            uVar22 = uVar22 - uVar16 * (uVar22 / uVar16);
          }
          if (unaff_r7[6] != uVar22) break;
        }
        if (*(byte *)(piVar3 + 2) == uVar7) goto LAB_0c3875b8;
      }
    }
  }
  unaff_r7[3] = (uint)puVar4;
  piVar3 = (int *)func_0x0c4916d8(0x10);
  if (piVar3 + 2 != (int *)0x0) {
    iVar20 = ((int *)unaff_r7[3])[1];
    piVar3[2] = *(int *)unaff_r7[3];
    piVar3[3] = iVar20;
  }
  *piVar3 = 0;
  fVar24 = fRam200d5c20;
  fVar23 = (float)(iRam200d5c1c + 1);
  fVar25 = (float)uVar16 * fRam200d5c20;
  piVar3[1] = uVar7;
  if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar16 == 0)) {
    if (uVar16 < 3) {
      uVar18 = 0;
    }
    else if ((uVar16 - 1 & uVar16) == 0) {
      uVar18 = 1;
    }
    else {
      uVar18 = 0;
    }
    uVar18 = (uVar18 ^ 1) + uVar16 * 2;
    fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
    uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar16 < uVar18) {
      uVar16 = uVar18;
    }
    FUN_0c38675c(0x200d5c10,uVar16);
    uVar16 = uRam200d5c14;
    if ((uRam200d5c14 & uRam200d5c14 - 1) == 0) {
      uVar7 = uRam200d5c14 - 1 & uVar7;
    }
    else {
      if (uVar7 < uRam200d5c14) {
        unaff_r7[6] = uVar7;
        goto LAB_0c3876d6;
      }
      uVar7 = uVar7 - uRam200d5c14 * (uVar7 / uRam200d5c14);
    }
    unaff_r7[6] = uVar7;
  }
LAB_0c3876d6:
  iVar20 = iRam200d5c10;
  piVar17 = *(int **)(iRam200d5c10 + unaff_r7[6] * 4);
  if (piVar17 == (int *)0x0) {
    piVar17 = piVar3;
    *piVar3 = (int)piRam200d5c18;
    piRam200d5c18 = piVar17;
    *(undefined4 *)(iVar20 + unaff_r7[6] * 4) = 0x200d5c18;
    if (*piVar3 != 0) {
      uVar7 = *(uint *)(*piVar3 + 4);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar7 = uVar7 & uVar16 - 1;
      }
      else if (uVar16 <= uVar7) {
        uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
      }
      *(int **)(iRam200d5c10 + uVar7 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar17;
    *piVar17 = (int)piVar3;
  }
  iRam200d5c1c = iRam200d5c1c + 1;
  goto LAB_0c3875b8;
code_r0x0c3875c4:
  func_0x0c0781a8(unaff_r7 + 8,0x2c73eed7,8);
  unaff_r7[0xb] = (uint)&UNK_0c40ab19;
  *(undefined1 *)(unaff_r7 + 0xc) = 2;
  func_0x0c0781a8(unaff_r7 + 0xd,0x2c73fd93,8);
  *(undefined1 *)(unaff_r7 + 0x11) = 2;
  unaff_r7[0x10] = (uint)&UNK_0c402f35;
  if (uRam200d5cb4 == 0) {
    puVar5 = unaff_r7 + 8;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5cb0);
    unaff_r7[6] = 3;
    puVar5 = unaff_r7 + 8;
    while (puVar4 != (uint *)0x0) {
      uVar16 = unaff_r7[6];
      unaff_r7[6] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar5 = unaff_r7 + 0x12;
        break;
      }
      puVar19 = puVar4 + 2;
      func_0x0c477d7a(puVar19,puVar5);
      puVar4[5] = puVar5[3];
      *(byte *)(puVar4 + 6) = (byte)puVar5[4];
      unaff_r7[3] = *puVar4;
      uVar7 = func_0x0c434d3e(puVar19);
      puVar4[1] = uVar7;
      uVar16 = uRam200d5cb4;
      if (uRam200d5cb4 != 0) {
        uVar21 = uRam200d5cb4 - 1;
        uVar18 = uRam200d5cb4 & uVar21;
        unaff_r7[2] = uVar18;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar21;
        }
        else if (uVar16 <= uVar7) {
          uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
        }
        piVar3 = *(int **)(iRam200d5cb0 + uVar7 * 4);
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar18 = piVar3[1];
            if (unaff_r7[2] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
            }
            if (uVar7 != uVar18) break;
            bVar2 = *(byte *)(piVar3 + 2);
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar3[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar4[3];
            }
            if (uVar22 == uVar18) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar6 = (char *)piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar13 = pcVar6 + uVar18;
                while( true ) {
                  if (pcVar6 == pcVar13) goto LAB_0c38783a;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar6 != *pcVar10) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar20 = func_0x0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar20 == 0) goto LAB_0c38783a;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5cbc + 1);
      fVar23 = (float)uVar16 * fRam200d5cc0;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar7 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar16 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5cc0);
        uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar16 < uVar7) {
          uVar16 = uVar7;
        }
        func_0x0c34ff16(0x200d5cb0,uVar16);
      }
      uVar16 = uRam200d5cb4;
      uVar7 = puVar4[1];
      uVar21 = uRam200d5cb4 - 1;
      uVar18 = uRam200d5cb4 & uVar21;
      if (uVar18 == 0) {
        uVar7 = uVar7 & uVar21;
      }
      else if (uRam200d5cb4 <= uVar7) {
        uVar7 = uVar7 - uRam200d5cb4 * (uVar7 / uRam200d5cb4);
      }
      puVar19 = *(uint **)(iRam200d5cb0 + uVar7 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5cb8;
        puRam200d5cb8 = puVar4;
        *(undefined4 *)(iRam200d5cb0 + uVar7 * 4) = 0x200d5cb8;
        if (*puVar4 != 0) {
          uVar7 = *(uint *)(*puVar4 + 4);
          if (uVar18 == 0) {
            uVar7 = uVar7 & uVar21;
          }
          else if (uVar16 <= uVar7) {
            uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
          }
          *(uint **)(iRam200d5cb0 + uVar7 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar19;
        *puVar19 = (uint)puVar4;
      }
      iRam200d5cbc = iRam200d5cbc + 1;
LAB_0c38783a:
      puVar5 = puVar5 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar4);
  }
  for (; puVar5 != unaff_r7 + 0x12; puVar5 = puVar5 + 5) {
    uVar7 = func_0x0c434d3e(puVar5);
    uVar16 = uRam200d5cb4;
    if (uRam200d5cb4 != 0) {
      uVar21 = uRam200d5cb4 - 1;
      uVar18 = uRam200d5cb4 & uVar21;
      unaff_r7[6] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar7 & uVar21;
LAB_0c38794c:
        unaff_r7[7] = uVar18;
      }
      else {
        if (uVar16 <= uVar7) {
          uVar18 = uVar7 - uVar16 * (uVar7 / uVar16);
          goto LAB_0c38794c;
        }
        unaff_r7[7] = uVar7;
      }
      piVar3 = *(int **)(iRam200d5cb0 + unaff_r7[7] * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar7 != uVar18) {
            if (unaff_r7[6] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
            }
            if (unaff_r7[7] != uVar18) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar3[3];
          }
          bVar1 = (byte)*puVar5;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar5[1];
          }
          if (uVar18 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar8 = (byte *)piVar3[4];
            }
            pbVar11 = (byte *)((int)puVar5 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar5[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar14 = pbVar8 + uVar18;
              while( true ) {
                if (pbVar8 == pbVar14) goto LAB_0c3879f8;
                pbVar11 = pbVar11 + 1;
                if (*pbVar8 != *pbVar11) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar20 = func_0x0c06ee02();
              if (iVar20 == 0) goto LAB_0c3879f8;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar4 + 2,puVar5);
    }
    *puVar4 = 0;
    fVar24 = fRam200d5cc0;
    fVar23 = (float)(iRam200d5cbc + 1);
    fVar25 = (float)uVar16 * fRam200d5cc0;
    puVar4[1] = uVar7;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar18 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar16 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar16 < uVar18) {
        uVar16 = uVar18;
      }
      func_0x0c34ff16(0x200d5cb0,uVar16);
      uVar16 = uRam200d5cb4;
      if ((uRam200d5cb4 & uRam200d5cb4 - 1) == 0) {
        uVar7 = uRam200d5cb4 - 1 & uVar7;
      }
      else {
        if (uVar7 < uRam200d5cb4) {
          unaff_r7[7] = uVar7;
          goto LAB_0c387b30;
        }
        uVar7 = uVar7 - uRam200d5cb4 * (uVar7 / uRam200d5cb4);
      }
      unaff_r7[7] = uVar7;
    }
LAB_0c387b30:
    iVar20 = iRam200d5cb0;
    puVar19 = *(uint **)(iRam200d5cb0 + unaff_r7[7] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5cb8;
      puRam200d5cb8 = puVar4;
      *(undefined4 *)(iVar20 + unaff_r7[7] * 4) = 0x200d5cb8;
      if (*puVar4 != 0) {
        uVar7 = *(uint *)(*puVar4 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar7 = uVar7 & uVar16 - 1;
        }
        else if (uVar16 <= uVar7) {
          uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
        }
        *(uint **)(iRam200d5cb0 + uVar7 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar19;
      *puVar19 = (uint)puVar4;
    }
    iRam200d5cbc = iRam200d5cbc + 1;
LAB_0c3879f8:
  }
  func_0x0c0761d8(unaff_r7 + 0xd);
  func_0x0c0761d8(unaff_r7 + 8);
  func_0x0c0781a8(unaff_r7 + 8,0x2c75a65e,6);
  *(undefined1 *)(unaff_r7 + 0xb) = 0;
  func_0x0c0781a8(unaff_r7 + 0xc,0x2c740eb4,3);
  *(undefined1 *)(unaff_r7 + 0xf) = 1;
  func_0x0c0781a8(unaff_r7 + 0x10,0x2c7433bd,0xe);
  *(undefined1 *)(unaff_r7 + 0x13) = 2;
  func_0x0c0781a8(unaff_r7 + 0x14,0x2c7433cc,0xb);
  *(undefined1 *)(unaff_r7 + 0x17) = 3;
  if (uRam200d5cf0 == 0) {
    puVar5 = unaff_r7 + 8;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5cec);
    unaff_r7[7] = 5;
    puVar5 = unaff_r7 + 8;
    while (puVar4 != (uint *)0x0) {
      uVar16 = unaff_r7[7];
      unaff_r7[7] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar5 = unaff_r7 + 0x18;
        break;
      }
      puVar19 = puVar4 + 2;
      func_0x0c477d7a(puVar19,puVar5);
      *(byte *)(puVar4 + 5) = (byte)puVar5[3];
      unaff_r7[6] = *puVar4;
      uVar7 = func_0x0c434d3e(puVar19);
      puVar4[1] = uVar7;
      uVar16 = uRam200d5cf0;
      if (uRam200d5cf0 != 0) {
        uVar21 = uRam200d5cf0 - 1;
        uVar18 = uRam200d5cf0 & uVar21;
        unaff_r7[3] = uVar18;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar21;
        }
        else if (uVar16 <= uVar7) {
          uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
        }
        piVar3 = *(int **)(iRam200d5cec + uVar7 * 4);
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          unaff_r7[2] = (int)puVar4 + 9;
          for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar18 = piVar3[1];
            if (unaff_r7[3] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
            }
            if (uVar7 != uVar18) break;
            bVar2 = *(byte *)(piVar3 + 2);
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar3[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar4[3];
            }
            if (uVar22 == uVar18) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar6 = (char *)piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[2];
              }
              else {
                uVar22 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar13 = pcVar6 + uVar18;
                while( true ) {
                  if (pcVar6 == pcVar13) goto LAB_0c387c9c;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar6 != *pcVar10) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                unaff_r7[1] = uVar21;
                iVar20 = func_0x0c06ee02();
                uVar21 = unaff_r7[1];
                if (iVar20 == 0) goto LAB_0c387c9c;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5cf8 + 1);
      fVar23 = (float)uVar16 * fRam200d5cfc;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar7 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar16 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5cfc);
        uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar16 < uVar7) {
          uVar16 = uVar7;
        }
        func_0x0c34ff16(0x200d5cec,uVar16);
      }
      uVar16 = uRam200d5cf0;
      uVar18 = puVar4[1];
      uVar7 = uRam200d5cf0 - 1;
      uVar21 = uRam200d5cf0 & uVar7;
      if (uVar21 == 0) {
        uVar18 = uVar18 & uVar7;
      }
      else if (uRam200d5cf0 <= uVar18) {
        uVar18 = uVar18 - uRam200d5cf0 * (uVar18 / uRam200d5cf0);
      }
      puVar19 = *(uint **)(iRam200d5cec + uVar18 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5cf4;
        puRam200d5cf4 = puVar4;
        *(undefined4 *)(iRam200d5cec + uVar18 * 4) = 0x200d5cf4;
        if (*puVar4 != 0) {
          uVar18 = *(uint *)(*puVar4 + 4);
          if (uVar21 == 0) {
            uVar18 = uVar18 & uVar7;
          }
          else if (uVar16 <= uVar18) {
            uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
          }
          *(uint **)(iRam200d5cec + uVar18 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar19;
        *puVar19 = (uint)puVar4;
      }
      iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387c9c:
      puVar5 = puVar5 + 4;
      puVar4 = (uint *)unaff_r7[6];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar4 = unaff_r7 + 0x18, puVar5 != puVar4; puVar5 = puVar5 + 4) {
    uVar7 = func_0x0c434d3e(puVar5);
    uVar16 = uRam200d5cf0;
    if (uRam200d5cf0 != 0) {
      uVar21 = uRam200d5cf0 - 1;
      uVar18 = uRam200d5cf0 & uVar21;
      unaff_r7[7] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar7 & uVar21;
LAB_0c387daa:
        unaff_r7[5] = uVar18;
      }
      else {
        if (uVar16 <= uVar7) {
          uVar18 = uVar7 - uVar16 * (uVar7 / uVar16);
          goto LAB_0c387daa;
        }
        unaff_r7[5] = uVar7;
      }
      piVar3 = *(int **)(iRam200d5cec + unaff_r7[5] * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar7 != uVar18) {
            if (unaff_r7[7] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
            }
            if (unaff_r7[5] != uVar18) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar3[3];
          }
          bVar1 = (byte)*puVar5;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar5[1];
          }
          if (uVar18 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar8 = (byte *)piVar3[4];
            }
            pbVar11 = (byte *)((int)puVar5 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar5[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar14 = pbVar8 + uVar18;
              while( true ) {
                if (pbVar8 == pbVar14) goto LAB_0c387e50;
                pbVar11 = pbVar11 + 1;
                if (*pbVar8 != *pbVar11) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar20 = func_0x0c06ee02();
              if (iVar20 == 0) goto LAB_0c387e50;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar5);
    }
    *puVar4 = 0;
    fVar24 = fRam200d5cfc;
    fVar23 = (float)(iRam200d5cf8 + 1);
    fVar25 = (float)uVar16 * fRam200d5cfc;
    puVar4[1] = uVar7;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar18 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar16 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar16 < uVar18) {
        uVar16 = uVar18;
      }
      func_0x0c34ff16(0x200d5cec,uVar16);
      uVar16 = uRam200d5cf0;
      if ((uRam200d5cf0 & uRam200d5cf0 - 1) == 0) {
        uVar7 = uRam200d5cf0 - 1 & uVar7;
      }
      else {
        if (uVar7 < uRam200d5cf0) {
          unaff_r7[5] = uVar7;
          goto LAB_0c387f5c;
        }
        uVar7 = uVar7 - uRam200d5cf0 * (uVar7 / uRam200d5cf0);
      }
      unaff_r7[5] = uVar7;
    }
LAB_0c387f5c:
    iVar20 = iRam200d5cec;
    puVar19 = *(uint **)(iRam200d5cec + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5cf4;
      puRam200d5cf4 = puVar4;
      *(undefined4 *)(iVar20 + unaff_r7[5] * 4) = 0x200d5cf4;
      if (*puVar4 != 0) {
        uVar7 = *(uint *)(*puVar4 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar7 = uVar7 & uVar16 - 1;
        }
        else if (uVar16 <= uVar7) {
          uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
        }
        *(uint **)(iRam200d5cec + uVar7 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar19;
      *puVar19 = (uint)puVar4;
    }
    iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387e50:
  }
  do {
    puVar4 = puVar4 + -4;
    func_0x0c0761d8(puVar4);
  } while (puVar4 != unaff_r7 + 8);
  func_0x0c0781a8(puVar4,0x2c7433d8,4);
  *(undefined1 *)(unaff_r7 + 0xb) = 0;
  func_0x0c0781a8(unaff_r7 + 0xc,0x2c7433dd,7);
  *(undefined1 *)(unaff_r7 + 0xf) = 1;
  if (uRam200d5cdc != 0) {
    puVar5 = (uint *)func_0x0c34d40c(0x200d5cd8);
    unaff_r7[7] = 3;
    while (puVar5 != (uint *)0x0) {
      uVar16 = unaff_r7[7];
      unaff_r7[7] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar4 = unaff_r7 + 0x10;
        break;
      }
      puVar19 = puVar5 + 2;
      func_0x0c477d7a(puVar19,puVar4);
      *(byte *)(puVar5 + 5) = (byte)puVar4[3];
      unaff_r7[6] = *puVar5;
      uVar7 = func_0x0c434d3e(puVar19);
      puVar5[1] = uVar7;
      uVar16 = uRam200d5cdc;
      if (uRam200d5cdc != 0) {
        uVar21 = uRam200d5cdc - 1;
        uVar18 = uRam200d5cdc & uVar21;
        unaff_r7[5] = uVar18;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar21;
        }
        else if (uVar16 <= uVar7) {
          uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
        }
        piVar3 = *(int **)(iRam200d5cd8 + uVar7 * 4);
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          unaff_r7[3] = (int)puVar5 + 9;
          for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar18 = piVar3[1];
            if (unaff_r7[5] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
            }
            if (uVar7 != uVar18) break;
            bVar2 = *(byte *)(piVar3 + 2);
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar3[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar5[3];
            }
            if (uVar22 == uVar18) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar6 = (char *)piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[3];
              }
              else {
                uVar22 = puVar5[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar13 = pcVar6 + uVar18;
                while( true ) {
                  if (pcVar6 == pcVar13) goto LAB_0c3880c0;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar6 != *pcVar10) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                unaff_r7[2] = uVar21;
                iVar20 = func_0x0c06ee02();
                uVar21 = unaff_r7[2];
                if (iVar20 == 0) goto LAB_0c3880c0;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5ce4 + 1);
      fVar23 = (float)uVar16 * fRam200d5ce8;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar7 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar16 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5ce8);
        uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar16 < uVar7) {
          uVar16 = uVar7;
        }
        func_0x0c34ff16(0x200d5cd8,uVar16);
      }
      uVar16 = uRam200d5cdc;
      uVar18 = puVar5[1];
      uVar7 = uRam200d5cdc - 1;
      uVar21 = uRam200d5cdc & uVar7;
      if (uVar21 == 0) {
        uVar18 = uVar18 & uVar7;
      }
      else if (uRam200d5cdc <= uVar18) {
        uVar18 = uVar18 - uRam200d5cdc * (uVar18 / uRam200d5cdc);
      }
      puVar19 = *(uint **)(iRam200d5cd8 + uVar18 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar5 = (uint)puRam200d5ce0;
        puRam200d5ce0 = puVar5;
        *(undefined4 *)(iRam200d5cd8 + uVar18 * 4) = 0x200d5ce0;
        if (*puVar5 != 0) {
          uVar18 = *(uint *)(*puVar5 + 4);
          if (uVar21 == 0) {
            uVar18 = uVar18 & uVar7;
          }
          else if (uVar16 <= uVar18) {
            uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
          }
          *(uint **)(iRam200d5cd8 + uVar18 * 4) = puVar5;
        }
      }
      else {
        *puVar5 = *puVar19;
        *puVar19 = (uint)puVar5;
      }
      iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c3880c0:
      puVar4 = puVar4 + 4;
      puVar5 = (uint *)unaff_r7[6];
    }
    func_0x0c425a34(puVar5);
  }
  do {
    if (puVar4 == unaff_r7 + 0x10) {
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 8);
      func_0x0c07813e(unaff_r7 + 8,0x200d5bf0);
      FUN_0c380c06(unaff_r7 + 8,0x200d5c38,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 8);
      func_0x0c07813e(unaff_r7 + 8,0x200d5bf0);
      FUN_0c380c06(unaff_r7 + 8,0x200d5d78,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 8);
      func_0x0c07813e(unaff_r7 + 8,0x200d5bf0);
      FUN_0c380ec0(unaff_r7 + 8,0x200d5cb0,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 8);
      return;
    }
    uVar7 = func_0x0c434d3e(puVar4);
    uVar16 = uRam200d5cdc;
    if (uRam200d5cdc != 0) {
      uVar21 = uRam200d5cdc - 1;
      uVar18 = uRam200d5cdc & uVar21;
      unaff_r7[7] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar7 & uVar21;
LAB_0c3881ce:
        unaff_r7[4] = uVar18;
      }
      else {
        if (uVar16 <= uVar7) {
          uVar18 = uVar7 - uVar16 * (uVar7 / uVar16);
          goto LAB_0c3881ce;
        }
        unaff_r7[4] = uVar7;
      }
      piVar3 = *(int **)(iRam200d5cd8 + unaff_r7[4] * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar7 != uVar18) {
            if (unaff_r7[7] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
            }
            if (unaff_r7[4] != uVar18) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar3[3];
          }
          bVar1 = (byte)*puVar4;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar4[1];
          }
          if (uVar18 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar8 = (byte *)piVar3[4];
            }
            pbVar11 = (byte *)((int)puVar4 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar4[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar14 = pbVar8 + uVar18;
              while( true ) {
                if (pbVar8 == pbVar14) goto LAB_0c388276;
                pbVar11 = pbVar11 + 1;
                if (*pbVar8 != *pbVar11) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar20 = func_0x0c06ee02();
              if (iVar20 == 0) goto LAB_0c388276;
            }
          }
        }
      }
    }
    puVar5 = (uint *)func_0x0c4916d8(0x18);
    if (puVar5 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar5 + 2,puVar4);
    }
    *puVar5 = 0;
    fVar24 = fRam200d5ce8;
    fVar23 = (float)(iRam200d5ce4 + 1);
    fVar25 = (float)uVar16 * fRam200d5ce8;
    puVar5[1] = uVar7;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar18 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar16 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar16 < uVar18) {
        uVar16 = uVar18;
      }
      func_0x0c34ff16(0x200d5cd8,uVar16);
      uVar16 = uRam200d5cdc;
      if ((uRam200d5cdc & uRam200d5cdc - 1) == 0) {
        uVar7 = uRam200d5cdc - 1 & uVar7;
      }
      else {
        if (uVar7 < uRam200d5cdc) {
          unaff_r7[4] = uVar7;
          goto LAB_0c38838e;
        }
        uVar7 = uVar7 - uRam200d5cdc * (uVar7 / uRam200d5cdc);
      }
      unaff_r7[4] = uVar7;
    }
LAB_0c38838e:
    iVar20 = iRam200d5cd8;
    puVar19 = *(uint **)(iRam200d5cd8 + unaff_r7[4] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar5 = (uint)puRam200d5ce0;
      puRam200d5ce0 = puVar5;
      *(undefined4 *)(iVar20 + unaff_r7[4] * 4) = 0x200d5ce0;
      if (*puVar5 != 0) {
        uVar7 = *(uint *)(*puVar5 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar7 = uVar7 & uVar16 - 1;
        }
        else if (uVar16 <= uVar7) {
          uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
        }
        *(uint **)(iRam200d5cd8 + uVar7 * 4) = puVar5;
      }
    }
    else {
      *puVar5 = *puVar19;
      *puVar19 = (uint)puVar5;
    }
    iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c388276:
    puVar4 = puVar4 + 4;
  } while( true );
LAB_0c387290:
  in_ZR = unaff_r6 == param_2[2];
  goto code_r0x0c387294;
}


