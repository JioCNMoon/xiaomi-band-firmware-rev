//  @ 0xc3a4f40  (thumb)

void FUN_0c3a4f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  byte *pbVar15;
  uint unaff_r6;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  int iStack00000010;
  uint in_stack_00000014;
  uint uStack00000018;
  undefined *puStack0000001c;
  undefined *puStack00000020;
  undefined1 uStack00000024;
  undefined3 uStack00000025;
  undefined4 uStack00000028;
  undefined *puStack0000002c;
  undefined *puStack00000030;
  undefined1 uStack00000034;
  undefined *puStack00000038;
  undefined *puStack0000003c;
  undefined *puStack00000040;
  undefined1 uStack00000044;
  undefined4 uStack00000048;
  undefined *puStack0000004c;
  undefined *puStack00000050;
  undefined1 uStack00000054;
  undefined4 uStack00000058;
  undefined *puStack0000005c;
  undefined *puStack00000060;
  undefined1 uStack00000064;
  undefined4 uStack00000068;
  undefined *puStack0000006c;
  undefined *puStack00000070;
  undefined1 uStack00000074;
  undefined4 uStack00000078;
  undefined *puStack0000007c;
  undefined *puStack00000080;
  undefined1 uStack00000084;
  uint in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined *in_stack_00000090;
  undefined1 in_stack_00000094;
  
  uStack00000028 = param_3;
  puStack0000002c = (undefined *)0xc41f763;
  uStack00000018 = 0x21;
  puStack00000030 = &UNK_0c41df79;
  puStack00000038 = (undefined *)0x76;
  puStack0000003c = &UNK_0c41ded3;
  puStack0000001c = &UNK_0c41deb3;
  puStack00000040 = &UNK_0c41eac5;
  uStack00000048 = 0xab;
  puStack0000004c = (undefined *)0xc41f7bd;
  puStack00000020 = &UNK_0c41ea75;
  puStack00000050 = (undefined *)0xc41f7c7;
  uStack00000058 = 0x42;
  puStack0000005c = (undefined *)0xc41f7d1;
  puStack00000060 = (undefined *)0xc41f7db;
  uStack00000068 = 0x57;
  uStack00000024 = 2;
  puStack0000006c = &UNK_0c41dcf5;
  uStack00000034 = 2;
  puStack00000070 = &UNK_0c41dcfb;
  uStack00000078 = 0x1d;
  uStack00000044 = 2;
  uStack00000054 = 2;
  uStack00000064 = 2;
  uStack00000074 = 2;
  puStack0000007c = &UNK_0c41ee59;
  uStack00000084 = 2;
  puStack00000080 = &UNK_0c41e0a1;
  if (uRam200d6100 == 0) {
    puVar16 = &stack0x00000018;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d60fc);
    iVar17 = 8;
    puVar16 = &stack0x00000018;
    while (piVar3 != (int *)0x0) {
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) {
        puVar16 = &stack0x00000088;
        break;
      }
      uVar5 = *puVar16;
      piVar3[2] = uVar5;
      uVar24 = puVar16[2];
      piVar3[3] = puVar16[1];
      piVar3[4] = uVar24;
      uVar24 = puVar16[3];
      piVar3[1] = uVar5;
      *(char *)(piVar3 + 5) = (char)uVar24;
      piVar14 = (int *)*piVar3;
      if (uRam200d6100 != 0) {
        uVar24 = uRam200d6100 - 1;
        if ((uRam200d6100 & uVar24) == 0) {
          uVar5 = uVar5 & uVar24;
        }
        else if (uRam200d6100 <= uVar5) {
          uVar5 = uVar5 - uRam200d6100 * (uVar5 / uRam200d6100);
        }
        piVar9 = *(int **)(iRam200d60fc + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar13 = piVar9[1];
            if ((uRam200d6100 & uVar24) == 0) {
              uVar13 = uVar13 & uVar24;
            }
            else if (uRam200d6100 <= uVar13) {
              uVar13 = uVar13 - uRam200d6100 * (uVar13 / uRam200d6100);
            }
            if (uVar5 != uVar13) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c3a5124;
          }
        }
      }
      fVar22 = (float)(iRam200d6108 + 1);
      fVar21 = (float)uRam200d6100 * fRam200d610c;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) ||
         (uRam200d6100 == 0)) {
        if (uRam200d6100 < 3) {
          uVar24 = 0;
        }
        else if ((uRam200d6100 - 1 & uRam200d6100) == 0) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
        uVar5 = (uVar24 ^ 1) + uRam200d6100 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d610c);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar5) {
          uVar24 = uVar5;
        }
        func_0x0c37ee90(0x200d60fc,uVar24);
      }
      uVar24 = uRam200d6100;
      uVar5 = piVar3[1];
      uVar19 = uRam200d6100 - 1;
      uVar13 = uRam200d6100 & uVar19;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar19;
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
            uVar5 = uVar5 & uVar19;
          }
          else if (uVar24 <= uVar5) {
            uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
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
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c3a4fe0:
  puVar18 = puVar16;
  uVar24 = uRam200d6100;
  if (&stack0x00000088 != puVar18) {
    uVar5 = *puVar18;
    puVar16 = puVar18 + 4;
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
          uVar19 = piVar3[1];
          if (uVar5 != uVar19) {
            if ((uRam200d6100 & uVar13) == 0) {
              uVar19 = uVar19 & uVar13;
            }
            else if (uRam200d6100 <= uVar19) {
              uVar19 = uVar19 - uRam200d6100 * (uVar19 / uRam200d6100);
            }
            if (unaff_r6 != uVar19) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3a4fe0;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar13 = puVar18[1];
      uVar19 = puVar18[2];
      uVar11 = puVar18[3];
      piVar3[2] = *puVar18;
      piVar3[3] = uVar13;
      piVar3[4] = uVar19;
      piVar3[5] = uVar11;
    }
    *piVar3 = 0;
    fVar22 = fRam200d610c;
    fVar21 = (float)(iRam200d6108 + 1);
    fVar23 = (float)uVar24 * fRam200d610c;
    piVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar13 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar13) {
        uVar24 = uVar13;
      }
      func_0x0c37ee90(0x200d60fc,uVar24);
      uVar24 = uRam200d6100;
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
    iVar17 = iRam200d60fc;
    piVar14 = *(int **)(iRam200d60fc + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d6104;
      piRam200d6104 = piVar14;
      *(undefined4 *)(iVar17 + unaff_r6 * 4) = 0x200d6104;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar5 = uVar5 & uVar24 - 1;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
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
  uStack00000028 = 0x271b;
  puStack0000002c = &UNK_0c41e335;
  uStack00000018 = 0x2769;
  puStack00000030 = &UNK_0c41eb15;
  puStack00000038 = (undefined *)0x273d;
  puStack0000003c = &UNK_0c41e151;
  puStack0000001c = (undefined *)0xc42157d;
  puStack00000040 = (undefined *)0xc41f7f3;
  uStack00000048 = 0x276a;
  puStack0000004c = &UNK_0c41e0d1;
  puStack00000020 = (undefined *)0xc41f7e5;
  puStack00000050 = &UNK_0c41dca9;
  uStack00000058 = 0x2742;
  puStack0000005c = &UNK_0c41e0fb;
  puStack00000060 = &UNK_0c41dcbd;
  uStack00000068 = 0x273b;
  _uStack00000024 = (undefined *)CONCAT31(uStack00000025,2);
  puStack0000006c = (undefined *)0xc421569;
  uStack00000034 = 2;
  puStack00000070 = &UNK_0c41eb6d;
  uStack00000078 = 0x2729;
  uStack00000044 = 2;
  puStack0000007c = (undefined *)0xc41f515;
  uStack00000054 = 2;
  puStack00000080 = &UNK_0c41dcd5;
  in_stack_00000088 = 0x2716;
  uStack00000064 = 2;
  in_stack_0000008c = 0xc41f589;
  uStack00000074 = 2;
  uStack00000084 = 2;
  in_stack_00000090 = &UNK_0c41e119;
  in_stack_00000094 = 2;
  if (uRam200d62bc == 0) {
    puVar16 = &stack0x00000018;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d62b8);
    iVar17 = 9;
    puVar16 = &stack0x00000018;
    while (piVar3 != (int *)0x0) {
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) {
        puVar16 = (uint *)&stack0x00000098;
        break;
      }
      uVar5 = *puVar16;
      piVar3[2] = uVar5;
      uVar24 = puVar16[2];
      piVar3[3] = puVar16[1];
      piVar3[4] = uVar24;
      uVar24 = puVar16[3];
      piVar3[1] = uVar5;
      *(char *)(piVar3 + 5) = (char)uVar24;
      piVar14 = (int *)*piVar3;
      if (uRam200d62bc != 0) {
        uVar24 = uRam200d62bc - 1;
        if ((uRam200d62bc & uVar24) == 0) {
          uVar5 = uVar5 & uVar24;
        }
        else if (uRam200d62bc <= uVar5) {
          uVar5 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
        piVar9 = *(int **)(iRam200d62b8 + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar13 = piVar9[1];
            if ((uRam200d62bc & uVar24) == 0) {
              uVar13 = uVar13 & uVar24;
            }
            else if (uRam200d62bc <= uVar13) {
              uVar13 = uVar13 - uRam200d62bc * (uVar13 / uRam200d62bc);
            }
            if (uVar5 != uVar13) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c3a5456;
          }
        }
      }
      fVar22 = (float)(iRam200d62c4 + 1);
      fVar21 = (float)uRam200d62bc * fRam200d62c8;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) ||
         (uRam200d62bc == 0)) {
        if (uRam200d62bc < 3) {
          uVar24 = 0;
        }
        else if ((uRam200d62bc - 1 & uRam200d62bc) == 0) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
        uVar5 = (uVar24 ^ 1) + uRam200d62bc * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d62c8);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar5) {
          uVar24 = uVar5;
        }
        func_0x0c37ee90(0x200d62b8,uVar24);
      }
      uVar24 = uRam200d62bc;
      uVar5 = piVar3[1];
      uVar19 = uRam200d62bc - 1;
      uVar13 = uRam200d62bc & uVar19;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar19;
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
            uVar5 = uVar5 & uVar19;
          }
          else if (uVar24 <= uVar5) {
            uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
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
      puVar16 = puVar16 + 4;
      piVar3 = piVar14;
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c3a5590:
  puVar18 = puVar16;
  uVar24 = uRam200d62bc;
  if ((uint *)&stack0x00000098 != puVar18) {
    uVar5 = *puVar18;
    puVar16 = puVar18 + 4;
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
          uVar19 = piVar3[1];
          if (uVar5 != uVar19) {
            if ((uRam200d62bc & uVar13) == 0) {
              uVar19 = uVar19 & uVar13;
            }
            else if (uRam200d62bc <= uVar19) {
              uVar19 = uVar19 - uRam200d62bc * (uVar19 / uRam200d62bc);
            }
            if (unaff_r11 != uVar19) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3a5590;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      uVar13 = puVar18[1];
      uVar19 = puVar18[2];
      uVar11 = puVar18[3];
      piVar3[2] = *puVar18;
      piVar3[3] = uVar13;
      piVar3[4] = uVar19;
      piVar3[5] = uVar11;
    }
    *piVar3 = 0;
    fVar22 = fRam200d62c8;
    fVar21 = (float)(iRam200d62c4 + 1);
    fVar23 = (float)uVar24 * fRam200d62c8;
    piVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar13 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar13) {
        uVar24 = uVar13;
      }
      func_0x0c37ee90(0x200d62b8,uVar24);
      uVar24 = uRam200d62bc;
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
    iVar17 = iRam200d62b8;
    piVar14 = *(int **)(iRam200d62b8 + unaff_r11 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d62c0;
      piRam200d62c0 = piVar14;
      *(undefined4 *)(iVar17 + unaff_r11 * 4) = 0x200d62c0;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar5 = uVar5 & uVar24 - 1;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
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
  func_0x0c0781a8(&stack0x00000018,0x2c6a3946,5);
  _uStack00000024 = &UNK_0c41dd01;
  uStack00000028 = CONCAT31(uStack00000028._1_3_,2);
  func_0x0c0781a8(&stack0x0000002c,0x2c6c9144,6);
  puStack00000038 = &UNK_0c41dd07;
  puStack0000003c = (undefined *)CONCAT31(puStack0000003c._1_3_,2);
  func_0x0c0781a8(&stack0x00000040,0x2c746489,0x11);
  puStack0000004c = &UNK_0c41dd0d;
  puStack00000050 = (undefined *)CONCAT31(puStack00000050._1_3_,2);
  func_0x0c0781a8(&stack0x00000054,0x2c74649b,0x11);
  uStack00000064 = 2;
  puStack00000060 = &UNK_0c41dd13;
  if (uRam200d6370 == 0) {
    pbVar15 = (byte *)&stack0x00000018;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d636c);
    iStack00000010 = 5;
    pbVar15 = (byte *)&stack0x00000018;
    while (piVar3 != (int *)0x0) {
      iStack00000010 = iStack00000010 + -1;
      if (iStack00000010 == 0) {
        pbVar15 = (byte *)&stack0x00000068;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar15);
      piVar3[5] = *(int *)(pbVar15 + 0xc);
      *(byte *)(piVar3 + 6) = pbVar15[0x10];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar24 = uRam200d6370;
      if (uRam200d6370 != 0) {
        uVar19 = uRam200d6370 - 1;
        uVar13 = uRam200d6370 & uVar19;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uRam200d6370 <= uVar5) {
          uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
        }
        piVar9 = *(int **)(iRam200d636c + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar11 = piVar9[1];
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar19;
            }
            else if (uVar24 <= uVar11) {
              uVar11 = uVar11 - uVar24 * (uVar11 / uVar24);
            }
            if (uVar5 != uVar11) break;
            bVar1 = *(byte *)(piVar9 + 2);
            if ((bVar1 & 1) == 0) {
              uVar11 = (uint)(bVar1 >> 1);
            }
            else {
              uVar11 = piVar9[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar3[3];
            }
            if (uVar20 == uVar11) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              iVar17 = (int)piVar3 + 9;
              if ((bVar2 & 1) != 0) {
                iVar17 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar17 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c3a5848;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar17 = func_0x0c06ee02();
                if (iVar17 == 0) goto LAB_0c3a5848;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d6378 + 1);
      fVar21 = (float)uVar24 * fRam200d637c;
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar24 == 0)) {
        if (uVar24 < 3) {
          uVar5 = 0;
        }
        else if ((uVar24 - 1 & uVar24) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar24 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d637c);
        uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar24 < uVar5) {
          uVar24 = uVar5;
        }
        func_0x0c34ff16(0x200d636c,uVar24);
      }
      uVar24 = uRam200d6370;
      uVar5 = piVar3[1];
      uVar19 = uRam200d6370 - 1;
      uVar13 = uRam200d6370 & uVar19;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar19;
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
            uVar5 = uVar5 & uVar19;
          }
          else if (uVar24 <= uVar5) {
            uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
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
      pbVar15 = pbVar15 + 0x14;
      piVar3 = piVar14;
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (pbVar15 == (byte *)&stack0x00000068) {
      do {
        pbVar15 = pbVar15 + -0x14;
        func_0x0c0761d8(pbVar15);
      } while ((uint *)pbVar15 != &stack0x00000018);
      func_0x0c07813e(pbVar15,0x200d6094);
      func_0x0c380c06(pbVar15,0x200d60fc,0x200d5980);
      func_0x0c0761d8(pbVar15);
      func_0x0c07813e(pbVar15,0x200d6094);
      func_0x0c380c06(pbVar15,0x200d62b8,0x200d5980);
      func_0x0c0761d8(pbVar15);
      func_0x0c07813e(pbVar15,0x200d6094);
      func_0x0c380ec0(pbVar15,0x200d636c,0x200d59a0);
      func_0x0c0761d8(pbVar15);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar24 = uRam200d6370;
    if (uRam200d6370 != 0) {
      uVar19 = uRam200d6370 - 1;
      uVar13 = uRam200d6370 & uVar19;
      if (uVar13 == 0) {
        in_stack_00000014 = uVar5 & uVar19;
      }
      else {
        in_stack_00000014 = uVar5;
        if (uRam200d6370 <= uVar5) {
          in_stack_00000014 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
        }
      }
      piVar3 = *(int **)(iRam200d636c + in_stack_00000014 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar13 == 0) {
              uVar11 = uVar11 & uVar19;
            }
            else if (uVar24 <= uVar11) {
              uVar11 = uVar11 - uVar24 * (uVar11 / uVar24);
            }
            if (in_stack_00000014 != uVar11) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar15 + 4);
          }
          if (uVar11 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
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
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c3a5a08;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,pbVar15);
    }
    *piVar3 = 0;
    fVar22 = fRam200d637c;
    fVar21 = (float)(iRam200d6378 + 1);
    fVar23 = (float)uVar24 * fRam200d637c;
    piVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar24 == 0)) {
      if (uVar24 < 3) {
        uVar13 = 0;
      }
      else if ((uVar24 - 1 & uVar24) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar24 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar24 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar24 < uVar13) {
        uVar24 = uVar13;
      }
      func_0x0c34ff16(0x200d636c,uVar24);
      uVar24 = uRam200d6370;
      if ((uRam200d6370 & uRam200d6370 - 1) == 0) {
        in_stack_00000014 = uRam200d6370 - 1 & uVar5;
      }
      else {
        in_stack_00000014 = uVar5;
        if (uRam200d6370 <= uVar5) {
          in_stack_00000014 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
        }
      }
    }
    iVar17 = iRam200d636c;
    piVar14 = *(int **)(iRam200d636c + in_stack_00000014 * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d6374;
      piRam200d6374 = piVar3;
      *(undefined4 *)(iVar17 + in_stack_00000014 * 4) = 0x200d6374;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar5 = uVar5 & uVar24 - 1;
        }
        else if (uVar24 <= uVar5) {
          uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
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
    pbVar15 = pbVar15 + 0x14;
  } while( true );
}


