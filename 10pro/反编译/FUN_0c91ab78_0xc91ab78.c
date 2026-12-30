// FUN_0c91ab78 @ 0xc91ab78  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91ab78(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint unaff_r4;
  int *piVar20;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar21;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  bool bVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c91ab78:
  piVar23 = (int *)*param_1;
  piVar19 = piVar23;
  while (piVar21 = piVar19, piVar21 != (int *)0x0) {
    uVar17 = piVar21[1] & (uint)param_3;
    if (uVar17 != unaff_r4) {
      piVar23 = (int *)*unaff_r11;
      if (piVar23[uVar17] == 0) {
        piVar23[uVar17] = (int)param_1;
      }
      else {
        *param_1 = *piVar21;
        piVar23 = *(int **)(*unaff_r11 + uVar17 * 4);
        *piVar21 = *piVar23;
        **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar21;
        piVar21 = param_1;
        uVar17 = unaff_r4;
      }
    }
    param_1 = piVar21;
    unaff_r4 = uVar17;
    piVar19 = (int *)*piVar21;
  }
LAB_0c919b76:
  piVar19 = (int *)unaff_r11[1];
LAB_0c919b7a:
  iVar8 = *unaff_r11;
  if (((int)piVar19 - 1U & (uint)piVar19) == 0) {
    unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar19 - 1U);
  }
  else if (piVar19 <= unaff_r5) {
    piVar21 = (int *)(((int)unaff_r5 - (int)piVar19 * ((uint)unaff_r5 / (uint)piVar19)) * 4);
    puVar14 = *(undefined4 **)(iVar8 + (int)piVar21);
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c9196d0;
    goto LAB_0c919b9e;
  }
  piVar21 = (int *)((int)unaff_r5 << 2);
LAB_0c9196c6:
  puVar14 = *(undefined4 **)(iVar8 + (int)piVar21);
  if (puVar14 == (undefined4 *)0x0) {
LAB_0c919b9e:
    iVar15 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r6;
    *unaff_r6 = iVar15;
    *(undefined4 *)(iVar8 + (int)piVar21) = 0x2013d6b4;
    if (*unaff_r6 != 0) {
      piVar21 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar19 - 1U);
      }
      else if (piVar19 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar21] = (int)unaff_r6;
    }
  }
  else {
LAB_0c9196d0:
    param_3 = (int *)*puVar14;
    *unaff_r6 = (int)param_3;
    *puVar14 = unaff_r6;
  }
  unaff_r8 = unaff_r8 + 7;
  unaff_r11[3] = unaff_r11[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x3a) goto LAB_0c9191a8;
LAB_0c919238:
  unaff_r7[7] = unaff_r7 + 0x3a;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f) < 0) goto LAB_0c91915a;
LAB_0c919242:
  bVar1 = *(byte *)(unaff_r7 + 0x2f);
