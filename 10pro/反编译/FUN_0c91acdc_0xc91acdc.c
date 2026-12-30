// FUN_0c91acdc @ 0xc91acdc  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91acdc(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar22;
  int *unaff_r11;
  int *in_r12;
  int *piVar23;
  int *piVar24;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  uVar30 = CONCAT44(param_2,param_1);
code_r0x0c91acdc:
  *(int *)((ulonglong)uVar30 >> 0x20) = *unaff_r6;
  *unaff_r6 = **(int **)(*unaff_r11 + (int)param_4 * 4);
  **(undefined4 **)(*unaff_r11 + (int)param_4 * 4) = unaff_r6;
  piVar6 = in_r12;
  uVar2 = uVar30;
LAB_0c91acf6:
  do {
    unaff_r6 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    in_r12 = piVar6;
    uVar30 = uVar2;
    if (unaff_r6 == (int *)0x0) {
LAB_0c91a3a2:
      piVar20 = (int *)unaff_r11[1];
LAB_0c91a3a6:
      piVar8 = (int *)unaff_r9[1];
      iVar22 = *unaff_r11;
      param_3 = (int *)((uint)((int)piVar20 + -1) & (uint)piVar20);
      piVar21 = (int *)((int)piVar20 + -1);
LAB_0c91a3b6:
      if (param_3 == (int *)0x0) goto LAB_0c91a668;
      if (piVar20 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20));
      }
      puVar18 = *(undefined4 **)(iVar22 + (int)piVar8 * 4);
      piVar13 = param_3;
joined_r0x0c91a3ce:
      if (puVar18 == (undefined4 *)0x0) {
        *unaff_r9 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r9;
        *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
        if (*unaff_r9 != 0) {
          piVar8 = *(int **)(*unaff_r9 + 4);
          if (piVar13 == (int *)0x0) {
            piVar8 = (int *)((uint)piVar8 & (uint)piVar21);
          }
          else if (piVar20 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20));
          }
          piVar13 = (int *)*unaff_r11;
          piVar13[(int)piVar8] = (int)unaff_r9;
        }
      }
      else {
        piVar13 = (int *)*puVar18;
        *unaff_r9 = (int)piVar13;
        *puVar18 = unaff_r9;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      piVar24 = unaff_r8;
LAB_0c9190fa:
      unaff_r9 = piVar6;
      if (unaff_r9 != (int *)0x0) {
        unaff_r8 = piVar24 + 7;
        if (unaff_r8 != unaff_r7 + 0x41) {
          piVar15 = unaff_r9 + 2;
          unaff_r9[2] = *piVar24;
          unaff_r9[3] = piVar24[1];
          unaff_r9[4] = piVar24[2];
          unaff_r7[9] = unaff_r8;
          FUN_0c15daf8(unaff_r9 + 5,piVar24 + 3);
          piVar8 = (int *)*piVar15;
          *(char *)(unaff_r9 + 8) = (char)piVar24[6];
          piVar6 = (int *)*unaff_r9;
          unaff_r9[1] = (int)piVar8;
          piVar20 = (int *)unaff_r11[1];
          if (piVar20 != (int *)0x0) {
            in_r12 = (int *)((int)piVar20 + -1);
            param_3 = (int *)((uint)piVar20 & (uint)in_r12);
            if (param_3 == (int *)0x0) {
              unaff_r7[8] = (int *)((uint)piVar8 & (uint)in_r12);
              piVar21 = (int *)((uint)piVar8 & (uint)in_r12);
LAB_0c9190ac:
              iVar22 = *unaff_r11;
              puVar18 = *(undefined4 **)(iVar22 + (int)piVar21 * 4);
            }
            else {
              if (piVar8 < piVar20) {
                unaff_r7[8] = piVar8;
                piVar21 = piVar8;
                goto LAB_0c9190ac;
              }
              iVar11 = (int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20);
              iVar22 = *unaff_r11;
              unaff_r7[8] = iVar11;
              puVar18 = *(undefined4 **)(iVar22 + iVar11 * 4);
            }
            piVar21 = in_r12;
            if ((puVar18 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar18, piVar10 != (int *)0x0)
               ) {
              piVar23 = (int *)unaff_r7[8];
              piVar24 = unaff_r8;
              if (param_3 != (int *)0x0) {
                unaff_r7[8] = param_3;
LAB_0c9190ec:
                piVar13 = (int *)piVar10[1];
                if (piVar8 != piVar13) {
                  if (piVar20 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20))
                    ;
                  }
                  if (piVar23 == piVar13) goto LAB_0c9190e4;
                  goto LAB_0c91a594;
                }
                piVar13 = (int *)*piVar15;
                if (piVar13 != (int *)piVar10[2]) goto LAB_0c9190e4;
                goto LAB_0c9190fa;
              }
              do {
                if (piVar8 == (int *)piVar10[1]) {
                  piVar13 = (int *)piVar10[2];
                  if (piVar13 == (int *)*piVar15) goto LAB_0c9190fa;
                  piVar10 = (int *)*piVar10;
                }
                else {
                  if (piVar23 != (int *)((uint)in_r12 & (uint)piVar10[1])) goto LAB_0c91a596;
                  piVar10 = (int *)*piVar10;
                }
                if (piVar10 == (int *)0x0) goto LAB_0c91a596;
              } while( true );
            }
            fVar29 = (float)unaff_r11[4];
            fVar28 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)((float)piVar20 * fVar29 < fVar28) << 0x1f)) goto LAB_0c91a3b6;
            goto LAB_0c91a5c0;
          }
          fVar29 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (unaff_r6 < (int *)0x2) {
            puVar18 = (undefined4 *)FUN_0c689664(8);
            iVar22 = *unaff_r11;
            *unaff_r11 = (int)puVar18;
            if (iVar22 == 0) {
              unaff_r6 = (int *)0x2;
              *puVar18 = 0;
              unaff_r11[1] = 2;
              goto LAB_0c91a316;
            }
            unaff_r6 = (int *)0x2;
            goto LAB_0c91a2fa;
          }
          if (unaff_r6 == (int *)0x0) {
            unaff_r6 = (int *)0x1;
          }
          param_4 = (int *)((int)unaff_r6 + -1);
          uVar14 = (uint)param_4 & (uint)unaff_r6;
          param_3 = piVar13;
          goto joined_r0x0c91a778;
        }
        bVar1 = *(byte *)(unaff_r9 + 5);
        piVar6 = (int *)*unaff_r9;
        while( true ) {
          piVar20 = piVar6;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
            FUN_0c688864(unaff_r9,0x24);
          }
          else {
            FUN_0c688864(unaff_r9,0x24);
          }
          if (piVar20 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar20 + 5);
          piVar6 = (int *)*piVar20;
          unaff_r9 = piVar20;
        }
      }
      param_3 = (int *)unaff_r7[9];
      unaff_r7[7] = unaff_r7 + 0x3a;
      if (param_3 == unaff_r7 + 0x3a) {
        bVar1 = *(byte *)(unaff_r7 + 0x36);
joined_r0x0c919240:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f)) goto LAB_0c91924a;
LAB_0c919172:
          FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x28);
        }
        else {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) goto LAB_0c919172;
