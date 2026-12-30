// FUN_0c91a9a0 @ 0xc91a9a0  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91a9a0(void)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *in_r3;
  uint uVar22;
  int *unaff_r5;
  int *piVar23;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  int *in_r12;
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
  
code_r0x0c91a9a0:
  iVar9 = *unaff_r11;
  *unaff_r11 = (int)in_r3;
  if (iVar9 == 0) {
    piVar23 = (int *)0x2;
    *in_r3 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c91a316;
  }
  piVar23 = (int *)0x2;
LAB_0c91a2fa:
  FUN_0c688864(iVar9,unaff_r11[1] << 2);
  puVar21 = (undefined4 *)*unaff_r11;
LAB_0c91a308:
  unaff_r11[1] = (int)piVar23;
  *puVar21 = 0;
  if (piVar23 == (int *)0x1) {
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 == (int *)0x0) goto LAB_0c91a3a2;
    uVar16 = 0;
    piVar8 = (int *)piVar13[1];
  }
  else {
LAB_0c91a316:
    iVar9 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar9) = 0;
      iVar9 = iVar9 + 4;
    } while (iVar9 != (int)piVar23 * 4);
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 == (int *)0x0) goto LAB_0c91a3a2;
    uVar16 = (int)piVar23 - 1;
    piVar8 = (int *)piVar13[1];
    if ((uVar16 & (uint)piVar23) != 0) {
      if (piVar23 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)piVar23 * ((uint)piVar8 / (uint)piVar23));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
      piVar7 = (int *)*piVar13;
joined_r0x0c91a354:
      do {
        in_r12 = unaff_r5;
        if (piVar7 == (int *)0x0) goto LAB_0c91a3a2;
        piVar17 = (int *)piVar7[1];
        if (piVar23 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar23 * ((uint)piVar17 / (uint)piVar23));
        }
        if (piVar17 != piVar8) {
          if (*(int *)(*unaff_r11 + (int)piVar17 * 4) != 0) {
            *piVar13 = *piVar7;
            *piVar7 = **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4);
            **(int **)(*unaff_r11 + (int)piVar17 * 4) = (int)piVar7;
            piVar7 = (int *)*piVar13;
            goto joined_r0x0c91a354;
          }
          *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar13;
        }
        piVar13 = piVar7;
        piVar7 = (int *)*piVar7;
        piVar8 = piVar17;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & uVar16) * 4) = 0x2013d6b4;
  uVar22 = (uint)piVar8 & uVar16;
  piVar23 = (int *)*piVar13;
  while (piVar8 = piVar23, in_r12 = unaff_r5, piVar8 != (int *)0x0) {
    uVar20 = piVar8[1] & uVar16;
    if (uVar20 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar20 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar8;
        *piVar8 = **(int **)(*unaff_r11 + uVar20 * 4);
        **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar8;
        uVar20 = uVar22;
        piVar8 = piVar13;
      }
    }
    uVar22 = uVar20;
    piVar13 = piVar8;
    piVar23 = (int *)*piVar8;
  }
LAB_0c91a3a2:
  piVar13 = (int *)unaff_r11[1];
LAB_0c91a3a6:
  piVar23 = (int *)unaff_r9[1];
  iVar9 = *unaff_r11;
  piVar8 = (int *)((uint)((int)piVar13 + -1) & (uint)piVar13);
  piVar7 = (int *)((int)piVar13 + -1);
LAB_0c91a3b6:
  if (piVar8 == (int *)0x0) goto LAB_0c91a668;
  if (piVar13 <= piVar23) {
    piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
  }
  puVar21 = *(undefined4 **)(iVar9 + (int)piVar23 * 4);
  piVar17 = piVar8;
