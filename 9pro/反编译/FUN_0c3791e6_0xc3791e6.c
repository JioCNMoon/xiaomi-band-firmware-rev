//  @ 0xc3791e6  (thumb)

void FUN_0c3791e6(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  
code_r0x0c3791e6:
  uVar17 = 3;
LAB_0c37915e:
  func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r8 + 0x2c742591);
  if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
     (iVar5 = (*(code *)unaff_r11[1])(unaff_r8), iVar5 == 0)) {
    pbVar18 = (byte *)0x0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    if (*(int *)(unaff_r7 + 8) - 1U < 2) {
      func_0x0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
      func_0x0c4692dc(unaff_r7 + 0x1d8);
      func_0x0c4692b4(unaff_r7 + 0xe8);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0xf8) = uVar6;
      *(undefined4 *)(unaff_r7 + 0xfc) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x100) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x104) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x108) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x10c) = uVar6;
      *(short *)(unaff_r7 + 0xf4) = (short)uVar6;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
        uVar10 = *(uint *)(unaff_r7 + 0x50);
        iVar5 = *(int *)(unaff_r7 + 0x54);
      }
      else {
        uVar10 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
        iVar5 = unaff_r7 + 0x4d;
      }
      iVar9 = func_0x0c426fac(unaff_r7 + 0xe8,iVar5,uVar10 + iVar5);
      if (uVar10 + iVar5 == iVar9) goto LAB_0c379252;
      goto LAB_0c37924e;
    }
  }
  else {
    (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,unaff_r8,unaff_r6);
    pbVar18 = *(byte **)(unaff_r7 + 0x1d8);
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r7 + 0x1dc);
    if ((*(byte *)(unaff_r7 + 0x1dc) == 0) || (pbVar18 == (byte *)0xffffffff)) {
      func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
      if ((int)((uint)*unaff_r6 << 0x1f) < 0) {
        uVar17 = *(uint *)(unaff_r6 + 4);
        iVar5 = *(int *)(unaff_r6 + 8);
      }
      else {
        uVar17 = (uint)(*unaff_r6 >> 1);
        iVar5 = unaff_r7 + 0x29;
      }
      uVar6 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar5,uVar17);
      uVar6 = func_0x0c07833a(uVar6,0x2c74250e);
      func_0x0c477d7a(unaff_r5,uVar6);
      iVar5 = unaff_r7 + 0x1d8;
      goto FUN_0c3791da;
    }
  }
  if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3792f2;
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
  do {
    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c3790e8:
    func_0x0c0761d8(unaff_r7 + 0x1c);
    func_0x0c0761d8(unaff_r7 + 0x28);
    iVar5 = unaff_r7 + 0x34;
LAB_0c3790fc:
    func_0x0c0761d8(iVar5);
LAB_0c3796c4:
    func_0x0c47290c(unaff_r7 + 0xc0);
    func_0x0c187518(unaff_r7 + 0x110);
LAB_0c3796d4:
    func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
    if ((char)unaff_r11[2] == '\x04') goto LAB_0c379f04;
    unaff_r8 = *(int *)(unaff_r7 + 0x5c);
    iVar5 = *(int *)(unaff_r7 + 0x60);
    uVar17 = (uint)*(byte *)(unaff_r10 + 4);
    unaff_r5 = unaff_r10 + 1;
    unaff_r11 = (int *)(iVar5 - unaff_r8);
    *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
    if (uVar17 == 0) {
      unaff_r10[1] = 0;
      unaff_r10[2] = 0;
      unaff_r10[3] = 0;
      if (unaff_r11 != (int *)0x0) {
        if ((int)unaff_r11 < 0) goto LAB_0c37924e;
        iVar5 = func_0x0c4916d8(unaff_r11);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
        unaff_r10[1] = iVar5;
        unaff_r10[2] = iVar5;
        unaff_r10[3] = iVar5 + (int)unaff_r11;
        func_0x0c425d92(unaff_r5,uVar6,uVar11);
      }
      *(undefined1 *)(unaff_r10 + 4) = 1;
      goto LAB_0c379f04;
    }
    pbVar18 = (byte *)unaff_r10[1];
    if (unaff_r11 <= (int *)(unaff_r10[3] - (int)pbVar18)) {
      if ((int *)(unaff_r10[2] - (int)pbVar18) < unaff_r11) {
        iVar9 = unaff_r8 + (unaff_r10[2] - (int)pbVar18);
      }
      else {
        uVar17 = 0;
        iVar9 = iVar5;
      }
      iVar12 = iVar9 - unaff_r8;
      if (iVar12 != 0) {
        *(int *)(unaff_r7 + 0x10) = iVar12;
        func_0x0c434b28(pbVar18,unaff_r8);
        iVar12 = *(int *)(unaff_r7 + 0x10);
      }
      if (uVar17 == 0) {
        unaff_r10[2] = pbVar18 + iVar12;
        goto LAB_0c379f04;
      }
LAB_0c379744:
      func_0x0c425d92(unaff_r5,iVar9,iVar5);
LAB_0c379f04:
      func_0x0c187518(unaff_r7 + 0x5c);
      func_0x0c187518(unaff_r7 + 0x158);
      func_0x0c187518(unaff_r7 + 0x1a0);
      func_0x0c47290c(unaff_r7 + 0x98);
      return;
    }
    FUN_0c375498(unaff_r5);
    if (-1 < (int)unaff_r11) {
      if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
        uVar17 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
        if (uVar17 < (uint)((int)unaff_r11 >> 5)) {
          uVar17 = (int)unaff_r11 >> 5;
        }
      }
      else {
        uVar17 = 0x7ffffff;
      }
      iVar9 = func_0x0c4916d8(uVar17 * 0x20);
      unaff_r10[1] = iVar9;
      unaff_r10[2] = iVar9;
      unaff_r10[3] = iVar9 + uVar17 * 0x20;
      iVar9 = unaff_r8;
      goto LAB_0c379744;
    }