LAB_0c91924a:
          bVar1 = *(byte *)(unaff_r7 + 0x28);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
        }
        piVar6 = (int *)FUN_0c689664(0x10);
        piVar21 = (int *)0x0;
        *(undefined1 *)((int)piVar6 + 0xb) = 0;
        uVar5 = uRam2cca72ca;
        uVar4 = uRam2cca72c8;
        iVar22 = iRam2cca72c0;
        piVar6[1] = iRam2cca72c4;
        *piVar6 = iVar22;
        *(undefined2 *)(piVar6 + 2) = uVar4;
        *(undefined1 *)((int)piVar6 + 10) = uVar5;
        unaff_r7[3] = piVar6;
        piVar20 = (int *)FUN_0c689664(0x10);
        unaff_r7[0x3a] = 0x25;
        iVar22 = *piVar6;
        unaff_r7[6] = piVar20;
        *piVar20 = iVar22;
        piVar20[1] = piVar6[1];
        piVar20[2] = piVar6[2];
        unaff_r7[0x3b] = &UNK_0c9d69ad;
        unaff_r7[0x3c] = &UNK_0c9daefd;
        puVar18 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x3d] = 0x11;
        unaff_r7[0x3e] = 0xb;
        unaff_r7[0x41] = 0x41;
        unaff_r7[0x48] = 0x42;
        unaff_r7[0x3f] = puVar18;
        uVar9 = uRam2cca64f8;
        unaff_r7[10] = 8;
        *(undefined4 *)((int)unaff_r7 + 0x29) = uVar9;
        puVar7 = (undefined4 *)unaff_r7[6];
        *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
        *puVar18 = *puVar7;
        puVar18[1] = puVar7[1];
        uVar9 = puVar7[2];
        *(undefined1 *)(unaff_r7 + 0x40) = 2;
        puVar18[2] = uVar9;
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
        piVar6 = (int *)FUN_0c689664(0x10);
        *(undefined2 *)(piVar6 + 2) = uVar4;
        *(undefined1 *)((int)piVar6 + 10) = uVar5;
        *(undefined1 *)((int)piVar6 + 0xb) = 0;
        iVar22 = iRam2cca72c0;
        piVar6[1] = iRam2cca72c4;
        *piVar6 = iVar22;
        piVar8 = (int *)FUN_0c689664(0x10);
        unaff_r7[0x56] = 0x92;
        iVar22 = *piVar6;
        unaff_r7[5] = piVar8;
        *piVar8 = iVar22;
        piVar20 = (int *)0x2013d6c0;
        piVar8[1] = piVar6[1];
        piVar8[2] = piVar6[2];
        unaff_r7[0x57] = &UNK_0c9d69ed;
        unaff_r7[0x58] = &UNK_0c9daf75;
        puVar18 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x59] = 0x11;
        unaff_r7[0x5a] = 0xb;
        unaff_r7[0x5d] = 0x93;
        unaff_r7[0x5b] = puVar18;
        uVar9 = uRam2cca76ac;
        *(undefined1 *)(unaff_r7 + 0x5c) = 2;
        *(undefined1 *)(unaff_r7 + 99) = 2;
        puVar7 = (undefined4 *)unaff_r7[5];
        unaff_r7[0x10] = 8;
        *(undefined4 *)((int)unaff_r7 + 0x41) = uVar9;
        *puVar18 = *puVar7;
        uVar9 = puVar7[1];
        *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
        puVar18[1] = uVar9;
        piVar8 = piRam2013d6c4;
        puVar18[2] = puVar7[2];
        unaff_r7[0x5e] = &UNK_0c9d6d69;
        in_r12 = unaff_r7 + 0x60;
        unaff_r7[0x5f] = &UNK_0c9d6a91;
        param_3 = (int *)unaff_r7[0x12];
        unaff_r7[0x21] = unaff_r7[0x10];
        unaff_r7[0x22] = unaff_r7[0x11];
        unaff_r7[0x23] = param_3;
        *in_r12 = unaff_r7[0x10];
        unaff_r7[0x61] = unaff_r7[0x11];
        unaff_r7[0x62] = param_3;
        if (piVar8 != (int *)0x0) {
          param_3 = (int *)0x0;
          do {
            piRam2013d6c0[(int)piVar21] = 0;
            unaff_r8 = piRam2013d6c8;
            piVar21 = (int *)((int)piVar21 + 1);
          } while (piVar8 != piVar21);
          uRam2013d6cc = 0;
          piRam2013d6c8 = (int *)0x0;
          if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
          unaff_r9 = unaff_r7 + 0x41;
          unaff_r7[4] = piVar6;
          do {
            piVar8 = unaff_r8 + 2;
            unaff_r8[2] = unaff_r9[-7];
            unaff_r8[3] = unaff_r9[-6];
            unaff_r8[4] = unaff_r9[-5];
            unaff_r7[8] = unaff_r9;
            FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
            param_3 = (int *)*piVar8;
            *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
            unaff_r11 = (int *)*unaff_r8;
            unaff_r8[1] = (int)param_3;
            piVar6 = piRam2013d6c4;
            if (piRam2013d6c4 == (int *)0x0) {
              fVar29 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
              unaff_r6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (unaff_r6 < (int *)0x2) {
                piVar6 = (int *)FUN_0c689664(8);
                if (piRam2013d6c0 != (int *)0x0) {
                  unaff_r6 = (int *)0x2;
                  piVar8 = piRam2013d6c0;
                  piRam2013d6c0 = piVar6;
LAB_0c91a434:
                  FUN_0c688864(piVar8,(int)piRam2013d6c4 << 2);
                  goto LAB_0c91a43e;
                }
                unaff_r6 = (int *)0x2;
                piRam2013d6c0 = piVar6;
                *piVar6 = 0;
                piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
                iVar22 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar22) = 0;
                  piVar6 = piRam2013d6c8;
                  iVar22 = iVar22 + 4;
                } while ((int)unaff_r6 * 4 - iVar22 != 0);
                piVar8 = piRam2013d6c4;
                if (piRam2013d6c8 != (int *)0x0) {
                  in_r12 = (int *)((int)unaff_r6 + -1);
                  piVar8 = (int *)piRam2013d6c8[1];
                  if (((uint)unaff_r6 & (uint)in_r12) == 0) goto LAB_0c91a8e0;
                  if (unaff_r6 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
                  }
                  piRam2013d6c0[(int)piVar8] = 0x2013d6c8;
                  piVar21 = (int *)*piVar6;
                  in_r12 = piVar8;
                  while (piVar13 = piVar21, piVar8 = piRam2013d6c4, piVar13 != (int *)0x0) {
                    while( true ) {
                      piVar8 = (int *)piVar13[1];
                      if (unaff_r6 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 -
                                        (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
                      }
                      if (piVar8 == in_r12) goto LAB_0c91a4c2;
                      if (piRam2013d6c0[(int)piVar8] == 0) break;
                      *piVar6 = *piVar13;
                      *piVar13 = *(int *)piRam2013d6c0[(int)piVar8];
                      *(int **)piRam2013d6c0[(int)piVar8] = piVar13;
                      piVar13 = (int *)*piVar6;
                      piVar8 = piRam2013d6c4;
                      if (piVar13 == (int *)0x0) goto LAB_0c91a4ca;
                    }
                    piRam2013d6c0[(int)piVar8] = (int)piVar6;
LAB_0c91a4c2:
                    in_r12 = piVar8;
                    piVar6 = piVar13;
                    piVar21 = (int *)*piVar13;
                  }
                }
              }
              else {
                if (unaff_r6 == (int *)0x0) {
                  unaff_r6 = (int *)0x1;
                }
                param_4 = (int *)((int)unaff_r6 + -1);
                piVar21 = in_r12;
                if (((uint)param_4 & (uint)unaff_r6) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
                cVar26 = SBORROW4((int)unaff_r6,0x40000000);
                if ((int *)0x3fffffff < unaff_r6) goto LAB_0c91ad3a;
                piVar6 = (int *)FUN_0c689664((int)unaff_r6 << 2);
                bVar25 = piRam2013d6c0 != (int *)0x0;
                piVar8 = piRam2013d6c0;
                piRam2013d6c0 = piVar6;
                if (bVar25) goto LAB_0c91a434;
LAB_0c91a43e:
                piRam2013d6c4 = unaff_r6;
                *piRam2013d6c0 = 0;
                if (unaff_r6 != (int *)0x1) goto LAB_0c91a44a;
                piVar8 = piRam2013d6c4;
                if (piRam2013d6c8 != (int *)0x0) {
                  in_r12 = (int *)0x0;
                  piVar8 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
                  piVar6 = piRam2013d6c8;
                  piRam2013d6c0[(uint)piVar8 & (uint)in_r12] = 0x2013d6c8;
                  uVar14 = (uint)piVar8 & (uint)in_r12;
                  piVar8 = (int *)*piVar6;
                  while (piVar21 = piVar8, piVar8 = piRam2013d6c4, piVar21 != (int *)0x0) {
                    uVar19 = piVar21[1] & (uint)in_r12;
                    if (uVar19 != uVar14) {
                      if (piRam2013d6c0[uVar19] == 0) {
                        piRam2013d6c0[uVar19] = (int)piVar6;
                      }
                      else {
                        *piVar6 = *piVar21;
                        *piVar21 = *(int *)piRam2013d6c0[uVar19];
                        *(int **)piRam2013d6c0[uVar19] = piVar21;
                        piVar21 = piVar6;
                        uVar19 = uVar14;
                      }
                    }
                    uVar14 = uVar19;
                    piVar6 = piVar21;
                    piVar8 = (int *)*piVar21;
                  }
                }
              }
LAB_0c91a4ca:
              piVar13 = piRam2013d6c0;
              piVar21 = (int *)((int)piVar8 + -1);
              uVar14 = (uint)piVar8 & (uint)piVar21;
              param_3 = (int *)unaff_r8[1];
              unaff_r7[9] = uVar14;
              piVar6 = piVar8;
LAB_0c91a4d8:
              if (uVar14 == 0) {
LAB_0c91a552:
                param_3 = (int *)((uint)param_3 & (uint)piVar21);
                unaff_r7[9] = 0;
                piVar8 = (int *)piVar13[(int)param_3];
                if (piVar8 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
                *unaff_r8 = *piVar8;
                *piVar8 = (int)unaff_r8;
              }
              else {
                if (piVar6 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar6 * ((uint)param_3 / (uint)piVar6));
                }
                piVar8 = (int *)piVar13[(int)param_3];
                if (piVar8 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
                *unaff_r8 = (int)piRam2013d6c8;
                piRam2013d6c8 = unaff_r8;
                piRam2013d6c0[(int)param_3] = 0x2013d6c8;
                if (*unaff_r8 != 0) {
                  piVar8 = *(int **)(*unaff_r8 + 4);
                  if (unaff_r7[9] == 0) {
                    piVar8 = (int *)((uint)piVar8 & (uint)piVar21);
                  }
                  else if (piVar6 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar6 * ((uint)piVar8 / (uint)piVar6));
                  }
                  piRam2013d6c0[(int)piVar8] = (int)unaff_r8;
                }
              }
              uRam2013d6cc = uRam2013d6cc + 1;
            }
            else {
              piVar21 = (int *)((int)piRam2013d6c4 + -1);
              uVar14 = (uint)piRam2013d6c4 & (uint)piVar21;
              unaff_r7[9] = uVar14;
              piVar13 = piRam2013d6c0;
              in_r12 = piVar21;
              if (uVar14 == 0) {
                piVar24 = (int *)((uint)param_3 & (uint)piVar21);
                piVar15 = (int *)piRam2013d6c0[(int)piVar24];
                if (piVar15 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
                fVar27 = (float)(uRam2013d6cc + 1);
                fVar29 = (float)piVar6 * fRam2013d6d0;
                if (fVar27 == fVar29 || fVar27 < fVar29 != (NAN(fVar27) || NAN(fVar29))) {
                  uVar14 = unaff_r7[9];
                  goto LAB_0c91a4d8;
                }
LAB_0c91a166:
                piVar8 = (int *)((int)piVar6 * 2);
                if (piVar6 < (int *)0x3) {
                  fVar29 = (float)FPRoundInt(fVar27 / fRam2013d6d0,0x20,1,0);
                  unaff_r6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if (unaff_r6 < (int *)((int)piVar8 + 1)) {
                    unaff_r6 = (int *)((int)piVar8 + 1);
                  }
                  param_4 = (int *)((int)unaff_r6 + -1);
                  if (((uint)param_4 & (uint)unaff_r6) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
                  unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
                  piVar6 = piRam2013d6c4;
LAB_0c91a19c:
                  in_r12 = piVar21;
                  if (piVar6 < unaff_r6) goto LAB_0c91a41e;
                  piVar8 = piVar6;
                  if (unaff_r6 < piVar6) goto LAB_0c91a1a6;
                  goto LAB_0c91a4ca;
                }
                fVar29 = (float)FPRoundInt(fVar27 / fRam2013d6d0,0x20,1,0);
                piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (unaff_r7[9] != 0) {
                  piVar8 = (int *)((int)piVar8 + 1);
                }
                unaff_r6 = piVar8;
                if (piVar8 < piVar13) {
                  unaff_r6 = piVar13;
                }
                if (unaff_r6 != (int *)0x1) {
                  param_4 = (int *)((int)unaff_r6 + -1);
                  if (((uint)param_4 & (uint)unaff_r6) != 0) goto LAB_0c91a7ac;
                  goto LAB_0c91a19c;
                }
                unaff_r6 = (int *)0x2;
LAB_0c91a1a6:
                fVar29 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
                piVar8 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (((int *)0x2 < piVar6) && (((int)piVar6 - 1U & (uint)piVar6) == 0)) {
                  if (piVar8 < (int *)0x2) {
                    if (piVar8 <= unaff_r6) goto LAB_0c91a52a;
                    unaff_r7[9] = 1;
                  }
                  else {
                    param_3 = (int *)0x1;
                    piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
                    unaff_r7[9] = piVar8;
                    if (unaff_r6 < piVar8) goto LAB_0c91a7ee;
LAB_0c91a1ee:
                    unaff_r7[9] = unaff_r6;
LAB_0c91a1f0:
                    param_4 = (int *)unaff_r7[9];
                    cVar26 = SBORROW4((int)param_4,0x40000000);
                    if ((int *)0x3fffffff < param_4) goto LAB_0c91ad3a;
                  }
                  piVar8 = (int *)unaff_r7[9];
                  iVar22 = (int)piVar8 * 4;
                  piVar21 = (int *)FUN_0c689664(iVar22);
                  piVar6 = piRam2013d6c0;
                  bVar25 = piRam2013d6c0 != (int *)0x0;
                  piRam2013d6c0 = piVar21;
                  if (bVar25) {
                    FUN_0c688864(piVar6,(int)piRam2013d6c4 << 2);
                    piVar8 = (int *)unaff_r7[9];
                  }
                  piRam2013d6c4 = piVar8;
                  piVar6 = (int *)0x0;
                  *piRam2013d6c0 = 0;
                  if (unaff_r7[9] == 1) {
                    piVar8 = piRam2013d6c4;
                    if (piRam2013d6c8 != (int *)0x0) {
                      piVar21 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
                      piVar13 = piRam2013d6c8;
                      piRam2013d6c0[(uint)piVar21 & (uint)piVar6] = 0x2013d6c8;
                      uVar14 = (uint)piVar21 & (uint)piVar6;
                      piVar8 = (int *)*piVar13;
                      while (piVar21 = piVar8, piVar8 = piRam2013d6c4, in_r12 = piVar6,
                            piVar21 != (int *)0x0) {
                        uVar19 = piVar21[1] & (uint)piVar6;
                        if (uVar19 != uVar14) {
                          if (piRam2013d6c0[uVar19] == 0) {
                            piRam2013d6c0[uVar19] = (int)piVar13;
                          }
                          else {
                            *piVar13 = *piVar21;
                            *piVar21 = *(int *)piRam2013d6c0[uVar19];
                            *(int **)piRam2013d6c0[uVar19] = piVar21;
                            piVar21 = piVar13;
                            uVar19 = uVar14;
                          }
                        }
                        uVar14 = uVar19;
                        piVar13 = piVar21;
                        piVar8 = (int *)*piVar21;
                      }
                    }
                  }
                  else {
                    iVar11 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d6c0 + iVar11) = 0;
                      piVar13 = piRam2013d6c8;
                      iVar11 = iVar11 + 4;
                    } while (iVar22 - iVar11 != 0);
                    piVar8 = piRam2013d6c4;
                    if (piRam2013d6c8 != (int *)0x0) {
                      piVar8 = (int *)unaff_r7[9];
                      piVar21 = (int *)piRam2013d6c8[1];
                      piVar6 = (int *)((int)piVar8 + -1);
                      if (((uint)piVar6 & (uint)piVar8) == 0) goto LAB_0c91ac5e;
                      if (piVar8 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar8 * ((uint)piVar21 / (uint)piVar8));
                      }
                      piRam2013d6c0[(int)piVar21] = 0x2013d6c8;
                      piVar6 = (int *)*piVar13;
                      piVar8 = piRam2013d6c4;
                      if (piVar6 != (int *)0x0) {
                        piVar24 = (int *)unaff_r7[9];
                        do {
                          in_r12 = (int *)piVar6[1];
                          if (piVar24 <= in_r12) {
                            in_r12 = (int *)((int)in_r12 -
                                            (int)piVar24 * ((uint)in_r12 / (uint)piVar24));
                          }
                          piVar8 = piVar6;
                          if (in_r12 != piVar21) {
                            if (piRam2013d6c0[(int)in_r12] == 0) {
                              piRam2013d6c0[(int)in_r12] = (int)piVar13;
                            }
                            else {
                              *piVar13 = *piVar6;
                              *piVar6 = *(int *)piRam2013d6c0[(int)in_r12];
                              *(int **)piRam2013d6c0[(int)in_r12] = piVar6;
                              piVar8 = piVar13;
                              in_r12 = piVar21;
                            }
                          }
                          piVar6 = (int *)*piVar8;
                          piVar13 = piVar8;
                          piVar8 = piRam2013d6c4;
                          piVar21 = in_r12;
                        } while (piVar6 != (int *)0x0);
                      }
                    }
                  }
                  goto LAB_0c91a4ca;
                }
                piVar8 = (int *)FUN_0c14b6ec();
                unaff_r7[9] = piVar8;
                if (unaff_r6 < piVar8) {
LAB_0c91a7ee:
                  piVar8 = piRam2013d6c4;
                  if ((int *)unaff_r7[9] < piVar6) goto LAB_0c91a1f0;
                  goto LAB_0c91a4ca;
                }
LAB_0c91a52a:
                piVar8 = piRam2013d6c0;
                if (unaff_r6 != (int *)0x0) goto LAB_0c91a1ee;
                bVar25 = piRam2013d6c0 != (int *)0x0;
                piVar13 = piRam2013d6c0;
                piRam2013d6c0 = unaff_r6;
                if (bVar25) {
                  FUN_0c688864(piVar8,(int)piRam2013d6c4 << 2);
                  piVar13 = piRam2013d6c0;
                }
                piVar6 = (int *)0x0;
                piVar21 = (int *)0xffffffff;
                param_3 = (int *)unaff_r8[1];
                piRam2013d6c4 = (int *)0x0;
                goto LAB_0c91a552;
              }
              piVar24 = param_3;
              if (piVar6 <= param_3) {
                piVar24 = (int *)((int)param_3 - (int)piVar6 * ((uint)param_3 / (uint)piVar6));
              }
              piVar15 = (int *)piRam2013d6c0[(int)piVar24];
              if (piVar15 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) goto LAB_0c91a6d0;
              if (unaff_r7[9] == 0) {
                do {
                  while (param_3 == (int *)piVar15[1]) {
                    if (piVar15[2] == *piVar8) goto joined_r0x0c919536;
                    piVar15 = (int *)*piVar15;
                    if (piVar15 == (int *)0x0) goto LAB_0c91a13e;
                  }
                } while ((piVar24 == (int *)((uint)piVar21 & (uint)piVar15[1])) &&
                        (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0));
LAB_0c91a13e:
                fVar27 = (float)(uRam2013d6cc + 1);
                fVar29 = (float)piVar6 * fRam2013d6d0;
                if (fVar27 != fVar29 && fVar27 < fVar29 == (NAN(fVar27) || NAN(fVar29)))
                goto LAB_0c91a166;
                uVar14 = (uint)piVar6 & (uint)piVar21;
                unaff_r7[9] = uVar14;
                goto LAB_0c91a4d8;
              }
              while (piVar10 = (int *)piVar15[1], param_3 != piVar10) {
                if (piVar10 < piVar6) {
                  if (piVar24 == piVar10) goto LAB_0c91951c;
                  goto LAB_0c91a13e;
                }
                if (piVar24 != (int *)((int)piVar10 - (int)piVar6 * ((uint)piVar10 / (uint)piVar6)))
                goto LAB_0c91a13e;
LAB_0c91951c:
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) goto LAB_0c91a13e;
              }
              if (*piVar8 != piVar15[2]) goto LAB_0c91951c;
            }
