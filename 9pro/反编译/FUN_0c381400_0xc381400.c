//  @ 0xc381400  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c381400(float param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int *piVar16;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint *puVar17;
  int *unaff_r9;
  uint *puVar18;
  uint *unaff_r10;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float in_s14;
  float in_s15;
  float fVar22;
  float fVar23;
  
  uVar14 = unaff_r7[2];
  piVar16 = (int *)unaff_r7[3];
  if (unaff_r7[4] >> 0x10 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = (int *)(*unaff_r7 >> 9);
  do {
    fVar22 = in_s15 * in_s14;
    unaff_r9[1] = unaff_r8;
    if ((param_1 != fVar22 && param_1 < fVar22 == (NAN(param_1) || NAN(fVar22))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar12 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      uVar12 = (uVar12 ^ 1) + uVar14 * 2;
      fVar22 = (float)func_0x0c488238(param_1 / in_s14,piVar3);
      uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar14 < uVar12) {
        uVar14 = uVar12;
      }
      FUN_0c37ee90(0x200d5b18,uVar14);
      uVar14 = piVar16[1];
      if ((uVar14 & uVar14 - 1) == 0) {
        unaff_r6 = unaff_r8 & uVar14 - 1;
      }
      else {
        unaff_r6 = unaff_r8;
        if (uVar14 <= unaff_r8) {
          unaff_r6 = unaff_r8 - uVar14 * (unaff_r8 / uVar14);
        }
      }
    }
    iVar8 = *piVar16;
    piVar3 = *(int **)(iVar8 + unaff_r6 * 4);
    if (piVar3 == (int *)0x0) {
      iVar13 = piVar16[2];
      piVar16[2] = (int)unaff_r9;
      *unaff_r9 = iVar13;
      *(undefined4 *)(iVar8 + unaff_r6 * 4) = 0x200d5b20;
      if (*unaff_r9 != 0) {
        uVar12 = *(uint *)(*unaff_r9 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar12 = uVar12 & uVar14 - 1;
        }
        else if (uVar14 <= uVar12) {
          uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
        }
        *(int **)(*piVar16 + uVar12 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar3;
      *piVar3 = (int)unaff_r9;
    }
    piVar16[3] = piVar16[3] + 1;
    while( true ) {
      puVar17 = unaff_r10;
      unaff_r10 = puVar17 + 4;
      if (puVar17 == (uint *)0x28) {
        uRam00000028 = 0x2746;
        puRam0000002c = &UNK_0c3fcfb5;
        uRam00000018 = 0x2745;
        puRam00000030 = &UNK_0c3fd071;
        puRam00000038 = (undefined *)0x2711;
        puRam0000003c = &UNK_0c3ff3e3;
        puRam0000001c = &UNK_0c3fcfa3;
        puRam00000040 = &UNK_0c3fc8b3;
        uRam00000048 = 0x2724;
        puRam0000004c = &UNK_0c3fcfc7;
        puRam00000020 = &UNK_0c3fd021;
        puRam00000050 = &UNK_0c3fd0c1;
        uRam00000058 = 0x2725;
        puRam0000005c = &UNK_0c3fcfd9;
        puRam00000024 = (undefined *)CONCAT31(puRam00000024._1_3_,2);
        puRam00000060 = &UNK_0c3fd111;
        uRam00000068 = 0x2748;
        uRam00000034 = 2;
        puRam0000006c = &UNK_0c3fcfeb;
        uRam00000044 = 2;
        puRam00000070 = &UNK_0c3fd161;
        uRam00000078 = 0x272f;
        uRam00000054 = 2;
        puRam0000007c = &UNK_0c3fcffd;
        uRam00000064 = 2;
        puRam00000080 = &UNK_0c3fd1b1;
        uRam00000088 = 0x273f;
        uRam00000074 = 2;
        puRam0000008c = &UNK_0c3ff3f5;
        uRam00000084 = 2;
        puRam00000090 = &UNK_0c3fc903;
        uRam00000094 = 2;
        uRam00000098 = 0x274b;
        puRam0000009c = &UNK_0c3fd00f;
        uRam000000a4 = 2;
        puRam000000a0 = &UNK_0c3fc953;
        uRam000000a8 = 0x2769;
        uRam000000b4 = 2;
        puRam000000ac = &UNK_0c3fc791;
        puRam000000b0 = &UNK_0c3fc821;
        if (uRam200d5ba4 != 0) {
          piVar16 = (int *)func_0x0c34d40c(0x200d5ba0);
          puRam00000010 = (uint *)0xb;
          puVar17 = (uint *)0x18;
          goto LAB_0c381346;
        }
        puVar17 = (uint *)0x18;
        goto LAB_0c38174a;
      }
      uVar14 = piVar16[1];
      unaff_r8 = *puVar17;
      if (uVar14 == 0) break;
      uVar12 = uVar14 - 1;
      if ((uVar14 & uVar12) == 0) {
        unaff_r6 = unaff_r8 & uVar12;
      }
      else {
        unaff_r6 = unaff_r8;
        if (uVar14 <= unaff_r8) {
          unaff_r6 = unaff_r8 - uVar14 * (unaff_r8 / uVar14);
        }
      }
      piVar3 = *(int **)(*piVar16 + unaff_r6 * 4);
      if (piVar3 == (int *)0x0) break;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c3814bc;
        uVar19 = piVar3[1];
        if (unaff_r8 != uVar19) {
          if ((uVar14 & uVar12) == 0) {
            uVar19 = uVar19 & uVar12;
          }
          else if (uVar14 <= uVar19) {
            uVar19 = uVar19 - uVar14 * (uVar19 / uVar14);
          }
          if (unaff_r6 != uVar19) goto LAB_0c3814bc;
        }
        if (unaff_r8 == piVar3[2]) break;
        piVar3 = (int *)*piVar3;
      }
    }
LAB_0c3814bc:
    puRam00000010 = puVar17;
    unaff_r9 = (int *)func_0x0c4916d8(0x18);
    piVar3 = unaff_r9;
    if (unaff_r9 + 2 != (int *)0x0) {
      piVar3 = (int *)*puRam00000010;
      uVar12 = puRam00000010[1];
      uVar19 = puRam00000010[2];
      uVar10 = puRam00000010[3];
      unaff_r9[2] = (int)piVar3;
      unaff_r9[3] = uVar12;
      unaff_r9[4] = uVar19;
      unaff_r9[5] = uVar10;
    }
    *unaff_r9 = 0;
    in_s14 = (float)piVar16[4];
    in_s15 = (float)uVar14;
    param_1 = (float)(piVar16[3] + 1);
  } while( true );
LAB_0c381346:
  if (piVar16 == (int *)0x0) goto LAB_0c381356;
  puRam00000010 = (uint *)((int)puRam00000010 + -1);
  if (puRam00000010 == (uint *)0x0) {
    puVar17 = (uint *)0xb8;
    goto LAB_0c381356;
  }
  uVar12 = *puVar17;
  piVar16[2] = uVar12;
  uVar14 = puVar17[2];
  piVar16[3] = puVar17[1];
  piVar16[4] = uVar14;
  uVar14 = puVar17[3];
  piVar16[1] = uVar12;
  *(char *)(piVar16 + 5) = (char)uVar14;
  piRam0000000c = (int *)*piVar16;
  if (uRam200d5ba4 != 0) {
    uVar14 = uRam200d5ba4 - 1;
    if ((uRam200d5ba4 & uVar14) == 0) {
      uVar12 = uVar12 & uVar14;
    }
    else if (uRam200d5ba4 <= uVar12) {
      uVar12 = uVar12 - uRam200d5ba4 * (uVar12 / uRam200d5ba4);
    }
    piVar3 = *(int **)(iRam200d5ba0 + uVar12 * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar19 = piVar3[1];
        if ((uRam200d5ba4 & uVar14) == 0) {
          uVar19 = uVar19 & uVar14;
        }
        else if (uRam200d5ba4 <= uVar19) {
          uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
        }
        if (uVar12 != uVar19) break;
        if (piVar3[2] == piVar16[2]) goto LAB_0c381612;
      }
    }
  }
  fVar22 = (float)(iRam200d5bac + 1);
  fVar21 = (float)uRam200d5ba4 * fRam200d5bb0;
  if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uRam200d5ba4 == 0))
  {
    if (uRam200d5ba4 < 3) {
      uVar14 = 0;
    }
    else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar12 = (uVar14 ^ 1) + uRam200d5ba4 * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5bb0);
    uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar14 < uVar12) {
      uVar14 = uVar12;
    }
    FUN_0c37ee90(0x200d5ba0,uVar14);
  }
  uVar14 = uRam200d5ba4;
  uVar19 = piVar16[1];
  uVar12 = uRam200d5ba4 - 1;
  uVar10 = uRam200d5ba4 & uVar12;
  if (uVar10 == 0) {
    uVar19 = uVar19 & uVar12;
  }
  else if (uRam200d5ba4 <= uVar19) {
    uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
  }
  piVar3 = *(int **)(iRam200d5ba0 + uVar19 * 4);
  if (piVar3 == (int *)0x0) {
    *piVar16 = (int)piRam200d5ba8;
    piRam200d5ba8 = piVar16;
    *(undefined4 *)(iRam200d5ba0 + uVar19 * 4) = 0x200d5ba8;
    if (*piVar16 != 0) {
      uVar19 = *(uint *)(*piVar16 + 4);
      if (uVar10 == 0) {
        uVar19 = uVar19 & uVar12;
      }
      else if (uVar14 <= uVar19) {
        uVar19 = uVar19 - uVar14 * (uVar19 / uVar14);
      }
      *(int **)(iRam200d5ba0 + uVar19 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar3;
    *piVar3 = (int)piVar16;
  }
  iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
  puVar17 = puVar17 + 4;
  piVar16 = piRam0000000c;
  goto LAB_0c381346;
LAB_0c381356:
  func_0x0c422c70(piVar16);
LAB_0c38174a:
  puVar18 = puVar17;
  uVar14 = uRam200d5ba4;
  if (puVar18 != (uint *)0xb8) {
    uVar12 = *puVar18;
    puVar17 = puVar18 + 4;
    if (uRam200d5ba4 != 0) {
      uVar19 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar19) == 0) {
        unaff_r11 = uVar12 & uVar19;
      }
      else {
        unaff_r11 = uVar12;
        if (uRam200d5ba4 <= uVar12) {
          unaff_r11 = uVar12 - uRam200d5ba4 * (uVar12 / uRam200d5ba4);
        }
      }
      piVar16 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar10 = piVar16[1];
          if (uVar12 != uVar10) {
            if ((uRam200d5ba4 & uVar19) == 0) {
              uVar10 = uVar10 & uVar19;
            }
            else if (uRam200d5ba4 <= uVar10) {
              uVar10 = uVar10 - uRam200d5ba4 * (uVar10 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar10) break;
          }
          if (uVar12 == piVar16[2]) goto LAB_0c38174a;
        }
      }
    }
    puRam00000010 = puVar18;
    piVar16 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar16 + 2) != (uint *)0x0) {
      uVar19 = puRam00000010[1];
      uVar10 = puRam00000010[2];
      uVar20 = puRam00000010[3];
      piVar16[2] = *puRam00000010;
      piVar16[3] = uVar19;
      piVar16[4] = uVar10;
      piVar16[5] = uVar20;
    }
    *piVar16 = 0;
    fVar22 = fRam200d5bb0;
    fVar21 = (float)(iRam200d5bac + 1);
    fVar23 = (float)uVar14 * fRam200d5bb0;
    piVar16[1] = uVar12;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar19 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar14 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar14 < uVar19) {
        uVar14 = uVar19;
      }
      FUN_0c37ee90(0x200d5ba0,uVar14);
      uVar14 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar12 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar12;
        if (uRam200d5ba4 <= uVar12) {
          unaff_r11 = uVar12 - uRam200d5ba4 * (uVar12 / uRam200d5ba4);
        }
      }
    }
    iVar8 = iRam200d5ba0;
    piVar3 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
    if (piVar3 == (int *)0x0) {
      piVar3 = piVar16;
      *piVar16 = (int)piRam200d5ba8;
      piRam200d5ba8 = piVar3;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar16 != 0) {
        uVar12 = *(uint *)(*piVar16 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar12 = uVar12 & uVar14 - 1;
        }
        else if (uVar14 <= uVar12) {
          uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
        }
        *(int **)(iRam200d5ba0 + uVar12 * 4) = piVar16;
      }
    }
    else {
      *piVar16 = *piVar3;
      *piVar3 = (int)piVar16;
    }
    iRam200d5bac = iRam200d5bac + 1;
    goto LAB_0c38174a;
  }
  func_0x0c0781a8(0x18,0x2c73eee0,0x14);
  puRam00000024 = &UNK_0c3fe0d9;
  uRam00000028 = CONCAT31(uRam00000028._1_3_,2);
  func_0x0c0781a8(0x2c,0x2c73eef5,0x13);
  puRam00000038 = &UNK_0c3fc125;
  puRam0000003c = (undefined *)CONCAT31(puRam0000003c._1_3_,2);
  func_0x0c0781a8(0x40,0x2c73ef09,0x12);
  puRam0000004c = &UNK_0c3fe129;
  puRam00000050 = (undefined *)CONCAT31(puRam00000050._1_3_,2);
  func_0x0c0781a8(0x54,0x2c73ef1c,0x11);
  uRam00000064 = 2;
  puRam00000060 = &UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    pbVar15 = (byte *)0x18;
  }
  else {
    piVar16 = (int *)func_0x0c34d40c(0x200d5bdc);
    puRam00000010 = (uint *)0x5;
    pbVar15 = (byte *)0x18;
    while (piVar16 != (int *)0x0) {
      puRam00000010 = (uint *)((int)puRam00000010 + -1);
      if (puRam00000010 == (uint *)0x0) {
        pbVar15 = (byte *)0x68;
        break;
      }
      pbVar5 = (byte *)(piVar16 + 2);
      func_0x0c477d7a(pbVar5,pbVar15);
      piVar16[5] = *(int *)(pbVar15 + 0xc);
      *(byte *)(piVar16 + 6) = pbVar15[0x10];
      piRam0000000c = (int *)*piVar16;
      uVar12 = func_0x0c434d3e(pbVar5);
      piVar16[1] = uVar12;
      uVar14 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar19 = uRam200d5be0 - 1;
        uRam00000008 = uRam200d5be0 & uVar19;
        if (uRam00000008 == 0) {
          uVar12 = uVar12 & uVar19;
        }
        else if (uRam200d5be0 <= uVar12) {
          uVar12 = uVar12 - uRam200d5be0 * (uVar12 / uRam200d5be0);
        }
        piVar3 = *(int **)(iRam200d5bdc + uVar12 * 4);
        if (piVar3 != (int *)0x0) {
          iRam00000004 = (int)piVar16 + 9;
          for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar10 = piVar3[1];
            if (uRam00000008 == 0) {
              uVar10 = uVar10 & uVar19;
            }
            else if (uVar14 <= uVar10) {
              uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
            }
            if (uVar12 != uVar10) break;
            bVar1 = *(byte *)(piVar3 + 2);
            if ((bVar1 & 1) == 0) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            else {
              uVar10 = piVar3[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar16[3];
            }
            if (uVar20 == uVar10) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar3 + 9);
              }
              else {
                pcVar4 = (char *)piVar3[4];
              }
              iVar8 = iRam00000004;
              if ((bVar2 & 1) != 0) {
                iVar8 = piVar16[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar8 + -1);
                pcVar9 = pcVar4 + uVar10;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c381a04;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar4 != *pcVar6) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                uRam00000000 = uVar19;
                iVar8 = func_0x0c06ee02();
                uVar19 = uRam00000000;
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
          uVar12 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar12 = 1;
        }
        else {
          uVar12 = 0;
        }
        uVar12 = (uVar12 ^ 1) + uVar14 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5bec);
        uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar14 < uVar12) {
          uVar14 = uVar12;
        }
        func_0x0c34ff16(0x200d5bdc,uVar14);
      }
      uVar14 = uRam200d5be0;
      uVar12 = piVar16[1];
      uVar10 = uRam200d5be0 - 1;
      uVar19 = uRam200d5be0 & uVar10;
      if (uVar19 == 0) {
        uVar12 = uVar12 & uVar10;
      }
      else if (uRam200d5be0 <= uVar12) {
        uVar12 = uVar12 - uRam200d5be0 * (uVar12 / uRam200d5be0);
      }
      piVar3 = *(int **)(iRam200d5bdc + uVar12 * 4);
      if (piVar3 == (int *)0x0) {
        *piVar16 = (int)piRam200d5be4;
        piRam200d5be4 = piVar16;
        *(undefined4 *)(iRam200d5bdc + uVar12 * 4) = 0x200d5be4;
        if (*piVar16 != 0) {
          uVar12 = *(uint *)(*piVar16 + 4);
          if (uVar19 == 0) {
            uVar12 = uVar12 & uVar10;
          }
          else if (uVar14 <= uVar12) {
            uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
          }
          *(int **)(iRam200d5bdc + uVar12 * 4) = piVar16;
        }
      }
      else {
        *piVar16 = *piVar3;
        *piVar3 = (int)piVar16;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      pbVar15 = pbVar15 + 0x14;
      piVar16 = piRam0000000c;
    }
    func_0x0c434d1e(piVar16);
  }
  do {
    if (pbVar15 == (byte *)0x68) {
      iVar8 = 0x68;
      do {
        iVar8 = iVar8 + -0x14;
        func_0x0c0761d8(iVar8);
      } while (iVar8 != 0x18);
      func_0x0c07813e(0x18,0x200d5ad0);
      FUN_0c380c06(0x18,0x200d5b18,0x200d5980);
      func_0x0c0761d8(0x18);
      func_0x0c07813e(0x18,0x200d5ad0);
      FUN_0c380c06(0x18,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(0x18);
      func_0x0c07813e(0x18,0x200d5ad0);
      FUN_0c380ec0(0x18,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(0x18);
      return;
    }
    uVar12 = func_0x0c434d3e(pbVar15);
    uVar14 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar19 = uRam200d5be0 - 1;
      puRam00000010 = (uint *)(uRam200d5be0 & uVar19);
      if (puRam00000010 == (uint *)0x0) {
        uRam00000014 = uVar12 & uVar19;
      }
      else {
        uRam00000014 = uVar12;
        if (uRam200d5be0 <= uVar12) {
          uRam00000014 = uVar12 - uRam200d5be0 * (uVar12 / uRam200d5be0);
        }
      }
      piVar16 = *(int **)(iRam200d5bdc + uRam00000014 * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar10 = piVar16[1];
          if (uVar12 != uVar10) {
            if (puRam00000010 == (uint *)0x0) {
              uVar10 = uVar10 & uVar19;
            }
            else if (uVar14 <= uVar10) {
              uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
            }
            if (uRam00000014 != uVar10) break;
          }
          bVar1 = *(byte *)(piVar16 + 2);
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
          }
          else {
            uVar10 = piVar16[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar15 + 4);
          }
          if (uVar10 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar5 = (byte *)piVar16[4];
            }
            pbVar7 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar11 = pbVar5 + uVar10;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c381bc4;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    piVar16 = (int *)func_0x0c4916d8(0x1c);
    if (piVar16 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar16 + 2,pbVar15);
    }
    *piVar16 = 0;
    fVar22 = fRam200d5bec;
    fVar21 = (float)(iRam200d5be8 + 1);
    fVar23 = (float)uVar14 * fRam200d5bec;
    piVar16[1] = uVar12;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar19 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar14 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar14 < uVar19) {
        uVar14 = uVar19;
      }
      func_0x0c34ff16(0x200d5bdc,uVar14);
      uVar14 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uRam00000014 = uRam200d5be0 - 1 & uVar12;
      }
      else {
        uRam00000014 = uVar12;
        if (uRam200d5be0 <= uVar12) {
          uRam00000014 = uVar12 - uRam200d5be0 * (uVar12 / uRam200d5be0);
        }
      }
    }
    iVar8 = iRam200d5bdc;
    piVar3 = *(int **)(iRam200d5bdc + uRam00000014 * 4);
    if (piVar3 == (int *)0x0) {
      *piVar16 = (int)piRam200d5be4;
      piRam200d5be4 = piVar16;
      *(undefined4 *)(iVar8 + uRam00000014 * 4) = 0x200d5be4;
      if (*piVar16 != 0) {
        uVar12 = *(uint *)(*piVar16 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar12 = uVar12 & uVar14 - 1;
        }
        else if (uVar14 <= uVar12) {
          uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
        }
        *(int **)(iRam200d5bdc + uVar12 * 4) = piVar16;
      }
    }
    else {
      *piVar16 = *piVar3;
      *piVar3 = (int)piVar16;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    pbVar15 = pbVar15 + 0x14;
  } while( true );
}


