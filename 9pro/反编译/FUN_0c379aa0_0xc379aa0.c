//  @ 0xc379aa0  (thumb)

void FUN_0c379aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  byte *pbVar16;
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
  undefined4 uStack00000010;
  
code_r0x0c379aa0:
  uStack00000010 = unaff_r4;
  FUN_0c3761dc(unaff_r7 + 0x58,param_2,param_3,param_4);
  func_0x0c0761d8(unaff_r7 + 0x34);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
LAB_0c37945a:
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
  iVar15 = piVar20[1];
  iVar9 = *piVar20;
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
  if (iVar15 == iVar9) {
    if (iVar15 == *(int *)(unaff_r7 + 0x194)) {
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
    unaff_r9 = (byte *)FUN_0c378b28(uVar10,iVar15,*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x110)
    ;
    iVar9 = *(int *)(unaff_r7 + 0x128);
    FUN_0c3769b4(unaff_r7 + 0x1a0,
                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555);
    for (uVar8 = 0;
        uVar8 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) * -0x55555555)
        ; uVar8 = uVar8 + 1) {
      uVar5 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555;
      iVar17 = uVar8 * 0xc;
      if (uVar5 < uVar8 || uVar5 - uVar8 == 0) {
        piVar20 = (int *)(unaff_r7 + 0x11c);
      }
      else {
        piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar17);
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar17) = (*piVar20 - iVar9) + iVar15;
      iVar4 = *(int *)(unaff_r7 + 0x110);
      if (uVar8 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
        iVar21 = iVar4 + iVar17;
      }
      else {
        iVar21 = unaff_r7 + 0x11c;
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar17 + 4) = (*(int *)(iVar21 + 4) - iVar9) + iVar15;
      if (uVar8 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
        iVar4 = iVar4 + iVar17;
      }
      else {
        iVar4 = unaff_r7 + 0x11c;
      }
      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar17 + 8) = *(undefined1 *)(iVar4 + 8);
    }
    *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
    *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar9) + iVar15;
    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar9) + iVar15;
    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar9) + iVar15;
    *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar9) + iVar15;
    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
    func_0x0c187518(unaff_r7 + 0x110);
    if (unaff_r9 == (byte *)0x0) {
      iVar15 = iVar15 + 1;
      goto LAB_0c379c58;
    }
  }
  else {
LAB_0c379c58:
    uVar2 = *(ushort *)(unaff_r7 + 0x19c);
    unaff_r9 = *(byte **)(unaff_r7 + 0x194);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x198);
    *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
    FUN_0c37546e(unaff_r7 + 0x110,iVar15);
    uVar10 = FUN_0c378b28(uVar10,extraout_r1,unaff_r9,unaff_r7 + 0x110);
    *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
    iVar9 = *(int *)(unaff_r7 + 0x128);
    FUN_0c3769b4(unaff_r7 + 0x1a0,
                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555);
    for (uVar8 = 0;
        uVar8 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) * -0x55555555)
        ; uVar8 = uVar8 + 1) {
      uVar5 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555;
      iVar17 = uVar8 * 0xc;
      if (uVar5 < uVar8 || uVar5 - uVar8 == 0) {
        piVar20 = (int *)(unaff_r7 + 0x11c);
      }
      else {
        piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar17);
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar17) = (*piVar20 - iVar9) + iVar15;
      iVar4 = *(int *)(unaff_r7 + 0x110);
      if (uVar8 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
        iVar21 = iVar4 + iVar17;
      }
      else {
        iVar21 = unaff_r7 + 0x11c;
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar17 + 4) = (*(int *)(iVar21 + 4) - iVar9) + iVar15;
      bVar22 = uVar8 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555);
      if (bVar22) {
        iVar4 = iVar4 + iVar17;
      }
      if (!bVar22) {
        iVar4 = unaff_r7 + 0x11c;
      }
      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar17 + 8) = *(undefined1 *)(iVar4 + 8);
    }
    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar9) + iVar15;
    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar9) + iVar15;
    iVar17 = (*(int *)(unaff_r7 + 0x128) - iVar9) + iVar15;
    *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
    *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
    *(int *)(unaff_r7 + 0x1b8) = iVar17;
    *(int *)(unaff_r7 + 0x1c8) = iVar15 + (*(int *)(unaff_r7 + 0x138) - iVar9);
    if (*(int *)(unaff_r7 + 8) == 0) {
      *(int *)(unaff_r7 + 0x1d4) = iVar17;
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
  puVar7 = *(undefined4 **)(unaff_r7 + 0x1a0);
  puVar14 = *(undefined4 **)(unaff_r7 + 0x158);
  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar7) {
    if (puVar14 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
  }
  else if ((((puVar14 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
            (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
           (*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c))) &&
          ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
           (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))) {
    if (*(char *)(puVar7 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x1d8,*puVar7,puVar7[1]);
    }
    if (*(char *)(puVar14 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x110) = 0;
      *(undefined4 *)(unaff_r7 + 0x114) = 0;
      *(undefined4 *)(unaff_r7 + 0x118) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x110,*puVar14,puVar14[1]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
      uVar8 = *(uint *)(unaff_r7 + 0x114);
      iVar9 = *(int *)(unaff_r7 + 0x118);
    }
    else {
      uVar8 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
      iVar9 = unaff_r7 + 0x111;
    }
    *(int *)(unaff_r7 + 0xe8) = iVar9;
    *(uint *)(unaff_r7 + 0xec) = uVar8;
    iVar9 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
    func_0x0c0761d8(unaff_r7 + 0x110);
    func_0x0c0761d8(unaff_r7 + 0x1d8);
    if (iVar9 == 0) goto LAB_0c3796dc;
  }
  puVar7 = *(undefined4 **)(unaff_r7 + 0x1a0);
  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar7) {
    puVar7 = (undefined4 *)(unaff_r7 + 0x1ac);
  }
  if (*(char *)(puVar7 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x40,*puVar7,puVar7[1]);
  }
  if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
    uVar8 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    iVar9 = unaff_r7 + 0x41;
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x44);
    iVar9 = *(int *)(unaff_r7 + 0x48);
  }
  iVar17 = iVar9 + uVar8;
  iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c742360);
  if ((iVar17 != iVar15) && (iVar15 - iVar9 != -1)) {
    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
    uVar10 = 1;
LAB_0c378e56:
    *(undefined4 *)(unaff_r7 + 4) = uVar10;
    goto LAB_0c37946a;
  }
  iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c67dbad);
  if (((iVar17 != iVar15) && (iVar15 - iVar9 != -1)) ||
     ((iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c74236b), iVar17 != iVar15 && (iVar15 - iVar9 != -1)
      ))) goto LAB_0c378e54;
  iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c64ae81);
  if ((iVar17 != iVar15) &&
     (((iVar15 - iVar9 != -1 && (*(int *)(unaff_r7 + 4) != 0)) && ((char)unaff_r11[2] == '\x01'))))
  {
    uVar10 = 0;
    goto LAB_0c378e56;
  }
  iVar4 = func_0x0c076fb6(iVar9,iVar17,0x2c6a6ff8);
  if ((iVar17 != iVar4) && (iVar4 - iVar9 != -1)) {
    *(undefined1 *)(unaff_r11 + 2) = 2;
    iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c6dfa30);
    if ((iVar17 == iVar15) || (iVar15 - iVar9 == -1)) {
      uVar10 = 0x2c742377;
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
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      iVar9 = *(int *)(unaff_r7 + 0x48);
    }
    else {
      iVar9 = unaff_r7 + 0x41;
      uVar8 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    }
    iVar9 = func_0x0c42840c(iVar9,uVar8 + iVar9,unaff_r7 + 0x110,unaff_r7 + 0xc0);
    if (iVar9 == 0) {
      puVar7 = (undefined4 *)(unaff_r7 + 0x1d8);
      func_0x0c4692b4(puVar7);
      *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
      *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
      *(undefined4 *)(unaff_r7 + 500) = 0;
      *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
      *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
      func_0x0c427334(puVar7,0x2c742477);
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
      func_0x0c47290c(puVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
        uVar8 = *(uint *)(unaff_r7 + 0x44);
        iVar9 = *(int *)(unaff_r7 + 0x48);
      }
      else {
        iVar9 = unaff_r7 + 0x41;
        uVar8 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      }
      pbVar16 = (byte *)func_0x0c42840c(iVar9,uVar8 + iVar9,unaff_r7 + 0x110,unaff_r7 + 0xc0);
      if (pbVar16 != (byte *)0x0) {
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
          FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c));
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
          uVar8 = *(uint *)(unaff_r7 + 0x6c);
        }
        else {
          uVar8 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
        }
        if ((uVar8 == 1) && (iVar9 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar9 == 0)) {
          pbVar19 = (byte *)0x0;
LAB_0c3797c0:
          if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
            puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
          }
          else {
            puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
          }
          if (*(char *)(puVar14 + 2) == '\0') {
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            *(undefined4 *)(unaff_r7 + 0xec) = 0;
            *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          }
          else {
            FUN_0c375574(unaff_r7 + 0xe8,*puVar14,puVar14[1]);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
            uVar8 = *(uint *)(unaff_r7 + 0xec);
          }
          else {
            uVar8 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
          }
          if (uVar8 == 1) {
            iVar9 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
            pbVar18 = (byte *)0x0;
            if (iVar9 != 0) goto LAB_0c3797fc;
          }
          else {
LAB_0c3797fc:
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
              puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
            }
            if (*(char *)(puVar14 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
              *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
              *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
            }
            else {
              FUN_0c375574(puVar7,*puVar14,puVar14[1]);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
              uVar8 = *(uint *)(unaff_r7 + 0x1dc);
            }
            else {
              uVar8 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
            }
            if ((uVar8 == 2) &&
               (pbVar16 = (byte *)func_0x0c4593c0(puVar7,0x2c64aedc), pbVar16 != (byte *)0x0)) {
              pbVar16 = (byte *)0x1;
            }
            func_0x0c0761d8(puVar7);
            pbVar18 = pbVar16;
          }
          func_0x0c0761d8(unaff_r7 + 0xe8);
          pbVar16 = pbVar18;
          unaff_r9 = pbVar19;
          if (pbVar19 != (byte *)0x0) goto LAB_0c379850;
        }
        else {
          if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
            puVar14 = (undefined4 *)(unaff_r7 + 0x11c);
          }
          else {
            puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
          }
          if (*(char *)(puVar14 + 2) == '\0') {
            *(undefined4 *)(unaff_r7 + 0x80) = 0;
            *(undefined4 *)(unaff_r7 + 0x84) = 0;
            *(undefined4 *)(unaff_r7 + 0x88) = 0;
          }
          else {
            FUN_0c375574(unaff_r7 + 0x80,*puVar14,puVar14[1]);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
            uVar8 = *(uint *)(unaff_r7 + 0x84);
          }
          else {
            uVar8 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
          }
          if ((uVar8 == 2) &&
             (iVar9 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar19 = pbVar16, iVar9 == 0))
          goto LAB_0c3797c0;
