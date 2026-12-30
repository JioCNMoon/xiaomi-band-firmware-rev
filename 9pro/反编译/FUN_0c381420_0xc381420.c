// FUN_0c381420 @ 0xc381420  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3814fa) overlaps instruction at (ram,0x0c3814f8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c381420(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  char *pcVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  uint *puVar22;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  uint uVar23;
  uint unaff_r11;
  uint *in_r12;
  uint in_lr;
  uint uVar24;
  char in_ZR;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  
  uVar28 = CONCAT44(puRam00000004,unaff_r9);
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
      iVar9 = iRam00000000;
      unaff_r4 = puRam00000008;
      unaff_r5 = puRam0000000c;
      unaff_r6 = puRam00000010;
      goto code_r0x0c3814d6;
    }
    unaff_r7 = (uint *)(uRam00000018 >> 0x10);
    if (unaff_r7 == (uint *)0x0) {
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
    puVar13 = (uint *)param_3[1];
    if (unaff_r9 == 0) {
      puVar13 = (uint *)((uint)puVar13 & in_lr);
    }
    else if (param_4 <= puVar13) {
      puVar13 = (uint *)((int)puVar13 - (int)param_4 * ((uint)puVar13 / (uint)param_4));
    }
    if (param_1 != puVar13) break;
    if (param_3[2] == *in_r12) goto LAB_0c381244;
  }
LAB_0c38118c:
  fVar26 = (float)(unaff_r5[3] + 1);
  fVar25 = (float)param_4 * (float)unaff_r5[4];
  if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) ||
     (param_4 == (uint *)0x0)) {
    if (param_4 < (uint *)0x3) {
      uVar18 = 0;
    }
    else {
      uVar18 = (uint)(((int)param_4 - 1U & (uint)param_4) == 0);
    }
    uVar7 = (uVar18 ^ 1) + (int)param_4 * 2;
    fVar26 = (float)FUN_0c488238(fVar26 / (float)unaff_r5[4]);
    uVar18 = (uint)(0.0 < fVar26) * (int)fVar26;
    if (uVar18 < uVar7) {
      uVar18 = uVar7;
    }
    FUN_0c37ee90(_FUN_0c381400,uVar18);
  }
  uVar7 = unaff_r5[1];
  uVar18 = unaff_r4[1];
  uVar20 = uVar7 - 1;
  if ((uVar7 & uVar20) == 0) {
    uVar18 = uVar18 & uVar20;
  }
  else if (uVar7 <= uVar18) {
    uVar18 = uVar18 - uVar7 * (uVar18 / uVar7);
  }
  puVar13 = *(uint **)(*unaff_r5 + uVar18 * 4);
  if (puVar13 == (uint *)0x0) {
    *unaff_r4 = unaff_r5[2];
    uVar3 = uRam0c381404;
    unaff_r5[2] = (uint)unaff_r4;
    *(undefined4 *)(*unaff_r5 + uVar18 * 4) = uVar3;
    if (*unaff_r4 != 0) {
      uVar18 = *(uint *)(*unaff_r4 + 4);
      if ((uVar7 & uVar20) == 0) {
        uVar18 = uVar18 & uVar20;
      }
      else if (uVar7 <= uVar18) {
        uVar18 = uVar18 - uVar7 * (uVar18 / uVar7);
      }
      *(uint **)(*unaff_r5 + uVar18 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *puVar13;
    *puVar13 = (uint)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c381244:
  FUN_0c422c70();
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
      uVar18 = (int)unaff_r4 - 1;
      if (((uint)unaff_r4 & uVar18) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r8 & uVar18);
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r4 <= unaff_r8) {
          unaff_r6 = (uint *)((int)unaff_r8 - (int)unaff_r4 * ((uint)unaff_r8 / (uint)unaff_r4));
        }
      }
      piVar21 = *(int **)(*unaff_r5 + (int)unaff_r6 * 4);
      if (piVar21 != (int *)0x0) {
        for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          puVar13 = (uint *)piVar21[1];
          if (unaff_r8 != puVar13) {
            if (((uint)unaff_r4 & uVar18) == 0) {
              puVar13 = (uint *)((uint)puVar13 & uVar18);
            }
            else if (unaff_r4 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)unaff_r4 * ((uint)puVar13 / (uint)unaff_r4));
            }
            if (unaff_r6 != puVar13) break;
          }
          if (unaff_r8 == (uint *)piVar21[2]) goto LAB_0c381250;
        }
      }
    }
    unaff_r7[4] = (uint)param_3;
    uVar28 = FUN_0c4916d8(0x18);
    iVar9 = (int)uVar28;
    if ((int *)(iVar9 + 8) != (int *)0x0) {
      piVar21 = (int *)unaff_r7[4];
      iVar5 = *piVar21;
      iVar10 = piVar21[1];
      uVar28 = CONCAT44(iVar10,iVar9);
      iVar14 = piVar21[2];
      iVar19 = piVar21[3];
      *(int *)(iVar9 + 8) = iVar5;
      *(int *)(iVar9 + 0xc) = iVar10;
      *(int *)(iVar9 + 0x10) = iVar14;
      *(int *)(iVar9 + 0x14) = iVar19;
      iVar9 = iVar5;
    }
