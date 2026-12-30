// FUN_0c91a94c @ 0xc91a94c  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91a94c(uint param_1,int *param_2,uint param_3)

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
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  int *piVar22;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar23;
  int *unaff_r11;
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
  
code_r0x0c91a94c:
  piVar6 = (int *)*param_2;
  while (piVar22 = piVar6, piVar6 = unaff_r5, piVar22 != (int *)0x0) {
    uVar16 = piVar22[1] & param_3;
    if (uVar16 != param_1) {
      if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar16 * 4) = param_2;
      }
      else {
        *param_2 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
        **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar22;
        uVar16 = param_1;
        piVar22 = param_2;
      }
    }
    param_1 = uVar16;
    param_2 = piVar22;
    piVar6 = (int *)*piVar22;
  }
LAB_0c91a3a2:
  piVar22 = (int *)unaff_r11[1];
LAB_0c91a3a6:
  piVar8 = (int *)unaff_r9[1];
  iVar23 = *unaff_r11;
  piVar14 = (int *)((uint)((int)piVar22 + -1) & (uint)piVar22);
  piVar25 = (int *)((int)piVar22 + -1);
LAB_0c91a3b6:
  if (piVar14 == (int *)0x0) goto LAB_0c91a668;
  if (piVar22 <= piVar8) {
    piVar8 = (int *)((int)piVar8 - (int)piVar22 * ((uint)piVar8 / (uint)piVar22));
  }
  puVar20 = *(undefined4 **)(iVar23 + (int)piVar8 * 4);
  piVar15 = piVar14;
