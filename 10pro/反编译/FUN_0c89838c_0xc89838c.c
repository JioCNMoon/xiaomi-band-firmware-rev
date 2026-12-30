// FUN_0c89838c @ 0xc89838c  (thumb)

/* WARNING: Instruction at (ram,0x0c898534) overlaps instruction at (ram,0x0c898532)
    */

void FUN_0c89838c(void)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  byte *unaff_r4;
  int unaff_r5;
  int iVar18;
  undefined *puVar19;
  int unaff_r6;
  uint uVar20;
  int unaff_r7;
  int iVar21;
  int iVar22;
  char in_ZR;
  bool in_CY;
  undefined4 in_cr2;
  undefined4 in_stack_000003b0;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (!in_CY || (bool)in_ZR) {
    uVar20 = unaff_r5 + 0x10U & 0xfffffff0;
    uVar12 = FUN_0c689664(uVar20);
    *(uint *)(unaff_r7 + 0x20) = uVar20 | 1;
    *(int *)(unaff_r7 + 0x24) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar12;
    func_0x0c4c7d80();
    uVar12 = FUN_0c8cb898();
    FUN_0c895c90(unaff_r7 + 0x20,0x2013d21c,uVar12);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
    }
    if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
      uVar20 = *(uint *)(unaff_r4 + 4);
      unaff_r6 = *(int *)(unaff_r4 + 8);
      if (uVar20 < 0xb) {
        *(char *)(unaff_r7 + 0x20) = (char)(uVar20 << 1);
        iVar11 = unaff_r7 + 0x21;
      }
      else {
        in_ZR = uVar20 == 0xffffffef;
        if (0xffffffef < uVar20) goto LAB_0c898532;
        uVar17 = uVar20 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar17);
        *(uint *)(unaff_r7 + 0x20) = uVar17 | 1;
        *(uint *)(unaff_r7 + 0x24) = uVar20;
        *(int *)(unaff_r7 + 0x28) = iVar11;
      }
      func_0x0c4c7d80(iVar11,unaff_r6,uVar20 + 1);
    }
    else {
      uVar12 = *(undefined4 *)(unaff_r4 + 4);
      uVar15 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar12;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar15;
    }
    uVar12 = FUN_0c8cb8ac();
    FUN_0c896854(unaff_r7 + 0x20,0x2013d1f4,uVar12);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
    return;
  }