joined_r0x0c91a3ce:
  if (puVar21 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d6b4;
    if (*unaff_r9 != 0) {
      piVar23 = *(int **)(*unaff_r9 + 4);
      if (piVar17 == (int *)0x0) {
        piVar23 = (int *)((uint)piVar23 & (uint)piVar7);
      }
      else if (piVar13 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
      }
      piVar17 = (int *)*unaff_r11;
      piVar17[(int)piVar23] = (int)unaff_r9;
    }
  }
  else {
    piVar17 = (int *)*puVar21;
    *unaff_r9 = (int)piVar17;
    *puVar21 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar24 = unaff_r8;
LAB_0c9190fa:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (int *)0x0) {
    unaff_r8 = piVar24 + 7;
    if (unaff_r8 != unaff_r7 + 0x41) {
      piVar18 = unaff_r9 + 2;
      unaff_r9[2] = *piVar24;
      unaff_r9[3] = piVar24[1];
      unaff_r9[4] = piVar24[2];
      unaff_r7[9] = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,piVar24 + 3);
      piVar23 = (int *)*piVar18;
      *(char *)(unaff_r9 + 8) = (char)piVar24[6];
      unaff_r5 = (int *)*unaff_r9;
      unaff_r9[1] = (int)piVar23;
      piVar13 = (int *)unaff_r11[1];
      if (piVar13 != (int *)0x0) {
        in_r12 = (int *)((int)piVar13 + -1);
        piVar8 = (int *)((uint)piVar13 & (uint)in_r12);
        if (piVar8 == (int *)0x0) {
          unaff_r7[8] = (int *)((uint)piVar23 & (uint)in_r12);
          piVar7 = (int *)((uint)piVar23 & (uint)in_r12);
LAB_0c9190ac:
          iVar9 = *unaff_r11;
          puVar21 = *(undefined4 **)(iVar9 + (int)piVar7 * 4);
        }
        else {
          if (piVar23 < piVar13) {
            unaff_r7[8] = piVar23;
            piVar7 = piVar23;
            goto LAB_0c9190ac;
          }
          iVar12 = (int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13);
          iVar9 = *unaff_r11;
          unaff_r7[8] = iVar12;
          puVar21 = *(undefined4 **)(iVar9 + iVar12 * 4);
        }
        piVar7 = in_r12;
        if ((puVar21 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar21, piVar11 != (int *)0x0)) {
          piVar15 = (int *)unaff_r7[8];
          piVar24 = unaff_r8;
          if (piVar8 != (int *)0x0) {
            unaff_r7[8] = piVar8;
LAB_0c9190ec:
            piVar8 = (int *)piVar11[1];
            if (piVar23 != piVar8) {
              if (piVar13 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar13 * ((uint)piVar8 / (uint)piVar13));
              }
              if (piVar15 == piVar8) goto LAB_0c9190e4;
              goto LAB_0c91a594;
            }
            piVar17 = (int *)*piVar18;
            if (piVar17 != (int *)piVar11[2]) goto LAB_0c9190e4;
            goto LAB_0c9190fa;
          }
          do {
            if (piVar23 == (int *)piVar11[1]) {
              piVar17 = (int *)piVar11[2];
              if (piVar17 == (int *)*piVar18) goto LAB_0c9190fa;
              piVar11 = (int *)*piVar11;
            }
            else {
              if (piVar15 != (int *)((uint)in_r12 & (uint)piVar11[1])) goto LAB_0c91a596;
              piVar11 = (int *)*piVar11;
            }
            if (piVar11 == (int *)0x0) goto LAB_0c91a596;
          } while( true );
        }
        fVar29 = (float)unaff_r11[4];
        fVar28 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)piVar13 * fVar29 < fVar28) << 0x1f)) goto LAB_0c91a3b6;
        goto LAB_0c91a5c0;
      }
      fVar29 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar23 < (int *)0x2) {
        in_r3 = (undefined4 *)FUN_0c689664(8);
        goto code_r0x0c91a9a0;
      }
      if (piVar23 == (int *)0x0) {
        piVar23 = (int *)0x1;
      }
      piVar24 = (int *)((int)piVar23 + -1);
      uVar16 = (uint)piVar24 & (uint)piVar23;
      piVar8 = piVar17;
      goto joined_r0x0c91a778;
    }
    bVar1 = *(byte *)(unaff_r9 + 5);
    piVar23 = (int *)*unaff_r9;
    while( true ) {
      piVar13 = piVar23;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (piVar13 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar13 + 5);
      piVar23 = (int *)*piVar13;
      unaff_r9 = piVar13;
    }
  }
  piVar8 = (int *)unaff_r7[9];
  unaff_r7[7] = unaff_r7 + 0x3a;
  if (piVar8 == unaff_r7 + 0x3a) {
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
    piVar23 = (int *)FUN_0c689664(0x10);
    piVar17 = (int *)0x0;
    *(undefined1 *)((int)piVar23 + 0xb) = 0;
    uVar5 = uRam2cca72ca;
    uVar4 = uRam2cca72c8;
    iVar9 = iRam2cca72c0;
    piVar23[1] = iRam2cca72c4;
    *piVar23 = iVar9;
    *(undefined2 *)(piVar23 + 2) = uVar4;
    *(undefined1 *)((int)piVar23 + 10) = uVar5;
    unaff_r7[3] = piVar23;
    piVar13 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x3a] = 0x25;
    iVar9 = *piVar23;
    unaff_r7[6] = piVar13;
    *piVar13 = iVar9;
    piVar13[1] = piVar23[1];
    piVar13[2] = piVar23[2];
    unaff_r7[0x3b] = &UNK_0c9d69ad;
    unaff_r7[0x3c] = &UNK_0c9daefd;
    puVar21 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x3d] = 0x11;
    unaff_r7[0x3e] = 0xb;
    unaff_r7[0x41] = 0x41;
    unaff_r7[0x48] = 0x42;
    unaff_r7[0x3f] = puVar21;
    uVar10 = uRam2cca64f8;
    unaff_r7[10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x29) = uVar10;
    puVar6 = (undefined4 *)unaff_r7[6];
    *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
    *puVar21 = *puVar6;
    puVar21[1] = puVar6[1];
    uVar10 = puVar6[2];
    *(undefined1 *)(unaff_r7 + 0x40) = 2;
    puVar21[2] = uVar10;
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
    uVar10 = uRam2cca6808;
    unaff_r7[0x50] = &UNK_0c9d69cd;
    unaff_r7[0x51] = &UNK_0c9daf39;
    *(undefined2 *)((int)unaff_r7 + 0x39) = uRam2cca680c;
    uVar3 = uRam2cca680e;
    *(undefined1 *)(unaff_r7 + 0xf) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x35) = uVar10;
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
    iVar9 = iRam2cca72c0;
    piVar7[1] = iRam2cca72c4;
    *piVar7 = iVar9;
    piVar23 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x56] = 0x92;
    iVar9 = *piVar7;
    unaff_r7[5] = piVar23;
    *piVar23 = iVar9;
    piVar13 = (int *)0x2013d6c0;
    piVar23[1] = piVar7[1];
    piVar23[2] = piVar7[2];
    unaff_r7[0x57] = &UNK_0c9d69ed;
    unaff_r7[0x58] = &UNK_0c9daf75;
    puVar21 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x59] = 0x11;
    unaff_r7[0x5a] = 0xb;
    unaff_r7[0x5d] = 0x93;
    unaff_r7[0x5b] = puVar21;
    uVar10 = uRam2cca76ac;
    *(undefined1 *)(unaff_r7 + 0x5c) = 2;
    *(undefined1 *)(unaff_r7 + 99) = 2;
    puVar6 = (undefined4 *)unaff_r7[5];
    unaff_r7[0x10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x41) = uVar10;
    *puVar21 = *puVar6;
    uVar10 = puVar6[1];
    *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
    puVar21[1] = uVar10;
    piVar23 = piRam2013d6c4;
    puVar21[2] = puVar6[2];
    unaff_r7[0x5e] = &UNK_0c9d6d69;
    in_r12 = unaff_r7 + 0x60;
    unaff_r7[0x5f] = &UNK_0c9d6a91;
    piVar8 = (int *)unaff_r7[0x12];
    unaff_r7[0x21] = unaff_r7[0x10];
    unaff_r7[0x22] = unaff_r7[0x11];
    unaff_r7[0x23] = piVar8;
    *in_r12 = unaff_r7[0x10];
    unaff_r7[0x61] = unaff_r7[0x11];
    unaff_r7[0x62] = piVar8;
    if (piVar23 != (int *)0x0) {
      piVar8 = (int *)0x0;
      do {
        piRam2013d6c0[(int)piVar17] = 0;
        unaff_r8 = piRam2013d6c8;
        piVar17 = (int *)((int)piVar17 + 1);
      } while (piVar23 != piVar17);
      uRam2013d6cc = 0;
      piRam2013d6c8 = (int *)0x0;
      if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
      unaff_r9 = unaff_r7 + 0x41;
      unaff_r7[4] = piVar7;
      while( true ) {
        piVar23 = unaff_r8 + 2;
        unaff_r8[2] = unaff_r9[-7];
        unaff_r8[3] = unaff_r9[-6];
        unaff_r8[4] = unaff_r9[-5];
        unaff_r7[8] = unaff_r9;
        FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
        piVar8 = (int *)*piVar23;
        *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
        unaff_r11 = (int *)*unaff_r8;
        unaff_r8[1] = (int)piVar8;
        unaff_r5 = piRam2013d6c4;
        if (piRam2013d6c4 != (int *)0x0) break;
        fVar29 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar23 < (int *)0x2) {
          piVar8 = (int *)FUN_0c689664(8);
          if (piRam2013d6c0 != (int *)0x0) {
            piVar23 = (int *)0x2;
            piVar7 = piRam2013d6c0;
            piRam2013d6c0 = piVar8;
LAB_0c91a434:
            FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
            goto LAB_0c91a43e;
          }
          piVar23 = (int *)0x2;
          piRam2013d6c0 = piVar8;
          *piVar8 = 0;
          piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
          iVar9 = 4;
          do {
            *(undefined4 *)((int)piRam2013d6c0 + iVar9) = 0;
            piVar8 = piRam2013d6c8;
            iVar9 = iVar9 + 4;
          } while ((int)piVar23 * 4 - iVar9 != 0);
          piVar24 = piRam2013d6c4;
          if (piRam2013d6c8 != (int *)0x0) {
            in_r12 = (int *)((int)piVar23 + -1);
            piVar7 = (int *)piRam2013d6c8[1];
            if (((uint)piVar23 & (uint)in_r12) == 0) goto LAB_0c91a8e0;
            if (piVar23 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
            }
            piRam2013d6c0[(int)piVar7] = 0x2013d6c8;
            piVar17 = (int *)*piVar8;
            in_r12 = piVar7;
            while (piVar7 = piVar17, piVar24 = piRam2013d6c4, piVar7 != (int *)0x0) {
              while( true ) {
                piVar24 = (int *)piVar7[1];
                if (piVar23 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
                }
                if (piVar24 == in_r12) goto LAB_0c91a4c2;
                if (piRam2013d6c0[(int)piVar24] == 0) break;
                *piVar8 = *piVar7;
                *piVar7 = *(int *)piRam2013d6c0[(int)piVar24];
                *(int **)piRam2013d6c0[(int)piVar24] = piVar7;
                piVar7 = (int *)*piVar8;
                piVar24 = piRam2013d6c4;
                if (piVar7 == (int *)0x0) goto LAB_0c91a4ca;
              }
              piRam2013d6c0[(int)piVar24] = (int)piVar8;
LAB_0c91a4c2:
              in_r12 = piVar24;
              piVar8 = piVar7;
              piVar17 = (int *)*piVar7;
            }
          }
        }
        else {
          if (piVar23 == (int *)0x0) {
            piVar23 = (int *)0x1;
          }
          piVar24 = (int *)((int)piVar23 + -1);
          piVar17 = in_r12;
          if (((uint)piVar24 & (uint)piVar23) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
          cVar26 = SBORROW4((int)piVar23,0x40000000);
          if ((int *)0x3fffffff < piVar23) goto LAB_0c91ad3a;
          piVar8 = (int *)FUN_0c689664((int)piVar23 << 2);
          bVar25 = piRam2013d6c0 != (int *)0x0;
          piVar7 = piRam2013d6c0;
          piRam2013d6c0 = piVar8;
          if (bVar25) goto LAB_0c91a434;
LAB_0c91a43e:
          piRam2013d6c4 = piVar23;
          *piRam2013d6c0 = 0;
          if (piVar23 != (int *)0x1) goto LAB_0c91a44a;
          piVar24 = piRam2013d6c4;
          if (piRam2013d6c8 != (int *)0x0) {
            in_r12 = (int *)0x0;
            piVar7 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
            piVar23 = piRam2013d6c8;
            piRam2013d6c0[(uint)piVar7 & (uint)in_r12] = 0x2013d6c8;
            uVar16 = (uint)piVar7 & (uint)in_r12;
            piVar8 = (int *)*piVar23;
            while (piVar7 = piVar8, piVar24 = piRam2013d6c4, piVar7 != (int *)0x0) {
              uVar22 = piVar7[1] & (uint)in_r12;
              if (uVar22 != uVar16) {
                if (piRam2013d6c0[uVar22] == 0) {
                  piRam2013d6c0[uVar22] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar7;
                  *piVar7 = *(int *)piRam2013d6c0[uVar22];
                  *(int **)piRam2013d6c0[uVar22] = piVar7;
                  piVar7 = piVar23;
                  uVar22 = uVar16;
                }
              }
              uVar16 = uVar22;
              piVar23 = piVar7;
              piVar8 = (int *)*piVar7;
            }
          }
        }
LAB_0c91a4ca:
        piVar7 = piRam2013d6c0;
        piVar17 = (int *)((int)piVar24 + -1);
        uVar16 = (uint)piVar24 & (uint)piVar17;
        piVar8 = (int *)unaff_r8[1];
        unaff_r7[9] = uVar16;
        unaff_r5 = piVar24;
LAB_0c91a4d8:
        if (uVar16 == 0) {
LAB_0c91a552:
          piVar8 = (int *)((uint)piVar8 & (uint)piVar17);
          unaff_r7[9] = 0;
          piVar23 = (int *)piVar7[(int)piVar8];
          if (piVar23 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
          *unaff_r8 = *piVar23;
          *piVar23 = (int)unaff_r8;
        }
        else {
          if (unaff_r5 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
          }
          piVar23 = (int *)piVar7[(int)piVar8];
          if (piVar23 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
          *unaff_r8 = (int)piRam2013d6c8;
          piRam2013d6c8 = unaff_r8;
          piRam2013d6c0[(int)piVar8] = 0x2013d6c8;
          if (*unaff_r8 != 0) {
            piVar23 = *(int **)(*unaff_r8 + 4);
            if (unaff_r7[9] == 0) {
              piVar23 = (int *)((uint)piVar23 & (uint)piVar17);
            }
            else if (unaff_r5 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
            }
            piRam2013d6c0[(int)piVar23] = (int)unaff_r8;
          }
        }
        uRam2013d6cc = uRam2013d6cc + 1;
joined_r0x0c919536:
        if (unaff_r11 == (int *)0x0) {
          piVar8 = unaff_r7 + 100;
          piVar7 = (int *)unaff_r7[4];
          if ((int *)unaff_r7[8] == piVar8) goto LAB_0c919592;
          goto LAB_0c9196f4;
        }
        unaff_r9 = unaff_r9 + 7;
        unaff_r8 = unaff_r11;
        if (unaff_r9 == unaff_r7 + 0x6b) {
          piVar7 = (int *)unaff_r7[4];
          bVar1 = *(byte *)(unaff_r11 + 5);
          piVar23 = (int *)*unaff_r11;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
              FUN_0c688864(unaff_r11,0x24);
            }
            else {
              FUN_0c688864(unaff_r11,0x24);
            }
            if (piVar23 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar23 + 5);
            unaff_r11 = piVar23;
            piVar23 = (int *)*piVar23;
          }
          piVar8 = unaff_r7 + 100;
          if ((int *)unaff_r7[8] != piVar8) goto LAB_0c9196f4;
LAB_0c919592:
          piVar17 = unaff_r11;
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
          FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
          piVar8 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
          unaff_r11 = piVar17;
          if (-1 < (int)piVar8) goto LAB_0c91978e;
LAB_0c9195b6:
          FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
          FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
          piVar23 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
          if (-1 < (int)piVar23) goto LAB_0c9197a2;
LAB_0c9195ea:
          FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
          FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x3d);
          goto joined_r0x0c9197b2;
        }
      }
      piVar17 = (int *)((int)piRam2013d6c4 + -1);
      uVar16 = (uint)piRam2013d6c4 & (uint)piVar17;
      unaff_r7[9] = uVar16;
      piVar7 = piRam2013d6c0;
      in_r12 = piVar17;
      if (uVar16 == 0) {
        piVar24 = (int *)((uint)piVar8 & (uint)piVar17);
        piVar18 = (int *)piRam2013d6c0[(int)piVar24];
        if (piVar18 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
        fVar27 = (float)(uRam2013d6cc + 1);
        fVar29 = (float)unaff_r5 * fRam2013d6d0;
        if (fVar27 == fVar29 || fVar27 < fVar29 != (NAN(fVar27) || NAN(fVar29))) {
          uVar16 = unaff_r7[9];
          goto LAB_0c91a4d8;
        }
LAB_0c91a166:
        piVar7 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          fVar29 = (float)FPRoundInt(fVar27 / fRam2013d6d0,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar23 < (int *)((int)piVar7 + 1)) {
            piVar23 = (int *)((int)piVar7 + 1);
          }
          piVar24 = (int *)((int)piVar23 + -1);
          if (((uint)piVar24 & (uint)piVar23) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          unaff_r5 = piRam2013d6c4;
LAB_0c91a19c:
          in_r12 = piVar17;
          if (unaff_r5 < piVar23) goto LAB_0c91a41e;
          piVar24 = unaff_r5;
          if (piVar23 < unaff_r5) goto LAB_0c91a1a6;
          goto LAB_0c91a4ca;
        }
        fVar29 = (float)FPRoundInt(fVar27 / fRam2013d6d0,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r7[9] != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        piVar23 = piVar7;
        if (piVar7 < piVar24) {
          piVar23 = piVar24;
        }
        if (piVar23 != (int *)0x1) {
          piVar24 = (int *)((int)piVar23 + -1);
          if (((uint)piVar24 & (uint)piVar23) != 0) goto LAB_0c91a7ac;
          goto LAB_0c91a19c;
        }
        piVar23 = (int *)0x2;
LAB_0c91a1a6:
        fVar29 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (((int *)0x2 < unaff_r5) && (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0)) {
          if (piVar7 < (int *)0x2) {
            if (piVar7 <= piVar23) goto LAB_0c91a52a;
            unaff_r7[9] = 1;
          }
          else {
            piVar8 = (int *)0x1;
            piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
            unaff_r7[9] = piVar7;
            if (piVar23 < piVar7) goto LAB_0c91a7ee;
LAB_0c91a1ee:
            unaff_r7[9] = piVar23;
LAB_0c91a1f0:
            piVar24 = (int *)unaff_r7[9];
            cVar26 = SBORROW4((int)piVar24,0x40000000);
            if ((int *)0x3fffffff < piVar24) goto LAB_0c91ad3a;
          }
          piVar8 = (int *)unaff_r7[9];
          iVar9 = (int)piVar8 * 4;
          piVar7 = (int *)FUN_0c689664(iVar9);
          piVar23 = piRam2013d6c0;
          bVar25 = piRam2013d6c0 != (int *)0x0;
          piRam2013d6c0 = piVar7;
          if (bVar25) {
            FUN_0c688864(piVar23,(int)piRam2013d6c4 << 2);
            piVar8 = (int *)unaff_r7[9];
          }
          piRam2013d6c4 = piVar8;
          piVar23 = (int *)0x0;
          *piRam2013d6c0 = 0;
          if (unaff_r7[9] == 1) {
            piVar24 = piRam2013d6c4;
            if (piRam2013d6c8 != (int *)0x0) {
              piVar8 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
              piVar7 = piRam2013d6c8;
              piRam2013d6c0[(uint)piVar8 & (uint)piVar23] = 0x2013d6c8;
              uVar16 = (uint)piVar8 & (uint)piVar23;
              piVar8 = (int *)*piVar7;
              while (piVar17 = piVar8, piVar24 = piRam2013d6c4, in_r12 = piVar23,
                    piVar17 != (int *)0x0) {
                uVar22 = piVar17[1] & (uint)piVar23;
                if (uVar22 != uVar16) {
                  if (piRam2013d6c0[uVar22] == 0) {
                    piRam2013d6c0[uVar22] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar17;
                    *piVar17 = *(int *)piRam2013d6c0[uVar22];
                    *(int **)piRam2013d6c0[uVar22] = piVar17;
                    piVar17 = piVar7;
                    uVar22 = uVar16;
                  }
                }
                uVar16 = uVar22;
                piVar7 = piVar17;
                piVar8 = (int *)*piVar17;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013d6c0 + iVar12) = 0;
              piVar7 = piRam2013d6c8;
              iVar12 = iVar12 + 4;
            } while (iVar9 - iVar12 != 0);
            piVar24 = piRam2013d6c4;
            if (piRam2013d6c8 != (int *)0x0) {
              piVar17 = (int *)unaff_r7[9];
              piVar8 = (int *)piRam2013d6c8[1];
              piVar23 = (int *)((int)piVar17 + -1);
              if (((uint)piVar23 & (uint)piVar17) == 0) goto LAB_0c91ac5e;
              if (piVar17 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar17 * ((uint)piVar8 / (uint)piVar17));
              }
              piRam2013d6c0[(int)piVar8] = 0x2013d6c8;
              piVar23 = (int *)*piVar7;
              piVar24 = piRam2013d6c4;
              if (piVar23 != (int *)0x0) {
                piVar17 = (int *)unaff_r7[9];
                do {
                  in_r12 = (int *)piVar23[1];
                  if (piVar17 <= in_r12) {
                    in_r12 = (int *)((int)in_r12 - (int)piVar17 * ((uint)in_r12 / (uint)piVar17));
                  }
                  piVar24 = piVar23;
                  if (in_r12 != piVar8) {
                    if (piRam2013d6c0[(int)in_r12] == 0) {
                      piRam2013d6c0[(int)in_r12] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar23;
                      *piVar23 = *(int *)piRam2013d6c0[(int)in_r12];
                      *(int **)piRam2013d6c0[(int)in_r12] = piVar23;
                      piVar24 = piVar7;
                      in_r12 = piVar8;
                    }
                  }
                  piVar23 = (int *)*piVar24;
                  piVar7 = piVar24;
                  piVar24 = piRam2013d6c4;
                  piVar8 = in_r12;
                } while (piVar23 != (int *)0x0);
              }
            }
          }
          goto LAB_0c91a4ca;
        }
        piVar7 = (int *)FUN_0c14b6ec();
        unaff_r7[9] = piVar7;
        if (piVar23 < piVar7) {
LAB_0c91a7ee:
          piVar24 = piRam2013d6c4;
          if ((int *)unaff_r7[9] < unaff_r5) goto LAB_0c91a1f0;
          goto LAB_0c91a4ca;
        }
LAB_0c91a52a:
        piVar7 = piRam2013d6c0;
        if (piVar23 != (int *)0x0) goto LAB_0c91a1ee;
        bVar25 = piRam2013d6c0 != (int *)0x0;
        piRam2013d6c0 = piVar23;
        if (bVar25) {
          FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
          piVar7 = piRam2013d6c0;
        }
        unaff_r5 = (int *)0x0;
        piVar17 = (int *)0xffffffff;
        piVar8 = (int *)unaff_r8[1];
        piRam2013d6c4 = (int *)0x0;
        goto LAB_0c91a552;
      }
      piVar24 = piVar8;
      if (unaff_r5 <= piVar8) {
        piVar24 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
      }
      piVar18 = (int *)piRam2013d6c0[(int)piVar24];
      if (piVar18 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
      piVar18 = (int *)*piVar18;
      if (piVar18 == (int *)0x0) goto LAB_0c91a6d0;
      if (unaff_r7[9] == 0) {
        do {
          while (piVar8 == (int *)piVar18[1]) {
            if (piVar18[2] == *piVar23) goto joined_r0x0c919536;
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c91a13e;
          }
        } while ((piVar24 == (int *)((uint)piVar17 & (uint)piVar18[1])) &&
                (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0));
      }
      else {
        while( true ) {
          piVar11 = (int *)piVar18[1];
          if (piVar8 == piVar11) {
            if (*piVar23 != piVar18[2]) goto LAB_0c91951c;
            goto joined_r0x0c919536;
          }
          if (unaff_r5 <= piVar11) break;
          if (piVar24 != piVar11) goto LAB_0c91a13e;
LAB_0c91951c:
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c91a13e;
        }
        if (piVar24 == (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5)))
        goto LAB_0c91951c;
      }
LAB_0c91a13e:
      fVar27 = (float)(uRam2013d6cc + 1);
      fVar29 = (float)unaff_r5 * fRam2013d6d0;
      if (fVar27 != fVar29 && fVar27 < fVar29 == (NAN(fVar27) || NAN(fVar29))) goto LAB_0c91a166;
      uVar16 = (uint)unaff_r5 & (uint)piVar17;
      unaff_r7[9] = uVar16;
      goto LAB_0c91a4d8;
    }