joined_r0x0c91a3ce:
  if (puVar20 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
    if (*unaff_r9 != 0) {
      piVar14 = *(int **)(*unaff_r9 + 4);
      if (piVar15 == (int *)0x0) {
        piVar14 = (int *)((uint)piVar14 & (uint)piVar25);
      }
      else if (piVar22 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
      }
      piVar15 = (int *)*unaff_r11;
      piVar15[(int)piVar14] = (int)unaff_r9;
    }
  }
  else {
    piVar15 = (int *)*puVar20;
    *unaff_r9 = (int)piVar15;
    *puVar20 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar17 = unaff_r8;
LAB_0c9190fa:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (int *)0x0) {
    unaff_r8 = piVar17 + 7;
    if (unaff_r8 != unaff_r7 + 0x41) {
      piVar24 = unaff_r9 + 2;
      unaff_r9[2] = *piVar17;
      unaff_r9[3] = piVar17[1];
      unaff_r9[4] = piVar17[2];
      unaff_r7[9] = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,piVar17 + 3);
      piVar8 = (int *)*piVar24;
      *(char *)(unaff_r9 + 8) = (char)piVar17[6];
      unaff_r5 = (int *)*unaff_r9;
      unaff_r9[1] = (int)piVar8;
      piVar22 = (int *)unaff_r11[1];
      if (piVar22 != (int *)0x0) {
        piVar6 = (int *)((int)piVar22 + -1);
        piVar14 = (int *)((uint)piVar22 & (uint)piVar6);
        if (piVar14 == (int *)0x0) {
          unaff_r7[8] = (int *)((uint)piVar8 & (uint)piVar6);
          piVar25 = (int *)((uint)piVar8 & (uint)piVar6);
LAB_0c9190ac:
          iVar23 = *unaff_r11;
          puVar20 = *(undefined4 **)(iVar23 + (int)piVar25 * 4);
        }
        else {
          if (piVar8 < piVar22) {
            unaff_r7[8] = piVar8;
            piVar25 = piVar8;
            goto LAB_0c9190ac;
          }
          iVar11 = (int)piVar8 - (int)piVar22 * ((uint)piVar8 / (uint)piVar22);
          iVar23 = *unaff_r11;
          unaff_r7[8] = iVar11;
          puVar20 = *(undefined4 **)(iVar23 + iVar11 * 4);
        }
        piVar25 = piVar6;
        if ((puVar20 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar20, piVar10 != (int *)0x0)) {
          piVar13 = (int *)unaff_r7[8];
          piVar17 = unaff_r8;
          if (piVar14 != (int *)0x0) {
            unaff_r7[8] = piVar14;
LAB_0c9190ec:
            piVar14 = (int *)piVar10[1];
            if (piVar8 != piVar14) {
              if (piVar22 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
              }
              if (piVar13 == piVar14) goto LAB_0c9190e4;
              goto LAB_0c91a594;
            }
            piVar15 = (int *)*piVar24;
            if (piVar15 != (int *)piVar10[2]) goto LAB_0c9190e4;
            goto LAB_0c9190fa;
          }
          do {
            if (piVar8 == (int *)piVar10[1]) {
              piVar15 = (int *)piVar10[2];
              if (piVar15 == (int *)*piVar24) goto LAB_0c9190fa;
              piVar10 = (int *)*piVar10;
            }
            else {
              if (piVar13 != (int *)((uint)piVar6 & (uint)piVar10[1])) goto LAB_0c91a596;
              piVar10 = (int *)*piVar10;
            }
            if (piVar10 == (int *)0x0) goto LAB_0c91a596;
          } while( true );
        }
        fVar30 = (float)unaff_r11[4];
        fVar29 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)piVar22 * fVar30 < fVar29) << 0x1f)) goto LAB_0c91a3b6;
        goto LAB_0c91a5c0;
      }
      fVar30 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar25 < (int *)0x2) {
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar23 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar23 == 0) {
          piVar25 = (int *)0x2;
          *puVar20 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c91a316;
        }
        piVar25 = (int *)0x2;
        goto LAB_0c91a2fa;
      }
      if (piVar25 == (int *)0x0) {
        piVar25 = (int *)0x1;
      }
      piVar17 = (int *)((int)piVar25 + -1);
      uVar16 = (uint)piVar17 & (uint)piVar25;
      piVar14 = piVar15;
      goto joined_r0x0c91a778;
    }
    bVar1 = *(byte *)(unaff_r9 + 5);
    piVar22 = (int *)*unaff_r9;
    while( true ) {
      piVar14 = piVar22;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (piVar14 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar14 + 5);
      piVar22 = (int *)*piVar14;
      unaff_r9 = piVar14;
    }
  }
  piVar14 = (int *)unaff_r7[9];
  unaff_r7[7] = unaff_r7 + 0x3a;
  if (piVar14 == unaff_r7 + 0x3a) {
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
    piVar15 = (int *)0x0;
    *(undefined1 *)((int)piVar6 + 0xb) = 0;
    uVar5 = uRam2cca72ca;
    uVar4 = uRam2cca72c8;
    iVar23 = iRam2cca72c0;
    piVar6[1] = iRam2cca72c4;
    *piVar6 = iVar23;
    *(undefined2 *)(piVar6 + 2) = uVar4;
    *(undefined1 *)((int)piVar6 + 10) = uVar5;
    unaff_r7[3] = piVar6;
    piVar22 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x3a] = 0x25;
    iVar23 = *piVar6;
    unaff_r7[6] = piVar22;
    *piVar22 = iVar23;
    piVar22[1] = piVar6[1];
    piVar22[2] = piVar6[2];
    unaff_r7[0x3b] = &UNK_0c9d69ad;
    unaff_r7[0x3c] = &UNK_0c9daefd;
    puVar20 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x3d] = 0x11;
    unaff_r7[0x3e] = 0xb;
    unaff_r7[0x41] = 0x41;
    unaff_r7[0x48] = 0x42;
    unaff_r7[0x3f] = puVar20;
    uVar9 = uRam2cca64f8;
    unaff_r7[10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x29) = uVar9;
    puVar7 = (undefined4 *)unaff_r7[6];
    *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
    *puVar20 = *puVar7;
    puVar20[1] = puVar7[1];
    uVar9 = puVar7[2];
    *(undefined1 *)(unaff_r7 + 0x40) = 2;
    puVar20[2] = uVar9;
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
    piVar8 = (int *)FUN_0c689664(0x10);
    *(undefined2 *)(piVar8 + 2) = uVar4;
    *(undefined1 *)((int)piVar8 + 10) = uVar5;
    *(undefined1 *)((int)piVar8 + 0xb) = 0;
    iVar23 = iRam2cca72c0;
    piVar8[1] = iRam2cca72c4;
    *piVar8 = iVar23;
    piVar6 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x56] = 0x92;
    iVar23 = *piVar8;
    unaff_r7[5] = piVar6;
    *piVar6 = iVar23;
    piVar22 = (int *)0x2013d6c0;
    piVar6[1] = piVar8[1];
    piVar6[2] = piVar8[2];
    unaff_r7[0x57] = &UNK_0c9d69ed;
    unaff_r7[0x58] = &UNK_0c9daf75;
    puVar20 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x59] = 0x11;
    unaff_r7[0x5a] = 0xb;
    unaff_r7[0x5d] = 0x93;
    unaff_r7[0x5b] = puVar20;
    uVar9 = uRam2cca76ac;
    *(undefined1 *)(unaff_r7 + 0x5c) = 2;
    *(undefined1 *)(unaff_r7 + 99) = 2;
    puVar7 = (undefined4 *)unaff_r7[5];
    unaff_r7[0x10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x41) = uVar9;
    *puVar20 = *puVar7;
    uVar9 = puVar7[1];
    *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
    puVar20[1] = uVar9;
    piVar25 = piRam2013d6c4;
    puVar20[2] = puVar7[2];
    unaff_r7[0x5e] = &UNK_0c9d6d69;
    piVar6 = unaff_r7 + 0x60;
    unaff_r7[0x5f] = &UNK_0c9d6a91;
    piVar14 = (int *)unaff_r7[0x12];
    unaff_r7[0x21] = unaff_r7[0x10];
    unaff_r7[0x22] = unaff_r7[0x11];
    unaff_r7[0x23] = piVar14;
    *piVar6 = unaff_r7[0x10];
    unaff_r7[0x61] = unaff_r7[0x11];
    unaff_r7[0x62] = piVar14;
    if (piVar25 != (int *)0x0) {
      piVar14 = (int *)0x0;
      do {
        piRam2013d6c0[(int)piVar15] = 0;
        unaff_r8 = piRam2013d6c8;
        piVar15 = (int *)((int)piVar15 + 1);
      } while (piVar25 != piVar15);
      uRam2013d6cc = 0;
      piRam2013d6c8 = (int *)0x0;
      if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
      unaff_r9 = unaff_r7 + 0x41;
      unaff_r7[4] = piVar8;
      while( true ) {
        piVar8 = unaff_r8 + 2;
        unaff_r8[2] = unaff_r9[-7];
        unaff_r8[3] = unaff_r9[-6];
        unaff_r8[4] = unaff_r9[-5];
        unaff_r7[8] = unaff_r9;
        FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
        piVar14 = (int *)*piVar8;
        *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
        unaff_r11 = (int *)*unaff_r8;
        unaff_r8[1] = (int)piVar14;
        unaff_r5 = piRam2013d6c4;
        if (piRam2013d6c4 != (int *)0x0) break;
        fVar30 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (piVar25 < (int *)0x2) {
          piVar14 = (int *)FUN_0c689664(8);
          if (piRam2013d6c0 != (int *)0x0) {
            piVar25 = (int *)0x2;
            piVar8 = piRam2013d6c0;
            piRam2013d6c0 = piVar14;
LAB_0c91a434:
            FUN_0c688864(piVar8,(int)piRam2013d6c4 << 2);
            goto LAB_0c91a43e;
          }
          piVar25 = (int *)0x2;
          piRam2013d6c0 = piVar14;
          *piVar14 = 0;
          piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
          iVar23 = 4;
          do {
            *(undefined4 *)((int)piRam2013d6c0 + iVar23) = 0;
            piVar14 = piRam2013d6c8;
            iVar23 = iVar23 + 4;
          } while ((int)piVar25 * 4 - iVar23 != 0);
          piVar8 = piRam2013d6c4;
          if (piRam2013d6c8 != (int *)0x0) {
            piVar6 = (int *)((int)piVar25 + -1);
            piVar8 = (int *)piRam2013d6c8[1];
            if (((uint)piVar25 & (uint)piVar6) == 0) goto LAB_0c91a8e0;
            if (piVar25 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar25 * ((uint)piVar8 / (uint)piVar25));
            }
            piRam2013d6c0[(int)piVar8] = 0x2013d6c8;
            piVar15 = (int *)*piVar14;
            piVar6 = piVar8;
            while (piVar17 = piVar15, piVar8 = piRam2013d6c4, piVar17 != (int *)0x0) {
              while( true ) {
                piVar8 = (int *)piVar17[1];
                if (piVar25 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar25 * ((uint)piVar8 / (uint)piVar25));
                }
                if (piVar8 == piVar6) goto LAB_0c91a4c2;
                if (piRam2013d6c0[(int)piVar8] == 0) break;
                *piVar14 = *piVar17;
                *piVar17 = *(int *)piRam2013d6c0[(int)piVar8];
                *(int **)piRam2013d6c0[(int)piVar8] = piVar17;
                piVar17 = (int *)*piVar14;
                piVar8 = piRam2013d6c4;
                if (piVar17 == (int *)0x0) goto LAB_0c91a4ca;
              }
              piRam2013d6c0[(int)piVar8] = (int)piVar14;
LAB_0c91a4c2:
              piVar6 = piVar8;
              piVar14 = piVar17;
              piVar15 = (int *)*piVar17;
            }
          }
        }
        else {
          if (piVar25 == (int *)0x0) {
            piVar25 = (int *)0x1;
          }
          piVar17 = (int *)((int)piVar25 + -1);
          piVar24 = piVar6;
          if (((uint)piVar17 & (uint)piVar25) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
          cVar27 = SBORROW4((int)piVar25,0x40000000);
          if ((int *)0x3fffffff < piVar25) goto LAB_0c91ad3a;
          piVar14 = (int *)FUN_0c689664((int)piVar25 << 2);
          bVar26 = piRam2013d6c0 != (int *)0x0;
          piVar8 = piRam2013d6c0;
          piRam2013d6c0 = piVar14;
          if (bVar26) goto LAB_0c91a434;
LAB_0c91a43e:
          piRam2013d6c4 = piVar25;
          *piRam2013d6c0 = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c91a44a;
          piVar8 = piRam2013d6c4;
          if (piRam2013d6c8 != (int *)0x0) {
            piVar6 = (int *)0x0;
            piVar8 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
            piVar14 = piRam2013d6c8;
            piRam2013d6c0[(uint)piVar8 & (uint)piVar6] = 0x2013d6c8;
            uVar16 = (uint)piVar8 & (uint)piVar6;
            piVar8 = (int *)*piVar14;
            while (piVar25 = piVar8, piVar8 = piRam2013d6c4, piVar25 != (int *)0x0) {
              uVar21 = piVar25[1] & (uint)piVar6;
              if (uVar21 != uVar16) {
                if (piRam2013d6c0[uVar21] == 0) {
                  piRam2013d6c0[uVar21] = (int)piVar14;
                }
                else {
                  *piVar14 = *piVar25;
                  *piVar25 = *(int *)piRam2013d6c0[uVar21];
                  *(int **)piRam2013d6c0[uVar21] = piVar25;
                  piVar25 = piVar14;
                  uVar21 = uVar16;
                }
              }
              uVar16 = uVar21;
              piVar14 = piVar25;
              piVar8 = (int *)*piVar25;
            }
          }
        }
LAB_0c91a4ca:
        piVar15 = piRam2013d6c0;
        piVar24 = (int *)((int)piVar8 + -1);
        uVar16 = (uint)piVar8 & (uint)piVar24;
        piVar14 = (int *)unaff_r8[1];
        unaff_r7[9] = uVar16;
        unaff_r5 = piVar8;
LAB_0c91a4d8:
        if (uVar16 == 0) {
LAB_0c91a552:
          piVar14 = (int *)((uint)piVar14 & (uint)piVar24);
          unaff_r7[9] = 0;
          piVar8 = (int *)piVar15[(int)piVar14];
          if (piVar8 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
          *unaff_r8 = *piVar8;
          *piVar8 = (int)unaff_r8;
        }
        else {
          if (unaff_r5 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
          }
          piVar8 = (int *)piVar15[(int)piVar14];
          if (piVar8 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
          *unaff_r8 = (int)piRam2013d6c8;
          piRam2013d6c8 = unaff_r8;
          piRam2013d6c0[(int)piVar14] = 0x2013d6c8;
          if (*unaff_r8 != 0) {
            piVar14 = *(int **)(*unaff_r8 + 4);
            if (unaff_r7[9] == 0) {
              piVar14 = (int *)((uint)piVar14 & (uint)piVar24);
            }
            else if (unaff_r5 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
            }
            piRam2013d6c0[(int)piVar14] = (int)unaff_r8;
          }
        }
        uRam2013d6cc = uRam2013d6cc + 1;
joined_r0x0c919536:
        if (unaff_r11 == (int *)0x0) {
          piVar14 = unaff_r7 + 100;
          piVar8 = (int *)unaff_r7[4];
          if ((int *)unaff_r7[8] == piVar14) goto LAB_0c919592;
          goto LAB_0c9196f4;
        }
        unaff_r9 = unaff_r9 + 7;
        unaff_r8 = unaff_r11;
        if (unaff_r9 == unaff_r7 + 0x6b) {
          piVar8 = (int *)unaff_r7[4];
          bVar1 = *(byte *)(unaff_r11 + 5);
          piVar14 = (int *)*unaff_r11;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
              FUN_0c688864(unaff_r11,0x24);
            }
            else {
              FUN_0c688864(unaff_r11,0x24);
            }
            if (piVar14 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar14 + 5);
            unaff_r11 = piVar14;
            piVar14 = (int *)*piVar14;
          }
          piVar14 = unaff_r7 + 100;
          if ((int *)unaff_r7[8] != piVar14) goto LAB_0c9196f4;
LAB_0c919592:
          piVar15 = unaff_r11;
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
          FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
          piVar14 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
          unaff_r11 = piVar15;
          if (-1 < (int)piVar14) goto LAB_0c91978e;
LAB_0c9195b6:
          FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
          FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
          piVar25 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
          if (-1 < (int)piVar25) goto LAB_0c9197a2;
LAB_0c9195ea:
          FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
          FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x3d);
          goto joined_r0x0c9197b2;
        }
      }
      piVar24 = (int *)((int)piRam2013d6c4 + -1);
      uVar16 = (uint)piRam2013d6c4 & (uint)piVar24;
      unaff_r7[9] = uVar16;
      piVar15 = piRam2013d6c0;
      piVar6 = piVar24;
      if (uVar16 == 0) {
        piVar25 = (int *)((uint)piVar14 & (uint)piVar24);
        piVar17 = (int *)piRam2013d6c0[(int)piVar25];
        if (piVar17 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
        fVar28 = (float)(uRam2013d6cc + 1);
        fVar30 = (float)unaff_r5 * fRam2013d6d0;
        if (fVar28 == fVar30 || fVar28 < fVar30 != (NAN(fVar28) || NAN(fVar30))) {
          uVar16 = unaff_r7[9];
          goto LAB_0c91a4d8;
        }
LAB_0c91a166:
        piVar8 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          fVar30 = (float)FPRoundInt(fVar28 / fRam2013d6d0,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (piVar25 < (int *)((int)piVar8 + 1)) {
            piVar25 = (int *)((int)piVar8 + 1);
          }
          piVar17 = (int *)((int)piVar25 + -1);
          if (((uint)piVar17 & (uint)piVar25) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
          unaff_r5 = piRam2013d6c4;
LAB_0c91a19c:
          piVar6 = piVar24;
          if (unaff_r5 < piVar25) goto LAB_0c91a41e;
          piVar8 = unaff_r5;
          if (piVar25 < unaff_r5) goto LAB_0c91a1a6;
          goto LAB_0c91a4ca;
        }
        fVar30 = (float)FPRoundInt(fVar28 / fRam2013d6d0,0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r7[9] != 0) {
          piVar8 = (int *)((int)piVar8 + 1);
        }
        piVar25 = piVar8;
        if (piVar8 < piVar15) {
          piVar25 = piVar15;
        }
        if (piVar25 != (int *)0x1) {
          piVar17 = (int *)((int)piVar25 + -1);
          if (((uint)piVar17 & (uint)piVar25) != 0) goto LAB_0c91a7ac;
          goto LAB_0c91a19c;
        }
        piVar25 = (int *)0x2;
LAB_0c91a1a6:
        fVar30 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
        piVar8 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (((int *)0x2 < unaff_r5) && (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0)) {
          if (piVar8 < (int *)0x2) {
            if (piVar8 <= piVar25) goto LAB_0c91a52a;
            unaff_r7[9] = 1;
          }
          else {
            piVar14 = (int *)0x1;
            piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
            unaff_r7[9] = piVar8;
            if (piVar25 < piVar8) goto LAB_0c91a7ee;
LAB_0c91a1ee:
            unaff_r7[9] = piVar25;
LAB_0c91a1f0:
            piVar17 = (int *)unaff_r7[9];
            cVar27 = SBORROW4((int)piVar17,0x40000000);
            if ((int *)0x3fffffff < piVar17) goto LAB_0c91ad3a;
          }
          piVar8 = (int *)unaff_r7[9];
          iVar23 = (int)piVar8 * 4;
          piVar25 = (int *)FUN_0c689664(iVar23);
          piVar14 = piRam2013d6c0;
          bVar26 = piRam2013d6c0 != (int *)0x0;
          piRam2013d6c0 = piVar25;
          if (bVar26) {
            FUN_0c688864(piVar14,(int)piRam2013d6c4 << 2);
            piVar8 = (int *)unaff_r7[9];
          }
          piRam2013d6c4 = piVar8;
          piVar14 = (int *)0x0;
          *piRam2013d6c0 = 0;
          if (unaff_r7[9] == 1) {
            piVar8 = piRam2013d6c4;
            if (piRam2013d6c8 != (int *)0x0) {
              piVar25 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
              piVar15 = piRam2013d6c8;
              piRam2013d6c0[(uint)piVar25 & (uint)piVar14] = 0x2013d6c8;
              uVar16 = (uint)piVar25 & (uint)piVar14;
              piVar6 = (int *)*piVar15;
              while (piVar25 = piVar6, piVar8 = piRam2013d6c4, piVar6 = piVar14,
                    piVar25 != (int *)0x0) {
                uVar21 = piVar25[1] & (uint)piVar14;
                if (uVar21 != uVar16) {
                  if (piRam2013d6c0[uVar21] == 0) {
                    piRam2013d6c0[uVar21] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar25;
                    *piVar25 = *(int *)piRam2013d6c0[uVar21];
                    *(int **)piRam2013d6c0[uVar21] = piVar25;
                    piVar25 = piVar15;
                    uVar21 = uVar16;
                  }
                }
                uVar16 = uVar21;
                piVar15 = piVar25;
                piVar6 = (int *)*piVar25;
              }
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)((int)piRam2013d6c0 + iVar11) = 0;
              piVar15 = piRam2013d6c8;
              iVar11 = iVar11 + 4;
            } while (iVar23 - iVar11 != 0);
            piVar8 = piRam2013d6c4;
            if (piRam2013d6c8 != (int *)0x0) {
              piVar8 = (int *)unaff_r7[9];
              piVar25 = (int *)piRam2013d6c8[1];
              piVar14 = (int *)((int)piVar8 + -1);
              if (((uint)piVar14 & (uint)piVar8) == 0) goto LAB_0c91ac5e;
              if (piVar8 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar8 * ((uint)piVar25 / (uint)piVar8));
              }
              piRam2013d6c0[(int)piVar25] = 0x2013d6c8;
              piVar14 = (int *)*piVar15;
              piVar8 = piRam2013d6c4;
              if (piVar14 != (int *)0x0) {
                piVar17 = (int *)unaff_r7[9];
                do {
                  piVar6 = (int *)piVar14[1];
                  if (piVar17 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
                  }
                  piVar8 = piVar14;
                  if (piVar6 != piVar25) {
                    if (piRam2013d6c0[(int)piVar6] == 0) {
                      piRam2013d6c0[(int)piVar6] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar14;
                      *piVar14 = *(int *)piRam2013d6c0[(int)piVar6];
                      *(int **)piRam2013d6c0[(int)piVar6] = piVar14;
                      piVar8 = piVar15;
                      piVar6 = piVar25;
                    }
                  }
                  piVar14 = (int *)*piVar8;
                  piVar15 = piVar8;
                  piVar8 = piRam2013d6c4;
                  piVar25 = piVar6;
                } while (piVar14 != (int *)0x0);
              }
            }
          }
          goto LAB_0c91a4ca;
        }
        piVar8 = (int *)FUN_0c14b6ec();
        unaff_r7[9] = piVar8;
        if (piVar25 < piVar8) {
LAB_0c91a7ee:
          piVar8 = piRam2013d6c4;
          if ((int *)unaff_r7[9] < unaff_r5) goto LAB_0c91a1f0;
          goto LAB_0c91a4ca;
        }
LAB_0c91a52a:
        piVar8 = piRam2013d6c0;
        if (piVar25 != (int *)0x0) goto LAB_0c91a1ee;
        bVar26 = piRam2013d6c0 != (int *)0x0;
        piVar15 = piRam2013d6c0;
        piRam2013d6c0 = piVar25;
        if (bVar26) {
          FUN_0c688864(piVar8,(int)piRam2013d6c4 << 2);
          piVar15 = piRam2013d6c0;
        }
        unaff_r5 = (int *)0x0;
        piVar24 = (int *)0xffffffff;
        piVar14 = (int *)unaff_r8[1];
        piRam2013d6c4 = (int *)0x0;
        goto LAB_0c91a552;
      }
      piVar25 = piVar14;
      if (unaff_r5 <= piVar14) {
        piVar25 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
      }
      piVar17 = (int *)piRam2013d6c0[(int)piVar25];
      if (piVar17 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
      piVar17 = (int *)*piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c91a6d0;
      if (unaff_r7[9] == 0) {
        do {
          while (piVar14 == (int *)piVar17[1]) {
            if (piVar17[2] == *piVar8) goto joined_r0x0c919536;
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c91a13e;
          }
        } while ((piVar25 == (int *)((uint)piVar24 & (uint)piVar17[1])) &&
                (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0));
      }
      else {
        while( true ) {
          piVar10 = (int *)piVar17[1];
          if (piVar14 == piVar10) {
            if (*piVar8 != piVar17[2]) goto LAB_0c91951c;
            goto joined_r0x0c919536;
          }
          if (unaff_r5 <= piVar10) break;
          if (piVar25 != piVar10) goto LAB_0c91a13e;
LAB_0c91951c:
          piVar17 = (int *)*piVar17;
          if (piVar17 == (int *)0x0) goto LAB_0c91a13e;
        }
        if (piVar25 == (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5)))
        goto LAB_0c91951c;
      }
