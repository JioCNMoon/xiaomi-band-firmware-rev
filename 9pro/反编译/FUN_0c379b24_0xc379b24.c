//  @ 0xc379b24  (thumb)

void FUN_0c379b24(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 *unaff_r5;
  byte *pbVar15;
  int iVar16;
  int unaff_r7;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *unaff_r9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  
LAB_0c378f7c:
  func_0x0c0783be(unaff_r5,param_2);
LAB_0c3796d4:
  func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
  if ((char)unaff_r11[2] != '\x04') {
    iVar17 = *(int *)(unaff_r7 + 0x5c);
    iVar16 = *(int *)(unaff_r7 + 0x60);
    uVar14 = (uint)*(byte *)(unaff_r10 + 4);
    unaff_r5 = unaff_r10 + 1;
    unaff_r11 = (int *)(iVar16 - iVar17);
    *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
    if (uVar14 == 0) {
      unaff_r10[1] = 0;
      unaff_r10[2] = 0;
      unaff_r10[3] = 0;
      if (unaff_r11 != (int *)0x0) {
        if ((int)unaff_r11 < 0) goto LAB_0c37924e;
        iVar17 = func_0x0c4916d8(unaff_r11);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x60);
        unaff_r10[1] = iVar17;
        unaff_r10[2] = iVar17;
        unaff_r10[3] = iVar17 + (int)unaff_r11;
        func_0x0c425d92(unaff_r5,uVar10,uVar7);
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
            uVar6 = *(uint *)(unaff_r7 + 0x2c);
            iVar16 = *(int *)(unaff_r7 + 0x30);
          }
          else {
            iVar16 = unaff_r7 + 0x29;
            uVar6 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
          }
          iVar16 = func_0x0c42840c(iVar16,uVar6 + iVar16,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
          if (iVar16 != 0) {
            puVar9 = *(undefined4 **)(unaff_r7 + 0x1d8);
            if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar9) {
              puVar9 = (undefined4 *)(unaff_r7 + 0x1e4);
            }
            if (*(char *)(puVar9 + 2) != '\0') goto LAB_0c37934e;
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
            uVar3 = (undefined1)uVar14;
            if (*(int *)(unaff_r7 + 8) == 1) {
              func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
              *(undefined4 *)(unaff_r7 + 0xe8) = 0;
              if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                iVar16 = *(int *)(unaff_r7 + 0x30);
              }
              else {
                iVar16 = unaff_r7 + 0x29;
              }
              puVar9 = (undefined4 *)func_0x0c064120();
              unaff_r9 = (byte *)*puVar9;
              puVar9 = (undefined4 *)func_0x0c064120();
              *puVar9 = 0;
              uVar23 = func_0x0c066578(iVar16,unaff_r7 + 0xe8);
              *(undefined8 *)(unaff_r7 + 0x10) = uVar23;
              puVar4 = (undefined4 *)func_0x0c064120();
              puVar9 = (undefined4 *)*puVar4;
              *puVar4 = unaff_r9;
              if (puVar9 == (undefined4 *)0x22) goto code_r0x0c379346;
              if (iVar16 == *(int *)(unaff_r7 + 0xe8)) {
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
                puVar9 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
                *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
                *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
                uVar10 = puVar9[1];
                uVar7 = puVar9[2];
                uVar11 = puVar9[3];
                *(undefined4 *)(unaff_r7 + 0x80) = *puVar9;
                *(undefined4 *)(unaff_r7 + 0x84) = uVar10;
                *(undefined4 *)(unaff_r7 + 0x88) = uVar7;
                *(undefined4 *)(unaff_r7 + 0x8c) = uVar11;
                goto LAB_0c3793bc;
              }
              unaff_r9 = (byte *)0x0;
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              *(undefined4 *)(unaff_r7 + 8) = 0;
            }
            puVar9 = (undefined4 *)(unaff_r7 + 0x80);
            *(byte **)(unaff_r7 + 0x88) = unaff_r9;
            unaff_r9 = (byte *)(unaff_r7 + 0x68);
            *(char *)puVar9 = (char)*(undefined4 *)(unaff_r7 + 8);
            *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)unaff_r9 = *puVar9;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
            *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
            if (*(int *)(unaff_r7 + 0x10) != 0) {
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
              *puVar9 = *(undefined4 *)unaff_r9;
              *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
              if (*(int *)(unaff_r7 + 8) != 0) {
                *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                *(char *)(unaff_r7 + 0x1d8) = (char)iVar17;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar9;
                *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *puVar9;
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
                  iVar16 = piVar20[1];
                  iVar17 = *piVar20;
                  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
                  if (iVar16 == iVar17) {
                    if (iVar16 == *(int *)(unaff_r7 + 0x194)) {
                      func_0x0c4692dc(unaff_r7 + 0x110);
                      FUN_0c375498(unaff_r7 + 0x1a0);
                      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                      uVar10 = 0;
                      goto LAB_0c379530;
                    }
                    uVar10 = *(undefined4 *)(unaff_r7 + 0x198);
                    FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
                    unaff_r9 = (byte *)FUN_0c378b28(uVar10,iVar16,*(undefined4 *)(unaff_r7 + 0x10),
                                                    unaff_r7 + 0x110);
                    iVar17 = *(int *)(unaff_r7 + 0x128);
                    FUN_0c3769b4(unaff_r7 + 0x1a0,
                                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                 -0x55555555);
                    for (uVar14 = 0;
                        uVar14 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >>
                                        2) * -0x55555555); uVar14 = uVar14 + 1) {
                      uVar6 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                              -0x55555555;
                      iVar5 = uVar14 * 0xc;
                      if (uVar6 < uVar14 || uVar6 - uVar14 == 0) {
                        piVar20 = (int *)(unaff_r7 + 0x11c);
                      }
                      else {
                        piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar5);
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar5) = (*piVar20 - iVar17) + iVar16;
                      iVar8 = *(int *)(unaff_r7 + 0x110);
                      if (uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar8 >> 2) * -0x55555555))
                      {
                        iVar21 = iVar8 + iVar5;
                      }
                      else {
                        iVar21 = unaff_r7 + 0x11c;
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar5 + 4) =
                           (*(int *)(iVar21 + 4) - iVar17) + iVar16;
                      if (uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar8 >> 2) * -0x55555555))
                      {
                        iVar8 = iVar8 + iVar5;
                      }
                      else {
                        iVar8 = unaff_r7 + 0x11c;
                      }
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar5 + 8) =
                           *(undefined1 *)(iVar8 + 8);
                    }
                    *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
                    *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
                    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                    *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar17) + iVar16;
                    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar17) + iVar16;
                    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar17) + iVar16;
                    *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar17) + iVar16;
                    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                    func_0x0c187518(unaff_r7 + 0x110);
                    if (unaff_r9 == (byte *)0x0) {
                      iVar16 = iVar16 + 1;
                      goto LAB_0c379c58;
                    }
                  }
                  else {
LAB_0c379c58:
                    uVar2 = *(ushort *)(unaff_r7 + 0x19c);
                    unaff_r9 = *(byte **)(unaff_r7 + 0x194);
                    uVar10 = *(undefined4 *)(unaff_r7 + 0x198);
                    *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
                    FUN_0c37546e(unaff_r7 + 0x110,iVar16);
                    uVar10 = FUN_0c378b28(uVar10,extraout_r1,unaff_r9,unaff_r7 + 0x110);
                    *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
                    *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
                    iVar17 = *(int *)(unaff_r7 + 0x128);
                    FUN_0c3769b4(unaff_r7 + 0x1a0,
                                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                 -0x55555555);
                    for (uVar14 = 0;
                        uVar14 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >>
                                        2) * -0x55555555); uVar14 = uVar14 + 1) {
                      uVar6 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                              -0x55555555;
                      iVar5 = uVar14 * 0xc;
                      if (uVar6 < uVar14 || uVar6 - uVar14 == 0) {
                        piVar20 = (int *)(unaff_r7 + 0x11c);
                      }
                      else {
                        piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar5);
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar5) = (*piVar20 - iVar17) + iVar16;
                      iVar8 = *(int *)(unaff_r7 + 0x110);
                      if (uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar8 >> 2) * -0x55555555))
                      {
                        iVar21 = iVar8 + iVar5;
                      }
                      else {
                        iVar21 = unaff_r7 + 0x11c;
                      }
                      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar5 + 4) =
                           (*(int *)(iVar21 + 4) - iVar17) + iVar16;
                      bVar22 = uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar8 >> 2) *
                                              -0x55555555);
                      if (bVar22) {
                        iVar8 = iVar8 + iVar5;
                      }
                      if (!bVar22) {
                        iVar8 = unaff_r7 + 0x11c;
                      }
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar5 + 8) =
                           *(undefined1 *)(iVar8 + 8);
                    }
                    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar17) + iVar16;
                    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar17) + iVar16;
                    iVar5 = (*(int *)(unaff_r7 + 0x128) - iVar17) + iVar16;
                    *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
                    *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
                    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                    *(int *)(unaff_r7 + 0x1b8) = iVar5;
                    *(int *)(unaff_r7 + 0x1c8) = iVar16 + (*(int *)(unaff_r7 + 0x138) - iVar17);
                    if (*(int *)(unaff_r7 + 8) == 0) {
                      *(int *)(unaff_r7 + 0x1d4) = iVar5;
                    }
                    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                    func_0x0c187518(unaff_r7 + 0x110);
                    if (*(int *)(unaff_r7 + 0x10) == 0) {
                      func_0x0c4692dc(unaff_r7 + 0x110);
                      FUN_0c375498(unaff_r7 + 0x1a0);
                      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                      uVar10 = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c379530:
                      *(undefined4 *)(unaff_r7 + 0x114) = uVar10;
                      *(undefined4 *)(unaff_r7 + 0x118) = uVar10;
                      *(undefined4 *)(unaff_r7 + 0x110) = uVar10;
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
                  puVar9 = *(undefined4 **)(unaff_r7 + 0x1a0);
                  puVar4 = *(undefined4 **)(unaff_r7 + 0x158);
                  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar9) {
                    if (puVar4 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
                  }
                  else if ((((puVar4 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
                            (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
                           (*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c))) &&
                          ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
                           (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))) {
                    if (*(char *)(puVar9 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x1d8,*puVar9,puVar9[1]);
                    }
                    if (*(char *)(puVar4 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x110) = 0;
                      *(undefined4 *)(unaff_r7 + 0x114) = 0;
                      *(undefined4 *)(unaff_r7 + 0x118) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x110,*puVar4,puVar4[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
                      uVar14 = *(uint *)(unaff_r7 + 0x114);
                      iVar17 = *(int *)(unaff_r7 + 0x118);
                    }
                    else {
                      uVar14 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
                      iVar17 = unaff_r7 + 0x111;
                    }
                    *(int *)(unaff_r7 + 0xe8) = iVar17;
                    *(uint *)(unaff_r7 + 0xec) = uVar14;
                    iVar17 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
                    func_0x0c0761d8(unaff_r7 + 0x110);
                    func_0x0c0761d8(unaff_r7 + 0x1d8);
                    if (iVar17 == 0) goto LAB_0c3796dc;
                  }
                  puVar9 = *(undefined4 **)(unaff_r7 + 0x1a0);
                  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar9) {
                    puVar9 = (undefined4 *)(unaff_r7 + 0x1ac);
                  }
                  if (*(char *)(puVar9 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x40) = 0;
                    *(undefined4 *)(unaff_r7 + 0x44) = 0;
                    *(undefined4 *)(unaff_r7 + 0x48) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x40,*puVar9,puVar9[1]);
                  }
                  if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
                    uVar14 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                    iVar17 = unaff_r7 + 0x41;
                  }
                  else {
                    uVar14 = *(uint *)(unaff_r7 + 0x44);
                    iVar17 = *(int *)(unaff_r7 + 0x48);
                  }
                  iVar5 = iVar17 + uVar14;
                  iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c742360);
                  if ((iVar5 != iVar16) && (iVar16 - iVar17 != -1)) {
                    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
                    uVar10 = 1;
LAB_0c378e56:
                    *(undefined4 *)(unaff_r7 + 4) = uVar10;
                    goto LAB_0c37946a;
                  }
                  iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c67dbad);
                  if (((iVar5 != iVar16) && (iVar16 - iVar17 != -1)) ||
                     ((iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c74236b), iVar5 != iVar16 &&
                      (iVar16 - iVar17 != -1)))) goto LAB_0c378e54;
                  iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c64ae81);
                  if ((((iVar5 != iVar16) && (iVar16 - iVar17 != -1)) &&
                      (*(int *)(unaff_r7 + 4) != 0)) && ((char)unaff_r11[2] == '\x01')) {
                    uVar10 = 0;
                    goto LAB_0c378e56;
                  }
                  iVar8 = func_0x0c076fb6(iVar17,iVar5,0x2c6a6ff8);
                  if ((iVar5 == iVar8) || (iVar8 - iVar17 == -1)) {
                    if ((((iVar5 == iVar16) || (iVar16 - iVar17 == -1)) &&
                        ((iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c65e646), iVar5 == iVar16 ||
                         (iVar16 - iVar17 == -1)))) &&
                       ((iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c62afc6), iVar5 == iVar16 ||
                        (iVar16 - iVar17 == -1)))) {
                      param_2 = 0x2c7424ee;
                      *(undefined1 *)(unaff_r11 + 2) = 4;
                      goto LAB_0c378f7c;
                    }
                    bVar1 = *(byte *)(unaff_r11 + 2);
                    *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
                    if (bVar1 != 2) {
                      param_2 = 0x2c742503;
                      *(undefined1 *)(unaff_r11 + 2) = 4;
                      goto LAB_0c378f7c;
                    }
                    *(undefined1 *)(unaff_r11 + 2) = 3;
                    iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c65e646);
                    if ((iVar5 == iVar16) || (iVar16 - iVar17 == -1)) {
                      iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c62afc6);
                      if (iVar5 == iVar16) {
                        uVar10 = 1;
                      }
                      else {
                        uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
                        if (iVar16 - iVar17 == -1) {
                          uVar10 = 1;
                        }
                      }
                      *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
                    }
                    goto LAB_0c37946a;
                  }
                  *(undefined1 *)(unaff_r11 + 2) = 2;
                  iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c6dfa30);
                  if ((iVar5 == iVar16) || (iVar16 - iVar17 == -1)) {
                    param_2 = 0x2c742377;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c378f7c;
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
                    uVar14 = *(uint *)(unaff_r7 + 0x44);
                    iVar17 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    iVar17 = unaff_r7 + 0x41;
                    uVar14 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                  }
                  iVar17 = func_0x0c42840c(iVar17,uVar14 + iVar17,unaff_r7 + 0x110,unaff_r7 + 0xc0);
                  if (iVar17 != 0) goto code_r0x0c378fdc;
                  puVar9 = (undefined4 *)(unaff_r7 + 0x1d8);
                  func_0x0c4692b4(puVar9);
                  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
                  *(undefined4 *)(unaff_r7 + 500) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
                  *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
                  func_0x0c427334(puVar9,0x2c742477);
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
                  uVar10 = *(undefined4 *)(unaff_r7 + 0x1f8);
                  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
                  *(undefined4 *)(unaff_r7 + 500) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
                  *(undefined4 *)(unaff_r7 + 0xe0) = uVar10;
                  func_0x0c46978e(unaff_r7 + 0xe8);
                  *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
                  func_0x0c47290c(puVar9);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                    uVar14 = *(uint *)(unaff_r7 + 0x44);
                    iVar17 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    iVar17 = unaff_r7 + 0x41;
                    uVar14 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                  }
                  pbVar15 = (byte *)func_0x0c42840c(iVar17,uVar14 + iVar17,unaff_r7 + 0x110,
                                                    unaff_r7 + 0xc0);
                  if (pbVar15 == (byte *)0x0) goto LAB_0c378fe6;
                  iVar17 = *(int *)(unaff_r7 + 0x110);
                  if (*(int *)(unaff_r7 + 0x114) - iVar17 != 0x48) {
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c3796c4;
                  }
                  if (*(char *)(iVar17 + 0x20) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x68) = 0;
                    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x70) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar17 + 0x18),
                                 *(undefined4 *)(iVar17 + 0x1c));
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
                    uVar14 = *(uint *)(unaff_r7 + 0x6c);
                  }
                  else {
                    uVar14 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
                  }
                  if ((uVar14 == 1) &&
                     (iVar17 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar17 == 0)) {
                    pbVar19 = (byte *)0x0;
LAB_0c3797c0:
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                      puVar4 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                    }
                    if (*(char *)(puVar4 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                      *(undefined4 *)(unaff_r7 + 0xec) = 0;
                      *(undefined4 *)(unaff_r7 + 0xf0) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0xe8,*puVar4,puVar4[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
                      uVar14 = *(uint *)(unaff_r7 + 0xec);
                    }
                    else {
                      uVar14 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
                    }
                    if (uVar14 == 1) {
                      iVar17 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
                      pbVar18 = (byte *)0x0;
                      if (iVar17 != 0) goto LAB_0c3797fc;
                    }
                    else {
LAB_0c3797fc:
                      if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                        puVar4 = (undefined4 *)(unaff_r7 + 0x11c);
                      }
                      else {
                        puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                      }
                      if (*(char *)(puVar4 + 2) == '\0') {
                        *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                        *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                        *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                      }
                      else {
                        FUN_0c375574(puVar9,*puVar4,puVar4[1]);
                      }
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                        uVar14 = *(uint *)(unaff_r7 + 0x1dc);
                      }
                      else {
                        uVar14 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
                      }
                      if ((uVar14 == 2) &&
                         (pbVar15 = (byte *)func_0x0c4593c0(puVar9,0x2c64aedc),
                         pbVar15 != (byte *)0x0)) {
                        pbVar15 = (byte *)0x1;
                      }
                      func_0x0c0761d8(puVar9);
                      pbVar18 = pbVar15;
                    }
                    func_0x0c0761d8(unaff_r7 + 0xe8);
                    pbVar15 = pbVar18;
                    unaff_r9 = pbVar19;
                    if (pbVar19 != (byte *)0x0) goto LAB_0c379850;
                  }
                  else {
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                      puVar4 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                    }
                    if (*(char *)(puVar4 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x80) = 0;
                      *(undefined4 *)(unaff_r7 + 0x84) = 0;
                      *(undefined4 *)(unaff_r7 + 0x88) = 0;
                    }
                    else {
                      FUN_0c375574(unaff_r7 + 0x80,*puVar4,puVar4[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
                      uVar14 = *(uint *)(unaff_r7 + 0x84);
                    }
                    else {
                      uVar14 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
                    }
                    if ((uVar14 == 2) &&
                       (iVar17 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar19 = pbVar15,
                       iVar17 == 0)) goto LAB_0c3797c0;
LAB_0c379850:
                    func_0x0c0761d8(unaff_r7 + 0x80);
                  }
                  puVar4 = (undefined4 *)(unaff_r7 + 0x68);
                  func_0x0c0761d8(puVar4);
                  if (pbVar15 != (byte *)0x0) {
                    uVar10 = 0x2c7424d2;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c379870;
                  }
                  func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
                    puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
                  }
                  if (*(char *)(puVar12 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(puVar9,*puVar12,puVar12[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                    iVar17 = *(int *)(unaff_r7 + 0x1e0);
                  }
                  else {
                    iVar17 = unaff_r7 + 0x1d9;
                  }
                  *(int *)(unaff_r7 + 0x10) = iVar17;
                  uVar10 = func_0x0c434888(iVar17);
                  func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar10);
                  uVar10 = func_0x0c457d74(unaff_r7 + 0xe8);
                  *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
                  func_0x0c0761d8(unaff_r7 + 0xe8);
                  func_0x0c0761d8(puVar9);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                    puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                  }
                  if (*(char *)(puVar12 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x50) = 0;
                    *(undefined4 *)(unaff_r7 + 0x54) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x4c,*puVar12,puVar12[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    puVar13 = *(undefined1 **)(unaff_r7 + 0x54);
                  }
                  else {
                    puVar13 = (undefined1 *)(unaff_r7 + 0x4d);
                  }
                  *puVar13 = 0x3e;
                  unaff_r9 = (byte *)FUN_0c374e58(unaff_r7 + 0x4c);
                  if (unaff_r9 == (byte *)0x0) {
LAB_0c379962:
                    func_0x0c0783be(unaff_r5,0x2c7423ff);
                    iVar17 = unaff_r7 + 0x4c;
                    *(undefined1 *)(unaff_r11 + 2) = 4;
                    goto LAB_0c3790fc;
                  }
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                    puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
                  }
                  if (*(char *)(puVar12 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(puVar9,*puVar12,puVar12[1]);
                  }
                  iVar17 = FUN_0c374d58(puVar9);
                  func_0x0c0761d8(puVar9);
                  if (iVar17 == 0) goto LAB_0c379962;
                  *(undefined1 *)(unaff_r7 + 0x80) = 2;
                  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
                  *(char *)(unaff_r7 + 0x1d8) = (char)iVar17;
                  *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                  *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
                  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
                  FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar9,
                               *(undefined4 *)(unaff_r7 + 0x1dc));
                  func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
                    puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
                  }
                  if (*(char *)(puVar9 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x1d8,*puVar9,puVar9[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                    iVar16 = *(int *)(unaff_r7 + 0x1e0);
                  }
                  else {
                    iVar16 = unaff_r7 + 0x1d9;
                  }
                  uVar10 = func_0x0c065b16(iVar16);
                  func_0x0c0761d8(unaff_r7 + 0x1d8);
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                    puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                  }
                  if (*(char *)(puVar9 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x34) = 0;
                    *(undefined4 *)(unaff_r7 + 0x38) = 0;
                    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x34,*puVar9,puVar9[1]);
                  }
                  uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
                  *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
                  *(undefined1 *)puVar4 = 2;
                  uVar10 = *(undefined4 *)(unaff_r7 + 0x6c);
                  *(undefined4 *)(unaff_r7 + 0xe8) = *puVar4;
                  *(undefined4 *)(unaff_r7 + 0xec) = uVar10;
                  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
                  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                  *(char *)(unaff_r7 + 0x1d8) = (char)iVar17;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar4;
                  *(undefined4 *)(unaff_r7 + 0x1e4) = uVar10;
                  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
                  FUN_0c3761dc(unaff_r7 + 0x58,uVar10,*(undefined4 *)(unaff_r7 + 0x1d8),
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
          iVar17 = unaff_r7 + 0x4c;
FUN_0c3791da:
          func_0x0c0761d8(iVar17);
LAB_0c3791de:
          *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c3790e8:
          func_0x0c0761d8(unaff_r7 + 0x1c);
          func_0x0c0761d8(unaff_r7 + 0x28);
          iVar17 = unaff_r7 + 0x34;
LAB_0c3790fc:
          func_0x0c0761d8(iVar17);
LAB_0c3796c4:
          func_0x0c47290c(unaff_r7 + 0xc0);
          func_0x0c187518(unaff_r7 + 0x110);
          goto LAB_0c3796d4;
        }
        if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
          uVar14 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
          if (uVar14 < (uint)((int)unaff_r11 >> 5)) {
            uVar14 = (int)unaff_r11 >> 5;
          }
        }
        else {
          uVar14 = 0x7ffffff;
        }
        iVar5 = func_0x0c4916d8(uVar14 * 0x20);
        unaff_r10[1] = iVar5;
        unaff_r10[2] = iVar5;
        unaff_r10[3] = iVar5 + uVar14 * 0x20;
        iVar5 = iVar17;
      }
      else {
        if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
          iVar5 = iVar17 + (unaff_r10[2] - (int)unaff_r9);
        }
        else {
          uVar14 = 0;
          iVar5 = iVar16;
        }
        iVar8 = iVar5 - iVar17;
        if (iVar8 != 0) {
          *(int *)(unaff_r7 + 0x10) = iVar8;
          func_0x0c434b28(unaff_r9,iVar17);
          iVar8 = *(int *)(unaff_r7 + 0x10);
        }
        if (uVar14 == 0) {
          unaff_r10[2] = unaff_r9 + iVar8;
          goto LAB_0c379f04;
        }
      }
      func_0x0c425d92(unaff_r5,iVar5,iVar16);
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
  FUN_0c375574(unaff_r7 + 0x68,*puVar9,puVar9[1]);
  goto LAB_0c3792b6;