LAB_0c9196f0:
    unaff_r7[8] = unaff_r7[7];
LAB_0c9196f4:
    piVar17 = (int *)0x0;
    unaff_r11 = (int *)0x0;
    unaff_r7[2] = piVar7;
    iVar9 = unaff_r7[8] + 0x1c;
    do {
      while( true ) {
        unaff_r5 = piRam2013d6c4;
        piVar23 = *(int **)(iVar9 + -0x1c);
        unaff_r7[9] = iVar9;
        if (unaff_r5 != (int *)0x0) break;
        unaff_r9 = (int *)0x0;
LAB_0c91985e:
        unaff_r8 = (int *)FUN_0c689664(0x24);
        piVar24 = unaff_r8 + 2;
        if (piVar24 != (int *)0x0) {
          unaff_r8[2] = *(int *)(iVar9 + -0x1c);
          unaff_r8[4] = *(int *)(iVar9 + -0x14);
          unaff_r8[3] = *(int *)(iVar9 + -0x18);
          if ((int)((uint)*(byte *)(iVar9 + -0x10) << 0x1f) < 0) {
            piVar8 = *(int **)(iVar9 + -0xc);
            unaff_r7[8] = *(undefined4 *)(iVar9 + -8);
            if (piVar8 < (int *)0xb) {
              *(char *)(unaff_r8 + 5) = (char)((int)piVar8 << 1);
              iVar12 = (int)unaff_r8 + 0x15;
            }
            else {
              cVar26 = SCARRY4((int)piVar8,0x11);
              *unaff_r7 = piVar24;
              if ((int *)0xffffffef < piVar8) goto LAB_0c91ad3a;
              unaff_r7[1] = piVar8;
              unaff_r7[4] = (uint)(piVar8 + 4) & 0xfffffff0;
              iVar12 = FUN_0c689664((uint)(piVar8 + 4) & 0xfffffff0);
              uVar16 = unaff_r7[4];
              piVar24 = (int *)*unaff_r7;
              piVar8 = (int *)unaff_r7[1];
              piVar24[4] = (int)piVar8;
              piVar24[5] = iVar12;
              piVar24[3] = uVar16 | 1;
            }
            unaff_r7[4] = piVar24;
            func_0x0ca00680(iVar12,unaff_r7[8],(int)piVar8 + 1);
            piVar24 = (int *)unaff_r7[4];
          }
          else {
            in_r12 = unaff_r8 + 5;
            iVar12 = *(int *)(iVar9 + -0xc);
            iVar14 = *(int *)(iVar9 + -8);
            *in_r12 = *(int *)(iVar9 + -0x10);
            unaff_r8[6] = iVar12;
            unaff_r8[7] = iVar14;
          }
          piVar8 = (int *)(uint)*(byte *)(iVar9 + -4);
          *(byte *)(piVar24 + 6) = *(byte *)(iVar9 + -4);
        }
        fVar29 = fRam2013d6d0;
        fVar28 = (float)(uRam2013d6cc + 1);
        fVar27 = (float)unaff_r5 * fRam2013d6d0;
        *unaff_r8 = 0;
        unaff_r8[1] = (int)piVar23;
        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
          piVar7 = piRam2013d6c0;
          if (unaff_r5 == (int *)0x0) {
            piVar7 = (int *)0x1;
            goto LAB_0c919918;
          }
LAB_0c9198ce:
          piVar23 = *(int **)((int)piVar7 + (int)unaff_r9);
          if (piVar23 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
          *unaff_r8 = *piVar23;
          *piVar23 = (int)unaff_r8;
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
          fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
          unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (unaff_r9 < piVar7) {
            unaff_r9 = piVar7;
          }
          if (unaff_r9 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d6c4) {
              unaff_r9 = (int *)0x2;
              goto LAB_0c919be8;
            }
            piVar8 = (int *)FUN_0c689664(8);
            if (piRam2013d6c0 != (int *)0x0) {
              unaff_r9 = (int *)0x2;
              piVar7 = piRam2013d6c0;
              piRam2013d6c0 = piVar8;
LAB_0c919960:
              FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
              goto LAB_0c91996a;
            }
            piRam2013d6c0 = piVar8;
            *piVar8 = 0;
            unaff_r9 = (int *)0x2;
            piRam2013d6c4 = (int *)0x2;
LAB_0c91997a:
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013d6c0 + iVar12) = 0;
              piVar8 = piRam2013d6c8;
              iVar12 = iVar12 + 4;
            } while ((int)unaff_r9 * 4 != iVar12);
            if (piRam2013d6c8 != (int *)0x0) {
              uVar16 = (int)unaff_r9 - 1;
              piVar7 = (int *)piRam2013d6c8[1];
              if (((uint)unaff_r9 & uVar16) == 0) goto LAB_0c919f98;
              if (unaff_r9 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)unaff_r9 * ((uint)piVar7 / (uint)unaff_r9));
              }
              piRam2013d6c0[(int)piVar7] = 0x2013d6c8;
              piVar24 = (int *)*piVar8;
              while (piVar18 = piVar24, in_r12 = piVar23, piVar18 != (int *)0x0) {
                while( true ) {
                  piVar11 = (int *)piVar18[1];
                  if (unaff_r9 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 -
                                     (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
                  }
                  if (piVar11 == piVar7) goto LAB_0c9199f2;
                  if (piRam2013d6c0[(int)piVar11] == 0) break;
                  *piVar8 = *piVar18;
                  *piVar18 = *(int *)piRam2013d6c0[(int)piVar11];
                  *(int **)piRam2013d6c0[(int)piVar11] = piVar18;
                  piVar18 = (int *)*piVar8;
                  if (piVar18 == (int *)0x0) goto LAB_0c9199fc;
                }
                piRam2013d6c0[(int)piVar11] = (int)piVar8;
LAB_0c9199f2:
                piVar7 = piVar11;
                piVar8 = piVar18;
                piVar24 = (int *)*piVar18;
              }
            }
          }
          else {
            piVar24 = (int *)((int)unaff_r9 + -1);
            if (((uint)piVar24 & (uint)unaff_r9) != 0) {
              unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
            }
            if (piRam2013d6c4 < unaff_r9) {
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              unaff_r5 = piRam2013d6c4;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
              piVar8 = (int *)FUN_0c689664((int)unaff_r9 << 2);
              bVar25 = piRam2013d6c0 != (int *)0x0;
              piVar7 = piRam2013d6c0;
              piRam2013d6c0 = piVar8;
              if (bVar25) goto LAB_0c919960;
LAB_0c91996a:
              piRam2013d6c4 = unaff_r9;
              *piRam2013d6c0 = 0;
              if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
              if (piRam2013d6c8 != (int *)0x0) {
                uVar16 = 0;
                piVar7 = (int *)piRam2013d6c8[1];
LAB_0c919f98:
                piVar24 = piRam2013d6c8;
                piRam2013d6c0[(uint)piVar7 & uVar16] = 0x2013d6c8;
                in_r12 = (int *)*piVar24;
                uVar22 = (uint)piVar7 & uVar16;
                piVar7 = in_r12;
                piVar8 = piRam2013d6c0;
                while (piVar18 = piVar7, piRam2013d6c0 = piVar8, piVar18 != (int *)0x0) {
                  uVar20 = piVar18[1] & uVar16;
                  if (uVar20 != uVar22) {
                    if (piVar8[uVar20] == 0) {
                      piVar8[uVar20] = (int)piVar24;
                      in_r12 = piVar8;
                    }
                    else {
                      *piVar24 = *piVar18;
                      in_r12 = (int *)piRam2013d6c0[uVar20];
                      *piVar18 = *in_r12;
                      *(int **)piRam2013d6c0[uVar20] = piVar18;
                      piVar18 = piVar24;
                      uVar20 = uVar22;
                    }
                  }
                  uVar22 = uVar20;
                  piVar8 = piRam2013d6c0;
                  piVar24 = piVar18;
                  piVar7 = (int *)*piVar18;
                }
              }
              goto LAB_0c9199fc;
            }
LAB_0c919be8:
            unaff_r5 = piRam2013d6c4;
            if (unaff_r9 < piRam2013d6c4) {
              fVar29 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
              piVar7 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              piVar24 = unaff_r9;
              if ((piRam2013d6c4 < (int *)0x3) ||
                 (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) != 0)) {
                piVar7 = (int *)FUN_0c14b6ec();
                if (unaff_r9 < piVar7) {
LAB_0c919d06:
                  piVar24 = piVar7;
                  if (unaff_r5 <= piVar7) goto LAB_0c9199fc;
                }
                else {
LAB_0c91a0d4:
                  piVar7 = piRam2013d6c0;
                  if (unaff_r9 == (int *)0x0) {
                    bVar25 = piRam2013d6c0 != (int *)0x0;
                    piRam2013d6c0 = unaff_r9;
                    if (bVar25) {
                      FUN_0c688864(piVar7,(int)piRam2013d6c4 << 2);
                      piVar7 = piRam2013d6c0;
                    }
                    unaff_r5 = (int *)0x0;
                    unaff_r9 = (int *)((int)piVar23 << 2);
                    piRam2013d6c4 = (int *)0x0;
                    goto LAB_0c9198ce;
                  }
                }
LAB_0c919c2e:
                cVar26 = SBORROW4((int)piVar24,0x40000000);
                if ((int *)0x3fffffff < piVar24) goto LAB_0c91ad3a;
              }
              else {
                if ((int *)0x1 < piVar7) {
                  piVar8 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                  piVar7 = (int *)(1 << ((uint)piVar8 & 0xff));
                  if (unaff_r9 < piVar7) goto LAB_0c919d06;
                  goto LAB_0c919c2e;
                }
                if (piVar7 <= unaff_r9) goto LAB_0c91a0d4;
                piVar24 = (int *)0x1;
              }
              unaff_r7[8] = piVar24;
              piVar18 = (int *)FUN_0c689664((int)piVar24 * 4);
              piVar7 = piRam2013d6c4;
              piVar8 = piRam2013d6c0;
              piVar11 = (int *)unaff_r7[8];
              bVar25 = piRam2013d6c0 != (int *)0x0;
              piRam2013d6c0 = piVar18;
              if (bVar25) {
                unaff_r7[8] = piVar11;
                FUN_0c688864(piVar8,(int)piVar7 << 2);
                piVar11 = (int *)unaff_r7[8];
              }
              piRam2013d6c4 = piVar11;
              *piRam2013d6c0 = 0;
              if (piVar11 == (int *)0x1) {
                if (piRam2013d6c8 != (int *)0x0) {
                  in_r12 = (int *)0x0;
                  piVar8 = (int *)piRam2013d6c8[1];
LAB_0c91abe6:
                  piVar7 = piRam2013d6c8;
                  piRam2013d6c0[(uint)in_r12 & (uint)piVar8] = 0x2013d6c8;
                  uVar16 = (uint)in_r12 & (uint)piVar8;
                  piVar8 = (int *)*piVar7;
                  while (piVar24 = piVar8, piVar24 != (int *)0x0) {
                    uVar22 = (uint)in_r12 & piVar24[1];
                    if (uVar22 != uVar16) {
                      if (piRam2013d6c0[uVar22] == 0) {
                        piRam2013d6c0[uVar22] = (int)piVar7;
                      }
                      else {
                        *piVar7 = *piVar24;
                        *piVar24 = *(int *)piRam2013d6c0[uVar22];
                        *(int **)piRam2013d6c0[uVar22] = piVar24;
                        piVar24 = piVar7;
                        uVar22 = uVar16;
                      }
                    }
                    uVar16 = uVar22;
                    piVar7 = piVar24;
                    piVar8 = (int *)*piVar24;
                  }
                }
              }
              else {
                iVar12 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d6c0 + iVar12) = 0;
                  piVar7 = piRam2013d6c8;
                  iVar12 = iVar12 + 4;
                } while ((int)piVar24 * 4 - iVar12 != 0);
                if (piRam2013d6c8 != (int *)0x0) {
                  in_r12 = (int *)((int)piVar11 + -1);
                  piVar8 = (int *)piRam2013d6c8[1];
                  if (((uint)in_r12 & (uint)piVar11) == 0) goto LAB_0c91abe6;
                  if (piVar11 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
                  }
                  piRam2013d6c0[(int)piVar8] = 0x2013d6c8;
                  piVar24 = (int *)*piVar7;
                  in_r12 = piVar24;
                  if (piVar24 == (int *)0x0) goto LAB_0c9199fc;
                  do {
                    piVar18 = piRam2013d6c0;
                    piVar15 = (int *)piVar24[1];
                    if (piVar11 <= piVar15) {
                      in_r12 = (int *)((uint)piVar15 / (uint)piVar11);
                      piVar15 = (int *)((int)piVar15 - (int)piVar11 * (int)in_r12);
                    }
                    if (piVar15 == piVar8) {
LAB_0c919cf0:
                      piVar18 = (int *)*piVar24;
                      piVar7 = piVar24;
                      piVar8 = piVar15;
                    }
                    else {
                      if (piRam2013d6c0[(int)piVar15] == 0) {
                        piRam2013d6c0[(int)piVar15] = (int)piVar7;
                        in_r12 = piVar18;
                        goto LAB_0c919cf0;
                      }
                      *piVar7 = *piVar24;
                      in_r12 = (int *)piRam2013d6c0[(int)piVar15];
                      *piVar24 = *in_r12;
                      *(int **)piRam2013d6c0[(int)piVar15] = piVar24;
                      piVar18 = (int *)*piVar7;
                    }
                    piVar24 = piVar18;
                  } while (piVar24 != (int *)0x0);
                }
              }
            }
          }