LAB_0c37924e:
    func_0x0c064b80();
LAB_0c379252:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      uVar10 = *(uint *)(unaff_r7 + 0x2c);
      iVar5 = *(int *)(unaff_r7 + 0x30);
    }
    else {
      iVar5 = unaff_r7 + 0x29;
      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    }
    iVar5 = func_0x0c42840c(iVar5,uVar10 + iVar5,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
    if (iVar5 == 0) {
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
      func_0x0c47290c(unaff_r7 + 0xe8);
      func_0x0c187518(unaff_r7 + 0x1d8);
      iVar5 = unaff_r7 + 0x4c;
FUN_0c3791da:
      func_0x0c0761d8(iVar5);
    }
    else {
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1d8);
      if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar13) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x1e4);
      }
      if (*(char *)(puVar13 + 2) != '\0') goto LAB_0c37934e;
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      *(undefined4 *)(unaff_r7 + 0x6c) = 0;
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      while( true ) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
        }
        *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x6c);
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x70);
        func_0x0c47290c(unaff_r7 + 0xe8);
        func_0x0c187518(unaff_r7 + 0x1d8);
        func_0x0c0761d8(unaff_r7 + 0x4c);
LAB_0c3792f2:
        uVar3 = (undefined1)uVar17;
        if (*(int *)(unaff_r7 + 8) != 1) {
          if (*(int *)(unaff_r7 + 8) != 2) {
            pbVar18 = (byte *)0x0;
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            *(undefined4 *)(unaff_r7 + 8) = 0;
            goto LAB_0c3793c0;
          }
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            pbVar18 = (byte *)func_0x0c457d74(unaff_r7 + 0x28);
          }
          puVar13 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
          *(byte **)(unaff_r7 + 0x1e0) = pbVar18;
          *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
          uVar6 = puVar13[1];
          uVar11 = puVar13[2];
          uVar14 = puVar13[3];
          *(undefined4 *)(unaff_r7 + 0x80) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x84) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x88) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x8c) = uVar14;
          goto LAB_0c3793bc;
        }
        func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
        *(undefined4 *)(unaff_r7 + 0xe8) = 0;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r7 + 0x30);
        }
        else {
          iVar5 = unaff_r7 + 0x29;
        }
        puVar13 = (undefined4 *)func_0x0c064120();
        pbVar18 = (byte *)*puVar13;
        puVar13 = (undefined4 *)func_0x0c064120();
        *puVar13 = 0;
        uVar23 = func_0x0c066578(iVar5,unaff_r7 + 0xe8);
        *(undefined8 *)(unaff_r7 + 0x10) = uVar23;
        puVar7 = (undefined4 *)func_0x0c064120();
        puVar13 = (undefined4 *)*puVar7;
        *puVar7 = pbVar18;
        if (puVar13 != (undefined4 *)0x22) break;
        func_0x0c07856c(unaff_r7 + 0x1d8);
