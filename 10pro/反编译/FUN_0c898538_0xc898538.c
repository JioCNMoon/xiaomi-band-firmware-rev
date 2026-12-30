// FUN_0c898538 @ 0xc898538  (thumb)

void FUN_0c898538(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined *puVar17;
  int iVar18;
  int unaff_r6;
  int unaff_r7;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  char in_ZR;
  undefined4 in_cr2;
  undefined4 in_stack_000003b0;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = iRam0000001f;
  puVar14 = puRam0000001b;
  uVar7 = uRam00000017;
  iVar13 = iRam00000013;
  if (in_ZR == '\0') {
    iVar19 = unaff_r7 + 0x162;
    *(int *)(unaff_r6 + 100) = iVar19;
    *(int *)(param_1 + 0x41) = iVar19;
    *(char *)(param_1 + 0x7f) = (char)(unaff_r6 + 0xc0);
    *(int *)(param_1 + 0x11) = iVar19;
    *(int *)(param_1 + 0xd2) = unaff_r6 + 0xc0;
    uVar4 = (undefined1)(unaff_r6 + -99);
    *(undefined1 *)(param_1 + 0x83) = uVar4;
    uVar5 = (undefined1)(param_1 + 0x6e);
    *(undefined1 *)(unaff_r6 + 0xd1) = uVar5;
    uVar6 = (undefined1)iVar19;
    *(undefined1 *)(param_1 + -0x26) = uVar6;
    *(char *)(unaff_r6 + 0xd5) = (char)param_1 + -0x33;
    *(undefined1 *)(param_1 + -0x16) = uVar6;
    *(undefined1 *)(param_1 + 0x7f) = uVar4;
    iVar13 = *(int *)(param_1 + 0x72);
    *(int *)(param_1 + 0x82) = unaff_r6;
    *(int *)(param_1 + 0xc2) = iVar13;
    *(int *)(unaff_r6 + 100) = iVar19;
    *(undefined1 *)(unaff_r6 + 9) = uVar5;
    *(undefined1 *)(param_1 + 0x87) = uVar4;
    iVar16 = *(int *)(param_1 + 0xb2);
    *(int *)(iVar13 + 0x44) = iVar19;
    *(undefined1 *)(iVar16 + 9) = uVar4;
    *(int *)(unaff_r6 + 100) = iVar19;
    iVar16 = (int)*(short *)(iVar16 * 2);
    *(int *)(unaff_r6 + 0x54) = unaff_r6 + 0x62;
    *(int *)(param_1 + 0xb2) = unaff_r6 + -99;
    *(int *)(iVar13 + 100) = iVar19;
    uVar8 = *(undefined4 *)(iVar16 + 0x44);
    iVar19 = (int)*(short *)(param_1 + 0x6e + iVar16);
    puVar10 = (undefined1 *)(uint)*(byte *)(param_1 + 0x73);
    *(undefined1 *)(iVar13 + 0xd) = uVar6;
    *(int *)(param_1 + 0xa2) = iVar19;
    iVar16 = *(int *)(unaff_r6 + 0x14);
    uVar20 = *(undefined4 *)(iVar19 + 100);
    *(undefined4 *)(unaff_r6 + 100) = uVar20;
    sVar1 = *(short *)(iVar19 * 2);
    *(undefined1 **)(unaff_r6 + 0x54) = puVar10;
    *(undefined4 *)(iVar16 + 0x44) = uVar8;
    *(undefined4 *)(iVar13 + 100) = uVar20;
    puVar9 = *(undefined **)(sVar1 + 0x44);
    *(undefined4 *)(unaff_r6 + 100) = uVar20;
    sVar1 = *(short *)(iVar16 * 4);
    *(char *)(unaff_r6 + 9) = (char)uVar20;
    *(char *)(sVar1 + 0x11) = (char)puVar9;
    sVar1 = *(short *)(iVar16 + sVar1);
    iVar19 = *(int *)(iVar16 + 0x14);
    *(int *)(sVar1 + 0x54) = iVar16;
    *(char *)(iVar16 + 0x19) = (char)sVar1;
    iVar16 = *(int *)(iVar16 + 100);
    iVar13 = (int)*(short *)(iVar19 + iVar16);
    *(char *)(iVar19 + 9) = (char)*(short *)(iVar19 + iVar16);
    *(undefined **)(iVar13 + 0x34) = puVar9;
    uVar2 = *(undefined2 *)(iVar16 * 2);
    *(char *)(iVar13 + 1) = (char)puVar9;
    *(char *)(iVar13 + 0x19) = (char)iVar16;
    iVar13 = *(int *)(iVar13 + 100);
    sVar1 = *(short *)(iVar19 + iVar13);
    *(char *)(iVar19 + 0x11) = (char)uVar2;
    *(char *)(iVar13 + 1) = (char)uVar20;
    *(char *)(sVar1 + 0x19) = (char)iVar13;
    puVar17 = *(undefined **)(sVar1 + 100);
    do {
      iVar13 = (int)*(short *)(puVar17 + iVar19);
      *(char *)(iVar19 + 9) = (char)*(short *)(puVar17 + iVar19);
      *(undefined **)(iVar13 + 0x34) = puVar9;
      uVar2 = *(undefined2 *)((int)puVar17 * 2);
      *(char *)(iVar13 + 1) = (char)puVar9;
      *(char *)(iVar13 + 0x19) = (char)puVar17;
      iVar13 = *(int *)(iVar13 + 100);
      sVar1 = *(short *)(iVar19 + iVar13);
      *(char *)(iVar19 + 0x11) = (char)uVar2;
      *(char *)(sVar1 + 9) = (char)puVar9;
      *(char *)(iVar19 * 2 + 0x19) = (char)iVar13;
      iVar16 = *(int *)(iVar19 * 2 + 100);
      sVar1 = *(short *)(iVar19 + iVar16);
      *(char *)(iVar19 + 9) = (char)sVar1;
      *(undefined **)(sVar1 + 0x34) = puVar9;
      sVar3 = *(short *)(iVar16 * 2);
      *(undefined **)(sVar1 + 0x34) = puVar9;
      *(int *)(iVar19 + 0x54) = iVar19;
      uVar4 = (undefined1)uVar20;
      *(undefined1 *)(sVar3 + 0xd) = uVar4;
      iVar13 = *(int *)(iVar19 + 0x74);
      *(char *)(iVar13 + 0x19) = (char)iVar16;
      iVar16 = *(int *)(iVar13 + 100);
      sVar1 = *(short *)(iVar19 + iVar16);
      *(char *)(iVar19 + 9) = (char)sVar1;
      *(undefined **)(sVar1 + 0x34) = puVar9;
      sVar3 = *(short *)(iVar16 * 2);
      *(undefined **)(sVar1 + 0x34) = puVar9;
      iVar13 = *(int *)(iVar19 + 0x14);
      *(int *)(iVar19 + 0x54) = iVar19;
      *(undefined1 *)(sVar3 + 0xd) = uVar4;
      *(int *)(iVar19 + 0x14) = iVar13;
      *(char *)(iVar19 + 0x11) = (char)puVar10;
      *(char *)(iVar13 + 0x19) = (char)iVar16;
      iVar18 = *(int *)(iVar13 + 100);
      sVar1 = *(short *)(iVar19 + iVar18);
      *(char *)(iVar19 + 9) = (char)sVar1;
      *(undefined **)(sVar1 + 0x34) = puVar9;
      sVar1 = *(short *)(iVar18 * 2);
      iVar13 = (int)sVar1;
      *(int *)(iVar19 + 0x34) = iVar13;
      iVar16 = *(int *)(iVar18 + 0x44);
      *(undefined1 *)(iVar13 + 0xd) = uVar4;
      sVar3 = *(short *)(iVar19 + iVar18);
      iVar21 = (int)sVar3;
      *(int *)(iVar16 + 0x54) = iVar16;
      *(char *)(iVar19 + 0x11) = (char)sVar1;
      *(char *)(iVar18 + 0x19) = (char)iVar16;
      *(int *)(iVar13 + 0x54) = iVar21;
      *(int *)(iVar19 + 0x54) = iVar19;
      *(char *)(iVar18 + 0x11) = (char)iVar19;
      *(int *)(iVar13 + 0x34) = iVar21;
      *(char *)(iVar16 + 0x19) = (char)iVar18;
      iVar16 = *(int *)(iVar16 + 100);
      sVar1 = *(short *)(iVar19 + iVar16);
      *(char *)(iVar19 + 9) = (char)sVar1;
      *(int *)(sVar1 + 0x34) = iVar21 << 1;
      sVar1 = *(short *)(iVar16 * 2);
      *(int *)(iVar19 + 0x34) = (int)sVar1;
      iVar13 = *(int *)(iVar16 + 0x44);
      *(char *)(sVar1 + 0xd) = (char)sVar3;
      *(char *)(iVar13 + 9) = (char)sVar1;
      *(int *)(iVar13 + 0x14) = iVar16;
      *(int *)(iVar19 + 0x54) = iVar13;
      puVar9 = &UNK_0cc5a9e4;
      puVar10 = &stack0x00000090;
      coprocessor_load(0xc,in_cr2,0xcc5a7bc);
      puVar17 = &UNK_0cc5a8bc;
      uVar20 = in_stack_000003b0;
    } while( true );
  }
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  uRam00000017 = 0;
  puStack_1c = puRam0000001b;
  puRam0000001b = (undefined4 *)0x0;
  if (iStack_18 != 0) {
    uVar11 = puVar14[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar11 = uVar11 & uVar7 - 1;
    }
    else if (uVar7 <= uVar11) {
      uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
    }
    *(undefined4 ***)(iVar13 + uVar11 * 4) = &puStack_1c;
    if (iRam0000001f != 0) {
      uVar11 = *(uint *)((int)puRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar11 = uVar11 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar11) {
        uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
    }
  }
  if (puVar14 != (undefined4 *)0x0) {
    puVar12 = puVar14 + 2;
    puVar15 = (undefined4 *)*puVar14;
    if ((int)((uint)*(byte *)(puVar14 + 7) << 0x1f) < 0) goto LAB_0c8985c8;
    while (FUN_0c688864(puVar14,0x2c), puVar14 = puVar15, puVar15 != (undefined4 *)0x0) {
      while( true ) {
        puVar12 = puVar14 + 2;
        puVar15 = (undefined4 *)*puVar14;
        if (-1 < (int)((uint)*(byte *)(puVar14 + 7) << 0x1f)) break;
LAB_0c8985c8:
        FUN_0c688864(puVar12[7],puVar12[5] & 0xfffffffe);
        FUN_0c688864(puVar14,0x2c);
        puVar14 = puVar15;
        if (puVar15 == (undefined4 *)0x0) goto LAB_0c8985e0;
      }
    }
  }
LAB_0c8985e0:
  if (iVar13 != 0) {
    FUN_0c688864(iVar13,uVar7 << 2);
  }
  return;
}