joined_r0x0c919536:
            if (unaff_r11 == (int *)0x0) {
              param_3 = unaff_r7 + 100;
              piVar6 = (int *)unaff_r7[4];
              if ((int *)unaff_r7[8] == param_3) goto LAB_0c919592;
              goto LAB_0c9196f4;
            }
            unaff_r9 = unaff_r9 + 7;
            unaff_r8 = unaff_r11;
            if (unaff_r9 == unaff_r7 + 0x6b) {
              piVar6 = (int *)unaff_r7[4];
              bVar1 = *(byte *)(unaff_r11 + 5);
              piVar8 = (int *)*unaff_r11;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
                  FUN_0c688864(unaff_r11,0x24);
                }
                else {
                  FUN_0c688864(unaff_r11,0x24);
                }
                if (piVar8 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar8 + 5);
                unaff_r11 = piVar8;
                piVar8 = (int *)*piVar8;
              }
              param_3 = unaff_r7 + 100;
              if ((int *)unaff_r7[8] != param_3) goto LAB_0c9196f4;
LAB_0c919592:
              piVar8 = unaff_r11;
              if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
              FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
              param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
              unaff_r11 = piVar8;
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
              goto joined_r0x0c9197b2;
            }
          } while( true );
        }
LAB_0c9196f0:
        unaff_r7[8] = unaff_r7[7];
