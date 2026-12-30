// FUN_0c3811ec @ 0xc3811ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3811ec(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  char *pcVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int *unaff_r4;
  uint *puVar21;
  int *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar22;
  uint unaff_r11;
  uint in_lr;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  if ((param_4 & in_lr) == 0) {
    param_2 = param_2 & in_lr;
  }
  else if (param_4 <= param_2) {
    param_2 = param_2 - param_4 * (param_2 / param_4);
  }
  piVar11 = *(int **)(*unaff_r5 + param_2 * 4);
  if (piVar11 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + param_2 * 4) = 0x200d5b20;
    if (*unaff_r4 != 0) {
      uVar12 = *(uint *)(*unaff_r4 + 4);
      if ((param_4 & in_lr) == 0) {
        uVar12 = uVar12 & in_lr;
      }
      else if (param_4 <= uVar12) {
        uVar12 = uVar12 - param_4 * (uVar12 / param_4);
      }
      *(int **)(*unaff_r5 + uVar12 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar11;
    *piVar11 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  FUN_0c422c70();
  puVar21 = unaff_r7 + 10;
LAB_0c381250:
  puVar4 = puVar21;
  if (unaff_r7 + 10 != puVar4) {
    uVar12 = unaff_r5[1];
    uVar6 = *puVar4;
    puVar21 = puVar4 + 4;
    if (uVar12 != 0) {
      uVar19 = uVar12 - 1;
      if ((uVar12 & uVar19) == 0) {
        unaff_r6 = uVar6 & uVar19;
      }
      else {
        unaff_r6 = uVar6;
        if (uVar12 <= uVar6) {
          unaff_r6 = uVar6 - uVar12 * (uVar6 / uVar12);
        }
      }
      piVar11 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar22 = piVar11[1];
          if (uVar6 != uVar22) {
            if ((uVar12 & uVar19) == 0) {
              uVar22 = uVar22 & uVar19;
            }
            else if (uVar12 <= uVar22) {
              uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
            }
            if (unaff_r6 != uVar22) break;
          }
          if (uVar6 == piVar11[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    piVar11 = (int *)FUN_0c4916d8(0x18);
    if (piVar11 + 2 != (int *)0x0) {
      piVar13 = (int *)unaff_r7[4];
      iVar8 = piVar13[1];
      iVar14 = piVar13[2];
      iVar18 = piVar13[3];
      piVar11[2] = *piVar13;
      piVar11[3] = iVar8;
      piVar11[4] = iVar14;
      piVar11[5] = iVar18;
    }
    *piVar11 = 0;
    fVar24 = (float)unaff_r5[4];
    fVar25 = (float)(unaff_r5[3] + 1);
    fVar26 = (float)uVar12 * fVar24;
    piVar11[1] = uVar6;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar19 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar12 * 2;
      fVar25 = (float)FUN_0c488238(fVar25 / fVar24);
      uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar12 < uVar19) {
        uVar12 = uVar19;
      }
      FUN_0c37ee90(0x200d5b18,uVar12);
      uVar12 = unaff_r5[1];
      if ((uVar12 & uVar12 - 1) == 0) {
        unaff_r6 = uVar6 & uVar12 - 1;
      }
      else {
        unaff_r6 = uVar6;
        if (uVar12 <= uVar6) {
          unaff_r6 = uVar6 - uVar12 * (uVar6 / uVar12);
        }
      }
    }
    iVar8 = *unaff_r5;
    piVar13 = *(int **)(iVar8 + unaff_r6 * 4);
    if (piVar13 == (int *)0x0) {
      iVar14 = unaff_r5[2];
      unaff_r5[2] = (int)piVar11;
      *piVar11 = iVar14;
      *(undefined4 *)(iVar8 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar11 != 0) {
        uVar6 = *(uint *)(*piVar11 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar6 = uVar6 & uVar12 - 1;
        }
        else if (uVar12 <= uVar6) {
          uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
        }
        *(int **)(*unaff_r5 + uVar6 * 4) = piVar11;
      }
    }
    else {
      *piVar11 = *piVar13;
      *piVar13 = (int)piVar11;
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
  uVar12 = _FUN_0c381420;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  unaff_r7[8] = uVar12;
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
  uVar12 = _FUN_0c38143c;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = uVar12;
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
  uVar12 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar12 == 0) {
    puVar21 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar21 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar12 = unaff_r7[4];
      unaff_r7[4] = uVar12 - 1;
      if (uVar12 - 1 == 0) {
        puVar21 = unaff_r7 + 0x2e;
        break;
      }
      uVar6 = *puVar21;
      puVar4[2] = uVar6;
      uVar12 = puVar21[2];
      puVar4[3] = puVar21[1];
      puVar4[4] = uVar12;
      uVar12 = puVar21[3];
      puVar4[1] = uVar6;
      *(char *)(puVar4 + 5) = (char)uVar12;
      unaff_r7[3] = *puVar4;
      if (uRam200d5ba4 != 0) {
        uVar12 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar12) == 0) {
          uVar6 = uVar6 & uVar12;
        }
        else if (uRam200d5ba4 <= uVar6) {
          uVar6 = uVar6 - uRam200d5ba4 * (uVar6 / uRam200d5ba4);
        }
        piVar11 = *(int **)(iRam200d5ba0 + uVar6 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar19 = piVar11[1];
            if ((uRam200d5ba4 & uVar12) == 0) {
              uVar19 = uVar19 & uVar12;
            }
            else if (uRam200d5ba4 <= uVar19) {
              uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
            }
            if (uVar6 != uVar19) break;
            if (piVar11[2] == puVar4[2]) goto LAB_0c381612;
          }
        }
      }
      fVar25 = (float)(iRam200d5bac + 1);
      fVar24 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar12 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar12 = 1;
        }
        else {
          uVar12 = 0;
        }
        uVar6 = (uVar12 ^ 1) + uRam200d5ba4 * 2;
        fVar25 = (float)FUN_0c488238(fVar25 / fRam200d5bb0);
        uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar12 < uVar6) {
          uVar12 = uVar6;
        }
        FUN_0c37ee90(0x200d5ba0,uVar12);
      }
      uVar12 = uRam200d5ba4;
      uVar19 = puVar4[1];
      uVar6 = uRam200d5ba4 - 1;
      uVar22 = uRam200d5ba4 & uVar6;
      if (uVar22 == 0) {
        uVar19 = uVar19 & uVar6;
      }
      else if (uRam200d5ba4 <= uVar19) {
        uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
      }
      puVar20 = *(uint **)(iRam200d5ba0 + uVar19 * 4);
      if (puVar20 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar4;
        *(undefined4 *)(iRam200d5ba0 + uVar19 * 4) = 0x200d5ba8;
        if (*puVar4 != 0) {
          uVar19 = *(uint *)(*puVar4 + 4);
          if (uVar22 == 0) {
            uVar19 = uVar19 & uVar6;
          }
          else if (uVar12 <= uVar19) {
            uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
          }
          *(uint **)(iRam200d5ba0 + uVar19 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar20;
        *puVar20 = (uint)puVar4;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar21 = puVar21 + 4;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c422c70(puVar4);
  }
LAB_0c38174a:
  puVar4 = puVar21;
  uVar12 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar4) {
    uVar6 = *puVar4;
    puVar21 = puVar4 + 4;
    if (uRam200d5ba4 != 0) {
      uVar19 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar19) == 0) {
        unaff_r11 = uVar6 & uVar19;
      }
      else {
        unaff_r11 = uVar6;
        if (uRam200d5ba4 <= uVar6) {
          unaff_r11 = uVar6 - uRam200d5ba4 * (uVar6 / uRam200d5ba4);
        }
      }
      piVar11 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar22 = piVar11[1];
          if (uVar6 != uVar22) {
            if ((uRam200d5ba4 & uVar19) == 0) {
              uVar22 = uVar22 & uVar19;
            }
            else if (uRam200d5ba4 <= uVar22) {
              uVar22 = uVar22 - uRam200d5ba4 * (uVar22 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar22) break;
          }
          if (uVar6 == piVar11[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    puVar20 = (uint *)FUN_0c4916d8(0x18);
    if (puVar20 + 2 != (uint *)0x0) {
      puVar15 = (uint *)unaff_r7[4];
      uVar19 = puVar15[1];
      uVar22 = puVar15[2];
      uVar23 = puVar15[3];
      puVar20[2] = *puVar15;
      puVar20[3] = uVar19;
      puVar20[4] = uVar22;
      puVar20[5] = uVar23;
    }
    *puVar20 = 0;
    fVar25 = fRam200d5bb0;
    fVar24 = (float)(iRam200d5bac + 1);
    fVar26 = (float)uVar12 * fRam200d5bb0;
    puVar20[1] = uVar6;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar19 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar12 * 2;
      fVar25 = (float)FUN_0c488238(fVar24 / fVar25);
      uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar12 < uVar19) {
        uVar12 = uVar19;
      }
      FUN_0c37ee90(0x200d5ba0,uVar12);
      uVar12 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar6 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar6;
        if (uRam200d5ba4 <= uVar6) {
          unaff_r11 = uVar6 - uRam200d5ba4 * (uVar6 / uRam200d5ba4);
        }
      }
    }
    iVar8 = iRam200d5ba0;
    puVar15 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar15 == (uint *)0x0) {
      puVar15 = puVar20;
      *puVar20 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar15;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar20 != 0) {
        uVar6 = *(uint *)(*puVar20 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar6 = uVar6 & uVar12 - 1;
        }
        else if (uVar12 <= uVar6) {
          uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
        }
        *(uint **)(iRam200d5ba0 + uVar6 * 4) = puVar20;
      }
    }
    else {
      *puVar20 = *puVar15;
      *puVar15 = (uint)puVar20;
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
    puVar21 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar21 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar12 = unaff_r7[4];
      unaff_r7[4] = uVar12 - 1;
      if (uVar12 - 1 == 0) {
        puVar21 = unaff_r7 + 0x1a;
        break;
      }
      puVar20 = puVar4 + 2;
      FUN_0c477d7a(puVar20,puVar21);
      puVar4[5] = puVar21[3];
      *(byte *)(puVar4 + 6) = (byte)puVar21[4];
      unaff_r7[3] = *puVar4;
      uVar6 = FUN_0c434d3e(puVar20);
      puVar4[1] = uVar6;
      uVar12 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar22 = uRam200d5be0 - 1;
        uVar19 = uRam200d5be0 & uVar22;
        unaff_r7[2] = uVar19;
        if (uVar19 == 0) {
          uVar6 = uVar6 & uVar22;
        }
        else if (uVar12 <= uVar6) {
          uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
        }
        piVar11 = *(int **)(iRam200d5bdc + uVar6 * 4);
        if (piVar11 != (int *)0x0) {
          piVar11 = (int *)*piVar11;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar19 = piVar11[1];
            if (unaff_r7[2] == 0) {
              uVar19 = uVar19 & uVar22;
            }
            else if (uVar12 <= uVar19) {
              uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
            }
            if (uVar6 != uVar19) break;
            bVar2 = *(byte *)(piVar11 + 2);
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = piVar11[3];
            }
            bVar1 = (byte)*puVar20;
            if ((bVar1 & 1) == 0) {
              uVar23 = (uint)(bVar1 >> 1);
            }
            else {
              uVar23 = puVar4[3];
            }
            if (uVar23 == uVar19) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar5 = (char *)piVar11[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar23 = unaff_r7[1];
              }
              else {
                uVar23 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar23 - 1);
                pcVar16 = pcVar5 + uVar19;
                while( true ) {
                  if (pcVar5 == pcVar16) goto LAB_0c381a04;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar22;
                iVar8 = FUN_0c06ee02();
                uVar22 = *unaff_r7;
                if (iVar8 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar25 = (float)(iRam200d5be8 + 1);
      fVar24 = (float)uVar12 * fRam200d5bec;
      if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) || (uVar12 == 0)) {
        if (uVar12 < 3) {
          uVar6 = 0;
        }
        else if ((uVar12 - 1 & uVar12) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar12 * 2;
        fVar25 = (float)FUN_0c488238(fVar25 / fRam200d5bec);
        uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar12 < uVar6) {
          uVar12 = uVar6;
        }
        FUN_0c34ff16(0x200d5bdc,uVar12);
      }
      uVar12 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar6 = puVar4[1];
      uVar22 = uRam200d5be0 - 1;
      uVar19 = uRam200d5be0 & uVar22;
      if (uVar19 == 0) {
        uVar6 = uVar6 & uVar22;
      }
      else if (uRam200d5be0 <= uVar6) {
        uVar6 = uVar6 - uRam200d5be0 * (uVar6 / uRam200d5be0);
      }
      puVar20 = *(uint **)(iRam200d5bdc + uVar6 * 4);
      if (puVar20 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar6 * 4) = uVar3;
        if (*puVar4 != 0) {
          uVar6 = *(uint *)(*puVar4 + 4);
          if (uVar19 == 0) {
            uVar6 = uVar6 & uVar22;
          }
          else if (uVar12 <= uVar6) {
            uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
          }
          *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar20;
        *puVar20 = (uint)puVar4;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar21 = puVar21 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c434d1e(puVar4);
  }
  do {
    if (puVar21 == unaff_r7 + 0x1a) {
      do {
        puVar21 = puVar21 + -5;
        FUN_0c0761d8(puVar21);
      } while (puVar21 != unaff_r7 + 6);
      FUN_0c07813e(puVar21,0x200d5ad0);
      FUN_0c380c06(puVar21,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar21);
      FUN_0c07813e(puVar21,0x200d5ad0);
      FUN_0c380c06(puVar21,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar21);
      FUN_0c07813e(puVar21,0x200d5ad0);
      FUN_0c380ec0(puVar21,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar21);
      return;
    }
    uVar6 = FUN_0c434d3e(puVar21);
    uVar12 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar22 = uRam200d5be0 - 1;
      uVar19 = uRam200d5be0 & uVar22;
      unaff_r7[4] = uVar19;
      if (uVar19 == 0) {
        uVar19 = uVar6 & uVar22;
LAB_0c381b16:
        unaff_r7[5] = uVar19;
      }
      else {
        if (uVar12 <= uVar6) {
          uVar19 = uVar6 - uVar12 * (uVar6 / uVar12);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar6;
      }
      piVar11 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar19 = piVar11[1];
          if (uVar6 != uVar19) {
            if (unaff_r7[4] == 0) {
              uVar19 = uVar19 & uVar22;
            }
            else if (uVar12 <= uVar19) {
              uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
            }
            if (unaff_r7[5] != uVar19) break;
          }
          bVar2 = *(byte *)(piVar11 + 2);
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = piVar11[3];
          }
          bVar1 = (byte)*puVar21;
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
          }
          else {
            uVar23 = puVar21[1];
          }
          if (uVar19 == uVar23) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar11 + 9);
            }
            else {
              pbVar7 = (byte *)piVar11[4];
            }
            pbVar10 = (byte *)((int)puVar21 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar21[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar17 = pbVar7 + uVar19;
              while( true ) {
                if (pbVar7 == pbVar17) goto LAB_0c381bc4;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = FUN_0c06ee02();
              if (iVar8 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar4 = (uint *)FUN_0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      FUN_0c47257c(puVar4 + 2,puVar21);
    }
    *puVar4 = 0;
    fVar25 = fRam200d5bec;
    fVar24 = (float)(iRam200d5be8 + 1);
    fVar26 = (float)uVar12 * fRam200d5bec;
    puVar4[1] = uVar6;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar19 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar12 * 2;
      fVar25 = (float)FUN_0c488238(fVar24 / fVar25);
      uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar12 < uVar19) {
        uVar12 = uVar19;
      }
      FUN_0c34ff16(0x200d5bdc,uVar12);
      uVar12 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar6 = uRam200d5be0 - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5be0) {
          unaff_r7[5] = uVar6;
          goto LAB_0c381cca;
        }
        uVar6 = uVar6 - uRam200d5be0 * (uVar6 / uRam200d5be0);
      }
      unaff_r7[5] = uVar6;
    }
LAB_0c381cca:
    iVar8 = iRam200d5bdc;
    puVar20 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar20 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar6 = *(uint *)(*puVar4 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar6 = uVar6 & uVar12 - 1;
        }
        else if (uVar12 <= uVar6) {
          uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
        }
        *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar20;
      *puVar20 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar21 = puVar21 + 5;
  } while( true );
}