LAB_0c37934e:
        FUN_0c375574(unaff_r7 + 0x68,*puVar13,puVar13[1]);
      }
      if (iVar5 == *(int *)(unaff_r7 + 0xe8)) {
        func_0x0c078530(unaff_r7 + 0x1d8);
        unaff_r5 = (undefined4 *)0xe;
        uVar3 = 0x72;
      }
      func_0x0c0761d8();
      *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
      pbVar18 = *(byte **)(unaff_r7 + 0x10);
LAB_0c3793bc:
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c3793c0:
      puVar13 = (undefined4 *)(unaff_r7 + 0x80);
      *(byte **)(unaff_r7 + 0x88) = pbVar18;
      pbVar18 = (byte *)(unaff_r7 + 0x68);
      *(char *)puVar13 = (char)*(undefined4 *)(unaff_r7 + 8);
      *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)pbVar18 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
        *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
        *puVar13 = *(undefined4 *)pbVar18;
        *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
        *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
        *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 8) != 0) {
          *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
          *(char *)(unaff_r7 + 0x1d8) = (char)unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0xe8) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
          FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),
                       *(undefined4 *)(unaff_r7 + 0x1d8),*(undefined4 *)(unaff_r7 + 0x1dc));
          func_0x0c0761d8(unaff_r7 + 0x1c);
          func_0x0c0761d8(unaff_r7 + 0x28);
          func_0x0c0761d8(unaff_r7 + 0x34);
          do {
            func_0x0c47290c(unaff_r7 + 0xc0);
            func_0x0c187518(unaff_r7 + 0x110);
LAB_0c37946a:
            func_0x0c0761d8(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r7 + 400);
            *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x194);
            *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x198);
            *(undefined2 *)(unaff_r7 + 0x1e4) = *(undefined2 *)(unaff_r7 + 0x19c);
            func_0x0c469b78(unaff_r7 + 0x1e8,unaff_r7 + 0x1a0);
            *(int *)(unaff_r7 + 500) = *(int *)(unaff_r7 + 0x1ac);
            *(undefined4 *)(unaff_r7 + 0x1f8) = *(undefined4 *)(unaff_r7 + 0x1b0);
            *(undefined4 *)(unaff_r7 + 0x1fc) = *(undefined4 *)(unaff_r7 + 0x1b4);
            *(undefined4 *)(unaff_r7 + 0x200) = *(undefined4 *)(unaff_r7 + 0x1b8);
            *(undefined4 *)(unaff_r7 + 0x204) = *(undefined4 *)(unaff_r7 + 0x1bc);
            *(undefined4 *)(unaff_r7 + 0x208) = *(undefined4 *)(unaff_r7 + 0x1c0);
            *(undefined4 *)(unaff_r7 + 0x20c) = *(undefined4 *)(unaff_r7 + 0x1c4);
            *(undefined4 *)(unaff_r7 + 0x210) = *(undefined4 *)(unaff_r7 + 0x1c8);
            *(undefined4 *)(unaff_r7 + 0x214) = *(undefined4 *)(unaff_r7 + 0x1cc);
            uVar2 = *(ushort *)(unaff_r7 + 0x19c);
            *(undefined1 *)(unaff_r7 + 0x218) = *(undefined1 *)(unaff_r7 + 0x1d0);
            *(undefined4 *)(unaff_r7 + 0x21c) = *(undefined4 *)(unaff_r7 + 0x1d4);
            *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x800;
            piVar20 = *(int **)(unaff_r7 + 0x1a0);
            if (*(int **)(unaff_r7 + 0x1a4) == *(int **)(unaff_r7 + 0x1a0)) {
              piVar20 = (int *)(unaff_r7 + 0x1ac);
            }
            iVar9 = piVar20[1];
            iVar5 = *piVar20;
            *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
            if (iVar9 == iVar5) {
              if (iVar9 == *(int *)(unaff_r7 + 0x194)) {
                func_0x0c4692dc(unaff_r7 + 0x110);
                FUN_0c375498(unaff_r7 + 0x1a0);
                *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                uVar6 = 0;
                goto LAB_0c379530;
              }
              uVar6 = *(undefined4 *)(unaff_r7 + 0x198);
              FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
              pbVar18 = (byte *)FUN_0c378b28(uVar6,iVar9,*(undefined4 *)(unaff_r7 + 0x10),
                                             unaff_r7 + 0x110);
              iVar5 = *(int *)(unaff_r7 + 0x128);
              FUN_0c3769b4(unaff_r7 + 0x1a0,
                           (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                           -0x55555555);
              for (uVar17 = 0;
                  uVar17 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) *
                                 -0x55555555); uVar17 = uVar17 + 1) {
                uVar10 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                         -0x55555555;
                iVar12 = uVar17 * 0xc;
                if (uVar10 < uVar17 || uVar10 - uVar17 == 0) {
                  piVar20 = (int *)(unaff_r7 + 0x11c);
                }
                else {
                  piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar12);
                }
                *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12) = (*piVar20 - iVar5) + iVar9;
                iVar4 = *(int *)(unaff_r7 + 0x110);
                if (uVar17 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
                  iVar21 = iVar4 + iVar12;
                }
                else {
                  iVar21 = unaff_r7 + 0x11c;
                }
                *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 4) =
                     (*(int *)(iVar21 + 4) - iVar5) + iVar9;
                if (uVar17 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
                  iVar4 = iVar4 + iVar12;
                }
                else {
                  iVar4 = unaff_r7 + 0x11c;
                }
                *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 8) =
                     *(undefined1 *)(iVar4 + 8);
              }
              *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
              *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
              *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
              *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar5) + iVar9;
              *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar5) + iVar9;
              *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
              *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar5) + iVar9;
              *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar5) + iVar9;
              *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
              *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
              func_0x0c187518(unaff_r7 + 0x110);
              if (pbVar18 == (byte *)0x0) {
                iVar9 = iVar9 + 1;
                goto LAB_0c379c58;
              }
            }
            else {
LAB_0c379c58:
              uVar2 = *(ushort *)(unaff_r7 + 0x19c);
              pbVar18 = *(byte **)(unaff_r7 + 0x194);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x198);
              *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
              FUN_0c37546e(unaff_r7 + 0x110,iVar9);
              uVar6 = FUN_0c378b28(uVar6,extraout_r1,pbVar18,unaff_r7 + 0x110);
              *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
              *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
              iVar5 = *(int *)(unaff_r7 + 0x128);
              FUN_0c3769b4(unaff_r7 + 0x1a0,
                           (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                           -0x55555555);
              for (uVar17 = 0;
                  uVar17 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) *
                                 -0x55555555); uVar17 = uVar17 + 1) {
                uVar10 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                         -0x55555555;
                iVar12 = uVar17 * 0xc;
                if (uVar10 < uVar17 || uVar10 - uVar17 == 0) {
                  piVar20 = (int *)(unaff_r7 + 0x11c);
                }
                else {
                  piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar12);
                }
                *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12) = (*piVar20 - iVar5) + iVar9;
                iVar4 = *(int *)(unaff_r7 + 0x110);
                if (uVar17 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
                  iVar21 = iVar4 + iVar12;
                }
                else {
                  iVar21 = unaff_r7 + 0x11c;
                }
                *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 4) =
                     (*(int *)(iVar21 + 4) - iVar5) + iVar9;
                bVar22 = uVar17 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555);
                if (bVar22) {
                  iVar4 = iVar4 + iVar12;
                }
                if (!bVar22) {
                  iVar4 = unaff_r7 + 0x11c;
                }
                *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 8) =
                     *(undefined1 *)(iVar4 + 8);
              }
              *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
              *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar5) + iVar9;
              *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
              *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar5) + iVar9;
              iVar12 = (*(int *)(unaff_r7 + 0x128) - iVar5) + iVar9;
              *(byte **)(unaff_r7 + 0x1ac) = pbVar18;
              *(byte **)(unaff_r7 + 0x1b0) = pbVar18;
              *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
              *(int *)(unaff_r7 + 0x1b8) = iVar12;
              *(int *)(unaff_r7 + 0x1c8) = iVar9 + (*(int *)(unaff_r7 + 0x138) - iVar5);
              if (*(int *)(unaff_r7 + 8) == 0) {
                *(int *)(unaff_r7 + 0x1d4) = iVar12;
              }
              *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
              func_0x0c187518(unaff_r7 + 0x110);
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                func_0x0c4692dc(unaff_r7 + 0x110);
                FUN_0c375498(unaff_r7 + 0x1a0);
                *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c379530:
                *(undefined4 *)(unaff_r7 + 0x114) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x118) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x110) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x11c);
                *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x120);
                *(undefined1 *)(unaff_r7 + 0x1b4) = *(undefined1 *)(unaff_r7 + 0x124);
                *(undefined4 *)(unaff_r7 + 0x1b8) = *(undefined4 *)(unaff_r7 + 0x128);
                *(undefined4 *)(unaff_r7 + 0x1bc) = *(undefined4 *)(unaff_r7 + 300);
                *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                *(undefined4 *)(unaff_r7 + 0x1c4) = *(undefined4 *)(unaff_r7 + 0x134);
                *(undefined4 *)(unaff_r7 + 0x1c8) = *(undefined4 *)(unaff_r7 + 0x138);
                *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                *(undefined4 *)(unaff_r7 + 0x1d4) = *(undefined4 *)(unaff_r7 + 0x144);
                func_0x0c187518(unaff_r7 + 0x110);
              }
            }
            func_0x0c187518(unaff_r7 + 0x1e8);
            puVar13 = *(undefined4 **)(unaff_r7 + 0x1a0);
            puVar7 = *(undefined4 **)(unaff_r7 + 0x158);
            if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar13) {
              if (puVar7 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
            }
            else if (((puVar7 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
                     (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
                    ((*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c) &&
                     ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
                      (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))))) {
              if (*(char *)(puVar13 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0x1d8,*puVar13,puVar13[1]);
              }
              if (*(char *)(puVar7 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x110) = 0;
                *(undefined4 *)(unaff_r7 + 0x114) = 0;
                *(undefined4 *)(unaff_r7 + 0x118) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0x110,*puVar7,puVar7[1]);
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
                uVar17 = *(uint *)(unaff_r7 + 0x114);
                iVar5 = *(int *)(unaff_r7 + 0x118);
              }
              else {
                uVar17 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
                iVar5 = unaff_r7 + 0x111;
              }
              *(int *)(unaff_r7 + 0xe8) = iVar5;
              *(uint *)(unaff_r7 + 0xec) = uVar17;
              iVar5 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
              func_0x0c0761d8(unaff_r7 + 0x110);
              func_0x0c0761d8(unaff_r7 + 0x1d8);
              if (iVar5 == 0) goto LAB_0c3796dc;
            }
            puVar13 = *(undefined4 **)(unaff_r7 + 0x1a0);
            if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar13) {
              puVar13 = (undefined4 *)(unaff_r7 + 0x1ac);
            }
            if (*(char *)(puVar13 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x40) = 0;
              *(undefined4 *)(unaff_r7 + 0x44) = 0;
              *(undefined4 *)(unaff_r7 + 0x48) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x40,*puVar13,puVar13[1]);
            }
            if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
              uVar17 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
              iVar5 = unaff_r7 + 0x41;
            }
            else {
              uVar17 = *(uint *)(unaff_r7 + 0x44);
              iVar5 = *(int *)(unaff_r7 + 0x48);
            }
            iVar12 = iVar5 + uVar17;
            iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c742360);
            if ((iVar12 != iVar9) && (iVar9 - iVar5 != -1)) {
              *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
              uVar6 = 1;
LAB_0c378e56:
              *(undefined4 *)(unaff_r7 + 4) = uVar6;
              goto LAB_0c37946a;
            }
            iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c67dbad);
            if (((iVar12 != iVar9) && (iVar9 - iVar5 != -1)) ||
               ((iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c74236b), iVar12 != iVar9 &&
                (iVar9 - iVar5 != -1)))) goto LAB_0c378e54;
            iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c64ae81);
            if ((((iVar12 != iVar9) && (iVar9 - iVar5 != -1)) && (*(int *)(unaff_r7 + 4) != 0)) &&
               ((char)unaff_r11[2] == '\x01')) {
              uVar6 = 0;
              goto LAB_0c378e56;
            }
            iVar4 = func_0x0c076fb6(iVar5,iVar12,0x2c6a6ff8);
            if ((iVar12 == iVar4) || (iVar4 - iVar5 == -1)) {
              if ((((iVar12 == iVar9) || (iVar9 - iVar5 == -1)) &&
                  ((iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c65e646), iVar12 == iVar9 ||
                   (iVar9 - iVar5 == -1)))) &&
                 ((iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c62afc6), iVar12 == iVar9 ||
                  (iVar9 - iVar5 == -1)))) {
                uVar6 = 0x2c7424ee;
                *(undefined1 *)(unaff_r11 + 2) = 4;
                goto LAB_0c378f7c;
              }
              bVar1 = *(byte *)(unaff_r11 + 2);
              *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
              if (bVar1 != 2) {
                uVar6 = 0x2c742503;
                *(undefined1 *)(unaff_r11 + 2) = 4;
                goto LAB_0c378f7c;
              }
              *(undefined1 *)(unaff_r11 + 2) = 3;
              iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c65e646);
              if ((iVar12 == iVar9) || (iVar9 - iVar5 == -1)) {
                iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c62afc6);
                if (iVar12 == iVar9) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
                  if (iVar9 - iVar5 == -1) {
                    uVar6 = 1;
                  }
                }
                *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
              }
              goto LAB_0c37946a;
            }
            *(undefined1 *)(unaff_r11 + 2) = 2;
            iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c6dfa30);
            if ((iVar12 == iVar9) || (iVar9 - iVar5 == -1)) {
              uVar6 = 0x2c742377;
              *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c378f7c:
              func_0x0c0783be(unaff_r5,uVar6);
              goto LAB_0c3796d4;
            }
            func_0x0c4692dc(unaff_r7 + 0x110);
            func_0x0c4692b4(unaff_r7 + 0xc0);
            *(undefined4 *)(unaff_r7 + 0xd0) = 0;
            *(undefined4 *)(unaff_r7 + 0xd4) = 0;
            *(undefined4 *)(unaff_r7 + 0xd8) = 0;
            *(undefined4 *)(unaff_r7 + 0xdc) = 0;
            *(undefined4 *)(unaff_r7 + 0xe0) = 0;
            *(undefined4 *)(unaff_r7 + 0xe4) = 0;
            *(undefined2 *)(unaff_r7 + 0xcc) = 0;
            func_0x0c427334(unaff_r7 + 0xc0,0x2c74238d);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
              uVar17 = *(uint *)(unaff_r7 + 0x44);
              iVar5 = *(int *)(unaff_r7 + 0x48);
            }
            else {
              iVar5 = unaff_r7 + 0x41;
              uVar17 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
            }
            iVar5 = func_0x0c42840c(iVar5,uVar17 + iVar5,unaff_r7 + 0x110,unaff_r7 + 0xc0);
            if (iVar5 != 0) {
              iVar5 = *(int *)(unaff_r7 + 0x110);
              if (*(int *)(unaff_r7 + 0x114) - iVar5 != 0x30) {
LAB_0c378fe6:
                uVar6 = 0x2c7423db;
                *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
                func_0x0c0783be(unaff_r5,uVar6);
                goto LAB_0c3796c4;
              }
              pbVar18 = (byte *)(unaff_r7 + 0x34);
              if (*(char *)(iVar5 + 0x14) == '\0') {
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                *(undefined4 *)(unaff_r7 + 0x38) = 0;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
              }
              else {
                FUN_0c375574(pbVar18,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
              }
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
              }
              unaff_r6 = (byte *)(unaff_r7 + 0x28);
              if (*(char *)(puVar13 + 2) == '\0') {
                unaff_r6[0] = 0;
                unaff_r6[1] = 0;
                unaff_r6[2] = 0;
                unaff_r6[3] = 0;
                *(undefined4 *)(unaff_r7 + 0x2c) = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
              }
              else {
                FUN_0c375574(unaff_r6,*puVar13,puVar13[1]);
              }
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
              }
              if (*(char *)(puVar13 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                *(undefined4 *)(unaff_r7 + 0x20) = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0x1c,*puVar13,puVar13[1]);
              }
              if ((*pbVar18 & 1) == 0) {
                uVar17 = (uint)(*pbVar18 >> 1);
                iVar5 = unaff_r7 + 0x35;
              }
              else {
                uVar17 = *(uint *)(unaff_r7 + 0x38);
                iVar5 = *(int *)(unaff_r7 + 0x3c);
              }
              iVar12 = iVar5 + uVar17;
              iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c7423f5);
              if ((iVar12 == iVar9) || (iVar9 != iVar5)) {
                iVar9 = func_0x0c076fb6(iVar5,iVar12,0x2c7423fa);
                if ((iVar12 == iVar9) || (iVar9 != iVar5)) {
                  uVar17 = FUN_0c374e58(unaff_r7 + 0x1c);
                  if (uVar17 == 0) {
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    func_0x0c0783be(unaff_r5,0x2c7423ff);
                  }
                }
                else {
                  uVar17 = 3;
                }
              }
              else {
                uVar17 = 5;
              }
              unaff_r8 = FUN_0c374d58(pbVar18);
              if (unaff_r8 != 0) goto LAB_0c37915e;
              unaff_r8 = FUN_0c374d58(unaff_r6);
              if (unaff_r8 == 0) {
                *(undefined1 *)(unaff_r11 + 2) = 4;
                func_0x0c0783be(unaff_r5,0x2c742422);
                goto LAB_0c3790e8;
              }
              *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)pbVar18;
              *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
              *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
              *(undefined4 *)pbVar18 = *(undefined4 *)unaff_r6;
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
              *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x1d8);
              *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
              *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
              if (uVar17 == 5) goto code_r0x0c3791e6;
              if (uVar17 == 4) {
                uVar17 = 2;
              }
              else if (uVar17 == 3) {
                uVar17 = 5;
              }
              else if (uVar17 == 2) {
                uVar17 = 4;
              }
              goto LAB_0c37915e;
            }
            puVar13 = (undefined4 *)(unaff_r7 + 0x1d8);
            func_0x0c4692b4(puVar13);
            *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
            *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
            *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
            *(undefined4 *)(unaff_r7 + 500) = 0;
            *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
            *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
            *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
            func_0x0c427334(puVar13,0x2c742477);
            func_0x0c076d6a(*(undefined4 *)(unaff_r7 + 0x1d8));
            func_0x0c477e48(*(undefined4 *)(unaff_r7 + 0xc0));
            *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x1d8);
            *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 0x1dc);
            *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0xdc);
            *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x1e0);
            *(undefined2 *)(unaff_r7 + 0xcc) = *(undefined2 *)(unaff_r7 + 0x1e4);
            *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x1e8);
            *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 0x1ec);
            *(undefined4 *)(unaff_r7 + 0xd8) = *(undefined4 *)(unaff_r7 + 0x1f0);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x1f8);
            *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
            *(undefined4 *)(unaff_r7 + 500) = 0;
            *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
            *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
            *(undefined4 *)(unaff_r7 + 0xe0) = uVar6;
            func_0x0c46978e(unaff_r7 + 0xe8);
            *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
            func_0x0c47290c(puVar13);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
              uVar17 = *(uint *)(unaff_r7 + 0x44);
              iVar5 = *(int *)(unaff_r7 + 0x48);
            }
            else {
              iVar5 = unaff_r7 + 0x41;
              uVar17 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
            }
            pbVar8 = (byte *)func_0x0c42840c(iVar5,uVar17 + iVar5,unaff_r7 + 0x110,unaff_r7 + 0xc0);
            if (pbVar8 == (byte *)0x0) goto LAB_0c378fe6;
            iVar5 = *(int *)(unaff_r7 + 0x110);
            if (*(int *)(unaff_r7 + 0x114) - iVar5 != 0x48) {
              *(undefined1 *)(unaff_r11 + 2) = 4;
              goto LAB_0c3796c4;
            }
            if (*(char *)(iVar5 + 0x20) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x68) = 0;
              *(undefined4 *)(unaff_r7 + 0x6c) = 0;
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar5 + 0x18),
                           *(undefined4 *)(iVar5 + 0x1c));
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
              uVar17 = *(uint *)(unaff_r7 + 0x6c);
            }
            else {
              uVar17 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
            }
            if ((uVar17 == 1) && (iVar5 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar5 == 0))
            {
              pbVar19 = (byte *)0x0;
LAB_0c3797c0:
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
              }
              if (*(char *)(puVar7 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                *(undefined4 *)(unaff_r7 + 0xec) = 0;
                *(undefined4 *)(unaff_r7 + 0xf0) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0xe8,*puVar7,puVar7[1]);
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
                uVar17 = *(uint *)(unaff_r7 + 0xec);
              }
              else {
                uVar17 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
              }
              if (uVar17 == 1) {
                iVar5 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
                pbVar18 = (byte *)0x0;
                if (iVar5 != 0) goto LAB_0c3797fc;
              }
              else {
LAB_0c3797fc:
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                  puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                }
                if (*(char *)(puVar7 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  FUN_0c375574(puVar13,*puVar7,puVar7[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                  uVar17 = *(uint *)(unaff_r7 + 0x1dc);
                }
                else {
                  uVar17 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
                }
                if ((uVar17 == 2) &&
                   (pbVar8 = (byte *)func_0x0c4593c0(puVar13,0x2c64aedc), pbVar8 != (byte *)0x0)) {
                  pbVar8 = (byte *)0x1;
                }
                func_0x0c0761d8(puVar13);
                pbVar18 = pbVar8;
              }
              func_0x0c0761d8(unaff_r7 + 0xe8);
              pbVar8 = pbVar18;
              pbVar18 = pbVar19;
              if (pbVar19 != (byte *)0x0) goto LAB_0c379850;
            }
            else {
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
              }
              if (*(char *)(puVar7 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x80) = 0;
                *(undefined4 *)(unaff_r7 + 0x84) = 0;
                *(undefined4 *)(unaff_r7 + 0x88) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0x80,*puVar7,puVar7[1]);
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
                uVar17 = *(uint *)(unaff_r7 + 0x84);
              }
              else {
                uVar17 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
              }
              if ((uVar17 == 2) &&
                 (iVar5 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar19 = pbVar8, iVar5 == 0)
                 ) goto LAB_0c3797c0;
