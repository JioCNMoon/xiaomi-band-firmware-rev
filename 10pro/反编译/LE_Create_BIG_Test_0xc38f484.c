// LE_Create_BIG_Test @ 0xc38f484  (FUN_0c3a2658)

undefined4 * LE_Create_BIG_Test(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint *puVar23;
  uint *puVar24;
  undefined8 uVar25;
  undefined1 *puVar26;
  undefined1 auStack_548 [256];
  undefined1 auStack_448 [256];
  undefined1 auStack_348 [256];
  undefined1 auStack_248 [516];
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_18 [4];
  
  iVar17 = param_1 + 0x30;
  FUN_0c366bd4(iVar17);
  func_0x0c110524(*(undefined4 *)(param_1 + 0x34),extraout_r1,0,0);
  if (*(ushort *)(param_1 + 0x96) < 0x11) {
    puVar3 = (undefined4 *)func_0x0c36741c(iVar17,param_1 + 0x98);
    if (puVar3 == (undefined4 *)(uint)*(ushort *)(param_1 + 0x96)) {
      return puVar3;
    }
    puVar3 = (undefined4 *)func_0x0c130d20(3,0x2cb76170,0x2cb71b50,0x2cc03adc);
    return puVar3;
  }
  iVar10 = 0;
  func_0x0c124180(0x2cb76110,0xce);
  iVar4 = (iVar10 + -0xdc) - iVar17;
  iRam00000014 = iVar4;
  *(int *)(iVar10 + -0xcc) = iVar4;
  uStack_3c = 0;
  iStack_44 = param_1;
  iStack_40 = iVar17;
  puStack_38 = auStack_18;
  if (*(char *)(*(int *)(iVar4 + 0x118) + 8) != '\0') {
    FUN_0c366bd4(iVar4 + 0x68);
    func_0x0c110524(*(undefined4 *)(iVar4 + 0x6c),0,0,0,0);
    func_0x0c36741c(iVar4 + 0x68,iVar4 + 0x61c,0xc);
  }
  func_0x0c366f1c(iVar4 + 8);
  func_0x0c366f1c(iVar4 + 0x30);
  if ((*(char *)(*(int *)(iVar4 + 0x118) + 8) != '\0') &&
     (func_0x0c366f1c(iVar4 + 0x4c), *(char *)(*(int *)(iVar4 + 0x118) + 8) != '\0')) {
    func_0x0c366f1c(iVar4 + 0x68);
  }
  puVar14 = *(undefined1 **)(iVar4 + 0xd0);
  uVar11 = *(undefined4 *)(iVar4 + 200);
  iVar17 = *(int *)(iVar4 + 0xcc);
  func_0x0c130d20(6,0x2cb763ac,0x2cb71b50,0x2cc03adc,*(undefined4 *)(iVar4 + 0x65c),uVar11,iVar17,
                  puVar14,*(undefined4 *)(iVar4 + 0xd4));
  iVar10 = *extraout_r1_00;
  if ((uint)(extraout_r1_00[2] - iVar10) < 0x19) {
    iVar15 = extraout_r1_00[1];
    iVar5 = func_0x0c689664(0x24);
    puVar20 = (uint *)*extraout_r1_00;
    puVar24 = (uint *)extraout_r1_00[1];
    puVar21 = (uint *)((iVar15 - iVar10) + iVar5);
    puVar18 = puVar21;
    puVar19 = puVar24;
    if (puVar24 == puVar20) {
      *extraout_r1_00 = (int)puVar21;
      extraout_r1_00[1] = (int)puVar21;
      iVar10 = extraout_r1_00[2];
      extraout_r1_00[2] = iVar5 + 0x24;
LAB_0c38fbbe:
      if (puVar20 == (uint *)0x0) goto LAB_0c38f5e0;
    }
    else {
      do {
        puVar23 = puVar19 + -3;
        uVar6 = *puVar23;
        uVar9 = puVar19[-2];
        uVar12 = puVar19[-1];
        puVar19[-3] = 0;
        puVar18[-3] = uVar6;
        puVar18[-2] = uVar9;
        puVar18[-1] = uVar12;
        puVar19[-2] = 0;
        puVar19[-1] = 0;
        puVar18 = puVar18 + -3;
        puVar19 = puVar23;
      } while (puVar20 != puVar23);
      iVar15 = -0xc - (int)puVar20;
      puVar20 = (uint *)*extraout_r1_00;
      puVar18 = (uint *)extraout_r1_00[1];
      iVar10 = extraout_r1_00[2];
      *extraout_r1_00 =
           (int)(puVar21 +
                ((((uint)((int)puVar24 + iVar15) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      extraout_r1_00[2] = iVar5 + 0x24;
      extraout_r1_00[1] = (int)puVar21;
      if (puVar18 == puVar20) goto LAB_0c38fbbe;
      do {
        while (puVar19 = puVar18 + -3, (int)((uint)(byte)*puVar19 << 0x1f) < 0) {
          func_0x0c688864(puVar18[-1],*puVar19 & 0xfffffffe);
          puVar18 = puVar19;
          if (puVar19 == puVar20) {
            func_0x0c688864(puVar20,iVar10 - (int)puVar20);
            goto LAB_0c38f5e0;
          }
        }
        puVar18 = puVar19;
      } while (puVar19 != puVar20);
    }
    func_0x0c688864(puVar20,iVar10 - (int)puVar20);
  }
LAB_0c38f5e0:
  puVar26 = auStack_448;
  func_0x0c4c8980(puVar26,0,0x400);
  iVar10 = iVar4 + 0x11c;
  func_0x0c5fcf04(*(undefined4 *)(iVar4 + 0x118),puVar26);
  iVar5 = func_0x0c1112e8(iVar10,puVar26);
  if (iVar5 == 0) {
    func_0x0c130d20(6,0x2cb76410,0x2cb71b50,0x2cc03adc,puVar26);
    puVar18 = (uint *)extraout_r1_00[1];
    iVar10 = iVar17;
    if (puVar18 < (uint *)extraout_r1_00[2]) {
      if (puVar18 != (uint *)0x0) {
        uVar6 = func_0x0c4c85b0(puVar26);
        if (uVar6 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)(uVar6 << 1);
          if (uVar6 != 0) goto LAB_0c38fcc8;
        }
        else {
          uVar9 = uVar6 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)func_0x0c689664(uVar9);
          puVar18[1] = uVar6;
          puVar18[2] = (uint)puVar16;
          *puVar18 = uVar9 | 1;
LAB_0c38fcc8:
          puVar16 = (undefined1 *)func_0x0c4c7d80(puVar16,puVar26,uVar6);
        }
        puVar16[uVar6] = 0;
        iVar10 = iVar17;
      }
      puVar26 = puVar14;
      extraout_r1_00[1] = (int)(puVar18 + 3);
    }
    else {
      iVar5 = (int)puVar18 - *extraout_r1_00;
      uVar6 = (iVar5 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar6) goto LAB_0c38fd86;
      uVar9 = extraout_r1_00[2] - *extraout_r1_00;
      iVar15 = (int)uVar9 >> 2;
      if (uVar9 < 0x7fffffed) {
        if ((uint)(iVar15 * 0x55555556) < uVar6) {
          iVar15 = iVar5 + 0xc;
          goto LAB_0c38f87e;
        }
        if (iVar15 * 0x55555556 != 0) {
          iVar15 = iVar15 << 3;
          goto LAB_0c38f87e;
        }
        iVar7 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -4;
LAB_0c38f87e:
        iVar7 = func_0x0c689664(iVar15);
        iVar15 = iVar15 + iVar7;
        iVar10 = iVar17;
      }
      puVar18 = (uint *)(iVar7 + iVar5);
      if (puVar18 != (uint *)0x0) {
        uVar6 = func_0x0c4c85b0(puVar26);
        if (uVar6 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)(uVar6 << 1);
          if (uVar6 != 0) goto LAB_0c38fcf0;
        }
        else {
          uVar9 = uVar6 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)func_0x0c689664(uVar9);
          puVar18[1] = uVar6;
          puVar18[2] = (uint)puVar16;
          *puVar18 = uVar9 | 1;
LAB_0c38fcf0:
          puVar16 = (undefined1 *)func_0x0c4c8db0(puVar16,puVar26,uVar6);
        }
        puVar16[uVar6] = 0;
      }
      puVar26 = puVar14;
      puVar21 = (uint *)*extraout_r1_00;
      puVar24 = (uint *)extraout_r1_00[1];
      puVar19 = puVar18;
      puVar20 = puVar24;
      if (puVar24 == puVar21) {
        iVar17 = extraout_r1_00[2];
        extraout_r1_00[1] = (int)(puVar18 + 3);
        extraout_r1_00[2] = iVar15;
        *extraout_r1_00 = (int)puVar18;
LAB_0c38fd1c:
        if (puVar21 == (uint *)0x0) goto LAB_0c38f634;
      }
      else {
        do {
          puVar23 = puVar20 + -3;
          uVar6 = *puVar23;
          uVar9 = puVar20[-2];
          uVar12 = puVar20[-1];
          puVar20[-3] = 0;
          puVar19[-3] = uVar6;
          puVar19[-2] = uVar9;
          puVar19[-1] = uVar12;
          puVar20[-2] = 0;
          puVar20[-1] = 0;
          puVar19 = puVar19 + -3;
          puVar20 = puVar23;
        } while (puVar21 != puVar23);
        iVar5 = -0xc - (int)puVar21;
        puVar21 = (uint *)*extraout_r1_00;
        puVar19 = (uint *)extraout_r1_00[1];
        iVar17 = extraout_r1_00[2];
        *extraout_r1_00 =
             (int)(puVar18 +
                  ((((uint)((int)puVar24 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        extraout_r1_00[2] = iVar15;
        extraout_r1_00[1] = (int)(puVar18 + 3);
        if (puVar21 == puVar19) goto LAB_0c38fd1c;
        do {
          while (puVar18 = puVar19 + -3, (int)((uint)(byte)*puVar18 << 0x1f) < 0) {
            func_0x0c688864(puVar19[-1],*puVar18 & 0xfffffffe);
            puVar19 = puVar18;
            if (puVar18 == puVar21) goto LAB_0c38f930;
          }
          puVar19 = puVar18;
        } while (puVar18 != puVar21);
      }
LAB_0c38f930:
      func_0x0c688864(puVar21,iVar17 - (int)puVar21);
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar22 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar11 = func_0x0c1306fc(*puVar3);
    func_0x0c130d20(3,0x2cb763e8,0x2cb71b50,0x2cc03adc,uVar22,uVar11,iVar10,puVar26);
  }
LAB_0c38f634:
  iVar17 = iVar4 + 0x21c;
  puVar14 = auStack_348;
  iVar5 = func_0x0c1112e8(iVar17,puVar14);
  if (iVar5 == 0) {
    func_0x0c130d20(6,0x2cb76458,0x2cb71b50,0x2cc03adc,puVar14,uVar11,iVar10,puVar26);
    puVar18 = (uint *)extraout_r1_00[1];
    iVar17 = iVar10;
    if (puVar18 < (uint *)extraout_r1_00[2]) {
      if (puVar18 != (uint *)0x0) {
        uVar6 = func_0x0c4c85b0(puVar14);
        if (uVar6 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)(uVar6 << 1);
          if (uVar6 != 0) goto LAB_0c38fca0;
        }
        else {
          uVar9 = uVar6 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)func_0x0c689664(uVar9);
          puVar18[1] = uVar6;
          puVar18[2] = (uint)puVar16;
          *puVar18 = uVar9 | 1;
LAB_0c38fca0:
          puVar16 = (undefined1 *)func_0x0c4c7d80(puVar16,puVar14,uVar6);
        }
        puVar16[uVar6] = 0;
        iVar17 = iVar10;
      }
      puVar14 = puVar26;
      extraout_r1_00[1] = (int)(puVar18 + 3);
    }
    else {
      iVar5 = (int)puVar18 - *extraout_r1_00;
      uVar6 = (iVar5 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar6) goto LAB_0c38fd86;
      uVar9 = extraout_r1_00[2] - *extraout_r1_00;
      iVar15 = (int)uVar9 >> 2;
      if (uVar9 < 0x7fffffed) {
        if ((uint)(iVar15 * 0x55555556) < uVar6) {
          iVar15 = iVar5 + 0xc;
          goto LAB_0c38f742;
        }
        if (iVar15 * 0x55555556 != 0) {
          iVar15 = iVar15 << 3;
          goto LAB_0c38f742;
        }
        iVar7 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -4;
LAB_0c38f742:
        iVar7 = func_0x0c689664(iVar15);
        iVar15 = iVar15 + iVar7;
        iVar17 = iVar10;
      }
      puVar18 = (uint *)(iVar7 + iVar5);
      if (puVar18 != (uint *)0x0) {
        uVar6 = func_0x0c4c85b0(puVar14);
        if (uVar6 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)(uVar6 << 1);
          if (uVar6 != 0) goto LAB_0c38fc78;
        }
        else {
          uVar9 = uVar6 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)func_0x0c689664(uVar9);
          puVar18[1] = uVar6;
          puVar18[2] = (uint)puVar16;
          *puVar18 = uVar9 | 1;
LAB_0c38fc78:
          puVar16 = (undefined1 *)func_0x0c4c8db0(puVar16,puVar14,uVar6);
        }
        puVar16[uVar6] = 0;
      }
      puVar14 = puVar26;
      puVar21 = (uint *)*extraout_r1_00;
      puVar24 = (uint *)extraout_r1_00[1];
      puVar19 = puVar18;
      puVar20 = puVar24;
      if (puVar24 == puVar21) {
        iVar10 = extraout_r1_00[2];
        extraout_r1_00[1] = (int)(puVar18 + 3);
        extraout_r1_00[2] = iVar15;
        *extraout_r1_00 = (int)puVar18;
LAB_0c38fd08:
        if (puVar21 == (uint *)0x0) goto LAB_0c38f670;
      }
      else {
        do {
          puVar23 = puVar20 + -3;
          uVar6 = *puVar23;
          uVar9 = puVar20[-2];
          uVar12 = puVar20[-1];
          puVar20[-3] = 0;
          puVar19[-3] = uVar6;
          puVar19[-2] = uVar9;
          puVar19[-1] = uVar12;
          puVar20[-2] = 0;
          puVar20[-1] = 0;
          puVar19 = puVar19 + -3;
          puVar20 = puVar23;
        } while (puVar21 != puVar23);
        iVar5 = -0xc - (int)puVar21;
        puVar21 = (uint *)*extraout_r1_00;
        puVar19 = (uint *)extraout_r1_00[1];
        iVar10 = extraout_r1_00[2];
        *extraout_r1_00 =
             (int)(puVar18 +
                  ((((uint)((int)puVar24 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        extraout_r1_00[2] = iVar15;
        extraout_r1_00[1] = (int)(puVar18 + 3);
        if (puVar19 == puVar21) goto LAB_0c38fd08;
        do {
          while (puVar18 = puVar19 + -3, (int)((uint)(byte)*puVar18 << 0x1f) < 0) {
            func_0x0c688864(puVar19[-1],*puVar18 & 0xfffffffe);
            puVar19 = puVar18;
            if (puVar18 == puVar21) goto LAB_0c38f7f4;
          }
          puVar19 = puVar18;
        } while (puVar18 != puVar21);
      }
LAB_0c38f7f4:
      func_0x0c688864(puVar21,iVar10 - (int)puVar21);
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar22 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar11 = func_0x0c1306fc(*puVar3);
    func_0x0c130d20(3,0x2cb76430,0x2cb71b50,0x2cc03adc,uVar22,uVar11,iVar17,puVar14);
  }
LAB_0c38f670:
  if (*(char *)(*(int *)(iVar4 + 0x118) + 8) == '\0') goto LAB_0c38f6b4;
  iVar10 = func_0x0c1112e8(iVar4 + 0x31c,auStack_248);
  if (iVar10 != 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar22 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar11 = func_0x0c1306fc(*puVar3);
    func_0x0c130d20(3,0x2cb76478,0x2cb71b50,0x2cc03adc,uVar22,uVar11,iVar4 + 0x31c,auStack_248);
    goto LAB_0c38f6b4;
  }
  func_0x0c130d20(6,0x2cb764a4,0x2cb71b50,0x2cc03adc,auStack_248,uVar11,iVar17,puVar14);
  puVar18 = (uint *)extraout_r1_00[1];
  if (puVar18 < (uint *)extraout_r1_00[2]) {
    if (puVar18 != (uint *)0x0) {
      uVar6 = func_0x0c4c85b0(auStack_248);
      if (uVar6 < 0xb) {
        puVar14 = (undefined1 *)((int)puVar18 + 1);
        *(char *)puVar18 = (char)(uVar6 << 1);
        if (uVar6 != 0) goto LAB_0c38fc3c;
      }
      else {
        uVar9 = uVar6 + 0x10 & 0xfffffff0;
        puVar14 = (undefined1 *)func_0x0c689664(uVar9);
        puVar18[1] = uVar6;
        puVar18[2] = (uint)puVar14;
        *puVar18 = uVar9 | 1;
LAB_0c38fc3c:
        puVar14 = (undefined1 *)func_0x0c4c7d80(puVar14,auStack_248,uVar6);
      }
      puVar14[uVar6] = 0;
    }
    extraout_r1_00[1] = (int)(puVar18 + 3);
    goto LAB_0c38f6b4;
  }
  iVar17 = (int)puVar18 - *extraout_r1_00;
  uVar6 = (iVar17 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar6) {
LAB_0c38fd86:
    uVar25 = func_0x0c12bcb8();
    puVar3 = (undefined4 *)uVar25;
    *puVar3 = 0x2cd12224;
    *(undefined2 *)(puVar3 + 1) = 0;
    func_0x0c366d84(puVar3 + 2,0x400,0x2010a784);
    puVar3[2] = 0x2cd1148c;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[8] = 0;
    puVar3[0xb] = 0;
    func_0x0c366d84(puVar3 + 0xc,0x100,0x2010a784);
    puVar3[0xc] = 0x2cd11464;
    puVar3[0x12] = 0;
    func_0x0c366d84(puVar3 + 0x13,0x400,0x2010a784);
    puVar3[0x13] = 0x2cd11464;
    puVar3[0x19] = 0;
    func_0x0c366d84(puVar3 + 0x1a,0x400,0x2010a784);
    uVar2 = uRam2cd122e4;
    uVar1 = uRam2cd122e0;
    uVar22 = uRam2cd122dc;
    uVar11 = uRam2cd122d8;
    puVar3[0x1a] = 0x2cd11464;
    puVar3[0x20] = 0;
    puVar3[0x21] = uVar11;
    puVar3[0x22] = uVar22;
    puVar3[0x23] = uVar1;
    puVar3[0x24] = uVar2;
    uVar13 = (undefined2)uRam2cd122e8;
    *(undefined2 *)(puVar3 + 0x25) = (undefined2)uRam2cd122e8;
    *(undefined2 *)((int)puVar3 + 0xa6) = uVar13;
    uVar1 = uRam2cd122e4;
    uVar22 = uRam2cd122e0;
    uVar11 = uRam2cd122dc;
    *(undefined4 *)((int)puVar3 + 0x96) = uRam2cd122d8;
    *(undefined4 *)((int)puVar3 + 0x9a) = uVar11;
    *(undefined4 *)((int)puVar3 + 0x9e) = uVar22;
    *(undefined4 *)((int)puVar3 + 0xa2) = uVar1;
    uVar1 = uRam2cd122e4;
    uVar22 = uRam2cd122e0;
    uVar11 = uRam2cd122dc;
    puVar3[0x2a] = uRam2cd122d8;
    puVar3[0x2b] = uVar11;
    puVar3[0x2c] = uVar22;
    puVar3[0x2d] = uVar1;
    *(undefined2 *)(puVar3 + 0x2e) = uVar13;
    puVar3[0x31] = (int)puVar3 + 0xaa;
    puVar3[0x32] = 0;
    puVar3[0x2f] = (int)puVar3 + 0x86;
    puVar3[0x30] = puVar3 + 0x26;
    puVar3[0x33] = 0;
    puVar3[0x34] = 0;
    puVar3[0x35] = 0;
    func_0x0c4c8980(puVar3 + 0x36,0,0x40);
    puVar3[0x46] = puVar3 + 0x39;
    func_0x0c4c8980(puVar3 + 0x47,0,0x400);
    func_0x0c4c8980(puVar3 + 0x147,0,0x100);
    puVar3[0x189] = 0;
    puVar3[0x196] = (int)((ulonglong)uVar25 >> 0x20);
    *(undefined2 *)(puVar3 + 0x189) = 0x108;
    puVar3[0x187] = 0;
    puVar3[0x188] = 0;
    puVar3[0x18a] = 0;
    puVar3[0x18b] = 0;
    puVar3[0x18c] = 0;
    puVar3[0x18d] = 0;
    puVar3[0x18e] = 0;
    puVar3[399] = 0;
    puVar3[400] = 0;
    puVar3[0x192] = 0;
    puVar3[0x193] = 0;
    puVar3[0x194] = 0;
    puVar3[0x195] = 0;
    puVar3[0x197] = uVar6;
    puVar3[0x198] = 0;
    puVar3[0x199] = 0;
    puVar3[0x19a] = 0;
    puVar3[0x19f] = 0x7f0020;
    puVar3[0x19b] = 0;
    *(undefined1 *)(puVar3 + 0x19c) = 0;
    puVar3[0x19d] = 0;
    puVar3[0x19e] = 0;
    *(undefined1 *)(puVar3 + 0x1a0) = 0;
    puVar3[0x1a2] = 0;
    puVar3[0x1a3] = 0;
    func_0x0c4c8980(puVar3 + 0x1a4,0,0x80);
    puVar3[0x1c4] = 0;
    puVar3[0x1c5] = 0;
    func_0x0c4c8980(puVar3 + 0x1c6,0,0x1f);
    if (uVar6 == 0xd0) {
      uVar13 = 3;
    }
    else {
      uVar13 = 2;
    }
    *(undefined4 *)((int)puVar3 + 0x74b) = 0;
    *(undefined4 *)((int)puVar3 + 0x737) = 0;
    *(undefined4 *)((int)puVar3 + 0x73b) = 0;
    *(undefined4 *)((int)puVar3 + 0x73f) = 0;
    *(undefined4 *)((int)puVar3 + 0x743) = 0;
    *(undefined4 *)((int)puVar3 + 0x747) = 0;
    *(undefined4 *)((int)puVar3 + 0x74e) = 0;
    *(undefined1 *)((int)puVar3 + 0xaa) = 0;
    *(undefined2 *)(puVar3 + 0x2a) = uVar13;
    return puVar3;
  }
  uVar9 = extraout_r1_00[2] - *extraout_r1_00;
  iVar10 = (int)uVar9 >> 2;
  if (uVar9 < 0x7fffffed) {
    if ((uint)(iVar10 * 0x55555556) < uVar6) {
      iVar10 = iVar17 + 0xc;
      goto LAB_0c38fc18;
    }
    if (iVar10 * 0x55555556 != 0) {
      iVar10 = iVar10 << 3;
      goto LAB_0c38fc18;
    }
    iVar5 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = -4;
LAB_0c38fc18:
    iVar5 = func_0x0c689664(iVar10);
    iVar10 = iVar10 + iVar5;
  }
  puVar18 = (uint *)(iVar5 + iVar17);
  if (puVar18 != (uint *)0x0) {
    uVar6 = func_0x0c4c85b0(auStack_248);
    if (uVar6 < 0xb) {
      puVar14 = (undefined1 *)((int)puVar18 + 1);
      *(char *)puVar18 = (char)(uVar6 << 1);
      if (uVar6 != 0) goto LAB_0c38fd46;
    }
    else {
      uVar9 = uVar6 + 0x10 & 0xfffffff0;
      puVar14 = (undefined1 *)func_0x0c689664(uVar9);
      puVar18[1] = uVar6;
      puVar18[2] = (uint)puVar14;
      *puVar18 = uVar9 | 1;
LAB_0c38fd46:
      puVar14 = (undefined1 *)func_0x0c4c8db0(puVar14,auStack_248,uVar6);
    }
    puVar14[uVar6] = 0;
  }
  puVar21 = (uint *)*extraout_r1_00;
  puVar24 = (uint *)extraout_r1_00[1];
  puVar19 = puVar18;
  puVar20 = puVar24;
  if (puVar24 == puVar21) {
    iVar17 = extraout_r1_00[2];
    extraout_r1_00[1] = (int)(puVar18 + 3);
    extraout_r1_00[2] = iVar10;
    *extraout_r1_00 = (int)puVar18;
LAB_0c38fd72:
    if (puVar21 == (uint *)0x0) goto LAB_0c38f6b4;
  }
  else {
    do {
      puVar23 = puVar20 + -3;
      uVar6 = *puVar23;
      uVar9 = puVar20[-2];
      uVar12 = puVar20[-1];
      puVar20[-3] = 0;
      puVar19[-3] = uVar6;
      puVar19[-2] = uVar9;
      puVar19[-1] = uVar12;
      puVar20[-2] = 0;
      puVar20[-1] = 0;
      puVar19 = puVar19 + -3;
      puVar20 = puVar23;
    } while (puVar21 != puVar23);
    iVar5 = -0xc - (int)puVar21;
    puVar21 = (uint *)*extraout_r1_00;
    puVar19 = (uint *)extraout_r1_00[1];
    iVar17 = extraout_r1_00[2];
    *extraout_r1_00 =
         (int)(puVar18 + ((((uint)((int)puVar24 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
    ;
    extraout_r1_00[2] = iVar10;
    extraout_r1_00[1] = (int)(puVar18 + 3);
    if (puVar21 == puVar19) goto LAB_0c38fd72;
    do {
      while (puVar18 = puVar19 + -3, (int)((uint)(byte)*puVar18 << 0x1f) < 0) {
        func_0x0c688864(puVar19[-1],*puVar18 & 0xfffffffe);
        puVar19 = puVar18;
        if (puVar18 == puVar21) goto LAB_0c38fa6e;
      }
      puVar19 = puVar18;
    } while (puVar18 != puVar21);
  }
LAB_0c38fa6e:
  func_0x0c688864(puVar21,iVar17 - (int)puVar21);
LAB_0c38f6b4:
  puVar3 = (undefined4 *)(iVar4 + 0xd8);
  func_0x0c4c8980(auStack_548,0,0x100);
  func_0x0c6015bc(puVar3,auStack_548);
  if (*(char *)(*(int *)(iVar4 + 0x118) + 8) != '\0') {
    iVar17 = func_0x0c1112e8(iVar4 + 0x51c,auStack_548);
    if (iVar17 == 0) {
      func_0x0c130d20(6,0x2cb764f4,0x2cb71b50,0x2cc03adc,auStack_548);
    }
    else {
      puVar8 = (undefined4 *)func_0x0c1245bc();
      uVar22 = *puVar8;
      puVar8 = (undefined4 *)func_0x0c1245bc();
      uVar11 = func_0x0c1306fc(*puVar8);
      func_0x0c130d20(3,0x2cb764c4,0x2cb71b50,0x2cc03adc,uVar22,uVar11,iVar4 + 0x51c,auStack_548);
    }
  }
  func_0x0c601a4c(puVar3);
  return puVar3;
}