LAB_0c379850:
          func_0x0c0761d8(unaff_r7 + 0x80);
        }
        puVar14 = (undefined4 *)(unaff_r7 + 0x68);
        func_0x0c0761d8(puVar14);
        if (pbVar16 != (byte *)0x0) {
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
          FUN_0c375574(puVar7,*puVar12,puVar12[1]);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
          iVar9 = *(int *)(unaff_r7 + 0x1e0);
        }
        else {
          iVar9 = unaff_r7 + 0x1d9;
        }
        *(int *)(unaff_r7 + 0x10) = iVar9;
        uVar10 = func_0x0c434888(iVar9);
        func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar10);
        uVar10 = func_0x0c457d74(unaff_r7 + 0xe8);
        *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
        func_0x0c0761d8(unaff_r7 + 0xe8);
        func_0x0c0761d8(puVar7);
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
        if (unaff_r9 != (byte *)0x0) {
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
            FUN_0c375574(puVar7,*puVar12,puVar12[1]);
          }
          iVar9 = FUN_0c374d58(puVar7);
          func_0x0c0761d8(puVar7);
          if (iVar9 != 0) {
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
            uStack00000010 = *(undefined4 *)(unaff_r7 + 0xc);
            FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar7,
                         *(undefined4 *)(unaff_r7 + 0x1dc));
            func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
              puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
            }
            if (*(char *)(puVar7 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
              *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
              *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x1d8,*puVar7,puVar7[1]);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
              iVar15 = *(int *)(unaff_r7 + 0x1e0);
            }
            else {
              iVar15 = unaff_r7 + 0x1d9;
            }
            uVar10 = func_0x0c065b16(iVar15);
            func_0x0c0761d8(unaff_r7 + 0x1d8);
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
              puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
            }
            if (*(char *)(puVar7 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
              *(undefined4 *)(unaff_r7 + 0x38) = 0;
              *(undefined4 *)(unaff_r7 + 0x3c) = 0;
            }
            else {
              FUN_0c375574(unaff_r7 + 0x34,*puVar7,puVar7[1]);
            }
            uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
            *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
            *(undefined1 *)puVar14 = 2;
            param_2 = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(unaff_r7 + 0xe8) = *puVar14;
            *(undefined4 *)(unaff_r7 + 0xec) = param_2;
            *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
            unaff_r4 = 1;
            *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
            *(char *)(unaff_r7 + 0x1d8) = (char)iVar9;
            *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x1e4) = param_2;
            *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
            param_3 = *(undefined4 *)(unaff_r7 + 0x1d8);
            param_4 = *(undefined4 *)(unaff_r7 + 0x1dc);
            goto code_r0x0c379aa0;
          }
        }
        func_0x0c0783be(unaff_r5,0x2c7423ff);
        iVar9 = unaff_r7 + 0x4c;
        *(undefined1 *)(unaff_r11 + 2) = 4;
        goto LAB_0c3790fc;
      }
    }
    else {
      iVar9 = *(int *)(unaff_r7 + 0x110);
      if (*(int *)(unaff_r7 + 0x114) - iVar9 == 0x30) {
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
          puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
        }
        pbVar16 = (byte *)(unaff_r7 + 0x28);
        if (*(char *)(puVar7 + 2) == '\0') {
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
        }
        else {
          FUN_0c375574(pbVar16,*puVar7,puVar7[1]);
        }
        if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
          puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
        }
        if (*(char *)(puVar7 + 2) == '\0') {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          FUN_0c375574(unaff_r7 + 0x1c,*puVar7,puVar7[1]);
        }
        if ((*unaff_r9 & 1) == 0) {
          uVar8 = (uint)(*unaff_r9 >> 1);
          iVar9 = unaff_r7 + 0x35;
        }
        else {
          uVar8 = *(uint *)(unaff_r7 + 0x38);
          iVar9 = *(int *)(unaff_r7 + 0x3c);
        }
        iVar17 = iVar9 + uVar8;
        iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c7423f5);
        if ((iVar17 == iVar15) || (iVar15 != iVar9)) {
          iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c7423fa);
          if ((iVar17 == iVar15) || (iVar15 != iVar9)) {
            uVar8 = FUN_0c374e58(unaff_r7 + 0x1c);
            if (uVar8 == 0) {
              *(undefined1 *)(unaff_r11 + 2) = 4;
              func_0x0c0783be(unaff_r5,0x2c7423ff);
            }
          }
          else {
            uVar8 = 3;
          }
        }
        else {
          uVar8 = 5;
        }
        iVar9 = FUN_0c374d58(unaff_r9);
        if (iVar9 == 0) {
          iVar9 = FUN_0c374d58(pbVar16);
          if (iVar9 == 0) {
            *(undefined1 *)(unaff_r11 + 2) = 4;
            func_0x0c0783be(unaff_r5,0x2c742422);
            goto LAB_0c3790e8;
          }
          *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
          *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)unaff_r9 = *(undefined4 *)pbVar16;
          *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
          *(undefined4 *)pbVar16 = *(undefined4 *)(unaff_r7 + 0x1d8);
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
          if (uVar8 == 5) {
            uVar8 = 3;
          }
          else if (uVar8 == 4) {
            uVar8 = 2;
          }
          else if (uVar8 == 3) {
            uVar8 = 5;
          }
          else if (uVar8 == 2) {
            uVar8 = 4;
          }
        }
        func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(iVar9 + 0x2c742591);
        if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
           (iVar15 = (*(code *)unaff_r11[1])(iVar9), iVar15 == 0)) {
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
              uVar5 = *(uint *)(unaff_r7 + 0x50);
              iVar15 = *(int *)(unaff_r7 + 0x54);
            }
            else {
              uVar5 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
              iVar15 = unaff_r7 + 0x4d;
            }
            iVar17 = func_0x0c426fac(unaff_r7 + 0xe8,iVar15,uVar5 + iVar15);
            if (uVar5 + iVar15 == iVar17) goto LAB_0c379252;
            goto LAB_0c37924e;
          }
        }
        else {
          (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,iVar9,pbVar16);
          unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
          *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r7 + 0x1dc);
          if ((*(byte *)(unaff_r7 + 0x1dc) == 0) || (unaff_r9 == (byte *)0xffffffff)) {
            func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
            if ((int)((uint)*pbVar16 << 0x1f) < 0) {
              uVar8 = *(uint *)(unaff_r7 + 0x2c);
              iVar9 = *(int *)(unaff_r7 + 0x30);
            }
            else {
              uVar8 = (uint)(*pbVar16 >> 1);
              iVar9 = unaff_r7 + 0x29;
            }
            uVar10 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar9,uVar8);
            uVar10 = func_0x0c07833a(uVar10,0x2c74250e);
            func_0x0c477d7a(unaff_r5,uVar10);
            iVar9 = unaff_r7 + 0x1d8;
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
        goto LAB_0c3791de;
      }
    }
    uVar10 = 0x2c7423db;
    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
    func_0x0c0783be(unaff_r5,uVar10);
    goto LAB_0c3796c4;
  }
  if ((((iVar17 == iVar15) || (iVar15 - iVar9 == -1)) &&
      ((iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c65e646), iVar17 == iVar15 ||
       (iVar15 - iVar9 == -1)))) &&
     ((iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c62afc6), iVar17 == iVar15 || (iVar15 - iVar9 == -1)
      ))) {
    uVar10 = 0x2c7424ee;
    *(undefined1 *)(unaff_r11 + 2) = 4;
    goto LAB_0c378f7c;
  }
  bVar1 = *(byte *)(unaff_r11 + 2);
  *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
  if (bVar1 == 2) {
    *(undefined1 *)(unaff_r11 + 2) = 3;
    iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c65e646);
    if ((iVar17 == iVar15) || (iVar15 - iVar9 == -1)) {
      iVar15 = func_0x0c076fb6(iVar9,iVar17,0x2c62afc6);
      if (iVar17 == iVar15) {
        uVar10 = 1;
      }
      else {
        uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
        if (iVar15 - iVar9 == -1) {
          uVar10 = 1;
        }
      }
      *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
    }
    goto LAB_0c37946a;
  }
  uVar10 = 0x2c742503;
  *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c378f7c:
  func_0x0c0783be(unaff_r5,uVar10);
  do {
    func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
    if ((char)unaff_r11[2] == '\x04') goto LAB_0c379f04;
    iVar9 = *(int *)(unaff_r7 + 0x5c);
    iVar15 = *(int *)(unaff_r7 + 0x60);
    uVar8 = (uint)*(byte *)(unaff_r10 + 4);
    unaff_r5 = unaff_r10 + 1;
    unaff_r11 = (int *)(iVar15 - iVar9);
    *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
    if (uVar8 == 0) {
      unaff_r10[1] = 0;
      unaff_r10[2] = 0;
      unaff_r10[3] = 0;
      if (unaff_r11 != (int *)0x0) {
        if ((int)unaff_r11 < 0) goto LAB_0c37924e;
        iVar9 = func_0x0c4916d8(unaff_r11);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x60);
        unaff_r10[1] = iVar9;
        unaff_r10[2] = iVar9;
        unaff_r10[3] = iVar9 + (int)unaff_r11;
        func_0x0c425d92(unaff_r5,uVar10,uVar6);
      }
      *(undefined1 *)(unaff_r10 + 4) = 1;
      goto LAB_0c379f04;
    }
    unaff_r9 = (byte *)unaff_r10[1];
    if (unaff_r11 <= (int *)(unaff_r10[3] - (int)unaff_r9)) {
      if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
        iVar17 = iVar9 + (unaff_r10[2] - (int)unaff_r9);
      }
      else {
        uVar8 = 0;
        iVar17 = iVar15;
      }
      iVar4 = iVar17 - iVar9;
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 0x10) = iVar4;
        func_0x0c434b28(unaff_r9,iVar9);
        iVar4 = *(int *)(unaff_r7 + 0x10);
      }
      if (uVar8 == 0) {
        unaff_r10[2] = unaff_r9 + iVar4;
        goto LAB_0c379f04;
      }
