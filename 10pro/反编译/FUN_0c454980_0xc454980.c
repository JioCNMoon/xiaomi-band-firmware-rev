// FUN_0c454980 @ 0xc454980  (thumb)

void FUN_0c454980(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 *puStack_50;
  undefined8 *puStack_40;
  
  *(undefined4 *)(param_2 + 0x8a8) = 0;
  *(undefined4 *)(param_2 + 0x8ac) = 0;
  *(undefined2 *)(param_2 + 0x8b0) = 0;
  *(undefined4 *)(param_2 + 0x89c) = 3;
  uVar2 = func_0x0c4c81d8(param_2);
  sVar1 = *(short *)(param_2 + 0x89c);
  if (sVar1 == 2) {
    *(undefined4 *)(param_2 + 0x68) = 1;
    *(undefined4 *)(param_2 + 0x6c) = 1;
    *(undefined4 *)(param_2 + 0x70) = 2;
    *(undefined4 *)(param_2 + 0x78) = 3;
    *(undefined4 *)(param_2 + 0x74) = 5;
  }
  else if (sVar1 == 1) {
    if (uVar2 < 4) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    *(undefined4 *)(param_2 + 0x68) = 1;
    *(undefined4 *)(param_2 + 0x6c) = 1;
    *(undefined4 *)(param_2 + 0x70) = uVar3;
    *(undefined4 *)(param_2 + 0x74) = 7;
    *(undefined4 *)(param_2 + 0x78) = 3;
  }
  else if (sVar1 == 3) {
    uVar3 = 3;
    if (uVar2 < 2) {
      uVar3 = 4;
    }
    *(undefined4 *)(param_2 + 0x68) = 1;
    *(undefined4 *)(param_2 + 0x6c) = 1;
    *(undefined4 *)(param_2 + 0x70) = uVar3;
    *(undefined4 *)(param_2 + 0x74) = 7;
    *(undefined4 *)(param_2 + 0x78) = 1;
    FUN_0c9a7288(param_2,2);
    goto LAB_0c4549c8;
  }
  FUN_0c9a7288(param_2,1);
LAB_0c4549c8:
  func_0x0c4c93a8();
  uVar3 = func_0x0c4c8a08();
  iVar4 = func_0x0c4c8d58(uVar3,0);
  *(int *)(param_2 + 0x890) = iVar4;
  if (*(int *)(iVar4 + 0x18) == 0) {
    uVar3 = func_0x0c4c83e0(0x1c);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    func_0x0c4c83f0(iVar4,&UNK_0c51494d,0x24,0);
    func_0x0c4c83f0(iVar4,&UNK_0c51494d,0x8018,0);
  }
  else {
    FUN_0c130d20(3,0x2cb9a0bc,0x2cb999d0,0x2cd1ff5c);
  }
  func_0x0c4c91b0(*(undefined4 *)(param_2 + 0x890),2);
  func_0x0c4c7eb8(*(undefined4 *)(param_2 + 0x890));
  func_0x0c4c7d88(*(undefined4 *)(param_2 + 0x890),0);
  if (iRam201102b8 == 0) {
    iRam201102b8 = func_0x0c4c8c98(&UNK_0c514655);
  }
  iVar12 = 4;
  func_0x0c4c8ba8(param_2,iRam201102b8);
  FUN_0c456cc0(param_2);
  iVar6 = 0;
  puVar13 = (undefined8 *)0x2cd20230;
  puVar14 = (undefined4 *)0x2cd20188;
  puStack_50 = (undefined8 *)0x2cd20230;
  iVar4 = param_2;
  do {
    puVar11 = (undefined4 *)(iVar12 + 0x2cd201d8);
    iVar9 = 4 - iVar12;
    puVar10 = (undefined4 *)(iVar12 + 0x2cd20130);
    iVar8 = iVar4;
    puVar7 = puVar14;
    do {
      uVar15 = *puVar7;
      uVar16 = *(undefined4 *)((int)puVar7 + iVar12 + iVar9);
      uVar17 = (undefined4)*puVar13;
      uVar18 = (undefined4)((ulonglong)*puVar13 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar17,uVar15,uVar18,uVar16);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x128) = *puVar5;
      *(undefined4 *)(iVar8 + 300) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar17,*puVar11,uVar18,*(undefined4 *)((int)puVar11 + iVar12 + iVar9));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x80) = *puVar5;
      *(undefined4 *)(iVar8 + 0x84) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar15,*puVar10,uVar16,*(undefined4 *)((int)puVar10 + iVar12 + iVar9));
      puVar7 = puVar7 + 7;
      uVar3 = puVar5[1];
      puVar11 = puVar11 + 7;
      *(undefined4 *)(iVar8 + 0x1d0) = *puVar5;
      *(undefined4 *)(iVar8 + 0x1d4) = uVar3;
      puVar10 = puVar10 + 7;
      iVar8 = iVar8 + 8;
    } while (puVar7 != puVar14 + 0x15);
    iVar6 = iVar6 + 1;
    puVar14 = puVar14 + 1;
    iVar4 = iVar4 + 0x18;
    puVar13 = (undefined8 *)((int)puVar13 + 4);
    iVar12 = iVar12 + 4;
  } while (iVar6 != 6);
  *(undefined4 *)(param_2 + 0x1c4) = *(undefined4 *)(param_2 + 0x1ac);
  iVar12 = 0;
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_2 + 0x1bc) = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_2 + 0x264) = *(undefined4 *)(param_2 + 0x24c);
  *(undefined4 *)(param_2 + 0x260) = *(undefined4 *)(param_2 + 0x248);
  *(undefined4 *)(param_2 + 0x1b8) = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)(param_2 + 0x268) = *(undefined4 *)(param_2 + 0x250);
  *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_2 + 0xfc);
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_2 + 0x100);
  *(undefined4 *)(param_2 + 0x26c) = *(undefined4 *)(param_2 + 0x254);
  *(undefined4 *)(param_2 + 0x1c0) = *(undefined4 *)(param_2 + 0x1a8);
  *(undefined4 *)(param_2 + 0x1c8) = *(undefined4 *)(param_2 + 0x1b0);
  *(undefined4 *)(param_2 + 0x1cc) = *(undefined4 *)(param_2 + 0x1b4);
  *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_2 + 0x104);
  iVar6 = 4;
  *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(param_2 + 0x10c);
  puVar14 = (undefined4 *)0x2cd20188;
  *(undefined4 *)(param_2 + 0x270) = *(undefined4 *)(param_2 + 600);
  *(undefined4 *)(param_2 + 0x274) = *(undefined4 *)(param_2 + 0x25c);
  iVar4 = param_2;
  do {
    puVar11 = (undefined4 *)(iVar6 + 0x2cd201d8);
    iVar9 = 4 - iVar6;
    puVar10 = (undefined4 *)(iVar6 + 0x2cd20130);
    iVar8 = iVar4;
    puVar7 = puVar14;
    do {
      uVar15 = *puVar7;
      uVar16 = *(undefined4 *)((int)puVar7 + iVar6 + iVar9);
      uVar17 = (undefined4)*puStack_50;
      uVar18 = (undefined4)((ulonglong)*puStack_50 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar17,uVar15,uVar18,uVar16);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 800) = *puVar5;
      *(undefined4 *)(iVar8 + 0x324) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar17,*puVar11,uVar18,*(undefined4 *)((int)puVar11 + iVar6 + iVar9));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x278) = *puVar5;
      *(undefined4 *)(iVar8 + 0x27c) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar15,*puVar10,uVar16,*(undefined4 *)((int)puVar10 + iVar6 + iVar9));
      puVar7 = puVar7 + 7;
      uVar3 = puVar5[1];
      puVar11 = puVar11 + 7;
      *(undefined4 *)(iVar8 + 0x3c8) = *puVar5;
      *(undefined4 *)(iVar8 + 0x3cc) = uVar3;
      puVar10 = puVar10 + 7;
      iVar8 = iVar8 + 8;
    } while (puVar7 != puVar14 + 0x15);
    iVar12 = iVar12 + 1;
    puVar14 = puVar14 + 1;
    iVar4 = iVar4 + 0x18;
    puStack_50 = (undefined8 *)((int)puStack_50 + 4);
    iVar6 = iVar6 + 4;
  } while (iVar12 != 6);
  *(undefined4 *)(param_2 + 0x308) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined4 *)(param_2 + 0x318) = *(undefined4 *)(param_2 + 0x300);
  iVar6 = 0;
  *(undefined4 *)(param_2 + 0x45c) = *(undefined4 *)(param_2 + 0x444);
  *(undefined4 *)(param_2 + 0x3b0) = *(undefined4 *)(param_2 + 0x398);
  *(undefined4 *)(param_2 + 0x3b4) = *(undefined4 *)(param_2 + 0x39c);
  *(undefined4 *)(param_2 + 0x30c) = *(undefined4 *)(param_2 + 0x2f4);
  *(undefined4 *)(param_2 + 0x460) = *(undefined4 *)(param_2 + 0x448);
  *(undefined4 *)(param_2 + 0x458) = *(undefined4 *)(param_2 + 0x440);
  *(undefined4 *)(param_2 + 0x3bc) = *(undefined4 *)(param_2 + 0x3a4);
  *(undefined4 *)(param_2 + 0x3c0) = *(undefined4 *)(param_2 + 0x3a8);
  *(undefined4 *)(param_2 + 0x310) = *(undefined4 *)(param_2 + 0x2f8);
  *(undefined4 *)(param_2 + 0x31c) = *(undefined4 *)(param_2 + 0x304);
  *(undefined4 *)(param_2 + 0x3b8) = *(undefined4 *)(param_2 + 0x3a0);
  *(undefined4 *)(param_2 + 0x3c4) = *(undefined4 *)(param_2 + 0x3ac);
  *(undefined4 *)(param_2 + 0x314) = *(undefined4 *)(param_2 + 0x2fc);
  *(undefined4 *)(param_2 + 0x464) = *(undefined4 *)(param_2 + 0x44c);
  *(undefined4 *)(param_2 + 0x468) = *(undefined4 *)(param_2 + 0x450);
  puVar13 = (undefined8 *)0x2cd20118;
  iVar12 = 4;
  puVar14 = (undefined4 *)0x2cd200a0;
  *(undefined4 *)(param_2 + 0x46c) = *(undefined4 *)(param_2 + 0x454);
  puStack_50 = (undefined8 *)0x2cd20118;
  iVar4 = param_2;
  do {
    puVar11 = (undefined4 *)(iVar12 + 0x2cd200d8);
    puVar10 = (undefined4 *)(iVar12 + 0x2cd20060);
    iVar9 = 4 - iVar12;
    puVar7 = puVar14;
    iVar8 = iVar4;
    do {
      uVar15 = *puVar7;
      uVar16 = *(undefined4 *)((int)puVar7 + iVar12 + iVar9);
      uVar17 = (undefined4)*puVar13;
      uVar18 = (undefined4)((ulonglong)*puVar13 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar17,uVar15,uVar18,uVar16);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x4e8) = *puVar5;
      *(undefined4 *)(iVar8 + 0x4ec) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar17,*puVar11,uVar18,*(undefined4 *)((int)puVar11 + iVar12 + iVar9));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x470) = *puVar5;
      *(undefined4 *)(iVar8 + 0x474) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar15,*puVar10,uVar16,*(undefined4 *)((int)puVar10 + iVar12 + iVar9));
      puVar7 = puVar7 + 5;
      uVar3 = puVar5[1];
      puVar11 = puVar11 + 5;
      *(undefined4 *)(iVar8 + 0x560) = *puVar5;
      *(undefined4 *)(iVar8 + 0x564) = uVar3;
      puVar10 = puVar10 + 5;
      iVar8 = iVar8 + 8;
    } while (puVar7 != puVar14 + 0xf);
    iVar6 = iVar6 + 1;
    puVar14 = puVar14 + 1;
    iVar4 = iVar4 + 0x18;
    puVar13 = (undefined8 *)((int)puVar13 + 4);
    iVar12 = iVar12 + 4;
  } while (iVar6 != 4);
  *(undefined4 *)(param_2 + 0x4d8) = *(undefined4 *)(param_2 + 0x4c0);
  iVar12 = 0;
  *(undefined4 *)(param_2 + 0x5c4) = *(undefined4 *)(param_2 + 0x5ac);
  *(undefined4 *)(param_2 + 0x548) = *(undefined4 *)(param_2 + 0x530);
  *(undefined4 *)(param_2 + 0x5c0) = *(undefined4 *)(param_2 + 0x5a8);
  *(undefined4 *)(param_2 + 0x4d0) = *(undefined4 *)(param_2 + 0x4b8);
  *(undefined4 *)(param_2 + 0x54c) = *(undefined4 *)(param_2 + 0x534);
  *(undefined4 *)(param_2 + 0x4d4) = *(undefined4 *)(param_2 + 0x4bc);
  *(undefined4 *)(param_2 + 0x558) = *(undefined4 *)(param_2 + 0x540);
  *(undefined4 *)(param_2 + 0x5cc) = *(undefined4 *)(param_2 + 0x5b4);
  *(undefined4 *)(param_2 + 0x550) = *(undefined4 *)(param_2 + 0x538);
  *(undefined4 *)(param_2 + 0x4e4) = *(undefined4 *)(param_2 + 0x4cc);
  *(undefined4 *)(param_2 + 0x554) = *(undefined4 *)(param_2 + 0x53c);
  *(undefined4 *)(param_2 + 0x4e0) = *(undefined4 *)(param_2 + 0x4c8);
  *(undefined4 *)(param_2 + 0x4dc) = *(undefined4 *)(param_2 + 0x4c4);
  *(undefined4 *)(param_2 + 0x5c8) = *(undefined4 *)(param_2 + 0x5b0);
  *(undefined4 *)(param_2 + 0x5d0) = *(undefined4 *)(param_2 + 0x5b8);
  puVar14 = (undefined4 *)0x2cd20028;
  *(undefined4 *)(param_2 + 0x55c) = *(undefined4 *)(param_2 + 0x544);
  *(undefined4 *)(param_2 + 0x5d4) = *(undefined4 *)(param_2 + 0x5bc);
  iVar4 = 4;
  iVar6 = param_2;
  do {
    puVar11 = (undefined4 *)(iVar4 + 0x2cd200d8);
    iVar9 = 4 - iVar4;
    puVar10 = (undefined4 *)(iVar4 + 0x2cd20060);
    puVar7 = puVar14;
    iVar8 = iVar6;
    do {
      uVar15 = *puVar7;
      uVar16 = *(undefined4 *)((int)puVar7 + iVar4 + iVar9);
      uVar17 = (undefined4)*puStack_50;
      uVar18 = (undefined4)((ulonglong)*puStack_50 >> 0x20);
      puVar5 = (undefined4 *)FUN_0c456c78(uVar17,uVar15,uVar18,uVar16);
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x650) = *puVar5;
      *(undefined4 *)(iVar8 + 0x654) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar17,*puVar11,uVar18,*(undefined4 *)((int)puVar11 + iVar4 + iVar9));
      uVar3 = puVar5[1];
      *(undefined4 *)(iVar8 + 0x5d8) = *puVar5;
      *(undefined4 *)(iVar8 + 0x5dc) = uVar3;
      puVar5 = (undefined4 *)
               FUN_0c456c78(uVar15,*puVar10,uVar16,*(undefined4 *)((int)puVar10 + iVar4 + iVar9));
      puVar7 = puVar7 + 5;
      uVar3 = puVar5[1];
      puVar11 = puVar11 + 5;
      *(undefined4 *)(iVar8 + 0x6c8) = *puVar5;
      *(undefined4 *)(iVar8 + 0x6cc) = uVar3;
      puVar10 = puVar10 + 5;
      iVar8 = iVar8 + 8;
    } while (puVar7 != puVar14 + 0xf);
    iVar12 = iVar12 + 1;
    puVar14 = puVar14 + 1;
    iVar6 = iVar6 + 0x18;
    puStack_50 = (undefined8 *)((int)puStack_50 + 4);
    iVar4 = iVar4 + 4;
  } while (iVar12 != 4);
  *(undefined4 *)(param_2 + 0x6b4) = *(undefined4 *)(param_2 + 0x69c);
  *(undefined4 *)(param_2 + 0x6c4) = *(undefined4 *)(param_2 + 0x6ac);
  *(undefined4 *)(param_2 + 0x638) = *(undefined4 *)(param_2 + 0x620);
  puVar10 = (undefined4 *)0x2cd2000c;
  *(undefined4 *)(param_2 + 0x72c) = *(undefined4 *)(param_2 + 0x714);
  *(undefined4 *)(param_2 + 0x648) = *(undefined4 *)(param_2 + 0x630);
  *(undefined4 *)(param_2 + 0x6b0) = *(undefined4 *)(param_2 + 0x698);
  *(undefined4 *)(param_2 + 0x728) = *(undefined4 *)(param_2 + 0x710);
  *(undefined4 *)(param_2 + 0x63c) = *(undefined4 *)(param_2 + 0x624);
  *(undefined4 *)(param_2 + 0x730) = *(undefined4 *)(param_2 + 0x718);
  *(undefined4 *)(param_2 + 0x64c) = *(undefined4 *)(param_2 + 0x634);
  *(undefined4 *)(param_2 + 0x6bc) = *(undefined4 *)(param_2 + 0x6a4);
  *(undefined4 *)(param_2 + 0x644) = *(undefined4 *)(param_2 + 0x62c);
  *(undefined4 *)(param_2 + 0x6b8) = *(undefined4 *)(param_2 + 0x6a0);
  *(undefined4 *)(param_2 + 0x6c0) = *(undefined4 *)(param_2 + 0x6a8);
  *(undefined4 *)(param_2 + 0x640) = *(undefined4 *)(param_2 + 0x628);
  puVar13 = (undefined8 *)0x2cd20230;
  *(undefined4 *)(param_2 + 0x734) = *(undefined4 *)(param_2 + 0x71c);
  *(undefined4 *)(param_2 + 0x738) = *(undefined4 *)(param_2 + 0x720);
  *(undefined4 *)(param_2 + 0x73c) = *(undefined4 *)(param_2 + 0x724);
  puStack_40 = (undefined8 *)0x2cd20230;
  iVar4 = param_2;
  puVar14 = (undefined4 *)0x2cd1ffd4;
  puVar7 = (undefined4 *)0x2cd1fff0;
  do {
    uVar17 = (undefined4)((ulonglong)*puVar13 >> 0x20);
    uVar15 = (undefined4)*puVar13;
    puVar11 = (undefined4 *)FUN_0c456c78(uVar15,*puVar10,uVar17,puVar10[1]);
    uVar3 = puVar11[1];
    *(undefined4 *)(iVar4 + 0x740) = *puVar11;
    *(undefined4 *)(iVar4 + 0x744) = uVar3;
    uVar16 = *puVar7;
    uVar18 = puVar7[1];
    puVar11 = (undefined4 *)FUN_0c456c78(uVar15,uVar16,uVar17,uVar18);
    uVar3 = puVar11[1];
    *(undefined4 *)(iVar4 + 0x778) = *puVar11;
    *(undefined4 *)(iVar4 + 0x77c) = uVar3;
    puVar11 = (undefined4 *)FUN_0c456c78(uVar16,*puVar14,uVar18,puVar14[1]);
    iVar6 = iVar4 + 8;
    puVar13 = (undefined8 *)((int)puVar13 + 4);
    puVar10 = puVar10 + 1;
    uVar3 = puVar11[1];
    *(undefined4 *)(iVar4 + 0x7b0) = *puVar11;
    *(undefined4 *)(iVar4 + 0x7b4) = uVar3;
    if (iVar6 == param_2 + 0x38) goto LAB_0c455134;
    iVar4 = iVar6;
    puVar14 = puVar14 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar6 != param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x7a8) = *(undefined4 *)(param_2 + 0x7a0);
  *(undefined4 *)(param_2 + 0x7ac) = *(undefined4 *)(param_2 + 0x7a4);
  *(undefined4 *)(param_2 + 0x770) = *(undefined4 *)(param_2 + 0x768);
  *(undefined4 *)(param_2 + 0x774) = *(undefined4 *)(param_2 + 0x76c);
