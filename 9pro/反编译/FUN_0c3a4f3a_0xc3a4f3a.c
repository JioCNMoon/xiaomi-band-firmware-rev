//  @ 0xc3a4f3a  (thumb)

void FUN_0c3a4f3a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  uint unaff_r6;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint unaff_r11;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  int iStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined1 uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined1 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined1 uStack_5c;
  uint uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  uint auStack_38 [2];
  undefined *puStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  uStack_98 = param_3;
  puStack_94 = (undefined *)0xc41f763;
  uStack_a8 = 0x21;
  puStack_90 = &UNK_0c41df79;
  puStack_88 = (undefined *)0x76;
  puStack_84 = &UNK_0c41ded3;
  puStack_a4 = &UNK_0c41deb3;
  puStack_80 = &UNK_0c41eac5;
  uStack_78 = 0xab;
  puStack_74 = (undefined *)0xc41f7bd;
  uStack_a0 = (uint)&UNK_0c41ea75;
  puStack_70 = (undefined *)0xc41f7c7;
  uStack_68 = 0x42;
  puStack_64 = (undefined *)0xc41f7d1;
  puStack_60 = (undefined *)0xc41f7db;
  uStack_58 = 0x57;
  puStack_9c._0_1_ = 2;
  puStack_54 = &UNK_0c41dcf5;
  uStack_8c = 2;
  puStack_50 = &UNK_0c41dcfb;
  uStack_48 = 0x1d;
  uStack_7c = 2;
  auStack_6c[0] = 2;
  uStack_5c = 2;
  uStack_4c = 2;
  puStack_44 = &UNK_0c41ee59;
  uStack_3c = 2;
  puStack_40 = &UNK_0c41e0a1;
  if (uRam200d6100 == 0) {
    puVar15 = &uStack_a8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d60fc);
    iVar16 = 8;
    puVar15 = &uStack_a8;
    while (piVar3 != (int *)0x0) {
      iVar16 = iVar16 + -1;
      if (iVar16 == 0) {
        puVar15 = auStack_38;
        break;
      }
      uVar5 = *puVar15;
      piVar3[2] = uVar5;
      uVar23 = puVar15[2];
      piVar3[3] = puVar15[1];
      piVar3[4] = uVar23;
      uVar23 = puVar15[3];
      piVar3[1] = uVar5;
      *(char *)(piVar3 + 5) = (char)uVar23;
      piVar14 = (int *)*piVar3;
      if (uRam200d6100 != 0) {
        uVar23 = uRam200d6100 - 1;
        if ((uRam200d6100 & uVar23) == 0) {
          uVar5 = uVar5 & uVar23;
        }
        else if (uRam200d6100 <= uVar5) {
          uVar5 = uVar5 - uRam200d6100 * (uVar5 / uRam200d6100);
        }
        piVar9 = *(int **)(iRam200d60fc + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar13 = piVar9[1];
            if ((uRam200d6100 & uVar23) == 0) {
              uVar13 = uVar13 & uVar23;
            }
            else if (uRam200d6100 <= uVar13) {
              uVar13 = uVar13 - uRam200d6100 * (uVar13 / uRam200d6100);
            }
            if (uVar5 != uVar13) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c3a5124;
          }
        }
      }
      fVar21 = (float)(iRam200d6108 + 1);
      fVar20 = (float)uRam200d6100 * fRam200d610c;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
         (uRam200d6100 == 0)) {
        if (uRam200d6100 < 3) {
          uVar23 = 0;
        }
        else if ((uRam200d6100 - 1 & uRam200d6100) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar5 = (uVar23 ^ 1) + uRam200d6100 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d610c);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c37ee90(0x200d60fc,uVar23);
      }
      uVar23 = uRam200d6100;
      uVar5 = piVar3[1];
      uVar18 = uRam200d6100 - 1;
      uVar13 = uRam200d6100 & uVar18;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d6100 <= uVar5) {
        uVar5 = uVar5 - uRam200d6100 * (uVar5 / uRam200d6100);
      }
      piVar9 = *(int **)(iRam200d60fc + uVar5 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d6104;
        piRam200d6104 = piVar3;
        *(undefined4 *)(iRam200d60fc + uVar5 * 4) = 0x200d6104;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar23 <= uVar5) {
            uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
          }
          *(int **)(iRam200d60fc + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d6108 = iRam200d6108 + 1;
LAB_0c3a5124:
      puVar15 = puVar15 + 4;
      piVar3 = piVar14;
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c3a4fe0:
  puVar17 = puVar15;
  uVar23 = uRam200d6100;
  if (auStack_38 != puVar17) {
    uVar5 = *puVar17;
    puVar15 = puVar17 + 4;
    if (uRam200d6100 != 0) {
      uVar13 = uRam200d6100 - 1;
      if ((uRam200d6100 & uVar13) == 0) {
        unaff_r6 = uVar5 & uVar13;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d6100 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d6100 * (uVar5 / uRam200d6100);
        }
      }
      piVar3 = *(int **)(iRam200d60fc + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar5 != uVar18) {
            if ((uRam200d6100 & uVar13) == 0) {
              uVar18 = uVar18 & uVar13;
            }
            else if (uRam200d6100 <= uVar18) {
              uVar18 = uVar18 - uRam200d6100 * (uVar18 / uRam200d6100);
            }
            if (unaff_r6 != uVar18) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3a4fe0;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar13 = puVar17[1];
      uVar18 = puVar17[2];
      uVar11 = puVar17[3];
      piVar3[2] = *puVar17;
      piVar3[3] = uVar13;
      piVar3[4] = uVar18;
      piVar3[5] = uVar11;
    }
    *piVar3 = 0;
    fVar21 = fRam200d610c;
    fVar20 = (float)(iRam200d6108 + 1);
    fVar22 = (float)uVar23 * fRam200d610c;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c37ee90(0x200d60fc,uVar23);
      uVar23 = uRam200d6100;
      if ((uRam200d6100 & uRam200d6100 - 1) == 0) {
        unaff_r6 = uVar5 & uRam200d6100 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d6100 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d6100 * (uVar5 / uRam200d6100);
        }
      }
    }
    iVar16 = iRam200d60fc;
    piVar14 = *(int **)(iRam200d60fc + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d6104;
      piRam200d6104 = piVar14;
      *(undefined4 *)(iVar16 + unaff_r6 * 4) = 0x200d6104;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d60fc + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d6108 = iRam200d6108 + 1;
    goto LAB_0c3a4fe0;
  }
  uStack_98 = 0x271b;
  puStack_94 = &UNK_0c41e335;
  uStack_a8 = 0x2769;
  puStack_90 = &UNK_0c41eb15;
  puStack_88 = (undefined *)0x273d;
  puStack_84 = &UNK_0c41e151;
  puStack_a4 = (undefined *)0xc42157d;
  puStack_80 = (undefined *)0xc41f7f3;
  uStack_78 = 0x276a;
  puStack_74 = &UNK_0c41e0d1;
  uStack_a0 = 0xc41f7e5;
  puStack_70 = &UNK_0c41dca9;
  uStack_68 = 0x2742;
  puStack_64 = &UNK_0c41e0fb;
  puStack_60 = &UNK_0c41dcbd;
  uStack_58 = 0x273b;
  puStack_9c = (undefined *)CONCAT31(puStack_9c._1_3_,2);
  puStack_54 = (undefined *)0xc421569;
  uStack_8c = 2;
  puStack_50 = &UNK_0c41eb6d;
  uStack_48 = 0x2729;
  uStack_7c = 2;
  puStack_44 = (undefined *)0xc41f515;
  auStack_6c[0] = 2;
  puStack_40 = &UNK_0c41dcd5;
  auStack_38[0] = 0x2716;
  uStack_5c = 2;
  auStack_38[1] = 0xc41f589;
  uStack_4c = 2;
  uStack_3c = 2;
  puStack_30 = &UNK_0c41e119;
  uStack_2c = 2;
  if (uRam200d62bc == 0) {
    puVar15 = &uStack_a8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d62b8);
    iVar16 = 9;
    puVar15 = &uStack_a8;
    while (piVar3 != (int *)0x0) {
      iVar16 = iVar16 + -1;
      if (iVar16 == 0) {
        puVar15 = &uStack_28;
        break;
      }
      uVar5 = *puVar15;
      piVar3[2] = uVar5;
      uVar23 = puVar15[2];
      piVar3[3] = puVar15[1];
      piVar3[4] = uVar23;
      uVar23 = puVar15[3];
      piVar3[1] = uVar5;
      *(char *)(piVar3 + 5) = (char)uVar23;
      piVar14 = (int *)*piVar3;
      if (uRam200d62bc != 0) {
        uVar23 = uRam200d62bc - 1;
        if ((uRam200d62bc & uVar23) == 0) {
          uVar5 = uVar5 & uVar23;
        }
        else if (uRam200d62bc <= uVar5) {
          uVar5 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
        piVar9 = *(int **)(iRam200d62b8 + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar13 = piVar9[1];
            if ((uRam200d62bc & uVar23) == 0) {
              uVar13 = uVar13 & uVar23;
            }
            else if (uRam200d62bc <= uVar13) {
              uVar13 = uVar13 - uRam200d62bc * (uVar13 / uRam200d62bc);
            }
            if (uVar5 != uVar13) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c3a5456;
          }
        }
      }
      fVar21 = (float)(iRam200d62c4 + 1);
      fVar20 = (float)uRam200d62bc * fRam200d62c8;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
         (uRam200d62bc == 0)) {
        if (uRam200d62bc < 3) {
          uVar23 = 0;
        }
        else if ((uRam200d62bc - 1 & uRam200d62bc) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar5 = (uVar23 ^ 1) + uRam200d62bc * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d62c8);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c37ee90(0x200d62b8,uVar23);
      }
      uVar23 = uRam200d62bc;
      uVar5 = piVar3[1];
      uVar18 = uRam200d62bc - 1;
      uVar13 = uRam200d62bc & uVar18;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d62bc <= uVar5) {
        uVar5 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
      }
      piVar9 = *(int **)(iRam200d62b8 + uVar5 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d62c0;
        piRam200d62c0 = piVar3;
        *(undefined4 *)(iRam200d62b8 + uVar5 * 4) = 0x200d62c0;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar23 <= uVar5) {
            uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
          }
          *(int **)(iRam200d62b8 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d62c4 = iRam200d62c4 + 1;
LAB_0c3a5456:
      puVar15 = puVar15 + 4;
      piVar3 = piVar14;
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c3a5590:
  puVar17 = puVar15;
  uVar23 = uRam200d62bc;
  if (&uStack_28 != puVar17) {
    uVar5 = *puVar17;
    puVar15 = puVar17 + 4;
    if (uRam200d62bc != 0) {
      uVar13 = uRam200d62bc - 1;
      if ((uRam200d62bc & uVar13) == 0) {
        unaff_r11 = uVar5 & uVar13;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d62bc <= uVar5) {
          unaff_r11 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
      }
      piVar3 = *(int **)(iRam200d62b8 + unaff_r11 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar5 != uVar18) {
            if ((uRam200d62bc & uVar13) == 0) {
              uVar18 = uVar18 & uVar13;
            }
            else if (uRam200d62bc <= uVar18) {
              uVar18 = uVar18 - uRam200d62bc * (uVar18 / uRam200d62bc);
            }
            if (unaff_r11 != uVar18) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3a5590;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar13 = puVar17[1];
      uVar18 = puVar17[2];
      uVar11 = puVar17[3];
      piVar3[2] = *puVar17;
      piVar3[3] = uVar13;
      piVar3[4] = uVar18;
      piVar3[5] = uVar11;
    }
    *piVar3 = 0;
    fVar21 = fRam200d62c8;
    fVar20 = (float)(iRam200d62c4 + 1);
    fVar22 = (float)uVar23 * fRam200d62c8;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c37ee90(0x200d62b8,uVar23);
      uVar23 = uRam200d62bc;
      if ((uRam200d62bc & uRam200d62bc - 1) == 0) {
        unaff_r11 = uVar5 & uRam200d62bc - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d62bc <= uVar5) {
          unaff_r11 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
      }
    }
    iVar16 = iRam200d62b8;
    piVar14 = *(int **)(iRam200d62b8 + unaff_r11 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d62c0;
      piRam200d62c0 = piVar14;
      *(undefined4 *)(iVar16 + unaff_r11 * 4) = 0x200d62c0;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d62b8 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d62c4 = iRam200d62c4 + 1;
    goto LAB_0c3a5590;
  }
  func_0x0c0781a8(&uStack_a8,0x2c6a3946,5);
  puStack_9c = &UNK_0c41dd01;
  uStack_98 = CONCAT31(uStack_98._1_3_,2);
  func_0x0c0781a8(&puStack_94,0x2c6c9144,6);
  puStack_88 = &UNK_0c41dd07;
  puStack_84 = (undefined *)CONCAT31(puStack_84._1_3_,2);
  func_0x0c0781a8(&puStack_80,0x2c746489,0x11);
  puStack_74 = &UNK_0c41dd0d;
  puStack_70 = (undefined *)CONCAT31(puStack_70._1_3_,2);
  func_0x0c0781a8(auStack_6c,0x2c74649b,0x11);
  uStack_5c = 2;
  puStack_60 = &UNK_0c41dd13;
  if (uRam200d6370 == 0) {
    puVar15 = &uStack_a8;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d636c);
    iStack_b0 = 5;
    puVar15 = &uStack_a8;
    while (piVar3 != (int *)0x0) {
      iStack_b0 = iStack_b0 + -1;
      if (iStack_b0 == 0) {
        puVar15 = &uStack_58;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,puVar15);
      piVar3[5] = puVar15[3];
      *(byte *)(piVar3 + 6) = (byte)puVar15[4];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d6370;
      if (uRam200d6370 != 0) {
        uVar18 = uRam200d6370 - 1;
        uVar13 = uRam200d6370 & uVar18;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uRam200d6370 <= uVar5) {
          uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
        }
        piVar9 = *(int **)(iRam200d636c + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uVar5 != uVar11) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar11 = (uint)(bVar2 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar1 = *pbVar6;
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar11) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar16 = (int)piVar3 + 9;
              if ((bVar1 & 1) != 0) {
                iVar16 = piVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(iVar16 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c3a5848;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar16 = func_0x0c06ee02();
                if (iVar16 == 0) goto LAB_0c3a5848;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d6378 + 1);
      fVar20 = (float)uVar23 * fRam200d637c;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d637c);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d636c,uVar23);
      }
      uVar23 = uRam200d6370;
      uVar5 = piVar3[1];
      uVar18 = uRam200d6370 - 1;
      uVar13 = uRam200d6370 & uVar18;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d6370 <= uVar5) {
        uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
      }
      piVar9 = *(int **)(iRam200d636c + uVar5 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d6374;
        piRam200d6374 = piVar3;
        *(undefined4 *)(iRam200d636c + uVar5 * 4) = 0x200d6374;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar23 <= uVar5) {
            uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
          }
          *(int **)(iRam200d636c + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5848:
      puVar15 = puVar15 + 5;
      piVar3 = piVar14;
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (puVar15 == &uStack_58) {
      do {
        puVar15 = puVar15 + -5;
        func_0x0c0761d8(puVar15);
      } while (puVar15 != &uStack_a8);
      func_0x0c07813e(puVar15,0x200d6094);
      func_0x0c380c06(puVar15,0x200d60fc,0x200d5980);
      func_0x0c0761d8(puVar15);
      func_0x0c07813e(puVar15,0x200d6094);
      func_0x0c380c06(puVar15,0x200d62b8,0x200d5980);
      func_0x0c0761d8(puVar15);
      func_0x0c07813e(puVar15,0x200d6094);
      func_0x0c380ec0(puVar15,0x200d636c,0x200d59a0);
      func_0x0c0761d8(puVar15);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar15);
    uVar23 = uRam200d6370;
    if (uRam200d6370 != 0) {
      uVar18 = uRam200d6370 - 1;
      uVar13 = uRam200d6370 & uVar18;
      if (uVar13 == 0) {
        uStack_ac = uVar5 & uVar18;
      }
      else {
        uStack_ac = uVar5;
        if (uRam200d6370 <= uVar5) {
          uStack_ac = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
        }
      }
      piVar3 = *(int **)(iRam200d636c + uStack_ac * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar18;
            }
            else if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            if (uStack_ac != uVar11) break;
          }
          bVar2 = *(byte *)(piVar3 + 2);
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar1 = (byte)*puVar15;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = puVar15[1];
          }
          if (uVar11 == uVar19) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = (byte *)((int)puVar15 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar15[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c3a5a08;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar16 = func_0x0c06ee02();
              if (iVar16 == 0) goto LAB_0c3a5a08;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,puVar15);
    }
    *piVar3 = 0;
    fVar21 = fRam200d637c;
    fVar20 = (float)(iRam200d6378 + 1);
    fVar22 = (float)uVar23 * fRam200d637c;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar13 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar13) {
        uVar23 = uVar13;
      }
      func_0x0c34ff16(0x200d636c,uVar23);
      uVar23 = uRam200d6370;
      if ((uRam200d6370 & uRam200d6370 - 1) == 0) {
        uStack_ac = uRam200d6370 - 1 & uVar5;
      }
      else {
        uStack_ac = uVar5;
        if (uRam200d6370 <= uVar5) {
          uStack_ac = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
        }
      }
    }
    iVar16 = iRam200d636c;
    piVar14 = *(int **)(iRam200d636c + uStack_ac * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d6374;
      piRam200d6374 = piVar3;
      *(undefined4 *)(iVar16 + uStack_ac * 4) = 0x200d6374;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d636c + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5a08:
    puVar15 = puVar15 + 5;
  } while( true );
}


