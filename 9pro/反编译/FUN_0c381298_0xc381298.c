// FUN_0c381298 @ 0xc381298  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c381298(undefined4 param_1,undefined4 param_2,uint param_3)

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
  uint *puVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  uint *unaff_r7;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  unaff_r7[0x14] = param_3;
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
  uVar14 = _FUN_0c38143c;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = uVar14;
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
  uVar14 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar14 == 0) {
    puVar18 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar18 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar14 = unaff_r7[4];
      unaff_r7[4] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar18 = unaff_r7 + 0x2e;
        break;
      }
      uVar6 = *puVar18;
      puVar4[2] = uVar6;
      uVar14 = puVar18[2];
      puVar4[3] = puVar18[1];
      puVar4[4] = uVar14;
      uVar14 = puVar18[3];
      puVar4[1] = uVar6;
      *(char *)(puVar4 + 5) = (char)uVar14;
      unaff_r7[3] = *puVar4;
      if (uRam200d5ba4 != 0) {
        uVar14 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar14) == 0) {
          uVar6 = uVar6 & uVar14;
        }
        else if (uRam200d5ba4 <= uVar6) {
          uVar6 = uVar6 - uRam200d5ba4 * (uVar6 / uRam200d5ba4);
        }
        piVar16 = *(int **)(iRam200d5ba0 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if ((uRam200d5ba4 & uVar14) == 0) {
              uVar15 = uVar15 & uVar14;
            }
            else if (uRam200d5ba4 <= uVar15) {
              uVar15 = uVar15 - uRam200d5ba4 * (uVar15 / uRam200d5ba4);
            }
            if (uVar6 != uVar15) break;
            if (piVar16[2] == puVar4[2]) goto LAB_0c381612;
          }
        }
      }
      fVar22 = (float)(iRam200d5bac + 1);
      fVar21 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar14 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar6 = (uVar14 ^ 1) + uRam200d5ba4 * 2;
        fVar22 = (float)FUN_0c488238(fVar22 / fRam200d5bb0);
        uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar14 < uVar6) {
          uVar14 = uVar6;
        }
        FUN_0c37ee90(0x200d5ba0,uVar14);
      }
      uVar14 = uRam200d5ba4;
      uVar15 = puVar4[1];
      uVar6 = uRam200d5ba4 - 1;
      uVar19 = uRam200d5ba4 & uVar6;
      if (uVar19 == 0) {
        uVar15 = uVar15 & uVar6;
      }
      else if (uRam200d5ba4 <= uVar15) {
        uVar15 = uVar15 - uRam200d5ba4 * (uVar15 / uRam200d5ba4);
      }
      puVar17 = *(uint **)(iRam200d5ba0 + uVar15 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar4;
        *(undefined4 *)(iRam200d5ba0 + uVar15 * 4) = 0x200d5ba8;
        if (*puVar4 != 0) {
          uVar15 = *(uint *)(*puVar4 + 4);
          if (uVar19 == 0) {
            uVar15 = uVar15 & uVar6;
          }
          else if (uVar14 <= uVar15) {
            uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
          }
          *(uint **)(iRam200d5ba0 + uVar15 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar17;
        *puVar17 = (uint)puVar4;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar18 = puVar18 + 4;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c422c70(puVar4);
  }
LAB_0c38174a:
  puVar4 = puVar18;
  uVar14 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar4) {
    uVar6 = *puVar4;
    puVar18 = puVar4 + 4;
    if (uRam200d5ba4 != 0) {
      uVar15 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar15) == 0) {
        unaff_r11 = uVar6 & uVar15;
      }
      else {
        unaff_r11 = uVar6;
        if (uRam200d5ba4 <= uVar6) {
          unaff_r11 = uVar6 - uRam200d5ba4 * (uVar6 / uRam200d5ba4);
        }
      }
      piVar16 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar19 = piVar16[1];
          if (uVar6 != uVar19) {
            if ((uRam200d5ba4 & uVar15) == 0) {
              uVar19 = uVar19 & uVar15;
            }
            else if (uRam200d5ba4 <= uVar19) {
              uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar6 == piVar16[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    puVar17 = (uint *)FUN_0c4916d8(0x18);
    if (puVar17 + 2 != (uint *)0x0) {
      puVar11 = (uint *)unaff_r7[4];
      uVar15 = puVar11[1];
      uVar19 = puVar11[2];
      uVar20 = puVar11[3];
      puVar17[2] = *puVar11;
      puVar17[3] = uVar15;
      puVar17[4] = uVar19;
      puVar17[5] = uVar20;
    }
    *puVar17 = 0;
    fVar22 = fRam200d5bb0;
    fVar21 = (float)(iRam200d5bac + 1);
    fVar23 = (float)uVar14 * fRam200d5bb0;
    puVar17[1] = uVar6;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar15 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar14 * 2;
      fVar22 = (float)FUN_0c488238(fVar21 / fVar22);
      uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar14 < uVar15) {
        uVar14 = uVar15;
      }
      FUN_0c37ee90(0x200d5ba0,uVar14);
      uVar14 = uRam200d5ba4;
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
    puVar11 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar11 == (uint *)0x0) {
      puVar11 = puVar17;
      *puVar17 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar11;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar17 != 0) {
        uVar6 = *(uint *)(*puVar17 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar6 = uVar6 & uVar14 - 1;
        }
        else if (uVar14 <= uVar6) {
          uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
        }
        *(uint **)(iRam200d5ba0 + uVar6 * 4) = puVar17;
      }
    }
    else {
      *puVar17 = *puVar11;
      *puVar11 = (uint)puVar17;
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
    puVar18 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar18 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar14 = unaff_r7[4];
      unaff_r7[4] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar18 = unaff_r7 + 0x1a;
        break;
      }
      puVar17 = puVar4 + 2;
      FUN_0c477d7a(puVar17,puVar18);
      puVar4[5] = puVar18[3];
      *(byte *)(puVar4 + 6) = (byte)puVar18[4];
      unaff_r7[3] = *puVar4;
      uVar6 = FUN_0c434d3e(puVar17);
      puVar4[1] = uVar6;
      uVar14 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar19 = uRam200d5be0 - 1;
        uVar15 = uRam200d5be0 & uVar19;
        unaff_r7[2] = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar19;
        }
        else if (uVar14 <= uVar6) {
          uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
        }
        piVar16 = *(int **)(iRam200d5bdc + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (unaff_r7[2] == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar14 <= uVar15) {
              uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
            }
            if (uVar6 != uVar15) break;
            bVar2 = *(byte *)(piVar16 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = puVar4[3];
            }
            if (uVar20 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar20 = unaff_r7[1];
              }
              else {
                uVar20 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar20 - 1);
                pcVar12 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar12) goto LAB_0c381a04;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar19;
                iVar8 = FUN_0c06ee02();
                uVar19 = *unaff_r7;
                if (iVar8 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d5be8 + 1);
      fVar21 = (float)uVar14 * fRam200d5bec;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar6 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar14 * 2;
        fVar22 = (float)FUN_0c488238(fVar22 / fRam200d5bec);
        uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar14 < uVar6) {
          uVar14 = uVar6;
        }
        FUN_0c34ff16(0x200d5bdc,uVar14);
      }
      uVar14 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar6 = puVar4[1];
      uVar19 = uRam200d5be0 - 1;
      uVar15 = uRam200d5be0 & uVar19;
      if (uVar15 == 0) {
        uVar6 = uVar6 & uVar19;
      }
      else if (uRam200d5be0 <= uVar6) {
        uVar6 = uVar6 - uRam200d5be0 * (uVar6 / uRam200d5be0);
      }
      puVar17 = *(uint **)(iRam200d5bdc + uVar6 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar6 * 4) = uVar3;
        if (*puVar4 != 0) {
          uVar6 = *(uint *)(*puVar4 + 4);
          if (uVar15 == 0) {
            uVar6 = uVar6 & uVar19;
          }
          else if (uVar14 <= uVar6) {
            uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
          }
          *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar17;
        *puVar17 = (uint)puVar4;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar18 = puVar18 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c434d1e(puVar4);
  }
  do {
    if (puVar18 == unaff_r7 + 0x1a) {
      do {
        puVar18 = puVar18 + -5;
        FUN_0c0761d8(puVar18);
      } while (puVar18 != unaff_r7 + 6);
      FUN_0c07813e(puVar18,0x200d5ad0);
      FUN_0c380c06(puVar18,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar18);
      FUN_0c07813e(puVar18,0x200d5ad0);
      FUN_0c380c06(puVar18,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar18);
      FUN_0c07813e(puVar18,0x200d5ad0);
      FUN_0c380ec0(puVar18,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar18);
      return;
    }
    uVar6 = FUN_0c434d3e(puVar18);
    uVar14 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar19 = uRam200d5be0 - 1;
      uVar15 = uRam200d5be0 & uVar19;
      unaff_r7[4] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar19;
LAB_0c381b16:
        unaff_r7[5] = uVar15;
      }
      else {
        if (uVar14 <= uVar6) {
          uVar15 = uVar6 - uVar14 * (uVar6 / uVar14);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar6;
      }
      piVar16 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar6 != uVar15) {
            if (unaff_r7[4] == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar14 <= uVar15) {
              uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
            }
            if (unaff_r7[5] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar16 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar16[3];
          }
          bVar1 = (byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar18[1];
          }
          if (uVar15 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar7 = (byte *)piVar16[4];
            }
            pbVar10 = (byte *)((int)puVar18 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar18[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar13 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar13) goto LAB_0c381bc4;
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
      FUN_0c47257c(puVar4 + 2,puVar18);
    }
    *puVar4 = 0;
    fVar22 = fRam200d5bec;
    fVar21 = (float)(iRam200d5be8 + 1);
    fVar23 = (float)uVar14 * fRam200d5bec;
    puVar4[1] = uVar6;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar15 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar14 * 2;
      fVar22 = (float)FUN_0c488238(fVar21 / fVar22);
      uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar14 < uVar15) {
        uVar14 = uVar15;
      }
      FUN_0c34ff16(0x200d5bdc,uVar14);
      uVar14 = uRam200d5be0;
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
    puVar17 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar6 = *(uint *)(*puVar4 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar6 = uVar6 & uVar14 - 1;
        }
        else if (uVar14 <= uVar6) {
          uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
        }
        *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar17;
      *puVar17 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar18 = puVar18 + 5;
  } while( true );
}


