//  @ 0xc3813dc  (thumb)

void FUN_0c3813dc(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  int *unaff_r4;
  uint *puVar18;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar19;
  int unaff_r9;
  int *unaff_r10;
  uint uVar20;
  uint unaff_r11;
  int *in_r12;
  uint uVar21;
  uint in_lr;
  uint uVar22;
  char in_ZR;
  float fVar23;
  float fVar24;
  float fVar25;
  
  while (in_ZR == '\0') {
    unaff_r10 = (int *)*unaff_r10;
    if (unaff_r10 == (int *)0x0) {
LAB_0c38118c:
      fVar23 = (float)(unaff_r5[3] + 1);
      fVar24 = (float)param_4 * (float)unaff_r5[4];
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (param_4 == 0)) {
        if (param_4 < 3) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uint)((param_4 - 1 & param_4) == 0);
        }
        uVar19 = (uVar10 ^ 1) + param_4 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / (float)unaff_r5[4]);
        uVar10 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar10 < uVar19) {
          uVar10 = uVar19;
        }
        FUN_0c37ee90(0x200d5b18,uVar10);
      }
      uVar19 = unaff_r5[1];
      uVar10 = unaff_r4[1];
      uVar21 = uVar19 - 1;
      if ((uVar19 & uVar21) == 0) {
        uVar10 = uVar10 & uVar21;
      }
      else if (uVar19 <= uVar10) {
        uVar10 = uVar10 - uVar19 * (uVar10 / uVar19);
      }
      piVar9 = *(int **)(*unaff_r5 + uVar10 * 4);
      if (piVar9 == (int *)0x0) {
        *unaff_r4 = unaff_r5[2];
        unaff_r5[2] = (int)unaff_r4;
        *(undefined4 *)(*unaff_r5 + uVar10 * 4) = 0x200d5b20;
        if (*unaff_r4 != 0) {
          uVar10 = *(uint *)(*unaff_r4 + 4);
          if ((uVar19 & uVar21) == 0) {
            uVar10 = uVar10 & uVar21;
          }
          else if (uVar19 <= uVar10) {
            uVar10 = uVar10 - uVar19 * (uVar10 / uVar19);
          }
          *(int **)(*unaff_r5 + uVar10 * 4) = unaff_r4;
        }
      }
      else {
        *unaff_r4 = *piVar9;
        *piVar9 = (int)unaff_r4;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      break;
    }
    uVar10 = unaff_r10[1];
    if (unaff_r9 == 0) {
      uVar10 = uVar10 & in_lr;
    }
    else if (param_4 <= uVar10) {
      uVar10 = uVar10 - param_4 * (uVar10 / param_4);
    }
    if (param_1 != uVar10) goto LAB_0c38118c;
    in_ZR = unaff_r10[2] == *in_r12;
  }
  func_0x0c422c70();
  puVar18 = unaff_r7 + 10;
