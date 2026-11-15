//  @ 0xc36a6d0  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c36a6d0(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  int *unaff_r4;
  uint uVar16;
  int *unaff_r5;
  int unaff_r6;
  int *piVar17;
  int unaff_r7;
  int unaff_r8;
  int iVar18;
  char *pcVar19;
  int unaff_r9;
  int *piVar20;
  int unaff_r10;
  int *unaff_r11;
  char in_ZR;
  bool bVar21;
  int unaff_s16;
  undefined8 uVar22;
  int iStack00000000;
  int iStack00000004;
  
code_r0x0c36a6d0:
  iStack00000000 = unaff_r9;
  if (in_ZR == '\0') {
    iStack00000004 = unaff_r6;
    func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
    iVar18 = func_0x0c36552c(unaff_r4,unaff_r6);
    if (iVar18 == 0) {
      func_0x0c090b8c();
      iStack00000000 = unaff_r9;
      iStack00000004 = unaff_r6;
      func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
    }
  }
  else {
    unaff_r11 = (int *)0x0;
    if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
      iStack00000004 = unaff_r4[6];
    }
    else {
      iStack00000004 = (int)unaff_r4 + 0x11;
    }
    func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
    *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
    *(int *)(unaff_r7 + 0xdc0) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
    *(undefined4 *)(unaff_r7 + 0xd34) = 0;
    *(undefined4 *)(unaff_r7 + 0xd38) = 0;
    *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
    *(undefined4 *)(unaff_r7 + 0xd30) = 0;
    *(int *)(unaff_r7 + 0xd3c) = unaff_r6;
    func_0x0c09cea0(unaff_r7 + 0xdf8);
    iVar18 = *(int *)(unaff_r7 + 0xd34);
    func_0x0c09986c(unaff_r7 + 0xd08);
    if (iVar18 == 0) {
      iStack00000000 = unaff_r9;
      iStack00000004 = unaff_r10;
      func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
    }
    else {
      iStack00000000 = unaff_r9;
      iStack00000004 = iVar18;
      func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
      unaff_r4[8] = iVar18;
      unaff_r11 = (int *)0x0;
    }
  }
LAB_0c36a69c:
  func_0x0c070790(unaff_r6);
LAB_0c36a4ae:
  func_0x0c35d024(unaff_r7 + 0x908);
  if (unaff_r5 == (int *)0x0) {
    iStack00000000 = 0x2c713a4d;
    iStack00000004 = unaff_r10;
    func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
    if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
      iVar18 = unaff_r4[6];
    }
    else {
      iVar18 = (int)unaff_r4 + 0x11;
    }
    iVar18 = func_0x0c35d3ac(iVar18);
    if (iVar18 != 0) {
      if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
        iVar18 = unaff_r4[6];
      }
      else {
        iVar18 = (int)unaff_r4 + 0x11;
      }
      iVar18 = func_0x0c36552c(unaff_r4,iVar18);
      if (iVar18 == 0) {
        if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
          iVar18 = unaff_r4[6];
        }
        else {
          iVar18 = (int)unaff_r4 + 0x11;
        }
        func_0x0c090b8c(0);
        iStack00000004 = 0;
        iStack00000000 = iVar18;
        func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
      }
    }
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
    func_0x0c0761d8(unaff_r7 + 0xd08);
LAB_0c36a54a:
    if (unaff_r4[10] != 0) {
      *(int *)(unaff_r7 + 0xd08) = unaff_r4[10];
      iVar18 = unaff_r4[0xb];
      unaff_r4[10] = 0;
      unaff_r4[0xb] = 0;
      *(int *)(unaff_r7 + 0xd0c) = iVar18;
      func_0x0c46978e(unaff_r7 + 0xd08);
    }
