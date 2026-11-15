//  @ 0xc386fd4  (thumb)

void FUN_0c386fd4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  int *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar19;
  uint *unaff_r8;
  int iVar20;
  uint unaff_r11;
  uint uVar21;
  uint in_r12;
  uint in_lr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
code_r0x0c386fd4:
  puVar12 = *(uint **)(*unaff_r4 + param_2 * 4);
  if (puVar12 == (uint *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r4 + param_2 * 4) = 0x200d5c40;
    if (*unaff_r5 != 0) {
      uVar13 = *(uint *)(*unaff_r5 + 4);
      if (in_r12 == 0) {
        uVar13 = uVar13 & in_lr;
      }
      else if (param_4 <= uVar13) {
        uVar13 = uVar13 - param_4 * (uVar13 / param_4);
      }
      *(uint **)(*unaff_r4 + uVar13 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *puVar12;
    *puVar12 = (uint)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar12 = unaff_r8;
  do {
    unaff_r5 = (uint *)unaff_r7[2];
    unaff_r8 = puVar12 + 4;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c386dc0:
      func_0x0c422c70(unaff_r5);
      break;
    }
    uVar13 = unaff_r7[3];
    unaff_r7[3] = uVar13 - 1;
    if (uVar13 - 1 == 0) {
      unaff_r8 = unaff_r7 + 0x10;
      goto LAB_0c386dc0;
    }
    uVar19 = *unaff_r8;
    unaff_r5[2] = uVar19;
    uVar13 = puVar12[6];
    unaff_r5[3] = puVar12[5];
    unaff_r5[4] = uVar13;
    uVar13 = puVar12[7];
    unaff_r5[1] = uVar19;
    *(char *)(unaff_r5 + 5) = (char)uVar13;
    unaff_r7[2] = *unaff_r5;
    uVar13 = unaff_r4[1];
    if (uVar13 == 0) goto LAB_0c386f64;
    uVar7 = uVar13 - 1;
    if ((uVar13 & uVar7) == 0) {
      uVar19 = uVar19 & uVar7;
    }
    else if (uVar13 <= uVar19) {
      uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
    }
    piVar3 = *(int **)(*unaff_r4 + uVar19 * 4);
    if (piVar3 == (int *)0x0) goto LAB_0c386f64;
    piVar3 = (int *)*piVar3;
    while( true ) {
      if (piVar3 == (int *)0x0) goto LAB_0c386f64;
      uVar21 = piVar3[1];
      if ((uVar13 & uVar7) == 0) {
        uVar21 = uVar21 & uVar7;
      }
      else if (uVar13 <= uVar21) {
        uVar21 = uVar21 - uVar13 * (uVar21 / uVar13);
      }
      if (uVar19 != uVar21) goto LAB_0c386f64;
      puVar12 = unaff_r8;
      if (piVar3[2] == unaff_r5[2]) break;
      piVar3 = (int *)*piVar3;
    }
  } while( true );
LAB_0c386dc6:
  puVar12 = unaff_r8;
  if (unaff_r7 + 0x10 != puVar12) {
    uVar13 = unaff_r4[1];
    uVar19 = *puVar12;
    unaff_r8 = puVar12 + 4;
    if (uVar13 != 0) {
      uVar7 = uVar13 - 1;
      if ((uVar13 & uVar7) == 0) {
        unaff_r6 = uVar19 & uVar7;
      }
      else {
        unaff_r6 = uVar19;
        if (uVar13 <= uVar19) {
          unaff_r6 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
      }
      piVar3 = *(int **)(*unaff_r4 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar21 = piVar3[1];
          if (uVar19 != uVar21) {
            if ((uVar13 & uVar7) == 0) {
              uVar21 = uVar21 & uVar7;
            }
            else if (uVar13 <= uVar21) {
              uVar21 = uVar21 - uVar13 * (uVar21 / uVar13);
            }
            if (unaff_r6 != uVar21) break;
          }
          if (uVar19 == piVar3[2]) goto LAB_0c386dc6;
        }
      }
    }
    unaff_r7[3] = (uint)puVar12;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[3];
      iVar20 = piVar11[1];
      iVar14 = piVar11[2];
      iVar17 = piVar11[3];
      piVar3[2] = *piVar11;
      piVar3[3] = iVar20;
      piVar3[4] = iVar14;
      piVar3[5] = iVar17;
    }
    *piVar3 = 0;
    fVar24 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)uVar13 * fVar24;
    piVar3[1] = uVar19;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar7 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar7 = (uVar7 ^ 1) + uVar13 * 2;
      fVar23 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar13 < uVar7) {
        uVar13 = uVar7;
      }
      FUN_0c37ee90(0x200d5c38,uVar13);
      uVar13 = unaff_r4[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        unaff_r6 = uVar19 & uVar13 - 1;
      }
      else {
        unaff_r6 = uVar19;
        if (uVar13 <= uVar19) {
          unaff_r6 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
      }
    }
    iVar20 = *unaff_r4;
    piVar11 = *(int **)(iVar20 + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      iVar14 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar14;
      *(undefined4 *)(iVar20 + unaff_r6 * 4) = 0x200d5c40;
      if (*piVar3 != 0) {
        uVar19 = *(uint *)(*piVar3 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar19 = uVar19 & uVar13 - 1;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar11;
      *piVar11 = (int)piVar3;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c386dc6;
  }
  unaff_r7[9] = (uint)&UNK_0c402f15;
  unaff_r7[10] = (uint)&UNK_0c402af5;
  *(undefined1 *)(unaff_r7 + 0xb) = 2;
  uVar13 = uRam200d5d7c;
  unaff_r7[8] = 0x2752;
  if (uVar13 == 0) {
    puVar12 = unaff_r7 + 8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5d78);
    if (piVar3 == (int *)0x0) {
      puVar12 = unaff_r7 + 8;
      iVar20 = 0;
    }
    else {
      piVar3[2] = 0x2752;
      uVar13 = unaff_r7[10];
      piVar3[3] = unaff_r7[9];
      piVar3[4] = uVar13;
      uVar13 = unaff_r7[0xb];
      piVar3[1] = 0x2752;
      *(char *)(piVar3 + 5) = (char)uVar13;
      uVar13 = 0x2752;
      iVar20 = *piVar3;
      if (uRam200d5d7c != 0) {
        uVar19 = uRam200d5d7c - 1;
        if ((uRam200d5d7c & uVar19) == 0) {
          uVar13 = uVar19 & 0x2752;
        }
        else if (uRam200d5d7c < 0x2753) {
          uVar13 = 0x2752 - uRam200d5d7c * (0x2752 / uRam200d5d7c);
        }
        piVar11 = *(int **)(iRam200d5d78 + uVar13 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar7 = piVar11[1];
            if ((uRam200d5d7c & uVar19) == 0) {
              uVar7 = uVar7 & uVar19;
            }
            else if (uRam200d5d7c <= uVar7) {
              uVar7 = uVar7 - uRam200d5d7c * (uVar7 / uRam200d5d7c);
            }
            if (uVar13 != uVar7) break;
            if (piVar11[2] == piVar3[2]) goto LAB_0c3871b6;
          }
        }
      }
      fVar23 = (float)(iRam200d5d84 + 1);
      fVar24 = (float)uRam200d5d7c * fRam200d5d88;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
         (uRam200d5d7c == 0)) {
        if (uRam200d5d7c < 3) {
          uVar13 = 0;
        }
        else {
          uVar13 = (uint)((uRam200d5d7c - 1 & uRam200d5d7c) == 0);
        }
        uVar19 = (uVar13 ^ 1) + uRam200d5d7c * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5d88);
        uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar13 < uVar19) {
          uVar13 = uVar19;
        }
        FUN_0c37ee90(0x200d5d78,uVar13);
      }
      uVar13 = uRam200d5d7c;
      uVar7 = piVar3[1];
      uVar19 = uRam200d5d7c - 1;
      uVar21 = uRam200d5d7c & uVar19;
      if (uVar21 == 0) {
        uVar7 = uVar7 & uVar19;
      }
      else if (uRam200d5d7c <= uVar7) {
        uVar7 = uVar7 - uRam200d5d7c * (uVar7 / uRam200d5d7c);
      }
      piVar11 = *(int **)(iRam200d5d78 + uVar7 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d80;
        piRam200d5d80 = piVar3;
        *(undefined4 *)(iRam200d5d78 + uVar7 * 4) = 0x200d5d80;
        if (*piVar3 != 0) {
          uVar7 = *(uint *)(*piVar3 + 4);
          if (uVar21 == 0) {
            uVar7 = uVar7 & uVar19;
          }
          else if (uVar13 <= uVar7) {
            uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
          }
          *(int **)(iRam200d5d78 + uVar7 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar11;
        *piVar11 = (int)piVar3;
      }
      iRam200d5d84 = iRam200d5d84 + 1;
LAB_0c3871b6:
      puVar12 = unaff_r7 + 0xc;
    }
    func_0x0c422c70(iVar20);
  }