LAB_0c9196f4:
        piVar8 = (int *)0x0;
        unaff_r11 = (int *)0x0;
        unaff_r7[2] = piVar6;
        iVar22 = unaff_r7[8] + 0x1c;
        do {
          while( true ) {
            piVar6 = piRam2013d6c4;
            unaff_r6 = *(int **)(iVar22 + -0x1c);
            unaff_r7[9] = iVar22;
            if (piVar6 != (int *)0x0) break;
            unaff_r9 = (int *)0x0;
LAB_0c91985e:
            unaff_r8 = (int *)FUN_0c689664(0x24);
            param_4 = unaff_r8 + 2;
            if (param_4 != (int *)0x0) {
              unaff_r8[2] = *(int *)(iVar22 + -0x1c);
              unaff_r8[4] = *(int *)(iVar22 + -0x14);
              unaff_r8[3] = *(int *)(iVar22 + -0x18);
              if ((int)((uint)*(byte *)(iVar22 + -0x10) << 0x1f) < 0) {
                param_3 = *(int **)(iVar22 + -0xc);
                unaff_r7[8] = *(undefined4 *)(iVar22 + -8);
                if (param_3 < (int *)0xb) {
                  *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
                  iVar11 = (int)unaff_r8 + 0x15;
                }
                else {
                  cVar26 = SCARRY4((int)param_3,0x11);
                  *unaff_r7 = param_4;
                  if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
                  unaff_r7[1] = param_3;
                  unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
                  iVar11 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                  uVar14 = unaff_r7[4];
                  param_4 = (int *)*unaff_r7;
                  param_3 = (int *)unaff_r7[1];
                  param_4[4] = (int)param_3;
                  param_4[5] = iVar11;
                  param_4[3] = uVar14 | 1;
                }
                unaff_r7[4] = param_4;
                func_0x0ca00680(iVar11,unaff_r7[8],(int)param_3 + 1);
                param_4 = (int *)unaff_r7[4];
              }
              else {
                in_r12 = unaff_r8 + 5;
                iVar11 = *(int *)(iVar22 + -0xc);
                iVar12 = *(int *)(iVar22 + -8);
                *in_r12 = *(int *)(iVar22 + -0x10);
                unaff_r8[6] = iVar11;
                unaff_r8[7] = iVar12;
              }
              param_3 = (int *)(uint)*(byte *)(iVar22 + -4);
              *(byte *)(param_4 + 6) = *(byte *)(iVar22 + -4);
            }
            fVar29 = fRam2013d6d0;
            fVar28 = (float)(uRam2013d6cc + 1);
            fVar27 = (float)piVar6 * fRam2013d6d0;
            *unaff_r8 = 0;
            unaff_r8[1] = (int)unaff_r6;
            if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
              piVar21 = piRam2013d6c0;
              if (piVar6 == (int *)0x0) {
                piVar21 = (int *)0x1;
                goto LAB_0c919918;
              }
LAB_0c9198ce:
              piVar13 = *(int **)((int)piVar21 + (int)unaff_r9);
              if (piVar13 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
              *unaff_r8 = *piVar13;
              *piVar13 = (int)unaff_r8;
            }
            else {
              piVar21 = (int *)((int)piVar6 * 2);
              if (piVar6 < (int *)0x3) {
                piVar21 = (int *)((int)piVar21 + 1);
              }
              else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
                piVar21 = (int *)((int)piVar21 + 1);
              }
LAB_0c919918:
              fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
              unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (unaff_r9 < piVar21) {
                unaff_r9 = piVar21;
              }
              if (unaff_r9 == (int *)0x1) {
                if ((int *)0x1 < piRam2013d6c4) {
                  unaff_r9 = (int *)0x2;
                  goto LAB_0c919be8;
                }
                piVar6 = (int *)FUN_0c689664(8);
                if (piRam2013d6c0 != (int *)0x0) {
                  unaff_r9 = (int *)0x2;
                  piVar21 = piRam2013d6c0;
                  piRam2013d6c0 = piVar6;
LAB_0c919960:
                  FUN_0c688864(piVar21,(int)piRam2013d6c4 << 2);
                  goto LAB_0c91996a;
                }
                piRam2013d6c0 = piVar6;
                *piVar6 = 0;
                unaff_r9 = (int *)0x2;
                piRam2013d6c4 = (int *)0x2;
LAB_0c91997a:
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar11) = 0;
                  piVar6 = piRam2013d6c8;
                  iVar11 = iVar11 + 4;
                } while ((int)unaff_r9 * 4 != iVar11);
                if (piRam2013d6c8 != (int *)0x0) {
                  uVar14 = (int)unaff_r9 - 1;
                  piVar21 = (int *)piRam2013d6c8[1];
                  if (((uint)unaff_r9 & uVar14) == 0) goto LAB_0c919f98;
                  if (unaff_r9 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r9 * ((uint)piVar21 / (uint)unaff_r9));
                  }
                  piRam2013d6c0[(int)piVar21] = 0x2013d6c8;
                  piVar13 = (int *)*piVar6;
                  while (piVar24 = piVar13, in_r12 = unaff_r6, piVar24 != (int *)0x0) {
                    while( true ) {
                      piVar15 = (int *)piVar24[1];
                      if (unaff_r9 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
                      }
                      if (piVar15 == piVar21) goto LAB_0c9199f2;
                      if (piRam2013d6c0[(int)piVar15] == 0) break;
                      *piVar6 = *piVar24;
                      *piVar24 = *(int *)piRam2013d6c0[(int)piVar15];
                      *(int **)piRam2013d6c0[(int)piVar15] = piVar24;
                      piVar24 = (int *)*piVar6;
                      if (piVar24 == (int *)0x0) goto LAB_0c9199fc;
                    }
                    piRam2013d6c0[(int)piVar15] = (int)piVar6;
LAB_0c9199f2:
                    piVar21 = piVar15;
                    piVar6 = piVar24;
                    piVar13 = (int *)*piVar24;
                  }
                }
              }
              else {
                param_4 = (int *)((int)unaff_r9 + -1);
                if (((uint)param_4 & (uint)unaff_r9) != 0) {
                  unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
                }
                if (piRam2013d6c4 < unaff_r9) {
                  cVar26 = SBORROW4((int)unaff_r9,0x40000000);
                  piVar6 = piRam2013d6c4;
                  if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
                  piVar6 = (int *)FUN_0c689664((int)unaff_r9 << 2);
                  bVar25 = piRam2013d6c0 != (int *)0x0;
                  piVar21 = piRam2013d6c0;
                  piRam2013d6c0 = piVar6;
                  if (bVar25) goto LAB_0c919960;
LAB_0c91996a:
                  piRam2013d6c4 = unaff_r9;
                  *piRam2013d6c0 = 0;
                  if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
                  if (piRam2013d6c8 != (int *)0x0) {
                    uVar14 = 0;
                    piVar21 = (int *)piRam2013d6c8[1];
LAB_0c919f98:
                    piVar13 = piRam2013d6c8;
                    piRam2013d6c0[(uint)piVar21 & uVar14] = 0x2013d6c8;
                    in_r12 = (int *)*piVar13;
                    uVar19 = (uint)piVar21 & uVar14;
                    piVar21 = in_r12;
                    piVar6 = piRam2013d6c0;
                    while (piVar24 = piVar21, piRam2013d6c0 = piVar6, piVar24 != (int *)0x0) {
                      uVar17 = piVar24[1] & uVar14;
                      if (uVar17 != uVar19) {
                        if (piVar6[uVar17] == 0) {
                          piVar6[uVar17] = (int)piVar13;
                          in_r12 = piVar6;
                        }
                        else {
                          *piVar13 = *piVar24;
                          in_r12 = (int *)piRam2013d6c0[uVar17];
                          *piVar24 = *in_r12;
                          *(int **)piRam2013d6c0[uVar17] = piVar24;
                          piVar24 = piVar13;
                          uVar17 = uVar19;
                        }
                      }
                      uVar19 = uVar17;
                      piVar6 = piRam2013d6c0;
                      piVar13 = piVar24;
                      piVar21 = (int *)*piVar24;
                    }
                  }
                  goto LAB_0c9199fc;
                }
LAB_0c919be8:
                piVar6 = piRam2013d6c4;
                if (unaff_r9 < piRam2013d6c4) {
                  fVar29 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
                  piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  param_4 = unaff_r9;
                  if ((piRam2013d6c4 < (int *)0x3) ||
                     (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) != 0)) {
                    piVar21 = (int *)FUN_0c14b6ec();
                    if (unaff_r9 < piVar21) {
LAB_0c919d06:
                      param_4 = piVar21;
                      if (piVar6 <= piVar21) goto LAB_0c9199fc;
                    }
                    else {
LAB_0c91a0d4:
                      piVar21 = piRam2013d6c0;
                      if (unaff_r9 == (int *)0x0) {
                        bVar25 = piRam2013d6c0 != (int *)0x0;
                        piRam2013d6c0 = unaff_r9;
                        if (bVar25) {
                          FUN_0c688864(piVar21,(int)piRam2013d6c4 << 2);
                          piVar21 = piRam2013d6c0;
                        }
                        piVar6 = (int *)0x0;
                        unaff_r9 = (int *)((int)unaff_r6 << 2);
                        piRam2013d6c4 = (int *)0x0;
                        goto LAB_0c9198ce;
                      }
                    }
LAB_0c919c2e:
                    cVar26 = SBORROW4((int)param_4,0x40000000);
                    if ((int *)0x3fffffff < param_4) goto LAB_0c91ad3a;
                  }
                  else {
                    if ((int *)0x1 < piVar21) {
                      param_3 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
                      piVar21 = (int *)(1 << ((uint)param_3 & 0xff));
                      if (unaff_r9 < piVar21) goto LAB_0c919d06;
                      goto LAB_0c919c2e;
                    }
                    if (piVar21 <= unaff_r9) goto LAB_0c91a0d4;
                    param_4 = (int *)0x1;
                  }
                  unaff_r7[8] = param_4;
                  piVar13 = (int *)FUN_0c689664((int)param_4 * 4);
                  piVar21 = piRam2013d6c4;
                  piVar6 = piRam2013d6c0;
                  piVar24 = (int *)unaff_r7[8];
                  bVar25 = piRam2013d6c0 != (int *)0x0;
                  piRam2013d6c0 = piVar13;
                  if (bVar25) {
                    unaff_r7[8] = piVar24;
                    FUN_0c688864(piVar6,(int)piVar21 << 2);
                    piVar24 = (int *)unaff_r7[8];
                  }
                  piRam2013d6c4 = piVar24;
                  *piRam2013d6c0 = 0;
                  if (piVar24 == (int *)0x1) {
                    if (piRam2013d6c8 != (int *)0x0) {
                      in_r12 = (int *)0x0;
                      piVar6 = (int *)piRam2013d6c8[1];
LAB_0c91abe6:
                      piVar21 = piRam2013d6c8;
                      piRam2013d6c0[(uint)in_r12 & (uint)piVar6] = 0x2013d6c8;
                      uVar14 = (uint)in_r12 & (uint)piVar6;
                      piVar6 = (int *)*piVar21;
                      while (piVar13 = piVar6, piVar13 != (int *)0x0) {
                        uVar19 = (uint)in_r12 & piVar13[1];
                        if (uVar19 != uVar14) {
                          if (piRam2013d6c0[uVar19] == 0) {
                            piRam2013d6c0[uVar19] = (int)piVar21;
                          }
                          else {
                            *piVar21 = *piVar13;
                            *piVar13 = *(int *)piRam2013d6c0[uVar19];
                            *(int **)piRam2013d6c0[uVar19] = piVar13;
                            piVar13 = piVar21;
                            uVar19 = uVar14;
                          }
                        }
                        uVar14 = uVar19;
                        piVar21 = piVar13;
                        piVar6 = (int *)*piVar13;
                      }
                    }
                  }
                  else {
                    iVar11 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d6c0 + iVar11) = 0;
                      piVar21 = piRam2013d6c8;
                      iVar11 = iVar11 + 4;
                    } while ((int)param_4 * 4 - iVar11 != 0);
                    if (piRam2013d6c8 != (int *)0x0) {
                      in_r12 = (int *)((int)piVar24 + -1);
                      piVar6 = (int *)piRam2013d6c8[1];
                      if (((uint)in_r12 & (uint)piVar24) == 0) goto LAB_0c91abe6;
                      if (piVar24 <= piVar6) {
                        piVar6 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24)
                                        );
                      }
                      piRam2013d6c0[(int)piVar6] = 0x2013d6c8;
                      piVar13 = (int *)*piVar21;
                      in_r12 = piVar13;
                      if (piVar13 == (int *)0x0) goto LAB_0c9199fc;
                      do {
                        piVar15 = piRam2013d6c0;
                        piVar10 = (int *)piVar13[1];
                        if (piVar24 <= piVar10) {
                          in_r12 = (int *)((uint)piVar10 / (uint)piVar24);
                          piVar10 = (int *)((int)piVar10 - (int)piVar24 * (int)in_r12);
                        }
                        if (piVar10 == piVar6) {
LAB_0c919cf0:
                          piVar15 = (int *)*piVar13;
                          piVar21 = piVar13;
                          piVar6 = piVar10;
                        }
                        else {
                          if (piRam2013d6c0[(int)piVar10] == 0) {
                            piRam2013d6c0[(int)piVar10] = (int)piVar21;
                            in_r12 = piVar15;
                            goto LAB_0c919cf0;
                          }
                          *piVar21 = *piVar13;
                          in_r12 = (int *)piRam2013d6c0[(int)piVar10];
                          *piVar13 = *in_r12;
                          *(int **)piRam2013d6c0[(int)piVar10] = piVar13;
                          piVar15 = (int *)*piVar21;
                        }
                        piVar13 = piVar15;
                      } while (piVar13 != (int *)0x0);
                    }
                  }
                }
              }
