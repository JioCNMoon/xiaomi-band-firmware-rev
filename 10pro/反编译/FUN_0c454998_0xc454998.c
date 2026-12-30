// FUN_0c454998 @ 0xc454998  (thumb)

void FUN_0c454998(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  int iVar8;
  int unaff_r7;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  *(undefined4 *)(param_2 + 0x8ac) = param_4;
  *(short *)(param_2 + 0x8b0) = (short)param_4;
  *(undefined4 *)(param_2 + 0x89c) = unaff_r5;
  *(int *)(unaff_r7 + 0x1c) = param_2;
  uVar2 = func_0x0c4c81d8();
  sVar1 = *(short *)(unaff_r4 + 0x89c);
  if (sVar1 == 2) {
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    *(undefined4 *)(iVar4 + 0x70) = 2;
    *(undefined4 *)(iVar4 + 0x78) = unaff_r5;
    *(undefined4 *)(iVar4 + 0x74) = 5;
  }
  else if (sVar1 == 1) {
    if (uVar2 < 4) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    *(undefined4 *)(iVar4 + 0x70) = uVar3;
    *(undefined4 *)(iVar4 + 0x74) = 7;
    *(undefined4 *)(iVar4 + 0x78) = unaff_r5;
  }
  else if (sVar1 == 3) {
    if (uVar2 < 2) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    *(undefined4 *)(iVar4 + 0x70) = uVar3;
    *(undefined4 *)(iVar4 + 0x74) = 7;
    *(undefined4 *)(iVar4 + 0x78) = 1;
    FUN_0c9a7288(iVar4,2);
    goto LAB_0c4549c8;
  }
  FUN_0c9a7288(*(undefined4 *)(unaff_r7 + 0x1c),1);
LAB_0c4549c8:
  func_0x0c4c93a8();
  uVar3 = func_0x0c4c8a08();
  iVar4 = func_0x0c4c8d58(uVar3,0);
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x890) = iVar4;
  if (*(int *)(iVar4 + 0x18) == 0) {
    uVar3 = func_0x0c4c83e0(0x1c);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    func_0x0c4c83f0(iVar4,&UNK_0c51494d,0x24,0);
    func_0x0c4c83f0(iVar4,&UNK_0c51494d,0x8018,0);
  }
  else {
    FUN_0c130d20(3,0x2cb9a0bc,0x2cb999d0,0x2cd1ff5c);
  }
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x890),2);
  func_0x0c4c7eb8(*(undefined4 *)(iVar4 + 0x890));
  func_0x0c4c7d88(*(undefined4 *)(iVar4 + 0x890),0);
  if (iRam201102b8 == 0) {
    iRam201102b8 = func_0x0c4c8c98(&UNK_0c514655);
  }
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  iVar11 = 4;
  func_0x0c4c8ba8(iVar7,iRam201102b8);
  FUN_0c456cc0(iVar7);
  iVar4 = 0;
  puVar12 = (undefined8 *)0x2cd20230;
  puVar13 = (undefined4 *)0x2cd20188;
  *(int *)(unaff_r7 + 4) = iVar7;
  *(undefined4 *)(unaff_r7 + 8) = 0x2cd20230;
  do {
    *(int *)(unaff_r7 + 0xc) = iVar7;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    puVar10 = (undefined4 *)(iVar11 + 0x2cd201d8);
    iVar4 = 4 - iVar11;
    puVar9 = (undefined4 *)(iVar11 + 0x2cd20130);
    *(undefined4 **)(unaff_r7 + 0x14) = puVar13;
    *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + 0x15;
    do {
      uVar14 = *puVar13;
      uVar15 = *(undefined4 *)((int)puVar13 + iVar11 + iVar4);
      uVar16 = (undefined4)*puVar12;
      uVar17 = (undefined4)((ulonglong)*puVar12 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar16,uVar14,uVar17,uVar15);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar7 + 0x128) = *puVar5;
      *(undefined4 *)(iVar7 + 300) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar16,*puVar10,uVar17,*(undefined4 *)((int)puVar10 + iVar11 + iVar4));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar7 + 0x80) = *puVar5;
      *(undefined4 *)(iVar7 + 0x84) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar14,*puVar9,uVar15,*(undefined4 *)((int)puVar9 + iVar11 + iVar4));
      puVar6 = *(undefined4 **)(unaff_r7 + 0x18);
      puVar13 = puVar13 + 7;
      uVar3 = puVar5[1];
      puVar10 = puVar10 + 7;
      *(undefined4 *)(iVar7 + 0x1d0) = *puVar5;
      *(undefined4 *)(iVar7 + 0x1d4) = uVar3;
      puVar9 = puVar9 + 7;
      iVar7 = iVar7 + 8;
    } while (puVar13 != puVar6);
    iVar4 = *(int *)(unaff_r7 + 0x10) + 1;
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) + 4);
    iVar7 = *(int *)(unaff_r7 + 0xc) + 0x18;
    puVar12 = (undefined8 *)((int)puVar12 + 4);
    iVar11 = iVar11 + 4;
  } while (iVar4 != 6);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar4 + 0x1c4) = *(undefined4 *)(iVar4 + 0x1ac);
  iVar11 = 0;
  *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0xf8);
  *(undefined4 *)(iVar4 + 0x1bc) = *(undefined4 *)(iVar4 + 0x1a4);
  *(undefined4 *)(iVar4 + 0x264) = *(undefined4 *)(iVar4 + 0x24c);
  *(undefined4 *)(iVar4 + 0x260) = *(undefined4 *)(iVar4 + 0x248);
  *(undefined4 *)(iVar4 + 0x1b8) = *(undefined4 *)(iVar4 + 0x1a0);
  *(undefined4 *)(iVar4 + 0x268) = *(undefined4 *)(iVar4 + 0x250);
  puVar12 = *(undefined8 **)(unaff_r7 + 8);
  *(undefined4 *)(iVar4 + 0x114) = *(undefined4 *)(iVar4 + 0xfc);
  *(undefined4 *)(iVar4 + 0x120) = *(undefined4 *)(iVar4 + 0x108);
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x100);
  *(undefined4 *)(iVar4 + 0x26c) = *(undefined4 *)(iVar4 + 0x254);
  *(undefined4 *)(iVar4 + 0x1c0) = *(undefined4 *)(iVar4 + 0x1a8);
  *(undefined4 *)(iVar4 + 0x1c8) = *(undefined4 *)(iVar4 + 0x1b0);
  *(undefined4 *)(iVar4 + 0x1cc) = *(undefined4 *)(iVar4 + 0x1b4);
  *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(iVar4 + 0x104);
  iVar7 = 4;
  *(undefined4 *)(iVar4 + 0x124) = *(undefined4 *)(iVar4 + 0x10c);
  puVar13 = (undefined4 *)0x2cd20188;
  *(undefined4 *)(iVar4 + 0x270) = *(undefined4 *)(iVar4 + 600);
  *(undefined4 *)(iVar4 + 0x274) = *(undefined4 *)(iVar4 + 0x25c);
  do {
    *(int *)(unaff_r7 + 0x10) = iVar11;
    *(int *)(unaff_r7 + 0x14) = iVar4;
    puVar10 = (undefined4 *)(iVar7 + 0x2cd201d8);
    iVar11 = 4 - iVar7;
    puVar9 = (undefined4 *)(iVar7 + 0x2cd20130);
    *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + 0x15;
    *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
    do {
      uVar14 = *puVar13;
      uVar15 = *(undefined4 *)((int)puVar13 + iVar7 + iVar11);
      uVar16 = (undefined4)*puVar12;
      uVar17 = (undefined4)((ulonglong)*puVar12 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar16,uVar14,uVar17,uVar15);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar4 + 800) = *puVar5;
      *(undefined4 *)(iVar4 + 0x324) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar16,*puVar10,uVar17,*(undefined4 *)((int)puVar10 + iVar7 + iVar11));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar4 + 0x278) = *puVar5;
      *(undefined4 *)(iVar4 + 0x27c) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar14,*puVar9,uVar15,*(undefined4 *)((int)puVar9 + iVar7 + iVar11));
      puVar6 = *(undefined4 **)(unaff_r7 + 0x18);
      puVar13 = puVar13 + 7;
      uVar3 = puVar5[1];
      puVar10 = puVar10 + 7;
      *(undefined4 *)(iVar4 + 0x3c8) = *puVar5;
      *(undefined4 *)(iVar4 + 0x3cc) = uVar3;
      puVar9 = puVar9 + 7;
      iVar4 = iVar4 + 8;
    } while (puVar13 != puVar6);
    iVar11 = *(int *)(unaff_r7 + 0x10) + 1;
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4);
    iVar4 = *(int *)(unaff_r7 + 0x14) + 0x18;
    puVar12 = (undefined8 *)((int)puVar12 + 4);
    iVar7 = iVar7 + 4;
  } while (iVar11 != 6);
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar7 + 0x308) = *(undefined4 *)(iVar7 + 0x2f0);
  *(undefined4 *)(iVar7 + 0x318) = *(undefined4 *)(iVar7 + 0x300);
  iVar4 = 0;
  *(undefined4 *)(iVar7 + 0x45c) = *(undefined4 *)(iVar7 + 0x444);
  *(undefined4 *)(iVar7 + 0x3b0) = *(undefined4 *)(iVar7 + 0x398);
  *(undefined4 *)(iVar7 + 0x3b4) = *(undefined4 *)(iVar7 + 0x39c);
  *(undefined4 *)(iVar7 + 0x30c) = *(undefined4 *)(iVar7 + 0x2f4);
  *(undefined4 *)(iVar7 + 0x460) = *(undefined4 *)(iVar7 + 0x448);
  *(undefined4 *)(iVar7 + 0x458) = *(undefined4 *)(iVar7 + 0x440);
  *(undefined4 *)(iVar7 + 0x3bc) = *(undefined4 *)(iVar7 + 0x3a4);
  *(undefined4 *)(iVar7 + 0x3c0) = *(undefined4 *)(iVar7 + 0x3a8);
  *(undefined4 *)(iVar7 + 0x310) = *(undefined4 *)(iVar7 + 0x2f8);
  *(undefined4 *)(iVar7 + 0x31c) = *(undefined4 *)(iVar7 + 0x304);
  *(undefined4 *)(iVar7 + 0x3b8) = *(undefined4 *)(iVar7 + 0x3a0);
  *(undefined4 *)(iVar7 + 0x3c4) = *(undefined4 *)(iVar7 + 0x3ac);
  *(undefined4 *)(iVar7 + 0x314) = *(undefined4 *)(iVar7 + 0x2fc);
  *(undefined4 *)(iVar7 + 0x464) = *(undefined4 *)(iVar7 + 0x44c);
  *(undefined4 *)(iVar7 + 0x468) = *(undefined4 *)(iVar7 + 0x450);
  puVar12 = (undefined8 *)0x2cd20118;
  iVar11 = 4;
  puVar13 = (undefined4 *)0x2cd200a0;
  *(undefined4 *)(iVar7 + 0x46c) = *(undefined4 *)(iVar7 + 0x454);
  *(undefined4 *)(unaff_r7 + 8) = 0x2cd20118;
  do {
    puVar10 = (undefined4 *)(iVar11 + 0x2cd200d8);
    *(int *)(unaff_r7 + 0xc) = iVar7;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar13;
    puVar9 = (undefined4 *)(iVar11 + 0x2cd20060);
    *(int *)(unaff_r7 + 0x14) = iVar4;
    *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + 0xf;
    iVar4 = 4 - iVar11;
    do {
      uVar14 = *puVar13;
      uVar15 = *(undefined4 *)((int)puVar13 + iVar11 + iVar4);
      uVar16 = (undefined4)*puVar12;
      uVar17 = (undefined4)((ulonglong)*puVar12 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar16,uVar14,uVar17,uVar15);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar7 + 0x4e8) = *puVar5;
      *(undefined4 *)(iVar7 + 0x4ec) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar16,*puVar10,uVar17,*(undefined4 *)((int)puVar10 + iVar11 + iVar4));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar7 + 0x470) = *puVar5;
      *(undefined4 *)(iVar7 + 0x474) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar14,*puVar9,uVar15,*(undefined4 *)((int)puVar9 + iVar11 + iVar4));
      puVar6 = *(undefined4 **)(unaff_r7 + 0x18);
      puVar13 = puVar13 + 5;
      uVar3 = puVar5[1];
      puVar10 = puVar10 + 5;
      *(undefined4 *)(iVar7 + 0x560) = *puVar5;
      *(undefined4 *)(iVar7 + 0x564) = uVar3;
      puVar9 = puVar9 + 5;
      iVar7 = iVar7 + 8;
    } while (puVar13 != puVar6);
    iVar4 = *(int *)(unaff_r7 + 0x14) + 1;
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4);
    iVar7 = *(int *)(unaff_r7 + 0xc) + 0x18;
    puVar12 = (undefined8 *)((int)puVar12 + 4);
    iVar11 = iVar11 + 4;
  } while (iVar4 != 4);
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  puVar12 = *(undefined8 **)(unaff_r7 + 8);
  *(undefined4 *)(iVar7 + 0x4d8) = *(undefined4 *)(iVar7 + 0x4c0);
  iVar11 = 0;
  *(undefined4 *)(iVar7 + 0x5c4) = *(undefined4 *)(iVar7 + 0x5ac);
  *(undefined4 *)(iVar7 + 0x548) = *(undefined4 *)(iVar7 + 0x530);
  *(undefined4 *)(iVar7 + 0x5c0) = *(undefined4 *)(iVar7 + 0x5a8);
  *(undefined4 *)(iVar7 + 0x4d0) = *(undefined4 *)(iVar7 + 0x4b8);
  *(undefined4 *)(iVar7 + 0x54c) = *(undefined4 *)(iVar7 + 0x534);
  *(undefined4 *)(iVar7 + 0x4d4) = *(undefined4 *)(iVar7 + 0x4bc);
  *(undefined4 *)(iVar7 + 0x558) = *(undefined4 *)(iVar7 + 0x540);
  *(undefined4 *)(iVar7 + 0x5cc) = *(undefined4 *)(iVar7 + 0x5b4);
  *(undefined4 *)(iVar7 + 0x550) = *(undefined4 *)(iVar7 + 0x538);
  *(undefined4 *)(iVar7 + 0x4e4) = *(undefined4 *)(iVar7 + 0x4cc);
  *(undefined4 *)(iVar7 + 0x554) = *(undefined4 *)(iVar7 + 0x53c);
  *(undefined4 *)(iVar7 + 0x4e0) = *(undefined4 *)(iVar7 + 0x4c8);
  *(undefined4 *)(iVar7 + 0x4dc) = *(undefined4 *)(iVar7 + 0x4c4);
  *(undefined4 *)(iVar7 + 0x5c8) = *(undefined4 *)(iVar7 + 0x5b0);
  *(undefined4 *)(iVar7 + 0x5d0) = *(undefined4 *)(iVar7 + 0x5b8);
  puVar13 = (undefined4 *)0x2cd20028;
  *(undefined4 *)(iVar7 + 0x55c) = *(undefined4 *)(iVar7 + 0x544);
  *(undefined4 *)(iVar7 + 0x5d4) = *(undefined4 *)(iVar7 + 0x5bc);
  iVar4 = 4;
  do {
    *(int *)(unaff_r7 + 0xc) = iVar7;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar13;
    puVar10 = (undefined4 *)(iVar4 + 0x2cd200d8);
    iVar8 = 4 - iVar4;
    puVar9 = (undefined4 *)(iVar4 + 0x2cd20060);
    *(int *)(unaff_r7 + 0x14) = iVar11;
    *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + 0xf;
    do {
      uVar14 = *puVar13;
      uVar15 = *(undefined4 *)((int)puVar13 + iVar4 + iVar8);
      uVar16 = (undefined4)*puVar12;
      uVar17 = (undefined4)((ulonglong)*puVar12 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar16,uVar14,uVar17,uVar15);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar7 + 0x650) = *puVar5;
      *(undefined4 *)(iVar7 + 0x654) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar16,*puVar10,uVar17,*(undefined4 *)((int)puVar10 + iVar4 + iVar8));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar7 + 0x5d8) = *puVar5;
      *(undefined4 *)(iVar7 + 0x5dc) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar14,*puVar9,uVar15,*(undefined4 *)((int)puVar9 + iVar4 + iVar8));
      puVar6 = *(undefined4 **)(unaff_r7 + 0x18);
      puVar13 = puVar13 + 5;
      uVar3 = puVar5[1];
      puVar10 = puVar10 + 5;
      *(undefined4 *)(iVar7 + 0x6c8) = *puVar5;
      *(undefined4 *)(iVar7 + 0x6cc) = uVar3;
      puVar9 = puVar9 + 5;
      iVar7 = iVar7 + 8;
    } while (puVar13 != puVar6);
    iVar11 = *(int *)(unaff_r7 + 0x14) + 1;
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4);
    iVar7 = *(int *)(unaff_r7 + 0xc) + 0x18;
    puVar12 = (undefined8 *)((int)puVar12 + 4);
    iVar4 = iVar4 + 4;
  } while (iVar11 != 4);
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar7 + 0x6b4) = *(undefined4 *)(iVar7 + 0x69c);
  *(undefined4 *)(iVar7 + 0x6c4) = *(undefined4 *)(iVar7 + 0x6ac);
  *(undefined4 *)(iVar7 + 0x638) = *(undefined4 *)(iVar7 + 0x620);
  puVar10 = (undefined4 *)0x2cd2000c;
  *(undefined4 *)(iVar7 + 0x72c) = *(undefined4 *)(iVar7 + 0x714);
  *(undefined4 *)(iVar7 + 0x648) = *(undefined4 *)(iVar7 + 0x630);
  *(undefined4 *)(iVar7 + 0x6b0) = *(undefined4 *)(iVar7 + 0x698);
  *(undefined4 *)(iVar7 + 0x728) = *(undefined4 *)(iVar7 + 0x710);
  *(undefined4 *)(iVar7 + 0x63c) = *(undefined4 *)(iVar7 + 0x624);
  *(undefined4 *)(iVar7 + 0x730) = *(undefined4 *)(iVar7 + 0x718);
  *(undefined4 *)(iVar7 + 0x64c) = *(undefined4 *)(iVar7 + 0x634);
  *(undefined4 *)(iVar7 + 0x6bc) = *(undefined4 *)(iVar7 + 0x6a4);
  *(undefined4 *)(iVar7 + 0x644) = *(undefined4 *)(iVar7 + 0x62c);
  *(undefined4 *)(iVar7 + 0x6b8) = *(undefined4 *)(iVar7 + 0x6a0);
  *(undefined4 *)(iVar7 + 0x6c0) = *(undefined4 *)(iVar7 + 0x6a8);
  *(undefined4 *)(iVar7 + 0x640) = *(undefined4 *)(iVar7 + 0x628);
  puVar12 = (undefined8 *)0x2cd20230;
  *(undefined4 *)(iVar7 + 0x734) = *(undefined4 *)(iVar7 + 0x71c);
  *(undefined4 *)(iVar7 + 0x738) = *(undefined4 *)(iVar7 + 0x720);
  *(undefined4 *)(iVar7 + 0x73c) = *(undefined4 *)(iVar7 + 0x724);
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2cd20230;
  iVar4 = iVar7;
  puVar13 = (undefined4 *)0x2cd1ffd4;
  puVar9 = (undefined4 *)0x2cd1fff0;
  do {
    uVar16 = (undefined4)((ulonglong)*puVar12 >> 0x20);
    uVar14 = (undefined4)*puVar12;
    puVar5 = (undefined4 *)FUN_0c456c78(uVar14,*puVar10,uVar16,puVar10[1]);
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar4 + 0x740) = *puVar5;
    *(undefined4 *)(iVar4 + 0x744) = uVar3;
    uVar15 = *puVar9;
    uVar17 = puVar9[1];
    puVar5 = (undefined4 *)FUN_0c456c78(uVar14,uVar15,uVar16,uVar17);
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar4 + 0x778) = *puVar5;
    *(undefined4 *)(iVar4 + 0x77c) = uVar3;
    puVar5 = (undefined4 *)FUN_0c456c78(uVar15,*puVar13,uVar17,puVar13[1]);
    iVar11 = iVar4 + 8;
    puVar12 = (undefined8 *)((int)puVar12 + 4);
    puVar10 = puVar10 + 1;
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar4 + 0x7b0) = *puVar5;
    *(undefined4 *)(iVar4 + 0x7b4) = uVar3;
    if (iVar11 == iVar7 + 0x38) {
      puVar12 = *(undefined8 **)(unaff_r7 + 0x18);
      goto LAB_0c455134;
    }
    iVar4 = iVar11;
    puVar13 = puVar13 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar11 != iVar7 + 0x30);
  puVar12 = *(undefined8 **)(unaff_r7 + 0x18);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar4 + 0x7a8) = *(undefined4 *)(iVar4 + 0x7a0);
  *(undefined4 *)(iVar4 + 0x7ac) = *(undefined4 *)(iVar4 + 0x7a4);
  *(undefined4 *)(iVar4 + 0x770) = *(undefined4 *)(iVar4 + 0x768);
  *(undefined4 *)(iVar4 + 0x774) = *(undefined4 *)(iVar4 + 0x76c);