LAB_0c379850:
              func_0x0c0761d8(unaff_r7 + 0x80);
            }
            puVar7 = (undefined4 *)(unaff_r7 + 0x68);
            func_0x0c0761d8(puVar7);
            if (pbVar8 != (byte *)0x0) {
              uVar6 = 0x2c7424d2;
              *(undefined1 *)(unaff_r11 + 2) = 4;
              goto LAB_0c379870;
            }
            func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
              puVar15 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
            }
            if (*(char *)(puVar15 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
              *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
              *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
            }
            else {
              FUN_0c375574(puVar13,*puVar15,puVar15[1]);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
              iVar5 = *(int *)(unaff_r7 + 0x1e0);
            }
            else {
              iVar5 = unaff_r7 + 0x1d9;
            }
            *(int *)(unaff_r7 + 0x10) = iVar5;
            uVar6 = func_0x0c434888(iVar5);
            func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar6);
            uVar6 = func_0x0c457d74(unaff_r7 + 0xe8);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
            func_0x0c0761d8(unaff_r7 + 0xe8);
            func_0x0c0761d8(puVar13);
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
              puVar15 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
            }
            if (*(char *)(puVar15 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x4c) = 0;
              *(undefined4 *)(unaff_r7 + 0x50) = 0;
              *(undefined4 *)(unaff_r7 + 0x54) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x4c,*puVar15,puVar15[1]);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              puVar16 = *(undefined1 **)(unaff_r7 + 0x54);
            }
            else {
              puVar16 = (undefined1 *)(unaff_r7 + 0x4d);
            }
            *puVar16 = 0x3e;
            pbVar18 = (byte *)FUN_0c374e58(unaff_r7 + 0x4c);
            if (pbVar18 == (byte *)0x0) {
LAB_0c379962:
              func_0x0c0783be(unaff_r5,0x2c7423ff);
              iVar5 = unaff_r7 + 0x4c;
              *(undefined1 *)(unaff_r11 + 2) = 4;
              goto LAB_0c3790fc;
            }
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
              puVar15 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
            }
            if (*(char *)(puVar15 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
              *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
              *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
            }
            else {
              FUN_0c375574(puVar13,*puVar15,puVar15[1]);
            }
            iVar5 = FUN_0c374d58(puVar13);
            func_0x0c0761d8(puVar13);
            if (iVar5 == 0) goto LAB_0c379962;
            *(undefined1 *)(unaff_r7 + 0x80) = 2;
            *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
            *(char *)(unaff_r7 + 0x1d8) = (char)iVar5;
            *(char *)(unaff_r7 + 0x1d9) = (char)pbVar18;
            *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
            *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
            *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
            FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar13,
                         *(undefined4 *)(unaff_r7 + 0x1dc));
            func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
              puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
            }
            if (*(char *)(puVar13 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
              *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
              *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x1d8,*puVar13,puVar13[1]);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
              iVar9 = *(int *)(unaff_r7 + 0x1e0);
            }
            else {
              iVar9 = unaff_r7 + 0x1d9;
            }
            uVar6 = func_0x0c065b16(iVar9);
            func_0x0c0761d8(unaff_r7 + 0x1d8);
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
              puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
            }
            if (*(char *)(puVar13 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
              *(undefined4 *)(unaff_r7 + 0x38) = 0;
              *(undefined4 *)(unaff_r7 + 0x3c) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x34,*puVar13,puVar13[1]);
            }
            uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
            *(undefined4 *)(unaff_r7 + 0x70) = uVar6;
            *(undefined1 *)puVar7 = 2;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(unaff_r7 + 0xe8) = *puVar7;
            *(undefined4 *)(unaff_r7 + 0xec) = uVar6;
            *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
            *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
            *(char *)(unaff_r7 + 0x1d8) = (char)iVar5;
            *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x1e4) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
            FUN_0c3761dc(unaff_r7 + 0x58,uVar6,*(undefined4 *)(unaff_r7 + 0x1d8),
                         *(undefined4 *)(unaff_r7 + 0x1dc));
            func_0x0c0761d8(unaff_r7 + 0x34);
            func_0x0c0761d8(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r7 + 0xc) = 1;
          } while( true );
        }
      }
    }
  } while( true );
}