LAB_0c9199fc:
          unaff_r5 = piRam2013d6c4;
          piVar7 = piRam2013d6c0;
          if (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) == 0) {
            piVar23 = (int *)((uint)piVar23 & (int)piRam2013d6c4 - 1U);
LAB_0c919bd6:
            unaff_r9 = (int *)((int)piVar23 << 2);
            goto LAB_0c9198ce;
          }
          if (piVar23 < piRam2013d6c4) goto LAB_0c919bd6;
          iVar12 = (int)piVar23 - (int)piRam2013d6c4 * ((uint)piVar23 / (uint)piRam2013d6c4);
          unaff_r9 = (int *)(iVar12 * 4);
          piVar23 = (int *)piRam2013d6c0[iVar12];
          if (piVar23 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
          piVar23 = unaff_r8;
          *unaff_r8 = (int)piRam2013d6c8;
          piRam2013d6c8 = piVar23;
          *(undefined4 *)((int)piVar7 + (int)unaff_r9) = 0x2013d6c8;
          if (*unaff_r8 != 0) {
            piVar23 = *(int **)(*unaff_r8 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar23 = (int *)((uint)piVar23 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
            }
            piRam2013d6c0[(int)piVar23] = (int)unaff_r8;
          }
        }
        piVar8 = unaff_r7 + 100;
        uRam2013d6cc = uRam2013d6cc + 1;
        iVar9 = iVar9 + 0x1c;
        if ((int *)unaff_r7[9] == piVar8) {
LAB_0c919776:
          piVar7 = (int *)unaff_r7[2];
          if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
          piVar8 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
          if ((int)piVar8 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
          piVar23 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
          if ((int)piVar23 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
          bVar1 = *(byte *)(unaff_r7 + 0x3d);
joined_r0x0c9197b2:
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
          }
          FUN_0c688864(unaff_r7[5],0x10);
          FUN_0c688864(piVar7,0x10);
          piVar13 = (int *)0x2013d698;
          FUN_0c688864(unaff_r7[6],0x10);
          FUN_0c688864(unaff_r7[3],0x10);
          unaff_r8 = piRam2013d6a0;
          piVar17 = piRam2013d69c;
          piVar24 = (int *)(uRam2013d698 & 0xff);
          if ((int)piVar24 << 0x1f < 0) {
            if (piRam2013d69c < (int *)0xb) {
              *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
              iVar9 = (int)unaff_r7 + 0xe9;
            }
            else {
              cVar26 = SCARRY4((int)piRam2013d69c,0x11);
              unaff_r5 = piRam2013d69c;
              if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
              piVar23 = piRam2013d69c + 4;
              iVar9 = FUN_0c689664((uint)piVar23 & 0xfffffff0);
              unaff_r7[0x3a] = (uint)piVar23 & 0xfffffff0 | 1;
              unaff_r7[0x3b] = piVar17;
              unaff_r7[0x3c] = iVar9;
            }
            func_0x0ca00680(iVar9,unaff_r8,(int)piVar17 + 1);
          }
          else {
            puVar19 = (uint *)unaff_r7[7];
            *puVar19 = uRam2013d698;
            puVar19[1] = (uint)piVar17;
            puVar19[2] = (uint)unaff_r8;
            unaff_r8 = piVar7;
          }
          uVar10 = FUN_0c8cb898();
          FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar10);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
          }
          piVar23 = piRam2013d6a0;
          piVar7 = piRam2013d69c;
          piVar24 = (int *)(uRam2013d698 & 0xff);
          piVar8 = (int *)((int)piVar24 << 0x1f);
          if (-1 < (int)piVar8) {
            puVar19 = (uint *)unaff_r7[7];
            *puVar19 = uRam2013d698;
            puVar19[1] = (uint)piVar7;
            puVar19[2] = (uint)piVar23;
            goto LAB_0c919814;
          }
          if (piRam2013d69c < (int *)0xb) {
            *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
            iVar9 = (int)unaff_r7 + 0xe9;
          }
          else {
            cVar26 = SCARRY4((int)piRam2013d69c,0x11);
            unaff_r5 = piRam2013d69c;
            if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
            piVar13 = piRam2013d69c + 4;
            iVar9 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
            unaff_r7[0x3a] = (uint)piVar13 & 0xfffffff0 | 1;
            unaff_r7[0x3b] = piVar7;
            unaff_r7[0x3c] = iVar9;
          }
          func_0x0ca00680(iVar9,piVar23,(int)piVar7 + 1);
LAB_0c919814:
          uVar10 = FUN_0c8cb898();
          FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar10);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
          }
          uRam2013d6a8 = 0x2cca76b4;
          uRam2013d6a4 = 0x2cca76fc;
          return;
        }
      }
      uVar16 = (int)unaff_r5 - 1;
      piVar8 = (int *)((uint)unaff_r5 & uVar16);
      if (piVar8 == (int *)0x0) {
        piVar7 = (int *)((uint)piVar23 & uVar16);
      }
      else {
        piVar7 = piVar23;
        if (unaff_r5 <= piVar23) {
          piVar7 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar7 << 2);
      if (((int *)piRam2013d6c0[(int)piVar7] == (int *)0x0) ||
         (piVar24 = *(int **)piRam2013d6c0[(int)piVar7], piVar24 == (int *)0x0)) goto LAB_0c91985e;
      if (piVar8 == (int *)0x0) {
        do {
          while (piVar23 == (int *)piVar24[1]) {
            piVar8 = (int *)piVar24[2];
            if (piVar23 == piVar8) goto LAB_0c919768;
            piVar24 = (int *)*piVar24;
            if (piVar24 == (int *)0x0) goto LAB_0c91985e;
          }
          piVar8 = (int *)((uint)piVar24[1] & uVar16);
        } while ((piVar7 == piVar8) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0));
        goto LAB_0c91985e;
      }
      while (piVar8 = (int *)piVar24[1], piVar23 != piVar8) {
        if (piVar8 < unaff_r5) {
          if (piVar7 == piVar8) goto LAB_0c919754;
          goto LAB_0c91985e;
        }
        piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
        if (piVar7 != piVar8) goto LAB_0c91985e;
LAB_0c919754:
        piVar24 = (int *)*piVar24;
        if (piVar24 == (int *)0x0) goto LAB_0c91985e;
      }
      piVar8 = (int *)piVar24[2];
      if (piVar23 != piVar8) goto LAB_0c919754;
