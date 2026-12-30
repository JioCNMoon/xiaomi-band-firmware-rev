// FUN_0c38f85a @ 0xc38f85a  (thumb)

undefined4 * FUN_0c38f85a(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  int iVar15;
  int unaff_r4;
  int *unaff_r5;
  uint *puVar16;
  int *unaff_r7;
  int *piVar17;
  uint *puVar18;
  int iVar19;
  int unaff_r10;
  uint *puVar20;
  uint *puVar21;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar22;
  
  if (in_CY && !in_ZR) goto LAB_0c38fd86;
  uVar9 = param_1 * (param_4 - param_2 >> 2);
  if ((uint)(param_4 - param_2) < 0x7fffffed) {
    if (uVar9 * 2 < param_3) {
      iVar19 = unaff_r10 + 0xc;
      goto LAB_0c38f87e;
    }
    if ((uVar9 & 0x7fffffff) != 0) {
      iVar19 = uVar9 * 0x18;
      goto LAB_0c38f87e;
    }
    iVar6 = 0;
    iVar19 = 0;
  }
  else {
    iVar19 = -4;
LAB_0c38f87e:
    iVar6 = FUN_0c689664(iVar19);
    iVar19 = iVar19 + iVar6;
  }
  puVar16 = (uint *)(iVar6 + unaff_r10);
  if (puVar16 != (uint *)0x0) {
    uVar9 = func_0x0c4c85b0();
    if (uVar9 < 0xb) {
      puVar14 = (undefined1 *)((int)puVar16 + 1);
      *(char *)puVar16 = (char)(uVar9 << 1);
      if (uVar9 != 0) goto LAB_0c38fcf0;
    }
    else {
      uVar10 = uVar9 + 0x10 & 0xfffffff0;
      puVar14 = (undefined1 *)FUN_0c689664(uVar10);
      puVar16[1] = uVar9;
      puVar16[2] = (uint)puVar14;
      *puVar16 = uVar10 | 1;
LAB_0c38fcf0:
      puVar14 = (undefined1 *)func_0x0c4c8db0(puVar14);
    }
    puVar14[uVar9] = 0;
  }
  puVar18 = (uint *)*unaff_r5;
  puVar20 = (uint *)unaff_r5[1];
  if (puVar20 == puVar18) {
    iVar6 = unaff_r5[2];
    unaff_r5[1] = (int)(puVar16 + 3);
    unaff_r5[2] = iVar19;
    *unaff_r5 = (int)puVar16;
LAB_0c38fd1c:
    if (puVar18 != (uint *)0x0) goto LAB_0c38f930;
  }
  else {
    *unaff_r7 = (int)(puVar16 + 3);
    unaff_r7[1] = (int)puVar16;
    puVar21 = puVar20;
    do {
      puVar13 = puVar21 + -3;
      uVar9 = *puVar13;
      uVar10 = puVar21[-2];
      uVar11 = puVar21[-1];
      puVar21[-3] = 0;
      puVar16[-3] = uVar9;
      puVar16[-2] = uVar10;
      puVar16[-1] = uVar11;
      puVar21[-2] = 0;
      puVar21[-1] = 0;
      puVar16 = puVar16 + -3;
      puVar21 = puVar13;
    } while (puVar18 != puVar13);
    iVar15 = *unaff_r7;
    iVar8 = -0xc - (int)puVar18;
    puVar18 = (uint *)*unaff_r5;
    puVar16 = (uint *)unaff_r5[1];
    iVar6 = unaff_r5[2];
    *unaff_r5 = unaff_r7[1] +
                ((((uint)((int)puVar20 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    unaff_r5[2] = iVar19;
    unaff_r5[1] = iVar15;
    if (puVar18 == puVar16) goto LAB_0c38fd1c;
    do {
      while (puVar20 = puVar16 + -3, (int)((uint)(byte)*puVar20 << 0x1f) < 0) {
        FUN_0c688864(puVar16[-1],*puVar20 & 0xfffffffe);
        puVar16 = puVar20;
        if (puVar20 == puVar18) goto LAB_0c38f930;
      }
      puVar16 = puVar20;
    } while (puVar20 != puVar18);
LAB_0c38f930:
    FUN_0c688864(puVar18,iVar6 - (int)puVar18);
  }
  piVar17 = unaff_r7 + 0x82;
  iVar19 = FUN_0c1112e8(unaff_r4 + 0x21c,piVar17);
  if (iVar19 == 0) {
    FUN_0c130d20(6,0x2cb76458,0x2cb71b50,0x2cc03adc);
    puVar16 = (uint *)unaff_r5[1];
    if (puVar16 < (uint *)unaff_r5[2]) {
      if (puVar16 != (uint *)0x0) {
        uVar9 = func_0x0c4c85b0(piVar17);
        if (uVar9 < 0xb) {
          puVar14 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar9 << 1);
          if (uVar9 != 0) goto LAB_0c38fca0;
        }
        else {
          uVar10 = uVar9 + 0x10 & 0xfffffff0;
          puVar14 = (undefined1 *)FUN_0c689664(uVar10);
          puVar16[1] = uVar9;
          puVar16[2] = (uint)puVar14;
          *puVar16 = uVar10 | 1;
LAB_0c38fca0:
          puVar14 = (undefined1 *)func_0x0c4c7d80(puVar14,piVar17,uVar9);
        }
        puVar14[uVar9] = 0;
      }
      unaff_r5[1] = (int)(puVar16 + 3);
    }
    else {
      iVar19 = (int)puVar16 - *unaff_r5;
      param_3 = (iVar19 >> 2) * -0x55555555 + 1;
      if (0x15555555 < param_3) goto LAB_0c38fd86;
      uVar9 = unaff_r5[2] - *unaff_r5;
      iVar6 = (int)uVar9 >> 2;
      if (uVar9 < 0x7fffffed) {
        if ((uint)(iVar6 * 0x55555556) < param_3) {
          iVar6 = iVar19 + 0xc;
          goto LAB_0c38f742;
        }
        if (iVar6 * 0x55555556 != 0) {
          iVar6 = iVar6 << 3;
          goto LAB_0c38f742;
        }
        iVar8 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = -4;
LAB_0c38f742:
        iVar8 = FUN_0c689664(iVar6);
        iVar6 = iVar6 + iVar8;
      }
      puVar16 = (uint *)(iVar8 + iVar19);
      if (puVar16 != (uint *)0x0) {
        uVar9 = func_0x0c4c85b0(piVar17);
        if (uVar9 < 0xb) {
          puVar14 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar9 << 1);
          if (uVar9 != 0) goto LAB_0c38fc78;
        }
        else {
          uVar10 = uVar9 + 0x10 & 0xfffffff0;
          puVar14 = (undefined1 *)FUN_0c689664(uVar10);
          puVar16[1] = uVar9;
          puVar16[2] = (uint)puVar14;
          *puVar16 = uVar10 | 1;
LAB_0c38fc78:
          puVar14 = (undefined1 *)func_0x0c4c8db0(puVar14,piVar17,uVar9);
        }
        puVar14[uVar9] = 0;
      }
      puVar18 = (uint *)*unaff_r5;
      puVar20 = (uint *)unaff_r5[1];
      if (puVar20 == puVar18) {
        iVar19 = unaff_r5[2];
        unaff_r5[1] = (int)(puVar16 + 3);
        unaff_r5[2] = iVar6;
        *unaff_r5 = (int)puVar16;
LAB_0c38fd08:
        if (puVar18 == (uint *)0x0) goto LAB_0c38f670;
      }
      else {
        *unaff_r7 = (int)(puVar16 + 3);
        unaff_r7[1] = (int)puVar16;
        puVar21 = puVar20;
        do {
          puVar13 = puVar21 + -3;
          uVar9 = *puVar13;
          uVar10 = puVar21[-2];
          uVar11 = puVar21[-1];
          puVar21[-3] = 0;
          puVar16[-3] = uVar9;
          puVar16[-2] = uVar10;
          puVar16[-1] = uVar11;
          puVar21[-2] = 0;
          puVar21[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar21 = puVar13;
        } while (puVar18 != puVar13);
        iVar15 = *unaff_r7;
        iVar8 = -0xc - (int)puVar18;
        puVar18 = (uint *)*unaff_r5;
        puVar16 = (uint *)unaff_r5[1];
        iVar19 = unaff_r5[2];
        *unaff_r5 = unaff_r7[1] +
                    ((((uint)((int)puVar20 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
        unaff_r5[2] = iVar6;
        unaff_r5[1] = iVar15;
        if (puVar16 == puVar18) goto LAB_0c38fd08;
        do {
          while (puVar20 = puVar16 + -3, (int)((uint)(byte)*puVar20 << 0x1f) < 0) {
            FUN_0c688864(puVar16[-1],*puVar20 & 0xfffffffe);
            puVar16 = puVar20;
            if (puVar20 == puVar18) goto LAB_0c38f7f4;
          }
          puVar16 = puVar20;
        } while (puVar20 != puVar18);
      }
LAB_0c38f7f4:
      FUN_0c688864(puVar18,iVar19 - (int)puVar18);
    }
  }
  else {
    FUN_0c1245bc();
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cb76430,0x2cb71b50,0x2cc03adc);
  }
LAB_0c38f670:
  if (*(char *)(*(int *)(unaff_r4 + 0x118) + 8) == '\0') goto LAB_0c38f6b4;
  piVar17 = unaff_r7 + 0xc2;
  iVar19 = FUN_0c1112e8(unaff_r4 + 0x31c,piVar17);
  if (iVar19 != 0) {
    FUN_0c1245bc();
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cb76478,0x2cb71b50,0x2cc03adc);
    goto LAB_0c38f6b4;
  }
  FUN_0c130d20(6,0x2cb764a4,0x2cb71b50,0x2cc03adc);
  puVar16 = (uint *)unaff_r5[1];
  if (puVar16 < (uint *)unaff_r5[2]) {
    if (puVar16 != (uint *)0x0) {
      uVar9 = func_0x0c4c85b0(piVar17);
      if (uVar9 < 0xb) {
        puVar14 = (undefined1 *)((int)puVar16 + 1);
        *(char *)puVar16 = (char)(uVar9 << 1);
        if (uVar9 != 0) goto LAB_0c38fc3c;
      }
      else {
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        puVar14 = (undefined1 *)FUN_0c689664(uVar10);
        puVar16[1] = uVar9;
        puVar16[2] = (uint)puVar14;
        *puVar16 = uVar10 | 1;
LAB_0c38fc3c:
        puVar14 = (undefined1 *)func_0x0c4c7d80(puVar14,piVar17,uVar9);
      }
      puVar14[uVar9] = 0;
    }
    unaff_r5[1] = (int)(puVar16 + 3);
    goto LAB_0c38f6b4;
  }
  iVar19 = (int)puVar16 - *unaff_r5;
  param_3 = (iVar19 >> 2) * -0x55555555 + 1;
  if (0x15555555 < param_3) {
LAB_0c38fd86:
    uVar22 = heapcheck();
    puVar5 = (undefined4 *)uVar22;
    *puVar5 = 0x2cd12224;
    *(undefined2 *)(puVar5 + 1) = 0;
    FUN_0c366d84(puVar5 + 2,0x400,0x2010a784);
    puVar5[2] = 0x2cd1148c;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[8] = 0;
    puVar5[0xb] = 0;
    FUN_0c366d84(puVar5 + 0xc,0x100,0x2010a784);
    puVar5[0xc] = 0x2cd11464;
    puVar5[0x12] = 0;
    FUN_0c366d84(puVar5 + 0x13,0x400,0x2010a784);
    puVar5[0x13] = 0x2cd11464;
    puVar5[0x19] = 0;
    FUN_0c366d84(puVar5 + 0x1a,0x400,0x2010a784);
    uVar4 = uRam2cd122e4;
    uVar3 = uRam2cd122e0;
    uVar2 = uRam2cd122dc;
    uVar1 = uRam2cd122d8;
    puVar5[0x1a] = 0x2cd11464;
    puVar5[0x20] = 0;
    puVar5[0x21] = uVar1;
    puVar5[0x22] = uVar2;
    puVar5[0x23] = uVar3;
    puVar5[0x24] = uVar4;
    uVar12 = (undefined2)uRam2cd122e8;
    *(undefined2 *)(puVar5 + 0x25) = (undefined2)uRam2cd122e8;
    *(undefined2 *)((int)puVar5 + 0xa6) = uVar12;
    uVar3 = uRam2cd122e4;
    uVar2 = uRam2cd122e0;
    uVar1 = uRam2cd122dc;
    *(undefined4 *)((int)puVar5 + 0x96) = uRam2cd122d8;
    *(undefined4 *)((int)puVar5 + 0x9a) = uVar1;
    *(undefined4 *)((int)puVar5 + 0x9e) = uVar2;
    *(undefined4 *)((int)puVar5 + 0xa2) = uVar3;
    uVar3 = uRam2cd122e4;
    uVar2 = uRam2cd122e0;
    uVar1 = uRam2cd122dc;
    puVar5[0x2a] = uRam2cd122d8;
    puVar5[0x2b] = uVar1;
    puVar5[0x2c] = uVar2;
    puVar5[0x2d] = uVar3;
    *(undefined2 *)(puVar5 + 0x2e) = uVar12;
    puVar5[0x31] = (int)puVar5 + 0xaa;
    puVar5[0x32] = 0;
    puVar5[0x2f] = (int)puVar5 + 0x86;
    puVar5[0x30] = puVar5 + 0x26;
    puVar5[0x33] = 0;
    puVar5[0x34] = 0;
    puVar5[0x35] = 0;
    func_0x0c4c8980(puVar5 + 0x36,0,0x40);
    puVar5[0x46] = puVar5 + 0x39;
    func_0x0c4c8980(puVar5 + 0x47,0,0x400);
    func_0x0c4c8980(puVar5 + 0x147,0,0x100);
    puVar5[0x189] = 0;
    puVar5[0x196] = (int)((ulonglong)uVar22 >> 0x20);
    *(undefined2 *)(puVar5 + 0x189) = 0x108;
    puVar5[0x187] = 0;
    puVar5[0x188] = 0;
    puVar5[0x18a] = 0;
    puVar5[0x18b] = 0;
    puVar5[0x18c] = 0;
    puVar5[0x18d] = 0;
    puVar5[0x18e] = 0;
    puVar5[399] = 0;
    puVar5[400] = 0;
    puVar5[0x192] = 0;
    puVar5[0x193] = 0;
    puVar5[0x194] = 0;
    puVar5[0x195] = 0;
    puVar5[0x197] = param_3;
    puVar5[0x198] = 0;
    puVar5[0x199] = 0;
    puVar5[0x19a] = 0;
    puVar5[0x19f] = 0x7f0020;
    puVar5[0x19b] = 0;
    *(undefined1 *)(puVar5 + 0x19c) = 0;
    puVar5[0x19d] = 0;
    puVar5[0x19e] = 0;
    *(undefined1 *)(puVar5 + 0x1a0) = 0;
    puVar5[0x1a2] = 0;
    puVar5[0x1a3] = 0;
    func_0x0c4c8980(puVar5 + 0x1a4,0,0x80);
    puVar5[0x1c4] = 0;
    puVar5[0x1c5] = 0;
    func_0x0c4c8980(puVar5 + 0x1c6,0,0x1f);
    if (param_3 == 0xd0) {
      uVar12 = 3;
    }
    else {
      uVar12 = 2;
    }
    *(undefined4 *)((int)puVar5 + 0x74b) = 0;
    *(undefined4 *)((int)puVar5 + 0x737) = 0;
    *(undefined4 *)((int)puVar5 + 0x73b) = 0;
    *(undefined4 *)((int)puVar5 + 0x73f) = 0;
    *(undefined4 *)((int)puVar5 + 0x743) = 0;
    *(undefined4 *)((int)puVar5 + 0x747) = 0;
    *(undefined4 *)((int)puVar5 + 0x74e) = 0;
    *(undefined1 *)((int)puVar5 + 0xaa) = 0;
    *(undefined2 *)(puVar5 + 0x2a) = uVar12;
    return puVar5;
  }
  uVar9 = unaff_r5[2] - *unaff_r5;
  iVar6 = (int)uVar9 >> 2;
  if (uVar9 < 0x7fffffed) {
    if ((uint)(iVar6 * 0x55555556) < param_3) {
      iVar6 = iVar19 + 0xc;
      goto LAB_0c38fc18;
    }
    if (iVar6 * 0x55555556 != 0) {
      iVar6 = iVar6 << 3;
      goto LAB_0c38fc18;
    }
    iVar8 = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = -4;
LAB_0c38fc18:
    iVar8 = FUN_0c689664(iVar6);
    iVar6 = iVar6 + iVar8;
  }
  puVar16 = (uint *)(iVar8 + iVar19);
  if (puVar16 != (uint *)0x0) {
    uVar9 = func_0x0c4c85b0(piVar17);
    if (uVar9 < 0xb) {
      puVar14 = (undefined1 *)((int)puVar16 + 1);
      *(char *)puVar16 = (char)(uVar9 << 1);
      if (uVar9 != 0) goto LAB_0c38fd46;
    }
    else {
      uVar10 = uVar9 + 0x10 & 0xfffffff0;
      puVar14 = (undefined1 *)FUN_0c689664(uVar10);
      puVar16[1] = uVar9;
      puVar16[2] = (uint)puVar14;
      *puVar16 = uVar10 | 1;
LAB_0c38fd46:
      puVar14 = (undefined1 *)func_0x0c4c8db0(puVar14,piVar17,uVar9);
    }
    puVar14[uVar9] = 0;
  }
  puVar18 = (uint *)*unaff_r5;
  puVar20 = (uint *)unaff_r5[1];
  if (puVar20 == puVar18) {
    iVar19 = unaff_r5[2];
    unaff_r5[1] = (int)(puVar16 + 3);
    unaff_r5[2] = iVar6;
    *unaff_r5 = (int)puVar16;
LAB_0c38fd72:
    if (puVar18 == (uint *)0x0) goto LAB_0c38f6b4;
  }
  else {
    *unaff_r7 = (int)(puVar16 + 3);
    unaff_r7[1] = (int)puVar16;
    puVar21 = puVar20;
    do {
      puVar13 = puVar21 + -3;
      uVar9 = *puVar13;
      uVar10 = puVar21[-2];
      uVar11 = puVar21[-1];
      puVar21[-3] = 0;
      puVar16[-3] = uVar9;
      puVar16[-2] = uVar10;
      puVar16[-1] = uVar11;
      puVar21[-2] = 0;
      puVar21[-1] = 0;
      puVar16 = puVar16 + -3;
      puVar21 = puVar13;
    } while (puVar18 != puVar13);
    iVar15 = *unaff_r7;
    iVar8 = -0xc - (int)puVar18;
    puVar18 = (uint *)*unaff_r5;
    puVar16 = (uint *)unaff_r5[1];
    iVar19 = unaff_r5[2];
    *unaff_r5 = unaff_r7[1] +
                ((((uint)((int)puVar20 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    unaff_r5[2] = iVar6;
    unaff_r5[1] = iVar15;
    if (puVar18 == puVar16) goto LAB_0c38fd72;
    do {
      while (puVar20 = puVar16 + -3, (int)((uint)(byte)*puVar20 << 0x1f) < 0) {
        FUN_0c688864(puVar16[-1],*puVar20 & 0xfffffffe);
        puVar16 = puVar20;
        if (puVar20 == puVar18) goto LAB_0c38fa6e;
      }
      puVar16 = puVar20;
    } while (puVar20 != puVar18);
  }
LAB_0c38fa6e:
  FUN_0c688864(puVar18,iVar19 - (int)puVar18);
LAB_0c38f6b4:
  puVar5 = (undefined4 *)(unaff_r4 + 0xd8);
  func_0x0c4c8980(unaff_r7 + 2,0,0x100);
  FUN_0c6015bc(puVar5,unaff_r7 + 2);
  if (*(char *)(*(int *)(unaff_r4 + 0x118) + 8) != '\0') {
    iVar19 = FUN_0c1112e8(unaff_r4 + 0x51c,unaff_r7 + 2);
    if (iVar19 == 0) {
      FUN_0c130d20(6,0x2cb764f4,0x2cb71b50,0x2cc03adc);
    }
    else {
      FUN_0c1245bc();
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c1306fc(*puVar7);
      FUN_0c130d20(3,0x2cb764c4,0x2cb71b50,0x2cc03adc);
    }
  }
  FUN_0c601a4c(puVar5);
  return puVar5;
}


