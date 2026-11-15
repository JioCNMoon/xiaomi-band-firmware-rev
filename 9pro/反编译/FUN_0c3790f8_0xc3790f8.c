//  @ 0xc3790f8  (thumb)

void FUN_0c3790f8(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  int unaff_r7;
  byte *pbVar19;
  byte *unaff_r9;
  byte *pbVar20;
  undefined4 *unaff_r10;
  int *unaff_r11;
  int *piVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  
code_r0x0c3790f8:
  iVar4 = unaff_r7 + 0x34;
LAB_0c3790fc:
  func_0x0c0761d8(iVar4);
LAB_0c3796c4:
  func_0x0c47290c(unaff_r7 + 0xc0);
  func_0x0c187518(unaff_r7 + 0x110);
LAB_0c3796d4:
  func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
  if ((char)unaff_r11[2] != '\x04') {
    iVar4 = *(int *)(unaff_r7 + 0x5c);
    iVar18 = *(int *)(unaff_r7 + 0x60);
    uVar15 = (uint)*(byte *)(unaff_r10 + 4);
    puVar16 = unaff_r10 + 1;
    unaff_r11 = (int *)(iVar18 - iVar4);
    *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
    if (uVar15 == 0) {
      unaff_r10[1] = 0;
      unaff_r10[2] = 0;
      unaff_r10[3] = 0;
      if (unaff_r11 != (int *)0x0) {
        if ((int)unaff_r11 < 0) goto LAB_0c37924e;
        iVar4 = func_0x0c4916d8(unaff_r11);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x60);
        unaff_r10[1] = iVar4;
        unaff_r10[2] = iVar4;
        unaff_r10[3] = iVar4 + (int)unaff_r11;
        func_0x0c425d92(puVar16,uVar11,uVar8);
      }
      *(undefined1 *)(unaff_r10 + 4) = 1;
    }
    else {
      unaff_r9 = (byte *)unaff_r10[1];
      if ((int *)(unaff_r10[3] - (int)unaff_r9) < unaff_r11) {
        FUN_0c375498(puVar16);
        if ((int)unaff_r11 < 0) {
LAB_0c37924e:
          func_0x0c064b80();
LAB_0c379252:
          if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
            uVar7 = *(uint *)(unaff_r7 + 0x2c);
            iVar18 = *(int *)(unaff_r7 + 0x30);
          }
          else {
            iVar18 = unaff_r7 + 0x29;
            uVar7 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
          }
          iVar18 = func_0x0c42840c(iVar18,uVar7 + iVar18,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
          if (iVar18 != 0) {
            puVar10 = *(undefined4 **)(unaff_r7 + 0x1d8);
            if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar10) {
              puVar10 = (undefined4 *)(unaff_r7 + 0x1e4);
            }
            if (*(char *)(puVar10 + 2) != '\0') goto LAB_0c37934e;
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
            uVar3 = (undefined1)uVar15;
            if (*(int *)(unaff_r7 + 8) == 1) {
              func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
              *(undefined4 *)(unaff_r7 + 0xe8) = 0;
              if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                iVar18 = *(int *)(unaff_r7 + 0x30);
              }
              else {
                iVar18 = unaff_r7 + 0x29;
              }
              puVar10 = (undefined4 *)func_0x0c064120();
              unaff_r9 = (byte *)*puVar10;
              puVar10 = (undefined4 *)func_0x0c064120();
              *puVar10 = 0;
              uVar24 = func_0x0c066578(iVar18,unaff_r7 + 0xe8);
              *(undefined8 *)(unaff_r7 + 0x10) = uVar24;
              puVar5 = (undefined4 *)func_0x0c064120();
              puVar10 = (undefined4 *)*puVar5;
              *puVar5 = unaff_r9;
              if (puVar10 == (undefined4 *)0x22) goto code_r0x0c379346;
              if (iVar18 == *(int *)(unaff_r7 + 0xe8)) {
                func_0x0c078530(unaff_r7 + 0x1d8);
                puVar16 = (undefined4 *)0xe;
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
                puVar10 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
                *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
                *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
                uVar11 = puVar10[1];
                uVar8 = puVar10[2];
                uVar12 = puVar10[3];
                *(undefined4 *)(unaff_r7 + 0x80) = *puVar10;
                *(undefined4 *)(unaff_r7 + 0x84) = uVar11;
                *(undefined4 *)(unaff_r7 + 0x88) = uVar8;
                *(undefined4 *)(unaff_r7 + 0x8c) = uVar12;
                goto LAB_0c3793bc;
              }
              unaff_r9 = (byte *)0x0;
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              *(undefined4 *)(unaff_r7 + 8) = 0;
            }
            puVar10 = (undefined4 *)(unaff_r7 + 0x80);
            *(byte **)(unaff_r7 + 0x88) = unaff_r9;
            unaff_r9 = (byte *)(unaff_r7 + 0x68);
            *(char *)puVar10 = (char)*(undefined4 *)(unaff_r7 + 8);
            *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)unaff_r9 = *puVar10;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
            *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
            if (*(int *)(unaff_r7 + 0x10) != 0) {
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
              *puVar10 = *(undefined4 *)unaff_r9;
              *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
              if (*(int *)(unaff_r7 + 8) != 0) {
                *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar10;
                *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *puVar10;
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
                  piVar21 = *(int **)(unaff_r7 + 0x1a0);
                  if (*(int **)(unaff_r7 + 0x1a4) == *(int **)(unaff_r7 + 0x1a0)) {
                    piVar21 = (int *)(unaff_r7 + 0x1ac);
                  }
                  iVar18 = piVar21[1];
                  iVar4 = *piVar21;
                  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
                  if (iVar18 == iVar4) {
                    if (iVar18 == *(int *)(unaff_r7 + 0x194)) {
                      func_0x0c4692dc(unaff_r7 + 0x110);
                      FUN_0c375498(unaff_r7 + 0x1a0);
                      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                      uVar11 = 0;
                      goto LAB_0c379530;
                    }
                    uVar11 = *(undefined4 *)(unaff_r7 + 0x198);
                    FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
                    unaff_r9 = (byte *)FUN_0c378b28(uVar11,iVar18,*(undefined4 *)(unaff_r7 + 0x10),
                                                    unaff_r7 + 0x110);
                    iVar4 = *(int *)(unaff_r7 + 0x128);
                    FUN_0c3769b4(unaff_r7 + 0x1a0,
                                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                 -0x55555555);
                    for (uVar15 = 0;
                        uVar15 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >>
                                        2) * -0x55555555); uVar15 = uVar15 + 1) {
                      uVar7 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                              -0x55555555;
                      iVar6 = uVar15 * 0xc;
                      if (uVar7 < uVar15 || uVar7 - uVar15 == 0) {
                        piVar21 = (int *)(unaff_r7 + 0x11c);
                      }
                      else {
                        piVar21 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar6);
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar6) = (*piVar21 - iVar4) + iVar18;
                      iVar9 = *(int *)(unaff_r7 + 0x110);
                      if (uVar15 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar9 >> 2) * -0x55555555))
                      {
                        iVar22 = iVar9 + iVar6;
                      }
                      else {
                        iVar22 = unaff_r7 + 0x11c;
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar6 + 4) =
                           (*(int *)(iVar22 + 4) - iVar4) + iVar18;
                      if (uVar15 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar9 >> 2) * -0x55555555))
                      {
                        iVar9 = iVar9 + iVar6;
                      }
                      else {
                        iVar9 = unaff_r7 + 0x11c;
                      }
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar6 + 8) =
                           *(undefined1 *)(iVar9 + 8);
                    }
                    *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
                    *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
                    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                    *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar4) + iVar18;
                    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar4) + iVar18;
                    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar4) + iVar18;
                    *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar4) + iVar18;
                    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                    func_0x0c187518(unaff_r7 + 0x110);
                    if (unaff_r9 == (byte *)0x0) {
                      iVar18 = iVar18 + 1;
                      goto LAB_0c379c58;
                    }
                  }
                  else {
LAB_0c379c58:
                    uVar2 = *(ushort *)(unaff_r7 + 0x19c);
                    unaff_r9 = *(byte **)(unaff_r7 + 0x194);
                    uVar11 = *(undefined4 *)(unaff_r7 + 0x198);
                    *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
                    FUN_0c37546e(unaff_r7 + 0x110,iVar18);
                    uVar11 = FUN_0c378b28(uVar11,extraout_r1,unaff_r9,unaff_r7 + 0x110);
                    *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
                    *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
                    iVar4 = *(int *)(unaff_r7 + 0x128);
                    FUN_0c3769b4(unaff_r7 + 0x1a0,
                                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                 -0x55555555);
                    for (uVar15 = 0;
                        uVar15 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >>
                                        2) * -0x55555555); uVar15 = uVar15 + 1) {
                      uVar7 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                              -0x55555555;
                      iVar6 = uVar15 * 0xc;
                      if (uVar7 < uVar15 || uVar7 - uVar15 == 0) {
                        piVar21 = (int *)(unaff_r7 + 0x11c);
                      }
                      else {
                        piVar21 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar6);
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar6) = (*piVar21 - iVar4) + iVar18;
                      iVar9 = *(int *)(unaff_r7 + 0x110);
                      if (uVar15 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar9 >> 2) * -0x55555555))
                      {
                        iVar22 = iVar9 + iVar6;
                      }
                      else {
                        iVar22 = unaff_r7 + 0x11c;
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar6 + 4) =
                           (*(int *)(iVar22 + 4) - iVar4) + iVar18;
                      bVar23 = uVar15 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar9 >> 2) *
                                              -0x55555555);
                      if (bVar23) {
                        iVar9 = iVar9 + iVar6;
                      }
                      if (!bVar23) {
                        iVar9 = unaff_r7 + 0x11c;
                      }
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar6 + 8) =
                           *(undefined1 *)(iVar9 + 8);
                    }
                    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar4) + iVar18;
                    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar4) + iVar18;
                    iVar6 = (*(int *)(unaff_r7 + 0x128) - iVar4) + iVar18;
                    *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
                    *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
                    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                    *(int *)(unaff_r7 + 0x1b8) = iVar6;
                    *(int *)(unaff_r7 + 0x1c8) = iVar18 + (*(int *)(unaff_r7 + 0x138) - iVar4);
                    if (*(int *)(unaff_r7 + 8) == 0) {
                      *(int *)(unaff_r7 + 0x1d4) = iVar6;
                    }
                    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                    func_0x0c187518(unaff_r7 + 0x110);
                    if (*(int *)(unaff_r7 + 0x10) == 0) {
                      func_0x0c4692dc(unaff_r7 + 0x110);
                      FUN_0c375498(unaff_r7 + 0x1a0);
                      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                      uVar11 = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c379530:
                      *(undefined4 *)(unaff_r7 + 0x114) = uVar11;
                      *(undefined4 *)(unaff_r7 + 0x118) = uVar11;
                      *(undefined4 *)(unaff_r7 + 0x110) = uVar11;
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
                  puVar10 = *(undefined4 **)(unaff_r7 + 0x1a0);
                  puVar5 = *(undefined4 **)(unaff_r7 + 0x158);
                  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar10) {
                    if (puVar5 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
                  }
                  else if ((((puVar5 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
                            (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
                           (*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c))) &&
                          ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
                           (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))) {
                    if (*(char *)(puVar10 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x1d8,*puVar10,puVar10[1]);
                    }
                    if (*(char *)(puVar5 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x110) = 0;
                      *(undefined4 *)(unaff_r7 + 0x114) = 0;
                      *(undefined4 *)(unaff_r7 + 0x118) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x110,*puVar5,puVar5[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
                      uVar15 = *(uint *)(unaff_r7 + 0x114);
                      iVar4 = *(int *)(unaff_r7 + 0x118);
                    }
                    else {
                      uVar15 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
                      iVar4 = unaff_r7 + 0x111;
                    }
                    *(int *)(unaff_r7 + 0xe8) = iVar4;
                    *(uint *)(unaff_r7 + 0xec) = uVar15;
                    iVar4 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
                    func_0x0c0761d8(unaff_r7 + 0x110);
                    func_0x0c0761d8(unaff_r7 + 0x1d8);
                    if (iVar4 == 0) goto LAB_0c3796dc;
                  }
                  puVar10 = *(undefined4 **)(unaff_r7 + 0x1a0);
                  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar10) {
                    puVar10 = (undefined4 *)(unaff_r7 + 0x1ac);
                  }
                  if (*(char *)(puVar10 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x40) = 0;
                    *(undefined4 *)(unaff_r7 + 0x44) = 0;
                    *(undefined4 *)(unaff_r7 + 0x48) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x40,*puVar10,puVar10[1]);
                  }
                  if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
                    uVar15 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                    iVar4 = unaff_r7 + 0x41;
                  }
                  else {
                    uVar15 = *(uint *)(unaff_r7 + 0x44);
                    iVar4 = *(int *)(unaff_r7 + 0x48);
                  }
                  iVar6 = iVar4 + uVar15;
                  iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c742360);
                  if ((iVar6 != iVar18) && (iVar18 - iVar4 != -1)) {
                    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
                    uVar11 = 1;
LAB_0c378e56:
                    *(undefined4 *)(unaff_r7 + 4) = uVar11;
                    goto LAB_0c37946a;
                  }
                  iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c67dbad);
                  if (((iVar6 != iVar18) && (iVar18 - iVar4 != -1)) ||
                     ((iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c74236b), iVar6 != iVar18 &&
                      (iVar18 - iVar4 != -1)))) goto LAB_0c378e54;
                  iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c64ae81);
                  if ((((iVar6 != iVar18) && (iVar18 - iVar4 != -1)) &&
                      (*(int *)(unaff_r7 + 4) != 0)) && ((char)unaff_r11[2] == '\x01')) {
                    uVar11 = 0;
                    goto LAB_0c378e56;
                  }
                  iVar9 = func_0x0c076fb6(iVar4,iVar6,0x2c6a6ff8);
                  if ((iVar6 == iVar9) || (iVar9 - iVar4 == -1)) {
                    if ((((iVar6 == iVar18) || (iVar18 - iVar4 == -1)) &&
                        ((iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c65e646), iVar6 == iVar18 ||
                         (iVar18 - iVar4 == -1)))) &&
                       ((iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c62afc6), iVar6 == iVar18 ||
                        (iVar18 - iVar4 == -1)))) {
                      uVar11 = 0x2c7424ee;
                      *(undefined1 *)(unaff_r11 + 2) = 4;
                      goto LAB_0c378f7c;
                    }
                    bVar1 = *(byte *)(unaff_r11 + 2);
                    *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
                    if (bVar1 != 2) {
                      uVar11 = 0x2c742503;
                      *(undefined1 *)(unaff_r11 + 2) = 4;
                      goto LAB_0c378f7c;
                    }
                    *(undefined1 *)(unaff_r11 + 2) = 3;
                    iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c65e646);
                    if ((iVar6 == iVar18) || (iVar18 - iVar4 == -1)) {
                      iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c62afc6);
                      if (iVar6 == iVar18) {
                        uVar11 = 1;
                      }
                      else {
                        uVar11 = *(undefined4 *)(unaff_r7 + 0xc);
                        if (iVar18 - iVar4 == -1) {
                          uVar11 = 1;
                        }
                      }
                      *(undefined4 *)(unaff_r7 + 0xc) = uVar11;
                    }
                    goto LAB_0c37946a;
                  }
                  *(undefined1 *)(unaff_r11 + 2) = 2;
                  iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c6dfa30);
                  if ((iVar6 == iVar18) || (iVar18 - iVar4 == -1)) {
                    uVar11 = 0x2c742377;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c378f7c:
                    func_0x0c0783be(puVar16,uVar11);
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
                    uVar15 = *(uint *)(unaff_r7 + 0x44);
                    iVar4 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    iVar4 = unaff_r7 + 0x41;
                    uVar15 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                  }
                  iVar4 = func_0x0c42840c(iVar4,uVar15 + iVar4,unaff_r7 + 0x110,unaff_r7 + 0xc0);
                  if (iVar4 != 0) goto code_r0x0c378fdc;
                  puVar10 = (undefined4 *)(unaff_r7 + 0x1d8);
                  func_0x0c4692b4(puVar10);
                  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
                  *(undefined4 *)(unaff_r7 + 500) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
                  *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
                  func_0x0c427334(puVar10,0x2c742477);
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
                  uVar11 = *(undefined4 *)(unaff_r7 + 0x1f8);
                  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
                  *(undefined4 *)(unaff_r7 + 500) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
                  *(undefined4 *)(unaff_r7 + 0xe0) = uVar11;
                  func_0x0c46978e(unaff_r7 + 0xe8);
                  *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
                  func_0x0c47290c(puVar10);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                    uVar15 = *(uint *)(unaff_r7 + 0x44);
                    iVar4 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    iVar4 = unaff_r7 + 0x41;
                    uVar15 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                  }
                  pbVar17 = (byte *)func_0x0c42840c(iVar4,uVar15 + iVar4,unaff_r7 + 0x110,
                                                    unaff_r7 + 0xc0);
                  if (pbVar17 == (byte *)0x0) goto LAB_0c378fe6;
                  iVar4 = *(int *)(unaff_r7 + 0x110);
                  if (*(int *)(unaff_r7 + 0x114) - iVar4 != 0x48) {
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c3796c4;
                  }
                  if (*(char *)(iVar4 + 0x20) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x68) = 0;
                    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar4 + 0x18),
                                 *(undefined4 *)(iVar4 + 0x1c));
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
                    uVar15 = *(uint *)(unaff_r7 + 0x6c);
                  }
                  else {
                    uVar15 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
                  }
                  if ((uVar15 == 1) &&
                     (iVar4 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar4 == 0)) {
                    pbVar20 = (byte *)0x0;
LAB_0c3797c0:
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                      puVar5 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar5 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                    }
                    if (*(char *)(puVar5 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                      *(undefined4 *)(unaff_r7 + 0xec) = 0;
                      *(undefined4 *)(unaff_r7 + 0xf0) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0xe8,*puVar5,puVar5[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
                      uVar15 = *(uint *)(unaff_r7 + 0xec);
                    }
                    else {
                      uVar15 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
                    }
                    if (uVar15 == 1) {
                      iVar4 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
                      pbVar19 = (byte *)0x0;
                      if (iVar4 != 0) goto LAB_0c3797fc;
                    }
                    else {
LAB_0c3797fc:
                      if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                        puVar5 = (undefined4 *)(unaff_r7 + 0x11c);
                      }
                      else {
                        puVar5 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                      }
                      if (*(char *)(puVar5 + 2) == '\0') {
                        *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                        *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                        *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                      }
                      else {
                        FUN_0c375574(puVar10,*puVar5,puVar5[1]);
                      }
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                        uVar15 = *(uint *)(unaff_r7 + 0x1dc);
                      }
                      else {
                        uVar15 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
                      }
                      if ((uVar15 == 2) &&
                         (pbVar17 = (byte *)func_0x0c4593c0(puVar10,0x2c64aedc),
                         pbVar17 != (byte *)0x0)) {
                        pbVar17 = (byte *)0x1;
                      }
                      func_0x0c0761d8(puVar10);
                      pbVar19 = pbVar17;
                    }
                    func_0x0c0761d8(unaff_r7 + 0xe8);
                    pbVar17 = pbVar19;
                    unaff_r9 = pbVar20;
                    if (pbVar20 != (byte *)0x0) goto LAB_0c379850;
                  }
                  else {
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                      puVar5 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar5 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                    }
                    if (*(char *)(puVar5 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x80) = 0;
                      *(undefined4 *)(unaff_r7 + 0x84) = 0;
                      *(undefined4 *)(unaff_r7 + 0x88) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x80,*puVar5,puVar5[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
                      uVar15 = *(uint *)(unaff_r7 + 0x84);
                    }
                    else {
                      uVar15 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
                    }
                    if ((uVar15 == 2) &&
                       (iVar4 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar20 = pbVar17,
                       iVar4 == 0)) goto LAB_0c3797c0;
LAB_0c379850:
                    func_0x0c0761d8(unaff_r7 + 0x80);
                  }
                  puVar5 = (undefined4 *)(unaff_r7 + 0x68);
                  func_0x0c0761d8(puVar5);
                  if (pbVar17 != (byte *)0x0) {
                    uVar11 = 0x2c7424d2;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c379870;
                  }
                  func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
                    puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
                  }
                  if (*(char *)(puVar13 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(puVar10,*puVar13,puVar13[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                    iVar4 = *(int *)(unaff_r7 + 0x1e0);
                  }
                  else {
                    iVar4 = unaff_r7 + 0x1d9;
                  }
                  *(int *)(unaff_r7 + 0x10) = iVar4;
                  uVar11 = func_0x0c434888(iVar4);
                  func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar11);
                  uVar11 = func_0x0c457d74(unaff_r7 + 0xe8);
                  *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
                  func_0x0c0761d8(unaff_r7 + 0xe8);
                  func_0x0c0761d8(puVar10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                    puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                  }
                  if (*(char *)(puVar13 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x50) = 0;
                    *(undefined4 *)(unaff_r7 + 0x54) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x4c,*puVar13,puVar13[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    puVar14 = *(undefined1 **)(unaff_r7 + 0x54);
                  }
                  else {
                    puVar14 = (undefined1 *)(unaff_r7 + 0x4d);
                  }
                  *puVar14 = 0x3e;
                  unaff_r9 = (byte *)FUN_0c374e58(unaff_r7 + 0x4c);
                  if (unaff_r9 == (byte *)0x0) {
LAB_0c379962:
                    func_0x0c0783be(puVar16,0x2c7423ff);
                    iVar4 = unaff_r7 + 0x4c;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c3790fc;
                  }
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                    puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
                  }
                  if (*(char *)(puVar13 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(puVar10,*puVar13,puVar13[1]);
                  }
                  iVar4 = FUN_0c374d58(puVar10);
                  func_0x0c0761d8(puVar10);
                  if (iVar4 == 0) goto LAB_0c379962;
                  *(undefined1 *)(unaff_r7 + 0x80) = 2;
                  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
                  *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                  *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                  *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
                  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
                  FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar10,
                               *(undefined4 *)(unaff_r7 + 0x1dc));
                  func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
                    puVar10 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
                  }
                  if (*(char *)(puVar10 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x1d8,*puVar10,puVar10[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                    iVar18 = *(int *)(unaff_r7 + 0x1e0);
                  }
                  else {
                    iVar18 = unaff_r7 + 0x1d9;
                  }
                  uVar11 = func_0x0c065b16(iVar18);
                  func_0x0c0761d8(unaff_r7 + 0x1d8);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                    puVar10 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                  }
                  if (*(char *)(puVar10 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x34) = 0;
                    *(undefined4 *)(unaff_r7 + 0x38) = 0;
                    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x34,*puVar10,puVar10[1]);
                  }
                  uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
                  *(undefined4 *)(unaff_r7 + 0x70) = uVar11;
                  *(undefined1 *)puVar5 = 2;
                  uVar11 = *(undefined4 *)(unaff_r7 + 0x6c);
                  *(undefined4 *)(unaff_r7 + 0xe8) = *puVar5;
                  *(undefined4 *)(unaff_r7 + 0xec) = uVar11;
                  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
                  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                  *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar5;
                  *(undefined4 *)(unaff_r7 + 0x1e4) = uVar11;
                  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
                  FUN_0c3761dc(unaff_r7 + 0x58,uVar11,*(undefined4 *)(unaff_r7 + 0x1d8),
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
          iVar4 = unaff_r7 + 0x4c;
LAB_0c3791da:
          func_0x0c0761d8(iVar4);
LAB_0c3791de:
          *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c3790e8:
          func_0x0c0761d8(unaff_r7 + 0x1c);
          func_0x0c0761d8(unaff_r7 + 0x28);
          goto code_r0x0c3790f8;
        }
        if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
          uVar15 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
          if (uVar15 < (uint)((int)unaff_r11 >> 5)) {
            uVar15 = (int)unaff_r11 >> 5;
          }
        }
        else {
          uVar15 = 0x7ffffff;
        }
        iVar6 = func_0x0c4916d8(uVar15 * 0x20);
        unaff_r10[1] = iVar6;
        unaff_r10[2] = iVar6;
        unaff_r10[3] = iVar6 + uVar15 * 0x20;
        iVar6 = iVar4;
      }
      else {
        if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
          iVar6 = iVar4 + (unaff_r10[2] - (int)unaff_r9);
        }
        else {
          uVar15 = 0;
          iVar6 = iVar18;
        }
        iVar9 = iVar6 - iVar4;
        if (iVar9 != 0) {
          *(int *)(unaff_r7 + 0x10) = iVar9;
          func_0x0c434b28(unaff_r9,iVar4);
          iVar9 = *(int *)(unaff_r7 + 0x10);
        }
        if (uVar15 == 0) {
          unaff_r10[2] = unaff_r9 + iVar9;
          goto LAB_0c379f04;
        }
      }
      func_0x0c425d92(puVar16,iVar6,iVar18);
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
  FUN_0c375574(unaff_r7 + 0x68,*puVar10,puVar10[1]);
  goto LAB_0c3792b6;
