//  @ 0xc37919c  (thumb)

void FUN_0c37919c(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint in_r3;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  uint unaff_r4;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar18;
  byte *unaff_r9;
  byte *pbVar19;
  undefined4 *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  
code_r0x0c37919c:
  *(uint *)(unaff_r7 + 0x10) = in_r3;
  if ((in_r3 != 0) && (unaff_r9 != (byte *)0xffffffff)) goto LAB_0c37935c;
  func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
  if ((int)((uint)*unaff_r6 << 0x1f) < 0) {
    uVar10 = *(uint *)(unaff_r6 + 4);
    iVar9 = *(int *)(unaff_r6 + 8);
  }
  else {
    uVar10 = (uint)(*unaff_r6 >> 1);
    iVar9 = unaff_r7 + 0x29;
  }
  uVar5 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar9,uVar10);
  uVar5 = func_0x0c07833a(uVar5,0x2c74250e);
  func_0x0c477d7a(unaff_r5,uVar5);
  iVar9 = unaff_r7 + 0x1d8;
LAB_0c3791da:
  func_0x0c0761d8(iVar9);
LAB_0c3791de:
  *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c3790e8:
  func_0x0c0761d8(unaff_r7 + 0x1c);
  func_0x0c0761d8(unaff_r7 + 0x28);
  iVar9 = unaff_r7 + 0x34;
LAB_0c3790fc:
  func_0x0c0761d8(iVar9);
LAB_0c3796c4:
  func_0x0c47290c(unaff_r7 + 0xc0);
  func_0x0c187518(unaff_r7 + 0x110);