LAB_0c91a13e:
      fVar28 = (float)(uRam2013d6cc + 1);
      fVar30 = (float)unaff_r5 * fRam2013d6d0;
      if (fVar28 != fVar30 && fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30))) goto LAB_0c91a166;
      uVar16 = (uint)unaff_r5 & (uint)piVar24;
      unaff_r7[9] = uVar16;
      goto LAB_0c91a4d8;
    }
LAB_0c9196f0:
    unaff_r7[8] = unaff_r7[7];
LAB_0c9196f4:
    piVar15 = (int *)0x0;
    unaff_r11 = (int *)0x0;
    unaff_r7[2] = piVar8;
    iVar23 = unaff_r7[8] + 0x1c;
    do {
      while( true ) {
        unaff_r5 = piRam2013d6c4;
        piVar25 = *(int **)(iVar23 + -0x1c);
        unaff_r7[9] = iVar23;
        if (unaff_r5 != (int *)0x0) break;
        unaff_r9 = (int *)0x0;
LAB_0c91985e:
        unaff_r8 = (int *)FUN_0c689664(0x24);
        piVar17 = unaff_r8 + 2;
        if (piVar17 != (int *)0x0) {
          unaff_r8[2] = *(int *)(iVar23 + -0x1c);
          unaff_r8[4] = *(int *)(iVar23 + -0x14);
          unaff_r8[3] = *(int *)(iVar23 + -0x18);
          if ((int)((uint)*(byte *)(iVar23 + -0x10) << 0x1f) < 0) {
            piVar14 = *(int **)(iVar23 + -0xc);
            unaff_r7[8] = *(undefined4 *)(iVar23 + -8);
            if (piVar14 < (int *)0xb) {
              *(char *)(unaff_r8 + 5) = (char)((int)piVar14 << 1);
              iVar11 = (int)unaff_r8 + 0x15;
            }
            else {
              cVar27 = SCARRY4((int)piVar14,0x11);
              *unaff_r7 = piVar17;
              if ((int *)0xffffffef < piVar14) goto LAB_0c91ad3a;
              unaff_r7[1] = piVar14;
              unaff_r7[4] = (uint)(piVar14 + 4) & 0xfffffff0;
              iVar11 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
              uVar16 = unaff_r7[4];
              piVar17 = (int *)*unaff_r7;
              piVar14 = (int *)unaff_r7[1];
              piVar17[4] = (int)piVar14;
              piVar17[5] = iVar11;
              piVar17[3] = uVar16 | 1;
            }
            unaff_r7[4] = piVar17;
            func_0x0ca00680(iVar11,unaff_r7[8],(int)piVar14 + 1);
            piVar17 = (int *)unaff_r7[4];
          }
          else {
            piVar6 = unaff_r8 + 5;
            iVar11 = *(int *)(iVar23 + -0xc);
            iVar12 = *(int *)(iVar23 + -8);
            *piVar6 = *(int *)(iVar23 + -0x10);
            unaff_r8[6] = iVar11;
            unaff_r8[7] = iVar12;
          }
          piVar14 = (int *)(uint)*(byte *)(iVar23 + -4);
          *(byte *)(piVar17 + 6) = *(byte *)(iVar23 + -4);
        }
        fVar30 = fRam2013d6d0;
        fVar29 = (float)(uRam2013d6cc + 1);
        fVar28 = (float)unaff_r5 * fRam2013d6d0;
        *unaff_r8 = 0;
        unaff_r8[1] = (int)piVar25;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          piVar8 = piRam2013d6c0;
          if (unaff_r5 == (int *)0x0) {
            piVar8 = (int *)0x1;
            goto LAB_0c919918;
          }
LAB_0c9198ce:
          piVar14 = *(int **)((int)piVar8 + (int)unaff_r9);
          if (piVar14 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
          *unaff_r8 = *piVar14;
          *piVar14 = (int)unaff_r8;
        }
        else {
          piVar8 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar8 = (int *)((int)piVar8 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar8 = (int *)((int)piVar8 + 1);
          }
LAB_0c919918:
          fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
          unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (unaff_r9 < piVar8) {
            unaff_r9 = piVar8;
          }
          if (unaff_r9 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d6c4) {
              unaff_r9 = (int *)0x2;
              goto LAB_0c919be8;
            }
            piVar14 = (int *)FUN_0c689664(8);
            if (piRam2013d6c0 != (int *)0x0) {
              unaff_r9 = (int *)0x2;
              piVar8 = piRam2013d6c0;
              piRam2013d6c0 = piVar14;
LAB_0c919960:
              FUN_0c688864(piVar8,(int)piRam2013d6c4 << 2);
              goto LAB_0c91996a;
            }
            piRam2013d6c0 = piVar14;
            *piVar14 = 0;
            unaff_r9 = (int *)0x2;
            piRam2013d6c4 = (int *)0x2;
LAB_0c91997a:
            iVar11 = 4;
            do {
              *(undefined4 *)((int)piRam2013d6c0 + iVar11) = 0;
              piVar14 = piRam2013d6c8;
              iVar11 = iVar11 + 4;
            } while ((int)unaff_r9 * 4 != iVar11);
            if (piRam2013d6c8 != (int *)0x0) {
              uVar16 = (int)unaff_r9 - 1;
              piVar8 = (int *)piRam2013d6c8[1];
              if (((uint)unaff_r9 & uVar16) == 0) goto LAB_0c919f98;
              if (unaff_r9 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)unaff_r9 * ((uint)piVar8 / (uint)unaff_r9));
              }
              piRam2013d6c0[(int)piVar8] = 0x2013d6c8;
              piVar6 = (int *)*piVar14;
              while (piVar17 = piVar6, piVar6 = piVar25, piVar17 != (int *)0x0) {
                while( true ) {
                  piVar24 = (int *)piVar17[1];
                  if (unaff_r9 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 -
                                     (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
                  }
                  if (piVar24 == piVar8) goto LAB_0c9199f2;
                  if (piRam2013d6c0[(int)piVar24] == 0) break;
                  *piVar14 = *piVar17;
                  *piVar17 = *(int *)piRam2013d6c0[(int)piVar24];
                  *(int **)piRam2013d6c0[(int)piVar24] = piVar17;
                  piVar17 = (int *)*piVar14;
                  if (piVar17 == (int *)0x0) goto LAB_0c9199fc;
                }
                piRam2013d6c0[(int)piVar24] = (int)piVar14;
LAB_0c9199f2:
                piVar8 = piVar24;
                piVar14 = piVar17;
                piVar6 = (int *)*piVar17;
              }
            }
          }
          else {
            piVar17 = (int *)((int)unaff_r9 + -1);
            if (((uint)piVar17 & (uint)unaff_r9) != 0) {
              unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
            }
            if (piRam2013d6c4 < unaff_r9) {
              cVar27 = SBORROW4((int)unaff_r9,0x40000000);
              unaff_r5 = piRam2013d6c4;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
              piVar14 = (int *)FUN_0c689664((int)unaff_r9 << 2);
              bVar26 = piRam2013d6c0 != (int *)0x0;
              piVar8 = piRam2013d6c0;
              piRam2013d6c0 = piVar14;
              if (bVar26) goto LAB_0c919960;
LAB_0c91996a:
              piRam2013d6c4 = unaff_r9;
              *piRam2013d6c0 = 0;
              if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
              if (piRam2013d6c8 != (int *)0x0) {
                uVar16 = 0;
                piVar8 = (int *)piRam2013d6c8[1];
LAB_0c919f98:
                piVar17 = piRam2013d6c8;
                piRam2013d6c0[(uint)piVar8 & uVar16] = 0x2013d6c8;
                piVar6 = (int *)*piVar17;
                uVar21 = (uint)piVar8 & uVar16;
                piVar8 = piVar6;
                piVar14 = piRam2013d6c0;
                while (piVar24 = piVar8, piRam2013d6c0 = piVar14, piVar24 != (int *)0x0) {
                  uVar19 = piVar24[1] & uVar16;
                  if (uVar19 != uVar21) {
                    if (piVar14[uVar19] == 0) {
                      piVar14[uVar19] = (int)piVar17;
                      piVar6 = piVar14;
                    }
                    else {
                      *piVar17 = *piVar24;
                      piVar6 = (int *)piRam2013d6c0[uVar19];
                      *piVar24 = *piVar6;
                      *(int **)piRam2013d6c0[uVar19] = piVar24;
                      piVar24 = piVar17;
                      uVar19 = uVar21;
                    }
                  }
                  uVar21 = uVar19;
                  piVar14 = piRam2013d6c0;
                  piVar17 = piVar24;
                  piVar8 = (int *)*piVar24;
                }
              }
              goto LAB_0c9199fc;
            }
LAB_0c919be8:
            unaff_r5 = piRam2013d6c4;
            if (unaff_r9 < piRam2013d6c4) {
              fVar30 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              piVar17 = unaff_r9;
              if ((piRam2013d6c4 < (int *)0x3) ||
                 (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) != 0)) {
                piVar8 = (int *)FUN_0c14b6ec();
                if (unaff_r9 < piVar8) {
LAB_0c919d06:
                  piVar17 = piVar8;
                  if (unaff_r5 <= piVar8) goto LAB_0c9199fc;
                }
                else {
LAB_0c91a0d4:
                  piVar8 = piRam2013d6c0;
                  if (unaff_r9 == (int *)0x0) {
                    bVar26 = piRam2013d6c0 != (int *)0x0;
                    piRam2013d6c0 = unaff_r9;
                    if (bVar26) {
                      FUN_0c688864(piVar8,(int)piRam2013d6c4 << 2);
                      piVar8 = piRam2013d6c0;
                    }
                    unaff_r5 = (int *)0x0;
                    unaff_r9 = (int *)((int)piVar25 << 2);
                    piRam2013d6c4 = (int *)0x0;
                    goto LAB_0c9198ce;
                  }
                }
LAB_0c919c2e:
                cVar27 = SBORROW4((int)piVar17,0x40000000);
                if ((int *)0x3fffffff < piVar17) goto LAB_0c91ad3a;
              }
              else {
                if ((int *)0x1 < piVar8) {
                  piVar14 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                  piVar8 = (int *)(1 << ((uint)piVar14 & 0xff));
                  if (unaff_r9 < piVar8) goto LAB_0c919d06;
                  goto LAB_0c919c2e;
                }
                if (piVar8 <= unaff_r9) goto LAB_0c91a0d4;
                piVar17 = (int *)0x1;
              }
              unaff_r7[8] = piVar17;
              piVar24 = (int *)FUN_0c689664((int)piVar17 * 4);
              piVar8 = piRam2013d6c4;
              piVar14 = piRam2013d6c0;
              piVar10 = (int *)unaff_r7[8];
              bVar26 = piRam2013d6c0 != (int *)0x0;
              piRam2013d6c0 = piVar24;
              if (bVar26) {
                unaff_r7[8] = piVar10;
                FUN_0c688864(piVar14,(int)piVar8 << 2);
                piVar10 = (int *)unaff_r7[8];
              }
              piRam2013d6c4 = piVar10;
              *piRam2013d6c0 = 0;
              if (piVar10 == (int *)0x1) {
                if (piRam2013d6c8 != (int *)0x0) {
                  piVar6 = (int *)0x0;
                  piVar14 = (int *)piRam2013d6c8[1];
LAB_0c91abe6:
                  piVar8 = piRam2013d6c8;
                  piRam2013d6c0[(uint)piVar6 & (uint)piVar14] = 0x2013d6c8;
                  uVar16 = (uint)piVar6 & (uint)piVar14;
                  piVar14 = (int *)*piVar8;
                  while (piVar17 = piVar14, piVar17 != (int *)0x0) {
                    uVar21 = (uint)piVar6 & piVar17[1];
                    if (uVar21 != uVar16) {
                      if (piRam2013d6c0[uVar21] == 0) {
                        piRam2013d6c0[uVar21] = (int)piVar8;
                      }
                      else {
                        *piVar8 = *piVar17;
                        *piVar17 = *(int *)piRam2013d6c0[uVar21];
                        *(int **)piRam2013d6c0[uVar21] = piVar17;
                        piVar17 = piVar8;
                        uVar21 = uVar16;
                      }
                    }
                    uVar16 = uVar21;
                    piVar8 = piVar17;
                    piVar14 = (int *)*piVar17;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar11) = 0;
                  piVar8 = piRam2013d6c8;
                  iVar11 = iVar11 + 4;
                } while ((int)piVar17 * 4 - iVar11 != 0);
                if (piRam2013d6c8 != (int *)0x0) {
                  piVar6 = (int *)((int)piVar10 + -1);
                  piVar14 = (int *)piRam2013d6c8[1];
                  if (((uint)piVar6 & (uint)piVar10) == 0) goto LAB_0c91abe6;
                  if (piVar10 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar10 * ((uint)piVar14 / (uint)piVar10))
                    ;
                  }
                  piRam2013d6c0[(int)piVar14] = 0x2013d6c8;
                  piVar17 = (int *)*piVar8;
                  piVar6 = piVar17;
                  if (piVar17 == (int *)0x0) goto LAB_0c9199fc;
                  do {
                    piVar24 = piRam2013d6c0;
                    piVar13 = (int *)piVar17[1];
                    if (piVar10 <= piVar13) {
                      piVar6 = (int *)((uint)piVar13 / (uint)piVar10);
                      piVar13 = (int *)((int)piVar13 - (int)piVar10 * (int)piVar6);
                    }
                    if (piVar13 == piVar14) {
LAB_0c919cf0:
                      piVar24 = (int *)*piVar17;
                      piVar8 = piVar17;
                      piVar14 = piVar13;
                    }
                    else {
                      if (piRam2013d6c0[(int)piVar13] == 0) {
                        piRam2013d6c0[(int)piVar13] = (int)piVar8;
                        piVar6 = piVar24;
                        goto LAB_0c919cf0;
                      }
                      *piVar8 = *piVar17;
                      piVar6 = (int *)piRam2013d6c0[(int)piVar13];
                      *piVar17 = *piVar6;
                      *(int **)piRam2013d6c0[(int)piVar13] = piVar17;
                      piVar24 = (int *)*piVar8;
                    }
                    piVar17 = piVar24;
                  } while (piVar17 != (int *)0x0);
                }
              }
            }
          }