LAB_0c919768:
      piVar8 = unaff_r7 + 100;
      iVar9 = iVar9 + 0x1c;
      if ((int *)unaff_r7[9] == piVar8) goto LAB_0c919776;
    } while( true );
  }
  unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
  do {
    piVar13 = (int *)unaff_r11[1];
    unaff_r5 = (int *)unaff_r8[-7];
    if (piVar13 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
LAB_0c91964e:
      piVar23 = (int *)FUN_0c689664(0x24);
      piVar24 = piVar23 + 2;
      if (piVar24 != (int *)0x0) {
        iVar9 = unaff_r8[-5];
        piVar23[2] = unaff_r8[-7];
        piVar23[4] = iVar9;
        bVar1 = *(byte *)(unaff_r8 + -4);
        piVar23[3] = unaff_r8[-6];
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          in_r12 = piVar23 + 5;
          iVar9 = unaff_r8[-3];
          iVar12 = unaff_r8[-2];
          *in_r12 = unaff_r8[-4];
          piVar23[6] = iVar9;
          piVar23[7] = iVar12;
LAB_0c919686:
          piVar8 = (int *)(uint)*(byte *)(unaff_r8 + -1);
          *(byte *)(piVar24 + 6) = *(byte *)(unaff_r8 + -1);
          goto LAB_0c91968c;
        }
        piVar8 = (int *)unaff_r8[-3];
        unaff_r7[9] = unaff_r8[-2];
        if (piVar8 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar8 << 1);
          iVar9 = (int)piVar23 + 0x15;
LAB_0c919ef6:
          unaff_r7[8] = piVar24;
          func_0x0ca00680(iVar9,unaff_r7[9],(int)piVar8 + 1);
          piVar24 = (int *)unaff_r7[8];
          goto LAB_0c919686;
        }
        cVar26 = SCARRY4((int)piVar8,0x11);
        unaff_r7[6] = piVar24;
        if (piVar8 < (int *)0xfffffff0) {
          unaff_r7[7] = piVar8;
          unaff_r7[8] = (uint)(piVar8 + 4) & 0xfffffff0;
          iVar9 = FUN_0c689664((uint)(piVar8 + 4) & 0xfffffff0);
          uVar16 = unaff_r7[8];
          piVar24 = (int *)unaff_r7[6];
          piVar8 = (int *)unaff_r7[7];
          piVar24[4] = (int)piVar8;
          piVar24[5] = iVar9;
          piVar24[3] = uVar16 | 1;
          goto LAB_0c919ef6;
        }
        goto LAB_0c91ad3a;
      }
