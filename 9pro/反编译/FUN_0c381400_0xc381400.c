// FUN_0c381400 @ 0xc381400  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c381400(float param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  int *piVar17;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint *puVar18;
  int *unaff_r9;
  uint *puVar19;
  uint *unaff_r10;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float in_s14;
  float in_s15;
  float fVar23;
  float fVar24;
  
  uVar15 = unaff_r7[2];
  piVar17 = (int *)unaff_r7[3];
  if (unaff_r7[4] >> 0x10 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar4 = (int *)(*unaff_r7 >> 9);
  do {
    fVar23 = in_s15 * in_s14;
    unaff_r9[1] = unaff_r8;
    if ((param_1 != fVar23 && param_1 < fVar23 == (NAN(param_1) || NAN(fVar23))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar13 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar15 * 2;
      fVar23 = (float)FUN_0c488238(param_1 / in_s14,piVar4);
      uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar15 < uVar13) {
        uVar15 = uVar13;
      }
      FUN_0c37ee90(0x200d5b18,uVar15);
      uVar15 = piVar17[1];
      if ((uVar15 & uVar15 - 1) == 0) {
        unaff_r6 = unaff_r8 & uVar15 - 1;
      }
      else {
        unaff_r6 = unaff_r8;
        if (uVar15 <= unaff_r8) {
          unaff_r6 = unaff_r8 - uVar15 * (unaff_r8 / uVar15);
        }
      }
    }
    iVar9 = *piVar17;
    piVar4 = *(int **)(iVar9 + unaff_r6 * 4);
    if (piVar4 == (int *)0x0) {
      iVar14 = piVar17[2];
      piVar17[2] = (int)unaff_r9;
      *unaff_r9 = iVar14;
      *(undefined4 *)(iVar9 + unaff_r6 * 4) = 0x200d5b20;
      if (*unaff_r9 != 0) {
        uVar13 = *(uint *)(*unaff_r9 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar13 = uVar13 & uVar15 - 1;
        }
        else if (uVar15 <= uVar13) {
          uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
        }
        *(int **)(*piVar17 + uVar13 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar4;
      *piVar4 = (int)unaff_r9;
    }
    piVar17[3] = piVar17[3] + 1;
    while( true ) {
      puVar18 = unaff_r10;
      unaff_r10 = puVar18 + 4;
      if (puVar18 == (uint *)0x28) {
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
        uRam00000020 = _FUN_0c381420;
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
        uRam00000080 = _FUN_0c38143c;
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
          piVar17 = (int *)columnReverse(0x200d5ba0);
          puRam00000010 = (uint *)0xb;
          puVar18 = (uint *)0x18;
          goto LAB_0c381346;
        }
        puVar18 = (uint *)0x18;
        goto LAB_0c38174a;
      }
      uVar15 = piVar17[1];
      unaff_r8 = *puVar18;
      if (uVar15 == 0) break;
      uVar13 = uVar15 - 1;
      if ((uVar15 & uVar13) == 0) {
        unaff_r6 = unaff_r8 & uVar13;
      }
      else {
        unaff_r6 = unaff_r8;
        if (uVar15 <= unaff_r8) {
          unaff_r6 = unaff_r8 - uVar15 * (unaff_r8 / uVar15);
        }
      }
      piVar4 = *(int **)(*piVar17 + unaff_r6 * 4);
      if (piVar4 == (int *)0x0) break;
      piVar4 = (int *)*piVar4;
      while( true ) {
        if (piVar4 == (int *)0x0) goto LAB_0c3814bc;
        uVar20 = piVar4[1];
        if (unaff_r8 != uVar20) {
          if ((uVar15 & uVar13) == 0) {
            uVar20 = uVar20 & uVar13;
          }
          else if (uVar15 <= uVar20) {
            uVar20 = uVar20 - uVar15 * (uVar20 / uVar15);
          }
          if (unaff_r6 != uVar20) goto LAB_0c3814bc;
        }
        if (unaff_r8 == piVar4[2]) break;
        piVar4 = (int *)*piVar4;
      }
    }
LAB_0c3814bc:
    puRam00000010 = puVar18;
    unaff_r9 = (int *)FUN_0c4916d8(0x18);
    piVar4 = unaff_r9;
    if (unaff_r9 + 2 != (int *)0x0) {
      piVar4 = (int *)*puRam00000010;
      uVar13 = puRam00000010[1];
      uVar20 = puRam00000010[2];
      uVar11 = puRam00000010[3];
      unaff_r9[2] = (int)piVar4;
      unaff_r9[3] = uVar13;
      unaff_r9[4] = uVar20;
      unaff_r9[5] = uVar11;
    }
    *unaff_r9 = 0;
    in_s14 = (float)piVar17[4];
    in_s15 = (float)uVar15;
    param_1 = (float)(piVar17[3] + 1);
  } while( true );
LAB_0c381346:
  if (piVar17 == (int *)0x0) goto LAB_0c381356;
  puRam00000010 = (uint *)((int)puRam00000010 + -1);
  if (puRam00000010 == (uint *)0x0) {
    puVar18 = (uint *)0xb8;
    goto LAB_0c381356;
  }
  uVar13 = *puVar18;
  piVar17[2] = uVar13;
  uVar15 = puVar18[2];
  piVar17[3] = puVar18[1];
  piVar17[4] = uVar15;
  uVar15 = puVar18[3];
  piVar17[1] = uVar13;
  *(char *)(piVar17 + 5) = (char)uVar15;
  piRam0000000c = (int *)*piVar17;
  if (uRam200d5ba4 != 0) {
    uVar15 = uRam200d5ba4 - 1;
    if ((uRam200d5ba4 & uVar15) == 0) {
      uVar13 = uVar13 & uVar15;
    }
    else if (uRam200d5ba4 <= uVar13) {
      uVar13 = uVar13 - uRam200d5ba4 * (uVar13 / uRam200d5ba4);
    }
    piVar4 = *(int **)(iRam200d5ba0 + uVar13 * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar20 = piVar4[1];
        if ((uRam200d5ba4 & uVar15) == 0) {
          uVar20 = uVar20 & uVar15;
        }
        else if (uRam200d5ba4 <= uVar20) {
          uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
        }
        if (uVar13 != uVar20) break;
        if (piVar4[2] == piVar17[2]) goto LAB_0c381612;
      }
    }
  }
  fVar23 = (float)(iRam200d5bac + 1);
  fVar22 = (float)uRam200d5ba4 * fRam200d5bb0;
  if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uRam200d5ba4 == 0))
  {
    if (uRam200d5ba4 < 3) {
      uVar15 = 0;
    }
    else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar13 = (uVar15 ^ 1) + uRam200d5ba4 * 2;
    fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bb0);
    uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar15 < uVar13) {
      uVar15 = uVar13;
    }
    FUN_0c37ee90(0x200d5ba0,uVar15);
  }
  uVar15 = uRam200d5ba4;
  uVar20 = piVar17[1];
  uVar13 = uRam200d5ba4 - 1;
  uVar11 = uRam200d5ba4 & uVar13;
  if (uVar11 == 0) {
    uVar20 = uVar20 & uVar13;
  }
  else if (uRam200d5ba4 <= uVar20) {
    uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
  }
  piVar4 = *(int **)(iRam200d5ba0 + uVar20 * 4);
  if (piVar4 == (int *)0x0) {
    *piVar17 = (int)piRam200d5ba8;
    piRam200d5ba8 = piVar17;
    *(undefined4 *)(iRam200d5ba0 + uVar20 * 4) = 0x200d5ba8;
    if (*piVar17 != 0) {
      uVar20 = *(uint *)(*piVar17 + 4);
      if (uVar11 == 0) {
        uVar20 = uVar20 & uVar13;
      }
      else if (uVar15 <= uVar20) {
        uVar20 = uVar20 - uVar15 * (uVar20 / uVar15);
      }
      *(int **)(iRam200d5ba0 + uVar20 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar4;
    *piVar4 = (int)piVar17;
  }
  iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
  puVar18 = puVar18 + 4;
  piVar17 = piRam0000000c;
  goto LAB_0c381346;
LAB_0c381356:
  FUN_0c422c70(piVar17);
LAB_0c38174a:
  puVar19 = puVar18;
  uVar15 = uRam200d5ba4;
  if (puVar19 != (uint *)0xb8) {
    uVar13 = *puVar19;
    puVar18 = puVar19 + 4;
    if (uRam200d5ba4 != 0) {
      uVar20 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar20) == 0) {
        unaff_r11 = uVar13 & uVar20;
      }
      else {
        unaff_r11 = uVar13;
        if (uRam200d5ba4 <= uVar13) {
          unaff_r11 = uVar13 - uRam200d5ba4 * (uVar13 / uRam200d5ba4);
        }
      }
      piVar17 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar11 = piVar17[1];
          if (uVar13 != uVar11) {
            if ((uRam200d5ba4 & uVar20) == 0) {
              uVar11 = uVar11 & uVar20;
            }
            else if (uRam200d5ba4 <= uVar11) {
              uVar11 = uVar11 - uRam200d5ba4 * (uVar11 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar11) break;
          }
          if (uVar13 == piVar17[2]) goto LAB_0c38174a;
        }
      }
    }
    puRam00000010 = puVar19;
    piVar17 = (int *)FUN_0c4916d8(0x18);
    if ((uint *)(piVar17 + 2) != (uint *)0x0) {
      uVar20 = puRam00000010[1];
      uVar11 = puRam00000010[2];
      uVar21 = puRam00000010[3];
      piVar17[2] = *puRam00000010;
      piVar17[3] = uVar20;
      piVar17[4] = uVar11;
      piVar17[5] = uVar21;
    }
    *piVar17 = 0;
    fVar23 = fRam200d5bb0;
    fVar22 = (float)(iRam200d5bac + 1);
    fVar24 = (float)uVar15 * fRam200d5bb0;
    piVar17[1] = uVar13;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar20 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar15 * 2;
      fVar23 = (float)FUN_0c488238(fVar22 / fVar23);
      uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar15 < uVar20) {
        uVar15 = uVar20;
      }
      FUN_0c37ee90(0x200d5ba0,uVar15);
      uVar15 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar13 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar13;
        if (uRam200d5ba4 <= uVar13) {
          unaff_r11 = uVar13 - uRam200d5ba4 * (uVar13 / uRam200d5ba4);
        }
      }
    }
    iVar9 = iRam200d5ba0;
    piVar4 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
    if (piVar4 == (int *)0x0) {
      piVar4 = piVar17;
      *piVar17 = (int)piRam200d5ba8;
      piRam200d5ba8 = piVar4;
      *(undefined4 *)(iVar9 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar17 != 0) {
        uVar13 = *(uint *)(*piVar17 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar13 = uVar13 & uVar15 - 1;
        }
        else if (uVar15 <= uVar13) {
          uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
        }
        *(int **)(iRam200d5ba0 + uVar13 * 4) = piVar17;
      }
    }
    else {
      *piVar17 = *piVar4;
      *piVar4 = (int)piVar17;
    }
    iRam200d5bac = iRam200d5bac + 1;
    goto LAB_0c38174a;
  }
  FUN_0c0781a8(0x18,0x2c73eee0,0x14);
  puRam00000024 = &UNK_0c3fe0d9;
  uRam00000028 = CONCAT31(uRam00000028._1_3_,2);
  FUN_0c0781a8(0x2c,0x2c73eef5,0x13);
  puRam00000038 = &UNK_0c3fc125;
  puRam0000003c = (undefined *)CONCAT31(puRam0000003c._1_3_,2);
  FUN_0c0781a8(0x40,0x2c73ef09,0x12);
  puRam0000004c = &UNK_0c3fe129;
  puRam00000050 = (undefined *)CONCAT31(puRam00000050._1_3_,2);
  FUN_0c0781a8(0x54,0x2c73ef1c,0x11);
  uRam00000064 = 2;
  puRam00000060 = &UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    pbVar16 = (byte *)0x18;
  }
  else {
    piVar17 = (int *)columnReverse(0x200d5bdc);
    puRam00000010 = (uint *)0x5;
    pbVar16 = (byte *)0x18;
    while (piVar17 != (int *)0x0) {
      puRam00000010 = (uint *)((int)puRam00000010 + -1);
      if (puRam00000010 == (uint *)0x0) {
        pbVar16 = (byte *)0x68;
        break;
      }
      pbVar6 = (byte *)(piVar17 + 2);
      FUN_0c477d7a(pbVar6,pbVar16);
      piVar17[5] = *(int *)(pbVar16 + 0xc);
      *(byte *)(piVar17 + 6) = pbVar16[0x10];
      piRam0000000c = (int *)*piVar17;
      uVar13 = FUN_0c434d3e(pbVar6);
      piVar17[1] = uVar13;
      uVar15 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar20 = uRam200d5be0 - 1;
        uRam00000008 = uRam200d5be0 & uVar20;
        if (uRam00000008 == 0) {
          uVar13 = uVar13 & uVar20;
        }
        else if (uRam200d5be0 <= uVar13) {
          uVar13 = uVar13 - uRam200d5be0 * (uVar13 / uRam200d5be0);
        }
        piVar4 = *(int **)(iRam200d5bdc + uVar13 * 4);
        if (piVar4 != (int *)0x0) {
          iRam00000004 = (int)piVar17 + 9;
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar11 = piVar4[1];
            if (uRam00000008 == 0) {
              uVar11 = uVar11 & uVar20;
            }
            else if (uVar15 <= uVar11) {
              uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
            }
            if (uVar13 != uVar11) break;
            bVar1 = *(byte *)(piVar4 + 2);
            if ((bVar1 & 1) == 0) {
              uVar11 = (uint)(bVar1 >> 1);
            }
            else {
              uVar11 = piVar4[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar21 = (uint)(bVar2 >> 1);
            }
            else {
              uVar21 = piVar17[3];
            }
            if (uVar21 == uVar11) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar4 + 9);
              }
              else {
                pcVar5 = (char *)piVar4[4];
              }
              iVar9 = iRam00000004;
              if ((bVar2 & 1) != 0) {
                iVar9 = piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar9 + -1);
                pcVar10 = pcVar5 + uVar11;
                while( true ) {
                  if (pcVar5 == pcVar10) goto LAB_0c381a04;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar5 != *pcVar7) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                uRam00000000 = uVar20;
                iVar9 = FUN_0c06ee02();
                uVar20 = uRam00000000;
                if (iVar9 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5be8 + 1);
      fVar22 = (float)uVar15 * fRam200d5bec;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar15 == 0)) {
        if (uVar15 < 3) {
          uVar13 = 0;
        }
        else if ((uVar15 - 1 & uVar15) == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = 0;
        }
        uVar13 = (uVar13 ^ 1) + uVar15 * 2;
        fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bec);
        uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar15 < uVar13) {
          uVar15 = uVar13;
        }
        FUN_0c34ff16(0x200d5bdc,uVar15);
      }
      uVar15 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar13 = piVar17[1];
      uVar11 = uRam200d5be0 - 1;
      uVar20 = uRam200d5be0 & uVar11;
      if (uVar20 == 0) {
        uVar13 = uVar13 & uVar11;
      }
      else if (uRam200d5be0 <= uVar13) {
        uVar13 = uVar13 - uRam200d5be0 * (uVar13 / uRam200d5be0);
      }
      piVar4 = *(int **)(iRam200d5bdc + uVar13 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar17 = (int)piRam200d5be4;
        piRam200d5be4 = piVar17;
        *(undefined4 *)(iRam200d5bdc + uVar13 * 4) = uVar3;
        if (*piVar17 != 0) {
          uVar13 = *(uint *)(*piVar17 + 4);
          if (uVar20 == 0) {
            uVar13 = uVar13 & uVar11;
          }
          else if (uVar15 <= uVar13) {
            uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
          }
          *(int **)(iRam200d5bdc + uVar13 * 4) = piVar17;
        }
      }
      else {
        *piVar17 = *piVar4;
        *piVar4 = (int)piVar17;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      pbVar16 = pbVar16 + 0x14;
      piVar17 = piRam0000000c;
    }
    FUN_0c434d1e(piVar17);
  }
  do {
    if (pbVar16 == (byte *)0x68) {
      iVar9 = 0x68;
      do {
        iVar9 = iVar9 + -0x14;
        FUN_0c0761d8(iVar9);
      } while (iVar9 != 0x18);
      FUN_0c07813e(0x18,0x200d5ad0);
      FUN_0c380c06(0x18,0x200d5b18,0x200d5980);
      FUN_0c0761d8(0x18);
      FUN_0c07813e(0x18,0x200d5ad0);
      FUN_0c380c06(0x18,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(0x18);
      FUN_0c07813e(0x18,0x200d5ad0);
      FUN_0c380ec0(0x18,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(0x18);
      return;
    }
    uVar13 = FUN_0c434d3e(pbVar16);
    uVar15 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      puRam00000010 = (uint *)(uRam200d5be0 & uVar20);
      if (puRam00000010 == (uint *)0x0) {
        uRam00000014 = uVar13 & uVar20;
      }
      else {
        uRam00000014 = uVar13;
        if (uRam200d5be0 <= uVar13) {
          uRam00000014 = uVar13 - uRam200d5be0 * (uVar13 / uRam200d5be0);
        }
      }
      piVar17 = *(int **)(iRam200d5bdc + uRam00000014 * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar11 = piVar17[1];
          if (uVar13 != uVar11) {
            if (puRam00000010 == (uint *)0x0) {
              uVar11 = uVar11 & uVar20;
            }
            else if (uVar15 <= uVar11) {
              uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
            }
            if (uRam00000014 != uVar11) break;
          }
          bVar1 = *(byte *)(piVar17 + 2);
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          else {
            uVar11 = piVar17[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar21 = (uint)(bVar2 >> 1);
          }
          else {
            uVar21 = *(uint *)(pbVar16 + 4);
          }
          if (uVar11 == uVar21) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar8 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c381bc4;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = FUN_0c06ee02();
              if (iVar9 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    piVar17 = (int *)FUN_0c4916d8(0x1c);
    if (piVar17 + 2 != (int *)0x0) {
      FUN_0c47257c(piVar17 + 2,pbVar16);
    }
    *piVar17 = 0;
    fVar23 = fRam200d5bec;
    fVar22 = (float)(iRam200d5be8 + 1);
    fVar24 = (float)uVar15 * fRam200d5bec;
    piVar17[1] = uVar13;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar20 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar15 * 2;
      fVar23 = (float)FUN_0c488238(fVar22 / fVar23);
      uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar15 < uVar20) {
        uVar15 = uVar20;
      }
      FUN_0c34ff16(0x200d5bdc,uVar15);
      uVar15 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uRam00000014 = uRam200d5be0 - 1 & uVar13;
      }
      else {
        uRam00000014 = uVar13;
        if (uRam200d5be0 <= uVar13) {
          uRam00000014 = uVar13 - uRam200d5be0 * (uVar13 / uRam200d5be0);
        }
      }
    }
    iVar9 = iRam200d5bdc;
    piVar4 = *(int **)(iRam200d5bdc + uRam00000014 * 4);
    if (piVar4 == (int *)0x0) {
      *piVar17 = (int)piRam200d5be4;
      piRam200d5be4 = piVar17;
      *(undefined4 *)(iVar9 + uRam00000014 * 4) = 0x200d5be4;
      if (*piVar17 != 0) {
        uVar13 = *(uint *)(*piVar17 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar13 = uVar13 & uVar15 - 1;
        }
        else if (uVar15 <= uVar13) {
          uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
        }
        *(int **)(iRam200d5bdc + uVar13 * 4) = piVar17;
      }
    }
    else {
      *piVar17 = *piVar4;
      *piVar4 = (int)piVar17;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    pbVar16 = pbVar16 + 0x14;
  } while( true );
}