LAB_0c9199fc:
          unaff_r5 = piRam2013d6c4;
          piVar8 = piRam2013d6c0;
          if (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) == 0) {
            piVar25 = (int *)((uint)piVar25 & (int)piRam2013d6c4 - 1U);
LAB_0c919bd6:
            unaff_r9 = (int *)((int)piVar25 << 2);
            goto LAB_0c9198ce;
          }
          if (piVar25 < piRam2013d6c4) goto LAB_0c919bd6;
          iVar11 = (int)piVar25 - (int)piRam2013d6c4 * ((uint)piVar25 / (uint)piRam2013d6c4);
          unaff_r9 = (int *)(iVar11 * 4);
          piVar14 = (int *)piRam2013d6c0[iVar11];
          if (piVar14 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
          piVar14 = unaff_r8;
          *unaff_r8 = (int)piRam2013d6c8;
          piRam2013d6c8 = piVar14;
          *(undefined4 *)((int)piVar8 + (int)unaff_r9) = 0x2013d6c8;
          if (*unaff_r8 != 0) {
            piVar14 = *(int **)(*unaff_r8 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar14 = (int *)((uint)piVar14 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
            }
            piRam2013d6c0[(int)piVar14] = (int)unaff_r8;
          }
        }
        piVar14 = unaff_r7 + 100;
        uRam2013d6cc = uRam2013d6cc + 1;
        iVar23 = iVar23 + 0x1c;
        if ((int *)unaff_r7[9] == piVar14) {
LAB_0c919776:
          piVar8 = (int *)unaff_r7[2];
          if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
          piVar14 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
          if ((int)piVar14 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
          piVar25 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
          if ((int)piVar25 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
          bVar1 = *(byte *)(unaff_r7 + 0x3d);
joined_r0x0c9197b2:
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
          }
          FUN_0c688864(unaff_r7[5],0x10);
          FUN_0c688864(piVar8,0x10);
          piVar22 = (int *)0x2013d698;
          FUN_0c688864(unaff_r7[6],0x10);
          FUN_0c688864(unaff_r7[3],0x10);
          unaff_r8 = piRam2013d6a0;
          piVar15 = piRam2013d69c;
          piVar17 = (int *)(uRam2013d698 & 0xff);
          if ((int)piVar17 << 0x1f < 0) {
            if (piRam2013d69c < (int *)0xb) {
              *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
              iVar23 = (int)unaff_r7 + 0xe9;
            }
            else {
              cVar27 = SCARRY4((int)piRam2013d69c,0x11);
              unaff_r5 = piRam2013d69c;
              if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
              piVar14 = piRam2013d69c + 4;
              iVar23 = FUN_0c689664((uint)piVar14 & 0xfffffff0);
              unaff_r7[0x3a] = (uint)piVar14 & 0xfffffff0 | 1;
              unaff_r7[0x3b] = piVar15;
              unaff_r7[0x3c] = iVar23;
            }
            func_0x0ca00680(iVar23,unaff_r8,(int)piVar15 + 1);
          }
          else {
            puVar18 = (uint *)unaff_r7[7];
            *puVar18 = uRam2013d698;
            puVar18[1] = (uint)piVar15;
            puVar18[2] = (uint)unaff_r8;
            unaff_r8 = piVar8;
          }
          uVar9 = FUN_0c8cb898();
          FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar9);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
          }
          piVar25 = piRam2013d6a0;
          piVar8 = piRam2013d69c;
          piVar17 = (int *)(uRam2013d698 & 0xff);
          piVar14 = (int *)((int)piVar17 << 0x1f);
          if (-1 < (int)piVar14) {
            puVar18 = (uint *)unaff_r7[7];
            *puVar18 = uRam2013d698;
            puVar18[1] = (uint)piVar8;
            puVar18[2] = (uint)piVar25;
            goto LAB_0c919814;
          }
          if (piRam2013d69c < (int *)0xb) {
            *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
            iVar23 = (int)unaff_r7 + 0xe9;
          }
          else {
            cVar27 = SCARRY4((int)piRam2013d69c,0x11);
            unaff_r5 = piRam2013d69c;
            if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
            piVar6 = piRam2013d69c + 4;
            iVar23 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
            unaff_r7[0x3a] = (uint)piVar6 & 0xfffffff0 | 1;
            unaff_r7[0x3b] = piVar8;
            unaff_r7[0x3c] = iVar23;
          }
          func_0x0ca00680(iVar23,piVar25,(int)piVar8 + 1);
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
      uVar16 = (int)unaff_r5 - 1;
      piVar14 = (int *)((uint)unaff_r5 & uVar16);
      if (piVar14 == (int *)0x0) {
        piVar8 = (int *)((uint)piVar25 & uVar16);
      }
      else {
        piVar8 = piVar25;
        if (unaff_r5 <= piVar25) {
          piVar8 = (int *)((int)piVar25 - (int)unaff_r5 * ((uint)piVar25 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar8 << 2);
      if (((int *)piRam2013d6c0[(int)piVar8] == (int *)0x0) ||
         (piVar17 = *(int **)piRam2013d6c0[(int)piVar8], piVar17 == (int *)0x0)) goto LAB_0c91985e;
      if (piVar14 == (int *)0x0) {
        do {
          while (piVar25 == (int *)piVar17[1]) {
            piVar14 = (int *)piVar17[2];
            if (piVar25 == piVar14) goto LAB_0c919768;
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c91985e;
          }
          piVar14 = (int *)((uint)piVar17[1] & uVar16);
        } while ((piVar8 == piVar14) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0));
        goto LAB_0c91985e;
      }
      while (piVar14 = (int *)piVar17[1], piVar25 != piVar14) {
        if (piVar14 < unaff_r5) {
          if (piVar8 == piVar14) goto LAB_0c919754;
          goto LAB_0c91985e;
        }
        piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
        if (piVar8 != piVar14) goto LAB_0c91985e;
LAB_0c919754:
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c91985e;
      }
      piVar14 = (int *)piVar17[2];
      if (piVar25 != piVar14) goto LAB_0c919754;
LAB_0c919768:
      piVar14 = unaff_r7 + 100;
      iVar23 = iVar23 + 0x1c;
      if ((int *)unaff_r7[9] == piVar14) goto LAB_0c919776;
    } while( true );
  }
  unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
  do {
    piVar22 = (int *)unaff_r11[1];
    unaff_r5 = (int *)unaff_r8[-7];
    if (piVar22 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
LAB_0c91964e:
      piVar25 = (int *)FUN_0c689664(0x24);
      piVar17 = piVar25 + 2;
      if (piVar17 != (int *)0x0) {
        iVar23 = unaff_r8[-5];
        piVar25[2] = unaff_r8[-7];
        piVar25[4] = iVar23;
        bVar1 = *(byte *)(unaff_r8 + -4);
        piVar25[3] = unaff_r8[-6];
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          piVar6 = piVar25 + 5;
          iVar23 = unaff_r8[-3];
          iVar11 = unaff_r8[-2];
          *piVar6 = unaff_r8[-4];
          piVar25[6] = iVar23;
          piVar25[7] = iVar11;
LAB_0c919686:
          piVar14 = (int *)(uint)*(byte *)(unaff_r8 + -1);
          *(byte *)(piVar17 + 6) = *(byte *)(unaff_r8 + -1);
          goto LAB_0c91968c;
        }
        piVar14 = (int *)unaff_r8[-3];
        unaff_r7[9] = unaff_r8[-2];
        if (piVar14 < (int *)0xb) {
          *(char *)(piVar25 + 5) = (char)((int)piVar14 << 1);
          iVar23 = (int)piVar25 + 0x15;
LAB_0c919ef6:
          unaff_r7[8] = piVar17;
          func_0x0ca00680(iVar23,unaff_r7[9],(int)piVar14 + 1);
          piVar17 = (int *)unaff_r7[8];
          goto LAB_0c919686;
        }
        cVar27 = SCARRY4((int)piVar14,0x11);
        unaff_r7[6] = piVar17;
        if (piVar14 < (int *)0xfffffff0) {
          unaff_r7[7] = piVar14;
          unaff_r7[8] = (uint)(piVar14 + 4) & 0xfffffff0;
          iVar23 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
          uVar16 = unaff_r7[8];
          piVar17 = (int *)unaff_r7[6];
          piVar14 = (int *)unaff_r7[7];
          piVar17[4] = (int)piVar14;
          piVar17[5] = iVar23;
          piVar17[3] = uVar16 | 1;
          goto LAB_0c919ef6;
        }
        goto LAB_0c91ad3a;
      }
LAB_0c91968c:
      fVar30 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      fVar28 = (float)piVar22 * fVar30;
      piVar25[1] = (int)unaff_r5;
      *piVar25 = 0;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        if (piVar22 == (int *)0x0) {
          piVar8 = (int *)0x1;
          goto LAB_0c919a7e;
        }
        iVar23 = *unaff_r11;
LAB_0c9196c6:
        puVar20 = *(undefined4 **)(iVar23 + (int)unaff_r9);
        if (puVar20 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
        iVar11 = unaff_r11[2];
        unaff_r11[2] = (int)piVar25;
        *piVar25 = iVar11;
        *(undefined4 *)(iVar23 + (int)unaff_r9) = 0x2013d6b4;
        if (*piVar25 != 0) {
          piVar8 = *(int **)(*piVar25 + 4);
          if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
            piVar8 = (int *)((uint)piVar8 & (int)piVar22 - 1U);
          }
          else if (piVar22 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar22 * ((uint)piVar8 / (uint)piVar22));
          }
          piVar14 = (int *)*unaff_r11;
          piVar14[(int)piVar8] = (int)piVar25;
        }
      }
      else {
        piVar8 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) {
          piVar8 = (int *)((int)piVar8 + 1);
        }
        else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
          piVar8 = (int *)((int)piVar8 + 1);
        }