LAB_0c9199fc:
              piVar6 = piRam2013d6c4;
              piVar21 = piRam2013d6c0;
              if (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) == 0) {
                unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d6c4 - 1U);
LAB_0c919bd6:
                unaff_r9 = (int *)((int)unaff_r6 << 2);
                goto LAB_0c9198ce;
              }
              if (unaff_r6 < piRam2013d6c4) goto LAB_0c919bd6;
              iVar11 = (int)unaff_r6 - (int)piRam2013d6c4 * ((uint)unaff_r6 / (uint)piRam2013d6c4);
              unaff_r9 = (int *)(iVar11 * 4);
              piVar13 = (int *)piRam2013d6c0[iVar11];
              if (piVar13 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
              piVar13 = unaff_r8;
              *unaff_r8 = (int)piRam2013d6c8;
              piRam2013d6c8 = piVar13;
              *(undefined4 *)((int)piVar21 + (int)unaff_r9) = 0x2013d6c8;
              if (*unaff_r8 != 0) {
                piVar21 = *(int **)(*unaff_r8 + 4);
                if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
                  piVar21 = (int *)((uint)piVar21 & (int)piVar6 - 1U);
                }
                else if (piVar6 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar6 * ((uint)piVar21 / (uint)piVar6));
                }
                piRam2013d6c0[(int)piVar21] = (int)unaff_r8;
              }
            }
            param_3 = unaff_r7 + 100;
            uRam2013d6cc = uRam2013d6cc + 1;
            iVar22 = iVar22 + 0x1c;
            if ((int *)unaff_r7[9] == param_3) {
LAB_0c919776:
              piVar6 = (int *)unaff_r7[2];
              if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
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
joined_r0x0c9197b2:
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
              }
              FUN_0c688864(unaff_r7[5],0x10);
              FUN_0c688864(piVar6,0x10);
              piVar20 = (int *)0x2013d698;
              FUN_0c688864(unaff_r7[6],0x10);
              FUN_0c688864(unaff_r7[3],0x10);
              unaff_r8 = piRam2013d6a0;
              piVar8 = piRam2013d69c;
              param_4 = (int *)(uRam2013d698 & 0xff);
              if ((int)param_4 << 0x1f < 0) {
                if (piRam2013d69c < (int *)0xb) {
                  *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
                  iVar22 = (int)unaff_r7 + 0xe9;
                }
                else {
                  cVar26 = SCARRY4((int)piRam2013d69c,0x11);
                  piVar6 = piRam2013d69c;
                  if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
                  piVar6 = piRam2013d69c + 4;
                  iVar22 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
                  unaff_r7[0x3a] = (uint)piVar6 & 0xfffffff0 | 1;
                  unaff_r7[0x3b] = piVar8;
                  unaff_r7[0x3c] = iVar22;
                }
                func_0x0ca00680(iVar22,unaff_r8,(int)piVar8 + 1);
              }
              else {
                puVar16 = (uint *)unaff_r7[7];
                *puVar16 = uRam2013d698;
                puVar16[1] = (uint)piVar8;
                puVar16[2] = (uint)unaff_r8;
                unaff_r8 = piVar6;
              }
              uVar9 = FUN_0c8cb898();
              FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar9);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
                FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
              }
              piVar8 = piRam2013d6a0;
              piVar6 = piRam2013d69c;
              param_4 = (int *)(uRam2013d698 & 0xff);
              param_3 = (int *)((int)param_4 << 0x1f);
              if (-1 < (int)param_3) {
                puVar16 = (uint *)unaff_r7[7];
                *puVar16 = uRam2013d698;
                puVar16[1] = (uint)piVar6;
                puVar16[2] = (uint)piVar8;
                goto LAB_0c919814;
              }
              if (piRam2013d69c < (int *)0xb) {
                *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
                iVar22 = (int)unaff_r7 + 0xe9;
              }
              else {
                cVar26 = SCARRY4((int)piRam2013d69c,0x11);
                unaff_r6 = piRam2013d6a0;
                if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
                piVar20 = piRam2013d69c + 4;
                iVar22 = FUN_0c689664((uint)piVar20 & 0xfffffff0);
                unaff_r7[0x3a] = (uint)piVar20 & 0xfffffff0 | 1;
                unaff_r7[0x3b] = piVar6;
                unaff_r7[0x3c] = iVar22;
              }
              func_0x0ca00680(iVar22,piVar8,(int)piVar6 + 1);