joined_r0x0c919248:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x28);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x28);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
  }
  piVar23 = (int *)FUN_0c689664(0x10);
  piVar20 = (int *)0x0;
  *(undefined1 *)((int)piVar23 + 0xb) = 0;
  uVar5 = uRam2cca72ca;
  uVar4 = uRam2cca72c8;
  iVar8 = iRam2cca72c0;
  piVar23[1] = iRam2cca72c4;
  *piVar23 = iVar8;
  *(undefined2 *)(piVar23 + 2) = uVar4;
  *(undefined1 *)((int)piVar23 + 10) = uVar5;
  unaff_r7[3] = piVar23;
  piVar19 = (int *)FUN_0c689664(0x10);
  unaff_r7[0x3a] = 0x25;
  iVar8 = *piVar23;
  unaff_r7[6] = piVar19;
  *piVar19 = iVar8;
  piVar19[1] = piVar23[1];
  piVar19[2] = piVar23[2];
  unaff_r7[0x3b] = &UNK_0c9d69ad;
  unaff_r7[0x3c] = &UNK_0c9daefd;
  puVar14 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x3d] = 0x11;
  unaff_r7[0x3e] = 0xb;
  unaff_r7[0x41] = 0x41;
  unaff_r7[0x48] = 0x42;
  unaff_r7[0x3f] = puVar14;
  uVar9 = uRam2cca64f8;
  unaff_r7[10] = 8;
  *(undefined4 *)((int)unaff_r7 + 0x29) = uVar9;
  puVar6 = (undefined4 *)unaff_r7[6];
  *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
  *puVar14 = *puVar6;
  puVar14[1] = puVar6[1];
  uVar9 = puVar6[2];
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  puVar14[2] = uVar9;
  unaff_r7[0x42] = &UNK_0c9d6dd1;
  unaff_r7[0x15] = unaff_r7[10];
  unaff_r7[0x16] = unaff_r7[0xb];
  unaff_r7[0x17] = unaff_r7[0xc];
  unaff_r7[0x43] = &UNK_0c9d6a0d;
  unaff_r7[0x49] = &UNK_0c9d6d0d;
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  unaff_r7[0x4a] = &UNK_0c9d6a29;
  unaff_r7[0x44] = 0;
  unaff_r7[0x4b] = unaff_r7[10];
  unaff_r7[0x4c] = unaff_r7[0xb];
  unaff_r7[0x4d] = unaff_r7[0xc];
  unaff_r7[0xd] = 0xe;
  unaff_r7[0x4f] = 0x91;
  uVar9 = uRam2cca6808;
  unaff_r7[0x50] = &UNK_0c9d69cd;
  unaff_r7[0x51] = &UNK_0c9daf39;
  *(undefined2 *)((int)unaff_r7 + 0x39) = uRam2cca680c;
  uVar3 = uRam2cca680e;
  *(undefined1 *)(unaff_r7 + 0xf) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x35) = uVar9;
  *(undefined1 *)((int)unaff_r7 + 0x3b) = uVar3;
  unaff_r7[0x1b] = unaff_r7[0xd];
  unaff_r7[0x1c] = unaff_r7[0xe];
  unaff_r7[0x1d] = unaff_r7[0xf];
  *(undefined1 *)(unaff_r7 + 0x4e) = 2;
  *(undefined1 *)(unaff_r7 + 0x55) = 2;
  unaff_r7[0x52] = unaff_r7[0xd];
  unaff_r7[0x53] = unaff_r7[0xe];
  unaff_r7[0x54] = unaff_r7[0xf];
  piVar7 = (int *)FUN_0c689664(0x10);
  *(undefined2 *)(piVar7 + 2) = uVar4;
  *(undefined1 *)((int)piVar7 + 10) = uVar5;
  *(undefined1 *)((int)piVar7 + 0xb) = 0;
  iVar8 = iRam2cca72c0;
  piVar7[1] = iRam2cca72c4;
  *piVar7 = iVar8;
  piVar23 = (int *)FUN_0c689664(0x10);
  unaff_r7[0x56] = 0x92;
  iVar8 = *piVar7;
  unaff_r7[5] = piVar23;
  *piVar23 = iVar8;
  piVar19 = (int *)0x2013d6c0;
  piVar23[1] = piVar7[1];
  piVar23[2] = piVar7[2];
  unaff_r7[0x57] = &UNK_0c9d69ed;
  unaff_r7[0x58] = &UNK_0c9daf75;
  puVar14 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x59] = 0x11;
  unaff_r7[0x5a] = 0xb;
  unaff_r7[0x5d] = 0x93;
  unaff_r7[0x5b] = puVar14;
  uVar9 = uRam2cca76ac;
  *(undefined1 *)(unaff_r7 + 0x5c) = 2;
  *(undefined1 *)(unaff_r7 + 99) = 2;
  puVar6 = (undefined4 *)unaff_r7[5];
  unaff_r7[0x10] = 8;
  *(undefined4 *)((int)unaff_r7 + 0x41) = uVar9;
  *puVar14 = *puVar6;
  uVar9 = puVar6[1];
  *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
  puVar14[1] = uVar9;
  piVar21 = piRam2013d6c4;
  puVar14[2] = puVar6[2];
  unaff_r7[0x5e] = &UNK_0c9d6d69;
  piVar23 = unaff_r7 + 0x60;
  unaff_r7[0x5f] = &UNK_0c9d6a91;
  param_3 = (int *)unaff_r7[0x12];
  unaff_r7[0x21] = unaff_r7[0x10];
  unaff_r7[0x22] = unaff_r7[0x11];
  unaff_r7[0x23] = param_3;
  *piVar23 = unaff_r7[0x10];
  unaff_r7[0x61] = unaff_r7[0x11];
  unaff_r7[0x62] = param_3;
  if (piVar21 == (int *)0x0) {
LAB_0c9196f0:
    unaff_r7[8] = unaff_r7[7];
LAB_0c9196f4:
    unaff_r11 = (int *)0x0;
    unaff_r7[2] = piVar7;
    iVar8 = unaff_r7[8] + 0x1c;
LAB_0c919702:
    do {
      unaff_r5 = piRam2013d6c4;
      unaff_r6 = *(int **)(iVar8 + -0x1c);
      unaff_r7[9] = iVar8;
      if (unaff_r5 == (int *)0x0) {
        piVar21 = (int *)0x0;
      }
      else {
        uVar17 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar17);
        if (param_3 == (int *)0x0) {
          piVar7 = (int *)((uint)unaff_r6 & uVar17);
        }
        else {
          piVar7 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            piVar7 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
        }
        piVar21 = (int *)((int)piVar7 << 2);
        if (((int *)piRam2013d6c0[(int)piVar7] != (int *)0x0) &&
           (piVar20 = *(int **)piRam2013d6c0[(int)piVar7], piVar20 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
            do {
              while (unaff_r6 != (int *)piVar20[1]) {
                param_3 = (int *)((uint)piVar20[1] & uVar17);
                if ((piVar7 != param_3) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c91985e;
              }
              param_3 = (int *)piVar20[2];
              if (unaff_r6 == param_3) goto LAB_0c919768;
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
          else {
            do {
              param_3 = (int *)piVar20[1];
              if (unaff_r6 == param_3) {
                param_3 = (int *)piVar20[2];
                if (unaff_r6 == param_3) goto LAB_0c919768;
              }
              else {
                if (unaff_r5 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5))
                  ;
                }
                if (piVar7 != param_3) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
        }
      }
LAB_0c91985e:
      unaff_r8 = (int *)FUN_0c689664(0x24);
      piVar20 = unaff_r8 + 2;
      if (piVar20 != (int *)0x0) {
        unaff_r8[2] = *(int *)(iVar8 + -0x1c);
        unaff_r8[4] = *(int *)(iVar8 + -0x14);
        unaff_r8[3] = *(int *)(iVar8 + -0x18);
        if ((int)((uint)*(byte *)(iVar8 + -0x10) << 0x1f) < 0) {
          param_3 = *(int **)(iVar8 + -0xc);
          unaff_r7[8] = *(undefined4 *)(iVar8 + -8);
          if (param_3 < (int *)0xb) {
            *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
            iVar15 = (int)unaff_r8 + 0x15;
          }
          else {
            cVar27 = SCARRY4((int)param_3,0x11);
            *unaff_r7 = piVar20;
            if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
            unaff_r7[1] = param_3;
            unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar15 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar17 = unaff_r7[4];
            piVar20 = (int *)*unaff_r7;
            param_3 = (int *)unaff_r7[1];
            piVar20[4] = (int)param_3;
            piVar20[5] = iVar15;
            piVar20[3] = uVar17 | 1;
          }
          unaff_r7[4] = piVar20;
          func_0x0ca00680(iVar15,unaff_r7[8],(int)param_3 + 1);
          piVar20 = (int *)unaff_r7[4];
        }
        else {
          piVar23 = unaff_r8 + 5;
          iVar15 = *(int *)(iVar8 + -0xc);
          iVar11 = *(int *)(iVar8 + -8);
          *piVar23 = *(int *)(iVar8 + -0x10);
          unaff_r8[6] = iVar15;
          unaff_r8[7] = iVar11;
        }
        param_3 = (int *)(uint)*(byte *)(iVar8 + -4);
        *(byte *)(piVar20 + 6) = *(byte *)(iVar8 + -4);
      }
      fVar28 = fRam2013d6d0;
      fVar30 = (float)(uRam2013d6cc + 1);
      fVar29 = (float)unaff_r5 * fRam2013d6d0;
      *unaff_r8 = 0;
      unaff_r8[1] = (int)unaff_r6;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        piVar7 = piRam2013d6c0;
        if (unaff_r5 == (int *)0x0) {
          piVar7 = (int *)0x1;
          goto LAB_0c919918;
        }
LAB_0c9198ce:
        piVar20 = *(int **)((int)piVar7 + (int)piVar21);
        if (piVar20 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
        *unaff_r8 = *piVar20;
        *piVar20 = (int)unaff_r8;
      }
      else {
        piVar7 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
LAB_0c919918:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (piVar21 < piVar7) {
          piVar21 = piVar7;
        }
        if (piVar21 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d6c4) {
            piVar21 = (int *)0x2;
            goto LAB_0c919be8;
          }
          piVar7 = (int *)FUN_0c689664(8);
          if (piRam2013d6c0 != (int *)0x0) {
            piVar21 = (int *)0x2;
            piVar20 = piRam2013d6c0;
            piRam2013d6c0 = piVar7;
            goto LAB_0c919960;
          }
          piRam2013d6c0 = piVar7;
          *piVar7 = 0;
          piVar21 = (int *)0x2;
          piRam2013d6c4 = (int *)0x2;
LAB_0c91997a:
          iVar15 = 4;
          do {
            *(undefined4 *)((int)piRam2013d6c0 + iVar15) = 0;
            piVar7 = piRam2013d6c8;
            iVar15 = iVar15 + 4;
          } while ((int)piVar21 * 4 != iVar15);
          if (piRam2013d6c8 != (int *)0x0) {
            uVar17 = (int)piVar21 - 1;
            piVar20 = (int *)piRam2013d6c8[1];
            if (((uint)piVar21 & uVar17) != 0) {
              if (piVar21 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar21 * ((uint)piVar20 / (uint)piVar21));
              }
              piRam2013d6c0[(int)piVar20] = 0x2013d6c8;
              piVar22 = (int *)*piVar7;
joined_r0x0c9199b2:
              piVar23 = unaff_r6;
              if (piVar22 != (int *)0x0) {
                do {
                  piVar25 = piVar22;
                  piVar12 = (int *)piVar25[1];
                  if (piVar21 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21))
                    ;
                  }
                  if (piVar12 != piVar20) {
                    if (piRam2013d6c0[(int)piVar12] != 0) goto code_r0x0c9199c2;
                    piRam2013d6c0[(int)piVar12] = (int)piVar7;
                  }
                  piVar22 = (int *)*piVar25;
                  piVar7 = piVar25;
                  piVar20 = piVar12;
                  if ((int *)*piVar25 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9199fc;
            }
LAB_0c919f98:
            piVar7 = piRam2013d6c8;
            piRam2013d6c0[(uint)piVar20 & uVar17] = 0x2013d6c8;
            piVar23 = (int *)*piVar7;
            uVar18 = (uint)piVar20 & uVar17;
            piVar20 = piVar23;
            piVar21 = piRam2013d6c0;
            while (piVar22 = piVar20, piRam2013d6c0 = piVar21, piVar22 != (int *)0x0) {
              uVar16 = piVar22[1] & uVar17;
              if (uVar16 != uVar18) {
                if (piVar21[uVar16] == 0) {
                  piVar21[uVar16] = (int)piVar7;
                  piVar23 = piVar21;
                }
                else {
                  *piVar7 = *piVar22;
                  piVar23 = (int *)piRam2013d6c0[uVar16];
                  *piVar22 = *piVar23;
                  *(int **)piRam2013d6c0[uVar16] = piVar22;
                  piVar22 = piVar7;
                  uVar16 = uVar18;
                }
              }
              uVar18 = uVar16;
              piVar21 = piRam2013d6c0;
              piVar7 = piVar22;
              piVar20 = (int *)*piVar22;
            }
          }
        }
        else {
          piVar20 = (int *)((int)piVar21 + -1);
          if (((uint)piVar20 & (uint)piVar21) != 0) {
            piVar21 = (int *)FUN_0c14b6ec(piVar21);
          }
          if (piRam2013d6c4 < piVar21) {
            cVar27 = SBORROW4((int)piVar21,0x40000000);
            unaff_r5 = piRam2013d6c4;
            if ((int *)0x3fffffff < piVar21) goto LAB_0c91ad3a;
            piVar7 = (int *)FUN_0c689664((int)piVar21 << 2);
            bVar26 = piRam2013d6c0 != (int *)0x0;
            piVar20 = piRam2013d6c0;
            piRam2013d6c0 = piVar7;
            if (bVar26) {
LAB_0c919960:
              FUN_0c688864(piVar20,(int)piRam2013d6c4 << 2);
            }
            piRam2013d6c4 = piVar21;
            *piRam2013d6c0 = 0;
            if (piVar21 != (int *)0x1) goto LAB_0c91997a;
            if (piRam2013d6c8 != (int *)0x0) {
              uVar17 = 0;
              piVar20 = (int *)piRam2013d6c8[1];
              goto LAB_0c919f98;
            }
          }
          else {
LAB_0c919be8:
            unaff_r5 = piRam2013d6c4;
            if (piVar21 < piRam2013d6c4) {
              fVar28 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
              piVar7 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              piVar20 = piVar21;
              if ((piRam2013d6c4 < (int *)0x3) ||
                 (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) != 0)) {
                piVar7 = (int *)FUN_0c14b6ec();
                if (piVar21 < piVar7) {
LAB_0c919d06:
                  piVar20 = piVar7;
                  if (unaff_r5 <= piVar7) goto LAB_0c9199fc;
                }
                else {
LAB_0c91a0d4:
                  piVar7 = piRam2013d6c0;
                  if (piVar21 == (int *)0x0) {
                    bVar26 = piRam2013d6c0 != (int *)0x0;
                    piRam2013d6c0 = piVar21;
                    if (bVar26) {
                      FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
                      piVar7 = piRam2013d6c0;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar21 = (int *)((int)unaff_r6 << 2);
                    piRam2013d6c4 = (int *)0x0;
                    goto LAB_0c9198ce;
                  }
                }
LAB_0c919c2e:
                cVar27 = SBORROW4((int)piVar20,0x40000000);
                if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
              }
              else {
                if ((int *)0x1 < piVar7) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                  piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar21 < piVar7) goto LAB_0c919d06;
                  goto LAB_0c919c2e;
                }
                if (piVar7 <= piVar21) goto LAB_0c91a0d4;
                piVar20 = (int *)0x1;
              }
              unaff_r7[8] = piVar20;
              piVar22 = (int *)FUN_0c689664((int)piVar20 * 4);
              piVar7 = piRam2013d6c4;
              piVar21 = piRam2013d6c0;
              piVar25 = (int *)unaff_r7[8];
              bVar26 = piRam2013d6c0 != (int *)0x0;
              piRam2013d6c0 = piVar22;
              if (bVar26) {
                unaff_r7[8] = piVar25;
                FUN_0c688864(piVar21,(int)piVar7 << 2);
                piVar25 = (int *)unaff_r7[8];
              }
              piRam2013d6c4 = piVar25;
              *piRam2013d6c0 = 0;
              if (piVar25 == (int *)0x1) {
                if (piRam2013d6c8 != (int *)0x0) {
                  piVar23 = (int *)0x0;
                  piVar21 = (int *)piRam2013d6c8[1];
                  goto LAB_0c91abe6;
                }
              }
              else {
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar15) = 0;
                  piVar7 = piRam2013d6c8;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar20 * 4 - iVar15 != 0);
                if (piRam2013d6c8 != (int *)0x0) {
                  piVar23 = (int *)((int)piVar25 + -1);
                  piVar21 = (int *)piRam2013d6c8[1];
                  if (((uint)piVar23 & (uint)piVar25) != 0) {
                    if (piVar25 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
                    }
                    piRam2013d6c0[(int)piVar21] = 0x2013d6c8;
                    piVar23 = (int *)*piVar7;
                    piVar20 = piVar23;
joined_r0x0c919ca6:
                    if (piVar20 != (int *)0x0) {
                      do {
                        piVar22 = piRam2013d6c0;
                        piVar12 = (int *)piVar20[1];
                        if (piVar25 <= piVar12) {
                          piVar23 = (int *)((uint)piVar12 / (uint)piVar25);
                          piVar12 = (int *)((int)piVar12 - (int)piVar25 * (int)piVar23);
                        }
                        if (piVar12 != piVar21) {
                          if (piRam2013d6c0[(int)piVar12] != 0) goto code_r0x0c919cbe;
                          piRam2013d6c0[(int)piVar12] = (int)piVar7;
                          piVar23 = piVar22;
                        }
                        piVar22 = (int *)*piVar20;
                        piVar7 = piVar20;
                        piVar20 = piVar22;
                        piVar21 = piVar12;
                        if (piVar22 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c9199fc;
                  }
LAB_0c91abe6:
                  piVar7 = piRam2013d6c8;
                  piRam2013d6c0[(uint)piVar23 & (uint)piVar21] = 0x2013d6c8;
                  uVar17 = (uint)piVar23 & (uint)piVar21;
                  piVar21 = (int *)*piVar7;
                  while (piVar20 = piVar21, piVar20 != (int *)0x0) {
                    uVar18 = (uint)piVar23 & piVar20[1];
                    if (uVar18 != uVar17) {
                      if (piRam2013d6c0[uVar18] == 0) {
                        piRam2013d6c0[uVar18] = (int)piVar7;
                      }
                      else {
                        *piVar7 = *piVar20;
                        *piVar20 = *(int *)piRam2013d6c0[uVar18];
                        *(int **)piRam2013d6c0[uVar18] = piVar20;
                        piVar20 = piVar7;
                        uVar18 = uVar17;
                      }
                    }
                    uVar17 = uVar18;
                    piVar7 = piVar20;
                    piVar21 = (int *)*piVar20;
                  }
                }
              }
            }
          }
        }
LAB_0c9199fc:
        unaff_r5 = piRam2013d6c4;
        piVar7 = piRam2013d6c0;
        if (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) == 0) {
          unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d6c4 - 1U);
LAB_0c919bd6:
          piVar21 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c9198ce;
        }
        if (unaff_r6 < piRam2013d6c4) goto LAB_0c919bd6;
        iVar15 = (int)unaff_r6 - (int)piRam2013d6c4 * ((uint)unaff_r6 / (uint)piRam2013d6c4);
        piVar21 = (int *)(iVar15 * 4);
        piVar20 = (int *)piRam2013d6c0[iVar15];
        if (piVar20 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
        piVar20 = unaff_r8;
        *unaff_r8 = (int)piRam2013d6c8;
        piRam2013d6c8 = piVar20;
        *(undefined4 *)((int)piVar7 + (int)piVar21) = 0x2013d6c8;
        if (*unaff_r8 != 0) {
          piVar7 = *(int **)(*unaff_r8 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar7 = (int *)((uint)piVar7 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
          }
          piRam2013d6c0[(int)piVar7] = (int)unaff_r8;
        }
      }
      param_3 = unaff_r7 + 100;
      uRam2013d6cc = uRam2013d6cc + 1;
      iVar8 = iVar8 + 0x1c;
    } while ((int *)unaff_r7[9] != param_3);
    goto LAB_0c919776;
  }
  param_3 = (int *)0x0;
  do {
    piRam2013d6c0[(int)piVar20] = 0;
    unaff_r8 = piRam2013d6c8;
    piVar20 = (int *)((int)piVar20 + 1);
  } while (piVar21 != piVar20);
  uRam2013d6cc = 0;
  piRam2013d6c8 = (int *)0x0;
  if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
  piVar21 = unaff_r7 + 0x41;
  unaff_r7[4] = piVar7;
  do {
    piVar7 = unaff_r8 + 2;
    unaff_r8[2] = piVar21[-7];
    unaff_r8[3] = piVar21[-6];
    unaff_r8[4] = piVar21[-5];
    unaff_r7[8] = piVar21;
    FUN_0c15daf8(unaff_r8 + 5,piVar21 + -4);
    param_3 = (int *)*piVar7;
    *(char *)(unaff_r8 + 8) = (char)piVar21[-1];
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r5 = piRam2013d6c4;
    if (piRam2013d6c4 == (int *)0x0) {
      fVar28 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r6 < (int *)0x2) {
        piVar7 = (int *)FUN_0c689664(8);
        if (piRam2013d6c0 != (int *)0x0) {
          unaff_r6 = (int *)0x2;
          piVar20 = piRam2013d6c0;
          piRam2013d6c0 = piVar7;
          goto LAB_0c91a434;
        }
        unaff_r6 = (int *)0x2;
        piRam2013d6c0 = piVar7;
        *piVar7 = 0;
        piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
        iVar8 = 4;
        do {
          *(undefined4 *)((int)piRam2013d6c0 + iVar8) = 0;
          piVar7 = piRam2013d6c8;
          iVar8 = iVar8 + 4;
        } while ((int)unaff_r6 * 4 - iVar8 != 0);
        piVar25 = piRam2013d6c4;
        if (piRam2013d6c8 != (int *)0x0) {
          piVar23 = (int *)((int)unaff_r6 + -1);
          piVar20 = (int *)piRam2013d6c8[1];
          if (((uint)unaff_r6 & (uint)piVar23) != 0) {
            if (unaff_r6 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r6 * ((uint)piVar20 / (uint)unaff_r6));
            }
            piRam2013d6c0[(int)piVar20] = 0x2013d6c8;
            piVar22 = (int *)*piVar7;
            piVar23 = piVar20;
joined_r0x0c91a482:
            piVar25 = piRam2013d6c4;
            piVar20 = piVar23;
            if (piVar22 != (int *)0x0) {
              do {
                piVar12 = piVar22;
                piVar23 = (int *)piVar12[1];
                if (unaff_r6 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)unaff_r6 * ((uint)piVar23 / (uint)unaff_r6))
                  ;
                }
                if (piVar23 != piVar20) {
                  if (piRam2013d6c0[(int)piVar23] != 0) goto code_r0x0c91a492;
                  piRam2013d6c0[(int)piVar23] = (int)piVar7;
                }
                piVar22 = (int *)*piVar12;
                piVar7 = piVar12;
                piVar25 = piRam2013d6c4;
                piVar20 = piVar23;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c91a4ca;
          }
          goto LAB_0c91a8e0;
        }
      }
      else {
        if (unaff_r6 == (int *)0x0) {
          unaff_r6 = (int *)0x1;
        }
        piVar20 = (int *)((int)unaff_r6 + -1);
        piVar22 = piVar23;
        if (((uint)piVar20 & (uint)unaff_r6) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
        cVar27 = SBORROW4((int)unaff_r6,0x40000000);
        if ((int *)0x3fffffff < unaff_r6) goto LAB_0c91ad3a;
        piVar7 = (int *)FUN_0c689664((int)unaff_r6 << 2);
        bVar26 = piRam2013d6c0 != (int *)0x0;
        piVar20 = piRam2013d6c0;
        piRam2013d6c0 = piVar7;
        if (bVar26) {
LAB_0c91a434:
          FUN_0c688864(piVar20,(int)piRam2013d6c4 << 2);
        }
        piRam2013d6c4 = unaff_r6;
        *piRam2013d6c0 = 0;
        if (unaff_r6 != (int *)0x1) goto LAB_0c91a44a;
        piVar25 = piRam2013d6c4;
        if (piRam2013d6c8 == (int *)0x0) goto LAB_0c91a4ca;
        piVar23 = (int *)0x0;
        piVar20 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
        piVar7 = piRam2013d6c8;
        piRam2013d6c0[(uint)piVar20 & (uint)piVar23] = 0x2013d6c8;
        uVar17 = (uint)piVar20 & (uint)piVar23;
        piVar20 = (int *)*piVar7;
        while (piVar22 = piVar20, piVar25 = piRam2013d6c4, piVar22 != (int *)0x0) {
          uVar18 = piVar22[1] & (uint)piVar23;
          if (uVar18 != uVar17) {
            if (piRam2013d6c0[uVar18] == 0) {
              piRam2013d6c0[uVar18] = (int)piVar7;
            }
            else {
              *piVar7 = *piVar22;
              *piVar22 = *(int *)piRam2013d6c0[uVar18];
              *(int **)piRam2013d6c0[uVar18] = piVar22;
              piVar22 = piVar7;
              uVar18 = uVar17;
            }
          }
          uVar17 = uVar18;
          piVar7 = piVar22;
          piVar20 = (int *)*piVar22;
        }
      }
LAB_0c91a4ca:
      piVar20 = piRam2013d6c0;
      piVar22 = (int *)((int)piVar25 + -1);
      uVar17 = (uint)piVar25 & (uint)piVar22;
      param_3 = (int *)unaff_r8[1];
      unaff_r7[9] = uVar17;
      unaff_r5 = piVar25;
LAB_0c91a4d8:
      if (uVar17 == 0) goto LAB_0c91a552;
      if (unaff_r5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      piVar7 = (int *)piVar20[(int)param_3];
      if (piVar7 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
      *unaff_r8 = (int)piRam2013d6c8;
      piRam2013d6c8 = unaff_r8;
      piRam2013d6c0[(int)param_3] = 0x2013d6c8;
      if (*unaff_r8 != 0) {
        piVar7 = *(int **)(*unaff_r8 + 4);
        if (unaff_r7[9] == 0) {
          piVar7 = (int *)((uint)piVar7 & (uint)piVar22);
        }
        else if (unaff_r5 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
        }
        piRam2013d6c0[(int)piVar7] = (int)unaff_r8;
      }
    }
    else {
      piVar22 = (int *)((int)piRam2013d6c4 + -1);
      uVar17 = (uint)piRam2013d6c4 & (uint)piVar22;
      unaff_r7[9] = uVar17;
      piVar20 = piRam2013d6c0;
      piVar23 = piVar22;
      if (uVar17 != 0) {
        piVar25 = param_3;
        if (unaff_r5 <= param_3) {
          piVar25 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar12 = (int *)piRam2013d6c0[(int)piVar25];
        if (piVar12 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c91a6d0;
        if (unaff_r7[9] == 0) {
          do {
            while (param_3 != (int *)piVar12[1]) {
              if ((piVar25 != (int *)((uint)piVar22 & (uint)piVar12[1])) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c91a13e;
            }
            if (piVar12[2] == *piVar7) goto joined_r0x0c919536;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar12[1];
            if (param_3 == piVar10) {
              if (*piVar7 == piVar12[2]) goto joined_r0x0c919536;
            }
            else {
              if (unaff_r5 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
              }
              if (piVar25 != piVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
LAB_0c91a13e:
        fVar29 = (float)(uRam2013d6cc + 1);
        fVar28 = (float)unaff_r5 * fRam2013d6d0;
        if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c91a166;
        uVar17 = (uint)unaff_r5 & (uint)piVar22;
        unaff_r7[9] = uVar17;
        goto LAB_0c91a4d8;
      }
      piVar25 = (int *)((uint)param_3 & (uint)piVar22);
      piVar12 = (int *)piRam2013d6c0[(int)piVar25];
      if (piVar12 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
      fVar29 = (float)(uRam2013d6cc + 1);
      fVar28 = (float)unaff_r5 * fRam2013d6d0;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        uVar17 = unaff_r7[9];
        goto LAB_0c91a4d8;
      }
LAB_0c91a166:
      piVar7 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013d6d0,0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r6 < (int *)((int)piVar7 + 1)) {
          unaff_r6 = (int *)((int)piVar7 + 1);
        }
        piVar20 = (int *)((int)unaff_r6 + -1);
        if (((uint)piVar20 & (uint)unaff_r6) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
        unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        unaff_r5 = piRam2013d6c4;
LAB_0c91a19c:
        piVar23 = piVar22;
        if (unaff_r5 < unaff_r6) goto LAB_0c91a41e;
        piVar25 = unaff_r5;
        if (unaff_r6 < unaff_r5) goto LAB_0c91a1a6;
        goto LAB_0c91a4ca;
      }
      fVar28 = (float)FPRoundInt(fVar29 / fRam2013d6d0,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r7[9] != 0) {
        piVar7 = (int *)((int)piVar7 + 1);
      }
      unaff_r6 = piVar7;
      if (piVar7 < piVar20) {
        unaff_r6 = piVar20;
      }
      if (unaff_r6 != (int *)0x1) {
        piVar20 = (int *)((int)unaff_r6 + -1);
        if (((uint)piVar20 & (uint)unaff_r6) != 0) goto LAB_0c91a7ac;
        goto LAB_0c91a19c;
      }
      unaff_r6 = (int *)0x2;
LAB_0c91a1a6:
      fVar28 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (((int *)0x2 < unaff_r5) && (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0)) {
        if (piVar7 < (int *)0x2) {
          if (piVar7 <= unaff_r6) goto LAB_0c91a52a;
          unaff_r7[9] = 1;
        }
        else {
          param_3 = (int *)0x1;
          piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
          unaff_r7[9] = piVar7;
          if (unaff_r6 < piVar7) goto LAB_0c91a7ee;
LAB_0c91a1ee:
          unaff_r7[9] = unaff_r6;
LAB_0c91a1f0:
          piVar20 = (int *)unaff_r7[9];
          cVar27 = SBORROW4((int)piVar20,0x40000000);
          if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
        }
        piVar20 = (int *)unaff_r7[9];
        iVar8 = (int)piVar20 * 4;
        piVar22 = (int *)FUN_0c689664(iVar8);
        piVar7 = piRam2013d6c0;
        bVar26 = piRam2013d6c0 != (int *)0x0;
        piRam2013d6c0 = piVar22;
        if (bVar26) {
          FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
          piVar20 = (int *)unaff_r7[9];
        }
        piRam2013d6c4 = piVar20;
        piVar7 = (int *)0x0;
        *piRam2013d6c0 = 0;
        if (unaff_r7[9] == 1) {
          piVar25 = piRam2013d6c4;
          if (piRam2013d6c8 != (int *)0x0) {
            piVar20 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
            piVar22 = piRam2013d6c8;
            piRam2013d6c0[(uint)piVar20 & (uint)piVar7] = 0x2013d6c8;
            uVar17 = (uint)piVar20 & (uint)piVar7;
            piVar23 = (int *)*piVar22;
            while (piVar20 = piVar23, piVar25 = piRam2013d6c4, piVar23 = piVar7,
                  piVar20 != (int *)0x0) {
              uVar18 = piVar20[1] & (uint)piVar7;
              if (uVar18 != uVar17) {
                if (piRam2013d6c0[uVar18] == 0) {
                  piRam2013d6c0[uVar18] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar20;
                  *piVar20 = *(int *)piRam2013d6c0[uVar18];
                  *(int **)piRam2013d6c0[uVar18] = piVar20;
                  piVar20 = piVar22;
                  uVar18 = uVar17;
                }
              }
              uVar17 = uVar18;
              piVar22 = piVar20;
              piVar23 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar15 = 4;
          do {
            *(undefined4 *)((int)piRam2013d6c0 + iVar15) = 0;
            piVar22 = piRam2013d6c8;
            iVar15 = iVar15 + 4;
          } while (iVar8 - iVar15 != 0);
          piVar25 = piRam2013d6c4;
          if (piRam2013d6c8 != (int *)0x0) {
            piVar25 = (int *)unaff_r7[9];
            piVar20 = (int *)piRam2013d6c8[1];
            piVar7 = (int *)((int)piVar25 + -1);
            if (((uint)piVar7 & (uint)piVar25) == 0) goto LAB_0c91ac5e;
            if (piVar25 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
            }
            piRam2013d6c0[(int)piVar20] = 0x2013d6c8;
            piVar7 = (int *)*piVar22;
            piVar25 = piRam2013d6c4;
            if (piVar7 != (int *)0x0) {
              piVar12 = (int *)unaff_r7[9];
              do {
                piVar23 = (int *)piVar7[1];
                if (piVar12 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar12 * ((uint)piVar23 / (uint)piVar12));
                }
                piVar25 = piVar7;
                if (piVar23 != piVar20) {
                  if (piRam2013d6c0[(int)piVar23] == 0) {
                    piRam2013d6c0[(int)piVar23] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar7;
                    *piVar7 = *(int *)piRam2013d6c0[(int)piVar23];
                    *(int **)piRam2013d6c0[(int)piVar23] = piVar7;
                    piVar25 = piVar22;
                    piVar23 = piVar20;
                  }
                }
                piVar7 = (int *)*piVar25;
                piVar22 = piVar25;
                piVar25 = piRam2013d6c4;
                piVar20 = piVar23;
              } while (piVar7 != (int *)0x0);
            }
          }
        }
        goto LAB_0c91a4ca;
      }
      piVar7 = (int *)FUN_0c14b6ec();
      unaff_r7[9] = piVar7;
      if (unaff_r6 < piVar7) {
LAB_0c91a7ee:
        piVar25 = piRam2013d6c4;
        if ((int *)unaff_r7[9] < unaff_r5) goto LAB_0c91a1f0;
        goto LAB_0c91a4ca;
      }
LAB_0c91a52a:
      piVar7 = piRam2013d6c0;
      if (unaff_r6 != (int *)0x0) goto LAB_0c91a1ee;
      bVar26 = piRam2013d6c0 != (int *)0x0;
      piVar20 = piRam2013d6c0;
      piRam2013d6c0 = unaff_r6;
      if (bVar26) {
        FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
        piVar20 = piRam2013d6c0;
      }
      unaff_r5 = (int *)0x0;
      piVar22 = (int *)0xffffffff;
      param_3 = (int *)unaff_r8[1];
      piRam2013d6c4 = (int *)0x0;
LAB_0c91a552:
      param_3 = (int *)((uint)param_3 & (uint)piVar22);
      unaff_r7[9] = 0;
      piVar7 = (int *)piVar20[(int)param_3];
      if (piVar7 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
      *unaff_r8 = *piVar7;
      *piVar7 = (int)unaff_r8;
    }
    uRam2013d6cc = uRam2013d6cc + 1;
joined_r0x0c919536:
    if (unaff_r11 == (int *)0x0) {
      param_3 = unaff_r7 + 100;
      piVar7 = (int *)unaff_r7[4];
      if ((int *)unaff_r7[8] != param_3) goto LAB_0c9196f4;
      goto LAB_0c919592;
    }
    piVar21 = piVar21 + 7;
    unaff_r8 = unaff_r11;
  } while (piVar21 != unaff_r7 + 0x6b);
  piVar7 = (int *)unaff_r7[4];
  bVar1 = *(byte *)(unaff_r11 + 5);
  piVar20 = (int *)*unaff_r11;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 5);
    unaff_r11 = piVar20;
    piVar20 = (int *)*piVar20;
  }
  param_3 = unaff_r7 + 100;
  if ((int *)unaff_r7[8] != param_3) goto LAB_0c9196f4;
LAB_0c919592:
  bVar1 = *(byte *)(unaff_r7 + 0x60);
  goto joined_r0x0c919780;
code_r0x0c91a492:
  *piVar7 = *piVar12;
  *piVar12 = *(int *)piRam2013d6c0[(int)piVar23];
  *(int **)piRam2013d6c0[(int)piVar23] = piVar12;
  piVar22 = (int *)*piVar7;
  piVar23 = piVar20;
  goto joined_r0x0c91a482;
LAB_0c919768:
  param_3 = unaff_r7 + 100;
  iVar8 = iVar8 + 0x1c;
  if ((int *)unaff_r7[9] == param_3) goto LAB_0c919776;
  goto LAB_0c919702;
code_r0x0c919cbe:
  *piVar7 = *piVar20;
  piVar23 = (int *)piRam2013d6c0[(int)piVar12];
  *piVar20 = *piVar23;
  *(int **)piRam2013d6c0[(int)piVar12] = piVar20;
  piVar20 = (int *)*piVar7;
  goto joined_r0x0c919ca6;
code_r0x0c9199c2:
  *piVar7 = *piVar25;
  *piVar25 = *(int *)piRam2013d6c0[(int)piVar12];
  *(int **)piRam2013d6c0[(int)piVar12] = piVar25;
  piVar22 = (int *)*piVar7;
  goto joined_r0x0c9199b2;
LAB_0c91adbc:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar23;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c91adec:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar17 << 2);
      }
      return;
    }
    piVar23 = (int *)*piVar7;
    if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
    FUN_0c688864(piVar7,0x24);
    piVar7 = piVar23;
  } while( true );
LAB_0c91acfe:
  piVar20 = (int *)(unaff_r6[1] & (uint)param_3);
  uVar2 = CONCAT44(unaff_r6,piVar20);
  if (piVar20 != (int *)uVar31) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c9190e4:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c91a594:
    param_3 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar28 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  fVar29 = (float)piVar19 * fVar28;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar7 = (int *)((int)piVar19 * 2);
  if (piVar19 < (int *)0x3) {
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r6 < (int *)((int)piVar7 + 1)) {
      unaff_r6 = (int *)((int)piVar7 + 1);
    }
    piVar20 = (int *)((int)unaff_r6 + -1);
    uVar17 = (uint)piVar20 & (uint)unaff_r6;
joined_r0x0c91a2dc:
    if (uVar17 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    piVar19 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (piVar19 < unaff_r6) goto LAB_0c91a2e0;
    if (piVar19 <= unaff_r6) goto LAB_0c91a3a6;
  }
  else {
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (param_3 != (int *)0x0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    unaff_r6 = piVar7;
    if (piVar7 < piVar20) {
      unaff_r6 = piVar20;
    }
    if (unaff_r6 != (int *)0x1) {
      piVar20 = (int *)((int)unaff_r6 + -1);
      if (((uint)piVar20 & (uint)unaff_r6) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  piVar7 = unaff_r6;
  if ((piVar19 < (int *)0x3) ||
     (piVar20 = (int *)((int)piVar19 + -1), ((uint)piVar20 & (uint)piVar19) != 0)) {
    piVar22 = (int *)FUN_0c14b6ec();
    if (piVar22 <= unaff_r6) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar7 = piVar22;
    if (piVar19 <= piVar22) goto LAB_0c91a3a2;
  }
  else if (piVar22 < (int *)0x2) {
    if (unaff_r6 < piVar22) {
      piVar7 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (unaff_r6 == (int *)0x0) {
      iVar8 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar8 == 0) {
        unaff_r11[1] = 0;
        iVar8 = 0;
      }
      else {
        FUN_0c688864(iVar8,unaff_r11[1] << 2);
        iVar8 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar19 = (int *)0x0;
      piVar20 = (int *)0xffffffff;
      piVar7 = (int *)piVar21[1];
LAB_0c91a668:
      piVar7 = (int *)((uint)piVar7 & (uint)piVar20);
      puVar14 = *(undefined4 **)(iVar8 + (int)piVar7 * 4);
      piVar22 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar20 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
    piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
    if (unaff_r6 < piVar22) goto LAB_0c91a80c;
  }
  cVar27 = SBORROW4((int)piVar7,0x40000000);
  if ((int *)0x3fffffff < piVar7) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar14 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar8 == 0) {
    unaff_r11[1] = (int)piVar7;
  }
  else {
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar7;
  }
  *puVar14 = 0;
  if (piVar7 == (int *)0x1) {
    param_3 = (int *)0x0;
    puVar14 = (undefined4 *)unaff_r11[2];
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar19 = (int *)puVar14[1];
    goto LAB_0c91acbc;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar7 * 4 != iVar8);
  puVar14 = (undefined4 *)unaff_r11[2];
  if (puVar14 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  param_3 = (int *)((int)piVar7 + -1);
  piVar19 = (int *)puVar14[1];
  if (((uint)param_3 & (uint)piVar7) == 0) goto LAB_0c91acbc;
  if (piVar7 <= piVar19) {
    piVar19 = (int *)((int)piVar19 - (int)piVar7 * ((uint)piVar19 / (uint)piVar7));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar14;
  piVar20 = piVar19;
  puVar14 = (undefined4 *)*puVar6;
  if (puVar14 != (undefined4 *)0x0) {
    while( true ) {
      piVar19 = (int *)puVar14[1];
      if (piVar7 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar7 * ((uint)piVar19 / (uint)piVar7));
      }
      if (piVar19 == piVar20) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar19 * 4) == 0) break;
      *puVar6 = *puVar14;
      *puVar14 = **(undefined4 **)(*unaff_r11 + (int)piVar19 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar19 * 4) = puVar14;
      puVar14 = (undefined4 *)*puVar6;
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar19 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar8 = *unaff_r11;
  param_3 = (int *)((uint)piVar19 & (uint)piVar23);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar27 = SBORROW4((int)unaff_r6,0x40000000);
  if ((int *)0x3fffffff < unaff_r6) goto LAB_0c91ad3a;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar8 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar14 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar19 = (int *)unaff_r11[2];
    if (piVar19 == (int *)0x0) goto LAB_0c91a3a2;
    uVar17 = 0;
    piVar7 = (int *)piVar19[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)unaff_r6 * 4);
  piVar19 = (int *)unaff_r11[2];
  if (piVar19 == (int *)0x0) goto LAB_0c91a3a2;
  uVar17 = (int)unaff_r6 - 1;
  piVar7 = (int *)piVar19[1];
  if ((uVar17 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)unaff_r6 * ((uint)piVar7 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d6b4;
    piVar20 = (int *)*piVar19;
joined_r0x0c91a354:
    do {
      piVar23 = unaff_r5;
      if (piVar20 == (int *)0x0) goto LAB_0c91a3a2;
      piVar23 = (int *)piVar20[1];
      if (unaff_r6 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)unaff_r6 * ((uint)piVar23 / (uint)unaff_r6));
      }
      if (piVar23 != piVar7) {
        if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) {
          *piVar19 = *piVar20;
          *piVar20 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar20;
          piVar20 = (int *)*piVar19;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar19;
      }
      piVar19 = piVar20;
      piVar20 = (int *)*piVar20;
      piVar7 = piVar23;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & uVar17) * 4) = 0x2013d6b4;
  uVar18 = (uint)piVar7 & uVar17;
  piVar23 = (int *)*piVar19;
  while (piVar7 = piVar23, piVar23 = unaff_r5, piVar7 != (int *)0x0) {
    uVar16 = piVar7[1] & uVar17;
    if (uVar16 != uVar18) {
      if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar16 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar7;
        *piVar7 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
        **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar7;
        uVar16 = uVar18;
        piVar7 = piVar19;
      }
    }
    uVar18 = uVar16;
    piVar19 = piVar7;
    piVar23 = (int *)*piVar7;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar31 = CONCAT44(puVar14,(uint)piVar19 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & (uint)param_3) * 4) = 0x2013d6b4;
  unaff_r6 = (int *)*puVar14;
  goto joined_r0x0c91acfa;
code_r0x0c919152:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f)) goto LAB_0c919242;
LAB_0c91915a:
  FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
  bVar1 = *(byte *)(unaff_r7 + 0x2f);
  goto joined_r0x0c919248;
LAB_0c91922c:
  bVar26 = unaff_r8 == unaff_r7 + 0x3a;
  unaff_r8 = unaff_r8 + 7;
  if (bVar26) goto LAB_0c919238;
  goto LAB_0c9191a8;
LAB_0c919ff6:
  puVar14 = (undefined4 *)FUN_0c689664(8);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar8 != 0) {
    piVar21 = (int *)0x2;
    goto LAB_0c919acc;
  }
  *puVar14 = 0;
  piVar21 = (int *)0x2;
  unaff_r11[1] = 2;
LAB_0c919aea:
  iVar8 = 4;
  do {
    param_3 = (int *)*unaff_r11;
    *(undefined4 *)((int)param_3 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar21 * 4 != iVar8);
  piVar19 = (int *)unaff_r11[2];
  if (piVar19 != (int *)0x0) {
    param_3 = (int *)((int)piVar21 + -1);
    piVar7 = (int *)piVar19[1];
    if (((uint)piVar21 & (uint)param_3) == 0) goto LAB_0c919f28;
    if (piVar21 <= piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)piVar21 * ((uint)piVar7 / (uint)piVar21));
    }
    param_3 = (int *)0x2013d6b4;
    *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d6b4;
    piVar20 = (int *)*piVar19;
joined_r0x0c919b28:
    piVar23 = unaff_r5;
    if (piVar20 != (int *)0x0) {
      do {
        piVar22 = (int *)piVar20[1];
        if (piVar21 <= piVar22) {
          param_3 = (int *)((uint)piVar22 / (uint)piVar21);
          piVar22 = (int *)((int)piVar22 - (int)piVar21 * (int)param_3);
        }
        if (piVar7 != piVar22) {
          param_3 = (int *)*unaff_r11;
          if (param_3[(int)piVar22] != 0) goto code_r0x0c919b3a;
          param_3[(int)piVar22] = (int)piVar19;
        }
        piVar25 = (int *)*piVar20;
        piVar7 = piVar22;
        piVar19 = piVar20;
        piVar20 = piVar25;
        if (piVar25 == (int *)0x0) break;
      } while( true );
    }
  }
  goto LAB_0c919b76;
code_r0x0c919b3a:
  *piVar19 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)piVar22 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar22] = piVar20;
  piVar20 = (int *)*piVar19;
  goto joined_r0x0c919b28;
LAB_0c91ab6c:
  unaff_r4 = (uint)piVar21 & (uint)param_3;
  *(undefined4 *)(*unaff_r11 + unaff_r4 * 4) = 0x2013d6b4;
  goto code_r0x0c91ab78;
LAB_0c919776:
  bVar1 = *(byte *)(unaff_r7 + 0x60);
  piVar7 = (int *)unaff_r7[2];
  unaff_r11 = (int *)0x0;
joined_r0x0c919780:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
    param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
    if (-1 < (int)param_3) goto LAB_0c91978e;
LAB_0c9195b6:
    FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
    if (-1 < (int)unaff_r6) goto LAB_0c9197a2;
LAB_0c9195ea:
    FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
    FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  else {
    param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
    if ((int)param_3 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
    unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
    if ((int)unaff_r6 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[5],0x10);
  FUN_0c688864(piVar7,0x10);
  piVar19 = (int *)0x2013d698;
  FUN_0c688864(unaff_r7[6],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  unaff_r8 = piRam2013d6a0;
  piVar22 = piRam2013d69c;
  piVar20 = (int *)(uRam2013d698 & 0xff);
  if ((int)piVar20 << 0x1f < 0) {
    if (piRam2013d69c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
      iVar8 = (int)unaff_r7 + 0xe9;
    }
    else {
      cVar27 = SCARRY4((int)piRam2013d69c,0x11);
      unaff_r5 = piRam2013d69c;
      if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
      piVar7 = piRam2013d69c + 4;
      iVar8 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
      unaff_r7[0x3a] = (uint)piVar7 & 0xfffffff0 | 1;
      unaff_r7[0x3b] = piVar22;
      unaff_r7[0x3c] = iVar8;
    }
    func_0x0ca00680(iVar8,unaff_r8,(int)piVar22 + 1);
  }
  else {
    puVar13 = (uint *)unaff_r7[7];
    *puVar13 = uRam2013d698;
    puVar13[1] = (uint)piVar22;
    puVar13[2] = (uint)unaff_r8;
    unaff_r8 = piVar7;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
  }
  piVar22 = piRam2013d6a0;
  piVar7 = piRam2013d69c;
  piVar20 = (int *)(uRam2013d698 & 0xff);
  param_3 = (int *)((int)piVar20 << 0x1f);
  if ((int)param_3 < 0) {
    if (piRam2013d69c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
      iVar8 = (int)unaff_r7 + 0xe9;
    }
    else {
      cVar27 = SCARRY4((int)piRam2013d69c,0x11);
      unaff_r5 = piRam2013d69c;
      unaff_r6 = piRam2013d6a0;
      if ((int *)0xffffffef < piRam2013d69c) {
LAB_0c91ad3a:
        uVar31 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar7 = piRam0000001b;
        uVar17 = uRam00000017;
        iVar8 = iRam00000013;
        if (cVar27 == '\0') {
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar18 = piVar7[1];
            if ((uVar17 & uVar17 - 1) == 0) {
              uVar18 = uVar18 & uVar17 - 1;
            }
            else if (uVar17 <= uVar18) {
              uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
            }
            *(int ***)(iVar8 + uVar18 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar18 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar18 = uVar18 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar18) {
                uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
            }
          }
          piStack_10 = piVar19;
          piStack_c = unaff_r5;
          if (piVar7 == (int *)0x0) goto LAB_0c91adec;
          piVar23 = (int *)*piVar7;
          if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c91add4;
          goto LAB_0c91adbc;
        }
LAB_0c91acd2:
        uVar2 = CONCAT44(unaff_r6,piVar20);
        piVar19 = (int *)((ulonglong)uVar31 >> 0x20);
        unaff_r5 = piVar23;
        if (*(int *)(*unaff_r11 + (int)piVar20 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar19;
        }
        else {
          *piVar19 = *unaff_r6;
          *unaff_r6 = **(int **)(*unaff_r11 + (int)piVar20 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = unaff_r6;
          uVar2 = uVar31;
        }
LAB_0c91acf6:
        unaff_r6 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
        uVar31 = uVar2;
joined_r0x0c91acfa:
        piVar23 = unaff_r5;
        if (unaff_r6 != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
        piVar19 = (int *)unaff_r11[1];
LAB_0c91a3a6:
        piVar7 = (int *)piVar21[1];
        iVar8 = *unaff_r11;
        param_3 = (int *)((uint)((int)piVar19 + -1) & (uint)piVar19);
        piVar20 = (int *)((int)piVar19 + -1);
LAB_0c91a3b6:
        if (param_3 == (int *)0x0) goto LAB_0c91a668;
        if (piVar19 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19));
        }
        puVar14 = *(undefined4 **)(iVar8 + (int)piVar7 * 4);
        piVar22 = param_3;
joined_r0x0c91a3ce:
        if (puVar14 == (undefined4 *)0x0) {
          *piVar21 = unaff_r11[2];
          unaff_r11[2] = (int)piVar21;
          *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d6b4;
          if (*piVar21 != 0) {
            piVar7 = *(int **)(*piVar21 + 4);
            if (piVar22 == (int *)0x0) {
              piVar7 = (int *)((uint)piVar7 & (uint)piVar20);
            }
            else if (piVar19 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19));
            }
            piVar22 = (int *)*unaff_r11;
            piVar22[(int)piVar7] = (int)piVar21;
          }
        }
        else {
          piVar22 = (int *)*puVar14;
          *piVar21 = (int)piVar22;
          *puVar14 = piVar21;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
        piVar25 = unaff_r8;
LAB_0c9190fa:
        piVar21 = unaff_r5;
        if (piVar21 != (int *)0x0) {
          unaff_r8 = piVar25 + 7;
          if (unaff_r8 != unaff_r7 + 0x41) {
            piVar12 = piVar21 + 2;
            piVar21[2] = *piVar25;
            piVar21[3] = piVar25[1];
            piVar21[4] = piVar25[2];
            unaff_r7[9] = unaff_r8;
            FUN_0c15daf8(piVar21 + 5,piVar25 + 3);
            piVar7 = (int *)*piVar12;
            *(char *)(piVar21 + 8) = (char)piVar25[6];
            unaff_r5 = (int *)*piVar21;
            piVar21[1] = (int)piVar7;
            piVar19 = (int *)unaff_r11[1];
            if (piVar19 != (int *)0x0) {
              piVar23 = (int *)((int)piVar19 + -1);
              param_3 = (int *)((uint)piVar19 & (uint)piVar23);
              if (param_3 == (int *)0x0) {
                unaff_r7[8] = (int *)((uint)piVar7 & (uint)piVar23);
                piVar20 = (int *)((uint)piVar7 & (uint)piVar23);
LAB_0c9190ac:
                iVar8 = *unaff_r11;
                puVar14 = *(undefined4 **)(iVar8 + (int)piVar20 * 4);
              }
              else {
                if (piVar7 < piVar19) {
                  unaff_r7[8] = piVar7;
                  piVar20 = piVar7;
                  goto LAB_0c9190ac;
                }
                iVar15 = (int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19);
                iVar8 = *unaff_r11;
                unaff_r7[8] = iVar15;
                puVar14 = *(undefined4 **)(iVar8 + iVar15 * 4);
              }
              piVar20 = piVar23;
              if ((puVar14 != (undefined4 *)0x0) &&
                 (piVar10 = (int *)*puVar14, piVar10 != (int *)0x0)) {
                piVar24 = (int *)unaff_r7[8];
                piVar25 = unaff_r8;
                if (param_3 != (int *)0x0) {
                  unaff_r7[8] = param_3;
LAB_0c9190ec:
                  piVar22 = (int *)piVar10[1];
                  if (piVar7 != piVar22) {
                    if (piVar19 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
                    }
                    if (piVar24 == piVar22) goto LAB_0c9190e4;
                    goto LAB_0c91a594;
                  }
                  piVar22 = (int *)*piVar12;
                  if (piVar22 != (int *)piVar10[2]) goto LAB_0c9190e4;
                  goto LAB_0c9190fa;
                }
                do {
                  if (piVar7 == (int *)piVar10[1]) {
                    piVar22 = (int *)piVar10[2];
                    if (piVar22 == (int *)*piVar12) goto LAB_0c9190fa;
                    piVar10 = (int *)*piVar10;
                  }
                  else {
                    if (piVar24 != (int *)((uint)piVar23 & (uint)piVar10[1])) goto LAB_0c91a596;
                    piVar10 = (int *)*piVar10;
                  }
                  if (piVar10 == (int *)0x0) goto LAB_0c91a596;
                } while( true );
              }
              fVar28 = (float)unaff_r11[4];
              fVar30 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)((float)piVar19 * fVar28 < fVar30) << 0x1f) < 0) goto LAB_0c91a5c0;
              goto LAB_0c91a3b6;
            }
            fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
            unaff_r6 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (unaff_r6 < (int *)0x2) {
              puVar14 = (undefined4 *)FUN_0c689664(8);
              iVar8 = *unaff_r11;
              *unaff_r11 = (int)puVar14;
              if (iVar8 == 0) {
                unaff_r6 = (int *)0x2;
                *puVar14 = 0;
                unaff_r11[1] = 2;
                goto LAB_0c91a316;
              }
              unaff_r6 = (int *)0x2;
              goto LAB_0c91a2fa;
            }
            if (unaff_r6 == (int *)0x0) {
              unaff_r6 = (int *)0x1;
            }
            piVar20 = (int *)((int)unaff_r6 + -1);
            uVar17 = (uint)piVar20 & (uint)unaff_r6;
            param_3 = piVar22;
            goto joined_r0x0c91a2dc;
          }
          bVar1 = *(byte *)(piVar21 + 5);
          piVar19 = (int *)*piVar21;
          while( true ) {
            piVar7 = piVar19;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
              FUN_0c688864(piVar21,0x24);
            }
            else {
              FUN_0c688864(piVar21,0x24);
            }
            if (piVar7 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar7 + 5);
            piVar19 = (int *)*piVar7;
            piVar21 = piVar7;
          }
        }
        param_3 = (int *)unaff_r7[9];
        unaff_r7[7] = unaff_r7 + 0x3a;
        if (param_3 == unaff_r7 + 0x3a) goto code_r0x0c919152;
        unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
LAB_0c9191a8:
        piVar19 = (int *)unaff_r11[1];
        unaff_r5 = (int *)unaff_r8[-7];
        if (piVar19 == (int *)0x0) {
          piVar21 = (int *)0x0;
        }
        else {
          uVar17 = (int)piVar19 - 1;
          param_3 = (int *)((uint)piVar19 & uVar17);
          if (param_3 == (int *)0x0) {
            piVar7 = (int *)((uint)unaff_r5 & uVar17);
          }
          else {
            piVar7 = unaff_r5;
            if (piVar19 <= unaff_r5) {
              piVar7 = (int *)((int)unaff_r5 - (int)piVar19 * ((uint)unaff_r5 / (uint)piVar19));
            }
          }
          piVar21 = (int *)((int)piVar7 << 2);
          puVar14 = *(undefined4 **)(*unaff_r11 + (int)piVar7 * 4);
          if ((puVar14 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar14, piVar20 != (int *)0x0))
          {
            if (param_3 != (int *)0x0) {
              do {
                param_3 = (int *)piVar20[1];
                if (unaff_r5 == param_3) {
                  param_3 = (int *)piVar20[2];
                  if (unaff_r5 == param_3) goto LAB_0c91922c;
                }
                else {
                  if (piVar19 <= param_3) {
                    param_3 = (int *)((int)param_3 - (int)piVar19 * ((uint)param_3 / (uint)piVar19))
                    ;
                  }
                  if (piVar7 != param_3) goto LAB_0c91964e;
                }
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) goto LAB_0c91964e;
              } while( true );
            }
            do {
              if (unaff_r5 == (int *)piVar20[1]) {
                param_3 = (int *)piVar20[2];
                if (unaff_r5 == param_3) goto LAB_0c91922c;
                piVar20 = (int *)*piVar20;
              }
              else {
                param_3 = (int *)((uint)piVar20[1] & uVar17);
                if (piVar7 != param_3) break;
                piVar20 = (int *)*piVar20;
              }
            } while (piVar20 != (int *)0x0);
          }
        }
LAB_0c91964e:
        unaff_r6 = (int *)FUN_0c689664(0x24);
        piVar20 = unaff_r6 + 2;
        if (piVar20 != (int *)0x0) {
          iVar8 = unaff_r8[-5];
          unaff_r6[2] = unaff_r8[-7];
          unaff_r6[4] = iVar8;
          bVar1 = *(byte *)(unaff_r8 + -4);
          unaff_r6[3] = unaff_r8[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r8[-3];
            unaff_r7[9] = unaff_r8[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
              iVar8 = (int)unaff_r6 + 0x15;
            }
            else {
              cVar27 = SCARRY4((int)param_3,0x11);
              unaff_r7[6] = piVar20;
              if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
              unaff_r7[7] = param_3;
              unaff_r7[8] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar8 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar17 = unaff_r7[8];
              piVar20 = (int *)unaff_r7[6];
              param_3 = (int *)unaff_r7[7];
              piVar20[4] = (int)param_3;
              piVar20[5] = iVar8;
              piVar20[3] = uVar17 | 1;
            }
            unaff_r7[8] = piVar20;
            func_0x0ca00680(iVar8,unaff_r7[9],(int)param_3 + 1);
            piVar20 = (int *)unaff_r7[8];
          }
          else {
            piVar23 = unaff_r6 + 5;
            iVar8 = unaff_r8[-3];
            iVar15 = unaff_r8[-2];
            *piVar23 = unaff_r8[-4];
            unaff_r6[6] = iVar8;
            unaff_r6[7] = iVar15;
          }
          param_3 = (int *)(uint)*(byte *)(unaff_r8 + -1);
          *(byte *)(piVar20 + 6) = *(byte *)(unaff_r8 + -1);
        }
        fVar28 = (float)unaff_r11[4];
        fVar30 = (float)(unaff_r11[3] + 1);
        fVar29 = (float)piVar19 * fVar28;
        unaff_r6[1] = (int)unaff_r5;
        *unaff_r6 = 0;
        unaff_r10 = unaff_r8;
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
          if (piVar19 != (int *)0x0) {
            iVar8 = *unaff_r11;
            goto LAB_0c9196c6;
          }
          piVar7 = (int *)0x1;
        }
        else {
          piVar7 = (int *)((int)piVar19 * 2);
          if (piVar19 < (int *)0x3) {
            piVar7 = (int *)((int)piVar7 + 1);
          }
          else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
            piVar7 = (int *)((int)piVar7 + 1);
          }
        }
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (piVar21 < piVar7) {
          piVar21 = piVar7;
        }
        if (piVar21 == (int *)0x1) {
          piVar19 = (int *)unaff_r11[1];
          if (piVar19 < (int *)0x2) goto LAB_0c919ff6;
          piVar21 = (int *)0x2;
        }
        else {
          piVar20 = (int *)((int)piVar21 + -1);
          if (((uint)piVar20 & (uint)piVar21) != 0) {
            piVar21 = (int *)FUN_0c14b6ec(piVar21);
          }
          piVar19 = (int *)unaff_r11[1];
          if (piVar19 < piVar21) {
            cVar27 = SBORROW4((int)piVar21,0x40000000);
            if (piVar21 < (int *)0x40000000) {
              puVar14 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
              iVar8 = *unaff_r11;
              *unaff_r11 = (int)puVar14;
              if (iVar8 != 0) {
LAB_0c919acc:
                FUN_0c688864(iVar8,unaff_r11[1] << 2);
                puVar14 = (undefined4 *)*unaff_r11;
              }
              param_3 = (int *)0x0;
              unaff_r11[1] = (int)piVar21;
              *puVar14 = 0;
              if (piVar21 != (int *)0x1) goto LAB_0c919aea;
              piVar19 = (int *)unaff_r11[2];
              if (piVar19 != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar7 = (int *)piVar19[1];
LAB_0c919f28:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & (uint)param_3) * 4) = 0x2013d6b4;
                piVar23 = (int *)*piVar19;
                uVar17 = (uint)piVar7 & (uint)param_3;
                piVar21 = piVar23;
                while (piVar7 = piVar21, piVar7 != (int *)0x0) {
                  uVar18 = piVar7[1] & (uint)param_3;
                  if (uVar18 != uVar17) {
                    piVar23 = (int *)*unaff_r11;
                    if (piVar23[uVar18] == 0) {
                      piVar23[uVar18] = (int)piVar19;
                    }
                    else {
                      *piVar19 = *piVar7;
                      piVar23 = *(int **)(*unaff_r11 + uVar18 * 4);
                      *piVar7 = *piVar23;
                      **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar7;
                      uVar18 = uVar17;
                      piVar7 = piVar19;
                    }
                  }
                  uVar17 = uVar18;
                  piVar19 = piVar7;
                  piVar21 = (int *)*piVar7;
                }
              }
              goto LAB_0c919b76;
            }
            goto LAB_0c91ad3a;
          }
        }
        if (piVar19 <= piVar21) goto LAB_0c919b7a;
        fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        piVar20 = piVar21;
        if ((piVar19 < (int *)0x3) || (((int)piVar19 - 1U & (uint)piVar19) != 0)) {
          piVar7 = (int *)FUN_0c14b6ec();
          if (piVar21 < piVar7) {
LAB_0c919e52:
            piVar20 = piVar7;
            if (piVar19 <= piVar7) goto LAB_0c919b76;
          }
          else {
LAB_0c91a0a2:
            if (piVar21 == (int *)0x0) {
              iVar8 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar8 == 0) {
                unaff_r11[1] = 0;
                iVar8 = 0;
              }
              else {
                FUN_0c688864(iVar8,unaff_r11[1] << 2);
                iVar8 = *unaff_r11;
                unaff_r11[1] = 0;
              }
              piVar19 = (int *)0x0;
              piVar21 = (int *)((int)unaff_r5 << 2);
              goto LAB_0c9196c6;
            }
          }