LAB_0c91968c:
      fVar29 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      fVar27 = (float)piVar13 * fVar29;
      piVar23[1] = (int)unaff_r5;
      *piVar23 = 0;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
        if (piVar13 == (int *)0x0) {
          piVar7 = (int *)0x1;
          goto LAB_0c919a7e;
        }
        iVar9 = *unaff_r11;
LAB_0c9196c6:
        puVar21 = *(undefined4 **)(iVar9 + (int)unaff_r9);
        if (puVar21 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
        iVar12 = unaff_r11[2];
        unaff_r11[2] = (int)piVar23;
        *piVar23 = iVar12;
        *(undefined4 *)(iVar9 + (int)unaff_r9) = 0x2013d6b4;
        if (*piVar23 != 0) {
          piVar7 = *(int **)(*piVar23 + 4);
          if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
            piVar7 = (int *)((uint)piVar7 & (int)piVar13 - 1U);
          }
          else if (piVar13 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar13 * ((uint)piVar7 / (uint)piVar13));
          }
          piVar8 = (int *)*unaff_r11;
          piVar8[(int)piVar7] = (int)piVar23;
        }
      }
      else {
        piVar7 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
LAB_0c919a7e:
        fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r9 < piVar7) {
          unaff_r9 = piVar7;
        }
        if (unaff_r9 == (int *)0x1) {
          piVar13 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar13) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c919d1a;
          }
          puVar21 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *unaff_r11;
          *unaff_r11 = (int)puVar21;
          if (iVar9 != 0) {
            unaff_r9 = (int *)0x2;
LAB_0c919acc:
            FUN_0c688864(iVar9,unaff_r11[1] << 2);
            puVar21 = (undefined4 *)*unaff_r11;
            goto LAB_0c919ada;
          }
          *puVar21 = 0;
          unaff_r9 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c919aea:
          iVar9 = 4;
          do {
            piVar8 = (int *)*unaff_r11;
            *(undefined4 *)((int)piVar8 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)unaff_r9 * 4 != iVar9);
          piVar13 = (int *)unaff_r11[2];
          if (piVar13 != (int *)0x0) {
            piVar8 = (int *)((int)unaff_r9 + -1);
            piVar7 = (int *)piVar13[1];
            if (((uint)unaff_r9 & (uint)piVar8) != 0) {
              if (unaff_r9 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)unaff_r9 * ((uint)piVar7 / (uint)unaff_r9));
              }
              piVar8 = (int *)0x2013d6b4;
              *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d6b4;
              piVar17 = (int *)*piVar13;