LAB_0c369336:
    func_0x0c46978e(unaff_r7 + 0x3c);
    func_0x0c0761d8(unaff_r7 + 0x4c);
    func_0x0c35d024(unaff_r7 + 0x58);
    return;
  }
  iStack00000000 = unaff_r10;
  func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
  iStack00000000 = unaff_r7 + 0xe0;
  func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  cRam200d5a18 = '\0';
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
  iVar18 = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
  piVar17 = (int *)(unaff_r7 + 0x34);
  while( true ) {
    iVar10 = 0x2c71433f;
    uVar22 = func_0x0c06e7d6(2,piVar17);
    iVar7 = (int)((ulonglong)uVar22 >> 0x20);
    iVar4 = (int)uVar22;
    if (iVar4 == -1) break;
    if (iVar4 < 0x70) {
      if (0x61 < iVar4) {
        piVar14 = (int *)&UNK_0c36a814;
        piVar20 = unaff_r5;
        switch(iVar4) {
        case 0x62:
          goto code_r0x0c3ea848;
        case 99:
        case 100:
        case 0x66:
        case 0x67:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6e:
          goto code_r0x0c3ea754;
        case 0x65:
          goto code_r0x0c3ea84c;
        case 0x68:
          goto code_r0x0c3ea848;
        case 0x6d:
          goto code_r0x0c3ea84c;
        case 0x6f:
          iVar4 = iVar7 << 4;
          goto code_r0x0c3ea864;
        }
      }
    }
    else if (iVar4 == 0x78) {
      cRam200d5a18 = '\x01';
    }
  }
  iVar4 = func_0x0c06f508();
  uVar15 = *(uint *)(iVar4 + 8);
  if ((int)uVar15 < 2) {
    iVar4 = func_0x0c06f508();
    unaff_r5 = *(int **)(iVar4 + 8);
    if (unaff_r5 != (int *)0x1) goto LAB_0c36aa68;
    iVar4 = func_0x0c06f508();
    iVar4 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar4 + 8) * 4 + 0x34),
                            unaff_r7 + 0xd08);
    if (iVar4 == 0) goto LAB_0c36a928;
    puVar2 = (undefined4 *)func_0x0c064120();
    *(undefined4 *)(unaff_r7 + 0x2c) = *puVar2;
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar15 = func_0x0c068494(*puVar2);
    func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
    goto LAB_0c36a8d6;
  }
  uVar5 = 0x2c714348;
  do {
    func_0x0c06a09c(uVar5);
LAB_0c36a8d6:
    uVar22 = func_0x0c06a344(1);
    uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
    uVar16 = (int)unaff_r4 + (uint)((int *)0x70 < unaff_r4) + (int)uVar22;
    piVar17 = (int *)((int)piVar17 * 2 + (uint)(0x70 < uVar16));
    unaff_r4 = (int *)(uVar16 >> ((uint)unaff_r5 & 0x1f) | uVar16 << 0x20 - ((uint)unaff_r5 & 0x1f))
    ;
    unaff_r7 = -(int)uVar22;
    unaff_r5 = (int *)((uint)&stack0x00000038 | (uint)piVar17);
    *piVar17 = -(int)piVar17;
    piVar17[1] = (((int)uVar8 >> (uVar8 & 0xff)) - uVar15) - (uint)(uVar16 < 0x71);
    piVar17[2] = (int)unaff_r4;
    piVar17[3] = (int)unaff_r5;
    piVar17[4] = (int)piVar17;
    piVar17[5] = unaff_r7;
    iVar4 = 0xd;
LAB_0c36a928:
    uVar15 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
    if (uVar15 == 0x4000) {
      *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
      iVar18 = func_0x0c06f508(iVar4);
      func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar18 + 8) * 4 + 0x34),unaff_r7 + 0xd08);
      goto LAB_0c36a964;
    }
