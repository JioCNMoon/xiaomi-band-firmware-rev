//  @ 0xc381298  (thumb)

void FUN_0c381298(undefined4 param_1,undefined4 param_2,uint param_3)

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
  uint *puVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  uint *unaff_r7;
  uint uVar18;
  uint unaff_r11;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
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
  uVar13 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar13 == 0) {
    puVar17 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar17 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar13 = unaff_r7[4];
      unaff_r7[4] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar17 = unaff_r7 + 0x2e;
        break;
      }
      uVar5 = *puVar17;
      puVar3[2] = uVar5;
      uVar13 = puVar17[2];
      puVar3[3] = puVar17[1];
      puVar3[4] = uVar13;
      uVar13 = puVar17[3];
      puVar3[1] = uVar5;
      *(char *)(puVar3 + 5) = (char)uVar13;
      unaff_r7[3] = *puVar3;
      if (uRam200d5ba4 != 0) {
        uVar13 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar13) == 0) {
          uVar5 = uVar5 & uVar13;
        }
        else if (uRam200d5ba4 <= uVar5) {
          uVar5 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
        piVar15 = *(int **)(iRam200d5ba0 + uVar5 * 4);
        if (piVar15 != (int *)0x0) {
          for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if ((uRam200d5ba4 & uVar13) == 0) {
              uVar14 = uVar14 & uVar13;
            }
            else if (uRam200d5ba4 <= uVar14) {
              uVar14 = uVar14 - uRam200d5ba4 * (uVar14 / uRam200d5ba4);
            }
            if (uVar5 != uVar14) break;
            if (piVar15[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar21 = (float)(iRam200d5bac + 1);
      fVar20 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar13 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = 0;
        }
        uVar5 = (uVar13 ^ 1) + uRam200d5ba4 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5bb0);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar5) {
          uVar13 = uVar5;
        }
        FUN_0c37ee90(0x200d5ba0,uVar13);
      }
      uVar13 = uRam200d5ba4;
      uVar14 = puVar3[1];
      uVar5 = uRam200d5ba4 - 1;
      uVar18 = uRam200d5ba4 & uVar5;
      if (uVar18 == 0) {
        uVar14 = uVar14 & uVar5;
      }
      else if (uRam200d5ba4 <= uVar14) {
        uVar14 = uVar14 - uRam200d5ba4 * (uVar14 / uRam200d5ba4);
      }
      puVar16 = *(uint **)(iRam200d5ba0 + uVar14 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar14 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar14 = *(uint *)(*puVar3 + 4);
          if (uVar18 == 0) {
            uVar14 = uVar14 & uVar5;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          *(uint **)(iRam200d5ba0 + uVar14 * 4) = puVar3;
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
  uVar13 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar5 = *puVar3;
    puVar17 = puVar3 + 4;
    if (uRam200d5ba4 != 0) {
      uVar14 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar14) == 0) {
        unaff_r11 = uVar5 & uVar14;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d5ba4 <= uVar5) {
          unaff_r11 = uVar5 - uRam200d5ba4 * (uVar5 / uRam200d5ba4);
        }
      }
      piVar15 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar18 = piVar15[1];
          if (uVar5 != uVar18) {
            if ((uRam200d5ba4 & uVar14) == 0) {
              uVar18 = uVar18 & uVar14;
            }
            else if (uRam200d5ba4 <= uVar18) {
              uVar18 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar18) break;
          }
          if (uVar5 == piVar15[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar16 = (uint *)func_0x0c4916d8(0x18);
    if (puVar16 + 2 != (uint *)0x0) {
      puVar10 = (uint *)unaff_r7[4];
      uVar14 = puVar10[1];
      uVar18 = puVar10[2];
      uVar19 = puVar10[3];
      puVar16[2] = *puVar10;
      puVar16[3] = uVar14;
      puVar16[4] = uVar18;
      puVar16[5] = uVar19;
    }
    *puVar16 = 0;
    fVar21 = fRam200d5bb0;
    fVar20 = (float)(iRam200d5bac + 1);
    fVar22 = (float)uVar13 * fRam200d5bb0;
    puVar16[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar14 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar13 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar13 < uVar14) {
        uVar13 = uVar14;
      }
      FUN_0c37ee90(0x200d5ba0,uVar13);
      uVar13 = uRam200d5ba4;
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
    puVar10 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar10 == (uint *)0x0) {
      puVar10 = puVar16;
      *puVar16 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar10;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar16 != 0) {
        uVar5 = *(uint *)(*puVar16 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar5 = uVar5 & uVar13 - 1;
        }
        else if (uVar13 <= uVar5) {
          uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
        }
        *(uint **)(iRam200d5ba0 + uVar5 * 4) = puVar16;
      }
    }
    else {
      *puVar16 = *puVar10;
      *puVar10 = (uint)puVar16;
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
      uVar13 = unaff_r7[4];
      unaff_r7[4] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar17 = unaff_r7 + 0x1a;
        break;
      }
      puVar16 = puVar3 + 2;
      func_0x0c477d7a(puVar16,puVar17);
      puVar3[5] = puVar17[3];
      *(byte *)(puVar3 + 6) = (byte)puVar17[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar16);
      puVar3[1] = uVar5;
      uVar13 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar18 = uRam200d5be0 - 1;
        uVar14 = uRam200d5be0 & uVar18;
        unaff_r7[2] = uVar14;
        if (uVar14 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uVar13 <= uVar5) {
          uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
        }
        piVar15 = *(int **)(iRam200d5bdc + uVar5 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if (unaff_r7[2] == 0) {
              uVar14 = uVar14 & uVar18;
            }
            else if (uVar13 <= uVar14) {
              uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
            }
            if (uVar5 != uVar14) break;
            bVar2 = *(byte *)(piVar15 + 2);
            if ((bVar2 & 1) == 0) {
              uVar14 = (uint)(bVar2 >> 1);
            }
            else {
              uVar14 = piVar15[3];
            }
            bVar1 = (byte)*puVar16;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = puVar3[3];
            }
            if (uVar19 == uVar14) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar4 = (char *)piVar15[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar19 = unaff_r7[1];
              }
              else {
                uVar19 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar19 - 1);
                pcVar11 = pcVar4 + uVar14;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c381a04;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar18;
                iVar7 = func_0x0c06ee02();
                uVar18 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5be8 + 1);
      fVar20 = (float)uVar13 * fRam200d5bec;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar5 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar13 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5bec);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar5) {
          uVar13 = uVar5;
        }
        func_0x0c34ff16(0x200d5bdc,uVar13);
      }
      uVar13 = uRam200d5be0;
      uVar5 = puVar3[1];
      uVar18 = uRam200d5be0 - 1;
      uVar14 = uRam200d5be0 & uVar18;
      if (uVar14 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d5be0 <= uVar5) {
        uVar5 = uVar5 - uRam200d5be0 * (uVar5 / uRam200d5be0);
      }
      puVar16 = *(uint **)(iRam200d5bdc + uVar5 * 4);
      if (puVar16 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar3;
        *(undefined4 *)(iRam200d5bdc + uVar5 * 4) = 0x200d5be4;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar14 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar13 <= uVar5) {
            uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
          }
          *(uint **)(iRam200d5bdc + uVar5 * 4) = puVar3;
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
    uVar5 = func_0x0c434d3e(puVar17);
    uVar13 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar18 = uRam200d5be0 - 1;
      uVar14 = uRam200d5be0 & uVar18;
      unaff_r7[4] = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar5 & uVar18;