joined_r0x0c919b28:
              do {
                piVar24 = piVar17;
                in_r12 = unaff_r5;
                if (piVar24 == (int *)0x0) goto LAB_0c919b76;
                piVar18 = (int *)piVar24[1];
                if (unaff_r9 <= piVar18) {
                  piVar8 = (int *)((uint)piVar18 / (uint)unaff_r9);
                  piVar18 = (int *)((int)piVar18 - (int)unaff_r9 * (int)piVar8);
                }
                if (piVar7 != piVar18) {
                  piVar8 = (int *)*unaff_r11;
                  if (piVar8[(int)piVar18] != 0) {
                    *piVar13 = *piVar24;
                    *piVar24 = **(int **)(*unaff_r11 + (int)piVar18 * 4);
                    piVar8 = (int *)*unaff_r11;
                    *(int **)piVar8[(int)piVar18] = piVar24;
                    piVar17 = (int *)*piVar13;
                    goto joined_r0x0c919b28;
                  }
                  piVar8[(int)piVar18] = (int)piVar13;
                }
                piVar17 = (int *)*piVar24;
                piVar13 = piVar24;
                piVar7 = piVar18;
              } while( true );
            }
LAB_0c919f28:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & (uint)piVar8) * 4) = 0x2013d6b4;
            in_r12 = (int *)*piVar13;
            uVar16 = (uint)piVar7 & (uint)piVar8;
            piVar7 = in_r12;
            while (piVar17 = piVar7, piVar17 != (int *)0x0) {
              uVar22 = piVar17[1] & (uint)piVar8;
              if (uVar22 != uVar16) {
                in_r12 = (int *)*unaff_r11;
                if (in_r12[uVar22] == 0) {
                  in_r12[uVar22] = (int)piVar13;
                }
                else {
                  *piVar13 = *piVar17;
                  in_r12 = *(int **)(*unaff_r11 + uVar22 * 4);
                  *piVar17 = *in_r12;
                  **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar17;
                  uVar22 = uVar16;
                  piVar17 = piVar13;
                }
              }
              uVar16 = uVar22;
              piVar13 = piVar17;
              piVar7 = (int *)*piVar17;
            }
          }
LAB_0c919b76:
          piVar13 = (int *)unaff_r11[1];
        }
        else {
          piVar24 = (int *)((int)unaff_r9 + -1);
          if (((uint)piVar24 & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          piVar13 = (int *)unaff_r11[1];
          if (piVar13 < unaff_r9) {
            cVar26 = SBORROW4((int)unaff_r9,0x40000000);
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
            puVar21 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar9 = *unaff_r11;
            *unaff_r11 = (int)puVar21;
            if (iVar9 != 0) goto LAB_0c919acc;
LAB_0c919ada:
            piVar8 = (int *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar21 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              piVar8 = (int *)0x0;
              piVar7 = (int *)piVar13[1];
              goto LAB_0c919f28;
            }
            goto LAB_0c919b76;
          }
LAB_0c919d1a:
          if (unaff_r9 < piVar13) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            piVar24 = unaff_r9;
            if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
              piVar7 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar7) {
LAB_0c919e52:
                piVar24 = piVar7;
                if (piVar13 <= piVar7) goto LAB_0c919b76;
              }
              else {
LAB_0c91a0a2:
                if (unaff_r9 == (int *)0x0) {
                  iVar9 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar9 == 0) {
                    unaff_r11[1] = 0;
                    iVar9 = 0;
                  }
                  else {
                    FUN_0c688864(iVar9,unaff_r11[1] << 2);
                    iVar9 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  piVar13 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r5 << 2);
                  goto LAB_0c9196c6;
                }
              }
LAB_0c919d62:
              cVar26 = SBORROW4((int)piVar24,0x40000000);
              if ((int *)0x3fffffff < piVar24) goto LAB_0c91ad3a;
            }
            else {
              if ((int *)0x1 < piVar7) {
                piVar8 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                piVar7 = (int *)(1 << ((uint)piVar8 & 0xff));
                if (unaff_r9 < piVar7) goto LAB_0c919e52;
                goto LAB_0c919d62;
              }
              if (piVar7 <= unaff_r9) goto LAB_0c91a0a2;
              piVar24 = (int *)0x1;
            }
            unaff_r7[9] = piVar24;
            puVar21 = (undefined4 *)FUN_0c689664((int)piVar24 * 4);
            iVar9 = *unaff_r11;
            piVar13 = (int *)unaff_r7[9];
            *unaff_r11 = (int)puVar21;
            if (iVar9 == 0) {
              unaff_r11[1] = (int)piVar13;
            }
            else {
              iVar12 = unaff_r11[1];
              unaff_r7[9] = piVar13;
              FUN_0c688864(iVar9,iVar12 << 2);
              piVar13 = (int *)unaff_r7[9];
              puVar21 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar13;
            }
            piVar8 = (int *)0x0;
            *puVar21 = 0;
            if (piVar13 == (int *)0x1) {
              piVar7 = (int *)unaff_r11[2];
              if (piVar7 != (int *)0x0) {
                piVar17 = (int *)piVar7[1];
LAB_0c91ab6c:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & (uint)piVar8) * 4) = 0x2013d6b4;
                in_r12 = (int *)*piVar7;
                uVar16 = (uint)piVar17 & (uint)piVar8;
                piVar13 = in_r12;
                while (piVar17 = piVar13, piVar17 != (int *)0x0) {
                  uVar22 = piVar17[1] & (uint)piVar8;
                  if (uVar22 != uVar16) {
                    in_r12 = (int *)*unaff_r11;
                    if (in_r12[uVar22] == 0) {
                      in_r12[uVar22] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar17;
                      in_r12 = *(int **)(*unaff_r11 + uVar22 * 4);
                      *piVar17 = *in_r12;
                      **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar17;
                      piVar17 = piVar7;
                      uVar22 = uVar16;
                    }
                  }
                  uVar16 = uVar22;
                  piVar7 = piVar17;
                  piVar13 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)piVar24 * 4);
              piVar7 = (int *)unaff_r11[2];
              if (piVar7 != (int *)0x0) {
                piVar8 = (int *)((int)piVar13 + -1);
                piVar17 = (int *)piVar7[1];
                if (((uint)piVar8 & (uint)piVar13) == 0) goto LAB_0c91ab6c;
                if (piVar13 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar13 * ((uint)piVar17 / (uint)piVar13));
                }
                piVar8 = (int *)*unaff_r11;
                piVar8[(int)piVar17] = 0x2013d6b4;
                piVar24 = (int *)*piVar7;
                in_r12 = piVar24;
                if (piVar24 == (int *)0x0) goto LAB_0c919b76;
                do {
                  piVar8 = (int *)piVar24[1];
                  if (piVar13 <= piVar8) {
                    in_r12 = (int *)((uint)piVar8 / (uint)piVar13);
                    piVar8 = (int *)((int)piVar8 - (int)piVar13 * (int)in_r12);
                  }
                  if (piVar8 == piVar17) {
LAB_0c919e3c:
                    piVar18 = (int *)*piVar24;
                    piVar7 = piVar24;
                    piVar17 = piVar8;
                  }
                  else {
                    in_r12 = (int *)*unaff_r11;
                    if (in_r12[(int)piVar8] == 0) {
                      in_r12[(int)piVar8] = (int)piVar7;
                      goto LAB_0c919e3c;
                    }
                    *piVar7 = *piVar24;
                    in_r12 = *(int **)(*unaff_r11 + (int)piVar8 * 4);
                    *piVar24 = *in_r12;
                    piVar8 = *(int **)(*unaff_r11 + (int)piVar8 * 4);
                    *piVar8 = (int)piVar24;
                    piVar18 = (int *)*piVar7;
                  }
                  piVar24 = piVar18;
                } while (piVar24 != (int *)0x0);
              }
            }
            goto LAB_0c919b76;
          }
        }
        iVar9 = *unaff_r11;
        if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar13 - 1U);