LAB_0c381250:
  puVar3 = puVar18;
  if (unaff_r7 + 10 != puVar3) {
    uVar10 = unaff_r5[1];
    uVar19 = *puVar3;
    puVar18 = puVar3 + 4;
    if (uVar10 != 0) {
      uVar21 = uVar10 - 1;
      if ((uVar10 & uVar21) == 0) {
        unaff_r6 = uVar19 & uVar21;
      }
      else {
        unaff_r6 = uVar19;
        if (uVar10 <= uVar19) {
          unaff_r6 = uVar19 - uVar10 * (uVar19 / uVar10);
        }
      }
      piVar9 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar20 = piVar9[1];
          if (uVar19 != uVar20) {
            if ((uVar10 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uVar10 <= uVar20) {
              uVar20 = uVar20 - uVar10 * (uVar20 / uVar10);
            }
            if (unaff_r6 != uVar20) break;
          }
          if (uVar19 == piVar9[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[4];
      iVar6 = piVar11[1];
      iVar12 = piVar11[2];
      iVar16 = piVar11[3];
      piVar9[2] = *piVar11;
      piVar9[3] = iVar6;
      piVar9[4] = iVar12;
      piVar9[5] = iVar16;
    }
    *piVar9 = 0;
    fVar24 = (float)unaff_r5[4];
    fVar23 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)uVar10 * fVar24;
    piVar9[1] = uVar19;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar21 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar10 * 2;
      fVar23 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar10 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar10 < uVar21) {
        uVar10 = uVar21;
      }
      FUN_0c37ee90(0x200d5b18,uVar10);
      uVar10 = unaff_r5[1];
      if ((uVar10 & uVar10 - 1) == 0) {
        unaff_r6 = uVar19 & uVar10 - 1;
      }
      else {
        unaff_r6 = uVar19;
        if (uVar10 <= uVar19) {
          unaff_r6 = uVar19 - uVar10 * (uVar19 / uVar10);
        }
      }
    }
    iVar6 = *unaff_r5;
    piVar11 = *(int **)(iVar6 + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      iVar12 = unaff_r5[2];
      unaff_r5[2] = (int)piVar9;
      *piVar9 = iVar12;
      *(undefined4 *)(iVar6 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar9 != 0) {
        uVar19 = *(uint *)(*piVar9 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar19 = uVar19 & uVar10 - 1;
        }
        else if (uVar10 <= uVar19) {
          uVar19 = uVar19 - uVar10 * (uVar19 / uVar10);
        }
        *(int **)(*unaff_r5 + uVar19 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar11;
      *piVar11 = (int)piVar9;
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
  uVar10 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar10 == 0) {
    puVar18 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar18 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar10 = unaff_r7[4];
      unaff_r7[4] = uVar10 - 1;
      if (uVar10 - 1 == 0) {
        puVar18 = unaff_r7 + 0x2e;
        break;
      }
      uVar19 = *puVar18;
      puVar3[2] = uVar19;
      uVar10 = puVar18[2];
      puVar3[3] = puVar18[1];
      puVar3[4] = uVar10;
      uVar10 = puVar18[3];
      puVar3[1] = uVar19;
      *(char *)(puVar3 + 5) = (char)uVar10;
      unaff_r7[3] = *puVar3;
      if (uRam200d5ba4 != 0) {
        uVar10 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar10) == 0) {
          uVar19 = uVar19 & uVar10;
        }
        else if (uRam200d5ba4 <= uVar19) {
          uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
        }
        piVar9 = *(int **)(iRam200d5ba0 + uVar19 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar21 = piVar9[1];
            if ((uRam200d5ba4 & uVar10) == 0) {
              uVar21 = uVar21 & uVar10;
            }
            else if (uRam200d5ba4 <= uVar21) {
              uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
            }
            if (uVar19 != uVar21) break;
            if (piVar9[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar23 = (float)(iRam200d5bac + 1);
      fVar24 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar10 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
        }
        uVar19 = (uVar10 ^ 1) + uRam200d5ba4 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5bb0);
        uVar10 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar10 < uVar19) {
          uVar10 = uVar19;
        }
        FUN_0c37ee90(0x200d5ba0,uVar10);
      }
      uVar10 = uRam200d5ba4;
      uVar21 = puVar3[1];
      uVar19 = uRam200d5ba4 - 1;
      uVar20 = uRam200d5ba4 & uVar19;
      if (uVar20 == 0) {
        uVar21 = uVar21 & uVar19;
      }
      else if (uRam200d5ba4 <= uVar21) {
        uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
      }
      puVar17 = *(uint **)(iRam200d5ba0 + uVar21 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar21 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar21 = *(uint *)(*puVar3 + 4);
          if (uVar20 == 0) {
            uVar21 = uVar21 & uVar19;
          }
          else if (uVar10 <= uVar21) {
            uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
          }
          *(uint **)(iRam200d5ba0 + uVar21 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar17;
        *puVar17 = (uint)puVar3;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar18 = puVar18 + 4;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c38174a:
  puVar3 = puVar18;
  uVar10 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar19 = *puVar3;
    puVar18 = puVar3 + 4;
    if (uRam200d5ba4 != 0) {
      uVar21 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar21) == 0) {
        unaff_r11 = uVar19 & uVar21;
      }
      else {
        unaff_r11 = uVar19;
        if (uRam200d5ba4 <= uVar19) {
          unaff_r11 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
        }
      }
      piVar9 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar20 = piVar9[1];
          if (uVar19 != uVar20) {
            if ((uRam200d5ba4 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uRam200d5ba4 <= uVar20) {
              uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar19 == piVar9[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar17 = (uint *)func_0x0c4916d8(0x18);
    if (puVar17 + 2 != (uint *)0x0) {
      puVar13 = (uint *)unaff_r7[4];
      uVar21 = puVar13[1];
      uVar20 = puVar13[2];
      uVar22 = puVar13[3];
      puVar17[2] = *puVar13;
      puVar17[3] = uVar21;
      puVar17[4] = uVar20;
      puVar17[5] = uVar22;
    }
    *puVar17 = 0;
    fVar23 = fRam200d5bb0;
    fVar24 = (float)(iRam200d5bac + 1);
    fVar25 = (float)uVar10 * fRam200d5bb0;
    puVar17[1] = uVar19;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar21 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar10 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar10 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar10 < uVar21) {
        uVar10 = uVar21;
      }
      FUN_0c37ee90(0x200d5ba0,uVar10);
      uVar10 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar19 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar19;
        if (uRam200d5ba4 <= uVar19) {
          unaff_r11 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
        }
      }
    }
    iVar6 = iRam200d5ba0;
    puVar13 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar13 == (uint *)0x0) {
      puVar13 = puVar17;
      *puVar17 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar13;
      *(undefined4 *)(iVar6 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar17 != 0) {
        uVar19 = *(uint *)(*puVar17 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar19 = uVar19 & uVar10 - 1;
        }
        else if (uVar10 <= uVar19) {
          uVar19 = uVar19 - uVar10 * (uVar19 / uVar10);
        }
        *(uint **)(iRam200d5ba0 + uVar19 * 4) = puVar17;
      }
    }
    else {
      *puVar17 = *puVar13;
      *puVar13 = (uint)puVar17;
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
    puVar18 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar18 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar10 = unaff_r7[4];
      unaff_r7[4] = uVar10 - 1;
      if (uVar10 - 1 == 0) {
        puVar18 = unaff_r7 + 0x1a;
        break;
      }
      puVar17 = puVar3 + 2;
      func_0x0c477d7a(puVar17,puVar18);
      puVar3[5] = puVar18[3];
      *(byte *)(puVar3 + 6) = (byte)puVar18[4];
      unaff_r7[3] = *puVar3;
      uVar19 = func_0x0c434d3e(puVar17);
      puVar3[1] = uVar19;
      uVar10 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar20 = uRam200d5be0 - 1;
        uVar21 = uRam200d5be0 & uVar20;
        unaff_r7[2] = uVar21;
        if (uVar21 == 0) {
          uVar19 = uVar19 & uVar20;
        }
        else if (uVar10 <= uVar19) {
          uVar19 = uVar19 - uVar10 * (uVar19 / uVar10);
        }
        piVar9 = *(int **)(iRam200d5bdc + uVar19 * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar21 = piVar9[1];
            if (unaff_r7[2] == 0) {
              uVar21 = uVar21 & uVar20;
            }
            else if (uVar10 <= uVar21) {
              uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
            }
            if (uVar19 != uVar21) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar21 = (uint)(bVar2 >> 1);
            }
            else {
              uVar21 = piVar9[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar21) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(uVar22 - 1);
                pcVar14 = pcVar4 + uVar21;
                while( true ) {
                  if (pcVar4 == pcVar14) goto LAB_0c381a04;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar6 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar6 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5be8 + 1);
      fVar24 = (float)uVar10 * fRam200d5bec;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar19 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = 0;
        }
        uVar19 = (uVar19 ^ 1) + uVar10 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5bec);
        uVar10 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar10 < uVar19) {
          uVar10 = uVar19;
        }
        func_0x0c34ff16(0x200d5bdc,uVar10);
      }
      uVar10 = uRam200d5be0;
      uVar19 = puVar3[1];
      uVar20 = uRam200d5be0 - 1;
      uVar21 = uRam200d5be0 & uVar20;
      if (uVar21 == 0) {
        uVar19 = uVar19 & uVar20;
      }
      else if (uRam200d5be0 <= uVar19) {
        uVar19 = uVar19 - uRam200d5be0 * (uVar19 / uRam200d5be0);
      }
      puVar17 = *(uint **)(iRam200d5bdc + uVar19 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar3;
        *(undefined4 *)(iRam200d5bdc + uVar19 * 4) = 0x200d5be4;
        if (*puVar3 != 0) {
          uVar19 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar19 = uVar19 & uVar20;
          }
          else if (uVar10 <= uVar19) {
            uVar19 = uVar19 - uVar10 * (uVar19 / uVar10);
          }
          *(uint **)(iRam200d5bdc + uVar19 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar17;
        *puVar17 = (uint)puVar3;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar18 = puVar18 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar18 == unaff_r7 + 0x1a) {
      do {
        puVar18 = puVar18 + -5;
        func_0x0c0761d8(puVar18);
      } while (puVar18 != unaff_r7 + 6);
      func_0x0c07813e(puVar18,0x200d5ad0);
      FUN_0c380c06(puVar18,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar18);
      func_0x0c07813e(puVar18,0x200d5ad0);
      FUN_0c380c06(puVar18,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar18);
      func_0x0c07813e(puVar18,0x200d5ad0);
      FUN_0c380ec0(puVar18,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar18);
      return;
    }
    uVar19 = func_0x0c434d3e(puVar18);
    uVar10 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      uVar21 = uRam200d5be0 & uVar20;
      unaff_r7[4] = uVar21;
      if (uVar21 == 0) {
        uVar21 = uVar19 & uVar20;
LAB_0c381b16:
        unaff_r7[5] = uVar21;
      }
      else {
        if (uVar10 <= uVar19) {
          uVar21 = uVar19 - uVar10 * (uVar19 / uVar10);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar19;
      }
      piVar9 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar21 = piVar9[1];
          if (uVar19 != uVar21) {
            if (unaff_r7[4] == 0) {
              uVar21 = uVar21 & uVar20;
            }
            else if (uVar10 <= uVar21) {
              uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
            }
            if (unaff_r7[5] != uVar21) break;
          }
          bVar2 = *(byte *)(piVar9 + 2);
          if ((bVar2 & 1) == 0) {
            uVar21 = (uint)(bVar2 >> 1);
          }
          else {
            uVar21 = piVar9[3];
          }
          bVar1 = (byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar18[1];
          }
          if (uVar21 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = (byte *)((int)puVar18 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar18[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar15 = pbVar5 + uVar21;
              while( true ) {
                if (pbVar5 == pbVar15) goto LAB_0c381bc4;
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
      func_0x0c47257c(puVar3 + 2,puVar18);
    }
    *puVar3 = 0;
    fVar23 = fRam200d5bec;
    fVar24 = (float)(iRam200d5be8 + 1);
    fVar25 = (float)uVar10 * fRam200d5bec;
    puVar3[1] = uVar19;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar21 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar10 * 2;
      fVar23 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar10 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar10 < uVar21) {
        uVar10 = uVar21;
      }
      func_0x0c34ff16(0x200d5bdc,uVar10);
      uVar10 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar19 = uRam200d5be0 - 1 & uVar19;
      }
      else {
        if (uVar19 < uRam200d5be0) {
          unaff_r7[5] = uVar19;
          goto LAB_0c381cca;
        }
        uVar19 = uVar19 - uRam200d5be0 * (uVar19 / uRam200d5be0);
      }
      unaff_r7[5] = uVar19;
    }
LAB_0c381cca:
    iVar6 = iRam200d5bdc;
    puVar17 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar6 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar19 = *(uint *)(*puVar3 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar19 = uVar19 & uVar10 - 1;
        }
        else if (uVar10 <= uVar19) {
          uVar19 = uVar19 - uVar10 * (uVar19 / uVar10);
        }
        *(uint **)(iRam200d5bdc + uVar19 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar18 = puVar18 + 5;
  } while( true );
}