code_r0x0c378fdc:
  iVar4 = *(int *)(unaff_r7 + 0x110);
  if (*(int *)(unaff_r7 + 0x114) - iVar4 != 0x30) {
LAB_0c378fe6:
    uVar11 = 0x2c7423db;
    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
    func_0x0c0783be(puVar16,uVar11);
    goto LAB_0c3796c4;
  }
  unaff_r9 = (byte *)(unaff_r7 + 0x34);
  if (*(char *)(iVar4 + 0x14) == '\0') {
    unaff_r9[0] = 0;
    unaff_r9[1] = 0;
    unaff_r9[2] = 0;
    unaff_r9[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  }
  else {
    FUN_0c375574(unaff_r9,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10));
  }
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
    puVar10 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
  }
  pbVar17 = (byte *)(unaff_r7 + 0x28);
  if (*(char *)(puVar10 + 2) == '\0') {
    pbVar17[0] = 0;
    pbVar17[1] = 0;
    pbVar17[2] = 0;
    pbVar17[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
  }
  else {
    FUN_0c375574(pbVar17,*puVar10,puVar10[1]);
  }
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
    puVar10 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
  }
  if (*(char *)(puVar10 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x1c,*puVar10,puVar10[1]);
  }
  if ((*unaff_r9 & 1) == 0) {
    uVar15 = (uint)(*unaff_r9 >> 1);
    iVar4 = unaff_r7 + 0x35;
  }
  else {
    uVar15 = *(uint *)(unaff_r7 + 0x38);
    iVar4 = *(int *)(unaff_r7 + 0x3c);
  }
  iVar6 = iVar4 + uVar15;
  iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c7423f5);
  if ((iVar6 == iVar18) || (iVar18 != iVar4)) {
    iVar18 = func_0x0c076fb6(iVar4,iVar6,0x2c7423fa);
    if ((iVar6 == iVar18) || (iVar18 != iVar4)) {
      uVar15 = FUN_0c374e58(unaff_r7 + 0x1c);
      if (uVar15 == 0) {
        *(undefined1 *)(unaff_r11 + 2) = 4;
        func_0x0c0783be(puVar16,0x2c7423ff);
      }
    }
    else {
      uVar15 = 3;
    }
  }
  else {
    uVar15 = 5;
  }
  iVar4 = FUN_0c374d58(unaff_r9);
  if (iVar4 == 0) {
    iVar4 = FUN_0c374d58(pbVar17);
    if (iVar4 == 0) {
      *(undefined1 *)(unaff_r11 + 2) = 4;
      func_0x0c0783be(puVar16,0x2c742422);
      goto LAB_0c3790e8;
    }
    *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)unaff_r9 = *(undefined4 *)pbVar17;
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)pbVar17 = *(undefined4 *)(unaff_r7 + 0x1d8);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
    if (uVar15 == 5) {
      uVar15 = 3;
    }
    else if (uVar15 == 4) {
      uVar15 = 2;
    }
    else if (uVar15 == 3) {
      uVar15 = 5;
    }
    else if (uVar15 == 2) {
      uVar15 = 4;
    }
  }
  func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(iVar4 + 0x2c742591);
  if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
     (iVar18 = (*(code *)unaff_r11[1])(iVar4), iVar18 == 0)) {
    unaff_r9 = (byte *)0x0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    if (*(int *)(unaff_r7 + 8) - 1U < 2) {
      func_0x0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
      func_0x0c4692dc(unaff_r7 + 0x1d8);
      func_0x0c4692b4(unaff_r7 + 0xe8);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0xf8) = uVar11;
      *(undefined4 *)(unaff_r7 + 0xfc) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x100) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x104) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x108) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x10c) = uVar11;
      *(short *)(unaff_r7 + 0xf4) = (short)uVar11;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x50);
        iVar18 = *(int *)(unaff_r7 + 0x54);
      }
      else {
        uVar7 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
        iVar18 = unaff_r7 + 0x4d;
      }
      iVar6 = func_0x0c426fac(unaff_r7 + 0xe8,iVar18,uVar7 + iVar18);
      if (uVar7 + iVar18 != iVar6) goto LAB_0c37924e;
      goto LAB_0c379252;
    }
  }
  else {
    (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,iVar4,pbVar17);
    unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r7 + 0x1dc);
    if ((*(byte *)(unaff_r7 + 0x1dc) == 0) || (unaff_r9 == (byte *)0xffffffff)) {
      func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
      if ((int)((uint)*pbVar17 << 0x1f) < 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x2c);
        iVar4 = *(int *)(unaff_r7 + 0x30);
      }
      else {
        uVar15 = (uint)(*pbVar17 >> 1);
        iVar4 = unaff_r7 + 0x29;
      }
      uVar11 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar4,uVar15);
      uVar11 = func_0x0c07833a(uVar11,0x2c74250e);
      func_0x0c477d7a(puVar16,uVar11);
      iVar4 = unaff_r7 + 0x1d8;
      goto LAB_0c3791da;
    }
  }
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