LAB_0c919d62:
          cVar27 = SBORROW4((int)piVar20,0x40000000);
          if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
        }
        else {
          if ((int *)0x1 < piVar7) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
            piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
            if (piVar21 < piVar7) goto LAB_0c919e52;
            goto LAB_0c919d62;
          }
          if (piVar7 <= piVar21) goto LAB_0c91a0a2;
          piVar20 = (int *)0x1;
        }
        unaff_r7[9] = piVar20;
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
        iVar8 = *unaff_r11;
        piVar19 = (int *)unaff_r7[9];
        *unaff_r11 = (int)puVar14;
        if (iVar8 == 0) {
          unaff_r11[1] = (int)piVar19;
        }
        else {
          iVar15 = unaff_r11[1];
          unaff_r7[9] = piVar19;
          FUN_0c688864(iVar8,iVar15 << 2);
          piVar19 = (int *)unaff_r7[9];
          puVar14 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)piVar19;
        }
        param_3 = (int *)0x0;
        *puVar14 = 0;
        if (piVar19 == (int *)0x1) {
          param_1 = (int *)unaff_r11[2];
          if (param_1 == (int *)0x0) goto LAB_0c919b76;
          piVar21 = (int *)param_1[1];
          goto LAB_0c91ab6c;
        }
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)piVar20 * 4);
        param_1 = (int *)unaff_r11[2];
        if (param_1 == (int *)0x0) goto LAB_0c919b76;
        param_3 = (int *)((int)piVar19 + -1);
        piVar21 = (int *)param_1[1];
        if (((uint)param_3 & (uint)piVar19) == 0) goto LAB_0c91ab6c;
        if (piVar19 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar21] = 0x2013d6b4;
        piVar23 = (int *)*param_1;
        piVar7 = piVar23;
