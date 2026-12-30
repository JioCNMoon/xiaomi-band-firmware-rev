// FUN_0c38f4f0 @ 0xc38f4f0  (thumb)

undefined4 * FUN_0c38f4f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  uint *puVar22;
  uint *puVar23;
  undefined8 uVar24;
  undefined1 *puVar25;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  if (*(char *)(*(int *)(param_1 + 0x118) + 8) != '\0') {
    FUN_0c366bd4(param_1 + 0x68);
    FUN_0c110524(*(undefined4 *)(param_1 + 0x6c),0,0,0,0);
    FUN_0c36741c(param_1 + 0x68,param_1 + 0x61c,0xc);
  }
  FUN_0c366f1c(param_1 + 8);
  FUN_0c366f1c(param_1 + 0x30);
  if ((*(char *)(*(int *)(param_1 + 0x118) + 8) != '\0') &&
     (FUN_0c366f1c(param_1 + 0x4c), *(char *)(*(int *)(param_1 + 0x118) + 8) != '\0')) {
    FUN_0c366f1c(param_1 + 0x68);
  }
  puVar14 = *(undefined1 **)(param_1 + 0xd0);
  uVar10 = *(undefined4 *)(param_1 + 200);
  iVar3 = *(int *)(param_1 + 0xcc);
  FUN_0c130d20(6,0x2cb763ac,0x2cb71b50,0x2cc03adc,*(undefined4 *)(param_1 + 0x65c),uVar10,iVar3,
               puVar14,*(undefined4 *)(param_1 + 0xd4));
  iVar11 = *param_2;
  if ((uint)(param_2[2] - iVar11) < 0x19) {
    iVar15 = param_2[1];
    iVar4 = FUN_0c689664(0x24);
    puVar19 = (uint *)*param_2;
    puVar23 = (uint *)param_2[1];
    puVar20 = (uint *)((iVar15 - iVar11) + iVar4);
    puVar17 = puVar20;
    puVar18 = puVar23;
    if (puVar23 == puVar19) {
      *param_2 = (int)puVar20;
      param_2[1] = (int)puVar20;
      iVar11 = param_2[2];
      param_2[2] = iVar4 + 0x24;
LAB_0c38fbbe:
      if (puVar19 == (uint *)0x0) goto LAB_0c38f5e0;
    }
    else {
      do {
        puVar22 = puVar18 + -3;
        uVar5 = *puVar22;
        uVar9 = puVar18[-2];
        uVar12 = puVar18[-1];
        puVar18[-3] = 0;
        puVar17[-3] = uVar5;
        puVar17[-2] = uVar9;
        puVar17[-1] = uVar12;
        puVar18[-2] = 0;
        puVar18[-1] = 0;
        puVar17 = puVar17 + -3;
        puVar18 = puVar22;
      } while (puVar19 != puVar22);
      iVar15 = -0xc - (int)puVar19;
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      iVar11 = param_2[2];
      *param_2 = (int)(puVar20 +
                      ((((uint)((int)puVar23 + iVar15) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[2] = iVar4 + 0x24;
      param_2[1] = (int)puVar20;
      if (puVar17 == puVar19) goto LAB_0c38fbbe;
      do {
        while (puVar18 = puVar17 + -3, (int)((uint)(byte)*puVar18 << 0x1f) < 0) {
          FUN_0c688864(puVar17[-1],*puVar18 & 0xfffffffe);
          puVar17 = puVar18;
          if (puVar18 == puVar19) {
            FUN_0c688864(puVar19,iVar11 - (int)puVar19);
            goto LAB_0c38f5e0;
          }
        }
        puVar17 = puVar18;
      } while (puVar18 != puVar19);
    }
    FUN_0c688864(puVar19,iVar11 - (int)puVar19);
  }
LAB_0c38f5e0:
  puVar25 = auStack_428;
  func_0x0c4c8980(puVar25,0,0x400);
  iVar11 = param_1 + 0x11c;
  FUN_0c5fcf04(*(undefined4 *)(param_1 + 0x118),puVar25);
  iVar4 = FUN_0c1112e8(iVar11,puVar25);
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cb76410,0x2cb71b50,0x2cc03adc,puVar25);
    puVar17 = (uint *)param_2[1];
    iVar11 = iVar3;
    if (puVar17 < (uint *)param_2[2]) {
      if (puVar17 != (uint *)0x0) {
        uVar5 = func_0x0c4c85b0(puVar25);
        if (uVar5 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar17 + 1);
          *(char *)puVar17 = (char)(uVar5 << 1);
          if (uVar5 != 0) goto LAB_0c38fcc8;
        }
        else {
          uVar9 = uVar5 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c689664(uVar9);
          puVar17[1] = uVar5;
          puVar17[2] = (uint)puVar16;
          *puVar17 = uVar9 | 1;
LAB_0c38fcc8:
          puVar16 = (undefined1 *)func_0x0c4c7d80(puVar16,puVar25,uVar5);
        }
        puVar16[uVar5] = 0;
        iVar11 = iVar3;
      }
      puVar25 = puVar14;
      param_2[1] = (int)(puVar17 + 3);
    }
    else {
      iVar4 = (int)puVar17 - *param_2;
      uVar5 = (iVar4 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) goto LAB_0c38fd86;
      uVar9 = param_2[2] - *param_2;
      iVar15 = (int)uVar9 >> 2;
      if (uVar9 < 0x7fffffed) {
        if ((uint)(iVar15 * 0x55555556) < uVar5) {
          iVar15 = iVar4 + 0xc;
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
        iVar7 = FUN_0c689664(iVar15);
        iVar15 = iVar15 + iVar7;
        iVar11 = iVar3;
      }
      puVar17 = (uint *)(iVar7 + iVar4);
      if (puVar17 != (uint *)0x0) {
        uVar5 = func_0x0c4c85b0(puVar25);
        if (uVar5 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar17 + 1);
          *(char *)puVar17 = (char)(uVar5 << 1);
          if (uVar5 != 0) goto LAB_0c38fcf0;
        }
        else {
          uVar9 = uVar5 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c689664(uVar9);
          puVar17[1] = uVar5;
          puVar17[2] = (uint)puVar16;
          *puVar17 = uVar9 | 1;
LAB_0c38fcf0:
          puVar16 = (undefined1 *)func_0x0c4c8db0(puVar16,puVar25,uVar5);
        }
        puVar16[uVar5] = 0;
      }
      puVar25 = puVar14;
      puVar20 = (uint *)*param_2;
      puVar23 = (uint *)param_2[1];
      puVar18 = puVar17;
      puVar19 = puVar23;
      if (puVar23 == puVar20) {
        iVar3 = param_2[2];
        param_2[1] = (int)(puVar17 + 3);
        param_2[2] = iVar15;
        *param_2 = (int)puVar17;
LAB_0c38fd1c:
        if (puVar20 == (uint *)0x0) goto LAB_0c38f634;
      }
      else {
        do {
          puVar22 = puVar19 + -3;
          uVar5 = *puVar22;
          uVar9 = puVar19[-2];
          uVar12 = puVar19[-1];
          puVar19[-3] = 0;
          puVar18[-3] = uVar5;
          puVar18[-2] = uVar9;
          puVar18[-1] = uVar12;
          puVar19[-2] = 0;
          puVar19[-1] = 0;
          puVar18 = puVar18 + -3;
          puVar19 = puVar22;
        } while (puVar20 != puVar22);
        iVar4 = -0xc - (int)puVar20;
        puVar20 = (uint *)*param_2;
        puVar18 = (uint *)param_2[1];
        iVar3 = param_2[2];
        *param_2 = (int)(puVar17 +
                        ((((uint)((int)puVar23 + iVar4) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[2] = iVar15;
        param_2[1] = (int)(puVar17 + 3);
        if (puVar20 == puVar18) goto LAB_0c38fd1c;
        do {
          while (puVar17 = puVar18 + -3, (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
            FUN_0c688864(puVar18[-1],*puVar17 & 0xfffffffe);
            puVar18 = puVar17;
            if (puVar17 == puVar20) goto LAB_0c38f930;
          }
          puVar18 = puVar17;
        } while (puVar17 != puVar20);
      }
LAB_0c38f930:
      FUN_0c688864(puVar20,iVar3 - (int)puVar20);
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar21 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar10 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb763e8,0x2cb71b50,0x2cc03adc,uVar21,uVar10,iVar11,puVar25);
  }
LAB_0c38f634:
  iVar3 = param_1 + 0x21c;
  puVar14 = auStack_328;
  iVar4 = FUN_0c1112e8(iVar3,puVar14);
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cb76458,0x2cb71b50,0x2cc03adc,puVar14,uVar10,iVar11,puVar25);
    puVar17 = (uint *)param_2[1];
    iVar3 = iVar11;
    if (puVar17 < (uint *)param_2[2]) {
      if (puVar17 != (uint *)0x0) {
        uVar5 = func_0x0c4c85b0(puVar14);
        if (uVar5 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar17 + 1);
          *(char *)puVar17 = (char)(uVar5 << 1);
          if (uVar5 != 0) goto LAB_0c38fca0;
        }
        else {
          uVar9 = uVar5 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c689664(uVar9);
          puVar17[1] = uVar5;
          puVar17[2] = (uint)puVar16;
          *puVar17 = uVar9 | 1;
LAB_0c38fca0:
          puVar16 = (undefined1 *)func_0x0c4c7d80(puVar16,puVar14,uVar5);
        }
        puVar16[uVar5] = 0;
        iVar3 = iVar11;
      }
      puVar14 = puVar25;
      param_2[1] = (int)(puVar17 + 3);
    }
    else {
      iVar4 = (int)puVar17 - *param_2;
      uVar5 = (iVar4 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) goto LAB_0c38fd86;
      uVar9 = param_2[2] - *param_2;
      iVar15 = (int)uVar9 >> 2;
      if (uVar9 < 0x7fffffed) {
        if ((uint)(iVar15 * 0x55555556) < uVar5) {
          iVar15 = iVar4 + 0xc;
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
        iVar7 = FUN_0c689664(iVar15);
        iVar15 = iVar15 + iVar7;
        iVar3 = iVar11;
      }
      puVar17 = (uint *)(iVar7 + iVar4);
      if (puVar17 != (uint *)0x0) {
        uVar5 = func_0x0c4c85b0(puVar14);
        if (uVar5 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar17 + 1);
          *(char *)puVar17 = (char)(uVar5 << 1);
          if (uVar5 != 0) goto LAB_0c38fc78;
        }
        else {
          uVar9 = uVar5 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c689664(uVar9);
          puVar17[1] = uVar5;
          puVar17[2] = (uint)puVar16;
          *puVar17 = uVar9 | 1;
LAB_0c38fc78:
          puVar16 = (undefined1 *)func_0x0c4c8db0(puVar16,puVar14,uVar5);
        }
        puVar16[uVar5] = 0;
      }
      puVar14 = puVar25;
      puVar20 = (uint *)*param_2;
      puVar23 = (uint *)param_2[1];
      puVar18 = puVar17;
      puVar19 = puVar23;
      if (puVar23 == puVar20) {
        iVar11 = param_2[2];
        param_2[1] = (int)(puVar17 + 3);
        param_2[2] = iVar15;
        *param_2 = (int)puVar17;
LAB_0c38fd08:
        if (puVar20 == (uint *)0x0) goto LAB_0c38f670;
      }
      else {
        do {
          puVar22 = puVar19 + -3;
          uVar5 = *puVar22;
          uVar9 = puVar19[-2];
          uVar12 = puVar19[-1];
          puVar19[-3] = 0;
          puVar18[-3] = uVar5;
          puVar18[-2] = uVar9;
          puVar18[-1] = uVar12;
          puVar19[-2] = 0;
          puVar19[-1] = 0;
          puVar18 = puVar18 + -3;
          puVar19 = puVar22;
        } while (puVar20 != puVar22);
        iVar4 = -0xc - (int)puVar20;
        puVar20 = (uint *)*param_2;
        puVar18 = (uint *)param_2[1];
        iVar11 = param_2[2];
        *param_2 = (int)(puVar17 +
                        ((((uint)((int)puVar23 + iVar4) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[2] = iVar15;
        param_2[1] = (int)(puVar17 + 3);
        if (puVar18 == puVar20) goto LAB_0c38fd08;
        do {
          while (puVar17 = puVar18 + -3, (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
            FUN_0c688864(puVar18[-1],*puVar17 & 0xfffffffe);
            puVar18 = puVar17;
            if (puVar17 == puVar20) goto LAB_0c38f7f4;
          }
          puVar18 = puVar17;
        } while (puVar17 != puVar20);
      }
LAB_0c38f7f4:
      FUN_0c688864(puVar20,iVar11 - (int)puVar20);
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar21 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar10 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb76430,0x2cb71b50,0x2cc03adc,uVar21,uVar10,iVar3,puVar14);
  }
LAB_0c38f670:
  if (*(char *)(*(int *)(param_1 + 0x118) + 8) == '\0') goto LAB_0c38f6b4;
  iVar11 = FUN_0c1112e8(param_1 + 0x31c,auStack_228);
  if (iVar11 != 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar21 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar10 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb76478,0x2cb71b50,0x2cc03adc,uVar21,uVar10,param_1 + 0x31c,auStack_228);
    goto LAB_0c38f6b4;
  }
  FUN_0c130d20(6,0x2cb764a4,0x2cb71b50,0x2cc03adc,auStack_228,uVar10,iVar3,puVar14);
  puVar17 = (uint *)param_2[1];
  if (puVar17 < (uint *)param_2[2]) {
    if (puVar17 != (uint *)0x0) {
      uVar5 = func_0x0c4c85b0(auStack_228);
      if (uVar5 < 0xb) {
        puVar14 = (undefined1 *)((int)puVar17 + 1);
        *(char *)puVar17 = (char)(uVar5 << 1);
        if (uVar5 != 0) goto LAB_0c38fc3c;
      }
      else {
        uVar9 = uVar5 + 0x10 & 0xfffffff0;
        puVar14 = (undefined1 *)FUN_0c689664(uVar9);
        puVar17[1] = uVar5;
        puVar17[2] = (uint)puVar14;
        *puVar17 = uVar9 | 1;
LAB_0c38fc3c:
        puVar14 = (undefined1 *)func_0x0c4c7d80(puVar14,auStack_228,uVar5);
      }
      puVar14[uVar5] = 0;
    }
    param_2[1] = (int)(puVar17 + 3);
    goto LAB_0c38f6b4;
  }
  iVar3 = (int)puVar17 - *param_2;
  uVar5 = (iVar3 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar5) {
LAB_0c38fd86:
    uVar24 = heapcheck();
    puVar6 = (undefined4 *)uVar24;
    *puVar6 = 0x2cd12224;
    *(undefined2 *)(puVar6 + 1) = 0;
    FUN_0c366d84(puVar6 + 2,0x400,0x2010a784);
    puVar6[2] = 0x2cd1148c;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[8] = 0;
    puVar6[0xb] = 0;
    FUN_0c366d84(puVar6 + 0xc,0x100,0x2010a784);
    puVar6[0xc] = 0x2cd11464;
    puVar6[0x12] = 0;
    FUN_0c366d84(puVar6 + 0x13,0x400,0x2010a784);
    puVar6[0x13] = 0x2cd11464;
    puVar6[0x19] = 0;
    FUN_0c366d84(puVar6 + 0x1a,0x400,0x2010a784);
    uVar2 = uRam2cd122e4;
    uVar1 = uRam2cd122e0;
    uVar21 = uRam2cd122dc;
    uVar10 = uRam2cd122d8;
    puVar6[0x1a] = 0x2cd11464;
    puVar6[0x20] = 0;
    puVar6[0x21] = uVar10;
    puVar6[0x22] = uVar21;
    puVar6[0x23] = uVar1;
    puVar6[0x24] = uVar2;
    uVar13 = (undefined2)uRam2cd122e8;
    *(undefined2 *)(puVar6 + 0x25) = (undefined2)uRam2cd122e8;
    *(undefined2 *)((int)puVar6 + 0xa6) = uVar13;
    uVar1 = uRam2cd122e4;
    uVar21 = uRam2cd122e0;
    uVar10 = uRam2cd122dc;
    *(undefined4 *)((int)puVar6 + 0x96) = uRam2cd122d8;
    *(undefined4 *)((int)puVar6 + 0x9a) = uVar10;
    *(undefined4 *)((int)puVar6 + 0x9e) = uVar21;
    *(undefined4 *)((int)puVar6 + 0xa2) = uVar1;
    uVar1 = uRam2cd122e4;
    uVar21 = uRam2cd122e0;
    uVar10 = uRam2cd122dc;
    puVar6[0x2a] = uRam2cd122d8;
    puVar6[0x2b] = uVar10;
    puVar6[0x2c] = uVar21;
    puVar6[0x2d] = uVar1;
    *(undefined2 *)(puVar6 + 0x2e) = uVar13;
    puVar6[0x31] = (int)puVar6 + 0xaa;
    puVar6[0x32] = 0;
    puVar6[0x2f] = (int)puVar6 + 0x86;
    puVar6[0x30] = puVar6 + 0x26;
    puVar6[0x33] = 0;
    puVar6[0x34] = 0;
    puVar6[0x35] = 0;
    func_0x0c4c8980(puVar6 + 0x36,0,0x40);
    puVar6[0x46] = puVar6 + 0x39;
    func_0x0c4c8980(puVar6 + 0x47,0,0x400);
    func_0x0c4c8980(puVar6 + 0x147,0,0x100);
    puVar6[0x189] = 0;
    puVar6[0x196] = (int)((ulonglong)uVar24 >> 0x20);
    *(undefined2 *)(puVar6 + 0x189) = 0x108;
    puVar6[0x187] = 0;
    puVar6[0x188] = 0;
    puVar6[0x18a] = 0;
    puVar6[0x18b] = 0;
    puVar6[0x18c] = 0;
    puVar6[0x18d] = 0;
    puVar6[0x18e] = 0;
    puVar6[399] = 0;
    puVar6[400] = 0;
    puVar6[0x192] = 0;
    puVar6[0x193] = 0;
    puVar6[0x194] = 0;
    puVar6[0x195] = 0;
    puVar6[0x197] = uVar5;
    puVar6[0x198] = 0;
    puVar6[0x199] = 0;
    puVar6[0x19a] = 0;
    puVar6[0x19f] = 0x7f0020;
    puVar6[0x19b] = 0;
    *(undefined1 *)(puVar6 + 0x19c) = 0;
    puVar6[0x19d] = 0;
    puVar6[0x19e] = 0;
    *(undefined1 *)(puVar6 + 0x1a0) = 0;
    puVar6[0x1a2] = 0;
    puVar6[0x1a3] = 0;
    func_0x0c4c8980(puVar6 + 0x1a4,0,0x80);
    puVar6[0x1c4] = 0;
    puVar6[0x1c5] = 0;
    func_0x0c4c8980(puVar6 + 0x1c6,0,0x1f);
    if (uVar5 == 0xd0) {
      uVar13 = 3;
    }
    else {
      uVar13 = 2;
    }
    *(undefined4 *)((int)puVar6 + 0x74b) = 0;
    *(undefined4 *)((int)puVar6 + 0x737) = 0;
    *(undefined4 *)((int)puVar6 + 0x73b) = 0;
    *(undefined4 *)((int)puVar6 + 0x73f) = 0;
    *(undefined4 *)((int)puVar6 + 0x743) = 0;
    *(undefined4 *)((int)puVar6 + 0x747) = 0;
    *(undefined4 *)((int)puVar6 + 0x74e) = 0;
    *(undefined1 *)((int)puVar6 + 0xaa) = 0;
    *(undefined2 *)(puVar6 + 0x2a) = uVar13;
    return puVar6;
  }
  uVar9 = param_2[2] - *param_2;
  iVar11 = (int)uVar9 >> 2;
  if (uVar9 < 0x7fffffed) {
    if ((uint)(iVar11 * 0x55555556) < uVar5) {
      iVar11 = iVar3 + 0xc;
      goto LAB_0c38fc18;
    }
    if (iVar11 * 0x55555556 != 0) {
      iVar11 = iVar11 << 3;
      goto LAB_0c38fc18;
    }
    iVar4 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = -4;
LAB_0c38fc18:
    iVar4 = FUN_0c689664(iVar11);
    iVar11 = iVar11 + iVar4;
  }
  puVar17 = (uint *)(iVar4 + iVar3);
  if (puVar17 != (uint *)0x0) {
    uVar5 = func_0x0c4c85b0(auStack_228);
    if (uVar5 < 0xb) {
      puVar14 = (undefined1 *)((int)puVar17 + 1);
      *(char *)puVar17 = (char)(uVar5 << 1);
      if (uVar5 != 0) goto LAB_0c38fd46;
    }
    else {
      uVar9 = uVar5 + 0x10 & 0xfffffff0;
      puVar14 = (undefined1 *)FUN_0c689664(uVar9);
      puVar17[1] = uVar5;
      puVar17[2] = (uint)puVar14;
      *puVar17 = uVar9 | 1;
LAB_0c38fd46:
      puVar14 = (undefined1 *)func_0x0c4c8db0(puVar14,auStack_228,uVar5);
    }
    puVar14[uVar5] = 0;
  }
  puVar20 = (uint *)*param_2;
  puVar23 = (uint *)param_2[1];
  puVar18 = puVar17;
  puVar19 = puVar23;
  if (puVar23 == puVar20) {
    iVar3 = param_2[2];
    param_2[1] = (int)(puVar17 + 3);
    param_2[2] = iVar11;
    *param_2 = (int)puVar17;
LAB_0c38fd72:
    if (puVar20 == (uint *)0x0) goto LAB_0c38f6b4;
  }
  else {
    do {
      puVar22 = puVar19 + -3;
      uVar5 = *puVar22;
      uVar9 = puVar19[-2];
      uVar12 = puVar19[-1];
      puVar19[-3] = 0;
      puVar18[-3] = uVar5;
      puVar18[-2] = uVar9;
      puVar18[-1] = uVar12;
      puVar19[-2] = 0;
      puVar19[-1] = 0;
      puVar18 = puVar18 + -3;
      puVar19 = puVar22;
    } while (puVar20 != puVar22);
    iVar4 = -0xc - (int)puVar20;
    puVar20 = (uint *)*param_2;
    puVar18 = (uint *)param_2[1];
    iVar3 = param_2[2];
    *param_2 = (int)(puVar17 +
                    ((((uint)((int)puVar23 + iVar4) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_2[2] = iVar11;
    param_2[1] = (int)(puVar17 + 3);
    if (puVar20 == puVar18) goto LAB_0c38fd72;
    do {
      while (puVar17 = puVar18 + -3, (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        FUN_0c688864(puVar18[-1],*puVar17 & 0xfffffffe);
        puVar18 = puVar17;
        if (puVar17 == puVar20) goto LAB_0c38fa6e;
      }
      puVar18 = puVar17;
    } while (puVar17 != puVar20);
  }
LAB_0c38fa6e:
  FUN_0c688864(puVar20,iVar3 - (int)puVar20);
LAB_0c38f6b4:
  puVar6 = (undefined4 *)(param_1 + 0xd8);
  func_0x0c4c8980(auStack_528,0,0x100);
  FUN_0c6015bc(puVar6,auStack_528);
  if (*(char *)(*(int *)(param_1 + 0x118) + 8) != '\0') {
    iVar3 = FUN_0c1112e8(param_1 + 0x51c,auStack_528);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cb764f4,0x2cb71b50,0x2cc03adc,auStack_528);
    }
    else {
      puVar8 = (undefined4 *)FUN_0c1245bc();
      uVar21 = *puVar8;
      puVar8 = (undefined4 *)FUN_0c1245bc();
      uVar10 = FUN_0c1306fc(*puVar8);
      FUN_0c130d20(3,0x2cb764c4,0x2cb71b50,0x2cc03adc,uVar21,uVar10,param_1 + 0x51c,auStack_528);
    }
  }
  FUN_0c601a4c(puVar6);
  return puVar6;
}