LAB_0c3796d4:
  func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
  if ((char)unaff_r11[2] != '\x04') {
    unaff_r8 = *(int *)(unaff_r7 + 0x5c);
    iVar9 = *(int *)(unaff_r7 + 0x60);
    unaff_r4 = (uint)*(byte *)(unaff_r10 + 4);
    unaff_r5 = unaff_r10 + 1;
    unaff_r11 = (int *)(iVar9 - unaff_r8);
    *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
    if (unaff_r4 == 0) {
      unaff_r10[1] = 0;
      unaff_r10[2] = 0;
      unaff_r10[3] = 0;
      if (unaff_r11 != (int *)0x0) {
        if ((int)unaff_r11 < 0) goto LAB_0c37924e;
        iVar9 = func_0x0c4916d8(unaff_r11);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
        unaff_r10[1] = iVar9;
        unaff_r10[2] = iVar9;
        unaff_r10[3] = iVar9 + (int)unaff_r11;
        func_0x0c425d92(unaff_r5,uVar5,uVar11);
      }
      *(undefined1 *)(unaff_r10 + 4) = 1;
    }
    else {
      unaff_r9 = (byte *)unaff_r10[1];
      if ((int *)(unaff_r10[3] - (int)unaff_r9) < unaff_r11) {
        FUN_0c375498(unaff_r5);
        if ((int)unaff_r11 < 0) {
LAB_0c37924e:
          func_0x0c064b80();
LAB_0c379252:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
            uVar10 = *(uint *)(unaff_r7 + 0x2c);
            iVar9 = *(int *)(unaff_r7 + 0x30);
          }
          else {
            iVar9 = unaff_r7 + 0x29;
            uVar10 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
          }
          iVar9 = func_0x0c42840c(iVar9,uVar10 + iVar9,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
          if (iVar9 != 0) {
            puVar14 = *(undefined4 **)(unaff_r7 + 0x1d8);
            if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar14) {
              puVar14 = (undefined4 *)(unaff_r7 + 0x1e4);
            }
            if (*(char *)(puVar14 + 2) != '\0') goto LAB_0c37934e;
            *(undefined4 *)(unaff_r7 + 0x68) = 0;
            *(undefined4 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
LAB_0c3792b6:
            if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
              func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x30),
                              *(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
            }
            *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x68);
            *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x70);
            func_0x0c47290c(unaff_r7 + 0xe8);
            func_0x0c187518(unaff_r7 + 0x1d8);
            func_0x0c0761d8(unaff_r7 + 0x4c);
LAB_0c3792f2:
            uVar3 = (undefined1)unaff_r4;
            if (*(int *)(unaff_r7 + 8) == 1) {
              func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
              *(undefined4 *)(unaff_r7 + 0xe8) = 0;
              if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                iVar9 = *(int *)(unaff_r7 + 0x30);
              }
              else {
                iVar9 = unaff_r7 + 0x29;
              }
              puVar14 = (undefined4 *)func_0x0c064120();
              unaff_r9 = (byte *)*puVar14;
              puVar14 = (undefined4 *)func_0x0c064120();
              *puVar14 = 0;
              uVar23 = func_0x0c066578(iVar9,unaff_r7 + 0xe8);
              *(undefined8 *)(unaff_r7 + 0x10) = uVar23;
              puVar6 = (undefined4 *)func_0x0c064120();
              puVar14 = (undefined4 *)*puVar6;
              *puVar6 = unaff_r9;
              if (puVar14 == (undefined4 *)0x22) goto code_r0x0c379346;
              if (iVar9 == *(int *)(unaff_r7 + 0xe8)) {
                func_0x0c078530(unaff_r7 + 0x1d8);
                unaff_r5 = (undefined4 *)0xe;
                uVar3 = 0x72;
              }
              func_0x0c0761d8();
              *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
              unaff_r9 = *(byte **)(unaff_r7 + 0x10);
LAB_0c3793bc:
              *(undefined4 *)(unaff_r7 + 0x10) = 1;
            }
            else {
              if (*(int *)(unaff_r7 + 8) == 2) {
                if (*(int *)(unaff_r7 + 0x10) == 0) {
                  unaff_r9 = (byte *)func_0x0c457d74(unaff_r7 + 0x28);
                }
                puVar14 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
                *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
                *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
                uVar5 = puVar14[1];
                uVar11 = puVar14[2];
                uVar15 = puVar14[3];
                *(undefined4 *)(unaff_r7 + 0x80) = *puVar14;
                *(undefined4 *)(unaff_r7 + 0x84) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x88) = uVar11;
                *(undefined4 *)(unaff_r7 + 0x8c) = uVar15;
                goto LAB_0c3793bc;
              }
              unaff_r9 = (byte *)0x0;
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              *(undefined4 *)(unaff_r7 + 8) = 0;
            }
            puVar14 = (undefined4 *)(unaff_r7 + 0x80);
            *(byte **)(unaff_r7 + 0x88) = unaff_r9;
            unaff_r9 = (byte *)(unaff_r7 + 0x68);
            *(char *)puVar14 = (char)*(undefined4 *)(unaff_r7 + 8);
            *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)unaff_r9 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
            *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
            if (*(int *)(unaff_r7 + 0x10) != 0) {
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
              *puVar14 = *(undefined4 *)unaff_r9;
              *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
              if (*(int *)(unaff_r7 + 8) != 0) {
                *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                *(char *)(unaff_r7 + 0x1d8) = (char)unaff_r8;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar14;
                *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *puVar14;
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
                  iVar8 = piVar20[1];
                  iVar9 = *piVar20;
                  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
                  if (iVar8 == iVar9) {
                    if (iVar8 == *(int *)(unaff_r7 + 0x194)) {
                      func_0x0c4692dc(unaff_r7 + 0x110);
                      FUN_0c375498(unaff_r7 + 0x1a0);
                      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                      uVar5 = 0;
                      goto LAB_0c379530;
                    }
                    uVar5 = *(undefined4 *)(unaff_r7 + 0x198);
                    FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
                    unaff_r9 = (byte *)FUN_0c378b28(uVar5,iVar8,*(undefined4 *)(unaff_r7 + 0x10),
                                                    unaff_r7 + 0x110);
                    iVar9 = *(int *)(unaff_r7 + 0x128);
                    FUN_0c3769b4(unaff_r7 + 0x1a0,
                                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                 -0x55555555);
                    for (uVar10 = 0;
                        uVar10 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >>
                                        2) * -0x55555555); uVar10 = uVar10 + 1) {
                      uVar13 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                               -0x55555555;
                      iVar12 = uVar10 * 0xc;
                      if (uVar13 < uVar10 || uVar13 - uVar10 == 0) {
                        piVar20 = (int *)(unaff_r7 + 0x11c);
                      }
                      else {
                        piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar12);
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12) = (*piVar20 - iVar9) + iVar8;
                      iVar4 = *(int *)(unaff_r7 + 0x110);
                      if (uVar10 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555))
                      {
                        iVar21 = iVar4 + iVar12;
                      }
                      else {
                        iVar21 = unaff_r7 + 0x11c;
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 4) =
                           (*(int *)(iVar21 + 4) - iVar9) + iVar8;
                      if (uVar10 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555))
                      {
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
                    *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar9) + iVar8;
                    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar9) + iVar8;
                    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar9) + iVar8;
                    *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar9) + iVar8;
                    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                    func_0x0c187518(unaff_r7 + 0x110);
                    if (unaff_r9 == (byte *)0x0) {
                      iVar8 = iVar8 + 1;
                      goto LAB_0c379c58;
                    }
                  }
                  else {
LAB_0c379c58:
                    uVar2 = *(ushort *)(unaff_r7 + 0x19c);
                    unaff_r9 = *(byte **)(unaff_r7 + 0x194);
                    uVar5 = *(undefined4 *)(unaff_r7 + 0x198);
                    *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
                    FUN_0c37546e(unaff_r7 + 0x110,iVar8);
                    uVar5 = FUN_0c378b28(uVar5,extraout_r1,unaff_r9,unaff_r7 + 0x110);
                    *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
                    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
                    iVar9 = *(int *)(unaff_r7 + 0x128);
                    FUN_0c3769b4(unaff_r7 + 0x1a0,
                                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                 -0x55555555);
                    for (uVar10 = 0;
                        uVar10 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >>
                                        2) * -0x55555555); uVar10 = uVar10 + 1) {
                      uVar13 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                               -0x55555555;
                      iVar12 = uVar10 * 0xc;
                      if (uVar13 < uVar10 || uVar13 - uVar10 == 0) {
                        piVar20 = (int *)(unaff_r7 + 0x11c);
                      }
                      else {
                        piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar12);
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12) = (*piVar20 - iVar9) + iVar8;
                      iVar4 = *(int *)(unaff_r7 + 0x110);
                      if (uVar10 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555))
                      {
                        iVar21 = iVar4 + iVar12;
                      }
                      else {
                        iVar21 = unaff_r7 + 0x11c;
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 4) =
                           (*(int *)(iVar21 + 4) - iVar9) + iVar8;
                      bVar22 = uVar10 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) *
                                              -0x55555555);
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
                    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar9) + iVar8;
                    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar9) + iVar8;
                    iVar12 = (*(int *)(unaff_r7 + 0x128) - iVar9) + iVar8;
                    *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
                    *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
                    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                    *(int *)(unaff_r7 + 0x1b8) = iVar12;
                    *(int *)(unaff_r7 + 0x1c8) = iVar8 + (*(int *)(unaff_r7 + 0x138) - iVar9);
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
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c379530:
                      *(undefined4 *)(unaff_r7 + 0x114) = uVar5;
                      *(undefined4 *)(unaff_r7 + 0x118) = uVar5;
                      *(undefined4 *)(unaff_r7 + 0x110) = uVar5;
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
                  puVar14 = *(undefined4 **)(unaff_r7 + 0x1a0);
                  puVar6 = *(undefined4 **)(unaff_r7 + 0x158);
                  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar14) {
                    if (puVar6 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
                  }
                  else if ((((puVar6 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
                            (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
                           (*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c))) &&
                          ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
                           (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))) {
                    if (*(char *)(puVar14 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x1d8,*puVar14,puVar14[1]);
                    }
                    if (*(char *)(puVar6 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x110) = 0;
                      *(undefined4 *)(unaff_r7 + 0x114) = 0;
                      *(undefined4 *)(unaff_r7 + 0x118) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x110,*puVar6,puVar6[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
                      uVar10 = *(uint *)(unaff_r7 + 0x114);
                      iVar9 = *(int *)(unaff_r7 + 0x118);
                    }
                    else {
                      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
                      iVar9 = unaff_r7 + 0x111;
                    }
                    *(int *)(unaff_r7 + 0xe8) = iVar9;
                    *(uint *)(unaff_r7 + 0xec) = uVar10;
                    iVar9 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
                    func_0x0c0761d8(unaff_r7 + 0x110);
                    func_0x0c0761d8(unaff_r7 + 0x1d8);
                    if (iVar9 == 0) goto LAB_0c3796dc;
                  }
                  puVar14 = *(undefined4 **)(unaff_r7 + 0x1a0);
                  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar14) {
                    puVar14 = (undefined4 *)(unaff_r7 + 0x1ac);
                  }
                  if (*(char *)(puVar14 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x40) = 0;
                    *(undefined4 *)(unaff_r7 + 0x44) = 0;
                    *(undefined4 *)(unaff_r7 + 0x48) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x40,*puVar14,puVar14[1]);
                  }
                  if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
                    uVar10 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                    iVar9 = unaff_r7 + 0x41;
                  }
                  else {
                    uVar10 = *(uint *)(unaff_r7 + 0x44);
                    iVar9 = *(int *)(unaff_r7 + 0x48);
                  }
                  iVar12 = iVar9 + uVar10;
                  iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c742360);
                  if ((iVar12 != iVar8) && (iVar8 - iVar9 != -1)) {
                    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
                    uVar5 = 1;
LAB_0c378e56:
                    *(undefined4 *)(unaff_r7 + 4) = uVar5;
                    goto LAB_0c37946a;
                  }
                  iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c67dbad);
                  if (((iVar12 != iVar8) && (iVar8 - iVar9 != -1)) ||
                     ((iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c74236b), iVar12 != iVar8 &&
                      (iVar8 - iVar9 != -1)))) goto LAB_0c378e54;
                  iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c64ae81);
                  if ((((iVar12 != iVar8) && (iVar8 - iVar9 != -1)) && (*(int *)(unaff_r7 + 4) != 0)
                      ) && ((char)unaff_r11[2] == '\x01')) {
                    uVar5 = 0;
                    goto LAB_0c378e56;
                  }
                  iVar4 = func_0x0c076fb6(iVar9,iVar12,0x2c6a6ff8);
                  if ((iVar12 == iVar4) || (iVar4 - iVar9 == -1)) {
                    if ((((iVar12 == iVar8) || (iVar8 - iVar9 == -1)) &&
                        ((iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c65e646), iVar12 == iVar8 ||
                         (iVar8 - iVar9 == -1)))) &&
                       ((iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c62afc6), iVar12 == iVar8 ||
                        (iVar8 - iVar9 == -1)))) {
                      uVar5 = 0x2c7424ee;
                      *(undefined1 *)(unaff_r11 + 2) = 4;
                      goto LAB_0c378f7c;
                    }
                    bVar1 = *(byte *)(unaff_r11 + 2);
                    *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
                    if (bVar1 != 2) {
                      uVar5 = 0x2c742503;
                      *(undefined1 *)(unaff_r11 + 2) = 4;
                      goto LAB_0c378f7c;
                    }
                    *(undefined1 *)(unaff_r11 + 2) = 3;
                    iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c65e646);
                    if ((iVar12 == iVar8) || (iVar8 - iVar9 == -1)) {
                      iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c62afc6);
                      if (iVar12 == iVar8) {
                        uVar5 = 1;
                      }
                      else {
                        uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
                        if (iVar8 - iVar9 == -1) {
                          uVar5 = 1;
                        }
                      }
                      *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
                    }
                    goto LAB_0c37946a;
                  }
                  *(undefined1 *)(unaff_r11 + 2) = 2;
                  iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c6dfa30);
                  if ((iVar12 == iVar8) || (iVar8 - iVar9 == -1)) {
                    uVar5 = 0x2c742377;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c378f7c:
                    func_0x0c0783be(unaff_r5,uVar5);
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
                    uVar10 = *(uint *)(unaff_r7 + 0x44);
                    iVar9 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    iVar9 = unaff_r7 + 0x41;
                    uVar10 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                  }
                  iVar9 = func_0x0c42840c(iVar9,uVar10 + iVar9,unaff_r7 + 0x110,unaff_r7 + 0xc0);
                  if (iVar9 != 0) goto code_r0x0c378fdc;
                  puVar14 = (undefined4 *)(unaff_r7 + 0x1d8);
                  func_0x0c4692b4(puVar14);
                  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
                  *(undefined4 *)(unaff_r7 + 500) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
                  *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
                  func_0x0c427334(puVar14,0x2c742477);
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
                  uVar5 = *(undefined4 *)(unaff_r7 + 0x1f8);
                  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
                  *(undefined4 *)(unaff_r7 + 500) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
                  *(undefined4 *)(unaff_r7 + 0xe0) = uVar5;
                  func_0x0c46978e(unaff_r7 + 0xe8);
                  *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
                  func_0x0c47290c(puVar14);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                    uVar10 = *(uint *)(unaff_r7 + 0x44);
                    iVar9 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    iVar9 = unaff_r7 + 0x41;
                    uVar10 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                  }
                  pbVar7 = (byte *)func_0x0c42840c(iVar9,uVar10 + iVar9,unaff_r7 + 0x110,
                                                   unaff_r7 + 0xc0);
                  if (pbVar7 == (byte *)0x0) goto LAB_0c378fe6;
                  iVar9 = *(int *)(unaff_r7 + 0x110);
                  if (*(int *)(unaff_r7 + 0x114) - iVar9 != 0x48) {
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c3796c4;
                  }
                  if (*(char *)(iVar9 + 0x20) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x68) = 0;
                    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar9 + 0x18),
                                 *(undefined4 *)(iVar9 + 0x1c));
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
                    uVar10 = *(uint *)(unaff_r7 + 0x6c);
                  }
                  else {
                    uVar10 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
                  }
                  if ((uVar10 == 1) &&
                     (iVar9 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar9 == 0)) {
                    pbVar19 = (byte *)0x0;
LAB_0c3797c0:
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                      puVar6 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar6 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                    }
                    if (*(char *)(puVar6 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                      *(undefined4 *)(unaff_r7 + 0xec) = 0;
                      *(undefined4 *)(unaff_r7 + 0xf0) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0xe8,*puVar6,puVar6[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
                      uVar10 = *(uint *)(unaff_r7 + 0xec);
                    }
                    else {
                      uVar10 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
                    }
                    if (uVar10 == 1) {
                      iVar9 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
                      pbVar18 = (byte *)0x0;
                      if (iVar9 != 0) goto LAB_0c3797fc;
                    }
                    else {
LAB_0c3797fc:
                      if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                        puVar6 = (undefined4 *)(unaff_r7 + 0x11c);
                      }
                      else {
                        puVar6 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                      }
                      if (*(char *)(puVar6 + 2) == '\0') {
                        *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                        *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                        *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                      }
                      else {
                        FUN_0c375574(puVar14,*puVar6,puVar6[1]);
                      }
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                        uVar10 = *(uint *)(unaff_r7 + 0x1dc);
                      }
                      else {
                        uVar10 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
                      }
                      if ((uVar10 == 2) &&
                         (pbVar7 = (byte *)func_0x0c4593c0(puVar14,0x2c64aedc),
                         pbVar7 != (byte *)0x0)) {
                        pbVar7 = (byte *)0x1;
                      }
                      func_0x0c0761d8(puVar14);
                      pbVar18 = pbVar7;
                    }
                    func_0x0c0761d8(unaff_r7 + 0xe8);
                    pbVar7 = pbVar18;
                    unaff_r9 = pbVar19;
                    if (pbVar19 != (byte *)0x0) goto LAB_0c379850;
                  }
                  else {
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                      puVar6 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar6 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                    }
                    if (*(char *)(puVar6 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x80) = 0;
                      *(undefined4 *)(unaff_r7 + 0x84) = 0;
                      *(undefined4 *)(unaff_r7 + 0x88) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x80,*puVar6,puVar6[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
                      uVar10 = *(uint *)(unaff_r7 + 0x84);
                    }
                    else {
                      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
                    }
                    if ((uVar10 == 2) &&
                       (iVar9 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar19 = pbVar7,
                       iVar9 == 0)) goto LAB_0c3797c0;
LAB_0c379850:
                    func_0x0c0761d8(unaff_r7 + 0x80);
                  }
                  puVar6 = (undefined4 *)(unaff_r7 + 0x68);
                  func_0x0c0761d8(puVar6);
                  if (pbVar7 != (byte *)0x0) {
                    uVar5 = 0x2c7424d2;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c379870;
                  }
                  func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
                    puVar16 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
                  }
                  if (*(char *)(puVar16 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(puVar14,*puVar16,puVar16[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                    iVar9 = *(int *)(unaff_r7 + 0x1e0);
                  }
                  else {
                    iVar9 = unaff_r7 + 0x1d9;
                  }
                  *(int *)(unaff_r7 + 0x10) = iVar9;
                  uVar5 = func_0x0c434888(iVar9);
                  func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar5);
                  uVar5 = func_0x0c457d74(unaff_r7 + 0xe8);
                  *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
                  func_0x0c0761d8(unaff_r7 + 0xe8);
                  func_0x0c0761d8(puVar14);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                    puVar16 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                  }
                  if (*(char *)(puVar16 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x50) = 0;
                    *(undefined4 *)(unaff_r7 + 0x54) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x4c,*puVar16,puVar16[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    puVar17 = *(undefined1 **)(unaff_r7 + 0x54);
                  }
                  else {
                    puVar17 = (undefined1 *)(unaff_r7 + 0x4d);
                  }
                  *puVar17 = 0x3e;
                  unaff_r9 = (byte *)FUN_0c374e58(unaff_r7 + 0x4c);
                  if (unaff_r9 == (byte *)0x0) {
LAB_0c379962:
                    func_0x0c0783be(unaff_r5,0x2c7423ff);
                    iVar9 = unaff_r7 + 0x4c;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c3790fc;
                  }
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                    puVar16 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
                  }
                  if (*(char *)(puVar16 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(puVar14,*puVar16,puVar16[1]);
                  }
                  iVar9 = FUN_0c374d58(puVar14);
                  func_0x0c0761d8(puVar14);
                  if (iVar9 == 0) goto LAB_0c379962;
                  *(undefined1 *)(unaff_r7 + 0x80) = 2;
                  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
                  *(char *)(unaff_r7 + 0x1d8) = (char)iVar9;
                  *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                  *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
                  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
                  FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar14,
                               *(undefined4 *)(unaff_r7 + 0x1dc));
                  func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
                    puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
                  }
                  if (*(char *)(puVar14 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x1d8,*puVar14,puVar14[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                    iVar8 = *(int *)(unaff_r7 + 0x1e0);
                  }
                  else {
                    iVar8 = unaff_r7 + 0x1d9;
                  }
                  uVar5 = func_0x0c065b16(iVar8);
                  func_0x0c0761d8(unaff_r7 + 0x1d8);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                    puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                  }
                  if (*(char *)(puVar14 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x34) = 0;
                    *(undefined4 *)(unaff_r7 + 0x38) = 0;
                    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x34,*puVar14,puVar14[1]);
                  }
                  uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
                  *(undefined4 *)(unaff_r7 + 0x70) = uVar5;
                  *(undefined1 *)puVar6 = 2;
                  uVar5 = *(undefined4 *)(unaff_r7 + 0x6c);
                  *(undefined4 *)(unaff_r7 + 0xe8) = *puVar6;
                  *(undefined4 *)(unaff_r7 + 0xec) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
                  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                  *(char *)(unaff_r7 + 0x1d8) = (char)iVar9;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar6;
                  *(undefined4 *)(unaff_r7 + 0x1e4) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
                  FUN_0c3761dc(unaff_r7 + 0x58,uVar5,*(undefined4 *)(unaff_r7 + 0x1d8),
                               *(undefined4 *)(unaff_r7 + 0x1dc));
                  func_0x0c0761d8(unaff_r7 + 0x34);
                  func_0x0c0761d8(unaff_r7 + 0x4c);
                  *(undefined4 *)(unaff_r7 + 0xc) = 1;
                } while( true );
              }
            }
            goto LAB_0c3791de;
          }
          *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
          *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
          *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
          func_0x0c47290c(unaff_r7 + 0xe8);
          func_0x0c187518(unaff_r7 + 0x1d8);
          iVar9 = unaff_r7 + 0x4c;
          goto LAB_0c3791da;
        }
        if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
          uVar10 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
          if (uVar10 < (uint)((int)unaff_r11 >> 5)) {
            uVar10 = (int)unaff_r11 >> 5;
          }
        }
        else {
          uVar10 = 0x7ffffff;
        }
        iVar8 = func_0x0c4916d8(uVar10 * 0x20);
        unaff_r10[1] = iVar8;
        unaff_r10[2] = iVar8;
        unaff_r10[3] = iVar8 + uVar10 * 0x20;
        iVar8 = unaff_r8;
      }
      else {
        if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
          iVar8 = unaff_r8 + (unaff_r10[2] - (int)unaff_r9);
        }
        else {
          unaff_r4 = 0;
          iVar8 = iVar9;
        }
        iVar12 = iVar8 - unaff_r8;
        if (iVar12 != 0) {
          *(int *)(unaff_r7 + 0x10) = iVar12;
          func_0x0c434b28(unaff_r9,unaff_r8);
          iVar12 = *(int *)(unaff_r7 + 0x10);
        }
        if (unaff_r4 == 0) {
          unaff_r10[2] = unaff_r9 + iVar12;
          goto LAB_0c379f04;
        }
      }
      func_0x0c425d92(unaff_r5,iVar8,iVar9);
    }
  }
