//  @ 0xc3799f0  (thumb)

void FUN_0c3799f0(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint *puVar15;
  uint *unaff_r6;
  int unaff_r7;
  int iVar16;
  uint *puVar17;
  int unaff_r8;
  uint *puVar18;
  uint *unaff_r9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  undefined4 *in_r12;
  int *piVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000010;
  
code_r0x0c3799f0:
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0xc);
  uStack00000000 = *in_r12;
  uStack00000004 = in_r12[1];
  uStack00000008 = in_r12[2];
  uStack0000000c = in_r12[3];
  FUN_0c3761dc(unaff_r7 + 0x58,uStack00000004,*unaff_r4,unaff_r4[1]);
  func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
    puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
  }
  if (*(char *)(puVar12 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
    *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
    *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x1d8,*puVar12,puVar12[1]);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
    iVar5 = *(int *)(unaff_r7 + 0x1e0);
  }
  else {
    iVar5 = unaff_r7 + 0x1d9;
  }
  uVar6 = func_0x0c065b16(iVar5);
  func_0x0c0761d8(unaff_r7 + 0x1d8);
  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
    puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
  }
  else {
    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
  }
  if (*(char *)(puVar12 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x34,*puVar12,puVar12[1]);
  }
  uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
  unaff_r6[2] = uVar6;
  *(undefined1 *)unaff_r6 = 2;
  uStack00000000 = *unaff_r6;
  uStack00000004 = unaff_r6[1];
  uStack00000008 = unaff_r6[2];
  uStack0000000c = unaff_r6[3];
  *(uint *)(unaff_r7 + 0xe8) = uStack00000000;
  *(uint *)(unaff_r7 + 0xec) = uStack00000004;
  *(uint *)(unaff_r7 + 0xf0) = uStack00000008;
  *(uint *)(unaff_r7 + 0xf4) = uStack0000000c;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
  *(char *)(unaff_r7 + 0x1d8) = (char)unaff_r8;
  *(uint *)(unaff_r7 + 0x1e0) = uStack00000000;
  *(uint *)(unaff_r7 + 0x1e4) = uStack00000004;
  *(uint *)(unaff_r7 + 0x1e8) = uStack00000008;
  *(uint *)(unaff_r7 + 0x1ec) = uStack0000000c;
  uStack00000010 = 1;
  FUN_0c3761dc(unaff_r7 + 0x58,uStack00000004,*(undefined4 *)(unaff_r7 + 0x1d8),
               *(undefined4 *)(unaff_r7 + 0x1dc));
  func_0x0c0761d8(unaff_r7 + 0x34);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0xc) = 1;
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
  piVar19 = *(int **)(unaff_r7 + 0x1a0);
  if (*(int **)(unaff_r7 + 0x1a4) == *(int **)(unaff_r7 + 0x1a0)) {
    piVar19 = (int *)(unaff_r7 + 0x1ac);
  }
  iVar14 = piVar19[1];
  iVar5 = *piVar19;
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
  if (iVar14 == iVar5) {
    if (iVar14 == *(int *)(unaff_r7 + 0x194)) {
      func_0x0c4692dc(unaff_r7 + 0x110);
      FUN_0c375498(unaff_r7 + 0x1a0);
      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
      uVar9 = 0;
      goto LAB_0c379530;
    }
    uVar9 = *(undefined4 *)(unaff_r7 + 0x198);
    FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
    uStack00000000 = extraout_r1;
    unaff_r9 = (uint *)FUN_0c378b28(uVar9,iVar14,*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x110);
    iVar5 = *(int *)(unaff_r7 + 0x128);
    FUN_0c3769b4(unaff_r7 + 0x1a0,
                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555);
    for (uVar6 = 0;
        uVar6 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) * -0x55555555)
        ; uVar6 = uVar6 + 1) {
      uVar7 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555;
      iVar16 = uVar6 * 0xc;
      if (uVar7 < uVar6 || uVar7 - uVar6 == 0) {
        piVar19 = (int *)(unaff_r7 + 0x11c);
      }
      else {
        piVar19 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar16);
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar16) = (*piVar19 - iVar5) + iVar14;
      iVar4 = *(int *)(unaff_r7 + 0x110);
      if (uVar6 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
        iVar20 = iVar4 + iVar16;
      }
      else {
        iVar20 = unaff_r7 + 0x11c;
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar16 + 4) = (*(int *)(iVar20 + 4) - iVar5) + iVar14;
      if (uVar6 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
        iVar4 = iVar4 + iVar16;
      }
      else {
        iVar4 = unaff_r7 + 0x11c;
      }
      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar16 + 8) = *(undefined1 *)(iVar4 + 8);
    }
    *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
    *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar5) + iVar14;
    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar5) + iVar14;
    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar5) + iVar14;
    *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar5) + iVar14;
    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
    func_0x0c187518(unaff_r7 + 0x110);
    if (unaff_r9 == (uint *)0x0) {
      iVar14 = iVar14 + 1;
      goto LAB_0c379c58;
    }
  }
  else {
LAB_0c379c58:
    uVar2 = *(ushort *)(unaff_r7 + 0x19c);
    uVar6 = uVar2 | 0x80;
    unaff_r9 = *(uint **)(unaff_r7 + 0x194);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x198);
    *(short *)(unaff_r7 + 0x19c) = (short)uVar6;
    FUN_0c37546e(unaff_r7 + 0x110,iVar14);
    uStack00000000 = uVar6;
    uVar9 = FUN_0c378b28(uVar9,extraout_r1_00,unaff_r9,unaff_r7 + 0x110);
    *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
    iVar5 = *(int *)(unaff_r7 + 0x128);
    FUN_0c3769b4(unaff_r7 + 0x1a0,
                 (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555);
    for (uVar6 = 0;
        uVar6 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) * -0x55555555)
        ; uVar6 = uVar6 + 1) {
      uVar7 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555;
      iVar16 = uVar6 * 0xc;
      if (uVar7 < uVar6 || uVar7 - uVar6 == 0) {
        piVar19 = (int *)(unaff_r7 + 0x11c);
      }
      else {
        piVar19 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar16);
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar16) = (*piVar19 - iVar5) + iVar14;
      iVar4 = *(int *)(unaff_r7 + 0x110);
      if (uVar6 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555)) {
        iVar20 = iVar4 + iVar16;
      }
      else {
        iVar20 = unaff_r7 + 0x11c;
      }
      *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar16 + 4) = (*(int *)(iVar20 + 4) - iVar5) + iVar14;
      bVar21 = uVar6 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar4 >> 2) * -0x55555555);
      if (bVar21) {
        iVar4 = iVar4 + iVar16;
      }
      if (!bVar21) {
        iVar4 = unaff_r7 + 0x11c;
      }
      *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar16 + 8) = *(undefined1 *)(iVar4 + 8);
    }
    *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
    *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar5) + iVar14;
    *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
    *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar5) + iVar14;
    iVar16 = (*(int *)(unaff_r7 + 0x128) - iVar5) + iVar14;
    *(uint **)(unaff_r7 + 0x1ac) = unaff_r9;
    *(uint **)(unaff_r7 + 0x1b0) = unaff_r9;
    *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
    *(int *)(unaff_r7 + 0x1b8) = iVar16;
    *(int *)(unaff_r7 + 0x1c8) = iVar14 + (*(int *)(unaff_r7 + 0x138) - iVar5);
    if (*(int *)(unaff_r7 + 8) == 0) {
      *(int *)(unaff_r7 + 0x1d4) = iVar16;
    }
    *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
    func_0x0c187518(unaff_r7 + 0x110);
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      func_0x0c4692dc(unaff_r7 + 0x110);
      FUN_0c375498(unaff_r7 + 0x1a0);
      *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
      *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
      *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c379530:
      *(undefined4 *)(unaff_r7 + 0x114) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x118) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x110) = uVar9;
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
  puVar12 = *(undefined4 **)(unaff_r7 + 0x1a0);
  puVar13 = *(undefined4 **)(unaff_r7 + 0x158);
  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar12) {
    if (puVar13 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
  }
  else if ((((puVar13 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
            (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
           (*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c))) &&
          ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
           (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))) {
    if (*(char *)(puVar12 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x1d8,*puVar12,puVar12[1]);
    }
    if (*(char *)(puVar13 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x110) = 0;
      *(undefined4 *)(unaff_r7 + 0x114) = 0;
      *(undefined4 *)(unaff_r7 + 0x118) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x110,*puVar13,puVar13[1]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
      uVar6 = *(uint *)(unaff_r7 + 0x114);
      iVar5 = *(int *)(unaff_r7 + 0x118);
    }
    else {
      uVar6 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
      iVar5 = unaff_r7 + 0x111;
    }
    *(int *)(unaff_r7 + 0xe8) = iVar5;
    *(uint *)(unaff_r7 + 0xec) = uVar6;
    iVar5 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
    func_0x0c0761d8(unaff_r7 + 0x110);
    func_0x0c0761d8(unaff_r7 + 0x1d8);
    if (iVar5 == 0) goto LAB_0c3796dc;
  }
  puVar12 = *(undefined4 **)(unaff_r7 + 0x1a0);
  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar12) {
    puVar12 = (undefined4 *)(unaff_r7 + 0x1ac);
  }
  if (*(char *)(puVar12 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x40,*puVar12,puVar12[1]);
  }
  if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    iVar5 = unaff_r7 + 0x41;
  }
  else {
    uVar6 = *(uint *)(unaff_r7 + 0x44);
    iVar5 = *(int *)(unaff_r7 + 0x48);
  }
  iVar16 = iVar5 + uVar6;
  iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c742360);
  if ((iVar16 != iVar14) && (iVar14 - iVar5 != -1)) {
    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
    uVar9 = 1;
LAB_0c378e56:
    *(undefined4 *)(unaff_r7 + 4) = uVar9;
    goto LAB_0c37946a;
  }
  iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c67dbad);
  if (((iVar16 != iVar14) && (iVar14 - iVar5 != -1)) ||
     ((iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c74236b), iVar16 != iVar14 && (iVar14 - iVar5 != -1)
      ))) goto LAB_0c378e54;
  iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c64ae81);
  if ((iVar16 != iVar14) &&
     (((iVar14 - iVar5 != -1 && (*(int *)(unaff_r7 + 4) != 0)) && ((char)unaff_r11[2] == '\x01'))))
  {
    uVar9 = 0;
    goto LAB_0c378e56;
  }
  iVar4 = func_0x0c076fb6(iVar5,iVar16,0x2c6a6ff8);
  if ((iVar16 != iVar4) && (iVar4 - iVar5 != -1)) {
    *(undefined1 *)(unaff_r11 + 2) = 2;
    iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c6dfa30);
    if ((iVar16 == iVar14) || (iVar14 - iVar5 == -1)) {
      uVar9 = 0x2c742377;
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
      uVar6 = *(uint *)(unaff_r7 + 0x44);
      iVar5 = *(int *)(unaff_r7 + 0x48);
    }
    else {
      iVar5 = unaff_r7 + 0x41;
      uVar6 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    }
    iVar5 = func_0x0c42840c(iVar5,uVar6 + iVar5,unaff_r7 + 0x110,unaff_r7 + 0xc0);
    if (iVar5 == 0) {
      unaff_r4 = (undefined4 *)(unaff_r7 + 0x1d8);
      func_0x0c4692b4(unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
      *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
      *(undefined4 *)(unaff_r7 + 500) = 0;
      *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
      *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
      func_0x0c427334(unaff_r4,0x2c742477);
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
      uVar9 = *(undefined4 *)(unaff_r7 + 0x1f8);
      *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
      *(undefined4 *)(unaff_r7 + 500) = 0;
      *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
      *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
      *(undefined4 *)(unaff_r7 + 0xe0) = uVar9;
      func_0x0c46978e(unaff_r7 + 0xe8);
      *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
      func_0x0c47290c(unaff_r4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x44);
        iVar5 = *(int *)(unaff_r7 + 0x48);
      }
      else {
        iVar5 = unaff_r7 + 0x41;
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      }
      puVar15 = (uint *)func_0x0c42840c(iVar5,uVar6 + iVar5,unaff_r7 + 0x110,unaff_r7 + 0xc0);
      if (puVar15 != (uint *)0x0) {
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
          FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x6c);
        }
        else {
          uVar6 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
        }
        if ((uVar6 == 1) && (iVar5 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar5 == 0)) {
          puVar18 = (uint *)0x0;
LAB_0c3797c0:
          if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
            puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
          }
          else {
            puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
          }
          if (*(char *)(puVar12 + 2) == '\0') {
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            *(undefined4 *)(unaff_r7 + 0xec) = 0;
            *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          }
          else {
            FUN_0c375574(unaff_r7 + 0xe8,*puVar12,puVar12[1]);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
            uVar6 = *(uint *)(unaff_r7 + 0xec);
          }
          else {
            uVar6 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
          }
          if (uVar6 == 1) {
            iVar5 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
            puVar17 = (uint *)0x0;
            if (iVar5 != 0) goto LAB_0c3797fc;
          }
          else {
LAB_0c3797fc:
            if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
              puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
            }
            else {
              puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
            }
            if (*(char *)(puVar12 + 2) == '\0') {
              *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
              *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
              *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
            }
            else {
              FUN_0c375574(unaff_r4,*puVar12,puVar12[1]);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
              uVar6 = *(uint *)(unaff_r7 + 0x1dc);
            }
            else {
              uVar6 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
            }
            if ((uVar6 == 2) &&
               (puVar15 = (uint *)func_0x0c4593c0(unaff_r4,0x2c64aedc), puVar15 != (uint *)0x0)) {
              puVar15 = (uint *)0x1;
            }
            func_0x0c0761d8(unaff_r4);
            puVar17 = puVar15;
          }
          func_0x0c0761d8(unaff_r7 + 0xe8);
          puVar15 = puVar17;
          unaff_r9 = puVar18;
          if (puVar18 != (uint *)0x0) goto LAB_0c379850;
        }
        else {
          if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
            puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
          }
          else {
            puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
          }
          if (*(char *)(puVar12 + 2) == '\0') {
            *(undefined4 *)(unaff_r7 + 0x80) = 0;
            *(undefined4 *)(unaff_r7 + 0x84) = 0;
            *(undefined4 *)(unaff_r7 + 0x88) = 0;
          }
          else {
            FUN_0c375574(unaff_r7 + 0x80,*puVar12,puVar12[1]);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
            uVar6 = *(uint *)(unaff_r7 + 0x84);
          }
          else {
            uVar6 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
          }
          if ((uVar6 == 2) &&
             (iVar5 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), puVar18 = puVar15, iVar5 == 0))
          goto LAB_0c3797c0;
