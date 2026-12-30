// FUN_0c381130 @ 0xc381130  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c381130(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint unaff_r6;
  undefined4 uVar18;
  uint *puVar19;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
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
  undefined4 uStack_60;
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
  
  piVar5 = _FUN_0c381400;
  apuStack_c4[0] = &UNK_0c3fc165;
  apuStack_c4[1] = &UNK_0c3fc16b;
  puStack_bc._0_1_ = 2;
  uStack_c8 = 0x78;
  if (_FUN_0c381400[1] == 0) {
    puVar17 = &uStack_c8;
  }
  else {
    piVar3 = (int *)columnReverse(_FUN_0c381400);
    if (piVar3 == (int *)0x0) {
      puVar17 = &uStack_c8;
      uVar18 = 0;
    }
    else {
      piVar3[2] = 0x78;
      piVar3[3] = (int)apuStack_c4[0];
      uVar4 = 0x78;
      piVar3[4] = (int)apuStack_c4[1];
      piVar3[1] = 0x78;
      *(undefined1 *)(piVar3 + 5) = puStack_bc._0_1_;
      uVar15 = piVar5[1];
      uVar18 = *piVar3;
      if (uVar15 != 0) {
        uVar21 = uVar15 - 1;
        if ((uVar15 & uVar21) == 0) {
          uVar4 = uVar21 & 0x78;
        }
        else if (uVar15 < 0x79) {
          uVar4 = 0x78 - uVar15 * (0x78 / uVar15);
        }
        piVar11 = *(int **)(*piVar5 + uVar4 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar20 = piVar11[1];
            if ((uVar15 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uVar15 <= uVar20) {
              uVar20 = uVar20 - uVar15 * (uVar20 / uVar15);
            }
            if (uVar4 != uVar20) break;
            if (piVar11[2] == piVar3[2]) goto LAB_0c381244;
          }
        }
      }
      fVar23 = (float)(piVar5[3] + 1);
      fVar24 = (float)uVar15 * (float)piVar5[4];
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar15 == 0)) {
        if (uVar15 < 3) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)((uVar15 - 1 & uVar15) == 0);
        }
        uVar15 = (uVar4 ^ 1) + uVar15 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / (float)piVar5[4]);
        uVar4 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar4 < uVar15) {
          uVar4 = uVar15;
        }
        FUN_0c37ee90(_FUN_0c381400,uVar4);
      }
      uVar15 = piVar5[1];
      uVar4 = piVar3[1];
      uVar21 = uVar15 - 1;
      if ((uVar15 & uVar21) == 0) {
        uVar4 = uVar4 & uVar21;
      }
      else if (uVar15 <= uVar4) {
        uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
      }
      piVar11 = *(int **)(*piVar5 + uVar4 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar3 = piVar5[2];
        piVar5[2] = (int)piVar3;
        *(undefined4 *)(*piVar5 + uVar4 * 4) = 0x200d5b20;
        if (*piVar3 != 0) {
          uVar4 = *(uint *)(*piVar3 + 4);
          if ((uVar15 & uVar21) == 0) {
            uVar4 = uVar4 & uVar21;
          }
          else if (uVar15 <= uVar4) {
            uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
          }
          *(int **)(*piVar5 + uVar4 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar11;
        *piVar11 = (int)piVar3;
      }
      piVar5[3] = piVar5[3] + 1;
LAB_0c381244:
      puVar17 = &uStack_b8;
    }
    FUN_0c422c70(uVar18);
  }