LAB_0c379f04:
  func_0x0c187518(unaff_r7 + 0x5c);
  func_0x0c187518(unaff_r7 + 0x158);
  func_0x0c187518(unaff_r7 + 0x1a0);
  func_0x0c47290c(unaff_r7 + 0x98);
  return;
code_r0x0c379346:
  func_0x0c07856c(unaff_r7 + 0x1d8);
LAB_0c37934e:
  FUN_0c375574(unaff_r7 + 0x68,*puVar14,puVar14[1]);
  goto LAB_0c3792b6;
code_r0x0c378fdc:
  iVar9 = *(int *)(unaff_r7 + 0x110);
  if (*(int *)(unaff_r7 + 0x114) - iVar9 != 0x30) {
LAB_0c378fe6:
    uVar5 = 0x2c7423db;
    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
    func_0x0c0783be(unaff_r5,uVar5);
    goto LAB_0c3796c4;
  }
  unaff_r9 = (byte *)(unaff_r7 + 0x34);
  if (*(char *)(iVar9 + 0x14) == '\0') {
    unaff_r9[0] = 0;
    unaff_r9[1] = 0;
    unaff_r9[2] = 0;
    unaff_r9[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  }
  else {
    FUN_0c375574(unaff_r9,*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x10));
  }
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
    puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
  }
  unaff_r6 = (byte *)(unaff_r7 + 0x28);
  if (*(char *)(puVar14 + 2) == '\0') {
    unaff_r6[0] = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
  }
  else {
    FUN_0c375574(unaff_r6,*puVar14,puVar14[1]);
  }
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
    puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
  }
  if (*(char *)(puVar14 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x1c,*puVar14,puVar14[1]);
  }
  if ((*unaff_r9 & 1) == 0) {
    uVar10 = (uint)(*unaff_r9 >> 1);
    iVar9 = unaff_r7 + 0x35;
  }
  else {
    uVar10 = *(uint *)(unaff_r7 + 0x38);
    iVar9 = *(int *)(unaff_r7 + 0x3c);
  }
  iVar12 = iVar9 + uVar10;
  iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c7423f5);
  if ((iVar12 == iVar8) || (iVar8 != iVar9)) {
    iVar8 = func_0x0c076fb6(iVar9,iVar12,0x2c7423fa);
    if ((iVar12 == iVar8) || (iVar8 != iVar9)) {
      unaff_r4 = FUN_0c374e58(unaff_r7 + 0x1c);
      if (unaff_r4 == 0) {
        *(undefined1 *)(unaff_r11 + 2) = 4;
        func_0x0c0783be(unaff_r5,0x2c7423ff);
      }
    }
    else {
      unaff_r4 = 3;
    }
  }
  else {
    unaff_r4 = 5;
  }
  unaff_r8 = FUN_0c374d58(unaff_r9);
  if (unaff_r8 == 0) {
    unaff_r8 = FUN_0c374d58(unaff_r6);
    if (unaff_r8 == 0) {
      *(undefined1 *)(unaff_r11 + 2) = 4;
      func_0x0c0783be(unaff_r5,0x2c742422);
      goto LAB_0c3790e8;
    }
    *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)unaff_r9 = *(undefined4 *)unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x1d8);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
    if (unaff_r4 == 5) {
      unaff_r4 = 3;
    }
    else if (unaff_r4 == 4) {
      unaff_r4 = 2;
    }
    else if (unaff_r4 == 3) {
      unaff_r4 = 5;
    }
    else if (unaff_r4 == 2) {
      unaff_r4 = 4;
    }
  }
  func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r8 + 0x2c742591);
  if ((((code *)unaff_r11[1] != (code *)0x0) && (*unaff_r11 != 0)) &&
     (iVar9 = (*(code *)unaff_r11[1])(unaff_r8), iVar9 != 0)) {
    (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,unaff_r8,unaff_r6);
    in_r3 = (uint)*(byte *)(unaff_r7 + 0x1dc);
    unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
    goto code_r0x0c37919c;
  }
  unaff_r9 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  if (*(int *)(unaff_r7 + 8) - 1U < 2) {
    func_0x0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
    func_0x0c4692dc(unaff_r7 + 0x1d8);
    func_0x0c4692b4(unaff_r7 + 0xe8);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0xf8) = uVar5;
    *(undefined4 *)(unaff_r7 + 0xfc) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x100) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x104) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x108) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x10c) = uVar5;
    *(short *)(unaff_r7 + 0xf4) = (short)uVar5;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar10 = *(uint *)(unaff_r7 + 0x50);
      iVar9 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar9 = unaff_r7 + 0x4d;
    }
    iVar8 = func_0x0c426fac(unaff_r7 + 0xe8,iVar9,uVar10 + iVar9);
    if (uVar10 + iVar9 != iVar8) goto LAB_0c37924e;
    goto LAB_0c379252;
  }
LAB_0c37935c:
  if (*(int *)(unaff_r7 + 8) == 0) {
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
    goto LAB_0c3791de;
  }
  goto LAB_0c3792f2;
}