LAB_0c379850:
          func_0x0c0761d8(unaff_r7 + 0x80);
        }
        unaff_r6 = (uint *)(unaff_r7 + 0x68);
        func_0x0c0761d8(unaff_r6);
        if (puVar15 != (uint *)0x0) {
          uVar9 = 0x2c7424d2;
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
          FUN_0c375574(unaff_r4,*puVar12,puVar12[1]);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r7 + 0x1e0);
        }
        else {
          iVar5 = unaff_r7 + 0x1d9;
        }
        *(int *)(unaff_r7 + 0x10) = iVar5;
        uVar9 = func_0x0c434888(iVar5);
        func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar9);
        uVar9 = func_0x0c457d74(unaff_r7 + 0xe8);
        *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
        func_0x0c0761d8(unaff_r7 + 0xe8);
        func_0x0c0761d8(unaff_r4);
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
          puVar11 = *(undefined1 **)(unaff_r7 + 0x54);
        }
        else {
          puVar11 = (undefined1 *)(unaff_r7 + 0x4d);
        }
        *puVar11 = 0x3e;
        unaff_r9 = (uint *)FUN_0c374e58(unaff_r7 + 0x4c);
        if (unaff_r9 != (uint *)0x0) {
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
            FUN_0c375574(unaff_r4,*puVar12,puVar12[1]);
          }
          unaff_r8 = FUN_0c374d58(unaff_r4);
          func_0x0c0761d8(unaff_r4);
          if (unaff_r8 != 0) {
            *(undefined1 *)(unaff_r7 + 0x80) = 2;
            in_r12 = (undefined4 *)(unaff_r7 + 0x1e0);
            *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
            *(char *)(unaff_r7 + 0x1d8) = (char)unaff_r8;
            *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
            *in_r12 = *(undefined4 *)(unaff_r7 + 0x80);
            *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
            *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
            *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
            goto code_r0x0c3799f0;
          }
        }
        func_0x0c0783be(unaff_r5,0x2c7423ff);
        iVar5 = unaff_r7 + 0x4c;
        *(undefined1 *)(unaff_r11 + 2) = 4;
        goto LAB_0c3790fc;
      }
    }
    else {
      iVar5 = *(int *)(unaff_r7 + 0x110);
      if (*(int *)(unaff_r7 + 0x114) - iVar5 == 0x30) {
        unaff_r9 = (uint *)(unaff_r7 + 0x34);
        if (*(char *)(iVar5 + 0x14) == '\0') {
          *unaff_r9 = 0;
          *(undefined4 *)(unaff_r7 + 0x38) = 0;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        }
        else {
          FUN_0c375574(unaff_r9,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
        }
        if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
          puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
        }
        puVar15 = (uint *)(unaff_r7 + 0x28);
        if (*(char *)(puVar12 + 2) == '\0') {
          *puVar15 = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
        }
        else {
          FUN_0c375574(puVar15,*puVar12,puVar12[1]);
        }
        if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
          puVar12 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
        }
        if (*(char *)(puVar12 + 2) == '\0') {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          FUN_0c375574(unaff_r7 + 0x1c,*puVar12,puVar12[1]);
        }
        if ((*(byte *)unaff_r9 & 1) == 0) {
          uVar6 = (uint)(*(byte *)unaff_r9 >> 1);
          iVar5 = unaff_r7 + 0x35;
        }
        else {
          uVar6 = *(uint *)(unaff_r7 + 0x38);
          iVar5 = *(int *)(unaff_r7 + 0x3c);
        }
        iVar16 = iVar5 + uVar6;
        iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c7423f5);
        if ((iVar16 == iVar14) || (iVar14 != iVar5)) {
          iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c7423fa);
          if ((iVar16 == iVar14) || (iVar14 != iVar5)) {
            uVar6 = FUN_0c374e58(unaff_r7 + 0x1c);
            if (uVar6 == 0) {
              *(undefined1 *)(unaff_r11 + 2) = 4;
              func_0x0c0783be(unaff_r5,0x2c7423ff);
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 5;
        }
        iVar5 = FUN_0c374d58(unaff_r9);
        if (iVar5 == 0) {
          iVar5 = FUN_0c374d58(puVar15);
          if (iVar5 == 0) {
            *(undefined1 *)(unaff_r11 + 2) = 4;
            func_0x0c0783be(unaff_r5,0x2c742422);
            goto LAB_0c3790e8;
          }
          *(uint *)(unaff_r7 + 0x1d8) = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
          *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
          *unaff_r9 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
          *puVar15 = *(uint *)(unaff_r7 + 0x1d8);
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
          if (uVar6 == 5) {
            uVar6 = 3;
          }
          else if (uVar6 == 4) {
            uVar6 = 2;
          }
          else if (uVar6 == 3) {
            uVar6 = 5;
          }
          else if (uVar6 == 2) {
            uVar6 = 4;
          }
        }
        func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(iVar5 + 0x2c742591);
        if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
           (iVar14 = (*(code *)unaff_r11[1])(iVar5), iVar14 == 0)) {
          unaff_r9 = (uint *)0x0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          if (*(int *)(unaff_r7 + 8) - 1U < 2) {
            func_0x0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
            func_0x0c4692dc(unaff_r7 + 0x1d8);
            func_0x0c4692b4(unaff_r7 + 0xe8);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)(unaff_r7 + 0xf8) = uVar9;
            *(undefined4 *)(unaff_r7 + 0xfc) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x100) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x104) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x108) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x10c) = uVar9;
            *(short *)(unaff_r7 + 0xf4) = (short)uVar9;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              uVar7 = *(uint *)(unaff_r7 + 0x50);
              iVar14 = *(int *)(unaff_r7 + 0x54);
            }
            else {
              uVar7 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
              iVar14 = unaff_r7 + 0x4d;
            }
            iVar16 = func_0x0c426fac(unaff_r7 + 0xe8,iVar14,uVar7 + iVar14);
            if (uVar7 + iVar14 == iVar16) goto LAB_0c379252;
            goto LAB_0c37924e;
          }
        }
        else {
          (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,iVar5,puVar15);
          unaff_r9 = *(uint **)(unaff_r7 + 0x1d8);
          *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r7 + 0x1dc);
          if ((*(byte *)(unaff_r7 + 0x1dc) == 0) || (unaff_r9 == (uint *)0xffffffff)) {
            func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
            if ((int)((uint)*(byte *)puVar15 << 0x1f) < 0) {
              uVar6 = *(uint *)(unaff_r7 + 0x2c);
              iVar5 = *(int *)(unaff_r7 + 0x30);
            }
            else {
              uVar6 = (uint)(*(byte *)puVar15 >> 1);
              iVar5 = unaff_r7 + 0x29;
            }
            uVar9 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar5,uVar6);
            uVar9 = func_0x0c07833a(uVar9,0x2c74250e);
            func_0x0c477d7a(unaff_r5,uVar9);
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
        goto LAB_0c3791de;
      }
    }
    uVar9 = 0x2c7423db;
    *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
    func_0x0c0783be(unaff_r5,uVar9);
    goto LAB_0c3796c4;
  }
  if ((((iVar16 == iVar14) || (iVar14 - iVar5 == -1)) &&
      ((iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c65e646), iVar16 == iVar14 ||
       (iVar14 - iVar5 == -1)))) &&
     ((iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c62afc6), iVar16 == iVar14 || (iVar14 - iVar5 == -1)
      ))) {
    uVar9 = 0x2c7424ee;
    *(undefined1 *)(unaff_r11 + 2) = 4;
    goto LAB_0c378f7c;
  }
  bVar1 = *(byte *)(unaff_r11 + 2);
  *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
  if (bVar1 == 2) {
    *(undefined1 *)(unaff_r11 + 2) = 3;
    iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c65e646);
    if ((iVar16 == iVar14) || (iVar14 - iVar5 == -1)) {
      iVar14 = func_0x0c076fb6(iVar5,iVar16,0x2c62afc6);
      if (iVar16 == iVar14) {
        uVar9 = 1;
      }
      else {
        uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
        if (iVar14 - iVar5 == -1) {
          uVar9 = 1;
        }
      }
      *(undefined4 *)(unaff_r7 + 0xc) = uVar9;
    }
    goto LAB_0c37946a;
  }
  uVar9 = 0x2c742503;
  *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c378f7c:
  func_0x0c0783be(unaff_r5,uVar9);
  do {
    func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
    if ((char)unaff_r11[2] == '\x04') goto LAB_0c379f04;
    iVar5 = *(int *)(unaff_r7 + 0x5c);
    iVar14 = *(int *)(unaff_r7 + 0x60);
    uVar6 = (uint)*(byte *)(unaff_r10 + 4);
    unaff_r5 = unaff_r10 + 1;
    unaff_r11 = (int *)(iVar14 - iVar5);
    *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
    if (uVar6 == 0) {
      unaff_r10[1] = 0;
      unaff_r10[2] = 0;
      unaff_r10[3] = 0;
      if (unaff_r11 != (int *)0x0) {
        if ((int)unaff_r11 < 0) goto LAB_0c37924e;
        iVar5 = func_0x0c4916d8(unaff_r11);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x60);
        unaff_r10[1] = iVar5;
        unaff_r10[2] = iVar5;
        unaff_r10[3] = iVar5 + (int)unaff_r11;
        func_0x0c425d92(unaff_r5,uVar9,uVar8);
      }
      *(undefined1 *)(unaff_r10 + 4) = 1;
      goto LAB_0c379f04;
    }
    unaff_r9 = (uint *)unaff_r10[1];
    if (unaff_r11 <= (int *)(unaff_r10[3] - (int)unaff_r9)) {
      if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
        iVar16 = iVar5 + (unaff_r10[2] - (int)unaff_r9);
      }
      else {
        uVar6 = 0;
        iVar16 = iVar14;
      }
      iVar4 = iVar16 - iVar5;
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 0x10) = iVar4;
        func_0x0c434b28(unaff_r9,iVar5);
        iVar4 = *(int *)(unaff_r7 + 0x10);
      }
      if (uVar6 == 0) {
        unaff_r10[2] = (byte *)(iVar4 + (int)unaff_r9);
        goto LAB_0c379f04;
      }
