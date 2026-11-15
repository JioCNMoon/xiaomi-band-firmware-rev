//  @ 0xc3811ec  (thumb)

void FUN_0c3811ec(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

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
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *puVar20;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar21;
  uint unaff_r11;
  uint in_lr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  if ((param_4 & in_lr) == 0) {
    param_2 = param_2 & in_lr;
  }
  else if (param_4 <= param_2) {
    param_2 = param_2 - param_4 * (param_2 / param_4);
  }
  piVar10 = *(int **)(*unaff_r5 + param_2 * 4);
  if (piVar10 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + param_2 * 4) = 0x200d5b20;
    if (*unaff_r4 != 0) {
      uVar11 = *(uint *)(*unaff_r4 + 4);
      if ((param_4 & in_lr) == 0) {
        uVar11 = uVar11 & in_lr;
      }
      else if (param_4 <= uVar11) {
        uVar11 = uVar11 - param_4 * (uVar11 / param_4);
      }
      *(int **)(*unaff_r5 + uVar11 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar10;
    *piVar10 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  func_0x0c422c70();
  puVar20 = unaff_r7 + 10;
LAB_0c381250:
  puVar3 = puVar20;
  if (unaff_r7 + 10 != puVar3) {
    uVar11 = unaff_r5[1];
    uVar5 = *puVar3;
    puVar20 = puVar3 + 4;
    if (uVar11 != 0) {
      uVar18 = uVar11 - 1;
      if ((uVar11 & uVar18) == 0) {
        unaff_r6 = uVar5 & uVar18;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar11 <= uVar5) {
          unaff_r6 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
      }
      piVar10 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar21 = piVar10[1];
          if (uVar5 != uVar21) {
            if ((uVar11 & uVar18) == 0) {
              uVar21 = uVar21 & uVar18;
            }
            else if (uVar11 <= uVar21) {
              uVar21 = uVar21 - uVar11 * (uVar21 / uVar11);
            }
            if (unaff_r6 != uVar21) break;
          }
          if (uVar5 == piVar10[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    piVar10 = (int *)func_0x0c4916d8(0x18);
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
    fVar23 = (float)unaff_r5[4];
    fVar24 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)uVar11 * fVar23;
    piVar10[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar18 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar11 * 2;
      fVar24 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar11 < uVar18) {
        uVar11 = uVar18;
      }
      FUN_0c37ee90(0x200d5b18,uVar11);
      uVar11 = unaff_r5[1];
      if ((uVar11 & uVar11 - 1) == 0) {
        unaff_r6 = uVar5 & uVar11 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar11 <= uVar5) {
          unaff_r6 = uVar5 - uVar11 * (uVar5 / uVar11);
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
        uVar5 = *(uint *)(*piVar10 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(int **)(*unaff_r5 + uVar5 * 4) = piVar10;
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
  uVar11 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar11 == 0) {
    puVar20 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar20 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar11 = unaff_r7[4];
      unaff_r7[4] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
        puVar20 = unaff_r7 + 0x2e;
        break;
      }
      uVar5 = *puVar20;
      puVar3[2] = uVar5;
      uVar11 = puVar20[2];
      puVar3[3] = puVar20[1];
      puVar3[4] = uVar11;
      uVar11 = puVar20[3];
      puVar3[1] = uVar5;
      *(char *)(puVar3 + 5) = (char)uVar11;
      unaff_r7[3] = *puVar3;
      if (uRam200d5ba4 != 0) {
        uVar11 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar11) == 0) {
          uVar5 = uVar5 & uVar11;
        }
        else if (uRam200d5ba4 <= uVar5) {
          uVar5 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
        piVar10 = *(int **)(iRam200d5ba0 + uVar5 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if ((uRam200d5ba4 & uVar11) == 0) {
              uVar18 = uVar18 & uVar11;
            }
            else if (uRam200d5ba4 <= uVar18) {
              uVar18 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
            }
            if (uVar5 != uVar18) break;
            if (piVar10[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar24 = (float)(iRam200d5bac + 1);
      fVar23 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) ||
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
        uVar5 = (uVar11 ^ 1) + uRam200d5ba4 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5bb0);
        uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        FUN_0c37ee90(0x200d5ba0,uVar11);
      }
      uVar11 = uRam200d5ba4;
      uVar18 = puVar3[1];
      uVar5 = uRam200d5ba4 - 1;
      uVar21 = uRam200d5ba4 & uVar5;
      if (uVar21 == 0) {
        uVar18 = uVar18 & uVar5;
      }
      else if (uRam200d5ba4 <= uVar18) {
        uVar18 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
      }
      puVar19 = *(uint **)(iRam200d5ba0 + uVar18 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar18 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar18 = *(uint *)(*puVar3 + 4);
          if (uVar21 == 0) {
            uVar18 = uVar18 & uVar5;
          }
          else if (uVar11 <= uVar18) {
            uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
          }
          *(uint **)(iRam200d5ba0 + uVar18 * 4) = puVar3;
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
  uVar11 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar5 = *puVar3;
    puVar20 = puVar3 + 4;
    if (uRam200d5ba4 != 0) {
      uVar18 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar18) == 0) {
        unaff_r11 = uVar5 & uVar18;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d5ba4 <= uVar5) {
          unaff_r11 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
      }
      piVar10 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar21 = piVar10[1];
          if (uVar5 != uVar21) {
            if ((uRam200d5ba4 & uVar18) == 0) {
              uVar21 = uVar21 & uVar18;
            }
            else if (uRam200d5ba4 <= uVar21) {
              uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar5 == piVar10[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar19 = (uint *)func_0x0c4916d8(0x18);
    if (puVar19 + 2 != (uint *)0x0) {
      puVar14 = (uint *)unaff_r7[4];
      uVar18 = puVar14[1];
      uVar21 = puVar14[2];
      uVar22 = puVar14[3];
      puVar19[2] = *puVar14;
      puVar19[3] = uVar18;
      puVar19[4] = uVar21;
      puVar19[5] = uVar22;
    }
    *puVar19 = 0;
    fVar24 = fRam200d5bb0;
    fVar23 = (float)(iRam200d5bac + 1);
    fVar25 = (float)uVar11 * fRam200d5bb0;
    puVar19[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar18 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar11 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar11 < uVar18) {
        uVar11 = uVar18;
      }
      FUN_0c37ee90(0x200d5ba0,uVar11);
      uVar11 = uRam200d5ba4;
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
    puVar14 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar14 == (uint *)0x0) {
      puVar14 = puVar19;
      *puVar19 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar14;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar19 != 0) {
        uVar5 = *(uint *)(*puVar19 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        *(uint **)(iRam200d5ba0 + uVar5 * 4) = puVar19;
      }
    }
    else {
      *puVar19 = *puVar14;
      *puVar14 = (uint)puVar19;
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
      uVar11 = unaff_r7[4];
      unaff_r7[4] = uVar11 - 1;
      if (uVar11 - 1 == 0) {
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
      uVar11 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar21 = uRam200d5be0 - 1;
        uVar18 = uRam200d5be0 & uVar21;
        unaff_r7[2] = uVar18;
        if (uVar18 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
        }
        piVar10 = *(int **)(iRam200d5bdc + uVar5 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if (unaff_r7[2] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar11 <= uVar18) {
              uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
            }
            if (uVar5 != uVar18) break;
            bVar2 = *(byte *)(piVar10 + 2);
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar10[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar18) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar22 - 1);
                pcVar15 = pcVar4 + uVar18;
                while( true ) {
                  if (pcVar4 == pcVar15) goto LAB_0c381a04;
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
      fVar23 = (float)uVar11 * fRam200d5bec;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar5 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar11 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5bec);
        uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar11 < uVar5) {
          uVar11 = uVar5;
        }
        func_0x0c34ff16(0x200d5bdc,uVar11);
      }
      uVar11 = uRam200d5be0;
      uVar5 = puVar3[1];
      uVar21 = uRam200d5be0 - 1;
      uVar18 = uRam200d5be0 & uVar21;
      if (uVar18 == 0) {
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
          if (uVar18 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar11 <= uVar5) {
            uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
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
    uVar11 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar21 = uRam200d5be0 - 1;
      uVar18 = uRam200d5be0 & uVar21;
      unaff_r7[4] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar5 & uVar21;
LAB_0c381b16:
        unaff_r7[5] = uVar18;
      }
      else {
        if (uVar11 <= uVar5) {
          uVar18 = uVar5 - uVar11 * (uVar5 / uVar11);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar5;
      }
      piVar10 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar18 = piVar10[1];
          if (uVar5 != uVar18) {
            if (unaff_r7[4] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar11 <= uVar18) {
              uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
            }
            if (unaff_r7[5] != uVar18) break;
          }
          bVar2 = *(byte *)(piVar10 + 2);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar10[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar18 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar10 + 9);
            }
            else {
              pbVar6 = (byte *)piVar10[4];
            }
            pbVar9 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar16 = pbVar6 + uVar18;
              while( true ) {
                if (pbVar6 == pbVar16) goto LAB_0c381bc4;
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
    fVar25 = (float)uVar11 * fRam200d5bec;
    puVar3[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar18 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar11 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar11 < uVar18) {
        uVar11 = uVar18;
      }
      func_0x0c34ff16(0x200d5bdc,uVar11);
      uVar11 = uRam200d5be0;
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
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar5 = uVar5 & uVar11 - 1;
        }
        else if (uVar11 <= uVar5) {
          uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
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


