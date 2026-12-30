// FUN_0c3813dc @ 0xc3813dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3813dc(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  int *unaff_r4;
  uint *puVar19;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar20;
  int unaff_r9;
  int *unaff_r10;
  uint uVar21;
  uint unaff_r11;
  int *in_r12;
  uint uVar22;
  uint in_lr;
  uint uVar23;
  char in_ZR;
  float fVar24;
  float fVar25;
  float fVar26;
  
  while (in_ZR == '\0') {
    unaff_r10 = (int *)*unaff_r10;
    if (unaff_r10 == (int *)0x0) {
LAB_0c38118c:
      fVar24 = (float)(unaff_r5[3] + 1);
      fVar25 = (float)param_4 * (float)unaff_r5[4];
      if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (param_4 == 0)) {
        if (param_4 < 3) {
          uVar11 = 0;
        }
        else {
          uVar11 = (uint)((param_4 - 1 & param_4) == 0);
        }
        uVar20 = (uVar11 ^ 1) + param_4 * 2;
        fVar24 = (float)FUN_0c488238(fVar24 / (float)unaff_r5[4]);
        uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar11 < uVar20) {
          uVar11 = uVar20;
        }
        FUN_0c37ee90(_FUN_0c381400,uVar11);
      }
      uVar20 = unaff_r5[1];
      uVar11 = unaff_r4[1];
      uVar22 = uVar20 - 1;
      if ((uVar20 & uVar22) == 0) {
        uVar11 = uVar11 & uVar22;
      }
      else if (uVar20 <= uVar11) {
        uVar11 = uVar11 - uVar20 * (uVar11 / uVar20);
      }
      piVar10 = *(int **)(*unaff_r5 + uVar11 * 4);
      if (piVar10 == (int *)0x0) {
        *unaff_r4 = unaff_r5[2];
        unaff_r5[2] = (int)unaff_r4;
        *(undefined4 *)(*unaff_r5 + uVar11 * 4) = 0x200d5b20;
        if (*unaff_r4 != 0) {
          uVar11 = *(uint *)(*unaff_r4 + 4);
          if ((uVar20 & uVar22) == 0) {
            uVar11 = uVar11 & uVar22;
          }
          else if (uVar20 <= uVar11) {
            uVar11 = uVar11 - uVar20 * (uVar11 / uVar20);
          }
          *(int **)(*unaff_r5 + uVar11 * 4) = unaff_r4;
        }
      }
      else {
        *unaff_r4 = *piVar10;
        *piVar10 = (int)unaff_r4;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      break;
    }
    uVar11 = unaff_r10[1];
    if (unaff_r9 == 0) {
      uVar11 = uVar11 & in_lr;
    }
    else if (param_4 <= uVar11) {
      uVar11 = uVar11 - param_4 * (uVar11 / param_4);
    }
    if (param_1 != uVar11) goto LAB_0c38118c;
    in_ZR = unaff_r10[2] == *in_r12;
  }
  FUN_0c422c70();
  puVar19 = unaff_r7 + 10;