code_r0x0c3814d6:
    puVar13 = (uint *)uVar28;
    *puVar13 = 0;
    fVar25 = (float)unaff_r5[4];
    fVar26 = (float)(unaff_r5[3] + 1);
    fVar27 = (float)unaff_r4 * fVar25;
    puVar13[1] = (uint)unaff_r8;
    if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) ||
       (unaff_r4 == (uint *)0x0)) {
      if (unaff_r4 < (uint *)0x3) {
        uVar18 = 0;
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar7 = (uVar18 ^ 1) + (int)unaff_r4 * 2;
      fVar26 = (float)FUN_0c488238(fVar26 / fVar25,iVar9,(int)((ulonglong)uVar28 >> 0x20));
      uVar18 = (uint)(0.0 < fVar26) * (int)fVar26;
      if (uVar18 < uVar7) {
        uVar18 = uVar7;
      }
      FUN_0c37ee90(0x200d5b18,uVar18);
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
    uVar18 = *unaff_r5;
    puVar4 = *(uint **)(uVar18 + (int)unaff_r6 * 4);
    if (puVar4 == (uint *)0x0) {
      uVar7 = unaff_r5[2];
      unaff_r5[2] = (uint)puVar13;
      *puVar13 = uVar7;
      *(undefined4 *)(uVar18 + (int)unaff_r6 * 4) = 0x200d5b20;
      if (*puVar13 != 0) {
        puVar4 = *(uint **)(*puVar13 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          puVar4 = (uint *)((uint)puVar4 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)unaff_r4 * ((uint)puVar4 / (uint)unaff_r4));
        }
        *(uint **)(*unaff_r5 + (int)puVar4 * 4) = puVar13;
      }
    }
    else {
      *puVar13 = *puVar4;
      *puVar4 = (uint)puVar13;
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
  uVar18 = _FUN_0c381420;
  unaff_r7[0x13] = (uint)&UNK_0c3fcfc7;
  uVar7 = uRam0c381424;
  unaff_r7[8] = uVar18;
  unaff_r7[0x14] = uVar7;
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
  uVar18 = _FUN_0c38143c;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x20] = uVar18;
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
  uVar18 = uRam200d5ba4;
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (uVar18 == 0) {
    puVar13 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5ba0);
    unaff_r7[4] = 0xb;
    puVar13 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar18 = unaff_r7[4];
      unaff_r7[4] = uVar18 - 1;
      if (uVar18 - 1 == 0) {
        puVar13 = unaff_r7 + 0x2e;
        break;
      }
      uVar7 = *puVar13;
      puVar4[2] = uVar7;
      uVar18 = puVar13[2];
      puVar4[3] = puVar13[1];
      puVar4[4] = uVar18;
      uVar18 = puVar13[3];
      puVar4[1] = uVar7;
      *(char *)(puVar4 + 5) = (char)uVar18;
      unaff_r7[3] = *puVar4;
      if (uRam200d5ba4 != 0) {
        uVar18 = uRam200d5ba4 - 1;
        if ((uRam200d5ba4 & uVar18) == 0) {
          uVar7 = uVar7 & uVar18;
        }
        else if (uRam200d5ba4 <= uVar7) {
          uVar7 = uVar7 - uRam200d5ba4 * (uVar7 / uRam200d5ba4);
        }
        piVar21 = *(int **)(iRam200d5ba0 + uVar7 * 4);
        if (piVar21 != (int *)0x0) {
          for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            uVar20 = piVar21[1];
            if ((uRam200d5ba4 & uVar18) == 0) {
              uVar20 = uVar20 & uVar18;
            }
            else if (uRam200d5ba4 <= uVar20) {
              uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
            }
            if (uVar7 != uVar20) break;
            if (piVar21[2] == puVar4[2]) goto LAB_0c381612;
          }
        }
      }
      fVar26 = (float)(iRam200d5bac + 1);
      fVar25 = (float)uRam200d5ba4 * fRam200d5bb0;
      if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) ||
         (uRam200d5ba4 == 0)) {
        if (uRam200d5ba4 < 3) {
          uVar18 = 0;
        }
        else if ((uRam200d5ba4 - 1 & uRam200d5ba4) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar7 = (uVar18 ^ 1) + uRam200d5ba4 * 2;
        fVar26 = (float)FUN_0c488238(fVar26 / fRam200d5bb0);
        uVar18 = (uint)(0.0 < fVar26) * (int)fVar26;
        if (uVar18 < uVar7) {
          uVar18 = uVar7;
        }
        FUN_0c37ee90(0x200d5ba0,uVar18);
      }
      uVar18 = uRam200d5ba4;
      uVar20 = puVar4[1];
      uVar7 = uRam200d5ba4 - 1;
      uVar23 = uRam200d5ba4 & uVar7;
      if (uVar23 == 0) {
        uVar20 = uVar20 & uVar7;
      }
      else if (uRam200d5ba4 <= uVar20) {
        uVar20 = uVar20 - uRam200d5ba4 * (uVar20 / uRam200d5ba4);
      }
      puVar22 = *(uint **)(iRam200d5ba0 + uVar20 * 4);
      if (puVar22 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5ba8;
        puRam200d5ba8 = puVar4;
        *(undefined4 *)(iRam200d5ba0 + uVar20 * 4) = 0x200d5ba8;
        if (*puVar4 != 0) {
          uVar20 = *(uint *)(*puVar4 + 4);
          if (uVar23 == 0) {
            uVar20 = uVar20 & uVar7;
          }
          else if (uVar18 <= uVar20) {
            uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
          }
          *(uint **)(iRam200d5ba0 + uVar20 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar22;
        *puVar22 = (uint)puVar4;
      }
      iRam200d5bac = iRam200d5bac + 1;
LAB_0c381612:
      puVar13 = puVar13 + 4;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c422c70(puVar4);
  }
LAB_0c38174a:
  puVar4 = puVar13;
  uVar18 = uRam200d5ba4;
  if (unaff_r7 + 0x2e != puVar4) {
    uVar7 = *puVar4;
    puVar13 = puVar4 + 4;
    if (uRam200d5ba4 != 0) {
      uVar20 = uRam200d5ba4 - 1;
      if ((uRam200d5ba4 & uVar20) == 0) {
        unaff_r11 = uVar7 & uVar20;
      }
      else {
        unaff_r11 = uVar7;
        if (uRam200d5ba4 <= uVar7) {
          unaff_r11 = uVar7 - uRam200d5ba4 * (uVar7 / uRam200d5ba4);
        }
      }
      piVar21 = *(int **)(iRam200d5ba0 + unaff_r11 * 4);
      if (piVar21 != (int *)0x0) {
        for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          uVar23 = piVar21[1];
          if (uVar7 != uVar23) {
            if ((uRam200d5ba4 & uVar20) == 0) {
              uVar23 = uVar23 & uVar20;
            }
            else if (uRam200d5ba4 <= uVar23) {
              uVar23 = uVar23 - uRam200d5ba4 * (uVar23 / uRam200d5ba4);
            }
            if (unaff_r11 != uVar23) break;
          }
          if (uVar7 == piVar21[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    puVar22 = (uint *)FUN_0c4916d8(0x18);
    if (puVar22 + 2 != (uint *)0x0) {
      puVar15 = (uint *)unaff_r7[4];
      uVar20 = puVar15[1];
      uVar23 = puVar15[2];
      uVar24 = puVar15[3];
      puVar22[2] = *puVar15;
      puVar22[3] = uVar20;
      puVar22[4] = uVar23;
      puVar22[5] = uVar24;
    }
    *puVar22 = 0;
    fVar26 = fRam200d5bb0;
    fVar25 = (float)(iRam200d5bac + 1);
    fVar27 = (float)uVar18 * fRam200d5bb0;
    puVar22[1] = uVar7;
    if ((fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) || (uVar18 == 0)) {
      if (uVar18 < 3) {
        uVar20 = 0;
      }
      else if ((uVar18 - 1 & uVar18) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar18 * 2;
      fVar26 = (float)FUN_0c488238(fVar25 / fVar26);
      uVar18 = (uint)(0.0 < fVar26) * (int)fVar26;
      if (uVar18 < uVar20) {
        uVar18 = uVar20;
      }
      FUN_0c37ee90(0x200d5ba0,uVar18);
      uVar18 = uRam200d5ba4;
      if ((uRam200d5ba4 & uRam200d5ba4 - 1) == 0) {
        unaff_r11 = uVar7 & uRam200d5ba4 - 1;
      }
      else {
        unaff_r11 = uVar7;
        if (uRam200d5ba4 <= uVar7) {
          unaff_r11 = uVar7 - uRam200d5ba4 * (uVar7 / uRam200d5ba4);
        }
      }
    }
    iVar9 = iRam200d5ba0;
    puVar15 = *(uint **)(iRam200d5ba0 + unaff_r11 * 4);
    if (puVar15 == (uint *)0x0) {
      puVar15 = puVar22;
      *puVar22 = (uint)puRam200d5ba8;
      puRam200d5ba8 = puVar15;
      *(undefined4 *)(iVar9 + unaff_r11 * 4) = 0x200d5ba8;
      if (*puVar22 != 0) {
        uVar7 = *(uint *)(*puVar22 + 4);
        if ((uVar18 & uVar18 - 1) == 0) {
          uVar7 = uVar7 & uVar18 - 1;
        }
        else if (uVar18 <= uVar7) {
          uVar7 = uVar7 - uVar18 * (uVar7 / uVar18);
        }
        *(uint **)(iRam200d5ba0 + uVar7 * 4) = puVar22;
      }
    }
    else {
      *puVar22 = *puVar15;
      *puVar15 = (uint)puVar22;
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
    puVar13 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar13 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar18 = unaff_r7[4];
      unaff_r7[4] = uVar18 - 1;
      if (uVar18 - 1 == 0) {
        puVar13 = unaff_r7 + 0x1a;
        break;
      }
      puVar22 = puVar4 + 2;
      FUN_0c477d7a(puVar22,puVar13);
      puVar4[5] = puVar13[3];
      *(byte *)(puVar4 + 6) = (byte)puVar13[4];
      unaff_r7[3] = *puVar4;
      uVar7 = FUN_0c434d3e(puVar22);
      puVar4[1] = uVar7;
      uVar18 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar23 = uRam200d5be0 - 1;
        uVar20 = uRam200d5be0 & uVar23;
        unaff_r7[2] = uVar20;
        if (uVar20 == 0) {
          uVar7 = uVar7 & uVar23;
        }
        else if (uVar18 <= uVar7) {
          uVar7 = uVar7 - uVar18 * (uVar7 / uVar18);
        }
        piVar21 = *(int **)(iRam200d5bdc + uVar7 * 4);
        if (piVar21 != (int *)0x0) {
          piVar21 = (int *)*piVar21;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            uVar20 = piVar21[1];
            if (unaff_r7[2] == 0) {
              uVar20 = uVar20 & uVar23;
            }
            else if (uVar18 <= uVar20) {
              uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
            }
            if (uVar7 != uVar20) break;
            bVar2 = *(byte *)(piVar21 + 2);
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar21[3];
            }
            bVar1 = (byte)*puVar22;
            if ((bVar1 & 1) == 0) {
              uVar24 = (uint)(bVar1 >> 1);
            }
            else {
              uVar24 = puVar4[3];
            }
            if (uVar24 == uVar20) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar21 + 9);
              }
              else {
                pcVar6 = (char *)piVar21[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar24 = unaff_r7[1];
              }
              else {
                uVar24 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar11 = (char *)(uVar24 - 1);
                pcVar16 = pcVar6 + uVar20;
                while( true ) {
                  if (pcVar6 == pcVar16) goto LAB_0c381a04;
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar6 != *pcVar11) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                *unaff_r7 = uVar23;
                iVar9 = FUN_0c06ee02();
                uVar23 = *unaff_r7;
                if (iVar9 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar26 = (float)(iRam200d5be8 + 1);
      fVar25 = (float)uVar18 * fRam200d5bec;
      if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) || (uVar18 == 0)) {
        if (uVar18 < 3) {
          uVar7 = 0;
        }
        else if ((uVar18 - 1 & uVar18) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar18 * 2;
        fVar26 = (float)FUN_0c488238(fVar26 / fRam200d5bec);
        uVar18 = (uint)(0.0 < fVar26) * (int)fVar26;
        if (uVar18 < uVar7) {
          uVar18 = uVar7;
        }
        FUN_0c34ff16(0x200d5bdc,uVar18);
      }
      uVar18 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar7 = puVar4[1];
      uVar23 = uRam200d5be0 - 1;
      uVar20 = uRam200d5be0 & uVar23;
      if (uVar20 == 0) {
        uVar7 = uVar7 & uVar23;
      }
      else if (uRam200d5be0 <= uVar7) {
        uVar7 = uVar7 - uRam200d5be0 * (uVar7 / uRam200d5be0);
      }
      puVar22 = *(uint **)(iRam200d5bdc + uVar7 * 4);
      if (puVar22 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar7 * 4) = uVar3;
        if (*puVar4 != 0) {
          uVar7 = *(uint *)(*puVar4 + 4);
          if (uVar20 == 0) {
            uVar7 = uVar7 & uVar23;
          }
          else if (uVar18 <= uVar7) {
            uVar7 = uVar7 - uVar18 * (uVar7 / uVar18);
          }
          *(uint **)(iRam200d5bdc + uVar7 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar22;
        *puVar22 = (uint)puVar4;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar13 = puVar13 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c434d1e(puVar4);
  }
  do {
    if (puVar13 == unaff_r7 + 0x1a) {
      do {
        puVar13 = puVar13 + -5;
        FUN_0c0761d8(puVar13);
      } while (puVar13 != unaff_r7 + 6);
      FUN_0c07813e(puVar13,0x200d5ad0);
      FUN_0c380c06(puVar13,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar13);
      FUN_0c07813e(puVar13,0x200d5ad0);
      FUN_0c380c06(puVar13,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar13);
      FUN_0c07813e(puVar13,0x200d5ad0);
      FUN_0c380ec0(puVar13,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar13);
      return;
    }
    uVar7 = FUN_0c434d3e(puVar13);
    uVar18 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar23 = uRam200d5be0 - 1;
      uVar20 = uRam200d5be0 & uVar23;
      unaff_r7[4] = uVar20;
      if (uVar20 == 0) {
        uVar20 = uVar7 & uVar23;
LAB_0c381b16:
        unaff_r7[5] = uVar20;
      }
      else {
        if (uVar18 <= uVar7) {
          uVar20 = uVar7 - uVar18 * (uVar7 / uVar18);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar7;
      }
      piVar21 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar21 != (int *)0x0) {
        for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          uVar20 = piVar21[1];
          if (uVar7 != uVar20) {
            if (unaff_r7[4] == 0) {
              uVar20 = uVar20 & uVar23;
            }
            else if (uVar18 <= uVar20) {
              uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
            }
            if (unaff_r7[5] != uVar20) break;
          }
          bVar2 = *(byte *)(piVar21 + 2);
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = piVar21[3];
          }
          bVar1 = (byte)*puVar13;
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
          }
          else {
            uVar24 = puVar13[1];
          }
          if (uVar20 == uVar24) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar21 + 9);
            }
            else {
              pbVar8 = (byte *)piVar21[4];
            }
            pbVar12 = (byte *)((int)puVar13 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar12 = (byte *)puVar13[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar12 = pbVar12 + -1;
              pbVar17 = pbVar8 + uVar20;
              while( true ) {
                if (pbVar8 == pbVar17) goto LAB_0c381bc4;
                pbVar12 = pbVar12 + 1;
                if (*pbVar8 != *pbVar12) break;
                pbVar8 = pbVar8 + 1;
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
    puVar4 = (uint *)FUN_0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      FUN_0c47257c(puVar4 + 2,puVar13);
    }
    *puVar4 = 0;
    fVar26 = fRam200d5bec;
    fVar25 = (float)(iRam200d5be8 + 1);
    fVar27 = (float)uVar18 * fRam200d5bec;
    puVar4[1] = uVar7;
    if ((fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) || (uVar18 == 0)) {
      if (uVar18 < 3) {
        uVar20 = 0;
      }
      else if ((uVar18 - 1 & uVar18) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar18 * 2;
      fVar26 = (float)FUN_0c488238(fVar25 / fVar26);
      uVar18 = (uint)(0.0 < fVar26) * (int)fVar26;
      if (uVar18 < uVar20) {
        uVar18 = uVar20;
      }
      FUN_0c34ff16(0x200d5bdc,uVar18);
      uVar18 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar7 = uRam200d5be0 - 1 & uVar7;
      }
      else {
        if (uVar7 < uRam200d5be0) {
          unaff_r7[5] = uVar7;
          goto LAB_0c381cca;
        }
        uVar7 = uVar7 - uRam200d5be0 * (uVar7 / uRam200d5be0);
      }
      unaff_r7[5] = uVar7;
    }
LAB_0c381cca:
    iVar9 = iRam200d5bdc;
    puVar22 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar22 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar9 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar7 = *(uint *)(*puVar4 + 4);
        if ((uVar18 & uVar18 - 1) == 0) {
          uVar7 = uVar7 & uVar18 - 1;
        }
        else if (uVar18 <= uVar7) {
          uVar7 = uVar7 - uVar18 * (uVar7 / uVar18);
        }
        *(uint **)(iRam200d5bdc + uVar7 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar22;
      *puVar22 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar13 = puVar13 + 5;
  } while( true );
}