LAB_0c919a7e:
        fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r9 < piVar8) {
          unaff_r9 = piVar8;
        }
        if (unaff_r9 == (int *)0x1) {
          piVar22 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar22) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c919d1a;
          }
          puVar20 = (undefined4 *)FUN_0c689664(8);
          iVar23 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar23 != 0) {
            unaff_r9 = (int *)0x2;
LAB_0c919acc:
            FUN_0c688864(iVar23,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
            goto LAB_0c919ada;
          }
          *puVar20 = 0;
          unaff_r9 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c919aea:
          iVar23 = 4;
          do {
            piVar14 = (int *)*unaff_r11;
            *(undefined4 *)((int)piVar14 + iVar23) = 0;
            iVar23 = iVar23 + 4;
          } while ((int)unaff_r9 * 4 != iVar23);
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            piVar14 = (int *)((int)unaff_r9 + -1);
            piVar8 = (int *)piVar22[1];
            if (((uint)unaff_r9 & (uint)piVar14) != 0) {
              if (unaff_r9 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)unaff_r9 * ((uint)piVar8 / (uint)unaff_r9));
              }
              piVar14 = (int *)0x2013d6b4;
              *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
              piVar6 = (int *)*piVar22;
joined_r0x0c919b28:
              do {
                piVar15 = piVar6;
                piVar6 = unaff_r5;
                if (piVar15 == (int *)0x0) goto LAB_0c919b76;
                piVar17 = (int *)piVar15[1];
                if (unaff_r9 <= piVar17) {
                  piVar14 = (int *)((uint)piVar17 / (uint)unaff_r9);
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * (int)piVar14);
                }
                if (piVar8 != piVar17) {
                  piVar14 = (int *)*unaff_r11;
                  if (piVar14[(int)piVar17] != 0) {
                    *piVar22 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
                    piVar14 = (int *)*unaff_r11;
                    *(int **)piVar14[(int)piVar17] = piVar15;
                    piVar6 = (int *)*piVar22;
                    goto joined_r0x0c919b28;
                  }
                  piVar14[(int)piVar17] = (int)piVar22;
                }
                piVar6 = (int *)*piVar15;
                piVar22 = piVar15;
                piVar8 = piVar17;
              } while( true );
            }
