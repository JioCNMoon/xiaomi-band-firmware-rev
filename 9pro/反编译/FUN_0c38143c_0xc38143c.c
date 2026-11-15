//  @ 0xc38143c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c38143c(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *puVar20;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int unaff_r9;
  uint uVar21;
  uint unaff_r11;
  int *in_r12;
  uint in_lr;
  uint uVar22;
  char in_ZR;
  float fVar23;
  float fVar24;
  float fVar25;
  
  if (in_ZR != '\0') {
    _FUN_0c381420 = &UNK_0c3fd021;
    puRam0c381424 = &UNK_0c3fd0c1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 != (int *)0x0) {
    for (param_3 = (int *)*param_3; param_3 != (int *)0x0; param_3 = (int *)*param_3) {
      uVar10 = param_3[1];
      if (unaff_r9 == 0) {
        uVar10 = uVar10 & in_lr;
      }
      else if (param_4 <= uVar10) {
        uVar10 = uVar10 - param_4 * (uVar10 / param_4);
      }
      if (uVar10 != 0x20) break;
      if (param_3[2] == *in_r12) goto LAB_0c381244;
    }
  }
  fVar24 = (float)(unaff_r5[3] + 1);
  fVar23 = (float)param_4 * (float)unaff_r5[4];
  if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (param_4 == 0)) {
    if (param_4 < 3) {
      uVar10 = 0;
    }
    else {
      uVar10 = (uint)((param_4 - 1 & param_4) == 0);
    }
    uVar5 = (uVar10 ^ 1) + param_4 * 2;
    fVar24 = (float)func_0x0c488238(fVar24 / (float)unaff_r5[4]);
    uVar10 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar10 < uVar5) {
      uVar10 = uVar5;
    }
    FUN_0c37ee90(0x200d5b18,uVar10);
  }
  uVar5 = unaff_r5[1];
  uVar10 = unaff_r4[1];
  uVar17 = uVar5 - 1;
  if ((uVar5 & uVar17) == 0) {
    uVar10 = uVar10 & uVar17;
  }
  else if (uVar5 <= uVar10) {
    uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
  }
  piVar18 = *(int **)(*unaff_r5 + uVar10 * 4);
  if (piVar18 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + uVar10 * 4) = 0x200d5b20;
    if (*unaff_r4 != 0) {
      uVar10 = *(uint *)(*unaff_r4 + 4);
      if ((uVar5 & uVar17) == 0) {
        uVar10 = uVar10 & uVar17;
      }
      else if (uVar5 <= uVar10) {
        uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
      }
      *(int **)(*unaff_r5 + uVar10 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar18;
    *piVar18 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c381244:
  func_0x0c422c70();
  puVar20 = unaff_r7 + 10;
LAB_0c381250:
  puVar3 = puVar20;
  if (unaff_r7 + 10 != puVar3) {
    uVar10 = unaff_r5[1];
    uVar5 = *puVar3;
    puVar20 = puVar3 + 4;
    if (uVar10 != 0) {
      uVar17 = uVar10 - 1;
      if ((uVar10 & uVar17) == 0) {
        unaff_r6 = uVar5 & uVar17;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar10 <= uVar5) {
          unaff_r6 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
      }
      piVar18 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar5 != uVar21) {
            if ((uVar10 & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uVar10 <= uVar21) {
              uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
            }
            if (unaff_r6 != uVar21) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    piVar18 = (int *)func_0x0c4916d8(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[4];
      iVar7 = piVar11[1];
      iVar12 = piVar11[2];
      iVar16 = piVar11[3];
      piVar18[2] = *piVar11;
      piVar18[3] = iVar7;
      piVar18[4] = iVar12;
      piVar18[5] = iVar16;
    }
    *piVar18 = 0;
    fVar23 = (float)unaff_r5[4];
    fVar24 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)uVar10 * fVar23;
    piVar18[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar17 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar10 * 2;
      fVar24 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar10 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar10 < uVar17) {
        uVar10 = uVar17;
      }
      FUN_0c37ee90(0x200d5b18,uVar10);
      uVar10 = unaff_r5[1];
      if ((uVar10 & uVar10 - 1) == 0) {
        unaff_r6 = uVar5 & uVar10 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar10 <= uVar5) {
          unaff_r6 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
      }
    }
    iVar7 = *unaff_r5;
    piVar11 = *(int **)(iVar7 + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      iVar12 = unaff_r5[2];
      unaff_r5[2] = (int)piVar18;
      *piVar18 = iVar12;
      *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar18 != 0) {
        uVar5 = *(uint *)(*piVar18 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar5 = uVar5 & uVar10 - 1;
        }
        else if (uVar10 <= uVar5) {
          uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
        *(int **)(*unaff_r5 + uVar5 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar11;
      *piVar11 = (int)piVar18;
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
  uVar10 = (uint)_FUN_0c381420;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  uVar5 = (uint)puRam0c381424;
  unaff_r7[8] = uVar10;
  unaff_r7[0x14] = uVar5;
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
  uVar10 = _FUN_0c38143c;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = uVar10;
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
    puVar20 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar20 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar10 = unaff_r7[4];
      unaff_r7[4] = uVar10 - 1;
      if (uVar10 - 1 == 0) {
        puVar20 = unaff_r7 + 0x2e;
        break;
      }
      uVar5 = *puVar20;
      puVar3[2] = uVar5;
      uVar10 = puVar20[2];
      puVar3[3] = puVar20[1];
      puVar3[4] = uVar10;
      uVar10 = puVar20[3];
      puVar3[1] = uVar5;
      *(char *)(puVar3 + 5) = (char)uVar10;
      unaff_r7[3] = *puVar3;
      if (uRam200d5ba4 != 0) {
        uVar10 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar10) == 0) {
          uVar5 = uVar5 & uVar10;
        }
        else if (uRam200d5ba4 <= uVar5) {
          uVar5 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
        piVar18 = *(int **)(iRam200d5ba0 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if ((uRam200d5ba4 & uVar10) == 0) {
              uVar17 = uVar17 & uVar10;
            }
            else if (uRam200d5ba4 <= uVar17) {
              uVar17 = uVar17 - uRam200d5ba4 * (uVar17 / uRam200d5ba4);
            }
            if (uVar5 != uVar17) break;
            if (piVar18[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar24 = (float)(iRam200d5bac + 1);
      fVar23 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) ||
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
        uVar5 = (uVar10 ^ 1) + uRam200d5ba4 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5bb0);
        uVar10 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar10 < uVar5) {
          uVar10 = uVar5;
        }
        FUN_0c37ee90(0x200d5ba0,uVar10);
      }
      uVar10 = uRam200d5ba4;
      uVar17 = puVar3[1];
      uVar5 = uRam200d5ba4 - 1;
      uVar21 = uRam200d5ba4 & uVar5;
      if (uVar21 == 0) {
        uVar17 = uVar17 & uVar5;
      }
      else if (uRam200d5ba4 <= uVar17) {
        uVar17 = uVar17 - uRam200d5ba4 * (uVar17 / uRam200d5ba4);
      }
      puVar19 = *(uint **)(iRam200d5ba0 + uVar17 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar17 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar17 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar17 = uVar17 & uVar5;
          }
          else if (uVar10 <= uVar17) {
            uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
          }
          *(uint **)(iRam200d5ba0 + uVar17 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar20 = puVar20 + 4;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c38174a:
  puVar3 = puVar20;
  uVar10 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar5 = *puVar3;
    puVar20 = puVar3 + 4;
    if (uRam200d5ba4 != 0) {
      uVar17 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar17) == 0) {
        unaff_r11 = uVar5 & uVar17;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d5ba4 <= uVar5) {
          unaff_r11 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
      }
      piVar18 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar5 != uVar21) {
            if ((uRam200d5ba4 & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uRam200d5ba4 <= uVar21) {
              uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar19 = (uint *)func_0x0c4916d8(0x18);
    if (puVar19 + 2 != (uint *)0x0) {
      puVar13 = (uint *)unaff_r7[4];
      uVar17 = puVar13[1];
      uVar21 = puVar13[2];
      uVar22 = puVar13[3];
      puVar19[2] = *puVar13;
      puVar19[3] = uVar17;
      puVar19[4] = uVar21;
      puVar19[5] = uVar22;
    }
    *puVar19 = 0;
    fVar24 = fRam200d5bb0;
    fVar23 = (float)(iRam200d5bac + 1);
    fVar25 = (float)uVar10 * fRam200d5bb0;
    puVar19[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar17 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar10 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar10 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar10 < uVar17) {
        uVar10 = uVar17;
      }
      FUN_0c37ee90(0x200d5ba0,uVar10);
      uVar10 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar5 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d5ba4 <= uVar5) {
          unaff_r11 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
      }
    }
    iVar7 = iRam200d5ba0;
    puVar13 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar13 == (uint *)0x0) {
      puVar13 = puVar19;
      *puVar19 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar13;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar19 != 0) {
        uVar5 = *(uint *)(*puVar19 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar5 = uVar5 & uVar10 - 1;
        }
        else if (uVar10 <= uVar5) {
          uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
        *(uint **)(iRam200d5ba0 + uVar5 * 4) = puVar19;
      }
    }
    else {
      *puVar19 = *puVar13;
      *puVar13 = (uint)puVar19;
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
    puVar20 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar20 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar10 = unaff_r7[4];
      unaff_r7[4] = uVar10 - 1;
      if (uVar10 - 1 == 0) {
        puVar20 = unaff_r7 + 0x1a;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar20);
      puVar3[5] = puVar20[3];
      *(byte *)(puVar3 + 6) = (byte)puVar20[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar10 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar21 = uRam200d5be0 - 1;
        uVar17 = uRam200d5be0 & uVar21;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar10 <= uVar5) {
          uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
        piVar18 = *(int **)(iRam200d5bdc + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            if (uVar5 != uVar17) break;
            bVar2 = *(byte *)(piVar18 + 2);
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar18[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar22 - 1);
                pcVar14 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar14) goto LAB_0c381a04;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar7 = func_0x0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5be8 + 1);
      fVar23 = (float)uVar10 * fRam200d5bec;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar5 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar10 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5bec);
        uVar10 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar10 < uVar5) {
          uVar10 = uVar5;
        }
        func_0x0c34ff16(0x200d5bdc,uVar10);
      }
      uVar10 = uRam200d5be0;
      uVar5 = puVar3[1];
      uVar21 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar21;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar21;
      }
      else if (uRam200d5be0 <= uVar5) {
        uVar5 = uVar5 - uRam200d5be0 * (uVar5 / uRam200d5be0);
      }
      puVar19 = *(uint **)(iRam200d5bdc + uVar5 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar3;
        *(undefined4 *)(iRam200d5bdc + uVar5 * 4) = 0x200d5be4;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar10 <= uVar5) {
            uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
          }
          *(uint **)(iRam200d5bdc + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar20 = puVar20 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar20 == unaff_r7 + 0x1a) {
      do {
        puVar20 = puVar20 + -5;
        func_0x0c0761d8(puVar20);
      } while (puVar20 != unaff_r7 + 6);
      func_0x0c07813e(puVar20,0x200d5ad0);
      FUN_0c380c06(puVar20,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar20);
      func_0x0c07813e(puVar20,0x200d5ad0);
      FUN_0c380c06(puVar20,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar20);
      func_0x0c07813e(puVar20,0x200d5ad0);
      FUN_0c380ec0(puVar20,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar20);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar20);
    uVar10 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar21 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar21;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c381b16:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar10 <= uVar5) {
          uVar17 = uVar5 - uVar10 * (uVar5 / uVar10);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar5;
      }
      piVar18 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            if (unaff_r7[5] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar9 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar15 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar15) goto LAB_0c381bc4;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar20);
    }
    *puVar3 = 0;
    fVar24 = fRam200d5bec;
    fVar23 = (float)(iRam200d5be8 + 1);
    fVar25 = (float)uVar10 * fRam200d5bec;
    puVar3[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar17 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar10 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar10 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar10 < uVar17) {
        uVar10 = uVar17;
      }
      func_0x0c34ff16(0x200d5bdc,uVar10);
      uVar10 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar5 = uRam200d5be0 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5be0) {
          unaff_r7[5] = uVar5;
          goto LAB_0c381cca;
        }
        uVar5 = uVar5 - uRam200d5be0 * (uVar5 / uRam200d5be0);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c381cca:
    iVar7 = iRam200d5bdc;
    puVar19 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar5 = uVar5 & uVar10 - 1;
        }
        else if (uVar10 <= uVar5) {
          uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
        *(uint **)(iRam200d5bdc + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar20 = puVar20 + 5;
  } while( true );
}