code_r0x0c378fdc:
  iVar17 = *(int *)(unaff_r7 + 0x110);
  if (*(int *)(unaff_r7 + 0x114) - iVar17 != 0x30) {
LAB_0c378fe6:
    uVar10 = 0x2c7423db;
    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
    func_0x0c0783be(unaff_r5,uVar10);
    goto LAB_0c3796c4;
  }
  unaff_r9 = (byte *)(unaff_r7 + 0x34);
  if (*(char *)(iVar17 + 0x14) == '\0') {
    unaff_r9[0] = 0;
    unaff_r9[1] = 0;
    unaff_r9[2] = 0;
    unaff_r9[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  }
  else {
    FUN_0c375574(unaff_r9,*(undefined4 *)(iVar17 + 0xc),*(undefined4 *)(iVar17 + 0x10));
  }
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
    puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
  }
  pbVar15 = (byte *)(unaff_r7 + 0x28);
  if (*(char *)(puVar9 + 2) == '\0') {
    pbVar15[0] = 0;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
  }
  else {
    FUN_0c375574(pbVar15,*puVar9,puVar9[1]);
  }
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
    puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
  }
  if (*(char *)(puVar9 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x1c,*puVar9,puVar9[1]);
  }
  if ((*unaff_r9 & 1) == 0) {
    uVar14 = (uint)(*unaff_r9 >> 1);
    iVar17 = unaff_r7 + 0x35;
  }
  else {
    uVar14 = *(uint *)(unaff_r7 + 0x38);
    iVar17 = *(int *)(unaff_r7 + 0x3c);
  }
  iVar5 = iVar17 + uVar14;
  iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c7423f5);
  if ((iVar5 == iVar16) || (iVar16 != iVar17)) {
    iVar16 = func_0x0c076fb6(iVar17,iVar5,0x2c7423fa);
    if ((iVar5 == iVar16) || (iVar16 != iVar17)) {
      uVar14 = FUN_0c374e58(unaff_r7 + 0x1c);
      if (uVar14 == 0) {
        *(undefined1 *)(unaff_r11 + 2) = 4;
        func_0x0c0783be(unaff_r5,0x2c7423ff);
      }
    }
    else {
      uVar14 = 3;
    }
  }
  else {
    uVar14 = 5;
  }
  iVar17 = FUN_0c374d58(unaff_r9);
  if (iVar17 == 0) {
    iVar17 = FUN_0c374d58(pbVar15);
    if (iVar17 == 0) {
      *(undefined1 *)(unaff_r11 + 2) = 4;
      func_0x0c0783be(unaff_r5,0x2c742422);
      goto LAB_0c3790e8;
    }
    *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)unaff_r9 = *(undefined4 *)pbVar15;
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)pbVar15 = *(undefined4 *)(unaff_r7 + 0x1d8);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
    if (uVar14 == 5) {
      uVar14 = 3;
    }
    else if (uVar14 == 4) {
      uVar14 = 2;
    }
    else if (uVar14 == 3) {
      uVar14 = 5;
    }
    else if (uVar14 == 2) {
      uVar14 = 4;
    }
  }
  func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(iVar17 + 0x2c742591);
  if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
     (iVar16 = (*(code *)unaff_r11[1])(iVar17), iVar16 == 0)) {
    unaff_r9 = (byte *)0x0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    if (*(int *)(unaff_r7 + 8) - 1U < 2) {
      func_0x0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
      func_0x0c4692dc(unaff_r7 + 0x1d8);
      func_0x0c4692b4(unaff_r7 + 0xe8);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0xf8) = uVar10;
      *(undefined4 *)(unaff_r7 + 0xfc) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x100) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x104) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x108) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x10c) = uVar10;
      *(short *)(unaff_r7 + 0xf4) = (short)uVar10;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x50);
        iVar16 = *(int *)(unaff_r7 + 0x54);
      }
      else {
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
        iVar16 = unaff_r7 + 0x4d;
      }
      iVar5 = func_0x0c426fac(unaff_r7 + 0xe8,iVar16,uVar6 + iVar16);
      if (uVar6 + iVar16 != iVar5) goto LAB_0c37924e;
      goto LAB_0c379252;
    }
  }
  else {
    (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,iVar17,pbVar15);
    unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r7 + 0x1dc);
    if ((*(byte *)(unaff_r7 + 0x1dc) == 0) || (unaff_r9 == (byte *)0xffffffff)) {
      func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        uVar14 = *(uint *)(unaff_r7 + 0x2c);
        iVar17 = *(int *)(unaff_r7 + 0x30);
      }
      else {
        uVar14 = (uint)(*pbVar15 >> 1);
        iVar17 = unaff_r7 + 0x29;
      }
      uVar10 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar17,uVar14);
      uVar10 = func_0x0c07833a(uVar10,0x2c74250e);
      func_0x0c477d7a(unaff_r5,uVar10);
      iVar17 = unaff_r7 + 0x1d8;
      goto FUN_0c3791da;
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