LAB_0c919814:
              uVar9 = FUN_0c8cb898();
              FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar9);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
                FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
              }
              uRam2013d6a8 = 0x2cca76b4;
              uRam2013d6a4 = 0x2cca76fc;
              return;
            }
          }
          uVar14 = (int)piVar6 - 1;
          param_3 = (int *)((uint)piVar6 & uVar14);
          if (param_3 == (int *)0x0) {
            piVar21 = (int *)((uint)unaff_r6 & uVar14);
          }
          else {
            piVar21 = unaff_r6;
            if (piVar6 <= unaff_r6) {
              piVar21 = (int *)((int)unaff_r6 - (int)piVar6 * ((uint)unaff_r6 / (uint)piVar6));
            }
          }
          unaff_r9 = (int *)((int)piVar21 << 2);
          if (((int *)piRam2013d6c0[(int)piVar21] == (int *)0x0) ||
             (piVar13 = *(int **)piRam2013d6c0[(int)piVar21], piVar13 == (int *)0x0))
          goto LAB_0c91985e;
          if (param_3 == (int *)0x0) {
            do {
              while (unaff_r6 == (int *)piVar13[1]) {
                param_3 = (int *)piVar13[2];
                if (unaff_r6 == param_3) goto LAB_0c919768;
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) goto LAB_0c91985e;
              }
              param_3 = (int *)((uint)piVar13[1] & uVar14);
            } while ((piVar21 == param_3) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0));
            goto LAB_0c91985e;
          }
          while (param_3 = (int *)piVar13[1], unaff_r6 != param_3) {
            if (param_3 < piVar6) {
              if (piVar21 == param_3) goto LAB_0c919754;
              goto LAB_0c91985e;
            }
            param_3 = (int *)((int)param_3 - (int)piVar6 * ((uint)param_3 / (uint)piVar6));
            if (piVar21 != param_3) goto LAB_0c91985e;
LAB_0c919754:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c91985e;
          }
          param_3 = (int *)piVar13[2];
          if (unaff_r6 != param_3) goto LAB_0c919754;
LAB_0c919768:
          param_3 = unaff_r7 + 100;
          iVar22 = iVar22 + 0x1c;
          if ((int *)unaff_r7[9] == param_3) goto LAB_0c919776;
        } while( true );
      }
      unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
      do {
        piVar20 = (int *)unaff_r11[1];
        piVar6 = (int *)unaff_r8[-7];
        if (piVar20 == (int *)0x0) {
          unaff_r9 = (int *)0x0;
LAB_0c91964e:
          unaff_r6 = (int *)FUN_0c689664(0x24);
          param_4 = unaff_r6 + 2;
          if (param_4 != (int *)0x0) {
            iVar22 = unaff_r8[-5];
            unaff_r6[2] = unaff_r8[-7];
            unaff_r6[4] = iVar22;
            bVar1 = *(byte *)(unaff_r8 + -4);
            unaff_r6[3] = unaff_r8[-6];
            if (-1 < (int)((uint)bVar1 << 0x1f)) {
              in_r12 = unaff_r6 + 5;
              iVar22 = unaff_r8[-3];
              iVar11 = unaff_r8[-2];
              *in_r12 = unaff_r8[-4];
              unaff_r6[6] = iVar22;
              unaff_r6[7] = iVar11;
LAB_0c919686:
              param_3 = (int *)(uint)*(byte *)(unaff_r8 + -1);
              *(byte *)(param_4 + 6) = *(byte *)(unaff_r8 + -1);
              goto LAB_0c91968c;
            }
            param_3 = (int *)unaff_r8[-3];
            unaff_r7[9] = unaff_r8[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
              iVar22 = (int)unaff_r6 + 0x15;
LAB_0c919ef6:
              unaff_r7[8] = param_4;
              func_0x0ca00680(iVar22,unaff_r7[9],(int)param_3 + 1);
              param_4 = (int *)unaff_r7[8];
              goto LAB_0c919686;
            }
            cVar26 = SCARRY4((int)param_3,0x11);
            unaff_r7[6] = param_4;
            if (param_3 < (int *)0xfffffff0) {
              unaff_r7[7] = param_3;
              unaff_r7[8] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar22 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar14 = unaff_r7[8];
              param_4 = (int *)unaff_r7[6];
              param_3 = (int *)unaff_r7[7];
              param_4[4] = (int)param_3;
              param_4[5] = iVar22;
              param_4[3] = uVar14 | 1;
              goto LAB_0c919ef6;
            }
            goto LAB_0c91ad3a;
          }
LAB_0c91968c:
          fVar29 = (float)unaff_r11[4];
          fVar28 = (float)(unaff_r11[3] + 1);
          fVar27 = (float)piVar20 * fVar29;
          unaff_r6[1] = (int)piVar6;
          *unaff_r6 = 0;
          if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
            if (piVar20 == (int *)0x0) {
              piVar8 = (int *)0x1;
              goto LAB_0c919a7e;
            }
            iVar22 = *unaff_r11;
LAB_0c9196c6:
            puVar18 = *(undefined4 **)(iVar22 + (int)unaff_r9);
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
            iVar11 = unaff_r11[2];
            unaff_r11[2] = (int)unaff_r6;
            *unaff_r6 = iVar11;
            *(undefined4 *)(iVar22 + (int)unaff_r9) = 0x2013d6b4;
            if (*unaff_r6 != 0) {
              piVar6 = *(int **)(*unaff_r6 + 4);
              if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
                piVar6 = (int *)((uint)piVar6 & (int)piVar20 - 1U);
              }
              else if (piVar20 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar20 * ((uint)piVar6 / (uint)piVar20));
              }
              param_3 = (int *)*unaff_r11;
              param_3[(int)piVar6] = (int)unaff_r6;
            }
          }
          else {
            piVar8 = (int *)((int)piVar20 * 2);
            if (piVar20 < (int *)0x3) {
              piVar8 = (int *)((int)piVar8 + 1);
            }
            else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
              piVar8 = (int *)((int)piVar8 + 1);
            }
LAB_0c919a7e:
            fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
            unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (unaff_r9 < piVar8) {
              unaff_r9 = piVar8;
            }
            if (unaff_r9 == (int *)0x1) {
              piVar20 = (int *)unaff_r11[1];
              if ((int *)0x1 < piVar20) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919d1a;
              }
              puVar18 = (undefined4 *)FUN_0c689664(8);
              iVar22 = *unaff_r11;
              *unaff_r11 = (int)puVar18;
              if (iVar22 != 0) {
                unaff_r9 = (int *)0x2;
LAB_0c919acc:
                FUN_0c688864(iVar22,unaff_r11[1] << 2);
                puVar18 = (undefined4 *)*unaff_r11;
                goto LAB_0c919ada;
              }
              *puVar18 = 0;
              unaff_r9 = (int *)0x2;
              unaff_r11[1] = 2;
LAB_0c919aea:
              iVar22 = 4;
              do {
                param_3 = (int *)*unaff_r11;
                *(undefined4 *)((int)param_3 + iVar22) = 0;
                iVar22 = iVar22 + 4;
              } while ((int)unaff_r9 * 4 != iVar22);
              piVar20 = (int *)unaff_r11[2];
              if (piVar20 != (int *)0x0) {
                param_3 = (int *)((int)unaff_r9 + -1);
                piVar8 = (int *)piVar20[1];
                if (((uint)unaff_r9 & (uint)param_3) != 0) {
                  if (unaff_r9 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)unaff_r9 * ((uint)piVar8 / (uint)unaff_r9));
                  }
                  param_3 = (int *)0x2013d6b4;
                  *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
                  piVar21 = (int *)*piVar20;
joined_r0x0c919b28:
                  do {
                    piVar13 = piVar21;
                    in_r12 = piVar6;
                    if (piVar13 == (int *)0x0) goto LAB_0c919b76;
                    piVar24 = (int *)piVar13[1];
                    if (unaff_r9 <= piVar24) {
                      param_3 = (int *)((uint)piVar24 / (uint)unaff_r9);
                      piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * (int)param_3);
                    }
                    if (piVar8 != piVar24) {
                      param_3 = (int *)*unaff_r11;
                      if (param_3[(int)piVar24] != 0) {
                        *piVar20 = *piVar13;
                        *piVar13 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
                        param_3 = (int *)*unaff_r11;
                        *(int **)param_3[(int)piVar24] = piVar13;
                        piVar21 = (int *)*piVar20;
                        goto joined_r0x0c919b28;
                      }
                      param_3[(int)piVar24] = (int)piVar20;
                    }
                    piVar21 = (int *)*piVar13;
                    piVar20 = piVar13;
                    piVar8 = piVar24;
                  } while( true );
                }