LAB_0c919f28:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & (uint)piVar14) * 4) = 0x2013d6b4;
            piVar6 = (int *)*piVar22;
            uVar16 = (uint)piVar8 & (uint)piVar14;
            piVar8 = piVar6;
            while (piVar15 = piVar8, piVar15 != (int *)0x0) {
              uVar21 = piVar15[1] & (uint)piVar14;
              if (uVar21 != uVar16) {
                piVar6 = (int *)*unaff_r11;
                if (piVar6[uVar21] == 0) {
                  piVar6[uVar21] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar15;
                  piVar6 = *(int **)(*unaff_r11 + uVar21 * 4);
                  *piVar15 = *piVar6;
                  **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar15;
                  uVar21 = uVar16;
                  piVar15 = piVar22;
                }
              }
              uVar16 = uVar21;
              piVar22 = piVar15;
              piVar8 = (int *)*piVar15;
            }
          }
LAB_0c919b76:
          piVar22 = (int *)unaff_r11[1];
        }
        else {
          piVar17 = (int *)((int)unaff_r9 + -1);
          if (((uint)piVar17 & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          piVar22 = (int *)unaff_r11[1];
          if (piVar22 < unaff_r9) {
            cVar27 = SBORROW4((int)unaff_r9,0x40000000);
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
            puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar23 = *unaff_r11;
            *unaff_r11 = (int)puVar20;
            if (iVar23 != 0) goto LAB_0c919acc;
LAB_0c919ada:
            piVar14 = (int *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar20 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              piVar14 = (int *)0x0;
              piVar8 = (int *)piVar22[1];
              goto LAB_0c919f28;
            }
            goto LAB_0c919b76;
          }
LAB_0c919d1a:
          if (unaff_r9 < piVar22) {
            fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            piVar17 = unaff_r9;
            if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar8) {
LAB_0c919e52:
                piVar17 = piVar8;
                if (piVar22 <= piVar8) goto LAB_0c919b76;
              }
              else {
LAB_0c91a0a2:
                if (unaff_r9 == (int *)0x0) {
                  iVar23 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar23 == 0) {
                    unaff_r11[1] = 0;
                    iVar23 = 0;
                  }
                  else {
                    FUN_0c688864(iVar23,unaff_r11[1] << 2);
                    iVar23 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  piVar22 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r5 << 2);
                  goto LAB_0c9196c6;
                }
              }
LAB_0c919d62:
              cVar27 = SBORROW4((int)piVar17,0x40000000);
              if ((int *)0x3fffffff < piVar17) goto LAB_0c91ad3a;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar14 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)piVar14 & 0xff));
                if (unaff_r9 < piVar8) goto LAB_0c919e52;
                goto LAB_0c919d62;
              }
              if (piVar8 <= unaff_r9) goto LAB_0c91a0a2;
              piVar17 = (int *)0x1;
            }
            unaff_r7[9] = piVar17;
            puVar20 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
            iVar23 = *unaff_r11;
            piVar22 = (int *)unaff_r7[9];
            *unaff_r11 = (int)puVar20;
            if (iVar23 == 0) {
              unaff_r11[1] = (int)piVar22;
            }
            else {
              iVar11 = unaff_r11[1];
              unaff_r7[9] = piVar22;
              FUN_0c688864(iVar23,iVar11 << 2);
              piVar22 = (int *)unaff_r7[9];
              puVar20 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar22;
            }
            piVar14 = (int *)0x0;
            *puVar20 = 0;
            if (piVar22 == (int *)0x1) {
              piVar8 = (int *)unaff_r11[2];
              if (piVar8 != (int *)0x0) {
                piVar15 = (int *)piVar8[1];
LAB_0c91ab6c:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & (uint)piVar14) * 4) = 0x2013d6b4;
                piVar6 = (int *)*piVar8;
                uVar16 = (uint)piVar15 & (uint)piVar14;
                piVar22 = piVar6;
                while (piVar15 = piVar22, piVar15 != (int *)0x0) {
                  uVar21 = piVar15[1] & (uint)piVar14;
                  if (uVar21 != uVar16) {
                    piVar6 = (int *)*unaff_r11;
                    if (piVar6[uVar21] == 0) {
                      piVar6[uVar21] = (int)piVar8;
                    }
                    else {
                      *piVar8 = *piVar15;
                      piVar6 = *(int **)(*unaff_r11 + uVar21 * 4);
                      *piVar15 = *piVar6;
                      **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar15;
                      piVar15 = piVar8;
                      uVar21 = uVar16;
                    }
                  }
                  uVar16 = uVar21;
                  piVar8 = piVar15;
                  piVar22 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar23) = 0;
                iVar23 = iVar23 + 4;
              } while (iVar23 != (int)piVar17 * 4);
              piVar8 = (int *)unaff_r11[2];
              if (piVar8 != (int *)0x0) {
                piVar14 = (int *)((int)piVar22 + -1);
                piVar15 = (int *)piVar8[1];
                if (((uint)piVar14 & (uint)piVar22) == 0) goto LAB_0c91ab6c;
                if (piVar22 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
                }
                piVar14 = (int *)*unaff_r11;
                piVar14[(int)piVar15] = 0x2013d6b4;
                piVar17 = (int *)*piVar8;
                piVar6 = piVar17;
                if (piVar17 == (int *)0x0) goto LAB_0c919b76;
                do {
                  piVar14 = (int *)piVar17[1];
                  if (piVar22 <= piVar14) {
                    piVar6 = (int *)((uint)piVar14 / (uint)piVar22);
                    piVar14 = (int *)((int)piVar14 - (int)piVar22 * (int)piVar6);
                  }
                  if (piVar14 == piVar15) {
LAB_0c919e3c:
                    piVar24 = (int *)*piVar17;
                    piVar8 = piVar17;
                    piVar15 = piVar14;
                  }
                  else {
                    piVar6 = (int *)*unaff_r11;
                    if (piVar6[(int)piVar14] == 0) {
                      piVar6[(int)piVar14] = (int)piVar8;
                      goto LAB_0c919e3c;
                    }
                    *piVar8 = *piVar17;
                    piVar6 = *(int **)(*unaff_r11 + (int)piVar14 * 4);
                    *piVar17 = *piVar6;
                    piVar14 = *(int **)(*unaff_r11 + (int)piVar14 * 4);
                    *piVar14 = (int)piVar17;
                    piVar24 = (int *)*piVar8;
                  }
                  piVar17 = piVar24;
                } while (piVar17 != (int *)0x0);
              }
            }
            goto LAB_0c919b76;
          }
        }
        iVar23 = *unaff_r11;
        if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar22 - 1U);