LAB_0c36aa68:
    iVar4 = 0x2c713a47;
    if (iVar18 != 0) {
      iVar4 = iVar18;
    }
    func_0x0c0669b4(unaff_r7 + 0x508,iVar4);
    iVar4 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
    if (iVar4 == 0) break;
    func_0x0c35c498(unaff_r7 + 0x44);
    iVar7 = *(int *)(unaff_r7 + 0x44);
    *(undefined4 *)(iVar7 + 0xa8) = 0;
    *(undefined **)(iVar7 + 0xac) = &UNK_0c436785;
    *(undefined4 *)(iVar7 + 0xb0) = 0;
    func_0x0c06a0ec(iVar4,0x2c7144a6);
    if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
    unaff_r5 = *(int **)(unaff_r7 + 0x48);
    iVar10 = func_0x0c06f508();
    uVar5 = func_0x0c14da68(unaff_r5,0x10 - *(int *)(iVar10 + 8));
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    iVar10 = func_0x0c06f508();
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar10 + 8);
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
    if (*(int *)(unaff_r7 + 0x24) < 2) {
      iVar18 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
      uVar15 = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      piVar17 = (int *)func_0x0c41eb6c(unaff_r5,unaff_r7 + 0x30,iVar18);
      if (piVar17 == (int *)0x0) {
        iVar4 = func_0x0c06f4ac();
        func_0x0c06a0ec(iVar4 + 0x1ac,0x2c7144da,iVar18);
      }
      else {
        if (*(int *)(unaff_r7 + 0x20) == -1) {
          uVar15 = func_0x0c469aaa();
        }
        else {
          uVar15 = *(uint *)(unaff_r7 + 0x28);
        }
        iVar10 = unaff_r7 + 0xd08;
        *(uint *)(unaff_r7 + 0x10) = uVar15 | 0x20;
        func_0x0c3b4214(iVar10,0x400,iVar18,1);
        func_0x0c41e44a(unaff_r7 + 0x308,iVar18,*(undefined4 *)(unaff_r7 + 0x1c));
        uVar5 = func_0x0c434888(unaff_r7 + 0x308);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
        func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
        func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar18,0);
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          func_0x0c0669b4(iVar10,unaff_r7 + 0x308);
          iVar11 = *(int *)(unaff_r7 + 0x14);
          iVar3 = *(int *)(unaff_r7 + 0x14);
          *(undefined1 *)(iVar10 + iVar11) = 0x5f;
          func_0x0c3b4214(iVar11 + 1 + iVar10,0x401 - iVar3,iVar18,0);
        }
        iStack00000000 = *(int *)(unaff_r7 + 0x10);
        uVar15 = unaff_r7 + 0x908;
        uVar22 = func_0x0c16f950(unaff_r5,piVar17,*(undefined4 *)(unaff_r7 + 0x30));
        iVar10 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(unaff_r7 + 8) = (int)uVar22;
        *(int *)(unaff_r7 + 0x14) = iVar10;
        if (iVar10 != 6) {
          func_0x0c14ad84(unaff_r5,piVar17);
          if (cRam200d5a18 == '\0') {
            uVar15 = 0;
          }
          else {
            uVar15 = 3;
          }
          func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
          *(uint *)(unaff_r7 + 0xa4) = uVar15 >> 1 | 0x100;
          piVar17 = (int *)(unaff_r7 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
          *(int **)(unaff_r7 + 0x88) = unaff_r5;
          func_0x0c14adb0(unaff_r5,piVar17);
          func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
          uVar15 = *(uint *)(unaff_r7 + 0x14);
          iVar10 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,*(undefined4 *)(unaff_r7 + 8));
          if (iVar10 == 0) {
            *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
            *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
            *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
            *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
            *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
            func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar17);
            if (*(char *)(unaff_r7 + 0xa4) == '\0') {
              uVar5 = 1;
            }
            else {
              uVar5 = 0x41;
            }
            func_0x0c180da0(piVar17,uVar5);
            iVar18 = *(int *)(unaff_r7 + 0x90);
            uVar15 = unaff_r7 + 0x70;
            *(uint *)(unaff_r7 + 0xc) = uVar15;
            iVar10 = func_0x0c180d28(uVar15,*(int *)(unaff_r7 + 0x74) + iVar18);
            *(int *)(unaff_r7 + 0x10) = iVar10;
            if (iVar10 != 0) {
              func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
              goto LAB_0c36acce;
            }
            func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar18,*(int *)(unaff_r7 + 0x70),
                            *(undefined4 *)(unaff_r7 + 0x74));
            func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x8c),iVar18
                           );
            *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar18;
            func_0x0c180db6(piVar17);
            uVar15 = *(uint *)(unaff_r7 + 0x7c);
            *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
            *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
            *(uint *)(unaff_r7 + 0x98) = uVar15;
            *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
            *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
            func_0x0c16a51e(unaff_r5,unaff_r7 + 0xcc);
            func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xac));
            func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb4));
            piVar17 = *(int **)(unaff_r7 + 0x8c);
            iVar18 = *(int *)(unaff_r7 + 0x90);
            if (piVar17 != (int *)0x0) goto code_r0x0c36ad5a;
          }
          else {
LAB_0c36acce:
            func_0x0c16a51e(unaff_r5,unaff_r7 + 0xcc);
            func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xac));
            func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb4));
            func_0x0c180db6(unaff_r7 + 0x8c);
          }
        }
        func_0x0c3b6668(unaff_r5);
      }
      goto LAB_0c36a8d6;
    }
    iVar3 = (*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c)) * 4 + 0x18;
    for (iVar10 = 0; uVar15 = *(uint *)(iVar7 + 0x2c), iVar10 < (int)uVar15; iVar10 = iVar10 + 1) {
      iVar11 = *(int *)(*(int *)(iVar7 + 0x38) + iVar10 * 4);
      if (-1 < iVar11 << 0x1f) {
        uVar15 = (uint)(*(byte *)(iVar11 + 7) >> 7);
        uVar22 = func_0x0c486004(((*(uint *)(iVar11 + 4) & 0x7fffffff) << uVar15) + (0x11 - uVar15))
        ;
        uVar5 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
        uVar22 = func_0x0c48cbb8(uVar5);
        iVar11 = func_0x0c486638((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        iVar3 = iVar3 + 4 + iVar11 * 4;
      }
    }
    puVar2 = (undefined4 *)func_0x0c14ad62(iVar7,iVar3 + 1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(iVar7 + 0x24);
      puVar2[1] = *(undefined4 *)(iVar7 + 0x2c);
      puVar2[2] = *(undefined4 *)(iVar7 + 0x28);
      puVar2[3] = *(undefined4 *)(iVar7 + 0x30);
      puVar2[4] = *(undefined4 *)(iVar7 + 0x3c);
      func_0x0c4349f0(puVar2 + 5,*(undefined4 *)(iVar7 + 0x34),*(int *)(iVar7 + 0x24) << 2);
      iVar18 = *(int *)(iVar7 + 0x24);
      func_0x0c4349f0(puVar2 + iVar18 + 5,*(undefined4 *)(iVar7 + 0x38),*(int *)(iVar7 + 0x2c) << 2)
      ;
      iVar10 = iVar18 * 4 + 0x14 + *(int *)(iVar7 + 0x2c) * 4;
      puVar2[*(int *)(iVar7 + 0x2c) + iVar18 + 5] = (iVar3 - iVar10) + -4;
      *(int *)(unaff_r7 + 0x28) = iVar10 + 4;
      *(undefined4 *)(unaff_r7 + 0xd08) = 0;
      while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar7 + 0x2c)) {
        iVar18 = *(int *)(*(int *)(iVar7 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
        *(int *)(unaff_r7 + 0x24) = iVar18;
        if (-1 < iVar18 << 0x1f) {
          uVar15 = (uint)(*(byte *)(iVar18 + 7) >> 7);
          uVar8 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar15) +
                  (0x11 - uVar15);
          uVar22 = func_0x0c486004(uVar8);
          uVar5 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
          uVar22 = func_0x0c48cbb8(uVar5);
          uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
          func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
          uVar5 = func_0x0c486638();
          iVar18 = *(int *)(unaff_r7 + 0x28);
          *(undefined4 *)((int)puVar2 + iVar18) = uVar5;
          iVar18 = iVar18 + 4;
          *(int *)(unaff_r7 + 0x28) = iVar18;
          func_0x0c4349f0((int)puVar2 + iVar18,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
          iVar18 = *(int *)(unaff_r7 + 0x28);
          *(undefined4 *)((int)puVar2 + iVar18) = 1;
          iVar18 = iVar18 + uVar8;
          uVar15 = uVar8 & 3;
          *(int *)(unaff_r7 + 0x28) = iVar18;
          if (uVar15 != 0) {
            if ((int)uVar8 < 1) {
              uVar15 = -(-uVar8 & 3);
            }
            func_0x0c4349f0((int)puVar2 + iVar18,unaff_r7 + 0xd08,4 - uVar15);
            *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar15);
          }
        }
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
      }
      func_0x0c06a0ec(iVar4,0x2c7144ef,0x2c714553,iVar3);
      func_0x0c06a0ec(iVar4,0x2c714513,0x2c714553,iVar3);
      func_0x0c3b4284(iVar4,puVar2,iVar3);
      func_0x0c06a0ec(iVar4,0x2c714532);
      func_0x0c14ad54(iVar7,puVar2);
      iVar18 = func_0x0c06f508();
      for (iVar18 = *(int *)(iVar18 + 8); iVar18 < 2; iVar18 = iVar18 + 1) {
        uVar22 = func_0x0c06f508();
        puVar2 = (undefined4 *)
                 (*(int *)(unaff_r7 + 0x18) + (iVar18 - *(int *)((int)uVar22 + 8)) * 8);
        func_0x0c35baf8(unaff_r5,(int)((ulonglong)uVar22 >> 0x20),*puVar2,puVar2[1]);
      }
      func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0x18));
      goto LAB_0c36aec4;
    }
    uVar5 = 0x2c714537;
    piVar17 = (int *)0x0;
  } while( true );
  func_0x0c06a110(unaff_r7 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar18 = func_0x0c06f508();
  iVar10 = *(int *)(unaff_r7 + 0x28);
  for (iVar18 = *(int *)(iVar18 + 8); iVar18 < 2; iVar18 = iVar18 + 1) {
    iStack00000000 = *(int *)(unaff_r7 + 0x20);
    iStack00000004 = iVar10;
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar4,piVar17[iVar18],
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar7);
  func_0x0c06a1e0(iVar4);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  uVar5 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  iStack00000000 = 0x2c713a4d;
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  func_0x0c078bfa(unaff_r4 + 0xf);
  unaff_r11 = (int *)unaff_r4[0x16];
  iVar18 = unaff_r4[10];
  piVar17 = (int *)unaff_r4[0x15];
  do {
    piVar20 = piVar17;
    if (unaff_r11 == piVar20) break;
    iVar4 = func_0x0c434c78(*piVar20,iVar18);
    piVar17 = piVar20 + 1;
  } while (iVar4 != 0);
  if (piVar20 == (int *)unaff_r4[0x16]) {
    iVar4 = func_0x0c071170(0x130);
    func_0x0c4349f0(iVar4,iVar18,0x130);
    if ((*(int *)(iVar18 + 300) != 0) && (*(int *)(iVar18 + 0x128) != 0)) {
      uVar6 = func_0x0c071170(*(int *)(iVar18 + 0x128) * 0x50);
      *(undefined4 *)(iVar4 + 300) = uVar6;
      func_0x0c4349f0(uVar6,*(undefined4 *)(iVar18 + 300),*(int *)(iVar18 + 0x128) * 0x50);
    }
    piVar17 = (int *)unaff_r4[0x16];
    if (piVar17 < (int *)unaff_r4[0x17]) {
      if (piVar17 != (int *)0x0) {
        *piVar17 = iVar4;
      }
      unaff_r4[0x16] = (int)(piVar17 + 1);
    }
    else {
      iVar18 = unaff_r4[0x15];
      uVar15 = ((int)piVar17 - iVar18 >> 2) + 1;
      if (0x3fffffff < uVar15) {
        do {
          uVar22 = func_0x0c064b80();
          do {
            uVar15 = (int)((ulonglong)uVar22 >> 0x20) - iVar18;
            if (uVar15 < 0x7fffffc1) {
              uVar15 = ((int)uVar15 >> 5) << 1;
              if (uVar15 < (uint)uVar22) {
                uVar15 = (uint)uVar22;
              }
            }
            else {
              uVar15 = 0x7ffffff;
            }
            func_0x0c471028(unaff_r7 + 0x908,uVar15);
            iVar18 = *(int *)(unaff_r7 + 0x910);
            if (iVar18 != 0) {
              func_0x0c469766(iVar18,unaff_r7 + 0xd08);
            }
            iVar10 = unaff_r4[0x46];
            iVar7 = unaff_r4[0x47];
            *(int *)(unaff_r7 + 0x910) = iVar18 + 0x20;
            while (iVar3 = *(int *)(unaff_r7 + 0x90c), iVar10 != iVar7) {
              iVar3 = iVar3 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar7 + -0x20;
              func_0x0c469766(iVar3);
              iVar7 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar3;
            }
            iVar7 = unaff_r4[0x47];
            iVar10 = unaff_r4[0x46];
            unaff_r4[0x47] = iVar18 + 0x20;
            *(int *)(unaff_r7 + 0x910) = iVar7;
            iVar7 = unaff_r4[0x48];
            iVar18 = *(int *)(unaff_r7 + 0x914);
            unaff_r4[0x46] = iVar3;
            *(int *)(unaff_r7 + 0x90c) = iVar10;
            unaff_r4[0x48] = iVar18;
            *(int *)(unaff_r7 + 0x914) = iVar7;
            *(int *)(unaff_r7 + 0x908) = iVar10;
            while (*(int *)(unaff_r7 + 0x910) != iVar10) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar10 != 0) {
              func_0x0c4908d4(iVar10,iVar7 - iVar10);
            }
            func_0x0c4697da(unaff_r7 + 0xd08);
            func_0x0c094f70(uVar5);
            iVar18 = func_0x0c09ba60(unaff_r4 + 0x36);
            if (iVar18 == 0) {
              func_0x0c0761d8(unaff_r7 + 0x508);
              iVar18 = func_0x0c0949f8(iVar4);
              if (iVar18 == 0) {
                iVar18 = func_0x0c0944ac(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
                *(int *)(unaff_r7 + 0x2c) = iVar18;
                if (iVar18 == 0) {
                  unaff_r4[8] = 0;
                  func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
                  *(int *)(unaff_r7 + 0x44) = unaff_r4[10];
                  iVar18 = unaff_r4[0xb];
                  *(int *)(unaff_r7 + 0x48) = iVar18;
                  if (iVar18 != 0) {
                    piVar17 = (int *)(iVar18 + 4);
                    do {
                      ExclusiveAccess(piVar17);
                      bVar21 = (bool)hasExclusiveAccess(piVar17);
                    } while (!bVar21);
                    *piVar17 = *piVar17 + 1;
                  }
                  *(undefined4 *)(unaff_r7 + 0x508) = 0;
                  *(undefined4 *)(unaff_r7 + 0x50c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x510) = 0;
                  *(undefined4 *)(unaff_r7 + 0x514) = 0;
                  *(undefined4 *)(unaff_r7 + 0x518) = 0;
                  *(undefined4 *)(unaff_r7 + 0x51c) = 0;
                  iVar18 = *unaff_r4;
                  func_0x0c35d0f0(unaff_r7 + 0x508);
                  if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                    uVar15 = unaff_r4[5];
                    iVar7 = unaff_r4[6];
                  }
                  else {
                    uVar15 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
                    iVar7 = (int)unaff_r4 + 0x11;
                  }
                  *(undefined4 *)(unaff_r7 + 0x70) = 0;
                  *(undefined4 *)(unaff_r7 + 0x74) = 0;
                  *(undefined4 *)(unaff_r7 + 0x78) = 0;
                  func_0x0c0780e8(unaff_r7 + 0x70,iVar7,uVar15,uVar15 + 0xe);
                  func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                    iVar7 = *(int *)(unaff_r7 + 0x78);
                  }
                  else {
                    iVar7 = unaff_r7 + 0x71;
                  }
                  iVar7 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar7);
                  if (iVar7 == 0) {
                    func_0x0c433618(unaff_r7 + 0x508);
                    func_0x0c45d574(unaff_r7 + 0x908);
                    iVar7 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
                    if (*(char *)(iVar7 + 0x30) == '\0') {
                      if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                          (iVar7 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar7 != 0)) &&
                         (iVar7 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
                         (int)((uint)*(ushort *)(iVar7 + 0xe) << 0x15) < 0)) {
                        func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
                        iVar7 = func_0x0c34f43c();
                        if ((iVar7 == 0) || (iVar7 = func_0x0c434888(), iVar7 == 0)) {
                          iStack00000000 = unaff_r4[1] + iVar18 * 0xc;
                          if ((int)((uint)*(byte *)(unaff_r4[1] + iVar18 * 0xc) << 0x1f) < 0) {
                            iStack00000000 = *(int *)(iStack00000000 + 8);
                          }
                          else {
                            iStack00000000 = iStack00000000 + 1;
                          }
                          uVar5 = 0x2b4;
                          uVar6 = 0x2c713c90;
                          goto LAB_0c36a064;
                        }
                        iVar18 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                        if ((iVar18 == 0) ||
                           (iVar18 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
                           -1 < (int)((uint)*(ushort *)(iVar18 + 0xe) << 0x15))) {
                          uVar5 = 0x2c62996e;
                        }
                        else {
                          func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0);
                          uVar5 = func_0x0c34f43c();
                        }
                        *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
                        uVar5 = func_0x0c434888(uVar5);
                        func_0x0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar5);
                        if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                          uVar15 = *(uint *)(unaff_r7 + 0x8c);
                          if (uVar15 == 0) goto LAB_0c36a0f8;
                          pcVar19 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                          pcVar9 = pcVar19 + uVar15;
                          pcVar1 = pcVar19;
                          do {
                            pcVar13 = pcVar1;
                            if (pcVar9 == pcVar13) goto LAB_0c36a0f8;
                          } while ((*pcVar13 != '$') && (pcVar1 = pcVar13 + 1, *pcVar13 != '{'));
                          if (pcVar19 != pcVar13) goto LAB_0c36a0f8;
                          do {
                            *(char **)(unaff_r7 + 0x28) = pcVar9 + -1;
                            iVar18 = func_0x0c076f62(0x2c663460,1);
                            pcVar9 = *(char **)(unaff_r7 + 0x28);
                            if (iVar18 != 0) {
                              iVar18 = (int)pcVar9 - (int)pcVar19;
                              goto LAB_0c36a1be;
                            }
                          } while (pcVar19 != pcVar9);
                          iVar18 = -1;
LAB_0c36a1be:
                          iVar7 = func_0x0c434888(0x2c663460);
                          if (uVar15 - iVar7 != iVar18) goto LAB_0c36a0f8;
                          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                            uVar15 = *(uint *)(unaff_r7 + 0x8c);
                          }
                          else {
                            uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                          }
                          func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),
                                          (undefined4 *)(unaff_r7 + 0x88),2,uVar15 - 3);
                          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                            func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                            *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                          }
                          *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                          *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                          *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                          iVar18 = *(int *)(unaff_r7 + 0x44);
                          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                            uVar15 = *(uint *)(unaff_r7 + 0x8c);
                          }
                          else {
                            uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                          }
                          if (uVar15 == 0) goto LAB_0c36a0fa;
                          func_0x0c07813e(unaff_r7 + 0xe0,unaff_r11);
                          iVar7 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                          *(undefined4 *)(unaff_r7 + 0x308) = 0;
                          *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                          *(undefined4 *)(unaff_r7 + 0x310) = 0;
                          puVar2 = (undefined4 *)(unaff_r7 + 0xd08);
                          bVar21 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                          if (bVar21) {
                            iVar7 = *(int *)(unaff_r7 + 0xe8);
                          }
                          *puVar2 = 0x2c714b6c;
                          if (!bVar21) {
                            iVar7 = unaff_r7 + 0xe1;
                          }
                          *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                          *(undefined4 **)(unaff_r7 + 0xd18) = puVar2;
                          func_0x0c471260(iVar7,puVar2,unaff_r7 + 0x308);
                          func_0x0c46995c(puVar2);
                          *(int *)(iVar18 + 0x128) =
                               (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) *
                               -0x33333333;
                          uVar5 = func_0x0c071170();
                          *(undefined4 *)(iVar18 + 300) = uVar5;
                          func_0x0c4349f0(uVar5,*(undefined4 *)(unaff_r7 + 0x308),
                                          *(int *)(iVar18 + 0x128) * 0x50);
                          piVar20 = (int *)0xffffffff;
                          unaff_r11 = (int *)0xffffffff;
                          for (piVar17 = (int *)0x0; (int)piVar17 < *(int *)(iVar18 + 0x128);
                              piVar17 = (int *)((int)piVar17 + 1)) {
                            iVar7 = *(int *)(iVar18 + 300);
                            *(int *)(unaff_r7 + 0x28) = (int)piVar17 * 0x50;
                            iVar7 = func_0x0c434c78(iVar7 + (int)piVar17 * 0x50,0x2c68fa91);
                            piVar14 = piVar17;
                            if ((iVar7 != 0) &&
                               (iVar7 = func_0x0c434c78(*(int *)(iVar18 + 300) +
                                                        *(int *)(unaff_r7 + 0x28),0x2c654f15),
                               piVar14 = unaff_r11, iVar7 == 0)) {
                              piVar20 = piVar17;
                            }
                            unaff_r11 = piVar14;
                          }
                          if ((1 < (int)piVar20 + 1U) ||
                             (piVar20 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
                            func_0x0c0669b4(puVar2,*(undefined4 *)(iVar18 + 300));
                            iVar7 = (int)piVar20 * 0x50;
                            func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar18 + 300) + 0x10);
                            func_0x0c0669b4(*(int *)(iVar18 + 300),*(int *)(iVar18 + 300) + iVar7);
                            func_0x0c0669b4(*(int *)(iVar18 + 300) + 0x10,
                                            *(int *)(iVar18 + 300) + iVar7 + 0x10);
                            func_0x0c0669b4(*(int *)(iVar18 + 300) + iVar7,puVar2);
                            func_0x0c0669b4(*(int *)(iVar18 + 300) + iVar7 + 0x10,unaff_r7 + 0xd18);
                          }
                          func_0x0c187518(unaff_r7 + 0x308);
                          func_0x0c0761d8(unaff_r7 + 0xe0);
                        }
                        else {
                          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                          if (uVar15 != 0) {
                            pcVar19 = (char *)(unaff_r7 + 0x89);
                            goto LAB_0c36a18a;
                          }
LAB_0c36a0f8:
                          iVar18 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                          *(undefined4 *)(iVar18 + 0x128) = 1;
                          uVar5 = func_0x0c071170(0x50);
                          *(undefined4 *)(iVar18 + 300) = uVar5;
                          func_0x0c068350(uVar5,0xf,0x2c64bb12,0x2c654f15);
                          uVar15 = (uint)*(byte *)(unaff_r7 + 0x88);
                          bVar21 = (int)(uVar15 << 0x1f) < 0;
                          if (bVar21) {
                            uVar15 = *(uint *)(unaff_r7 + 0x90);
                          }
                          if (!bVar21) {
                            uVar15 = unaff_r7 + 0x89;
                          }
                          func_0x0c068350(*(int *)(iVar18 + 300) + 0x10,0x3f,0x2c64bb12,uVar15);
                        }
                        func_0x0c0761d8(unaff_r7 + 0x88);
                      }
                      else {
                        func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
                      }
                    }
                    else {
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                        iStack00000000 = *(int *)(unaff_r7 + 0x78);
                      }
                      else {
                        iStack00000000 = unaff_r7 + 0x71;
                      }
                      uVar5 = 0x2aa;
                      uVar6 = 0x2c713c1d;