LAB_0c919f28:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & (uint)param_3) * 4) = 0x2013d6b4;
                in_r12 = (int *)*piVar20;
                uVar14 = (uint)piVar8 & (uint)param_3;
                piVar8 = in_r12;
                while (piVar21 = piVar8, piVar21 != (int *)0x0) {
                  uVar19 = piVar21[1] & (uint)param_3;
                  if (uVar19 != uVar14) {
                    in_r12 = (int *)*unaff_r11;
                    if (in_r12[uVar19] == 0) {
                      in_r12[uVar19] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar21;
                      in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                      *piVar21 = *in_r12;
                      **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar21;
                      uVar19 = uVar14;
                      piVar21 = piVar20;
                    }
                  }
                  uVar14 = uVar19;
                  piVar20 = piVar21;
                  piVar8 = (int *)*piVar21;
                }
              }
LAB_0c919b76:
              piVar20 = (int *)unaff_r11[1];
            }
            else {
              param_4 = (int *)((int)unaff_r9 + -1);
              if (((uint)param_4 & (uint)unaff_r9) != 0) {
                unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
              }
              piVar20 = (int *)unaff_r11[1];
              if (piVar20 < unaff_r9) {
                cVar26 = SBORROW4((int)unaff_r9,0x40000000);
                if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
                puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                iVar22 = *unaff_r11;
                *unaff_r11 = (int)puVar18;
                if (iVar22 != 0) goto LAB_0c919acc;
LAB_0c919ada:
                param_3 = (int *)0x0;
                unaff_r11[1] = (int)unaff_r9;
                *puVar18 = 0;
                if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
                piVar20 = (int *)unaff_r11[2];
                if (piVar20 != (int *)0x0) {
                  param_3 = (int *)0x0;
                  piVar8 = (int *)piVar20[1];
                  goto LAB_0c919f28;
                }
                goto LAB_0c919b76;
              }
LAB_0c919d1a:
              if (unaff_r9 < piVar20) {
                fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                piVar8 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                param_4 = unaff_r9;
                if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
                  piVar8 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar8) {
LAB_0c919e52:
                    param_4 = piVar8;
                    if (piVar20 <= piVar8) goto LAB_0c919b76;
                  }
                  else {
LAB_0c91a0a2:
                    if (unaff_r9 == (int *)0x0) {
                      iVar22 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar22 == 0) {
                        unaff_r11[1] = 0;
                        iVar22 = 0;
                      }
                      else {
                        FUN_0c688864(iVar22,unaff_r11[1] << 2);
                        iVar22 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      piVar20 = (int *)0x0;
                      unaff_r9 = (int *)((int)piVar6 << 2);
                      goto LAB_0c9196c6;
                    }
                  }
LAB_0c919d62:
                  cVar26 = SBORROW4((int)param_4,0x40000000);
                  if ((int *)0x3fffffff < param_4) goto LAB_0c91ad3a;
                }
                else {
                  if ((int *)0x1 < piVar8) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                    piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (unaff_r9 < piVar8) goto LAB_0c919e52;
                    goto LAB_0c919d62;
                  }
                  if (piVar8 <= unaff_r9) goto LAB_0c91a0a2;
                  param_4 = (int *)0x1;
                }
                unaff_r7[9] = param_4;
                puVar18 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
                iVar22 = *unaff_r11;
                piVar20 = (int *)unaff_r7[9];
                *unaff_r11 = (int)puVar18;
                if (iVar22 == 0) {
                  unaff_r11[1] = (int)piVar20;
                }
                else {
                  iVar11 = unaff_r11[1];
                  unaff_r7[9] = piVar20;
                  FUN_0c688864(iVar22,iVar11 << 2);
                  piVar20 = (int *)unaff_r7[9];
                  puVar18 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)piVar20;
                }
                param_3 = (int *)0x0;
                *puVar18 = 0;
                if (piVar20 == (int *)0x1) {
                  piVar8 = (int *)unaff_r11[2];
                  if (piVar8 != (int *)0x0) {
                    piVar21 = (int *)piVar8[1];
LAB_0c91ab6c:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & (uint)param_3) * 4) = 0x2013d6b4;
                    in_r12 = (int *)*piVar8;
                    uVar14 = (uint)piVar21 & (uint)param_3;
                    piVar20 = in_r12;
                    while (piVar21 = piVar20, piVar21 != (int *)0x0) {
                      uVar19 = piVar21[1] & (uint)param_3;
                      if (uVar19 != uVar14) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar19] == 0) {
                          in_r12[uVar19] = (int)piVar8;
                        }
                        else {
                          *piVar8 = *piVar21;
                          in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                          *piVar21 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar21;
                          piVar21 = piVar8;
                          uVar19 = uVar14;
                        }
                      }
                      uVar14 = uVar19;
                      piVar8 = piVar21;
                      piVar20 = (int *)*piVar21;
                    }
                  }
                }
                else {
                  iVar22 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar22) = 0;
                    iVar22 = iVar22 + 4;
                  } while (iVar22 != (int)param_4 * 4);
                  piVar8 = (int *)unaff_r11[2];
                  if (piVar8 != (int *)0x0) {
                    param_3 = (int *)((int)piVar20 + -1);
                    piVar21 = (int *)piVar8[1];
                    if (((uint)param_3 & (uint)piVar20) == 0) goto LAB_0c91ab6c;
                    if (piVar20 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
                    }
                    param_3 = (int *)*unaff_r11;
                    param_3[(int)piVar21] = 0x2013d6b4;
                    piVar13 = (int *)*piVar8;
                    in_r12 = piVar13;
                    if (piVar13 == (int *)0x0) goto LAB_0c919b76;
                    do {
                      param_3 = (int *)piVar13[1];
                      if (piVar20 <= param_3) {
                        in_r12 = (int *)((uint)param_3 / (uint)piVar20);
                        param_3 = (int *)((int)param_3 - (int)piVar20 * (int)in_r12);
                      }
                      if (param_3 == piVar21) {
LAB_0c919e3c:
                        piVar24 = (int *)*piVar13;
                        piVar8 = piVar13;
                        piVar21 = param_3;
                      }
                      else {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[(int)param_3] == 0) {
                          in_r12[(int)param_3] = (int)piVar8;
                          goto LAB_0c919e3c;
                        }
                        *piVar8 = *piVar13;
                        in_r12 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                        *piVar13 = *in_r12;
                        param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                        *param_3 = (int)piVar13;
                        piVar24 = (int *)*piVar8;
                      }
                      piVar13 = piVar24;
                    } while (piVar13 != (int *)0x0);
                  }
                }
                goto LAB_0c919b76;
              }
            }
            iVar22 = *unaff_r11;
            if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
              piVar6 = (int *)((uint)piVar6 & (int)piVar20 - 1U);
LAB_0c919bce:
              unaff_r9 = (int *)((int)piVar6 << 2);
              goto LAB_0c9196c6;
            }
            if (piVar6 < piVar20) goto LAB_0c919bce;
            unaff_r9 = (int *)(((int)piVar6 - (int)piVar20 * ((uint)piVar6 / (uint)piVar20)) * 4);
            puVar18 = *(undefined4 **)(iVar22 + (int)unaff_r9);
            if (puVar18 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
            param_3 = (int *)*puVar18;
            *unaff_r6 = (int)param_3;
            *puVar18 = unaff_r6;
          }
          unaff_r11[3] = unaff_r11[3] + 1;
          goto joined_r0x0c919236;
        }
        uVar14 = (int)piVar20 - 1;
        param_3 = (int *)((uint)piVar20 & uVar14);
        if (param_3 == (int *)0x0) {
          piVar8 = (int *)((uint)piVar6 & uVar14);
        }
        else {
          piVar8 = piVar6;
          if (piVar20 <= piVar6) {
            piVar8 = (int *)((int)piVar6 - (int)piVar20 * ((uint)piVar6 / (uint)piVar20));
          }
        }
        unaff_r9 = (int *)((int)piVar8 << 2);
        piVar21 = *(int **)(*unaff_r11 + (int)piVar8 * 4);
        if ((piVar21 == (int *)0x0) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
        goto LAB_0c91964e;
        if (param_3 == (int *)0x0) {
          do {
            while (piVar6 == (int *)piVar21[1]) {
              param_3 = (int *)piVar21[2];
              if (piVar6 == param_3) goto joined_r0x0c919236;
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) goto LAB_0c91964e;
            }
            param_3 = (int *)((uint)piVar21[1] & uVar14);
          } while ((piVar8 == param_3) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0));
          goto LAB_0c91964e;
        }
        while (param_3 = (int *)piVar21[1], piVar6 != param_3) {
          if (param_3 < piVar20) {
            if (piVar8 == param_3) goto LAB_0c919218;
            goto LAB_0c91964e;
          }
          param_3 = (int *)((int)param_3 - (int)piVar20 * ((uint)param_3 / (uint)piVar20));
          if (piVar8 != param_3) goto LAB_0c91964e;
LAB_0c919218:
          piVar21 = (int *)*piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0c91964e;
        }
        param_3 = (int *)piVar21[2];
        if (piVar6 != param_3) goto LAB_0c919218;