LAB_0c379744:
      func_0x0c425d92(unaff_r5,iVar17,iVar15);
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
        uVar8 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
        if (uVar8 < (uint)((int)unaff_r11 >> 5)) {
          uVar8 = (int)unaff_r11 >> 5;
        }
      }
      else {
        uVar8 = 0x7ffffff;
      }
      iVar17 = func_0x0c4916d8(uVar8 * 0x20);
      unaff_r10[1] = iVar17;
      unaff_r10[2] = iVar17;
      unaff_r10[3] = iVar17 + uVar8 * 0x20;
      iVar17 = iVar9;
      goto LAB_0c379744;
    }
LAB_0c37924e:
    func_0x0c064b80();
LAB_0c379252:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x2c);
      iVar15 = *(int *)(unaff_r7 + 0x30);
    }
    else {
      iVar15 = unaff_r7 + 0x29;
      uVar5 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    }
    iVar15 = func_0x0c42840c(iVar15,uVar5 + iVar15,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
    if (iVar15 == 0) {
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
      func_0x0c47290c(unaff_r7 + 0xe8);
      func_0x0c187518(unaff_r7 + 0x1d8);
      iVar9 = unaff_r7 + 0x4c;
FUN_0c3791da:
      func_0x0c0761d8(iVar9);
    }
    else {
      puVar7 = *(undefined4 **)(unaff_r7 + 0x1d8);
      if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar7) {
        puVar7 = (undefined4 *)(unaff_r7 + 0x1e4);
      }
      if (*(char *)(puVar7 + 2) != '\0') goto LAB_0c37934e;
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
        uVar3 = (undefined1)uVar8;
        if (*(int *)(unaff_r7 + 8) != 1) {
          if (*(int *)(unaff_r7 + 8) != 2) {
            unaff_r9 = (byte *)0x0;
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            *(undefined4 *)(unaff_r7 + 8) = 0;
            goto LAB_0c3793c0;
          }
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            unaff_r9 = (byte *)func_0x0c457d74(unaff_r7 + 0x28);
          }
          puVar7 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
          *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
          *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
          uVar10 = puVar7[1];
          uVar6 = puVar7[2];
          uVar11 = puVar7[3];
          *(undefined4 *)(unaff_r7 + 0x80) = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x84) = uVar10;
          *(undefined4 *)(unaff_r7 + 0x88) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x8c) = uVar11;
          goto LAB_0c3793bc;
        }
        func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
        *(undefined4 *)(unaff_r7 + 0xe8) = 0;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          iVar15 = *(int *)(unaff_r7 + 0x30);
        }
        else {
          iVar15 = unaff_r7 + 0x29;
        }
        puVar7 = (undefined4 *)func_0x0c064120();
        unaff_r9 = (byte *)*puVar7;
        puVar7 = (undefined4 *)func_0x0c064120();
        *puVar7 = 0;
        uVar23 = func_0x0c066578(iVar15,unaff_r7 + 0xe8);
        *(undefined8 *)(unaff_r7 + 0x10) = uVar23;
        puVar14 = (undefined4 *)func_0x0c064120();
        puVar7 = (undefined4 *)*puVar14;
        *puVar14 = unaff_r9;
        if (puVar7 != (undefined4 *)0x22) break;
        func_0x0c07856c(unaff_r7 + 0x1d8);