LAB_0c36a064:
                      func_0x0c35e5e0(3,uVar6,0x2c713f87,uVar5);
                    }
                    func_0x0c469c70(unaff_r7 + 0x908);
                  }
                  else {
                    iStack00000004 = unaff_r4[8];
                    iStack00000000 = *(int *)(unaff_r7 + 0x508);
                    func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
                  }
                  func_0x0c0761d8(unaff_r7 + 0x70);
                  func_0x0c35d024(unaff_r7 + 0x508);
                  func_0x0c46978e(unaff_r7 + 0x44);
                  iVar18 = func_0x0c071170(0x14);
                  *(int *)(iVar4 + 0x20) = iVar18;
                  if (iVar18 == 0) {
                    puVar2 = (undefined4 *)func_0x0c064120();
                    uVar5 = func_0x0c068494(*puVar2);
                    iStack00000000 = 0x2c713f93;
                    uVar6 = 0x1d5;
LAB_0c369fcc:
                    func_0x0c06a09c(0x2c624736,uVar5,0x2c624655,uVar6);
                    *(undefined4 *)(iVar4 + 0x20) = 0;
                    func_0x0c070790(*(undefined4 *)(iVar4 + 0x24));
                    func_0x0c070790(*(undefined4 *)(iVar4 + 0x20));
LAB_0c369fe4:
                    uVar5 = 3;
                    *(undefined4 *)(unaff_r4[10] + 0x120) = 0;
                    uVar6 = 0x2c714013;
                    uVar12 = 0x1de;
                  }
                  else {
                    iVar18 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(iVar4 + 0x24),
                                             *(undefined4 *)(iVar4 + 0x28),iVar18);
                    if (iVar18 != 0) {
                      puVar2 = (undefined4 *)func_0x0c064120();
                      uVar5 = func_0x0c068494(*puVar2);
                      iStack00000000 = 0x2c713fe0;
                      uVar6 = 0x1d9;
                      goto LAB_0c369fcc;
                    }
                    func_0x0c070790(*(undefined4 *)(iVar4 + 0x24));
                    if (*(int *)(iVar4 + 0x20) == 0) goto LAB_0c369fe4;
                    func_0x0c4349f0(unaff_r4[10] + 0x10c,*(int *)(iVar4 + 0x20),0x14);
                    uVar5 = 1;
                    *(undefined4 *)(unaff_r4[10] + 0x120) = 0x14;
                    uVar12 = 0x1db;
                    uVar6 = 0x2c713fe9;
                  }
                  func_0x0c35e5e0(uVar5,uVar6,0x2c713a4d,uVar12);
                  func_0x0c090914(iVar4);
                  *(undefined4 *)(unaff_r7 + 0x908) = 0;
                  *(undefined4 *)(unaff_r7 + 0x90c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x910) = 0;
                  *(undefined4 *)(unaff_r7 + 0x914) = 0;
                  *(undefined4 *)(unaff_r7 + 0x918) = 0;
                  *(undefined4 *)(unaff_r7 + 0x91c) = 0;
                  unaff_r10 = *(int *)(unaff_r7 + 0x3c);
                  func_0x0c35d0f0(unaff_r7 + 0x908);
                  func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
                  func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
                  func_0x0c35d0ce(unaff_r7 + 0x908,unaff_r10);
                  func_0x0c433618(unaff_r7 + 0x908);
                  unaff_r8 = *(int *)(unaff_r7 + 0x908);
                  iVar18 = func_0x0c35d3ac(unaff_r8);
                  if (iVar18 == 0) {
                    if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                      iVar18 = unaff_r4[6];
                    }
                    else {
                      iVar18 = (int)unaff_r4 + 0x11;
                    }
                    unaff_r5 = (int *)func_0x0c3658fc(unaff_r4,iVar18,unaff_r8);
                    if (unaff_r5 == (int *)0x0) {
                      if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                        iStack00000004 = unaff_r4[6];
                      }
                      else {
                        iStack00000004 = (int)unaff_r4 + 0x11;
                      }
                      iStack00000000 = 0x2c714042;
                      func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
                      unaff_r4[8] = 0;
                    }
                    goto LAB_0c36a4ae;
                  }
                  iVar4 = func_0x0c434888(unaff_r8);
                  iVar18 = func_0x0c434888(0x2c714104);
                  unaff_r6 = func_0x0c071170(iVar18 + iVar4 + 1);
                  if (unaff_r6 == 0) {
                    iStack00000004 = 0x2c7140aa;
                    iStack00000000 = 0x2c7140e4;
                    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
                    uVar6 = 0x39b;
                    uVar5 = 0;
                    goto LAB_0c369dc4;
                  }
                  func_0x0c068300(unaff_r6,0x2c714102,unaff_r8);
                  iVar18 = func_0x0c35d3ac(unaff_r6);
                  unaff_r9 = 0x2c714042;
                  if ((iVar18 != 0) && (iVar18 = func_0x0c36552c(unaff_r4,unaff_r6), iVar18 == 0)) {
                    iStack00000000 = 0x2c714042;
                    iStack00000004 = unaff_r6;
                    func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
                  }
                  unaff_r5 = (int *)0x0;
                  *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                  *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                  *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                  *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                  *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                  *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                  *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                  *(int *)(unaff_r7 + 0xd3c) = unaff_r8;
                  *(int *)(unaff_r7 + 0xdc0) = unaff_r6;
                  func_0x0c09cea0(unaff_r7 + 0xdf8);
                  unaff_r11 = *(int **)(unaff_r7 + 0xd34);
                  func_0x0c09986c(unaff_r7 + 0xd08);
                  if (unaff_r11 != (int *)0x0) {
                    func_0x0c068494(unaff_r11);
                    iStack00000000 = 0x2c714042;
                    iStack00000004 = unaff_r8;
                    func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
                    unaff_r4[8] = (int)unaff_r11;
                    goto LAB_0c36a69c;
                  }
                  iStack00000000 = 0x2c714042;
                  func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
                  if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                    iVar18 = unaff_r4[6];
                  }
                  else {
                    iVar18 = (int)unaff_r4 + 0x11;
                  }
                  unaff_r5 = (int *)func_0x0c3658fc(unaff_r4,iVar18,unaff_r8);
                  in_ZR = unaff_r5 == (int *)0x0;
                  goto code_r0x0c36a6d0;
                }
                puVar2 = (undefined4 *)func_0x0c064120();
                uVar5 = func_0x0c068494(*puVar2);
                iStack00000000 = 0x2c713f0f;
                func_0x0c06a09c(0x2c624736,uVar5,0x2c624655,0x1ca);
              }
              else {
                puVar2 = (undefined4 *)func_0x0c064120();
                uVar5 = func_0x0c068494(*puVar2);
                iStack00000000 = 0x2c713ebc;
                func_0x0c06a09c(0x2c624736,uVar5,0x2c624655,0x1c7);
                *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
              }
              iStack00000000 = *(int *)(unaff_r7 + 0x2c);
              unaff_r4[8] = iStack00000000;
              func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
              func_0x0c434888();
              func_0x0c0781a8(unaff_r7 + 0xd08);
              FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
              func_0x0c0761d8(unaff_r7 + 0xd08);
              iVar18 = unaff_r4[0xb];
              *(int *)(unaff_r7 + 0xd08) = unaff_r4[10];
              *(int *)(unaff_r7 + 0xd0c) = iVar18;
              unaff_r4[10] = 0;
              unaff_r4[0xb] = 0;
              func_0x0c46978e(unaff_r7 + 0xd08);
              func_0x0c090914(iVar4);
              goto LAB_0c369336;
            }
            iStack00000004 = 0x2c713e24;
            iStack00000000 = 0x2c713e9e;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar6 = 0x273;