LAB_0c38729a:
  puVar4 = puVar12;
  uVar21 = uRam2c743480;
  uVar7 = uRam2c74347c;
  uVar19 = uRam2c743478;
  uVar13 = uRam200d5d7c;
  if (unaff_r7 + 0xc != puVar4) {
    uVar19 = *puVar4;
    puVar12 = puVar4 + 4;
    if (uRam200d5d7c != 0) {
      uVar7 = uRam200d5d7c - 1;
      if ((uRam200d5d7c & uVar7) == 0) {
        unaff_r11 = uVar19 & uVar7;
      }
      else {
        unaff_r11 = uVar19;
        if (uRam200d5d7c <= uVar19) {
          unaff_r11 = uVar19 - uRam200d5d7c * (uVar19 / uRam200d5d7c);
        }
      }
      piVar3 = *(int **)(iRam200d5d78 + unaff_r11 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar21 = piVar3[1];
          if (uVar19 != uVar21) {
            if ((uRam200d5d7c & uVar7) == 0) {
              uVar21 = uVar21 & uVar7;
            }
            else if (uRam200d5d7c <= uVar21) {
              uVar21 = uVar21 - uRam200d5d7c * (uVar21 / uRam200d5d7c);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar19 == piVar3[2]) goto LAB_0c38729a;
        }
      }
    }
    unaff_r7[3] = (uint)puVar4;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[3];
      iVar20 = piVar11[1];
      iVar14 = piVar11[2];
      iVar17 = piVar11[3];
      piVar3[2] = *piVar11;
      piVar3[3] = iVar20;
      piVar3[4] = iVar14;
      piVar3[5] = iVar17;
    }
    *piVar3 = 0;
    fVar23 = fRam200d5d88;
    fVar24 = (float)(iRam200d5d84 + 1);
    fVar25 = (float)uVar13 * fRam200d5d88;
    piVar3[1] = uVar19;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar7 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar7 = (uVar7 ^ 1) + uVar13 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar13 < uVar7) {
        uVar13 = uVar7;
      }
      FUN_0c37ee90(0x200d5d78,uVar13);
      uVar13 = uRam200d5d7c;
      if ((uRam200d5d7c & uRam200d5d7c - 1) == 0) {
        unaff_r11 = uVar19 & uRam200d5d7c - 1;
      }
      else {
        unaff_r11 = uVar19;
        if (uRam200d5d7c <= uVar19) {
          unaff_r11 = uVar19 - uRam200d5d7c * (uVar19 / uRam200d5d7c);
        }
      }
    }
    iVar20 = iRam200d5d78;
    piVar11 = *(int **)(iRam200d5d78 + unaff_r11 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar3;
      *piVar3 = (int)piRam200d5d80;
      piRam200d5d80 = piVar11;
      *(undefined4 *)(iVar20 + unaff_r11 * 4) = 0x200d5d80;
      if (*piVar3 != 0) {
        uVar19 = *(uint *)(*piVar3 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar19 = uVar19 & uVar13 - 1;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        *(int **)(iRam200d5d78 + uVar19 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar11;
      *piVar11 = (int)piVar3;
    }
    iRam200d5d84 = iRam200d5d84 + 1;
    goto LAB_0c38729a;
  }
  unaff_r7[8] = uRam2c743474;
  unaff_r7[9] = uVar19;
  unaff_r7[10] = uVar7;
  unaff_r7[0xb] = uVar21;
  uVar7 = uRam2c743490;
  uVar19 = uRam2c74348c;
  uVar13 = uRam2c743488;
  unaff_r7[0xc] = uRam2c743484;
  unaff_r7[0xd] = uVar13;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar7;
  uVar13 = uRam2c743498;
  unaff_r7[0x10] = uRam2c743494;
  unaff_r7[0x11] = uVar13;
  if (uRam200d5c14 == 0) {
    puVar12 = unaff_r7 + 8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5c10);
    iVar20 = 6;
    puVar12 = unaff_r7 + 8;
    while (piVar3 != (int *)0x0) {
      iVar20 = iVar20 + -1;
      if (iVar20 == 0) {
        puVar12 = unaff_r7 + 0x12;
        break;
      }
      *(byte *)(piVar3 + 2) = (byte)*puVar12;
      piVar3[3] = puVar12[1];
      uVar13 = (uint)*(byte *)(piVar3 + 2);
      piVar11 = (int *)*piVar3;
      piVar3[1] = uVar13;
      if (uRam200d5c14 != 0) {
        uVar19 = uRam200d5c14 - 1;
        if ((uRam200d5c14 & uVar19) == 0) {
          uVar13 = uVar13 & uVar19;
        }
        else if (uRam200d5c14 <= uVar13) {
          uVar13 = uVar13 - uRam200d5c14 * (uVar13 / uRam200d5c14);
        }
        piVar8 = *(int **)(iRam200d5c10 + uVar13 * 4);
        if (piVar8 != (int *)0x0) {
          for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            uVar7 = piVar8[1];
            if ((uRam200d5c14 & uVar19) == 0) {
              uVar7 = uVar7 & uVar19;
            }
            else if (uRam200d5c14 <= uVar7) {
              uVar7 = uVar7 - uRam200d5c14 * (uVar7 / uRam200d5c14);
            }
            if (uVar13 != uVar7) break;
            if (*(char *)(piVar8 + 2) == (char)piVar3[2]) goto LAB_0c38747a;
          }
        }
      }
      fVar23 = (float)(iRam200d5c1c + 1);
      fVar24 = (float)uRam200d5c14 * fRam200d5c20;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
         (uRam200d5c14 == 0)) {
        if (uRam200d5c14 < 3) {
          uVar13 = 0;
        }
        else if ((uRam200d5c14 - 1 & uRam200d5c14) == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = 0;
        }
        uVar19 = (uVar13 ^ 1) + uRam200d5c14 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5c20);
        uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar13 < uVar19) {
          uVar13 = uVar19;
        }
        FUN_0c38675c(0x200d5c10,uVar13);
      }
      uVar13 = uRam200d5c14;
      uVar19 = piVar3[1];
      uVar21 = uRam200d5c14 - 1;
      uVar7 = uRam200d5c14 & uVar21;
      if (uVar7 == 0) {
        uVar19 = uVar19 & uVar21;
      }
      else if (uRam200d5c14 <= uVar19) {
        uVar19 = uVar19 - uRam200d5c14 * (uVar19 / uRam200d5c14);
      }
      piVar8 = *(int **)(iRam200d5c10 + uVar19 * 4);
      if (piVar8 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c18;
        piRam200d5c18 = piVar3;
        *(undefined4 *)(iRam200d5c10 + uVar19 * 4) = 0x200d5c18;
        if (*piVar3 != 0) {
          uVar19 = *(uint *)(*piVar3 + 4);
          if (uVar7 == 0) {
            uVar19 = uVar19 & uVar21;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(int **)(iRam200d5c10 + uVar19 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar8;
        *piVar8 = (int)piVar3;
      }
      iRam200d5c1c = iRam200d5c1c + 1;
LAB_0c38747a:
      puVar12 = puVar12 + 2;
      piVar3 = piVar11;
    }
    func_0x0c42572c(piVar3);
  }
LAB_0c3875b8:
  puVar4 = puVar12;
  uVar13 = uRam200d5c14;
  if (unaff_r7 + 0x12 == puVar4) goto code_r0x0c3875c4;
  uVar19 = (uint)(byte)*puVar4;
  puVar12 = puVar4 + 2;
  if (uRam200d5c14 != 0) {
    uVar7 = uRam200d5c14 - 1;
    uVar21 = uRam200d5c14 & uVar7;
    if (uVar21 == 0) {
      uVar22 = uVar19 & uVar7;
LAB_0c387584:
      unaff_r7[6] = uVar22;
    }
    else {
      if (uRam200d5c14 <= uVar19) {
        uVar22 = uVar19 - uRam200d5c14 * (uVar19 / uRam200d5c14);
        goto LAB_0c387584;
      }
      unaff_r7[6] = uVar19;
    }
    piVar3 = *(int **)(iRam200d5c10 + unaff_r7[6] * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar22 = piVar3[1];
        if (uVar19 != uVar22) {
          if (uVar21 == 0) {
            uVar22 = uVar22 & uVar7;
          }
          else if (uVar13 <= uVar22) {
            uVar22 = uVar22 - uVar13 * (uVar22 / uVar13);
          }
          if (unaff_r7[6] != uVar22) break;
        }
        if (*(byte *)(piVar3 + 2) == uVar19) goto LAB_0c3875b8;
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
  fVar23 = fRam200d5c20;
  fVar24 = (float)(iRam200d5c1c + 1);
  fVar25 = (float)uVar13 * fRam200d5c20;
  piVar3[1] = uVar19;
  if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar13 == 0)) {
    if (uVar13 < 3) {
      uVar7 = 0;
    }
    else if ((uVar13 - 1 & uVar13) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar7 = (uVar7 ^ 1) + uVar13 * 2;
    fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
    uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar13 < uVar7) {
      uVar13 = uVar7;
    }
    FUN_0c38675c(0x200d5c10,uVar13);
    uVar13 = uRam200d5c14;
    if ((uRam200d5c14 & uRam200d5c14 - 1) == 0) {
      uVar19 = uRam200d5c14 - 1 & uVar19;
    }
    else {
      if (uVar19 < uRam200d5c14) {
        unaff_r7[6] = uVar19;
        goto LAB_0c3876d6;
      }
      uVar19 = uVar19 - uRam200d5c14 * (uVar19 / uRam200d5c14);
    }
    unaff_r7[6] = uVar19;
  }
LAB_0c3876d6:
  iVar20 = iRam200d5c10;
  piVar11 = *(int **)(iRam200d5c10 + unaff_r7[6] * 4);
  if (piVar11 == (int *)0x0) {
    piVar11 = piVar3;
    *piVar3 = (int)piRam200d5c18;
    piRam200d5c18 = piVar11;
    *(undefined4 *)(iVar20 + unaff_r7[6] * 4) = 0x200d5c18;
    if (*piVar3 != 0) {
      uVar19 = *(uint *)(*piVar3 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar19 = uVar19 & uVar13 - 1;
      }
      else if (uVar13 <= uVar19) {
        uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
      }
      *(int **)(iRam200d5c10 + uVar19 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar11;
    *piVar11 = (int)piVar3;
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
    puVar12 = unaff_r7 + 8;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5cb0);
    unaff_r7[6] = 3;
    puVar12 = unaff_r7 + 8;
    while (puVar4 != (uint *)0x0) {
      uVar13 = unaff_r7[6];
      unaff_r7[6] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar12 = unaff_r7 + 0x12;
        break;
      }
      puVar18 = puVar4 + 2;
      func_0x0c477d7a(puVar18,puVar12);
      puVar4[5] = puVar12[3];
      *(byte *)(puVar4 + 6) = (byte)puVar12[4];
      unaff_r7[3] = *puVar4;
      uVar19 = func_0x0c434d3e(puVar18);
      puVar4[1] = uVar19;
      uVar13 = uRam200d5cb4;
      if (uRam200d5cb4 != 0) {
        uVar21 = uRam200d5cb4 - 1;
        uVar7 = uRam200d5cb4 & uVar21;
        unaff_r7[2] = uVar7;
        if (uVar7 == 0) {
          uVar19 = uVar19 & uVar21;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        piVar3 = *(int **)(iRam200d5cb0 + uVar19 * 4);
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar7 = piVar3[1];
            if (unaff_r7[2] == 0) {
              uVar7 = uVar7 & uVar21;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (uVar19 != uVar7) break;
            bVar2 = *(byte *)(piVar3 + 2);
            if ((bVar2 & 1) == 0) {
              uVar7 = (uint)(bVar2 >> 1);
            }
            else {
              uVar7 = piVar3[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar4[3];
            }
            if (uVar22 == uVar7) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar5 = (char *)piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar22 - 1);
                pcVar15 = pcVar5 + uVar7;
                while( true ) {
                  if (pcVar5 == pcVar15) goto LAB_0c38783a;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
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
      fVar23 = (float)(iRam200d5cbc + 1);
      fVar24 = (float)uVar13 * fRam200d5cc0;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar19 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = 0;
        }
        uVar19 = (uVar19 ^ 1) + uVar13 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5cc0);
        uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar13 < uVar19) {
          uVar13 = uVar19;
        }
        func_0x0c34ff16(0x200d5cb0,uVar13);
      }
      uVar13 = uRam200d5cb4;
      uVar19 = puVar4[1];
      uVar21 = uRam200d5cb4 - 1;
      uVar7 = uRam200d5cb4 & uVar21;
      if (uVar7 == 0) {
        uVar19 = uVar19 & uVar21;
      }
      else if (uRam200d5cb4 <= uVar19) {
        uVar19 = uVar19 - uRam200d5cb4 * (uVar19 / uRam200d5cb4);
      }
      puVar18 = *(uint **)(iRam200d5cb0 + uVar19 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5cb8;
        puRam200d5cb8 = puVar4;
        *(undefined4 *)(iRam200d5cb0 + uVar19 * 4) = 0x200d5cb8;
        if (*puVar4 != 0) {
          uVar19 = *(uint *)(*puVar4 + 4);
          if (uVar7 == 0) {
            uVar19 = uVar19 & uVar21;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(uint **)(iRam200d5cb0 + uVar19 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar18;
        *puVar18 = (uint)puVar4;
      }
      iRam200d5cbc = iRam200d5cbc + 1;
LAB_0c38783a:
      puVar12 = puVar12 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar4);
  }
  for (; puVar12 != unaff_r7 + 0x12; puVar12 = puVar12 + 5) {
    uVar19 = func_0x0c434d3e(puVar12);
    uVar13 = uRam200d5cb4;
    if (uRam200d5cb4 != 0) {
      uVar21 = uRam200d5cb4 - 1;
      uVar7 = uRam200d5cb4 & uVar21;
      unaff_r7[6] = uVar7;
      if (uVar7 == 0) {
        uVar7 = uVar19 & uVar21;
LAB_0c38794c:
        unaff_r7[7] = uVar7;
      }
      else {
        if (uVar13 <= uVar19) {
          uVar7 = uVar19 - uVar13 * (uVar19 / uVar13);
          goto LAB_0c38794c;
        }
        unaff_r7[7] = uVar19;
      }
      piVar3 = *(int **)(iRam200d5cb0 + unaff_r7[7] * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar7 = piVar3[1];
          if (uVar19 != uVar7) {
            if (unaff_r7[6] == 0) {
              uVar7 = uVar7 & uVar21;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (unaff_r7[7] != uVar7) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar7 = (uint)(bVar2 >> 1);
          }
          else {
            uVar7 = piVar3[3];
          }
          bVar1 = (byte)*puVar12;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar12[1];
          }
          if (uVar7 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar10 = (byte *)((int)puVar12 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar12[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar16 = pbVar6 + uVar7;
              while( true ) {
                if (pbVar6 == pbVar16) goto LAB_0c3879f8;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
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
      func_0x0c47257c(puVar4 + 2,puVar12);
    }
    *puVar4 = 0;
    fVar23 = fRam200d5cc0;
    fVar24 = (float)(iRam200d5cbc + 1);
    fVar25 = (float)uVar13 * fRam200d5cc0;
    puVar4[1] = uVar19;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar7 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar7 = (uVar7 ^ 1) + uVar13 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar13 < uVar7) {
        uVar13 = uVar7;
      }
      func_0x0c34ff16(0x200d5cb0,uVar13);
      uVar13 = uRam200d5cb4;
      if ((uRam200d5cb4 & uRam200d5cb4 - 1) == 0) {
        uVar19 = uRam200d5cb4 - 1 & uVar19;
      }
      else {
        if (uVar19 < uRam200d5cb4) {
          unaff_r7[7] = uVar19;
          goto LAB_0c387b30;
        }
        uVar19 = uVar19 - uRam200d5cb4 * (uVar19 / uRam200d5cb4);
      }
      unaff_r7[7] = uVar19;
    }
LAB_0c387b30:
    iVar20 = iRam200d5cb0;
    puVar18 = *(uint **)(iRam200d5cb0 + unaff_r7[7] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5cb8;
      puRam200d5cb8 = puVar4;
      *(undefined4 *)(iVar20 + unaff_r7[7] * 4) = 0x200d5cb8;
      if (*puVar4 != 0) {
        uVar19 = *(uint *)(*puVar4 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar19 = uVar19 & uVar13 - 1;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        *(uint **)(iRam200d5cb0 + uVar19 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar18;
      *puVar18 = (uint)puVar4;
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
    puVar12 = unaff_r7 + 8;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5cec);
    unaff_r7[7] = 5;
    puVar12 = unaff_r7 + 8;
    while (puVar4 != (uint *)0x0) {
      uVar13 = unaff_r7[7];
      unaff_r7[7] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar12 = unaff_r7 + 0x18;
        break;
      }
      puVar18 = puVar4 + 2;
      func_0x0c477d7a(puVar18,puVar12);
      *(byte *)(puVar4 + 5) = (byte)puVar12[3];
      unaff_r7[6] = *puVar4;
      uVar19 = func_0x0c434d3e(puVar18);
      puVar4[1] = uVar19;
      uVar13 = uRam200d5cf0;
      if (uRam200d5cf0 != 0) {
        uVar21 = uRam200d5cf0 - 1;
        uVar7 = uRam200d5cf0 & uVar21;
        unaff_r7[3] = uVar7;
        if (uVar7 == 0) {
          uVar19 = uVar19 & uVar21;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        piVar3 = *(int **)(iRam200d5cec + uVar19 * 4);
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          unaff_r7[2] = (int)puVar4 + 9;
          for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar7 = piVar3[1];
            if (unaff_r7[3] == 0) {
              uVar7 = uVar7 & uVar21;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (uVar19 != uVar7) break;
            bVar2 = *(byte *)(piVar3 + 2);
            if ((bVar2 & 1) == 0) {
              uVar7 = (uint)(bVar2 >> 1);
            }
            else {
              uVar7 = piVar3[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar4[3];
            }
            if (uVar22 == uVar7) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar5 = (char *)piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[2];
              }
              else {
                uVar22 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar22 - 1);
                pcVar15 = pcVar5 + uVar7;
                while( true ) {
                  if (pcVar5 == pcVar15) goto LAB_0c387c9c;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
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
      fVar23 = (float)(iRam200d5cf8 + 1);
      fVar24 = (float)uVar13 * fRam200d5cfc;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar19 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = 0;
        }
        uVar19 = (uVar19 ^ 1) + uVar13 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5cfc);
        uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar13 < uVar19) {
          uVar13 = uVar19;
        }
        func_0x0c34ff16(0x200d5cec,uVar13);
      }
      uVar13 = uRam200d5cf0;
      uVar7 = puVar4[1];
      uVar19 = uRam200d5cf0 - 1;
      uVar21 = uRam200d5cf0 & uVar19;
      if (uVar21 == 0) {
        uVar7 = uVar7 & uVar19;
      }
      else if (uRam200d5cf0 <= uVar7) {
        uVar7 = uVar7 - uRam200d5cf0 * (uVar7 / uRam200d5cf0);
      }
      puVar18 = *(uint **)(iRam200d5cec + uVar7 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5cf4;
        puRam200d5cf4 = puVar4;
        *(undefined4 *)(iRam200d5cec + uVar7 * 4) = 0x200d5cf4;
        if (*puVar4 != 0) {
          uVar7 = *(uint *)(*puVar4 + 4);
          if (uVar21 == 0) {
            uVar7 = uVar7 & uVar19;
          }
          else if (uVar13 <= uVar7) {
            uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
          }
          *(uint **)(iRam200d5cec + uVar7 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar18;
        *puVar18 = (uint)puVar4;
      }
      iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387c9c:
      puVar12 = puVar12 + 4;
      puVar4 = (uint *)unaff_r7[6];
    }
    func_0x0c425a34(puVar4);
  }
  for (; puVar4 = unaff_r7 + 0x18, puVar12 != puVar4; puVar12 = puVar12 + 4) {
    uVar19 = func_0x0c434d3e(puVar12);
    uVar13 = uRam200d5cf0;
    if (uRam200d5cf0 != 0) {
      uVar21 = uRam200d5cf0 - 1;
      uVar7 = uRam200d5cf0 & uVar21;
      unaff_r7[7] = uVar7;
      if (uVar7 == 0) {
        uVar7 = uVar19 & uVar21;
LAB_0c387daa:
        unaff_r7[5] = uVar7;
      }
      else {
        if (uVar13 <= uVar19) {
          uVar7 = uVar19 - uVar13 * (uVar19 / uVar13);
          goto LAB_0c387daa;
        }
        unaff_r7[5] = uVar19;
      }
      piVar3 = *(int **)(iRam200d5cec + unaff_r7[5] * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar7 = piVar3[1];
          if (uVar19 != uVar7) {
            if (unaff_r7[7] == 0) {
              uVar7 = uVar7 & uVar21;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (unaff_r7[5] != uVar7) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar7 = (uint)(bVar2 >> 1);
          }
          else {
            uVar7 = piVar3[3];
          }
          bVar1 = (byte)*puVar12;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar12[1];
          }
          if (uVar7 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar10 = (byte *)((int)puVar12 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar12[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar16 = pbVar6 + uVar7;
              while( true ) {
                if (pbVar6 == pbVar16) goto LAB_0c387e50;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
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
      func_0x0c47256a(puVar4 + 2,puVar12);
    }
    *puVar4 = 0;
    fVar23 = fRam200d5cfc;
    fVar24 = (float)(iRam200d5cf8 + 1);
    fVar25 = (float)uVar13 * fRam200d5cfc;
    puVar4[1] = uVar19;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar7 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar7 = (uVar7 ^ 1) + uVar13 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar13 < uVar7) {
        uVar13 = uVar7;
      }
      func_0x0c34ff16(0x200d5cec,uVar13);
      uVar13 = uRam200d5cf0;
      if ((uRam200d5cf0 & uRam200d5cf0 - 1) == 0) {
        uVar19 = uRam200d5cf0 - 1 & uVar19;
      }
      else {
        if (uVar19 < uRam200d5cf0) {
          unaff_r7[5] = uVar19;
          goto LAB_0c387f5c;
        }
        uVar19 = uVar19 - uRam200d5cf0 * (uVar19 / uRam200d5cf0);
      }
      unaff_r7[5] = uVar19;
    }
LAB_0c387f5c:
    iVar20 = iRam200d5cec;
    puVar18 = *(uint **)(iRam200d5cec + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5cf4;
      puRam200d5cf4 = puVar4;
      *(undefined4 *)(iVar20 + unaff_r7[5] * 4) = 0x200d5cf4;
      if (*puVar4 != 0) {
        uVar19 = *(uint *)(*puVar4 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar19 = uVar19 & uVar13 - 1;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        *(uint **)(iRam200d5cec + uVar19 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar18;
      *puVar18 = (uint)puVar4;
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
    puVar12 = (uint *)func_0x0c34d40c(0x200d5cd8);
    unaff_r7[7] = 3;
    while (puVar12 != (uint *)0x0) {
      uVar13 = unaff_r7[7];
      unaff_r7[7] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar4 = unaff_r7 + 0x10;
        break;
      }
      puVar18 = puVar12 + 2;
      func_0x0c477d7a(puVar18,puVar4);
      *(byte *)(puVar12 + 5) = (byte)puVar4[3];
      unaff_r7[6] = *puVar12;
      uVar19 = func_0x0c434d3e(puVar18);
      puVar12[1] = uVar19;
      uVar13 = uRam200d5cdc;
      if (uRam200d5cdc != 0) {
        uVar21 = uRam200d5cdc - 1;
        uVar7 = uRam200d5cdc & uVar21;
        unaff_r7[5] = uVar7;
        if (uVar7 == 0) {
          uVar19 = uVar19 & uVar21;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        piVar3 = *(int **)(iRam200d5cd8 + uVar19 * 4);
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          unaff_r7[3] = (int)puVar12 + 9;
          for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar7 = piVar3[1];
            if (unaff_r7[5] == 0) {
              uVar7 = uVar7 & uVar21;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (uVar19 != uVar7) break;
            bVar2 = *(byte *)(piVar3 + 2);
            if ((bVar2 & 1) == 0) {
              uVar7 = (uint)(bVar2 >> 1);
            }
            else {
              uVar7 = piVar3[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar12[3];
            }
            if (uVar22 == uVar7) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar5 = (char *)piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[3];
              }
              else {
                uVar22 = puVar12[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar22 - 1);
                pcVar15 = pcVar5 + uVar7;
                while( true ) {
                  if (pcVar5 == pcVar15) goto LAB_0c3880c0;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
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
      fVar23 = (float)(iRam200d5ce4 + 1);
      fVar24 = (float)uVar13 * fRam200d5ce8;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar19 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = 0;
        }
        uVar19 = (uVar19 ^ 1) + uVar13 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5ce8);
        uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar13 < uVar19) {
          uVar13 = uVar19;
        }
        func_0x0c34ff16(0x200d5cd8,uVar13);
      }
      uVar13 = uRam200d5cdc;
      uVar7 = puVar12[1];
      uVar19 = uRam200d5cdc - 1;
      uVar21 = uRam200d5cdc & uVar19;
      if (uVar21 == 0) {
        uVar7 = uVar7 & uVar19;
      }
      else if (uRam200d5cdc <= uVar7) {
        uVar7 = uVar7 - uRam200d5cdc * (uVar7 / uRam200d5cdc);
      }
      puVar18 = *(uint **)(iRam200d5cd8 + uVar7 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar12 = (uint)puRam200d5ce0;
        puRam200d5ce0 = puVar12;
        *(undefined4 *)(iRam200d5cd8 + uVar7 * 4) = 0x200d5ce0;
        if (*puVar12 != 0) {
          uVar7 = *(uint *)(*puVar12 + 4);
          if (uVar21 == 0) {
            uVar7 = uVar7 & uVar19;
          }
          else if (uVar13 <= uVar7) {
            uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
          }
          *(uint **)(iRam200d5cd8 + uVar7 * 4) = puVar12;
        }
      }
      else {
        *puVar12 = *puVar18;
        *puVar18 = (uint)puVar12;
      }
      iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c3880c0:
      puVar4 = puVar4 + 4;
      puVar12 = (uint *)unaff_r7[6];
    }
    func_0x0c425a34(puVar12);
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
    uVar19 = func_0x0c434d3e(puVar4);
    uVar13 = uRam200d5cdc;
    if (uRam200d5cdc != 0) {
      uVar21 = uRam200d5cdc - 1;
      uVar7 = uRam200d5cdc & uVar21;
      unaff_r7[7] = uVar7;
      if (uVar7 == 0) {
        uVar7 = uVar19 & uVar21;
LAB_0c3881ce:
        unaff_r7[4] = uVar7;
      }
      else {
        if (uVar13 <= uVar19) {
          uVar7 = uVar19 - uVar13 * (uVar19 / uVar13);
          goto LAB_0c3881ce;
        }
        unaff_r7[4] = uVar19;
      }
      piVar3 = *(int **)(iRam200d5cd8 + unaff_r7[4] * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar7 = piVar3[1];
          if (uVar19 != uVar7) {
            if (unaff_r7[7] == 0) {
              uVar7 = uVar7 & uVar21;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (unaff_r7[4] != uVar7) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar7 = (uint)(bVar2 >> 1);
          }
          else {
            uVar7 = piVar3[3];
          }
          bVar1 = (byte)*puVar4;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar4[1];
          }
          if (uVar7 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar10 = (byte *)((int)puVar4 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar4[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar16 = pbVar6 + uVar7;
              while( true ) {
                if (pbVar6 == pbVar16) goto LAB_0c388276;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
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
    puVar12 = (uint *)func_0x0c4916d8(0x18);
    if (puVar12 + 2 != (uint *)0x0) {
      func_0x0c47256a(puVar12 + 2,puVar4);
    }
    *puVar12 = 0;
    fVar23 = fRam200d5ce8;
    fVar24 = (float)(iRam200d5ce4 + 1);
    fVar25 = (float)uVar13 * fRam200d5ce8;
    puVar12[1] = uVar19;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar7 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      uVar7 = (uVar7 ^ 1) + uVar13 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar13 < uVar7) {
        uVar13 = uVar7;
      }
      func_0x0c34ff16(0x200d5cd8,uVar13);
      uVar13 = uRam200d5cdc;
      if ((uRam200d5cdc & uRam200d5cdc - 1) == 0) {
        uVar19 = uRam200d5cdc - 1 & uVar19;
      }
      else {
        if (uVar19 < uRam200d5cdc) {
          unaff_r7[4] = uVar19;
          goto LAB_0c38838e;
        }
        uVar19 = uVar19 - uRam200d5cdc * (uVar19 / uRam200d5cdc);
      }
      unaff_r7[4] = uVar19;
    }
LAB_0c38838e:
    iVar20 = iRam200d5cd8;
    puVar18 = *(uint **)(iRam200d5cd8 + unaff_r7[4] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar12 = (uint)puRam200d5ce0;
      puRam200d5ce0 = puVar12;
      *(undefined4 *)(iVar20 + unaff_r7[4] * 4) = 0x200d5ce0;
      if (*puVar12 != 0) {
        uVar19 = *(uint *)(*puVar12 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar19 = uVar19 & uVar13 - 1;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        *(uint **)(iRam200d5cd8 + uVar19 * 4) = puVar12;
      }
    }
    else {
      *puVar12 = *puVar18;
      *puVar18 = (uint)puVar12;
    }
    iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c388276:
    puVar4 = puVar4 + 4;
  } while( true );
LAB_0c386f64:
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar24 = (float)uVar13 * (float)unaff_r4[4];
  if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar13 == 0)) {
    func_0x0c488238(fVar23 / (float)unaff_r4[4]);
    FUN_0c37ee90();
  }
  param_4 = unaff_r4[1];
  param_2 = unaff_r5[1];
  in_lr = param_4 - 1;
  in_r12 = param_4 & in_lr;
  if (in_r12 == 0) {
    param_2 = param_2 & in_lr;
  }
  else if (param_4 <= param_2) {
    param_2 = param_2 - param_4 * (param_2 / param_4);
  }
  goto code_r0x0c386fd4;
}