LAB_0c898532:
  iVar13 = heapcheck();
  uStack_14 = uRam00000023;
  iStack_18 = iRam0000001f;
  piStack_1c = piRam0000001b;
  uVar20 = uRam00000017;
  iVar11 = iRam00000013;
  if (in_ZR == '\0') {
    iVar21 = unaff_r7 + 0x162;
    *(int *)(unaff_r6 + 100) = iVar21;
    *(int *)(iVar13 + 0x41) = iVar21;
    *(char *)(iVar13 + 0x7f) = (char)(unaff_r6 + 0xc0);
    *(int *)(iVar13 + 0x11) = iVar21;
    *(int *)(iVar13 + 0xd2) = unaff_r6 + 0xc0;
    uVar5 = (undefined1)(unaff_r6 + -99);
    *(undefined1 *)(iVar13 + 0x83) = uVar5;
    uVar6 = (undefined1)(iVar13 + 0x6e);
    *(undefined1 *)(unaff_r6 + 0xd1) = uVar6;
    uVar7 = (undefined1)iVar21;
    *(undefined1 *)(iVar13 + -0x26) = uVar7;
    *(char *)(unaff_r6 + 0xd5) = (char)iVar13 + -0x33;
    *(undefined1 *)(iVar13 + -0x16) = uVar7;
    *(undefined1 *)(iVar13 + 0x7f) = uVar5;
    iVar11 = *(int *)(iVar13 + 0x72);
    *(int *)(iVar13 + 0x82) = unaff_r6;
    *(int *)(iVar13 + 0xc2) = iVar11;
    *(int *)(unaff_r6 + 100) = iVar21;
    *(undefined1 *)(unaff_r6 + 9) = uVar6;
    *(undefined1 *)(iVar13 + 0x87) = uVar5;
    iVar18 = *(int *)(iVar13 + 0xb2);
    *(int *)(iVar11 + 0x44) = iVar21;
    *(undefined1 *)(iVar18 + 9) = uVar5;
    *(int *)(unaff_r6 + 100) = iVar21;
    iVar18 = (int)*(short *)(iVar18 * 2);
    *(int *)(unaff_r6 + 0x54) = unaff_r6 + 0x62;
    *(int *)(iVar13 + 0xb2) = unaff_r6 + -99;
    *(int *)(iVar11 + 100) = iVar21;
    uVar15 = *(undefined4 *)(iVar18 + 0x44);
    iVar18 = (int)*(short *)(iVar13 + 0x6e + iVar18);
    puVar16 = (undefined1 *)(uint)*(byte *)(iVar13 + 0x73);
    *(undefined1 *)(iVar11 + 0xd) = uVar7;
    *(int *)(iVar13 + 0xa2) = iVar18;
    iVar13 = *(int *)(unaff_r6 + 0x14);
    uVar12 = *(undefined4 *)(iVar18 + 100);
    *(undefined4 *)(unaff_r6 + 100) = uVar12;
    sVar2 = *(short *)(iVar18 * 2);
    *(undefined1 **)(unaff_r6 + 0x54) = puVar16;
    *(undefined4 *)(iVar13 + 0x44) = uVar15;
    *(undefined4 *)(iVar11 + 100) = uVar12;
    puVar14 = *(undefined **)(sVar2 + 0x44);
    *(undefined4 *)(unaff_r6 + 100) = uVar12;
    sVar2 = *(short *)(iVar13 * 4);
    *(char *)(unaff_r6 + 9) = (char)uVar12;
    *(char *)(sVar2 + 0x11) = (char)puVar14;
    sVar2 = *(short *)(iVar13 + sVar2);
    iVar18 = *(int *)(iVar13 + 0x14);
    *(int *)(sVar2 + 0x54) = iVar13;
    *(char *)(iVar13 + 0x19) = (char)sVar2;
    iVar13 = *(int *)(iVar13 + 100);
    iVar11 = (int)*(short *)(iVar18 + iVar13);
    *(char *)(iVar18 + 9) = (char)*(short *)(iVar18 + iVar13);
    *(undefined **)(iVar11 + 0x34) = puVar14;
    uVar3 = *(undefined2 *)(iVar13 * 2);
    *(char *)(iVar11 + 1) = (char)puVar14;
    *(char *)(iVar11 + 0x19) = (char)iVar13;
    iVar11 = *(int *)(iVar11 + 100);
    sVar2 = *(short *)(iVar18 + iVar11);
    *(char *)(iVar18 + 0x11) = (char)uVar3;
    *(char *)(iVar11 + 1) = (char)uVar12;
    *(char *)(sVar2 + 0x19) = (char)iVar11;
    puVar19 = *(undefined **)(sVar2 + 100);
    do {
      iVar11 = (int)*(short *)(puVar19 + iVar18);
      *(char *)(iVar18 + 9) = (char)*(short *)(puVar19 + iVar18);
      *(undefined **)(iVar11 + 0x34) = puVar14;
      uVar3 = *(undefined2 *)((int)puVar19 * 2);
      *(char *)(iVar11 + 1) = (char)puVar14;
      *(char *)(iVar11 + 0x19) = (char)puVar19;
      iVar11 = *(int *)(iVar11 + 100);
      sVar2 = *(short *)(iVar18 + iVar11);
      *(char *)(iVar18 + 0x11) = (char)uVar3;
      *(char *)(sVar2 + 9) = (char)puVar14;
      *(char *)(iVar18 * 2 + 0x19) = (char)iVar11;
      iVar13 = *(int *)(iVar18 * 2 + 100);
      sVar2 = *(short *)(iVar18 + iVar13);
      *(char *)(iVar18 + 9) = (char)sVar2;
      *(undefined **)(sVar2 + 0x34) = puVar14;
      sVar4 = *(short *)(iVar13 * 2);
      *(undefined **)(sVar2 + 0x34) = puVar14;
      *(int *)(iVar18 + 0x54) = iVar18;
      uVar5 = (undefined1)uVar12;
      *(undefined1 *)(sVar4 + 0xd) = uVar5;
      iVar11 = *(int *)(iVar18 + 0x74);
      *(char *)(iVar11 + 0x19) = (char)iVar13;
      iVar13 = *(int *)(iVar11 + 100);
      sVar2 = *(short *)(iVar18 + iVar13);
      *(char *)(iVar18 + 9) = (char)sVar2;
      *(undefined **)(sVar2 + 0x34) = puVar14;
      sVar4 = *(short *)(iVar13 * 2);
      *(undefined **)(sVar2 + 0x34) = puVar14;
      iVar11 = *(int *)(iVar18 + 0x14);
      *(int *)(iVar18 + 0x54) = iVar18;
      *(undefined1 *)(sVar4 + 0xd) = uVar5;
      *(int *)(iVar18 + 0x14) = iVar11;
      *(char *)(iVar18 + 0x11) = (char)puVar16;
      *(char *)(iVar11 + 0x19) = (char)iVar13;
      iVar21 = *(int *)(iVar11 + 100);
      sVar2 = *(short *)(iVar18 + iVar21);
      *(char *)(iVar18 + 9) = (char)sVar2;
      *(undefined **)(sVar2 + 0x34) = puVar14;
      sVar2 = *(short *)(iVar21 * 2);
      iVar11 = (int)sVar2;
      *(int *)(iVar18 + 0x34) = iVar11;
      iVar13 = *(int *)(iVar21 + 0x44);
      *(undefined1 *)(iVar11 + 0xd) = uVar5;
      sVar4 = *(short *)(iVar18 + iVar21);
      iVar22 = (int)sVar4;
      *(int *)(iVar13 + 0x54) = iVar13;
      *(char *)(iVar18 + 0x11) = (char)sVar2;
      *(char *)(iVar21 + 0x19) = (char)iVar13;
      *(int *)(iVar11 + 0x54) = iVar22;
      *(int *)(iVar18 + 0x54) = iVar18;
      *(char *)(iVar21 + 0x11) = (char)iVar18;
      *(int *)(iVar11 + 0x34) = iVar22;
      *(char *)(iVar13 + 0x19) = (char)iVar21;
      iVar13 = *(int *)(iVar13 + 100);
      sVar2 = *(short *)(iVar18 + iVar13);
      *(char *)(iVar18 + 9) = (char)sVar2;
      *(int *)(sVar2 + 0x34) = iVar22 << 1;
      sVar2 = *(short *)(iVar13 * 2);
      *(int *)(iVar18 + 0x34) = (int)sVar2;
      iVar11 = *(int *)(iVar13 + 0x44);
      *(char *)(sVar2 + 0xd) = (char)sVar4;
      *(char *)(iVar11 + 9) = (char)sVar2;
      *(int *)(iVar11 + 0x14) = iVar13;
      *(int *)(iVar18 + 0x54) = iVar11;
      puVar14 = &UNK_0cc5a9e4;
      puVar16 = &stack0x00000090;
      coprocessor_load(0xc,in_cr2,0xcc5a7bc);
      puVar19 = &UNK_0cc5a8bc;
      uVar12 = in_stack_000003b0;
    } while( true );
  }
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  uRam00000017 = 0;
  piRam0000001b = (int *)0x0;
  if (iStack_18 != 0) {
    uVar17 = piStack_1c[1];
    if ((uVar20 & uVar20 - 1) == 0) {
      uVar17 = uVar17 & uVar20 - 1;
    }
    else if (uVar20 <= uVar17) {
      uVar17 = uVar17 - uVar20 * (uVar17 / uVar20);
    }
    *(int ***)(iVar11 + uVar17 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar17 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar17 = uVar17 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar17) {
        uVar17 = uVar17 - uRam00000017 * (uVar17 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar17 * 4) = 0x1b;
    }
  }
  if (piStack_1c != (int *)0x0) {
    bVar1 = *(byte *)(piStack_1c + 7);
    piVar10 = (int *)*piStack_1c;
    piVar9 = piStack_1c;
    while( true ) {
      piVar8 = piVar10;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar9[9],piVar9[7] & 0xfffffffe);
        FUN_0c688864(piVar9,0x2c);
      }
      else {
        FUN_0c688864(piVar9,0x2c);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 7);
      piVar10 = (int *)*piVar8;
      piVar9 = piVar8;
    }
  }
  if (iVar11 != 0) {
    FUN_0c688864(iVar11,uVar20 << 2);
  }
  return;
}