LAB_0c369dc4:
            uVar22 = func_0x0c064b8a(0x2c71199a,uVar6,0);
            iVar18 = unaff_r4[0x46];
            uVar15 = ((int)uVar22 - iVar18 >> 5) + 1;
            uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar15);
          } while (uVar15 < 0x8000000);
        } while( true );
      }
      uVar8 = unaff_r4[0x17] - iVar18;
      if (uVar8 < 0x7ffffff9) {
        uVar8 = ((int)uVar8 >> 2) << 1;
        if (uVar8 < uVar15) {
          uVar8 = uVar15;
        }
      }
      else {
        uVar8 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0xd08,uVar8);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = iVar4;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      func_0x0c187582(unaff_r4 + 0x15,unaff_r7 + 0xd08);
      func_0x0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar20 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar20,iVar18,0x130);
    if ((*(int *)(iVar18 + 300) != 0) && (*(int *)(iVar18 + 0x128) != 0)) {
      uVar5 = func_0x0c071170(*(int *)(iVar18 + 0x128) * 0x50);
      *(undefined4 *)(*piVar20 + 300) = uVar5;
      func_0x0c4349f0(*(undefined4 *)(*piVar20 + 300),*(undefined4 *)(iVar18 + 300),
                      *(int *)(iVar18 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(unaff_r4);
  func_0x0c03cc28(unaff_r4 + 0xf);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
  func_0x0c0761d8(unaff_r7 + 0xd08);
  iStack00000000 = 0x2c713a4d;
  iStack00000004 = unaff_s16;
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c06a0ec(iVar4,0x2c7144ef,unaff_r7 + 0xd08,iVar18);
  func_0x0c06a0ec(iVar4,0x2c714513,unaff_r7 + 0xd08,iVar18);
  func_0x0c3b4284(iVar4,piVar17,iVar18);
  func_0x0c06a0ec(iVar4,0x2c714532);
  func_0x0c14ad84(unaff_r5,piVar17);
  iVar10 = func_0x0c06f508();
  iVar3 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar10 + 8);
  iVar10 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar3 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar10 + iVar3 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar17,iVar18);
    iVar18 = iVar18 + (uint)((int *)0xfffffffe < piVar17);
    if (0x200d5a17 < (int)piVar17) break;
    func_0x0c109120(unaff_r4,0,5);
    uVar22 = func_0x0c48606c(*unaff_r5,unaff_r5[1]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar22 = func_0x0c486028(unaff_r5[2]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar22 = func_0x0c486028(unaff_r5[3]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar22 = func_0x0c486028(unaff_r5[4]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar22 = func_0x0c486028(unaff_r5[5]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    unaff_r5 = unaff_r5 + 6;
    piVar17 = (int *)((int)piVar17 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar14 = piVar17;
    func_0x0c107232(unaff_r4);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar22 = func_0x0c486028(unaff_r5[-6]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar22 = func_0x0c486028(unaff_r5[-5]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar22 = func_0x0c486028(unaff_r5[-4]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar22 = func_0x0c486028(unaff_r5[-3]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar22 = func_0x0c486004(unaff_r5[-2]);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar5,(int)uVar22,uVar5);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar14,iVar18);
    piVar17 = (int *)((int)piVar14 + 1);
    iVar18 = iVar18 + (uint)((int *)0xfffffffe < piVar14);
    iVar10 = *(int *)(unaff_r7 + 4);
    piVar20 = unaff_r5;
code_r0x0c3ea84c:
    unaff_r5 = piVar20 + 8;
    if (iVar10 <= (int)piVar14) break;
    func_0x0c109120(unaff_r4,0,6);
    iVar4 = *piVar20;
    iVar7 = piVar20[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar4,iVar7);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(unaff_r4,unaff_r4[3] + -0x40,0);
  func_0x0c0ffd16(unaff_r4);
  return;
}