LAB_0c455134:
  puVar10 = (undefined4 *)0x2cd2000c;
  puVar13 = (undefined4 *)0x2cd1ffd4;
  puVar9 = (undefined4 *)0x2cd1ffb8;
  iVar4 = *(int *)(unaff_r7 + 4);
  do {
    if (iVar7 + 0x30 == iVar4) {
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      *(undefined4 *)(iVar4 + 0x850) = *(undefined4 *)(iVar4 + 0x848);
      *(undefined4 *)(iVar4 + 0x854) = *(undefined4 *)(iVar4 + 0x84c);
      *(undefined4 *)(iVar4 + 0x818) = *(undefined4 *)(iVar4 + 0x810);
      *(undefined4 *)(iVar4 + 0x81c) = *(undefined4 *)(iVar4 + 0x814);
      break;
    }
    uVar16 = (undefined4)((ulonglong)*puVar12 >> 0x20);
    uVar14 = (undefined4)*puVar12;
    puVar5 = (undefined4 *)FUN_0c456c78(uVar14,*puVar10,uVar16,puVar10[1]);
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar4 + 0x7e8) = *puVar5;
    *(undefined4 *)(iVar4 + 0x7ec) = uVar3;
    uVar15 = *puVar9;
    uVar17 = puVar9[1];
    puVar5 = (undefined4 *)FUN_0c456c78(uVar14,uVar15,uVar16,uVar17);
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar4 + 0x820) = *puVar5;
    *(undefined4 *)(iVar4 + 0x824) = uVar3;
    puVar5 = (undefined4 *)FUN_0c456c78(uVar15,*puVar13,uVar17,puVar13[1]);
    iVar11 = iVar4 + 8;
    puVar12 = (undefined8 *)((int)puVar12 + 4);
    puVar10 = puVar10 + 1;
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar4 + 0x858) = *puVar5;
    *(undefined4 *)(iVar4 + 0x85c) = uVar3;
    puVar13 = puVar13 + 1;
    puVar9 = puVar9 + 1;
    iVar4 = iVar11;
  } while (iVar11 != iVar7 + 0x38);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
  func_0x0c4c8240(uVar3,0);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c91b0(uVar3,0x300);
  return;
}