LAB_0c381b16:
        unaff_r7[5] = uVar14;
      }
      else {
        if (uVar13 <= uVar5) {
          uVar14 = uVar5 - uVar13 * (uVar5 / uVar13);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar5;
      }
      piVar15 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar14 = piVar15[1];
          if (uVar5 != uVar14) {
            if (unaff_r7[4] == 0) {
              uVar14 = uVar14 & uVar18;
            }
            else if (uVar13 <= uVar14) {
              uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
            }
            if (unaff_r7[5] != uVar14) break;
          }
          bVar2 = *(byte *)(piVar15 + 2);
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = piVar15[3];
          }
          bVar1 = (byte)*puVar17;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar17[1];
          }
          if (uVar14 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar15 + 9);
            }
            else {
              pbVar6 = (byte *)piVar15[4];
            }
            pbVar9 = (byte *)((int)puVar17 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar17[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar6 + uVar14;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c381bc4;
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
      func_0x0c47257c(puVar3 + 2,puVar17);
    }
    *puVar3 = 0;
    fVar21 = fRam200d5bec;
    fVar20 = (float)(iRam200d5be8 + 1);
    fVar22 = (float)uVar13 * fRam200d5bec;
    puVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar14 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar13 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar13 < uVar14) {
        uVar13 = uVar14;
      }
      func_0x0c34ff16(0x200d5bdc,uVar13);
      uVar13 = uRam200d5be0;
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
    puVar16 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar5 = uVar5 & uVar13 - 1;
        }
        else if (uVar13 <= uVar5) {
          uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
        }
        *(uint **)(iRam200d5bdc + uVar5 * 4) = puVar3;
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