LAB_0c919bce:
          unaff_r9 = (int *)((int)unaff_r5 << 2);
          goto LAB_0c9196c6;
        }
        if (unaff_r5 < piVar13) goto LAB_0c919bce;
        unaff_r9 = (int *)(((int)unaff_r5 - (int)piVar13 * ((uint)unaff_r5 / (uint)piVar13)) * 4);
        puVar21 = *(undefined4 **)(iVar9 + (int)unaff_r9);
        if (puVar21 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
        piVar8 = (int *)*puVar21;
        *piVar23 = (int)piVar8;
        *puVar21 = piVar23;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      goto joined_r0x0c919236;
    }
    uVar16 = (int)piVar13 - 1;
    piVar8 = (int *)((uint)piVar13 & uVar16);
    if (piVar8 == (int *)0x0) {
      piVar23 = (int *)((uint)unaff_r5 & uVar16);
    }
    else {
      piVar23 = unaff_r5;
      if (piVar13 <= unaff_r5) {
        piVar23 = (int *)((int)unaff_r5 - (int)piVar13 * ((uint)unaff_r5 / (uint)piVar13));
      }
    }
    unaff_r9 = (int *)((int)piVar23 << 2);
    piVar7 = *(int **)(*unaff_r11 + (int)piVar23 * 4);
    if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
    goto LAB_0c91964e;
    if (piVar8 == (int *)0x0) {
      do {
        while (unaff_r5 == (int *)piVar7[1]) {
          piVar8 = (int *)piVar7[2];
          if (unaff_r5 == piVar8) goto joined_r0x0c919236;
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c91964e;
        }
        piVar8 = (int *)((uint)piVar7[1] & uVar16);
      } while ((piVar23 == piVar8) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0));
      goto LAB_0c91964e;
    }
    while (piVar8 = (int *)piVar7[1], unaff_r5 != piVar8) {
      if (piVar8 < piVar13) {
        if (piVar23 == piVar8) goto LAB_0c919218;
        goto LAB_0c91964e;
      }
      piVar8 = (int *)((int)piVar8 - (int)piVar13 * ((uint)piVar8 / (uint)piVar13));
      if (piVar23 != piVar8) goto LAB_0c91964e;
LAB_0c919218:
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto LAB_0c91964e;
    }
    piVar8 = (int *)piVar7[2];
    if (unaff_r5 != piVar8) goto LAB_0c919218;
joined_r0x0c919236:
    bVar25 = unaff_r8 == unaff_r7 + 0x3a;
    unaff_r8 = unaff_r8 + 7;
    if (bVar25) {
      unaff_r7[7] = unaff_r7 + 0x3a;
      bVar1 = *(byte *)(unaff_r7 + 0x36);
      goto joined_r0x0c919240;
    }
  } while( true );
LAB_0c9190e4:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
LAB_0c91a594:
    piVar8 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar29 = (float)unaff_r11[4];
  fVar28 = (float)(unaff_r11[3] + 1);
  fVar27 = (float)piVar13 * fVar29;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar7 = (int *)((int)piVar13 * 2);
  if (piVar13 < (int *)0x3) {
    fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (piVar23 < (int *)((int)piVar7 + 1)) {
      piVar23 = (int *)((int)piVar7 + 1);
    }
    piVar24 = (int *)((int)piVar23 + -1);
    uVar16 = (uint)piVar24 & (uint)piVar23;
joined_r0x0c91a778:
    if (uVar16 == 0) {
LAB_0c91a2e0:
      cVar26 = SBORROW4((int)piVar23,0x40000000);
      if ((int *)0x3fffffff < piVar23) goto LAB_0c91ad3a;
      puVar21 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
      iVar9 = *unaff_r11;
      *unaff_r11 = (int)puVar21;
      if (iVar9 == 0) goto LAB_0c91a308;
      goto LAB_0c91a2fa;
    }
LAB_0c91a77c:
    piVar23 = (int *)FUN_0c14b6ec(piVar23);
    piVar13 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (piVar13 < piVar23) goto LAB_0c91a2e0;
    if (piVar13 <= piVar23) goto LAB_0c91a3a6;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
    piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar23 = piVar7;
    if (piVar7 < piVar24) {
      piVar23 = piVar24;
    }
    if (piVar23 != (int *)0x1) {
      piVar24 = (int *)((int)piVar23 + -1);
      if (((uint)piVar24 & (uint)piVar23) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    piVar23 = (int *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar7 = piVar23;
  if ((piVar13 < (int *)0x3) ||
     (piVar24 = (int *)((int)piVar13 + -1), ((uint)piVar24 & (uint)piVar13) != 0)) {
    piVar17 = (int *)FUN_0c14b6ec();
    if (piVar17 <= piVar23) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar7 = piVar17;
    if (piVar13 <= piVar17) goto LAB_0c91a3a2;
  }
  else if (piVar17 < (int *)0x2) {
    if (piVar23 < piVar17) {
      piVar7 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (piVar23 == (int *)0x0) {
      iVar9 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar9 == 0) {
        unaff_r11[1] = 0;
        iVar9 = 0;
      }
      else {
        FUN_0c688864(iVar9,unaff_r11[1] << 2);
        iVar9 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar13 = (int *)0x0;
      piVar7 = (int *)0xffffffff;
      piVar23 = (int *)unaff_r9[1];
LAB_0c91a668:
      piVar23 = (int *)((uint)piVar23 & (uint)piVar7);
      puVar21 = *(undefined4 **)(iVar9 + (int)piVar23 * 4);
      piVar17 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar24 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
    piVar17 = (int *)(1 << ((uint)piVar24 & 0xff));
    if (piVar23 < piVar17) goto LAB_0c91a80c;
  }
  cVar26 = SBORROW4((int)piVar7,0x40000000);
  if ((int *)0x3fffffff < piVar7) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar21 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
  iVar9 = *unaff_r11;
  *unaff_r11 = (int)puVar21;
  if (iVar9 == 0) {
    unaff_r11[1] = (int)piVar7;
  }
  else {
    FUN_0c688864(iVar9,unaff_r11[1] << 2);
    puVar21 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar7;
  }
  *puVar21 = 0;
  if (piVar7 == (int *)0x1) {
    piVar8 = (int *)0x0;
    puVar21 = (undefined4 *)unaff_r11[2];
    if (puVar21 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar13 = (int *)puVar21[1];
    goto LAB_0c91acbc;
  }
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while ((int)piVar7 * 4 != iVar9);
  puVar21 = (undefined4 *)unaff_r11[2];
  if (puVar21 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  piVar8 = (int *)((int)piVar7 + -1);
  piVar13 = (int *)puVar21[1];
  if (((uint)piVar8 & (uint)piVar7) == 0) goto LAB_0c91acbc;
  if (piVar7 <= piVar13) {
    piVar13 = (int *)((int)piVar13 - (int)piVar7 * ((uint)piVar13 / (uint)piVar7));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar21;
  piVar23 = piVar13;
  puVar21 = (undefined4 *)*puVar6;
  if (puVar21 != (undefined4 *)0x0) {
    while( true ) {
      piVar13 = (int *)puVar21[1];
      if (piVar7 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar7 * ((uint)piVar13 / (uint)piVar7));
      }
      if (piVar13 == piVar23) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar13 * 4) == 0) break;
      *puVar6 = *puVar21;
      *puVar21 = **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = puVar21;
      puVar21 = (undefined4 *)*puVar6;
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar9 = *unaff_r11;
  piVar8 = (int *)((uint)piVar13 & (uint)in_r12);
  goto LAB_0c91a3b6;
LAB_0c91acbc:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & (uint)piVar8) * 4) = 0x2013d6b4;
  piVar23 = (int *)*puVar21;
  in_r12 = unaff_r5;
  uVar30 = CONCAT44(puVar21,(uint)piVar13 & (uint)piVar8);
  if (piVar23 != (int *)0x0) goto LAB_0c91acfe;
  goto LAB_0c91a3a2;
LAB_0c91ad3a:
  uVar30 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar7 = piRam0000001b;
  uVar16 = uRam00000017;
  iVar9 = iRam00000013;
  if (cVar26 != '\0') {
    do {
      uVar2 = CONCAT44(piVar23,piVar24);
      piVar13 = (int *)((ulonglong)uVar30 >> 0x20);
      unaff_r5 = in_r12;
      if (*(int *)(*unaff_r11 + (int)piVar24 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar23;
        *piVar23 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar23;
        uVar2 = uVar30;
      }
      do {
        piVar23 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
        in_r12 = unaff_r5;
        uVar30 = uVar2;
        if (piVar23 == (int *)0x0) goto LAB_0c91a3a2;
LAB_0c91acfe:
        piVar24 = (int *)(piVar23[1] & (uint)piVar8);
        uVar2 = CONCAT44(piVar23,piVar24);
        unaff_r5 = in_r12;
      } while (piVar24 == (int *)uVar30);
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
    uVar22 = piVar7[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      uVar22 = uVar22 & uVar16 - 1;
    }
    else if (uVar16 <= uVar22) {
      uVar22 = uVar22 - uVar16 * (uVar22 / uVar16);
    }
    *(int ***)(iVar9 + uVar22 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar22 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar22 = uVar22 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar22) {
        uVar22 = uVar22 - uRam00000017 * (uVar22 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar22 * 4) = 0x1b;
    }
  }
  piStack_10 = piVar13;
  piStack_c = unaff_r5;
  if (piVar7 == (int *)0x0) goto LAB_0c91adec;
  piVar23 = (int *)*piVar7;
  if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c91add4;
LAB_0c91adbc:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar23;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c91adec:
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,uVar16 << 2);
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
}


