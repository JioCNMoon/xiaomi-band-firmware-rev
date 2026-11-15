//  @ 0xc381420  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3814fa) overlaps instruction at (ram,0x0c3814f8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c381420(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  char *pcVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  uint *puVar21;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  uint uVar22;
  uint unaff_r11;
  uint *in_r12;
  uint in_lr;
  uint uVar23;
  char in_ZR;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  
  uVar27 = CONCAT44(puRam00000004,unaff_r9);
  if (in_ZR != '\0') goto LAB_0c381466;
  unaff_r7 = (uint *)((uint)unaff_r7 >> 0x10);
  if (unaff_r7 != (uint *)0x0) {
    if ((uint)puRam00000010 >> 0x10 != 0) {
      puRam00000004 = puRam00000008;
      puRam00000008 = (uint *)0x0;
      unaff_r5 = *(uint **)(iRam00000000 + 4);
      unaff_r7 = (uint *)0x0;
      unaff_r6 = puRam0000000c;
      goto LAB_0c381460;
    }
    if ((uint)puRam00000014 >> 0x10 != 0) {
      unaff_r7 = (uint *)((uint)puRam00000008 >> 0xb);
      iVar8 = iRam00000000;
      unaff_r4 = puRam00000008;
      unaff_r5 = puRam0000000c;
      unaff_r6 = puRam00000010;
      goto code_r0x0c3814d6;
    }
    unaff_r7 = (uint *)(uRam00000018 >> 0x10);
    if (unaff_r7 == (uint *)0x0) {
      _FUN_0c381420 = &UNK_0c3fd021;
      puRam0c381424 = &UNK_0c3fd0c1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_1 = (uint *)0x20;
    param_3 = puRam00000004;
    param_4 = puRam00000008;
    unaff_r4 = puRam0000000c;
    unaff_r5 = puRam00000010;
    unaff_r6 = puRam00000014;
    if (puRam00000004 == (uint *)0x0) goto LAB_0c38118c;
  }
  for (param_3 = (uint *)*param_3; param_3 != (uint *)0x0; param_3 = (uint *)*param_3) {
    puVar12 = (uint *)param_3[1];
    if (unaff_r9 == 0) {
      puVar12 = (uint *)((uint)puVar12 & in_lr);
    }
    else if (param_4 <= puVar12) {
      puVar12 = (uint *)((int)puVar12 - (int)param_4 * ((uint)puVar12 / (uint)param_4));
    }
    if (param_1 != puVar12) break;
    if (param_3[2] == *in_r12) goto LAB_0c381244;
  }
LAB_0c38118c:
  fVar25 = (float)(unaff_r5[3] + 1);
  fVar24 = (float)param_4 * (float)unaff_r5[4];
  if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) ||
     (param_4 == (uint *)0x0)) {
    if (param_4 < (uint *)0x3) {
      uVar17 = 0;
    }
    else {
      uVar17 = (uint)(((int)param_4 - 1U & (uint)param_4) == 0);
    }
    uVar6 = (uVar17 ^ 1) + (int)param_4 * 2;
    fVar25 = (float)func_0x0c488238(fVar25 / (float)unaff_r5[4]);
    uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar17 < uVar6) {
      uVar17 = uVar6;
    }
    FUN_0c37ee90(0x200d5b18,uVar17);
  }
  uVar6 = unaff_r5[1];
  uVar17 = unaff_r4[1];
  uVar19 = uVar6 - 1;
  if ((uVar6 & uVar19) == 0) {
    uVar17 = uVar17 & uVar19;
  }
  else if (uVar6 <= uVar17) {
    uVar17 = uVar17 - uVar6 * (uVar17 / uVar6);
  }
  puVar12 = *(uint **)(*unaff_r5 + uVar17 * 4);
  if (puVar12 == (uint *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (uint)unaff_r4;
    *(undefined4 *)(*unaff_r5 + uVar17 * 4) = 0x200d5b20;
    if (*unaff_r4 != 0) {
      uVar17 = *(uint *)(*unaff_r4 + 4);
      if ((uVar6 & uVar19) == 0) {
        uVar17 = uVar17 & uVar19;
      }
      else if (uVar6 <= uVar17) {
        uVar17 = uVar17 - uVar6 * (uVar17 / uVar6);
      }
      *(uint **)(*unaff_r5 + uVar17 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *puVar12;
    *puVar12 = (uint)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c381244:
  func_0x0c422c70();
  unaff_r10 = unaff_r7 + 10;
LAB_0c381250:
  param_3 = unaff_r10;
  unaff_r10 = param_3 + 4;
  if (unaff_r7 + 10 != param_3) {
LAB_0c381460:
    unaff_r4 = (uint *)unaff_r5[1];
    unaff_r8 = (uint *)unaff_r10[-4];
LAB_0c381466:
    if (unaff_r4 != (uint *)0x0) {
      uVar17 = (int)unaff_r4 - 1;
      if (((uint)unaff_r4 & uVar17) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r8 & uVar17);
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r4 <= unaff_r8) {
          unaff_r6 = (uint *)((int)unaff_r8 - (int)unaff_r4 * ((uint)unaff_r8 / (uint)unaff_r4));
        }
      }
      piVar20 = *(int **)(*unaff_r5 + (int)unaff_r6 * 4);
      if (piVar20 != (int *)0x0) {
        for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
          puVar12 = (uint *)piVar20[1];
          if (unaff_r8 != puVar12) {
            if (((uint)unaff_r4 & uVar17) == 0) {
              puVar12 = (uint *)((uint)puVar12 & uVar17);
            }
            else if (unaff_r4 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
            }
            if (unaff_r6 != puVar12) break;
          }
          if (unaff_r8 == (uint *)piVar20[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)param_3;
    uVar27 = func_0x0c4916d8(0x18);
    iVar8 = (int)uVar27;
    if ((int *)(iVar8 + 8) != (int *)0x0) {
      piVar20 = (int *)unaff_r7[4];
      iVar4 = *piVar20;
      iVar9 = piVar20[1];
      uVar27 = CONCAT44(iVar9,iVar8);
      iVar13 = piVar20[2];
      iVar18 = piVar20[3];
      *(int *)(iVar8 + 8) = iVar4;
      *(int *)(iVar8 + 0xc) = iVar9;
      *(int *)(iVar8 + 0x10) = iVar13;
      *(int *)(iVar8 + 0x14) = iVar18;
      iVar8 = iVar4;
    }
code_r0x0c3814d6:
    puVar12 = (uint *)uVar27;
    *puVar12 = 0;
    fVar24 = (float)unaff_r5[4];
    fVar25 = (float)(unaff_r5[3] + 1);
    fVar26 = (float)unaff_r4 * fVar24;
    puVar12[1] = (uint)unaff_r8;
    if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) ||
       (unaff_r4 == (uint *)0x0)) {
      if (unaff_r4 < (uint *)0x3) {
        uVar17 = 0;
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar6 = (uVar17 ^ 1) + (int)unaff_r4 * 2;
      fVar25 = (float)func_0x0c488238(fVar25 / fVar24,iVar8,(int)((ulonglong)uVar27 >> 0x20));
      uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar17 < uVar6) {
        uVar17 = uVar6;
      }
      FUN_0c37ee90(0x200d5b18,uVar17);
      unaff_r4 = (uint *)unaff_r5[1];
      if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r8 & (int)unaff_r4 - 1U);
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r4 <= unaff_r8) {
          unaff_r6 = (uint *)((int)unaff_r8 - (int)unaff_r4 * ((uint)unaff_r8 / (uint)unaff_r4));
        }
      }
    }
    uVar17 = *unaff_r5;
    puVar3 = *(uint **)(uVar17 + (int)unaff_r6 * 4);
    if (puVar3 == (uint *)0x0) {
      uVar6 = unaff_r5[2];
      unaff_r5[2] = (uint)puVar12;
      *puVar12 = uVar6;
      *(undefined4 *)(uVar17 + (int)unaff_r6 * 4) = 0x200d5b20;
      if (*puVar12 != 0) {
        puVar3 = *(uint **)(*puVar12 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          puVar3 = (uint *)((uint)puVar3 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= puVar3) {
          puVar3 = (uint *)((int)puVar3 - (int)unaff_r4 * ((uint)puVar3 / (uint)unaff_r4));
        }
        *(uint **)(*unaff_r5 + (int)puVar3 * 4) = puVar12;
      }
    }
    else {
      *puVar12 = *puVar3;
      *puVar3 = (uint)puVar12;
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
  uVar17 = (uint)_FUN_0c381420;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  uVar6 = (uint)puRam0c381424;
  unaff_r7[8] = uVar17;
  unaff_r7[0x14] = uVar6;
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
  uVar17 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar17 == 0) {
    puVar12 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar12 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar17 = unaff_r7[4];
      unaff_r7[4] = uVar17 - 1;
      if (uVar17 - 1 == 0) {
        puVar12 = unaff_r7 + 0x2e;
        break;
      }
      uVar6 = *puVar12;
      puVar3[2] = uVar6;
      uVar17 = puVar12[2];
      puVar3[3] = puVar12[1];
      puVar3[4] = uVar17;
      uVar17 = puVar12[3];
      puVar3[1] = uVar6;
      *(char *)(puVar3 + 5) = (char)uVar17;
      unaff_r7[3] = *puVar3;
      if (uRam200d5ba4 != 0) {
        uVar17 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar17) == 0) {
          uVar6 = uVar6 & uVar17;
        }
        else if (uRam200d5ba4 <= uVar6) {
          uVar6 = uVar6 - uRam200d5ba4 * (uVar6 / uRam200d5ba4);
        }
        piVar20 = *(int **)(iRam200d5ba0 + uVar6 * 4);
        if (piVar20 != (int *)0x0) {
          for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            uVar19 = piVar20[1];
            if ((uRam200d5ba4 & uVar17) == 0) {
              uVar19 = uVar19 & uVar17;
            }
            else if (uRam200d5ba4 <= uVar19) {
              uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
            }
            if (uVar6 != uVar19) break;
            if (piVar20[2] == puVar3[2]) goto LAB_0c381612;
          }
        }
      }
      fVar25 = (float)(iRam200d5bac + 1);
      fVar24 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar17 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar17 = 1;
        }
        else {
          uVar17 = 0;
        }
        uVar6 = (uVar17 ^ 1) + uRam200d5ba4 * 2;
        fVar25 = (float)func_0x0c488238(fVar25 / fRam200d5bb0);
        uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar17 < uVar6) {
          uVar17 = uVar6;
        }
        FUN_0c37ee90(0x200d5ba0,uVar17);
      }
      uVar17 = uRam200d5ba4;
      uVar19 = puVar3[1];
      uVar6 = uRam200d5ba4 - 1;
      uVar22 = uRam200d5ba4 & uVar6;
      if (uVar22 == 0) {
        uVar19 = uVar19 & uVar6;
      }
      else if (uRam200d5ba4 <= uVar19) {
        uVar19 = uVar19 - uRam200d5ba4 * (uVar19 / uRam200d5ba4);
      }
      puVar21 = *(uint **)(iRam200d5ba0 + uVar19 * 4);
      if (puVar21 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar3;
        *(undefined4 *)(iRam200d5ba0 + uVar19 * 4) = 0x200d5ba8;
        if (*puVar3 != 0) {
          uVar19 = *(uint *)(*puVar3 + 4);
          if (uVar22 == 0) {
            uVar19 = uVar19 & uVar6;
          }
          else if (uVar17 <= uVar19) {
            uVar19 = uVar19 - uVar17 * (uVar19 / uVar17);
          }
          *(uint **)(iRam200d5ba0 + uVar19 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar21;
        *puVar21 = (uint)puVar3;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar12 = puVar12 + 4;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c38174a:
  puVar3 = puVar12;
  uVar17 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar3) {
    uVar6 = *puVar3;
    puVar12 = puVar3 + 4;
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
      piVar20 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar20 != (int *)0x0) {
        for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
          uVar22 = piVar20[1];
          if (uVar6 != uVar22) {
            if ((uRam200d5ba4 & uVar19) == 0) {
              uVar22 = uVar22 & uVar19;
            }
            else if (uRam200d5ba4 <= uVar22) {
              uVar22 = uVar22 - uRam200d5ba4 * (uVar22 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar22) break;
          }
          if (uVar6 == piVar20[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar21 = (uint *)func_0x0c4916d8(0x18);
    if (puVar21 + 2 != (uint *)0x0) {
      puVar14 = (uint *)unaff_r7[4];
      uVar19 = puVar14[1];
      uVar22 = puVar14[2];
      uVar23 = puVar14[3];
      puVar21[2] = *puVar14;
      puVar21[3] = uVar19;
      puVar21[4] = uVar22;
      puVar21[5] = uVar23;
    }
    *puVar21 = 0;
    fVar25 = fRam200d5bb0;
    fVar24 = (float)(iRam200d5bac + 1);
    fVar26 = (float)uVar17 * fRam200d5bb0;
    puVar21[1] = uVar6;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar19 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar17 * 2;
      fVar25 = (float)func_0x0c488238(fVar24 / fVar25);
      uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar17 < uVar19) {
        uVar17 = uVar19;
      }
      FUN_0c37ee90(0x200d5ba0,uVar17);
      uVar17 = uRam200d5ba4;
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
    puVar14 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar14 == (uint *)0x0) {
      puVar14 = puVar21;
      *puVar21 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar14;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar21 != 0) {
        uVar6 = *(uint *)(*puVar21 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar6 = uVar6 & uVar17 - 1;
        }
        else if (uVar17 <= uVar6) {
          uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
        }
        *(uint **)(iRam200d5ba0 + uVar6 * 4) = puVar21;
      }
    }
    else {
      *puVar21 = *puVar14;
      *puVar14 = (uint)puVar21;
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
    puVar12 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar12 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar17 = unaff_r7[4];
      unaff_r7[4] = uVar17 - 1;
      if (uVar17 - 1 == 0) {
        puVar12 = unaff_r7 + 0x1a;
        break;
      }
      puVar21 = puVar3 + 2;
      func_0x0c477d7a(puVar21,puVar12);
      puVar3[5] = puVar12[3];
      *(byte *)(puVar3 + 6) = (byte)puVar12[4];
      unaff_r7[3] = *puVar3;
      uVar6 = func_0x0c434d3e(puVar21);
      puVar3[1] = uVar6;
      uVar17 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar22 = uRam200d5be0 - 1;
        uVar19 = uRam200d5be0 & uVar22;
        unaff_r7[2] = uVar19;
        if (uVar19 == 0) {
          uVar6 = uVar6 & uVar22;
        }
        else if (uVar17 <= uVar6) {
          uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
        }
        piVar20 = *(int **)(iRam200d5bdc + uVar6 * 4);
        if (piVar20 != (int *)0x0) {
          piVar20 = (int *)*piVar20;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            uVar19 = piVar20[1];
            if (unaff_r7[2] == 0) {
              uVar19 = uVar19 & uVar22;
            }
            else if (uVar17 <= uVar19) {
              uVar19 = uVar19 - uVar17 * (uVar19 / uVar17);
            }
            if (uVar6 != uVar19) break;
            bVar2 = *(byte *)(piVar20 + 2);
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = piVar20[3];
            }
            bVar1 = (byte)*puVar21;
            if ((bVar1 & 1) == 0) {
              uVar23 = (uint)(bVar1 >> 1);
            }
            else {
              uVar23 = puVar3[3];
            }
            if (uVar23 == uVar19) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar20 + 9);
              }
              else {
                pcVar5 = (char *)piVar20[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar23 = unaff_r7[1];
              }
              else {
                uVar23 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar23 - 1);
                pcVar15 = pcVar5 + uVar19;
                while( true ) {
                  if (pcVar5 == pcVar15) goto LAB_0c381a04;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar5 != *pcVar10) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar22;
                iVar8 = func_0x0c06ee02();
                uVar22 = *unaff_r7;
                if (iVar8 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar25 = (float)(iRam200d5be8 + 1);
      fVar24 = (float)uVar17 * fRam200d5bec;
      if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) || (uVar17 == 0)) {
        if (uVar17 < 3) {
          uVar6 = 0;
        }
        else if ((uVar17 - 1 & uVar17) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar17 * 2;
        fVar25 = (float)func_0x0c488238(fVar25 / fRam200d5bec);
        uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar17 < uVar6) {
          uVar17 = uVar6;
        }
        func_0x0c34ff16(0x200d5bdc,uVar17);
      }
      uVar17 = uRam200d5be0;
      uVar6 = puVar3[1];
      uVar22 = uRam200d5be0 - 1;
      uVar19 = uRam200d5be0 & uVar22;
      if (uVar19 == 0) {
        uVar6 = uVar6 & uVar22;
      }
      else if (uRam200d5be0 <= uVar6) {
        uVar6 = uVar6 - uRam200d5be0 * (uVar6 / uRam200d5be0);
      }
      puVar21 = *(uint **)(iRam200d5bdc + uVar6 * 4);
      if (puVar21 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar3;
        *(undefined4 *)(iRam200d5bdc + uVar6 * 4) = 0x200d5be4;
        if (*puVar3 != 0) {
          uVar6 = *(uint *)(*puVar3 + 4);
          if (uVar19 == 0) {
            uVar6 = uVar6 & uVar22;
          }
          else if (uVar17 <= uVar6) {
            uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
          }
          *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar21;
        *puVar21 = (uint)puVar3;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar12 = puVar12 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar12 == unaff_r7 + 0x1a) {
      do {
        puVar12 = puVar12 + -5;
        func_0x0c0761d8(puVar12);
      } while (puVar12 != unaff_r7 + 6);
      func_0x0c07813e(puVar12,0x200d5ad0);
      FUN_0c380c06(puVar12,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar12);
      func_0x0c07813e(puVar12,0x200d5ad0);
      FUN_0c380c06(puVar12,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar12);
      func_0x0c07813e(puVar12,0x200d5ad0);
      FUN_0c380ec0(puVar12,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar12);
      return;
    }
    uVar6 = func_0x0c434d3e(puVar12);
    uVar17 = uRam200d5be0;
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
        if (uVar17 <= uVar6) {
          uVar19 = uVar6 - uVar17 * (uVar6 / uVar17);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar6;
      }
      piVar20 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar20 != (int *)0x0) {
        for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
          uVar19 = piVar20[1];
          if (uVar6 != uVar19) {
            if (unaff_r7[4] == 0) {
              uVar19 = uVar19 & uVar22;
            }
            else if (uVar17 <= uVar19) {
              uVar19 = uVar19 - uVar17 * (uVar19 / uVar17);
            }
            if (unaff_r7[5] != uVar19) break;
          }
          bVar2 = *(byte *)(piVar20 + 2);
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = piVar20[3];
          }
          bVar1 = (byte)*puVar12;
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
          }
          else {
            uVar23 = puVar12[1];
          }
          if (uVar19 == uVar23) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar20 + 9);
            }
            else {
              pbVar7 = (byte *)piVar20[4];
            }
            pbVar11 = (byte *)((int)puVar12 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar12[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar16 = pbVar7 + uVar19;
              while( true ) {
                if (pbVar7 == pbVar16) goto LAB_0c381bc4;
                pbVar11 = pbVar11 + 1;
                if (*pbVar7 != *pbVar11) break;
                pbVar7 = pbVar7 + 1;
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
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar12);
    }
    *puVar3 = 0;
    fVar25 = fRam200d5bec;
    fVar24 = (float)(iRam200d5be8 + 1);
    fVar26 = (float)uVar17 * fRam200d5bec;
    puVar3[1] = uVar6;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar19 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar17 * 2;
      fVar25 = (float)func_0x0c488238(fVar24 / fVar25);
      uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (uVar17 < uVar19) {
        uVar17 = uVar19;
      }
      func_0x0c34ff16(0x200d5bdc,uVar17);
      uVar17 = uRam200d5be0;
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
    puVar21 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar21 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar6 = *(uint *)(*puVar3 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar6 = uVar6 & uVar17 - 1;
        }
        else if (uVar17 <= uVar6) {
          uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
        }
        *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar21;
      *puVar21 = (uint)puVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar12 = puVar12 + 5;
  } while( true );
}


