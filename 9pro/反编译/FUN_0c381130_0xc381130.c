//  @ 0xc381130  (thumb)

void FUN_0c381130(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  uint unaff_r6;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint unaff_r11;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined *apuStack_c4 [2];
  undefined *puStack_bc;
  uint uStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  undefined1 uStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  undefined *puStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined1 uStack_7c;
  uint uStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  apuStack_c4[0] = &UNK_0c3fc165;
  apuStack_c4[1] = &UNK_0c3fc16b;
  puStack_bc._0_1_ = 2;
  uStack_c8 = 0x78;
  if (uRam200d5b1c == 0) {
    puVar14 = &uStack_c8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5b18);
    if (piVar3 == (int *)0x0) {
      puVar14 = &uStack_c8;
      iVar15 = 0;
    }
    else {
      piVar3[2] = 0x78;
      piVar3[3] = (int)apuStack_c4[0];
      uVar4 = 0x78;
      piVar3[4] = (int)apuStack_c4[1];
      piVar3[1] = 0x78;
      *(undefined1 *)(piVar3 + 5) = puStack_bc._0_1_;
      iVar15 = *piVar3;
      if (uRam200d5b1c != 0) {
        uVar16 = uRam200d5b1c - 1;
        if ((uRam200d5b1c & uVar16) == 0) {
          uVar4 = uVar16 & 0x78;
        }
        else if (uRam200d5b1c < 0x79) {
          uVar4 = 0x78 - uRam200d5b1c * (0x78 / uRam200d5b1c);
        }
        piVar9 = *(int **)(iRam200d5b18 + uVar4 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar18 = piVar9[1];
            if ((uRam200d5b1c & uVar16) == 0) {
              uVar18 = uVar18 & uVar16;
            }
            else if (uRam200d5b1c <= uVar18) {
              uVar18 = uVar18 - uRam200d5b1c * (uVar18 / uRam200d5b1c);
            }
            if (uVar4 != uVar18) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c381244;
          }
        }
      }
      fVar21 = (float)(iRam200d5b24 + 1);
      fVar22 = (float)uRam200d5b1c * fRam200d5b28;
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) ||
         (uRam200d5b1c == 0)) {
        if (uRam200d5b1c < 3) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)((uRam200d5b1c - 1 & uRam200d5b1c) == 0);
        }
        uVar16 = (uVar4 ^ 1) + uRam200d5b1c * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5b28);
        uVar4 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar4 < uVar16) {
          uVar4 = uVar16;
        }
        FUN_0c37ee90(0x200d5b18,uVar4);
      }
      uVar4 = uRam200d5b1c;
      uVar16 = piVar3[1];
      uVar19 = uRam200d5b1c - 1;
      uVar18 = uRam200d5b1c & uVar19;
      if (uVar18 == 0) {
        uVar16 = uVar16 & uVar19;
      }
      else if (uRam200d5b1c <= uVar16) {
        uVar16 = uVar16 - uRam200d5b1c * (uVar16 / uRam200d5b1c);
      }
      piVar9 = *(int **)(iRam200d5b18 + uVar16 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5b20;
        piRam200d5b20 = piVar3;
        *(undefined4 *)(iRam200d5b18 + uVar16 * 4) = 0x200d5b20;
        if (*piVar3 != 0) {
          uVar16 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar16 = uVar16 & uVar19;
          }
          else if (uVar4 <= uVar16) {
            uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
          }
          *(int **)(iRam200d5b18 + uVar16 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5b24 = iRam200d5b24 + 1;
LAB_0c381244:
      puVar14 = &uStack_b8;
    }
    func_0x0c422c70(iVar15);
  }