LAB_0c919bce:
          unaff_r9 = (int *)((int)unaff_r5 << 2);
          goto LAB_0c9196c6;
        }
        if (unaff_r5 < piVar22) goto LAB_0c919bce;
        unaff_r9 = (int *)(((int)unaff_r5 - (int)piVar22 * ((uint)unaff_r5 / (uint)piVar22)) * 4);
        puVar20 = *(undefined4 **)(iVar23 + (int)unaff_r9);
        if (puVar20 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
        piVar14 = (int *)*puVar20;
        *piVar25 = (int)piVar14;
        *puVar20 = piVar25;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      goto joined_r0x0c919236;
    }
    uVar16 = (int)piVar22 - 1;
    piVar14 = (int *)((uint)piVar22 & uVar16);
    if (piVar14 == (int *)0x0) {
      piVar8 = (int *)((uint)unaff_r5 & uVar16);
    }
    else {
      piVar8 = unaff_r5;
      if (piVar22 <= unaff_r5) {
        piVar8 = (int *)((int)unaff_r5 - (int)piVar22 * ((uint)unaff_r5 / (uint)piVar22));
      }
    }
    unaff_r9 = (int *)((int)piVar8 << 2);
    piVar25 = *(int **)(*unaff_r11 + (int)piVar8 * 4);
    if ((piVar25 == (int *)0x0) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
    goto LAB_0c91964e;
    if (piVar14 == (int *)0x0) {
      do {
        while (unaff_r5 == (int *)piVar25[1]) {
          piVar14 = (int *)piVar25[2];
          if (unaff_r5 == piVar14) goto joined_r0x0c919236;
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c91964e;
        }
        piVar14 = (int *)((uint)piVar25[1] & uVar16);
      } while ((piVar8 == piVar14) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0));
      goto LAB_0c91964e;
    }
    while (piVar14 = (int *)piVar25[1], unaff_r5 != piVar14) {
      if (piVar14 < piVar22) {
        if (piVar8 == piVar14) goto LAB_0c919218;
        goto LAB_0c91964e;
      }
      piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
      if (piVar8 != piVar14) goto LAB_0c91964e;
LAB_0c919218:
      piVar25 = (int *)*piVar25;
      if (piVar25 == (int *)0x0) goto LAB_0c91964e;
    }
    piVar14 = (int *)piVar25[2];
    if (unaff_r5 != piVar14) goto LAB_0c919218;
joined_r0x0c919236:
    bVar26 = unaff_r8 == unaff_r7 + 0x3a;
    unaff_r8 = unaff_r8 + 7;
    if (bVar26) {
      unaff_r7[7] = unaff_r7 + 0x3a;
      bVar1 = *(byte *)(unaff_r7 + 0x36);
      goto joined_r0x0c919240;
    }
  } while( true );