LAB_0c381250:
  puVar19 = puVar17;
  if (&uStack_b8 != puVar19) {
    uVar4 = piVar5[1];
    uVar15 = *puVar19;
    puVar17 = puVar19 + 4;
    if (uVar4 != 0) {
      uVar21 = uVar4 - 1;
      if ((uVar4 & uVar21) == 0) {
        unaff_r6 = uVar15 & uVar21;
      }
      else {
        unaff_r6 = uVar15;
        if (uVar4 <= uVar15) {
          unaff_r6 = uVar15 - uVar4 * (uVar15 / uVar4);
        }
      }
      piVar3 = *(int **)(*piVar5 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar20 = piVar3[1];
          if (uVar15 != uVar20) {
            if ((uVar4 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uVar4 <= uVar20) {
              uVar20 = uVar20 - uVar4 * (uVar20 / uVar4);
            }
            if (unaff_r6 != uVar20) break;
          }
          if (uVar15 == piVar3[2]) goto LAB_0c381250;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar21 = puVar19[1];
      uVar20 = puVar19[2];
      uVar13 = puVar19[3];
      piVar3[2] = *puVar19;
      piVar3[3] = uVar21;
      piVar3[4] = uVar20;
      piVar3[5] = uVar13;
    }
    *piVar3 = 0;
    fVar24 = (float)piVar5[4];
    fVar23 = (float)(piVar5[3] + 1);
    fVar25 = (float)uVar4 * fVar24;
    piVar3[1] = uVar15;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar21 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar4 * 2;
      fVar23 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar4 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar4 < uVar21) {
        uVar4 = uVar21;
      }
      FUN_0c37ee90(0x200d5b18,uVar4);
      uVar4 = piVar5[1];
      if ((uVar4 & uVar4 - 1) == 0) {
        unaff_r6 = uVar15 & uVar4 - 1;
      }
      else {
        unaff_r6 = uVar15;
        if (uVar4 <= uVar15) {
          unaff_r6 = uVar15 - uVar4 * (uVar15 / uVar4);
        }
      }
    }
    iVar8 = *piVar5;
    piVar11 = *(int **)(iVar8 + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      iVar16 = piVar5[2];
      piVar5[2] = (int)piVar3;
      *piVar3 = iVar16;
      *(undefined4 *)(iVar8 + unaff_r6 * 4) = 0x200d5b20;
      if (*piVar3 != 0) {
        uVar15 = *(uint *)(*piVar3 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar15 = uVar15 & uVar4 - 1;
        }
        else if (uVar4 <= uVar15) {
          uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
        }
        *(int **)(*piVar5 + uVar15 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar11;
      *piVar11 = (int)piVar3;
    }
    piVar5[3] = piVar5[3] + 1;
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
  apuStack_c4[1] = (undefined *)_FUN_0c381420;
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
  uStack_60 = _FUN_0c38143c;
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
    puVar17 = &uStack_c8;
  }
  else {
    piVar5 = (int *)columnReverse(0x200d5ba0);
    iStack_d0 = 0xb;
    puVar17 = &uStack_c8;
    while (piVar5 != (int *)0x0) {
      iStack_d0 = iStack_d0 + -1;
      if (iStack_d0 == 0) {
        puVar17 = &uStack_28;
        break;
      }
      uVar15 = *puVar17;
      piVar5[2] = uVar15;
      uVar4 = puVar17[2];
      piVar5[3] = puVar17[1];
      piVar5[4] = uVar4;
      uVar4 = puVar17[3];
      piVar5[1] = uVar15;
      *(char *)(piVar5 + 5) = (char)uVar4;
      piVar3 = (int *)*piVar5;
      if (uRam200d5ba4 != 0) {
        uVar4 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar4) == 0) {
          uVar15 = uVar15 & uVar4;
        }
        else if (uRam200d5ba4 <= uVar15) {
          uVar15 = uVar15 - uRam200d5ba4 * (uVar15 / uRam200d5ba4);
        }
        piVar11 = *(int **)(iRam200d5ba0 + uVar15 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar21 = piVar11[1];
            if ((uRam200d5ba4 & uVar4) == 0) {
              uVar21 = uVar21 & uVar4;
            }
            else if (uRam200d5ba4 <= uVar21) {
              uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
            }
            if (uVar15 != uVar21) break;
            if (piVar11[2] == piVar5[2]) goto LAB_0c381612;
          }
        }
      }
      fVar23 = (float)(iRam200d5bac + 1);
      fVar24 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) ||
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
        uVar15 = (uVar4 ^ 1) + uRam200d5ba4 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bb0);
        uVar4 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar4 < uVar15) {
          uVar4 = uVar15;
        }
        FUN_0c37ee90(0x200d5ba0,uVar4);
      }
      uVar4 = uRam200d5ba4;
      uVar21 = piVar5[1];
      uVar15 = uRam200d5ba4 - 1;
      uVar20 = uRam200d5ba4 & uVar15;
      if (uVar20 == 0) {
        uVar21 = uVar21 & uVar15;
      }
      else if (uRam200d5ba4 <= uVar21) {
        uVar21 = uVar21 - uRam200d5ba4 * (uVar21 / uRam200d5ba4);
      }
      piVar11 = *(int **)(iRam200d5ba0 + uVar21 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar5 = (int)piRam200d5ba8;
        piRam200d5ba8 = piVar5;
        *(undefined4 *)(iRam200d5ba0 + uVar21 * 4) = 0x200d5ba8;
        if (*piVar5 != 0) {
          uVar21 = *(uint *)(*piVar5 + 4);
          if (uVar20 == 0) {
            uVar21 = uVar21 & uVar15;
          }
          else if (uVar4 <= uVar21) {
            uVar21 = uVar21 - uVar4 * (uVar21 / uVar4);
          }
          *(int **)(iRam200d5ba0 + uVar21 * 4) = piVar5;
        }
      }
      else {
        *piVar5 = *piVar11;
        *piVar11 = (int)piVar5;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar17 = puVar17 + 4;
      piVar5 = piVar3;
    }
    FUN_0c422c70(piVar5);
  }