LAB_0c381250:
  puVar17 = puVar14;
  uVar4 = uRam200d5b1c;
  if (&uStack_b8 != puVar17) {
    uVar16 = *puVar17;
    puVar14 = puVar17 + 4;
    if (uRam200d5b1c != 0) {
      uVar18 = uRam200d5b1c - 1;
      if ((uRam200d5b1c & uVar18) == 0) {
        unaff_r6 = uVar16 & uVar18;
      }
      else {
        unaff_r6 = uVar16;
        if (uRam200d5b1c <= uVar16) {
          unaff_r6 = uVar16 - uRam200d5b1c * (uVar16 / uRam200d5b1c);
        }
      }
      piVar3 = *(int **)(iRam200d5b18 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar19 = piVar3[1];
          if (uVar16 != uVar19) {
            if ((uRam200d5b1c & uVar18) == 0) {
              uVar19 = uVar19 & uVar18;
            }
            else if (uRam200d5b1c <= uVar19) {
              uVar19 = uVar19 - uRam200d5b1c * (uVar19 / uRam200d5b1c);
            }
            if (unaff_r6 != uVar19) break;
          }
          if (uVar16 == piVar3[2]) goto LAB_0c381250;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar18 = puVar17[1];
      uVar19 = puVar17[2];
      uVar12 = puVar17[3];
      piVar3[2] = *puVar17;
      piVar3[3] = uVar18;
      piVar3[4] = uVar19;
      piVar3[5] = uVar12;
    }
    *piVar3 = 0;
    fVar21 = fRam200d5b28;
    fVar22 = (float)(iRam200d5b24 + 1);
    fVar23 = (float)uVar4 * fRam200d5b28;
    piVar3[1] = uVar16;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar18 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar4 * 2;
      fVar21 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar4 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar4 < uVar18) {
        uVar4 = uVar18;
      }
      FUN_0c37ee90(0x200d5b18,uVar4);
      uVar4 = uRam200d5b1c;
      if ((uRam200d5b1c & uRam200d5b1c - 1) == 0) {
        unaff_r6 = uVar16 & uRam200d5b1c - 1;
      }
      else {
        unaff_r6 = uVar16;
        if (uRam200d5b1c <= uVar16) {
          unaff_r6 = uVar16 - uRam200d5b1c * (uVar16 / uRam200d5b1c);
        }
      }
    }
    iVar15 = iRam200d5b18;
    piVar9 = *(int **)(iRam200d5b18 + unaff_r6 * 4);
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar3;
      *piVar3 = (int)piRam200d5b20;
      piRam200d5b20 = piVar9;
      *(undefined4 *)(iVar15 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar3 != 0) {
        uVar16 = *(uint *)(*piVar3 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar16 = uVar16 & uVar4 - 1;
        }
        else if (uVar4 <= uVar16) {
          uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
        }
        *(int **)(iRam200d5b18 + uVar16 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar9;
      *piVar9 = (int)piVar3;
    }
    iRam200d5b24 = iRam200d5b24 + 1;
    goto LAB_0c381250;
  }
  uStack_b8 = 0x2746;
  puStack_b4 = &UNK_0c3fcfb5;
  uStack_c8 = 0x2745;
  puStack_b0 = &UNK_0c3fd071;
  puStack_a8 = (undefined *)0x2711;
  puStack_a4 = &UNK_0c3ff3e3;
  apuStack_c4[0] = &UNK_0c3fcfa3;
  puStack_a0 = &UNK_0c3fc8b3;
  uStack_98 = 0x2724;
  puStack_94 = &UNK_0c3fcfc7;
  apuStack_c4[1] = &UNK_0c3fd021;
  puStack_90 = &UNK_0c3fd0c1;
  uStack_88 = 0x2725;
  puStack_84 = &UNK_0c3fcfd9;
  puStack_bc = (undefined *)CONCAT31(puStack_bc._1_3_,2);
  puStack_80 = &UNK_0c3fd111;
  uStack_78 = 0x2748;
  uStack_ac = 2;
  puStack_74 = &UNK_0c3fcfeb;
  uStack_9c = 2;
  puStack_70 = &UNK_0c3fd161;
  uStack_68 = 0x272f;
  auStack_8c[0] = 2;
  puStack_64 = &UNK_0c3fcffd;
  uStack_7c = 2;
  puStack_60 = &UNK_0c3fd1b1;
  uStack_58 = 0x273f;
  uStack_6c = 2;
  puStack_54 = &UNK_0c3ff3f5;
  uStack_5c = 2;
  puStack_50 = &UNK_0c3fc903;
  uStack_4c = 2;
  uStack_48 = 0x274b;
  puStack_44 = &UNK_0c3fd00f;
  uStack_3c = 2;
  puStack_40 = &UNK_0c3fc953;
  uStack_38 = 0x2769;
  uStack_2c = 2;
  puStack_34 = &UNK_0c3fc791;
  puStack_30 = &UNK_0c3fc821;
  if (uRam200d5ba4 == 0) {
    puVar14 = &uStack_c8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5ba0);
    iStack_d0 = 0xb;
    puVar14 = &uStack_c8;
    while (piVar3 != (int *)0x0) {
      iStack_d0 = iStack_d0 + -1;
      if (iStack_d0 == 0) {
        puVar14 = &uStack_28;
        break;
      }
      uVar16 = *puVar14;
      piVar3[2] = uVar16;
      uVar4 = puVar14[2];
      piVar3[3] = puVar14[1];
      piVar3[4] = uVar4;
      uVar4 = puVar14[3];
      piVar3[1] = uVar16;
      *(char *)(piVar3 + 5) = (char)uVar4;
      piVar9 = (int *)*piVar3;
      if (uRam200d5ba4 != 0) {
        uVar4 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar4) == 0) {
          uVar16 = uVar16 & uVar4;
        }
        else if (uRam200d5ba4 <= uVar16) {
          uVar16 = uVar16 - uRam200d5ba4 * (uVar16 / uRam200d5ba4);
        }
        piVar10 = *(int **)(iRam200d5ba0 + uVar16 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if ((uRam200d5ba4 & uVar4) == 0) {
              uVar18 = uVar18 & uVar4;
            }
            else if (uRam200d5ba4 <= uVar18) {
              uVar18 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
            }
            if (uVar16 != uVar18) break;
            if (piVar10[2] == piVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar21 = (float)(iRam200d5bac + 1);
      fVar22 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar4 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar16 = (uVar4 ^ 1) + uRam200d5ba4 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5bb0);
        uVar4 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar4 < uVar16) {
          uVar4 = uVar16;
        }
        FUN_0c37ee90(0x200d5ba0,uVar4);
      }
      uVar4 = uRam200d5ba4;
      uVar18 = piVar3[1];
      uVar16 = uRam200d5ba4 - 1;
      uVar19 = uRam200d5ba4 & uVar16;
      if (uVar19 == 0) {
        uVar18 = uVar18 & uVar16;
      }
      else if (uRam200d5ba4 <= uVar18) {
        uVar18 = uVar18 - uRam200d5ba4 * (uVar18 / uRam200d5ba4);
      }
      piVar10 = *(int **)(iRam200d5ba0 + uVar18 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5ba8;
        piRam200d5ba8 = piVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar18 * 4) = 0x200d5ba8;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar19 == 0) {
            uVar18 = uVar18 & uVar16;
          }
          else if (uVar4 <= uVar18) {
            uVar18 = uVar18 - uVar4 * (uVar18 / uVar4);
          }
          *(int **)(iRam200d5ba0 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar14 = puVar14 + 4;
      piVar3 = piVar9;
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c38174a:
  puVar17 = puVar14;
  uVar4 = uRam200d5ba4;
  if (&uStack_28 != puVar17) {
    uVar16 = *puVar17;
    puVar14 = puVar17 + 4;
    if (uRam200d5ba4 != 0) {
      uVar18 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar18) == 0) {
        unaff_r11 = uVar16 & uVar18;
      }
      else {
        unaff_r11 = uVar16;
        if (uRam200d5ba4 <= uVar16) {
          unaff_r11 = uVar16 - uRam200d5ba4 * (uVar16 / uRam200d5ba4);
        }
      }
      piVar3 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar19 = piVar3[1];
          if (uVar16 != uVar19) {
            if ((uRam200d5ba4 & uVar18) == 0) {
              uVar19 = uVar19 & uVar18;
            }
            else if (uRam200d5ba4 <= uVar19) {
              uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar16 == piVar3[2]) goto LAB_0c38174a;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar18 = puVar17[1];
      uVar19 = puVar17[2];
      uVar12 = puVar17[3];
      piVar3[2] = *puVar17;
      piVar3[3] = uVar18;
      piVar3[4] = uVar19;
      piVar3[5] = uVar12;
    }
    *piVar3 = 0;
    fVar21 = fRam200d5bb0;
    fVar22 = (float)(iRam200d5bac + 1);
    fVar23 = (float)uVar4 * fRam200d5bb0;
    piVar3[1] = uVar16;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar18 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar4 * 2;
      fVar21 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar4 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar4 < uVar18) {
        uVar4 = uVar18;
      }
      FUN_0c37ee90(0x200d5ba0,uVar4);
      uVar4 = uRam200d5ba4;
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
    iVar15 = iRam200d5ba0;
    piVar9 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar3;
      *piVar3 = (int)piRam200d5ba8;
      piRam200d5ba8 = piVar9;
      *(undefined4 *)(iVar15 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar3 != 0) {
        uVar16 = *(uint *)(*piVar3 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar16 = uVar16 & uVar4 - 1;
        }
        else if (uVar4 <= uVar16) {
          uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
        }
        *(int **)(iRam200d5ba0 + uVar16 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar9;
      *piVar9 = (int)piVar3;
    }
    iRam200d5bac = iRam200d5bac + 1;
    goto LAB_0c38174a;
  }
  func_0x0c0781a8(&uStack_c8,0x2c73eee0,0x14);
  puStack_bc = &UNK_0c3fe0d9;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  func_0x0c0781a8(&puStack_b4,0x2c73eef5,0x13);
  puStack_a8 = &UNK_0c3fc125;
  puStack_a4 = (undefined *)CONCAT31(puStack_a4._1_3_,2);
  func_0x0c0781a8(&puStack_a0,0x2c73ef09,0x12);
  puStack_94 = &UNK_0c3fe129;
  puStack_90 = (undefined *)CONCAT31(puStack_90._1_3_,2);
  func_0x0c0781a8(auStack_8c,0x2c73ef1c,0x11);
  uStack_7c = 2;
  puStack_80 = &UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar14 = &uStack_c8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5bdc);
    iStack_d0 = 5;
    puVar14 = &uStack_c8;
    while (piVar3 != (int *)0x0) {
      iStack_d0 = iStack_d0 + -1;
      if (iStack_d0 == 0) {
        puVar14 = &uStack_78;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar14);
      piVar3[5] = puVar14[3];
      *(byte *)(piVar3 + 6) = (byte)puVar14[4];
      piVar9 = (int *)*piVar3;
      uVar16 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar16;
      uVar4 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar19 = uRam200d5be0 - 1;
        uVar18 = uRam200d5be0 & uVar19;
        if (uVar18 == 0) {
          uVar16 = uVar16 & uVar19;
        }
        else if (uRam200d5be0 <= uVar16) {
          uVar16 = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
        }
        piVar10 = *(int **)(iRam200d5bdc + uVar16 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar12 = piVar10[1];
            if (uVar18 == 0) {
              uVar12 = uVar12 & uVar19;
            }
            else if (uVar4 <= uVar12) {
              uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
            }
            if (uVar16 != uVar12) break;
            bVar2 = *(byte *)(piVar10 + 2);
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = piVar10[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
            }
            else {
              uVar20 = piVar3[3];
            }
            if (uVar20 == uVar12) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar5 = (char *)piVar10[4];
              }
              iVar15 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar15 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar15 + -1);
                pcVar11 = pcVar5 + uVar12;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c381a04;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar5 != *pcVar7) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                iVar15 = func_0x0c06ee02();
                if (iVar15 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5be8 + 1);
      fVar22 = (float)uVar4 * fRam200d5bec;
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar4 == 0)) {
        if (uVar4 < 3) {
          uVar16 = 0;
        }
        else if ((uVar4 - 1 & uVar4) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar4 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5bec);
        uVar4 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar4 < uVar16) {
          uVar4 = uVar16;
        }
        func_0x0c34ff16(0x200d5bdc,uVar4);
      }
      uVar4 = uRam200d5be0;
      uVar16 = piVar3[1];
      uVar19 = uRam200d5be0 - 1;
      uVar18 = uRam200d5be0 & uVar19;
      if (uVar18 == 0) {
        uVar16 = uVar16 & uVar19;
      }
      else if (uRam200d5be0 <= uVar16) {
        uVar16 = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
      }
      piVar10 = *(int **)(iRam200d5bdc + uVar16 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5be4;
        piRam200d5be4 = piVar3;
        *(undefined4 *)(iRam200d5bdc + uVar16 * 4) = 0x200d5be4;
        if (*piVar3 != 0) {
          uVar16 = *(uint *)(*piVar3 + 4);
          if (uVar18 == 0) {
            uVar16 = uVar16 & uVar19;
          }
          else if (uVar4 <= uVar16) {
            uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
          }
          *(int **)(iRam200d5bdc + uVar16 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar14 = puVar14 + 5;
      piVar3 = piVar9;
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (puVar14 == &uStack_78) {
      do {
        puVar14 = puVar14 + -5;
        func_0x0c0761d8(puVar14);
      } while (puVar14 != &uStack_c8);
      func_0x0c07813e(puVar14,0x200d5ad0);
      FUN_0c380c06(puVar14,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar14);
      func_0x0c07813e(puVar14,0x200d5ad0);
      FUN_0c380c06(puVar14,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar14);
      func_0x0c07813e(puVar14,0x200d5ad0);
      FUN_0c380ec0(puVar14,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar14);
      return;
    }
    uVar16 = func_0x0c434d3e(puVar14);
    uVar4 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar19 = uRam200d5be0 - 1;
      uVar18 = uRam200d5be0 & uVar19;
      if (uVar18 == 0) {
        uStack_cc = uVar16 & uVar19;
      }
      else {
        uStack_cc = uVar16;
        if (uRam200d5be0 <= uVar16) {
          uStack_cc = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
        }
      }
      piVar3 = *(int **)(iRam200d5bdc + uStack_cc * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar16 != uVar12) {
            if (uVar18 == 0) {
              uVar12 = uVar12 & uVar19;
            }
            else if (uVar4 <= uVar12) {
              uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
            }
            if (uStack_cc != uVar12) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = piVar3[3];
          }
          bVar1 = (byte)*puVar14;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar14[1];
          }
          if (uVar12 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar14 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar14[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar13 = pbVar6 + uVar12;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c381bc4;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar15 = func_0x0c06ee02();
              if (iVar15 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,puVar14);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5bec;
    fVar22 = (float)(iRam200d5be8 + 1);
    fVar23 = (float)uVar4 * fRam200d5bec;
    piVar3[1] = uVar16;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar18 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar4 * 2;
      fVar21 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar4 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar4 < uVar18) {
        uVar4 = uVar18;
      }
      func_0x0c34ff16(0x200d5bdc,uVar4);
      uVar4 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uStack_cc = uRam200d5be0 - 1 & uVar16;
      }
      else {
        uStack_cc = uVar16;
        if (uRam200d5be0 <= uVar16) {
          uStack_cc = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
        }
      }
    }
    iVar15 = iRam200d5bdc;
    piVar9 = *(int **)(iRam200d5bdc + uStack_cc * 4);
    if (piVar9 == (int *)0x0) {
      *piVar3 = (int)piRam200d5be4;
      piRam200d5be4 = piVar3;
      *(undefined4 *)(iVar15 + uStack_cc * 4) = 0x200d5be4;
      if (*piVar3 != 0) {
        uVar16 = *(uint *)(*piVar3 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar16 = uVar16 & uVar4 - 1;
        }
        else if (uVar4 <= uVar16) {
          uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
        }
        *(int **)(iRam200d5bdc + uVar16 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar9;
      *piVar9 = (int)piVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar14 = puVar14 + 5;
  } while( true );
}