LAB_0c9190e4:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c91a594:
    piVar14 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar30 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)piVar22 * fVar30;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar8 = (int *)((int)piVar22 * 2);
  if (piVar22 < (int *)0x3) {
    fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
    piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (piVar25 < (int *)((int)piVar8 + 1)) {
      piVar25 = (int *)((int)piVar8 + 1);
    }
    piVar17 = (int *)((int)piVar25 + -1);
    uVar16 = (uint)piVar17 & (uint)piVar25;
joined_r0x0c91a778:
    if (uVar16 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    piVar25 = (int *)FUN_0c14b6ec(piVar25);
    piVar22 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (piVar22 < piVar25) goto LAB_0c91a2e0;
    if (piVar22 <= piVar25) goto LAB_0c91a3a6;
  }
  else {
    fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (piVar14 != (int *)0x0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    piVar25 = piVar8;
    if (piVar8 < piVar17) {
      piVar25 = piVar17;
    }
    if (piVar25 != (int *)0x1) {
      piVar17 = (int *)((int)piVar25 + -1);
      if (((uint)piVar17 & (uint)piVar25) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    piVar25 = (int *)0x2;
  }
  fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar15 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  piVar8 = piVar25;
  if ((piVar22 < (int *)0x3) ||
     (piVar17 = (int *)((int)piVar22 + -1), ((uint)piVar17 & (uint)piVar22) != 0)) {
    piVar15 = (int *)FUN_0c14b6ec();
    if (piVar15 <= piVar25) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar8 = piVar15;
    if (piVar22 <= piVar15) goto LAB_0c91a3a2;
  }
  else if (piVar15 < (int *)0x2) {
    if (piVar25 < piVar15) {
      piVar8 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (piVar25 == (int *)0x0) {
      iVar23 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar23 == 0) {
        unaff_r11[1] = 0;
        iVar23 = 0;
      }
      else {
        FUN_0c688864(iVar23,unaff_r11[1] << 2);
        iVar23 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar22 = (int *)0x0;
      piVar25 = (int *)0xffffffff;
      piVar8 = (int *)unaff_r9[1];
LAB_0c91a668:
      piVar8 = (int *)((uint)piVar8 & (uint)piVar25);
      puVar20 = *(undefined4 **)(iVar23 + (int)piVar8 * 4);
      piVar15 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar17 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
    piVar15 = (int *)(1 << ((uint)piVar17 & 0xff));
    if (piVar25 < piVar15) goto LAB_0c91a80c;
  }
  cVar27 = SBORROW4((int)piVar8,0x40000000);
  if ((int *)0x3fffffff < piVar8) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar20 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
  iVar23 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar23 == 0) {
    unaff_r11[1] = (int)piVar8;
  }
  else {
    FUN_0c688864(iVar23,unaff_r11[1] << 2);
    puVar20 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar8;
  }
  *puVar20 = 0;
  if (piVar8 == (int *)0x1) {
    piVar14 = (int *)0x0;
    puVar20 = (undefined4 *)unaff_r11[2];
    if (puVar20 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar22 = (int *)puVar20[1];
    goto LAB_0c91acbc;
  }
  iVar23 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar23) = 0;
    iVar23 = iVar23 + 4;
  } while ((int)piVar8 * 4 != iVar23);
  puVar20 = (undefined4 *)unaff_r11[2];
  if (puVar20 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  piVar14 = (int *)((int)piVar8 + -1);
  piVar22 = (int *)puVar20[1];
  if (((uint)piVar14 & (uint)piVar8) == 0) goto LAB_0c91acbc;
  if (piVar8 <= piVar22) {
    piVar22 = (int *)((int)piVar22 - (int)piVar8 * ((uint)piVar22 / (uint)piVar8));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar7 = puVar20;
  piVar14 = piVar22;
  puVar20 = (undefined4 *)*puVar7;
  if (puVar20 != (undefined4 *)0x0) {
    while( true ) {
      piVar22 = (int *)puVar20[1];
      if (piVar8 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar8 * ((uint)piVar22 / (uint)piVar8));
      }
      if (piVar22 == piVar14) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar22 * 4) == 0) break;
      *puVar7 = *puVar20;
      *puVar20 = **(undefined4 **)(*unaff_r11 + (int)piVar22 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar22 * 4) = puVar20;
      puVar20 = (undefined4 *)*puVar7;
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar22 * 4) = puVar7;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar23 = *unaff_r11;
  piVar14 = (int *)((uint)piVar22 & (uint)piVar6);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar27 = SBORROW4((int)piVar25,0x40000000);
  if ((int *)0x3fffffff < piVar25) goto LAB_0c91ad3a;
  puVar20 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
  iVar23 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar23 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar23,unaff_r11[1] << 2);
    puVar20 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar25;
  *puVar20 = 0;
  if (piVar25 == (int *)0x1) {
    param_2 = (int *)unaff_r11[2];
    if (param_2 == (int *)0x0) goto LAB_0c91a3a2;
    param_3 = 0;
    piVar22 = (int *)param_2[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar23 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar23) = 0;
    iVar23 = iVar23 + 4;
  } while (iVar23 != (int)piVar25 * 4);
  param_2 = (int *)unaff_r11[2];
  if (param_2 == (int *)0x0) goto LAB_0c91a3a2;
  param_3 = (int)piVar25 - 1;
  piVar22 = (int *)param_2[1];
  if ((param_3 & (uint)piVar25) != 0) {
    if (piVar25 <= piVar22) {
      piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d6b4;
    piVar14 = (int *)*param_2;
joined_r0x0c91a354:
    piVar6 = unaff_r5;
    if (piVar14 != (int *)0x0) {
      do {
        piVar6 = (int *)piVar14[1];
        if (piVar25 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar25 * ((uint)piVar6 / (uint)piVar25));
        }
        if (piVar6 != piVar22) {
          if (*(int *)(*unaff_r11 + (int)piVar6 * 4) != 0) goto code_r0x0c91a366;
          *(int **)(*unaff_r11 + (int)piVar6 * 4) = param_2;
        }
        piVar8 = (int *)*piVar14;
        piVar22 = piVar6;
        param_2 = piVar14;
        piVar14 = piVar8;
        piVar6 = unaff_r5;
        if (piVar8 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c91a3a2;
  }
LAB_0c91a940:
  param_1 = (uint)piVar22 & param_3;
  *(undefined4 *)(*unaff_r11 + param_1 * 4) = 0x2013d6b4;
  goto code_r0x0c91a94c;
code_r0x0c91a366:
  *param_2 = *piVar14;
  *piVar14 = **(int **)(*unaff_r11 + (int)piVar6 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar6 * 4) = piVar14;
  piVar14 = (int *)*param_2;
  goto joined_r0x0c91a354;
LAB_0c91acbc:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)piVar14) * 4) = 0x2013d6b4;
  piVar25 = (int *)*puVar20;
  piVar6 = unaff_r5;
  uVar31 = CONCAT44(puVar20,(uint)piVar22 & (uint)piVar14);
  if (piVar25 != (int *)0x0) goto LAB_0c91acfe;
  goto LAB_0c91a3a2;
LAB_0c91ad3a:
  uVar31 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar8 = piRam0000001b;
  uVar16 = uRam00000017;
  iVar23 = iRam00000013;
  if (cVar27 != '\0') {
    do {
      uVar2 = CONCAT44(piVar25,piVar17);
      piVar22 = (int *)((ulonglong)uVar31 >> 0x20);
      unaff_r5 = piVar6;
      if (*(int *)(*unaff_r11 + (int)piVar17 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar25;
        *piVar25 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = piVar25;
        uVar2 = uVar31;
      }
      do {
        piVar25 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
        piVar6 = unaff_r5;
        uVar31 = uVar2;
        if (piVar25 == (int *)0x0) goto LAB_0c91a3a2;
LAB_0c91acfe:
        piVar17 = (int *)(piVar25[1] & (uint)piVar14);
        uVar2 = CONCAT44(piVar25,piVar17);
        unaff_r5 = piVar6;
      } while (piVar17 == (int *)uVar31);
    } while( true );
  }
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  uRam00000017 = 0;
  piStack_1c = piRam0000001b;
  piRam0000001b = (int *)0x0;
  if (iStack_18 != 0) {
    uVar21 = piVar8[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      uVar21 = uVar21 & uVar16 - 1;
    }
    else if (uVar16 <= uVar21) {
      uVar21 = uVar21 - uVar16 * (uVar21 / uVar16);
    }
    *(int ***)(iVar23 + uVar21 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar21 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar21 = uVar21 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar21) {
        uVar21 = uVar21 - uRam00000017 * (uVar21 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar21 * 4) = 0x1b;
    }
  }
  piStack_10 = piVar22;
  piStack_c = unaff_r5;
  if (piVar8 == (int *)0x0) goto LAB_0c91adec;
  piVar6 = (int *)*piVar8;
  if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c91add4;
LAB_0c91adbc:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar6;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c91adec:
      if (iVar23 != 0) {
        FUN_0c688864(iVar23,uVar16 << 2);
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