LAB_0c38174a:
  puVar19 = puVar17;
  uVar4 = uRam200d5ba4;
  if (&uStack_28 != puVar19) {
    uVar15 = *puVar19;
    puVar17 = puVar19 + 4;
    if (uRam200d5ba4 != 0) {
      uVar21 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar21) == 0) {
        unaff_r11 = uVar15 & uVar21;
      }
      else {
        unaff_r11 = uVar15;
        if (uRam200d5ba4 <= uVar15) {
          unaff_r11 = uVar15 - uRam200d5ba4 * (uVar15 / uRam200d5ba4);
        }
      }
      piVar5 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar20 = piVar5[1];
          if (uVar15 != uVar20) {
            if ((uRam200d5ba4 & uVar21) == 0) {
              uVar20 = uVar20 & uVar21;
            }
            else if (uRam200d5ba4 <= uVar20) {
              uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar15 == piVar5[2]) goto LAB_0c38174a;
        }
      }
    }
    piVar5 = (int *)FUN_0c4916d8(0x18);
    if ((uint *)(piVar5 + 2) != (uint *)0x0) {
      uVar21 = puVar19[1];
      uVar20 = puVar19[2];
      uVar13 = puVar19[3];
      piVar5[2] = *puVar19;
      piVar5[3] = uVar21;
      piVar5[4] = uVar20;
      piVar5[5] = uVar13;
    }
    *piVar5 = 0;
    fVar23 = fRam200d5bb0;
    fVar24 = (float)(iRam200d5bac + 1);
    fVar25 = (float)uVar4 * fRam200d5bb0;
    piVar5[1] = uVar15;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar21 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar4 * 2;
      fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar4 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar4 < uVar21) {
        uVar4 = uVar21;
      }
      FUN_0c37ee90(0x200d5ba0,uVar4);
      uVar4 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar15 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar15;
        if (uRam200d5ba4 <= uVar15) {
          unaff_r11 = uVar15 - uRam200d5ba4 * (uVar15 / uRam200d5ba4);
        }
      }
    }
    iVar8 = iRam200d5ba0;
    piVar3 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
    if (piVar3 == (int *)0x0) {
      piVar3 = piVar5;
      *piVar5 = (int)piRam200d5ba8;
      piRam200d5ba8 = piVar3;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar5 != 0) {
        uVar15 = *(uint *)(*piVar5 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar15 = uVar15 & uVar4 - 1;
        }
        else if (uVar4 <= uVar15) {
          uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
        }
        *(int **)(iRam200d5ba0 + uVar15 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar3;
      *piVar3 = (int)piVar5;
    }
    iRam200d5bac = iRam200d5bac + 1;
    goto LAB_0c38174a;
  }
  FUN_0c0781a8(&uStack_c8,0x2c73eee0,0x14);
  puStack_bc = &UNK_0c3fe0d9;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  FUN_0c0781a8(&puStack_b4,0x2c73eef5,0x13);
  puStack_a8 = &UNK_0c3fc125;
  puStack_a4 = (undefined *)CONCAT31(puStack_a4._1_3_,2);
  FUN_0c0781a8(&puStack_a0,0x2c73ef09,0x12);
  puStack_94 = &UNK_0c3fe129;
  puStack_90 = (undefined *)CONCAT31(puStack_90._1_3_,2);
  FUN_0c0781a8(auStack_8c,0x2c73ef1c,0x11);
  uStack_7c = 2;
  puStack_80 = &UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar17 = &uStack_c8;
  }
  else {
    piVar5 = (int *)columnReverse(0x200d5bdc);
    iStack_d0 = 5;
    puVar17 = &uStack_c8;
    while (piVar5 != (int *)0x0) {
      iStack_d0 = iStack_d0 + -1;
      if (iStack_d0 == 0) {
        puVar17 = &uStack_78;
        break;
      }
      pbVar7 = (byte *)(piVar5 + 2);
      FUN_0c477d7a(pbVar7,puVar17);
      piVar5[5] = puVar17[3];
      *(byte *)(piVar5 + 6) = (byte)puVar17[4];
      piVar3 = (int *)*piVar5;
      uVar15 = FUN_0c434d3e(pbVar7);
      piVar5[1] = uVar15;
      uVar4 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar20 = uRam200d5be0 - 1;
        uVar21 = uRam200d5be0 & uVar20;
        if (uVar21 == 0) {
          uVar15 = uVar15 & uVar20;
        }
        else if (uRam200d5be0 <= uVar15) {
          uVar15 = uVar15 - uRam200d5be0 * (uVar15 / uRam200d5be0);
        }
        piVar11 = *(int **)(iRam200d5bdc + uVar15 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar13 = piVar11[1];
            if (uVar21 == 0) {
              uVar13 = uVar13 & uVar20;
            }
            else if (uVar4 <= uVar13) {
              uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
            }
            if (uVar15 != uVar13) break;
            bVar2 = *(byte *)(piVar11 + 2);
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = piVar11[3];
            }
            bVar1 = *pbVar7;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = piVar5[3];
            }
            if (uVar22 == uVar13) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar6 = (char *)piVar11[4];
              }
              iVar8 = (int)piVar5 + 9;
              if ((bVar1 & 1) != 0) {
                iVar8 = piVar5[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(iVar8 + -1);
                pcVar12 = pcVar6 + uVar13;
                while( true ) {
                  if (pcVar6 == pcVar12) goto LAB_0c381a04;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar8 = FUN_0c06ee02();
                if (iVar8 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5be8 + 1);
      fVar24 = (float)uVar4 * fRam200d5bec;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar4 == 0)) {
        if (uVar4 < 3) {
          uVar15 = 0;
        }
        else if ((uVar4 - 1 & uVar4) == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
        }
        uVar15 = (uVar15 ^ 1) + uVar4 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bec);
        uVar4 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar4 < uVar15) {
          uVar4 = uVar15;
        }
        FUN_0c34ff16(0x200d5bdc,uVar4);
      }
      uVar4 = uRam200d5be0;
      uVar18 = _slot_uid;
      uVar15 = piVar5[1];
      uVar20 = uRam200d5be0 - 1;
      uVar21 = uRam200d5be0 & uVar20;
      if (uVar21 == 0) {
        uVar15 = uVar15 & uVar20;
      }
      else if (uRam200d5be0 <= uVar15) {
        uVar15 = uVar15 - uRam200d5be0 * (uVar15 / uRam200d5be0);
      }
      piVar11 = *(int **)(iRam200d5bdc + uVar15 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar5 = (int)piRam200d5be4;
        piRam200d5be4 = piVar5;
        *(undefined4 *)(iRam200d5bdc + uVar15 * 4) = uVar18;
        if (*piVar5 != 0) {
          uVar15 = *(uint *)(*piVar5 + 4);
          if (uVar21 == 0) {
            uVar15 = uVar15 & uVar20;
          }
          else if (uVar4 <= uVar15) {
            uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
          }
          *(int **)(iRam200d5bdc + uVar15 * 4) = piVar5;
        }
      }
      else {
        *piVar5 = *piVar11;
        *piVar11 = (int)piVar5;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar17 = puVar17 + 5;
      piVar5 = piVar3;
    }
    FUN_0c434d1e(piVar5);
  }
  do {
    if (puVar17 == &uStack_78) {
      do {
        puVar17 = puVar17 + -5;
        FUN_0c0761d8(puVar17);
      } while (puVar17 != &uStack_c8);
      FUN_0c07813e(puVar17,0x200d5ad0);
      FUN_0c380c06(puVar17,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar17);
      FUN_0c07813e(puVar17,0x200d5ad0);
      FUN_0c380c06(puVar17,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar17);
      FUN_0c07813e(puVar17,0x200d5ad0);
      FUN_0c380ec0(puVar17,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar17);
      return;
    }
    uVar15 = FUN_0c434d3e(puVar17);
    uVar4 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      uVar21 = uRam200d5be0 & uVar20;
      if (uVar21 == 0) {
        uStack_cc = uVar15 & uVar20;
      }
      else {
        uStack_cc = uVar15;
        if (uRam200d5be0 <= uVar15) {
          uStack_cc = uVar15 - uRam200d5be0 * (uVar15 / uRam200d5be0);
        }
      }
      piVar5 = *(int **)(iRam200d5bdc + uStack_cc * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar13 = piVar5[1];
          if (uVar15 != uVar13) {
            if (uVar21 == 0) {
              uVar13 = uVar13 & uVar20;
            }
            else if (uVar4 <= uVar13) {
              uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
            }
            if (uStack_cc != uVar13) break;
          }
          bVar2 = *(byte *)(piVar5 + 2);
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = piVar5[3];
          }
          bVar1 = (byte)*puVar17;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar17[1];
          }
          if (uVar13 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar5 + 9);
            }
            else {
              pbVar7 = (byte *)piVar5[4];
            }
            pbVar10 = (byte *)((int)puVar17 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar17[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar14 = pbVar7 + uVar13;
              while( true ) {
                if (pbVar7 == pbVar14) goto LAB_0c381bc4;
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
    piVar5 = (int *)FUN_0c4916d8(0x1c);
    if (piVar5 + 2 != (int *)0x0) {
      FUN_0c47257c(piVar5 + 2,puVar17);
    }
    *piVar5 = 0;
    fVar23 = fRam200d5bec;
    fVar24 = (float)(iRam200d5be8 + 1);
    fVar25 = (float)uVar4 * fRam200d5bec;
    piVar5[1] = uVar15;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar21 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
      uVar21 = (uVar21 ^ 1) + uVar4 * 2;
      fVar23 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar4 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar4 < uVar21) {
        uVar4 = uVar21;
      }
      FUN_0c34ff16(0x200d5bdc,uVar4);
      uVar4 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uStack_cc = uRam200d5be0 - 1 & uVar15;
      }
      else {
        uStack_cc = uVar15;
        if (uRam200d5be0 <= uVar15) {
          uStack_cc = uVar15 - uRam200d5be0 * (uVar15 / uRam200d5be0);
        }
      }
    }
    iVar8 = iRam200d5bdc;
    piVar3 = *(int **)(iRam200d5bdc + uStack_cc * 4);
    if (piVar3 == (int *)0x0) {
      *piVar5 = (int)piRam200d5be4;
      piRam200d5be4 = piVar5;
      *(undefined4 *)(iVar8 + uStack_cc * 4) = 0x200d5be4;
      if (*piVar5 != 0) {
        uVar15 = *(uint *)(*piVar5 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar15 = uVar15 & uVar4 - 1;
        }
        else if (uVar4 <= uVar15) {
          uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
        }
        *(int **)(iRam200d5bdc + uVar15 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar3;
      *piVar3 = (int)piVar5;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar17 = puVar17 + 5;
  } while( true );
}