joined_r0x0c919236:
        bVar25 = unaff_r8 == unaff_r7 + 0x3a;
        unaff_r8 = unaff_r8 + 7;
        if (bVar25) {
          unaff_r7[7] = unaff_r7 + 0x3a;
          bVar1 = *(byte *)(unaff_r7 + 0x36);
          goto joined_r0x0c919240;
        }
      } while( true );
    }
LAB_0c91acfe:
    param_4 = (int *)(unaff_r6[1] & (uint)param_3);
    uVar2 = CONCAT44(unaff_r6,param_4);
    piVar6 = in_r12;
  } while (param_4 == (int *)uVar30);
  goto LAB_0c91acd2;
LAB_0c9190e4:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c91a594:
    param_3 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar29 = (float)unaff_r11[4];
  fVar28 = (float)(unaff_r11[3] + 1);
  fVar27 = (float)piVar20 * fVar29;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar8 = (int *)((int)piVar20 * 2);
  if (piVar20 < (int *)0x3) {
    fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r6 < (int *)((int)piVar8 + 1)) {
      unaff_r6 = (int *)((int)piVar8 + 1);
    }
    param_4 = (int *)((int)unaff_r6 + -1);
    uVar14 = (uint)param_4 & (uint)unaff_r6;
joined_r0x0c91a778:
    if (uVar14 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    piVar20 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (piVar20 < unaff_r6) goto LAB_0c91a2e0;
    if (piVar20 <= unaff_r6) goto LAB_0c91a3a6;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (param_3 != (int *)0x0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    unaff_r6 = piVar8;
    if (piVar8 < param_4) {
      unaff_r6 = param_4;
    }
    if (unaff_r6 != (int *)0x1) {
      param_4 = (int *)((int)unaff_r6 + -1);
      if (((uint)param_4 & (uint)unaff_r6) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar8 = unaff_r6;
  if ((piVar20 < (int *)0x3) ||
     (param_4 = (int *)((int)piVar20 + -1), ((uint)param_4 & (uint)piVar20) != 0)) {
    piVar21 = (int *)FUN_0c14b6ec();
    if (piVar21 <= unaff_r6) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar8 = piVar21;
    if (piVar20 <= piVar21) goto LAB_0c91a3a2;
  }
  else if (piVar21 < (int *)0x2) {
    if (unaff_r6 < piVar21) {
      piVar8 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (unaff_r6 == (int *)0x0) {
      iVar22 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar22 == 0) {
        unaff_r11[1] = 0;
        iVar22 = 0;
      }
      else {
        FUN_0c688864(iVar22,unaff_r11[1] << 2);
        iVar22 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar20 = (int *)0x0;
      piVar21 = (int *)0xffffffff;
      piVar8 = (int *)unaff_r9[1];
LAB_0c91a668:
      piVar8 = (int *)((uint)piVar8 & (uint)piVar21);
      puVar18 = *(undefined4 **)(iVar22 + (int)piVar8 * 4);
      piVar13 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    param_4 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
    piVar21 = (int *)(1 << ((uint)param_4 & 0xff));
    if (unaff_r6 < piVar21) goto LAB_0c91a80c;
  }
  cVar26 = SBORROW4((int)piVar8,0x40000000);
  if ((int *)0x3fffffff < piVar8) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
  iVar22 = *unaff_r11;
  *unaff_r11 = (int)puVar18;
  if (iVar22 == 0) {
    unaff_r11[1] = (int)piVar8;
  }
  else {
    FUN_0c688864(iVar22,unaff_r11[1] << 2);
    puVar18 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar8;
  }
  *puVar18 = 0;
  if (piVar8 == (int *)0x1) {
    param_3 = (int *)0x0;
    puVar18 = (undefined4 *)unaff_r11[2];
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar20 = (int *)puVar18[1];
    goto LAB_0c91acbc;
  }
  iVar22 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar22) = 0;
    iVar22 = iVar22 + 4;
  } while ((int)piVar8 * 4 != iVar22);
  puVar18 = (undefined4 *)unaff_r11[2];
  if (puVar18 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  param_3 = (int *)((int)piVar8 + -1);
  piVar20 = (int *)puVar18[1];
  if (((uint)param_3 & (uint)piVar8) == 0) goto LAB_0c91acbc;
  if (piVar8 <= piVar20) {
    piVar20 = (int *)((int)piVar20 - (int)piVar8 * ((uint)piVar20 / (uint)piVar8));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar7 = puVar18;
  piVar21 = piVar20;
  puVar18 = (undefined4 *)*puVar7;
  if (puVar18 != (undefined4 *)0x0) {
    while( true ) {
      piVar20 = (int *)puVar18[1];
      if (piVar8 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar8 * ((uint)piVar20 / (uint)piVar8));
      }
      if (piVar20 == piVar21) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar20 * 4) == 0) break;
      *puVar7 = *puVar18;
      *puVar18 = **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = puVar18;
      puVar18 = (undefined4 *)*puVar7;
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = puVar7;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar22 = *unaff_r11;
  param_3 = (int *)((uint)piVar20 & (uint)in_r12);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar26 = SBORROW4((int)unaff_r6,0x40000000);
  if ((int *)0x3fffffff < unaff_r6) goto LAB_0c91ad3a;
  puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar22 = *unaff_r11;
  *unaff_r11 = (int)puVar18;
  if (iVar22 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar22,unaff_r11[1] << 2);
    puVar18 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar18 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar20 = (int *)unaff_r11[2];
    if (piVar20 == (int *)0x0) goto LAB_0c91a3a2;
    uVar14 = 0;
    piVar8 = (int *)piVar20[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar22 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar22) = 0;
    iVar22 = iVar22 + 4;
  } while (iVar22 != (int)unaff_r6 * 4);
  piVar20 = (int *)unaff_r11[2];
  if (piVar20 == (int *)0x0) goto LAB_0c91a3a2;
  uVar14 = (int)unaff_r6 - 1;
  piVar8 = (int *)piVar20[1];
  if ((uVar14 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
    piVar21 = (int *)*piVar20;
joined_r0x0c91a354:
    do {
      in_r12 = piVar6;
      if (piVar21 == (int *)0x0) goto LAB_0c91a3a2;
      piVar13 = (int *)piVar21[1];
      if (unaff_r6 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r6 * ((uint)piVar13 / (uint)unaff_r6));
      }
      if (piVar13 != piVar8) {
        if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
          *piVar20 = *piVar21;
          *piVar21 = **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4);
          **(int **)(*unaff_r11 + (int)piVar13 * 4) = (int)piVar21;
          piVar21 = (int *)*piVar20;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar20;
      }
      piVar20 = piVar21;
      piVar21 = (int *)*piVar21;
      piVar8 = piVar13;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & uVar14) * 4) = 0x2013d6b4;
  uVar19 = (uint)piVar8 & uVar14;
  piVar8 = (int *)*piVar20;
  while (piVar21 = piVar8, in_r12 = piVar6, piVar21 != (int *)0x0) {
    uVar17 = piVar21[1] & uVar14;
    if (uVar17 != uVar19) {
      if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar17 * 4) = piVar20;
      }
      else {
        *piVar20 = *piVar21;
        *piVar21 = **(int **)(*unaff_r11 + uVar17 * 4);
        **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar21;
        uVar17 = uVar19;
        piVar21 = piVar20;
      }
    }
    uVar19 = uVar17;
    piVar20 = piVar21;
    piVar8 = (int *)*piVar21;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar30 = CONCAT44(puVar18,(uint)piVar20 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & (uint)param_3) * 4) = 0x2013d6b4;
  unaff_r6 = (int *)*puVar18;
  in_r12 = piVar6;
  if (unaff_r6 != (int *)0x0) goto LAB_0c91acfe;
  goto LAB_0c91a3a2;
LAB_0c91ad3a:
  uVar30 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar8 = piRam0000001b;
  uVar14 = uRam00000017;
  iVar22 = iRam00000013;
  if (cVar26 == '\0') {
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar19 = piVar8[1];
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar19 = uVar19 & uVar14 - 1;
      }
      else if (uVar14 <= uVar19) {
        uVar19 = uVar19 - uVar14 * (uVar19 / uVar14);
      }
      *(int ***)(iVar22 + uVar19 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar19 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar19 = uVar19 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar19) {
          uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
      }
    }
    piStack_10 = piVar20;
    piStack_c = piVar6;
    if (piVar8 == (int *)0x0) goto LAB_0c91adec;
    piVar6 = (int *)*piVar8;
    if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c91add4;
    goto LAB_0c91adbc;
  }
LAB_0c91acd2:
  uVar2 = CONCAT44(unaff_r6,param_4);
  if (*(int *)(*unaff_r11 + (int)param_4 * 4) == 0) {
    *(int *)(*unaff_r11 + (int)param_4 * 4) = (int)((ulonglong)uVar30 >> 0x20);
    piVar6 = in_r12;
    goto LAB_0c91acf6;
  }
  goto code_r0x0c91acdc;
LAB_0c91adbc:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar6;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c91adec:
      if (iVar22 != 0) {
        FUN_0c688864(iVar22,uVar14 << 2);
      }
      return;
    }
    piVar6 = (int *)*piVar8;
    if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
    FUN_0c688864(piVar8,0x24);
    piVar8 = piVar6;
  } while( true );
}