LAB_0c455134:
  puVar10 = (undefined4 *)0x2cd2000c;
  puVar14 = (undefined4 *)0x2cd1ffd4;
  puVar7 = (undefined4 *)0x2cd1ffb8;
  iVar4 = param_2;
  do {
    if (param_2 + 0x30 == iVar4) {
      *(undefined4 *)(param_2 + 0x850) = *(undefined4 *)(param_2 + 0x848);
      *(undefined4 *)(param_2 + 0x854) = *(undefined4 *)(param_2 + 0x84c);
      *(undefined4 *)(param_2 + 0x818) = *(undefined4 *)(param_2 + 0x810);
      *(undefined4 *)(param_2 + 0x81c) = *(undefined4 *)(param_2 + 0x814);
      break;
    }
    uVar17 = (undefined4)((ulonglong)*puStack_40 >> 0x20);
    uVar15 = (undefined4)*puStack_40;
    puVar11 = (undefined4 *)FUN_0c456c78(uVar15,*puVar10,uVar17,puVar10[1]);
    uVar3 = puVar11[1];
    *(undefined4 *)(iVar4 + 0x7e8) = *puVar11;
    *(undefined4 *)(iVar4 + 0x7ec) = uVar3;
    uVar16 = *puVar7;
    uVar18 = puVar7[1];
    puVar11 = (undefined4 *)FUN_0c456c78(uVar15,uVar16,uVar17,uVar18);
    uVar3 = puVar11[1];
    *(undefined4 *)(iVar4 + 0x820) = *puVar11;
    *(undefined4 *)(iVar4 + 0x824) = uVar3;
    puVar11 = (undefined4 *)FUN_0c456c78(uVar16,*puVar14,uVar18,puVar14[1]);
    iVar6 = iVar4 + 8;
    puStack_40 = (undefined8 *)((int)puStack_40 + 4);
    puVar10 = puVar10 + 1;
    uVar3 = puVar11[1];
    *(undefined4 *)(iVar4 + 0x858) = *puVar11;
    *(undefined4 *)(iVar4 + 0x85c) = uVar3;
    puVar14 = puVar14 + 1;
    puVar7 = puVar7 + 1;
    iVar4 = iVar6;
  } while (iVar6 != param_2 + 0x38);
  func_0x0c4c8240(param_2,0);
  func_0x0c4c91b0(param_2,0x10);
  func_0x0c4c91b0(param_2,0x300);
  return;
}