LAB_0c381250:
  puVar4 = puVar19;
  if (unaff_r7 + 10 != puVar4) {
    uVar11 = unaff_r5[1];
    uVar20 = *puVar4;
    puVar19 = puVar4 + 4;
    if (uVar11 != 0) {
      uVar22 = uVar11 - 1;
      if ((uVar11 & uVar22) == 0) {
        unaff_r6 = uVar20 & uVar22;
      }
      else {
        unaff_r6 = uVar20;
        if (uVar11 <= uVar20) {
          unaff_r6 = uVar20 - uVar11 * (uVar20 / uVar11);
        }
      }
      piVar10 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar21 = piVar10[1];
          if (uVar20 != uVar21) {
            if ((uVar11 & uVar22) == 0) {
              uVar21 = uVar21 & uVar22;
            }
            else if (uVar11 <= uVar21) {
              uVar21 = uVar21 - uVar11 * (uVar21 / uVar11);
            }
            if (unaff_r6 != uVar21) break;
          }
          if (uVar20 == piVar10[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    piVar10 = (int *)FUN_0c4916d8(0x18);
    if (piVar10 + 2 != (int *)0x0) {
      piVar12 = (int *)unaff_r7[4];
      iVar7 = piVar12[1];
      iVar13 = piVar12[2];
      iVar17 = piVar12[3];
      piVar10[2] = *piVar12;
      piVar10[3] = iVar7;
      piVar10[4] = iVar13;
      piVar10[5] = iVar17;
    }
    *piVar10 = 0;
    fVar25 = (float)unaff_r5[4];
    fVar24 = (float)(unaff_r5[3] + 1);
    fVar26 = (float)uVar11 * fVar25;
    piVar10[1] = uVar20;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar22 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar22 = 1;
      }
      else {
        uVar22 = 0;
      }
      uVar22 = (uVar22 ^ 1) + uVar11 * 2;
      fVar24 = (float)FUN_0c488238(fVar24 / fVar25);
      uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar11 < uVar22) {
        uVar11 = uVar22;
      }
      FUN_0c37ee90(0x200d5b18,uVar11);
      uVar11 = unaff_r5[1];
      if ((uVar11 & uVar11 - 1) == 0) {
        unaff_r6 = uVar20 & uVar11 - 1;
      }
      else {
        unaff_r6 = uVar20;
        if (uVar11 <= uVar20) {
          unaff_r6 = uVar20 - uVar11 * (uVar20 / uVar11);
        }
      }
    }
    iVar7 = *unaff_r5;
    piVar12 = *(int **)(iVar7 + unaff_r6 * 4);
    if (piVar12 == (int *)0x0) {
      iVar13 = unaff_r5[2];
      unaff_r5[2] = (int)piVar10;
      *piVar10 = iVar13;
      *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar10 != 0) {
        uVar20 = *(uint *)(*piVar10 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar20 = uVar20 & uVar11 - 1;
        }
        else if (uVar11 <= uVar20) {
          uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
        }
        *(int **)(*unaff_r5 + uVar20 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar12;
      *piVar12 = (int)piVar10;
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
  uVar11 = _FUN_0c381420;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  unaff_r7[8] = uVar11;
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
  uVar11 = _FUN_0c38143c;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = uVar11;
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
  uVar11 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar11 == 0) {
    puVar19 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar19 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar11 = unaff_r7[4];
      unaff_r7[4] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar19 = unaff_r7 + 0x2e;
        break;
      }
      uVar20 = *puVar19;
      puVar4[2] = uVar20;
      uVar11 = puVar19[2];
      puVar4[3] = puVar19[1];
      puVar4[4] = uVar11;
      uVar11 = puVar19[3];
      puVar4[1] = uVar20;
      *(char *)(puVar4 + 5) = (char)uVar11;
      unaff_r7[3] = *puVar4;
      if (uRam200d5ba4 != 0) {
        uVar11 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar11) == 0) {
          uVar20 = uVar20 & uVar11;
        }
        else if (uRam200d5ba4 <= uVar20) {
          uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
        }
        piVar10 = *(int **)(iRam200d5ba0 + uVar20 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar22 = piVar10[1];
            if ((uRam200d5ba4 & uVar11) == 0) {
              uVar22 = uVar22 & uVar11;
            }
            else if (uRam200d5ba4 <= uVar22) {
              uVar22 = uVar22 - uRam200d5ba4 * (uVar22 / uRam200d5ba4);
            }
            if (uVar20 != uVar22) break;
            if (piVar10[2] == puVar4[2]) goto LAB_0c381612;
          }
        }
      }
      fVar24 = (float)(iRam200d5bac + 1);
      fVar25 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar11 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        uVar20 = (uVar11 ^ 1) + uRam200d5ba4 * 2;
        fVar24 = (float)FUN_0c488238(fVar24 / fRam200d5bb0);
        uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar11 < uVar20) {
          uVar11 = uVar20;
        }
        FUN_0c37ee90(0x200d5ba0,uVar11);
      }
      uVar11 = uRam200d5ba4;
      uVar22 = puVar4[1];
      uVar20 = uRam200d5ba4 - 1;
      uVar21 = uRam200d5ba4 & uVar20;
      if (uVar21 == 0) {
        uVar22 = uVar22 & uVar20;
      }
      else if (uRam200d5ba4 <= uVar22) {
        uVar22 = uVar22 - uRam200d5ba4 * (uVar22 / uRam200d5ba4);
      }
      puVar18 = *(uint **)(iRam200d5ba0 + uVar22 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar4;
        *(undefined4 *)(iRam200d5ba0 + uVar22 * 4) = 0x200d5ba8;
        if (*puVar4 != 0) {
          uVar22 = *(uint *)(*puVar4 + 4);
          if (uVar21 == 0) {
            uVar22 = uVar22 & uVar20;
          }
          else if (uVar11 <= uVar22) {
            uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
          }
          *(uint **)(iRam200d5ba0 + uVar22 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar18;
        *puVar18 = (uint)puVar4;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar19 = puVar19 + 4;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c422c70(puVar4);
  }
LAB_0c38174a:
  puVar4 = puVar19;
  uVar11 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar4) {
    uVar20 = *puVar4;
    puVar19 = puVar4 + 4;
    if (uRam200d5ba4 != 0) {
      uVar22 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar22) == 0) {
        unaff_r11 = uVar20 & uVar22;
      }
      else {
        unaff_r11 = uVar20;
        if (uRam200d5ba4 <= uVar20) {
          unaff_r11 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
        }
      }
      piVar10 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar21 = piVar10[1];
          if (uVar20 != uVar21) {
            if ((uRam200d5ba4 & uVar22) == 0) {
              uVar21 = uVar21 & uVar22;
            }
            else if (uRam200d5ba4 <= uVar21) {
              uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar20 == piVar10[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    puVar18 = (uint *)FUN_0c4916d8(0x18);
    if (puVar18 + 2 != (uint *)0x0) {
      puVar14 = (uint *)unaff_r7[4];
      uVar22 = puVar14[1];
      uVar21 = puVar14[2];
      uVar23 = puVar14[3];
      puVar18[2] = *puVar14;
      puVar18[3] = uVar22;
      puVar18[4] = uVar21;
      puVar18[5] = uVar23;
    }
    *puVar18 = 0;
    fVar24 = fRam200d5bb0;
    fVar25 = (float)(iRam200d5bac + 1);
    fVar26 = (float)uVar11 * fRam200d5bb0;
    puVar18[1] = uVar20;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar22 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar22 = 1;
      }
      else {
        uVar22 = 0;
      }
      uVar22 = (uVar22 ^ 1) + uVar11 * 2;
      fVar24 = (float)FUN_0c488238(fVar25 / fVar24);
      uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar11 < uVar22) {
        uVar11 = uVar22;
      }
      FUN_0c37ee90(0x200d5ba0,uVar11);
      uVar11 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar20 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar20;
        if (uRam200d5ba4 <= uVar20) {
          unaff_r11 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
        }
      }
    }
    iVar7 = iRam200d5ba0;
    puVar14 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar14 == (uint *)0x0) {
      puVar14 = puVar18;
      *puVar18 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar14;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar18 != 0) {
        uVar20 = *(uint *)(*puVar18 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar20 = uVar20 & uVar11 - 1;
        }
        else if (uVar11 <= uVar20) {
          uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
        }
        *(uint **)(iRam200d5ba0 + uVar20 * 4) = puVar18;
      }
    }
    else {
      *puVar18 = *puVar14;
      *puVar14 = (uint)puVar18;
    }
    iRam200d5bac = iRam200d5bac + 1;
    goto LAB_0c38174a;
  }
  FUN_0c0781a8(unaff_r7 + 6,0x2c73eee0,0x14);
  unaff_r7[9] = (uint)&UNK_0c3fe0d9;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  FUN_0c0781a8(unaff_r7 + 0xb,0x2c73eef5,0x13);
  unaff_r7[0xe] = (uint)&UNK_0c3fc125;
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  FUN_0c0781a8(unaff_r7 + 0x10,0x2c73ef09,0x12);
  unaff_r7[0x13] = (uint)&UNK_0c3fe129;
  *(undefined1 *)(unaff_r7 + 0x14) = 2;
  FUN_0c0781a8(unaff_r7 + 0x15,0x2c73ef1c,0x11);
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar19 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar19 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar11 = unaff_r7[4];
      unaff_r7[4] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar19 = unaff_r7 + 0x1a;
        break;
      }
      puVar18 = puVar4 + 2;
      FUN_0c477d7a(puVar18,puVar19);
      puVar4[5] = puVar19[3];
      *(byte *)(puVar4 + 6) = (byte)puVar19[4];
      unaff_r7[3] = *puVar4;
      uVar20 = FUN_0c434d3e(puVar18);
      puVar4[1] = uVar20;
      uVar11 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar21 = uRam200d5be0 - 1;
        uVar22 = uRam200d5be0 & uVar21;
        unaff_r7[2] = uVar22;
        if (uVar22 == 0) {
          uVar20 = uVar20 & uVar21;
        }
        else if (uVar11 <= uVar20) {
          uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
        }
        piVar10 = *(int **)(iRam200d5bdc + uVar20 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar22 = piVar10[1];
            if (unaff_r7[2] == 0) {
              uVar22 = uVar22 & uVar21;
            }
            else if (uVar11 <= uVar22) {
              uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
            }
            if (uVar20 != uVar22) break;
            bVar2 = *(byte *)(piVar10 + 2);
            if ((bVar2 & 1) == 0) {
              uVar22 = (uint)(bVar2 >> 1);
            }
            else {
              uVar22 = piVar10[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar23 = (uint)(bVar1 >> 1);
            }
            else {
              uVar23 = puVar4[3];
            }
            if (uVar23 == uVar22) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar5 = (char *)piVar10[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar23 = unaff_r7[1];
              }
              else {
                uVar23 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar23 - 1);
                pcVar15 = pcVar5 + uVar22;
                while( true ) {
                  if (pcVar5 == pcVar15) goto LAB_0c381a04;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar7 = FUN_0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5be8 + 1);
      fVar25 = (float)uVar11 * fRam200d5bec;
      if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar20 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar20 = 1;
        }
        else {
          uVar20 = 0;
        }
        uVar20 = (uVar20 ^ 1) + uVar11 * 2;
        fVar24 = (float)FUN_0c488238(fVar24 / fRam200d5bec);
        uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar11 < uVar20) {
          uVar11 = uVar20;
        }
        FUN_0c34ff16(0x200d5bdc,uVar11);
      }
      uVar11 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar20 = puVar4[1];
      uVar21 = uRam200d5be0 - 1;
      uVar22 = uRam200d5be0 & uVar21;
      if (uVar22 == 0) {
        uVar20 = uVar20 & uVar21;
      }
      else if (uRam200d5be0 <= uVar20) {
        uVar20 = uVar20 - uRam200d5be0 * (uVar20 / uRam200d5be0);
      }
      puVar18 = *(uint **)(iRam200d5bdc + uVar20 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar20 * 4) = uVar3;
        if (*puVar4 != 0) {
          uVar20 = *(uint *)(*puVar4 + 4);
          if (uVar22 == 0) {
            uVar20 = uVar20 & uVar21;
          }
          else if (uVar11 <= uVar20) {
            uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
          }
          *(uint **)(iRam200d5bdc + uVar20 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar18;
        *puVar18 = (uint)puVar4;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar19 = puVar19 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c434d1e(puVar4);
  }
  do {
    if (puVar19 == unaff_r7 + 0x1a) {
      do {
        puVar19 = puVar19 + -5;
        FUN_0c0761d8(puVar19);
      } while (puVar19 != unaff_r7 + 6);
      FUN_0c07813e(puVar19,0x200d5ad0);
      FUN_0c380c06(puVar19,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar19);
      FUN_0c07813e(puVar19,0x200d5ad0);
      FUN_0c380c06(puVar19,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar19);
      FUN_0c07813e(puVar19,0x200d5ad0);
      FUN_0c380ec0(puVar19,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar19);
      return;
    }
    uVar20 = FUN_0c434d3e(puVar19);
    uVar11 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar21 = uRam200d5be0 - 1;
      uVar22 = uRam200d5be0 & uVar21;
      unaff_r7[4] = uVar22;
      if (uVar22 == 0) {
        uVar22 = uVar20 & uVar21;
LAB_0c381b16:
        unaff_r7[5] = uVar22;
      }
      else {
        if (uVar11 <= uVar20) {
          uVar22 = uVar20 - uVar11 * (uVar20 / uVar11);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar20;
      }
      piVar10 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar22 = piVar10[1];
          if (uVar20 != uVar22) {
            if (unaff_r7[4] == 0) {
              uVar22 = uVar22 & uVar21;
            }
            else if (uVar11 <= uVar22) {
              uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
            }
            if (unaff_r7[5] != uVar22) break;
          }
          bVar2 = *(byte *)(piVar10 + 2);
          if ((bVar2 & 1) == 0) {
            uVar22 = (uint)(bVar2 >> 1);
          }
          else {
            uVar22 = piVar10[3];
          }
          bVar1 = (byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
          }
          else {
            uVar23 = puVar19[1];
          }
          if (uVar22 == uVar23) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar6 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar16 = pbVar6 + uVar22;
              while( true ) {
                if (pbVar6 == pbVar16) goto LAB_0c381bc4;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = FUN_0c06ee02();
              if (iVar7 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar4 = (uint *)FUN_0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      FUN_0c47257c(puVar4 + 2,puVar19);
    }
    *puVar4 = 0;
    fVar24 = fRam200d5bec;
    fVar25 = (float)(iRam200d5be8 + 1);
    fVar26 = (float)uVar11 * fRam200d5bec;
    puVar4[1] = uVar20;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar22 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar22 = 1;
      }
      else {
        uVar22 = 0;
      }
      uVar22 = (uVar22 ^ 1) + uVar11 * 2;
      fVar24 = (float)FUN_0c488238(fVar25 / fVar24);
      uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar11 < uVar22) {
        uVar11 = uVar22;
      }
      FUN_0c34ff16(0x200d5bdc,uVar11);
      uVar11 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar20 = uRam200d5be0 - 1 & uVar20;
      }
      else {
        if (uVar20 < uRam200d5be0) {
          unaff_r7[5] = uVar20;
          goto LAB_0c381cca;
        }
        uVar20 = uVar20 - uRam200d5be0 * (uVar20 / uRam200d5be0);
      }
      unaff_r7[5] = uVar20;
    }
LAB_0c381cca:
    iVar7 = iRam200d5bdc;
    puVar18 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar20 = *(uint *)(*puVar4 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar20 = uVar20 & uVar11 - 1;
        }
        else if (uVar11 <= uVar20) {
          uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
        }
        *(uint **)(iRam200d5bdc + uVar20 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar18;
      *puVar18 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar19 = puVar19 + 5;
  } while( true );
}