joined_r0x0c919de6:
        do {
          if (piVar7 == (int *)0x0) goto LAB_0c919b76;
          param_3 = (int *)piVar7[1];
          if (piVar19 <= param_3) {
            piVar23 = (int *)((uint)param_3 / (uint)piVar19);
            param_3 = (int *)((int)param_3 - (int)piVar19 * (int)piVar23);
          }
          if (param_3 != piVar21) {
            piVar23 = (int *)*unaff_r11;
            if (piVar23[(int)param_3] != 0) {
              *param_1 = *piVar7;
              piVar23 = *(int **)(*unaff_r11 + (int)param_3 * 4);
              *piVar7 = *piVar23;
              param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
              *param_3 = (int)piVar7;
              piVar7 = (int *)*param_1;
              goto joined_r0x0c919de6;
            }
            piVar23[(int)param_3] = (int)param_1;
          }
          param_1 = piVar7;
          piVar7 = (int *)*piVar7;
          piVar21 = param_3;
        } while( true );
      }
      piVar23 = piRam2013d69c + 4;
      iVar8 = FUN_0c689664((uint)piVar23 & 0xfffffff0);
      unaff_r7[0x3a] = (uint)piVar23 & 0xfffffff0 | 1;
      unaff_r7[0x3b] = piVar7;
      unaff_r7[0x3c] = iVar8;
    }
    func_0x0ca00680(iVar8,piVar22,(int)piVar7 + 1);
  }
  else {
    puVar13 = (uint *)unaff_r7[7];
    *puVar13 = uRam2013d698;
    puVar13[1] = (uint)piVar7;
    puVar13[2] = (uint)piVar22;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
  }
  uRam2013d6a8 = 0x2cca76b4;
  uRam2013d6a4 = 0x2cca76fc;
  return;
}


