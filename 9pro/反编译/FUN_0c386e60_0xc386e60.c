//  @ 0xc386e60  (thumb)

void FUN_0c386e60(float param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint *puVar18;
  int *unaff_r4;
  int *unaff_r5;
  uint *unaff_r7;
  int iVar19;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float fVar23;
  float in_s14;
  uint uVar24;
  float fVar25;
  
  fVar22 = (float)func_0x0c488238(param_1 / in_s14);
  uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
  if (uVar24 < (uint)(param_5 + param_3)) {
    uVar24 = param_5 + param_3;
  }
  FUN_0c37ee90(0x200d5d78,uVar24);
  uVar15 = unaff_r5[1];
  uVar7 = unaff_r4[1];
  uVar24 = uVar15 - 1;
  if ((uVar15 & uVar24) == 0) {
    uVar7 = uVar7 & uVar24;
  }
  else if (uVar15 <= uVar7) {
    uVar7 = uVar7 - uVar15 * (uVar7 / uVar15);
  }
  piVar11 = *(int **)(*unaff_r5 + uVar7 * 4);
  if (piVar11 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + uVar7 * 4) = 0x200d5d80;
    if (*unaff_r4 != 0) {
      uVar7 = *(uint *)(*unaff_r4 + 4);
      if ((uVar15 & uVar24) == 0) {
        uVar7 = uVar7 & uVar24;
      }
      else if (uVar15 <= uVar7) {
        uVar7 = uVar7 - uVar15 * (uVar7 / uVar15);
      }
      *(int **)(*unaff_r5 + uVar7 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar11;
    *piVar11 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  func_0x0c422c70();
  puVar4 = unaff_r7 + 0xc;
LAB_0c38729a:
  puVar3 = puVar4;
  uVar15 = uRam2c743480;
  uVar7 = uRam2c74347c;
  uVar24 = uRam2c743478;
  if (unaff_r7 + 0xc != puVar3) {
    uVar24 = unaff_r5[1];
    uVar7 = *puVar3;
    puVar4 = puVar3 + 4;
    if (uVar24 != 0) {
      uVar15 = uVar24 - 1;
      if ((uVar24 & uVar15) == 0) {
        unaff_r11 = uVar7 & uVar15;
      }
      else {
        unaff_r11 = uVar7;
        if (uVar24 <= uVar7) {
          unaff_r11 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
      }
      piVar11 = *(int **)(*unaff_r5 + unaff_r11 * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar20 = piVar11[1];
          if (uVar7 != uVar20) {
            if ((uVar24 & uVar15) == 0) {
              uVar20 = uVar20 & uVar15;
            }
            else if (uVar24 <= uVar20) {
              uVar20 = uVar20 - uVar24 * (uVar20 / uVar24);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar7 == piVar11[2]) goto LAB_0c38729a;
        }
      }
    }
    unaff_r7[3] = (uint)puVar3;
    piVar11 = (int *)func_0x0c4916d8(0x18);
    if (piVar11 + 2 != (int *)0x0) {
      piVar17 = (int *)unaff_r7[3];
      iVar19 = piVar17[1];
      iVar12 = piVar17[2];
      iVar16 = piVar17[3];
      piVar11[2] = *piVar17;
      piVar11[3] = iVar19;
      piVar11[4] = iVar12;
      piVar11[5] = iVar16;
    }
    *piVar11 = 0;
    fVar23 = (float)unaff_r5[4];
    fVar22 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)uVar24 * fVar23;
    piVar11[1] = uVar7;
    if ((fVar22 != fVar25 && fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar15 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar15) {
        uVar24 = uVar15;
      }
      FUN_0c37ee90(0x200d5d78,uVar24);
      uVar24 = unaff_r5[1];
      if ((uVar24 & uVar24 - 1) == 0) {
        unaff_r11 = uVar7 & uVar24 - 1;
      }
      else {
        unaff_r11 = uVar7;
        if (uVar24 <= uVar7) {
          unaff_r11 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
      }
    }
    iVar19 = *unaff_r5;
    piVar17 = *(int **)(iVar19 + unaff_r11 * 4);
    if (piVar17 == (int *)0x0) {
      iVar12 = unaff_r5[2];
      unaff_r5[2] = (int)piVar11;
      *piVar11 = iVar12;
      *(undefined4 *)(iVar19 + unaff_r11 * 4) = 0x200d5d80;
      if (*piVar11 != 0) {
        uVar7 = *(uint *)(*piVar11 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar7 = uVar7 & uVar24 - 1;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        *(int **)(*unaff_r5 + uVar7 * 4) = piVar11;
      }
    }
    else {
      *piVar11 = *piVar17;
      *piVar17 = (int)piVar11;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    goto LAB_0c38729a;
  }
  unaff_r7[8] = uRam2c743474;
  unaff_r7[9] = uVar24;
  unaff_r7[10] = uVar7;
  unaff_r7[0xb] = uVar15;
  uVar15 = uRam2c743490;
  uVar7 = uRam2c74348c;
  uVar24 = uRam2c743488;
  unaff_r7[0xc] = uRam2c743484;
  unaff_r7[0xd] = uVar24;
  unaff_r7[0xe] = uVar7;
  unaff_r7[0xf] = uVar15;
  uVar24 = uRam2c743498;
  unaff_r7[0x10] = uRam2c743494;
  unaff_r7[0x11] = uVar24;
  if (uRam200d5c14 == 0) {
    puVar4 = unaff_r7 + 8;
  }
  else {
    piVar11 = (int *)func_0x0c34d40c(0x200d5c10);
    iVar19 = 6;
    puVar4 = unaff_r7 + 8;
    while (piVar11 != (int *)0x0) {
      iVar19 = iVar19 + -1;
      if (iVar19 == 0) {
        puVar4 = unaff_r7 + 0x12;
        break;
      }
      *(byte *)(piVar11 + 2) = (byte)*puVar4;
      piVar11[3] = puVar4[1];
      uVar24 = (uint)*(byte *)(piVar11 + 2);
      piVar17 = (int *)*piVar11;
      piVar11[1] = uVar24;
      if (uRam200d5c14 != 0) {
        uVar7 = uRam200d5c14 - 1;
        if ((uRam200d5c14 & uVar7) == 0) {
          uVar24 = uVar24 & uVar7;
        }
        else if (uRam200d5c14 <= uVar24) {
          uVar24 = uVar24 - uRam200d5c14 * (uVar24 / uRam200d5c14);
        }
        piVar8 = *(int **)(iRam200d5c10 + uVar24 * 4);
        if (piVar8 != (int *)0x0) {
          for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            uVar15 = piVar8[1];
            if ((uRam200d5c14 & uVar7) == 0) {
              uVar15 = uVar15 & uVar7;
            }
            else if (uRam200d5c14 <= uVar15) {
              uVar15 = uVar15 - uRam200d5c14 * (uVar15 / uRam200d5c14);
            }
            if (uVar24 != uVar15) break;
            if (*(char *)(piVar8 + 2) == (char)piVar11[2]) goto LAB_0c38747a;
          }
        }
      }
      fVar22 = (float)(iRam200d5c1c + 1);
      fVar23 = (float)uRam200d5c14 * fRam200d5c20;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) ||
         (uRam200d5c14 == 0)) {
        if (uRam200d5c14 < 3) {
          uVar24 = 0;
        }
        else if ((uRam200d5c14 - 1 & uRam200d5c14) == 0) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
        uVar7 = (uVar24 ^ 1) + uRam200d5c14 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5c20);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar7) {
          uVar24 = uVar7;
        }
        FUN_0c38675c(0x200d5c10,uVar24);
      }
      uVar24 = uRam200d5c14;
      uVar7 = piVar11[1];
      uVar20 = uRam200d5c14 - 1;
      uVar15 = uRam200d5c14 & uVar20;
      if (uVar15 == 0) {
        uVar7 = uVar7 & uVar20;
      }
      else if (uRam200d5c14 <= uVar7) {
        uVar7 = uVar7 - uRam200d5c14 * (uVar7 / uRam200d5c14);
      }
      piVar8 = *(int **)(iRam200d5c10 + uVar7 * 4);
      if (piVar8 == (int *)0x0) {
        *piVar11 = (int)piRam200d5c18;
        piRam200d5c18 = piVar11;
        *(undefined4 *)(iRam200d5c10 + uVar7 * 4) = 0x200d5c18;
        if (*piVar11 != 0) {
          uVar7 = *(uint *)(*piVar11 + 4);
          if (uVar15 == 0) {
            uVar7 = uVar7 & uVar20;
          }
          else if (uVar24 <= uVar7) {
            uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
          }
          *(int **)(iRam200d5c10 + uVar7 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar8;
        *piVar8 = (int)piVar11;
      }
      iRam200d5c1c = iRam200d5c1c + 1;
LAB_0c38747a:
      puVar4 = puVar4 + 2;
      piVar11 = piVar17;
    }
    func_0x0c42572c(piVar11);
  }
LAB_0c3875b8:
  puVar3 = puVar4;
  uVar24 = uRam200d5c14;
  if (unaff_r7 + 0x12 == puVar3) goto code_r0x0c3875c4;
  uVar7 = (uint)(byte)*puVar3;
  puVar4 = puVar3 + 2;
  if (uRam200d5c14 != 0) {
    uVar15 = uRam200d5c14 - 1;
    uVar20 = uRam200d5c14 & uVar15;
    if (uVar20 == 0) {
      uVar21 = uVar7 & uVar15;
LAB_0c387584:
      unaff_r7[6] = uVar21;
    }
    else {
      if (uRam200d5c14 <= uVar7) {
        uVar21 = uVar7 - uRam200d5c14 * (uVar7 / uRam200d5c14);
        goto LAB_0c387584;
      }
      unaff_r7[6] = uVar7;
    }
    piVar11 = *(int **)(iRam200d5c10 + unaff_r7[6] * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar21 = piVar11[1];
        if (uVar7 != uVar21) {
          if (uVar20 == 0) {
            uVar21 = uVar21 & uVar15;
          }
          else if (uVar24 <= uVar21) {
            uVar21 = uVar21 - uVar24 * (uVar21 / uVar24);
          }
          if (unaff_r7[6] != uVar21) break;
        }
        if (*(byte *)(piVar11 + 2) == uVar7) goto LAB_0c3875b8;
      }
    }
  }
  unaff_r7[3] = (uint)puVar3;
  piVar11 = (int *)func_0x0c4916d8(0x10);
  if (piVar11 + 2 != (int *)0x0) {
    iVar19 = ((int *)unaff_r7[3])[1];
    piVar11[2] = *(int *)unaff_r7[3];
    piVar11[3] = iVar19;
  }
  *piVar11 = 0;
  fVar22 = fRam200d5c20;
  fVar23 = (float)(iRam200d5c1c + 1);
  fVar25 = (float)uVar24 * fRam200d5c20;
  piVar11[1] = uVar7;
  if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar24 == 0)) {
    if (uVar24 < 3) {
      uVar15 = 0;
    }
    else if ((uVar24 - 1 & uVar24) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar15 = (uVar15 ^ 1) + uVar24 * 2;
    fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
    uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar24 < uVar15) {
      uVar24 = uVar15;
    }
    FUN_0c38675c(0x200d5c10,uVar24);
    uVar24 = uRam200d5c14;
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
  iVar19 = iRam200d5c10;
  piVar17 = *(int **)(iRam200d5c10 + unaff_r7[6] * 4);
  if (piVar17 == (int *)0x0) {
    piVar17 = piVar11;
    *piVar11 = (int)piRam200d5c18;
    piRam200d5c18 = piVar17;
    *(undefined4 *)(iVar19 + unaff_r7[6] * 4) = 0x200d5c18;
    if (*piVar11 != 0) {
      uVar7 = *(uint *)(*piVar11 + 4);
      if ((uVar24 & uVar24 - 1) == 0) {
        uVar7 = uVar7 & uVar24 - 1;
      }
      else if (uVar24 <= uVar7) {
        uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
      }
      *(int **)(iRam200d5c10 + uVar7 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar17;
    *piVar17 = (int)piVar11;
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
    puVar4 = unaff_r7 + 8;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5cb0);
    unaff_r7[6] = 3;
    puVar4 = unaff_r7 + 8;
    while (puVar3 != (uint *)0x0) {
      uVar24 = unaff_r7[6];
      unaff_r7[6] = uVar24 - 1;
      if (uVar24 - 1 == 0) {
        puVar4 = unaff_r7 + 0x12;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar4);
      puVar3[5] = puVar4[3];
      *(byte *)(puVar3 + 6) = (byte)puVar4[4];
      unaff_r7[3] = *puVar3;
      uVar7 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar7;
      uVar24 = uRam200d5cb4;
      if (uRam200d5cb4 != 0) {
        uVar20 = uRam200d5cb4 - 1;
        uVar15 = uRam200d5cb4 & uVar20;
        unaff_r7[2] = uVar15;
        if (uVar15 == 0) {
          uVar7 = uVar7 & uVar20;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        piVar11 = *(int **)(iRam200d5cb0 + uVar7 * 4);
        if (piVar11 != (int *)0x0) {
          piVar11 = (int *)*piVar11;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar15 = piVar11[1];
            if (unaff_r7[2] == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar24 <= uVar15) {
              uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
            }
            if (uVar7 != uVar15) break;
            bVar2 = *(byte *)(piVar11 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar11[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar5 = (char *)piVar11[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar21 - 1);
                pcVar13 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar13) goto LAB_0c38783a;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar19 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar19 == 0) goto LAB_0c38783a;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5cbc + 1);
      fVar23 = (float)uVar24 * fRam200d5cc0;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar24 == 0)) {
        if (uVar24 < 3) {
          uVar7 = 0;
        }
        else if ((uVar24 - 1 & uVar24) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar24 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5cc0);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar7) {
          uVar24 = uVar7;
        }
        func_0x0c34ff16(0x200d5cb0,uVar24);
      }
      uVar24 = uRam200d5cb4;
      uVar7 = puVar3[1];
      uVar20 = uRam200d5cb4 - 1;
      uVar15 = uRam200d5cb4 & uVar20;
      if (uVar15 == 0) {
        uVar7 = uVar7 & uVar20;
      }
      else if (uRam200d5cb4 <= uVar7) {
        uVar7 = uVar7 - uRam200d5cb4 * (uVar7 / uRam200d5cb4);
      }
      puVar18 = *(uint **)(iRam200d5cb0 + uVar7 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5cb8;
        puRam200d5cb8 = puVar3;
        *(undefined4 *)(iRam200d5cb0 + uVar7 * 4) = 0x200d5cb8;
        if (*puVar3 != 0) {
          uVar7 = *(uint *)(*puVar3 + 4);
          if (uVar15 == 0) {
            uVar7 = uVar7 & uVar20;
          }
          else if (uVar24 <= uVar7) {
            uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
          }
          *(uint **)(iRam200d5cb0 + uVar7 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5cbc = iRam200d5cbc + 1;
LAB_0c38783a:
      puVar4 = puVar4 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  for (; puVar4 != unaff_r7 + 0x12; puVar4 = puVar4 + 5) {
    uVar7 = func_0x0c434d3e(puVar4);
    uVar24 = uRam200d5cb4;
    if (uRam200d5cb4 != 0) {
      uVar20 = uRam200d5cb4 - 1;
      uVar15 = uRam200d5cb4 & uVar20;
      unaff_r7[6] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar7 & uVar20;
LAB_0c38794c:
        unaff_r7[7] = uVar15;
      }
      else {
        if (uVar24 <= uVar7) {
          uVar15 = uVar7 - uVar24 * (uVar7 / uVar24);
          goto LAB_0c38794c;
        }
        unaff_r7[7] = uVar7;
      }
      piVar11 = *(int **)(iRam200d5cb0 + unaff_r7[7] * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar15 = piVar11[1];
          if (uVar7 != uVar15) {
            if (unaff_r7[6] == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar24 <= uVar15) {
              uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
            }
            if (unaff_r7[7] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar11 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar11[3];
          }
          bVar1 = (byte)*puVar4;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar4[1];
          }
          if (uVar15 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar11 + 9);
            }
            else {
              pbVar6 = (byte *)piVar11[4];
            }
            pbVar10 = (byte *)((int)puVar4 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar4[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar14 = pbVar6 + uVar15;
              while( true ) {
                if (pbVar6 == pbVar14) goto LAB_0c3879f8;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar19 = func_0x0c06ee02();
              if (iVar19 == 0) goto LAB_0c3879f8;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar4);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5cc0;
    fVar23 = (float)(iRam200d5cbc + 1);
    fVar25 = (float)uVar24 * fRam200d5cc0;
    puVar3[1] = uVar7;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar15 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar15) {
        uVar24 = uVar15;
      }
      func_0x0c34ff16(0x200d5cb0,uVar24);
      uVar24 = uRam200d5cb4;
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
    iVar19 = iRam200d5cb0;
    puVar18 = *(uint **)(iRam200d5cb0 + unaff_r7[7] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5cb8;
      puRam200d5cb8 = puVar3;
      *(undefined4 *)(iVar19 + unaff_r7[7] * 4) = 0x200d5cb8;
      if (*puVar3 != 0) {
        uVar7 = *(uint *)(*puVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar7 = uVar7 & uVar24 - 1;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        *(uint **)(iRam200d5cb0 + uVar7 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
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
    puVar4 = unaff_r7 + 8;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5cec);
    unaff_r7[7] = 5;
    puVar4 = unaff_r7 + 8;
    while (puVar3 != (uint *)0x0) {
      uVar24 = unaff_r7[7];
      unaff_r7[7] = uVar24 - 1;
      if (uVar24 - 1 == 0) {
        puVar4 = unaff_r7 + 0x18;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar4);
      *(byte *)(puVar3 + 5) = (byte)puVar4[3];
      unaff_r7[6] = *puVar3;
      uVar7 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar7;
      uVar24 = uRam200d5cf0;
      if (uRam200d5cf0 != 0) {
        uVar20 = uRam200d5cf0 - 1;
        uVar15 = uRam200d5cf0 & uVar20;
        unaff_r7[3] = uVar15;
        if (uVar15 == 0) {
          uVar7 = uVar7 & uVar20;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        piVar11 = *(int **)(iRam200d5cec + uVar7 * 4);
        if (piVar11 != (int *)0x0) {
          piVar11 = (int *)*piVar11;
          unaff_r7[2] = (int)puVar3 + 9;
          for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar15 = piVar11[1];
            if (unaff_r7[3] == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar24 <= uVar15) {
              uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
            }
            if (uVar7 != uVar15) break;
            bVar2 = *(byte *)(piVar11 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar11[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar5 = (char *)piVar11[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[2];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar21 - 1);
                pcVar13 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar13) goto LAB_0c387c9c;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                unaff_r7[1] = uVar20;
                iVar19 = func_0x0c06ee02();
                uVar20 = unaff_r7[1];
                if (iVar19 == 0) goto LAB_0c387c9c;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5cf8 + 1);
      fVar23 = (float)uVar24 * fRam200d5cfc;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar24 == 0)) {
        if (uVar24 < 3) {
          uVar7 = 0;
        }
        else if ((uVar24 - 1 & uVar24) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar24 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5cfc);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar7) {
          uVar24 = uVar7;
        }
        func_0x0c34ff16(0x200d5cec,uVar24);
      }
      uVar24 = uRam200d5cf0;
      uVar15 = puVar3[1];
      uVar7 = uRam200d5cf0 - 1;
      uVar20 = uRam200d5cf0 & uVar7;
      if (uVar20 == 0) {
        uVar15 = uVar15 & uVar7;
      }
      else if (uRam200d5cf0 <= uVar15) {
        uVar15 = uVar15 - uRam200d5cf0 * (uVar15 / uRam200d5cf0);
      }
      puVar18 = *(uint **)(iRam200d5cec + uVar15 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5cf4;
        puRam200d5cf4 = puVar3;
        *(undefined4 *)(iRam200d5cec + uVar15 * 4) = 0x200d5cf4;
        if (*puVar3 != 0) {
          uVar15 = *(uint *)(*puVar3 + 4);
          if (uVar20 == 0) {
            uVar15 = uVar15 & uVar7;
          }
          else if (uVar24 <= uVar15) {
            uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
          }
          *(uint **)(iRam200d5cec + uVar15 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387c9c:
      puVar4 = puVar4 + 4;
      puVar3 = (uint *)unaff_r7[6];
    }
    func_0x0c425a34(puVar3);
  }
  for (; puVar3 = unaff_r7 + 0x18, puVar4 != puVar3; puVar4 = puVar4 + 4) {
    uVar7 = func_0x0c434d3e(puVar4);
    uVar24 = uRam200d5cf0;
    if (uRam200d5cf0 != 0) {
      uVar20 = uRam200d5cf0 - 1;
      uVar15 = uRam200d5cf0 & uVar20;
      unaff_r7[7] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar7 & uVar20;
LAB_0c387daa:
        unaff_r7[5] = uVar15;
      }
      else {
        if (uVar24 <= uVar7) {
          uVar15 = uVar7 - uVar24 * (uVar7 / uVar24);
          goto LAB_0c387daa;
        }
        unaff_r7[5] = uVar7;
      }
      piVar11 = *(int **)(iRam200d5cec + unaff_r7[5] * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar15 = piVar11[1];
          if (uVar7 != uVar15) {
            if (unaff_r7[7] == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar24 <= uVar15) {
              uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
            }
            if (unaff_r7[5] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar11 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar11[3];
          }
          bVar1 = (byte)*puVar4;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar4[1];
          }
          if (uVar15 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar11 + 9);
            }
            else {
              pbVar6 = (byte *)piVar11[4];
            }
            pbVar10 = (byte *)((int)puVar4 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar4[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar14 = pbVar6 + uVar15;
              while( true ) {
                if (pbVar6 == pbVar14) goto LAB_0c387e50;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar19 = func_0x0c06ee02();
              if (iVar19 == 0) goto LAB_0c387e50;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x18);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar3 + 2,puVar4);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5cfc;
    fVar23 = (float)(iRam200d5cf8 + 1);
    fVar25 = (float)uVar24 * fRam200d5cfc;
    puVar3[1] = uVar7;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar15 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar15) {
        uVar24 = uVar15;
      }
      func_0x0c34ff16(0x200d5cec,uVar24);
      uVar24 = uRam200d5cf0;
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
    iVar19 = iRam200d5cec;
    puVar18 = *(uint **)(iRam200d5cec + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5cf4;
      puRam200d5cf4 = puVar3;
      *(undefined4 *)(iVar19 + unaff_r7[5] * 4) = 0x200d5cf4;
      if (*puVar3 != 0) {
        uVar7 = *(uint *)(*puVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar7 = uVar7 & uVar24 - 1;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        *(uint **)(iRam200d5cec + uVar7 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387e50:
  }
  do {
    puVar3 = puVar3 + -4;
    func_0x0c0761d8(puVar3);
  } while (puVar3 != unaff_r7 + 8);
  func_0x0c0781a8(puVar3,0x2c7433d8,4);
  *(undefined1 *)(unaff_r7 + 0xb) = 0;
  func_0x0c0781a8(unaff_r7 + 0xc,0x2c7433dd,7);
  *(undefined1 *)(unaff_r7 + 0xf) = 1;
  if (uRam200d5cdc != 0) {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5cd8);
    unaff_r7[7] = 3;
    while (puVar4 != (uint *)0x0) {
      uVar24 = unaff_r7[7];
      unaff_r7[7] = uVar24 - 1;
      if (uVar24 - 1 == 0) {
        puVar3 = unaff_r7 + 0x10;
        break;
      }
      puVar18 = puVar4 + 2;
      func_0x0c477d7a(puVar18,puVar3);
      *(byte *)(puVar4 + 5) = (byte)puVar3[3];
      unaff_r7[6] = *puVar4;
      uVar7 = func_0x0c434d3e(puVar18);
      puVar4[1] = uVar7;
      uVar24 = uRam200d5cdc;
      if (uRam200d5cdc != 0) {
        uVar20 = uRam200d5cdc - 1;
        uVar15 = uRam200d5cdc & uVar20;
        unaff_r7[5] = uVar15;
        if (uVar15 == 0) {
          uVar7 = uVar7 & uVar20;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        piVar11 = *(int **)(iRam200d5cd8 + uVar7 * 4);
        if (piVar11 != (int *)0x0) {
          piVar11 = (int *)*piVar11;
          unaff_r7[3] = (int)puVar4 + 9;
          for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar15 = piVar11[1];
            if (unaff_r7[5] == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar24 <= uVar15) {
              uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
            }
            if (uVar7 != uVar15) break;
            bVar2 = *(byte *)(piVar11 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar11[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar4[3];
            }
            if (uVar21 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar5 = (char *)piVar11[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[3];
              }
              else {
                uVar21 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar21 - 1);
                pcVar13 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar13) goto LAB_0c3880c0;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                unaff_r7[2] = uVar20;
                iVar19 = func_0x0c06ee02();
                uVar20 = unaff_r7[2];
                if (iVar19 == 0) goto LAB_0c3880c0;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5ce4 + 1);
      fVar23 = (float)uVar24 * fRam200d5ce8;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar24 == 0)) {
        if (uVar24 < 3) {
          uVar7 = 0;
        }
        else if ((uVar24 - 1 & uVar24) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar24 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5ce8);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar7) {
          uVar24 = uVar7;
        }
        func_0x0c34ff16(0x200d5cd8,uVar24);
      }
      uVar24 = uRam200d5cdc;
      uVar15 = puVar4[1];
      uVar7 = uRam200d5cdc - 1;
      uVar20 = uRam200d5cdc & uVar7;
      if (uVar20 == 0) {
        uVar15 = uVar15 & uVar7;
      }
      else if (uRam200d5cdc <= uVar15) {
        uVar15 = uVar15 - uRam200d5cdc * (uVar15 / uRam200d5cdc);
      }
      puVar18 = *(uint **)(iRam200d5cd8 + uVar15 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5ce0;
        puRam200d5ce0 = puVar4;
        *(undefined4 *)(iRam200d5cd8 + uVar15 * 4) = 0x200d5ce0;
        if (*puVar4 != 0) {
          uVar15 = *(uint *)(*puVar4 + 4);
          if (uVar20 == 0) {
            uVar15 = uVar15 & uVar7;
          }
          else if (uVar24 <= uVar15) {
            uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
          }
          *(uint **)(iRam200d5cd8 + uVar15 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar18;
        *puVar18 = (uint)puVar4;
      }
      iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c3880c0:
      puVar3 = puVar3 + 4;
      puVar4 = (uint *)unaff_r7[6];
    }
    func_0x0c425a34(puVar4);
  }
  do {
    if (puVar3 == unaff_r7 + 0x10) {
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
    uVar7 = func_0x0c434d3e(puVar3);
    uVar24 = uRam200d5cdc;
    if (uRam200d5cdc != 0) {
      uVar20 = uRam200d5cdc - 1;
      uVar15 = uRam200d5cdc & uVar20;
      unaff_r7[7] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar7 & uVar20;
LAB_0c3881ce:
        unaff_r7[4] = uVar15;
      }
      else {
        if (uVar24 <= uVar7) {
          uVar15 = uVar7 - uVar24 * (uVar7 / uVar24);
          goto LAB_0c3881ce;
        }
        unaff_r7[4] = uVar7;
      }
      piVar11 = *(int **)(iRam200d5cd8 + unaff_r7[4] * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar15 = piVar11[1];
          if (uVar7 != uVar15) {
            if (unaff_r7[7] == 0) {
              uVar15 = uVar15 & uVar20;
            }
            else if (uVar24 <= uVar15) {
              uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
            }
            if (unaff_r7[4] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar11 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar11[3];
          }
          bVar1 = (byte)*puVar3;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar3[1];
          }
          if (uVar15 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar11 + 9);
            }
            else {
              pbVar6 = (byte *)piVar11[4];
            }
            pbVar10 = (byte *)((int)puVar3 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar3[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar14 = pbVar6 + uVar15;
              while( true ) {
                if (pbVar6 == pbVar14) goto LAB_0c388276;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar19 = func_0x0c06ee02();
              if (iVar19 == 0) goto LAB_0c388276;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x18);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar4 + 2,puVar3);
    }
    *puVar4 = 0;
    fVar22 = fRam200d5ce8;
    fVar23 = (float)(iRam200d5ce4 + 1);
    fVar25 = (float)uVar24 * fRam200d5ce8;
    puVar4[1] = uVar7;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar15 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar15) {
        uVar24 = uVar15;
      }
      func_0x0c34ff16(0x200d5cd8,uVar24);
      uVar24 = uRam200d5cdc;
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
    iVar19 = iRam200d5cd8;
    puVar18 = *(uint **)(iRam200d5cd8 + unaff_r7[4] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5ce0;
      puRam200d5ce0 = puVar4;
      *(undefined4 *)(iVar19 + unaff_r7[4] * 4) = 0x200d5ce0;
      if (*puVar4 != 0) {
        uVar7 = *(uint *)(*puVar4 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar7 = uVar7 & uVar24 - 1;
        }
        else if (uVar24 <= uVar7) {
          uVar7 = uVar7 - uVar24 * (uVar7 / uVar24);
        }
        *(uint **)(iRam200d5cd8 + uVar7 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar18;
      *puVar18 = (uint)puVar4;
    }
    iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c388276:
    puVar3 = puVar3 + 4;
  } while( true );
}


