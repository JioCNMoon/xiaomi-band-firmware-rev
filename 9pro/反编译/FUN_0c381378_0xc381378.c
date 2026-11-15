//  @ 0xc381378  (thumb)

void FUN_0c381378(float param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  uint *puVar16;
  int *unaff_r4;
  uint *puVar17;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar18;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  uint uVar21;
  char in_ZR;
  float fVar22;
  float fVar23;
  float in_s14;
  uint uVar24;
  float fVar25;
  
  uVar18 = (in_ZR != '\0' ^ 1) + param_3;
  fVar22 = (float)func_0x0c488238(param_1 / in_s14);
  uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
  if (uVar24 < uVar18) {
    uVar24 = uVar18;
  }
  FUN_0c37ee90(0x200d5b18,uVar24);
  uVar18 = unaff_r5[1];
  uVar24 = unaff_r4[1];
  uVar20 = uVar18 - 1;
  if ((uVar18 & uVar20) == 0) {
    uVar24 = uVar24 & uVar20;
  }
  else if (uVar18 <= uVar24) {
    uVar24 = uVar24 - uVar18 * (uVar24 / uVar18);
  }
  piVar9 = *(int **)(*unaff_r5 + uVar24 * 4);
  if (piVar9 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + uVar24 * 4) = 0x200d5b20;
    if (*unaff_r4 != 0) {
      uVar24 = *(uint *)(*unaff_r4 + 4);
      if ((uVar18 & uVar20) == 0) {
        uVar24 = uVar24 & uVar20;
      }
      else if (uVar18 <= uVar24) {
        uVar24 = uVar24 - uVar18 * (uVar24 / uVar18);
      }
      *(int **)(*unaff_r5 + uVar24 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar9;
    *piVar9 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  func_0x0c422c70();
  puVar17 = unaff_r7 + 10;
LAB_0c381250:
  puVar3 = puVar17;
  if (unaff_r7 + 10 != puVar3) {
    uVar24 = unaff_r5[1];
    uVar18 = *puVar3;
    puVar17 = puVar3 + 4;
    if (uVar24 != 0) {
      uVar20 = uVar24 - 1;
      if ((uVar24 & uVar20) == 0) {
        unaff_r6 = uVar18 & uVar20;
      }
      else {
        unaff_r6 = uVar18;
        if (uVar24 <= uVar18) {
          unaff_r6 = uVar18 - uVar24 * (uVar18 / uVar24);
        }
      }
      piVar9 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar19 = piVar9[1];
          if (uVar18 != uVar19) {
            if ((uVar24 & uVar20) == 0) {
              uVar19 = uVar19 & uVar20;
            }
            else if (uVar24 <= uVar19) {
              uVar19 = uVar19 - uVar24 * (uVar19 / uVar24);
            }
            if (unaff_r6 != uVar19) break;
          }
          if (uVar18 == piVar9[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      piVar10 = (int *)unaff_r7[4];
      iVar6 = piVar10[1];
      iVar11 = piVar10[2];
      iVar15 = piVar10[3];
      piVar9[2] = *piVar10;
      piVar9[3] = iVar6;
      piVar9[4] = iVar11;
      piVar9[5] = iVar15;
    }
    *piVar9 = 0;
    fVar23 = (float)unaff_r5[4];
    fVar22 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)uVar24 * fVar23;
    piVar9[1] = uVar18;
    if ((fVar22 != fVar25 && fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar20 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar20) {
        uVar24 = uVar20;
      }
      FUN_0c37ee90(0x200d5b18,uVar24);
      uVar24 = unaff_r5[1];
      if ((uVar24 & uVar24 - 1) == 0) {
        unaff_r6 = uVar18 & uVar24 - 1;
      }
      else {
        unaff_r6 = uVar18;
        if (uVar24 <= uVar18) {
          unaff_r6 = uVar18 - uVar24 * (uVar18 / uVar24);
        }
      }
    }
    iVar6 = *unaff_r5;
    piVar10 = *(int **)(iVar6 + unaff_r6 * 4);
    if (piVar10 == (int *)0x0) {
      iVar11 = unaff_r5[2];
      unaff_r5[2] = (int)piVar9;
      *piVar9 = iVar11;
      *(undefined4 *)(iVar6 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar9 != 0) {
        uVar18 = *(uint *)(*piVar9 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar18 = uVar18 & uVar24 - 1;
        }
        else if (uVar24 <= uVar18) {
          uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
        }
        *(int **)(*unaff_r5 + uVar18 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar10;
      *piVar10 = (int)piVar9;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    goto LAB_0c381250;
  }
  unaff_r7[10] = 0x2746;
  unaff_r7[0xb] = (uint)&UNK_0c3fcfb5;
  unaff_r7[6] = 0x2745;
  unaff_r7[0xc] = (uint)&UNK_0c3fd071;
  unaff_r7[0xe] = 0x2711;
  unaff_r7[0xf] = (uint)&UNK_0c3ff3e3;
  unaff_r7[7] = (uint)&UNK_0c3fcfa3;
  unaff_r7[0x10] = (uint)&UNK_0c3fc8b3;
  unaff_r7[0x12] = 0x2724;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  unaff_r7[8] = (uint)&UNK_0c3fd021;
  unaff_r7[0x14] = (uint)&UNK_0c3fd0c1;
  unaff_r7[0x16] = 0x2725;
  unaff_r7[0x17] = (uint)&UNK_0c3fcfd9;
  *(undefined1 *)(unaff_r7 + 9) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c3fd111;
  unaff_r7[0x1a] = 0x2748;
  *(undefined1 *)(unaff_r7 + 0xd) = 2;
  unaff_r7[0x1b] = (uint)&UNK_0c3fcfeb;
  *(undefined1 *)(unaff_r7 + 0x11) = 2;
  unaff_r7[0x1c] = (uint)&UNK_0c3fd161;
  unaff_r7[0x1e] = 0x272f;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  unaff_r7[0x1f] = (uint)&UNK_0c3fcffd;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = (uint)&UNK_0c3fd1b1;
  unaff_r7[0x22] = 0x273f;
  *(undefined1 *)(unaff_r7 + 0x1d) = 2;
  unaff_r7[0x23] = (uint)&UNK_0c3ff3f5;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x24] = (uint)&UNK_0c3fc903;
  *(undefined1 *)(unaff_r7 + 0x25) = 2;
  unaff_r7[0x26] = 0x274b;
  unaff_r7[0x27] = (uint)&UNK_0c3fd00f;
  *(undefined1 *)(unaff_r7 + 0x29) = 2;
  unaff_r7[0x28] = (uint)&UNK_0c3fc953;
  unaff_r7[0x2a] = 0x2769;
  *(undefined1 *)(unaff_r7 + 0x2d) = 2;
  unaff_r7[0x2b] = (uint)&UNK_0c3fc791;
  uVar24 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar24 == 0) {
    puVar17 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar17 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar24 = unaff_r7[4];
      unaff_r7[4] = uVar24 - 1;
      if (uVar24 - 1 == 0) {
        puVar17 = unaff_r7 + 0x2e;
        break;
      }
      uVar18 = *puVar17;
      puVar3[2] = uVar18;
      uVar24 = puVar17[2];
      puVar3[3] = puVar17[1];
      puVar3[4] = uVar24;
      uVar24 = puVar17[3];
      puVar3[1] = uVar18;
      *(char *)(puVar3 + 5) = (char)uVar24;
      unaff_r7[3] = *puVar3;
      if (uRam200d5ba4 != 0) {
        uVar24 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar24) == 0) {
          uVar18 = uVar18 & uVar24;
        }
        else if (uRam200d5ba4 <= uVar18) {
          uVar18 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
        }
        piVar9 = *(int **)(iRam200d5ba0 + uVar18 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar20 = piVar9[1];
            if ((uRam200d5ba4 & uVar24) == 0) {
              uVar20 = uVar20 & uVar24;
            }
            else if (uRam200d5ba4 <= uVar20) {
              uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
            }
            if (uVar18 != uVar20) break;
            if (piVar9[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar22 = (float)(iRam200d5bac + 1);
      fVar23 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar24 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
        uVar18 = (uVar24 ^ 1) + uRam200d5ba4 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5bb0);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar18) {
          uVar24 = uVar18;
        }
        FUN_0c37ee90(0x200d5ba0,uVar24);
      }
      uVar24 = uRam200d5ba4;
      uVar20 = puVar3[1];
      uVar18 = uRam200d5ba4 - 1;
      uVar19 = uRam200d5ba4 & uVar18;
      if (uVar19 == 0) {
        uVar20 = uVar20 & uVar18;
      }
      else if (uRam200d5ba4 <= uVar20) {
        uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
      }
      puVar16 = *(uint **)(iRam200d5ba0 + uVar20 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar20 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar20 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar20 = uVar20 & uVar18;
          }
          else if (uVar24 <= uVar20) {
            uVar20 = uVar20 - uVar24 * (uVar20 / uVar24);
          }
          *(uint **)(iRam200d5ba0 + uVar20 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar16;
        *puVar16 = (uint)puVar3;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar17 = puVar17 + 4;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c38174a:
  puVar3 = puVar17;
  uVar24 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar18 = *puVar3;
    puVar17 = puVar3 + 4;
    if (uRam200d5ba4 != 0) {
      uVar20 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar20) == 0) {
        unaff_r11 = uVar18 & uVar20;
      }
      else {
        unaff_r11 = uVar18;
        if (uRam200d5ba4 <= uVar18) {
          unaff_r11 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
        }
      }
      piVar9 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar19 = piVar9[1];
          if (uVar18 != uVar19) {
            if ((uRam200d5ba4 & uVar20) == 0) {
              uVar19 = uVar19 & uVar20;
            }
            else if (uRam200d5ba4 <= uVar19) {
              uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar18 == piVar9[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar16 = (uint *)func_0x0c4916d8(0x18);
    if (puVar16 + 2 != (uint *)0x0) {
      puVar12 = (uint *)unaff_r7[4];
      uVar20 = puVar12[1];
      uVar19 = puVar12[2];
      uVar21 = puVar12[3];
      puVar16[2] = *puVar12;
      puVar16[3] = uVar20;
      puVar16[4] = uVar19;
      puVar16[5] = uVar21;
    }
    *puVar16 = 0;
    fVar22 = fRam200d5bb0;
    fVar23 = (float)(iRam200d5bac + 1);
    fVar25 = (float)uVar24 * fRam200d5bb0;
    puVar16[1] = uVar18;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar20 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar20) {
        uVar24 = uVar20;
      }
      FUN_0c37ee90(0x200d5ba0,uVar24);
      uVar24 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar18 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar18;
        if (uRam200d5ba4 <= uVar18) {
          unaff_r11 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
        }
      }
    }
    iVar6 = iRam200d5ba0;
    puVar12 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar12 == (uint *)0x0) {
      puVar12 = puVar16;
      *puVar16 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar12;
      *(undefined4 *)(iVar6 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar16 != 0) {
        uVar18 = *(uint *)(*puVar16 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar18 = uVar18 & uVar24 - 1;
        }
        else if (uVar24 <= uVar18) {
          uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
        }
        *(uint **)(iRam200d5ba0 + uVar18 * 4) = puVar16;
      }
    }
    else {
      *puVar16 = *puVar12;
      *puVar12 = (uint)puVar16;
    }
    iRam200d5bac = iRam200d5bac + 1;
    goto LAB_0c38174a;
  }
  func_0x0c0781a8(unaff_r7 + 6,0x2c73eee0,0x14);
  unaff_r7[9] = (uint)&UNK_0c3fe0d9;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  func_0x0c0781a8(unaff_r7 + 0xb,0x2c73eef5,0x13);
  unaff_r7[0xe] = (uint)&UNK_0c3fc125;
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  func_0x0c0781a8(unaff_r7 + 0x10,0x2c73ef09,0x12);
  unaff_r7[0x13] = (uint)&UNK_0c3fe129;
  *(undefined1 *)(unaff_r7 + 0x14) = 2;
  func_0x0c0781a8(unaff_r7 + 0x15,0x2c73ef1c,0x11);
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar17 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar17 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar24 = unaff_r7[4];
      unaff_r7[4] = uVar24 - 1;
      if (uVar24 - 1 == 0) {
        puVar17 = unaff_r7 + 0x1a;
        break;
      }
      puVar16 = puVar3 + 2;
      func_0x0c477d7a(puVar16,puVar17);
      puVar3[5] = puVar17[3];
      *(byte *)(puVar3 + 6) = (byte)puVar17[4];
      unaff_r7[3] = *puVar3;
      uVar18 = func_0x0c434d3e(puVar16);
      puVar3[1] = uVar18;
      uVar24 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar19 = uRam200d5be0 - 1;
        uVar20 = uRam200d5be0 & uVar19;
        unaff_r7[2] = uVar20;
        if (uVar20 == 0) {
          uVar18 = uVar18 & uVar19;
        }
        else if (uVar24 <= uVar18) {
          uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
        }
        piVar9 = *(int **)(iRam200d5bdc + uVar18 * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar20 = piVar9[1];
            if (unaff_r7[2] == 0) {
              uVar20 = uVar20 & uVar19;
            }
            else if (uVar24 <= uVar20) {
              uVar20 = uVar20 - uVar24 * (uVar20 / uVar24);
            }
            if (uVar18 != uVar20) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar9[3];
            }
            bVar1 = (byte)*puVar16;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar20) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(uVar21 - 1);
                pcVar13 = pcVar4 + uVar20;
                while( true ) {
                  if (pcVar4 == pcVar13) goto LAB_0c381a04;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar19;
                iVar6 = func_0x0c06ee02();
                uVar19 = *unaff_r7;
                if (iVar6 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5be8 + 1);
      fVar23 = (float)uVar24 * fRam200d5bec;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar24 == 0)) {
        if (uVar24 < 3) {
          uVar18 = 0;
        }
        else if ((uVar24 - 1 & uVar24) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar18 = (uVar18 ^ 1) + uVar24 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5bec);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar18) {
          uVar24 = uVar18;
        }
        func_0x0c34ff16(0x200d5bdc,uVar24);
      }
      uVar24 = uRam200d5be0;
      uVar18 = puVar3[1];
      uVar19 = uRam200d5be0 - 1;
      uVar20 = uRam200d5be0 & uVar19;
      if (uVar20 == 0) {
        uVar18 = uVar18 & uVar19;
      }
      else if (uRam200d5be0 <= uVar18) {
        uVar18 = uVar18 - uRam200d5be0 * (uVar18 / uRam200d5be0);
      }
      puVar16 = *(uint **)(iRam200d5bdc + uVar18 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar3;
        *(undefined4 *)(iRam200d5bdc + uVar18 * 4) = 0x200d5be4;
        if (*puVar3 != 0) {
          uVar18 = *(uint *)(*puVar3 + 4);
          if (uVar20 == 0) {
            uVar18 = uVar18 & uVar19;
          }
          else if (uVar24 <= uVar18) {
            uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
          }
          *(uint **)(iRam200d5bdc + uVar18 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar16;
        *puVar16 = (uint)puVar3;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar17 = puVar17 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar17 == unaff_r7 + 0x1a) {
      do {
        puVar17 = puVar17 + -5;
        func_0x0c0761d8(puVar17);
      } while (puVar17 != unaff_r7 + 6);
      func_0x0c07813e(puVar17,0x200d5ad0);
      FUN_0c380c06(puVar17,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar17);
      func_0x0c07813e(puVar17,0x200d5ad0);
      FUN_0c380c06(puVar17,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar17);
      func_0x0c07813e(puVar17,0x200d5ad0);
      FUN_0c380ec0(puVar17,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar17);
      return;
    }
    uVar18 = func_0x0c434d3e(puVar17);
    uVar24 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar19 = uRam200d5be0 - 1;
      uVar20 = uRam200d5be0 & uVar19;
      unaff_r7[4] = uVar20;
      if (uVar20 == 0) {
        uVar20 = uVar18 & uVar19;
LAB_0c381b16:
        unaff_r7[5] = uVar20;
      }
      else {
        if (uVar24 <= uVar18) {
          uVar20 = uVar18 - uVar24 * (uVar18 / uVar24);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar18;
      }
      piVar9 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar20 = piVar9[1];
          if (uVar18 != uVar20) {
            if (unaff_r7[4] == 0) {
              uVar20 = uVar20 & uVar19;
            }
            else if (uVar24 <= uVar20) {
              uVar20 = uVar20 - uVar24 * (uVar20 / uVar24);
            }
            if (unaff_r7[5] != uVar20) break;
          }
          bVar2 = *(byte *)(piVar9 + 2);
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = piVar9[3];
          }
          bVar1 = (byte)*puVar17;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar17[1];
          }
          if (uVar20 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = (byte *)((int)puVar17 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar17[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar14 = pbVar5 + uVar20;
              while( true ) {
                if (pbVar5 == pbVar14) goto LAB_0c381bc4;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar17);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5bec;
    fVar23 = (float)(iRam200d5be8 + 1);
    fVar25 = (float)uVar24 * fRam200d5bec;
    puVar3[1] = uVar18;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar20 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar20) {
        uVar24 = uVar20;
      }
      func_0x0c34ff16(0x200d5bdc,uVar24);
      uVar24 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar18 = uRam200d5be0 - 1 & uVar18;
      }
      else {
        if (uVar18 < uRam200d5be0) {
          unaff_r7[5] = uVar18;
          goto LAB_0c381cca;
        }
        uVar18 = uVar18 - uRam200d5be0 * (uVar18 / uRam200d5be0);
      }
      unaff_r7[5] = uVar18;
    }
LAB_0c381cca:
    iVar6 = iRam200d5bdc;
    puVar16 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar6 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar18 = *(uint *)(*puVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar18 = uVar18 & uVar24 - 1;
        }
        else if (uVar24 <= uVar18) {
          uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
        }
        *(uint **)(iRam200d5bdc + uVar18 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar16;
      *puVar16 = (uint)puVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar17 = puVar17 + 5;
  } while( true );
}