LAB_0c37934e:
        FUN_0c375574(unaff_r7 + 0x68,*puVar7,puVar7[1]);
      }
      if (iVar15 == *(int *)(unaff_r7 + 0xe8)) {
        func_0x0c078530(unaff_r7 + 0x1d8);
        unaff_r5 = (undefined4 *)0xe;
        uVar3 = 0x72;
      }
      func_0x0c0761d8();
      *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
      unaff_r9 = *(byte **)(unaff_r7 + 0x10);
LAB_0c3793bc:
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c3793c0:
      puVar7 = (undefined4 *)(unaff_r7 + 0x80);
      *(byte **)(unaff_r7 + 0x88) = unaff_r9;
      unaff_r9 = (byte *)(unaff_r7 + 0x68);
      *(char *)puVar7 = (char)*(undefined4 *)(unaff_r7 + 8);
      *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)unaff_r9 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
        *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
        *puVar7 = *(undefined4 *)unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
        *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
        *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 8) != 0) break;
      }
    }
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
  } while( true );
  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
  *(char *)(unaff_r7 + 0x1d8) = (char)iVar9;
  *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar7;
  *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0xe8) = *puVar7;
  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*(undefined4 *)(unaff_r7 + 0x1d8),
               *(undefined4 *)(unaff_r7 + 0x1dc));
  func_0x0c0761d8(unaff_r7 + 0x1c);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c0761d8(unaff_r7 + 0x34);
  goto LAB_0c37945a;
}


