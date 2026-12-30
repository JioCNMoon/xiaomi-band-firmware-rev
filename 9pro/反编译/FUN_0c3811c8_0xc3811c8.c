// FUN_0c3811c8 @ 0xc3811c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3811c8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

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
  int *piVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int *unaff_r4;
  uint *puVar19;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  float fVar26;
  
  fVar23 = (float)FUN_0c488238();
  uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
  if (uVar25 < (uint)(param_4 + param_2)) {
    uVar25 = param_4 + param_2;
  }
  FUN_0c37ee90(_FUN_0c381400,uVar25);
  uVar16 = unaff_r5[1];
  uVar25 = unaff_r4[1];
  uVar21 = uVar16 - 1;
  if ((uVar16 & uVar21) == 0) {
    uVar25 = uVar25 & uVar21;
  }
  else if (uVar16 <= uVar25) {
    uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
  }
  piVar10 = *(int **)(*unaff_r5 + uVar25 * 4);
  if (piVar10 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + uVar25 * 4) = 0x200d5b20;
    if (*unaff_r4 != 0) {
      uVar25 = *(uint *)(*unaff_r4 + 4);
      if ((uVar16 & uVar21) == 0) {
        uVar25 = uVar25 & uVar21;
      }
      else if (uVar16 <= uVar25) {
        uVar25 = uVar25 - uVar16 * (uVar25 / uVar16);
      }
      *(int **)(*unaff_r5 + uVar25 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar10;
    *piVar10 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  FUN_0c422c70();
  puVar19 = unaff_r7 + 10;
LAB_0c381250:
  puVar4 = puVar19;
  if (unaff_r7 + 10 != puVar4) {
    uVar25 = unaff_r5[1];
    uVar16 = *puVar4;
    puVar19 = puVar4 + 4;
    if (uVar25 != 0) {
      uVar21 = uVar25 - 1;
      if ((uVar25 & uVar21) == 0) {
        unaff_r6 = uVar16 & uVar21;
      }
      else {
        unaff_r6 = uVar16;
        if (uVar25 <= uVar16) {
          unaff_r6 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
      }
      piVar10 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar20 = piVar10[1];
          if (uVar16 != uVar20) {
            if ((uVar25 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uVar25 <= uVar20) {
              uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
            }
            if (unaff_r6 != uVar20) break;
          }
          if (uVar16 == piVar10[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    piVar10 = (int *)FUN_0c4916d8(0x18);
    if (piVar10 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[4];
      iVar7 = piVar11[1];
      iVar12 = piVar11[2];
      iVar17 = piVar11[3];
      piVar10[2] = *piVar11;
      piVar10[3] = iVar7;
      piVar10[4] = iVar12;
      piVar10[5] = iVar17;
    }
    *piVar10 = 0;
    fVar24 = (float)unaff_r5[4];
    fVar23 = (float)(unaff_r5[3] + 1);
    fVar26 = (float)uVar25 * fVar24;
    piVar10[1] = uVar16;
    if ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar21 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar25 * 2;
      fVar23 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar21) {
        uVar25 = uVar21;
      }
      FUN_0c37ee90(0x200d5b18,uVar25);
      uVar25 = unaff_r5[1];
      if ((uVar25 & uVar25 - 1) == 0) {
        unaff_r6 = uVar16 & uVar25 - 1;
      }
      else {
        unaff_r6 = uVar16;
        if (uVar25 <= uVar16) {
          unaff_r6 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
      }
    }
    iVar7 = *unaff_r5;
    piVar11 = *(int **)(iVar7 + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      iVar12 = unaff_r5[2];
      unaff_r5[2] = (int)piVar10;
      *piVar10 = iVar12;
      *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar10 != 0) {
        uVar16 = *(uint *)(*piVar10 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar16 = uVar16 & uVar25 - 1;
        }
        else if (uVar25 <= uVar16) {
          uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
        *(int **)(*unaff_r5 + uVar16 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar11;
      *piVar11 = (int)piVar10;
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
  uVar25 = _FUN_0c381420;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  unaff_r7[8] = uVar25;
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
  uVar25 = _FUN_0c38143c;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = uVar25;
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
  uVar25 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar25 == 0) {
    puVar19 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar19 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar25 = unaff_r7[4];
      unaff_r7[4] = uVar25 - 1;
      if (uVar25 - 1 == 0) {
        puVar19 = unaff_r7 + 0x2e;
        break;
      }
      uVar16 = *puVar19;
      puVar4[2] = uVar16;
      uVar25 = puVar19[2];
      puVar4[3] = puVar19[1];
      puVar4[4] = uVar25;
      uVar25 = puVar19[3];
      puVar4[1] = uVar16;
      *(char *)(puVar4 + 5) = (char)uVar25;
      unaff_r7[3] = *puVar4;
      if (uRam200d5ba4 != 0) {
        uVar25 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar25) == 0) {
          uVar16 = uVar16 & uVar25;
        }
        else if (uRam200d5ba4 <= uVar16) {
          uVar16 = uVar16 - uRam200d5ba4 * (uVar16 / uRam200d5ba4);
        }
        piVar10 = *(int **)(iRam200d5ba0 + uVar16 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar21 = piVar10[1];
            if ((uRam200d5ba4 & uVar25) == 0) {
              uVar21 = uVar21 & uVar25;
            }
            else if (uRam200d5ba4 <= uVar21) {
              uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
            }
            if (uVar16 != uVar21) break;
            if (piVar10[2] == puVar4[2]) goto LAB_0c381612;
          }
        }
      }
      fVar23 = (float)(iRam200d5bac + 1);
      fVar24 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar25 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar25 = 1;
        }
        else {
          uVar25 = 0;
        }
        uVar16 = (uVar25 ^ 1) + uRam200d5ba4 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bb0);
        uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar25 < uVar16) {
          uVar25 = uVar16;
        }
        FUN_0c37ee90(0x200d5ba0,uVar25);
      }
      uVar25 = uRam200d5ba4;
      uVar21 = puVar4[1];
      uVar16 = uRam200d5ba4 - 1;
      uVar20 = uRam200d5ba4 & uVar16;
      if (uVar20 == 0) {
        uVar21 = uVar21 & uVar16;
      }
      else if (uRam200d5ba4 <= uVar21) {
        uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
      }
      puVar18 = *(uint **)(iRam200d5ba0 + uVar21 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar4;
        *(undefined4 *)(iRam200d5ba0 + uVar21 * 4) = 0x200d5ba8;
        if (*puVar4 != 0) {
          uVar21 = *(uint *)(*puVar4 + 4);
          if (uVar20 == 0) {
            uVar21 = uVar21 & uVar16;
          }
          else if (uVar25 <= uVar21) {
            uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
          }
          *(uint **)(iRam200d5ba0 + uVar21 * 4) = puVar4;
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
  uVar25 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar4) {
    uVar16 = *puVar4;
    puVar19 = puVar4 + 4;
    if (uRam200d5ba4 != 0) {
      uVar21 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar21) == 0) {
        unaff_r11 = uVar16 & uVar21;
      }
      else {
        unaff_r11 = uVar16;
        if (uRam200d5ba4 <= uVar16) {
          unaff_r11 = uVar16 - uRam200d5ba4 * (uVar16 / uRam200d5ba4);
        }
      }
      piVar10 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar20 = piVar10[1];
          if (uVar16 != uVar20) {
            if ((uRam200d5ba4 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uRam200d5ba4 <= uVar20) {
              uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar16 == piVar10[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    puVar18 = (uint *)FUN_0c4916d8(0x18);
    if (puVar18 + 2 != (uint *)0x0) {
      puVar13 = (uint *)unaff_r7[4];
      uVar21 = puVar13[1];
      uVar20 = puVar13[2];
      uVar22 = puVar13[3];
      puVar18[2] = *puVar13;
      puVar18[3] = uVar21;
      puVar18[4] = uVar20;
      puVar18[5] = uVar22;
    }
    *puVar18 = 0;
    fVar23 = fRam200d5bb0;
    fVar24 = (float)(iRam200d5bac + 1);
    fVar26 = (float)uVar25 * fRam200d5bb0;
    puVar18[1] = uVar16;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar21 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar25 * 2;
      fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar21) {
        uVar25 = uVar21;
      }
      FUN_0c37ee90(0x200d5ba0,uVar25);
      uVar25 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar16 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar16;
        if (uRam200d5ba4 <= uVar16) {
          unaff_r11 = uVar16 - uRam200d5ba4 * (uVar16 / uRam200d5ba4);
        }
      }
    }
    iVar7 = iRam200d5ba0;
    puVar13 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar13 == (uint *)0x0) {
      puVar13 = puVar18;
      *puVar18 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar13;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar18 != 0) {
        uVar16 = *(uint *)(*puVar18 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar16 = uVar16 & uVar25 - 1;
        }
        else if (uVar25 <= uVar16) {
          uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
        *(uint **)(iRam200d5ba0 + uVar16 * 4) = puVar18;
      }
    }
    else {
      *puVar18 = *puVar13;
      *puVar13 = (uint)puVar18;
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
      uVar25 = unaff_r7[4];
      unaff_r7[4] = uVar25 - 1;
      if (uVar25 - 1 == 0) {
        puVar19 = unaff_r7 + 0x1a;
        break;
      }
      puVar18 = puVar4 + 2;
      FUN_0c477d7a(puVar18,puVar19);
      puVar4[5] = puVar19[3];
      *(byte *)(puVar4 + 6) = (byte)puVar19[4];
      unaff_r7[3] = *puVar4;
      uVar16 = FUN_0c434d3e(puVar18);
      puVar4[1] = uVar16;
      uVar25 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar20 = uRam200d5be0 - 1;
        uVar21 = uRam200d5be0 & uVar20;
        unaff_r7[2] = uVar21;
        if (uVar21 == 0) {
          uVar16 = uVar16 & uVar20;
        }
        else if (uVar25 <= uVar16) {
          uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
        piVar10 = *(int **)(iRam200d5bdc + uVar16 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar21 = piVar10[1];
            if (unaff_r7[2] == 0) {
              uVar21 = uVar21 & uVar20;
            }
            else if (uVar25 <= uVar21) {
              uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
            }
            if (uVar16 != uVar21) break;
            bVar2 = *(byte *)(piVar10 + 2);
            if ((bVar2 & 1) == 0) {
              uVar21 = (uint)(bVar2 >> 1);
            }
            else {
              uVar21 = piVar10[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar4[3];
            }
            if (uVar22 == uVar21) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar5 = (char *)piVar10[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar22 - 1);
                pcVar14 = pcVar5 + uVar21;
                while( true ) {
                  if (pcVar5 == pcVar14) goto LAB_0c381a04;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar7 = FUN_0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5be8 + 1);
      fVar24 = (float)uVar25 * fRam200d5bec;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar25 == 0)) {
        if (uVar25 < 3) {
          uVar16 = 0;
        }
        else if ((uVar25 - 1 & uVar25) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar25 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bec);
        uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar25 < uVar16) {
          uVar25 = uVar16;
        }
        FUN_0c34ff16(0x200d5bdc,uVar25);
      }
      uVar25 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar16 = puVar4[1];
      uVar20 = uRam200d5be0 - 1;
      uVar21 = uRam200d5be0 & uVar20;
      if (uVar21 == 0) {
        uVar16 = uVar16 & uVar20;
      }
      else if (uRam200d5be0 <= uVar16) {
        uVar16 = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
      }
      puVar18 = *(uint **)(iRam200d5bdc + uVar16 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar16 * 4) = uVar3;
        if (*puVar4 != 0) {
          uVar16 = *(uint *)(*puVar4 + 4);
          if (uVar21 == 0) {
            uVar16 = uVar16 & uVar20;
          }
          else if (uVar25 <= uVar16) {
            uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
          }
          *(uint **)(iRam200d5bdc + uVar16 * 4) = puVar4;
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
    uVar16 = FUN_0c434d3e(puVar19);
    uVar25 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      uVar21 = uRam200d5be0 & uVar20;
      unaff_r7[4] = uVar21;
      if (uVar21 == 0) {
        uVar21 = uVar16 & uVar20;
LAB_0c381b16:
        unaff_r7[5] = uVar21;
      }
      else {
        if (uVar25 <= uVar16) {
          uVar21 = uVar16 - uVar25 * (uVar16 / uVar25);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar16;
      }
      piVar10 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar21 = piVar10[1];
          if (uVar16 != uVar21) {
            if (unaff_r7[4] == 0) {
              uVar21 = uVar21 & uVar20;
            }
            else if (uVar25 <= uVar21) {
              uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
            }
            if (unaff_r7[5] != uVar21) break;
          }
          bVar2 = *(byte *)(piVar10 + 2);
          if ((bVar2 & 1) == 0) {
            uVar21 = (uint)(bVar2 >> 1);
          }
          else {
            uVar21 = piVar10[3];
          }
          bVar1 = (byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar19[1];
          }
          if (uVar21 == uVar22) {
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
              pbVar15 = pbVar6 + uVar21;
              while( true ) {
                if (pbVar6 == pbVar15) goto LAB_0c381bc4;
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
    fVar23 = fRam200d5bec;
    fVar24 = (float)(iRam200d5be8 + 1);
    fVar26 = (float)uVar25 * fRam200d5bec;
    puVar4[1] = uVar16;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar21 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar25 * 2;
      fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar21) {
        uVar25 = uVar21;
      }
      FUN_0c34ff16(0x200d5bdc,uVar25);
      uVar25 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar16 = uRam200d5be0 - 1 & uVar16;
      }
      else {
        if (uVar16 < uRam200d5be0) {
          unaff_r7[5] = uVar16;
          goto LAB_0c381cca;
        }
        uVar16 = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
      }
      unaff_r7[5] = uVar16;
    }
LAB_0c381cca:
    iVar7 = iRam200d5bdc;
    puVar18 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar16 = *(uint *)(*puVar4 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar16 = uVar16 & uVar25 - 1;
        }
        else if (uVar25 <= uVar16) {
          uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
        }
        *(uint **)(iRam200d5bdc + uVar16 * 4) = puVar4;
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