LAB_0c379744:
      func_0x0c425d92(unaff_r5,iVar16,iVar14);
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
        uVar6 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
        if (uVar6 < (uint)((int)unaff_r11 >> 5)) {
          uVar6 = (int)unaff_r11 >> 5;
        }
      }
      else {
        uVar6 = 0x7ffffff;
      }
      iVar16 = func_0x0c4916d8(uVar6 * 0x20);
      unaff_r10[1] = iVar16;
      unaff_r10[2] = iVar16;
      unaff_r10[3] = iVar16 + uVar6 * 0x20;
      iVar16 = iVar5;
      goto LAB_0c379744;
    }
LAB_0c37924e:
    func_0x0c064b80();
LAB_0c379252:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      uVar7 = *(uint *)(unaff_r7 + 0x2c);
      iVar14 = *(int *)(unaff_r7 + 0x30);
    }
    else {
      iVar14 = unaff_r7 + 0x29;
      uVar7 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    }
    iVar14 = func_0x0c42840c(iVar14,uVar7 + iVar14,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
    if (iVar14 == 0) {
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
      puVar12 = *(undefined4 **)(unaff_r7 + 0x1d8);
      if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar12) {
        puVar12 = (undefined4 *)(unaff_r7 + 0x1e4);
      }
      if (*(char *)(puVar12 + 2) != '\0') goto LAB_0c37934e;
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
        uVar3 = (undefined1)uVar6;
        if (*(int *)(unaff_r7 + 8) != 1) {
          if (*(int *)(unaff_r7 + 8) != 2) {
            unaff_r9 = (uint *)0x0;
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            *(undefined4 *)(unaff_r7 + 8) = 0;
            goto LAB_0c3793c0;
          }
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            unaff_r9 = (uint *)func_0x0c457d74(unaff_r7 + 0x28);
          }
          puVar12 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
          *(uint **)(unaff_r7 + 0x1e0) = unaff_r9;
          *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
          uVar9 = puVar12[1];
          uVar8 = puVar12[2];
          uVar10 = puVar12[3];
          *(undefined4 *)(unaff_r7 + 0x80) = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x84) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x88) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x8c) = uVar10;
          goto LAB_0c3793bc;
        }
        func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
        *(undefined4 *)(unaff_r7 + 0xe8) = 0;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          iVar14 = *(int *)(unaff_r7 + 0x30);
        }
        else {
          iVar14 = unaff_r7 + 0x29;
        }
        puVar12 = (undefined4 *)func_0x0c064120();
        unaff_r9 = (uint *)*puVar12;
        puVar12 = (undefined4 *)func_0x0c064120();
        *puVar12 = 0;
        uVar22 = func_0x0c066578(iVar14,unaff_r7 + 0xe8);
        *(undefined8 *)(unaff_r7 + 0x10) = uVar22;
        puVar13 = (undefined4 *)func_0x0c064120();
        puVar12 = (undefined4 *)*puVar13;
        *puVar13 = unaff_r9;
        if (puVar12 != (undefined4 *)0x22) break;
        func_0x0c07856c(unaff_r7 + 0x1d8);
LAB_0c37934e:
        FUN_0c375574(unaff_r7 + 0x68,*puVar12,puVar12[1]);
      }
      if (iVar14 == *(int *)(unaff_r7 + 0xe8)) {
        func_0x0c078530(unaff_r7 + 0x1d8);
        unaff_r5 = (undefined4 *)0xe;
        uVar3 = 0x72;
      }
      func_0x0c0761d8();
      *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
      unaff_r9 = *(uint **)(unaff_r7 + 0x10);
LAB_0c3793bc:
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c3793c0:
      puVar15 = (uint *)(unaff_r7 + 0x80);
      *(uint **)(unaff_r7 + 0x88) = unaff_r9;
      unaff_r9 = (uint *)(unaff_r7 + 0x68);
      *(char *)puVar15 = (char)*(undefined4 *)(unaff_r7 + 8);
      *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
      *unaff_r9 = *puVar15;
      *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
        *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
        *puVar15 = *unaff_r9;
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
    iVar5 = unaff_r7 + 0x34;
LAB_0c3790fc:
    func_0x0c0761d8(iVar5);
LAB_0c3796c4:
    func_0x0c47290c(unaff_r7 + 0xc0);
    func_0x0c187518(unaff_r7 + 0x110);
  } while( true );
  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
  *(char *)(unaff_r7 + 0x1d8) = (char)iVar5;
  *(uint *)(unaff_r7 + 0x1e0) = *puVar15;
  *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(uint *)(unaff_r7 + 0xe8) = *puVar15;
  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0xc);
  uStack00000000 = *(uint *)(unaff_r7 + 0x1e0);
  uStack00000004 = *(uint *)(unaff_r7 + 0x1e4);
  uStack00000008 = *(uint *)(unaff_r7 + 0x1e8);
  uStack0000000c = *(uint *)(unaff_r7 + 0x1ec);
  FUN_0c3761dc(unaff_r7 + 0x58,uStack00000004,*(undefined4 *)(unaff_r7 + 0x1d8),
               *(undefined4 *)(unaff_r7 + 0x1dc));
  func_0x0c0761d8(unaff_r7 + 0x1c);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c0761d8(unaff_r7 + 0x34);
  goto LAB_0c37945a;
}


