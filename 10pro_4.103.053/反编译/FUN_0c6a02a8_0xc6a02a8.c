// FUN_0c6a02a8 @ 0xc6a02a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c6a02a8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int aiStack_60 [15];
  
  uVar4 = FUN_0ca41974(0x2cc65a4c);
  puStack_78 = (undefined *)0x0;
  uVar4 = FUN_0c5f96d8(param_1,uVar4,0,0);
  *(undefined4 *)(param_2 + 4) = uVar4;
  iVar5 = FUN_0c8a07dc(param_1);
  *(int *)(param_2 + 8) = iVar5;
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(param_2 + 4) != 0) {
    uStack_64 = CONCAT13(uStack_64._3_1_,0xffffff);
    FUN_0c5f9860(*(int *)(param_2 + 4),uStack_64);
    puStack_78 = (undefined *)0x0;
    func_0x0c596ac8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),0xe,0);
    uVar4 = *(undefined4 *)(param_2 + 8);
    iVar5 = func_0x0c596fa0(*(undefined4 *)(param_2 + 4));
    func_0x0c596670(uVar4,0x1e0 - iVar5);
    iVar5 = *(int *)(param_2 + 8);
  }
  iVar11 = iRam20108b60;
  if (iRam20108b60 == 0) {
    puStack_78 = (undefined *)0x2cdcf500;
    uStack_74 = 0x2cc52434;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90);
LAB_0c6a064a:
    iVar11 = iRam20108b60 + 0xc;
  }
  else {
    if (*(int *)(iRam20108b60 + 0x10) == 0) {
      *(undefined4 *)(iRam20108b60 + 0xc) = 5;
      uVar4 = func_0x0c596660(200);
      iVar8 = iRam20108b60;
      *(undefined4 *)(iVar11 + 0x10) = uVar4;
      if (*(int *)(iVar8 + 0x10) == 0) {
        puStack_78 = (undefined *)0x2cdcf500;
        FUN_0ca4ef40(3,0,0x2cc614e4,0x2cc65e90);
        goto LAB_0c6a064a;
      }
      func_0x0c595e00(*(int *)(iVar8 + 0x10),0,200);
    }
    pcVar6 = (char *)func_0x0c595db0(*(undefined4 *)(iRam20108b60 + 0x28));
    uVar7 = func_0x0c596428(*(undefined4 *)(iRam20108b60 + 0x1c));
    if (4 < uVar7) {
      uVar7 = 0;
    }
    uStack_6c = uRam2cdc3e48;
    aiStack_60[5] = 0;
    aiStack_60[6] = 0;
    aiStack_60[7] = 0;
    aiStack_60[8] = 0;
    aiStack_60[9] = 0;
    aiStack_60[10] = 0;
    aiStack_60[0xb] = 0;
    aiStack_60[0xc] = 0;
    aiStack_60[0xd] = 0;
    aiStack_60[0] = FUN_0ca41974(uRam2cdc3e48);
    aiStack_60[1] = FUN_0ca41974(0x2cc659e4);
    aiStack_60[2] = FUN_0ca41974(0x2cc659f4);
    aiStack_60[3] = FUN_0ca41974(0x2cc65a00);
    aiStack_60[4] = FUN_0ca41974(0x2cc65a0c);
    iVar11 = iRam20108b60;
    *(int *)(*(int *)(iRam20108b60 + 0x10) + 0xc) = aiStack_60[uVar7];
    puVar9 = *(undefined4 **)(iVar11 + 0x10);
    uVar4 = FUN_0ca41974(0x2cc65a58);
    iVar11 = iRam20108b60;
    *puVar9 = uVar4;
    *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x18) = 0xc69d9f5;
    *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x20) = 0;
    *(undefined1 *)(*(int *)(iVar11 + 0x10) + 0x15) = 7;
    iVar11 = *(int *)(iVar11 + 0x10);
    uVar4 = FUN_0ca41974(0x2cc65a64);
    *(undefined4 *)(iVar11 + 0x28) = uVar4;
    uVar2 = uRam2cdcb9d0;
    uVar4 = uRam2cdcb9cc;
    iVar11 = iRam20108b60;
    if (pcVar6[2] == '\x01') {
      *(undefined1 *)(*(int *)(iRam20108b60 + 0x10) + 0x4c) = 1;
      iVar11 = *(int *)(iVar11 + 0x10);
      uVar4 = FUN_0ca41974(uVar2);
      *(undefined4 *)(iVar11 + 0x34) = uVar4;
    }
    else {
      *(undefined1 *)(*(int *)(iRam20108b60 + 0x10) + 0x4c) = 0;
      iVar11 = *(int *)(iVar11 + 0x10);
      uVar4 = FUN_0ca41974(uVar4);
      *(undefined4 *)(iVar11 + 0x34) = uVar4;
    }
    iVar11 = iRam20108b60;
    uVar4 = 3;
    *(undefined4 *)(*(int *)(iRam20108b60 + 0x10) + 0x40) = 0xc69d9f5;
    *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x48) = 3;
    *(undefined1 *)(*(int *)(iVar11 + 0x10) + 0x3d) = 7;
    if ((*pcVar6 == '\x01') && ((byte)pcVar6[1] - 1 < 3)) {
      aiStack_60[0] = FUN_0ca41974(uStack_6c);
      iVar11 = 100;
      piVar10 = aiStack_60 + 7;
      piVar12 = aiStack_60;
      do {
        piVar10 = piVar10 + 1;
        *piVar10 = iVar11;
        iVar8 = FUN_0c6a58f8(iVar11);
        iVar11 = iVar11 + 10;
        piVar12 = piVar12 + 1;
        *piVar12 = iVar8;
      } while (iVar11 != 0xa0);
      uVar7 = func_0x0c596428(*(undefined4 *)(iRam20108b60 + 0x20));
      if (6 < uVar7) {
        uVar7 = 0;
      }
      iVar11 = *(int *)(iRam20108b60 + 0x10);
      uVar4 = FUN_0ca41974(0x2cc65a78);
      *(undefined4 *)(iVar11 + 0x50) = uVar4;
      iVar11 = iRam20108b60;
      iVar8 = aiStack_60[uVar7 + 7];
      *(int *)(*(int *)(iRam20108b60 + 0x10) + 0x5c) = aiStack_60[uVar7];
      *(int *)(*(int *)(iVar11 + 0x10) + 0x60) = iVar8;
      *(undefined1 *)(*(int *)(iVar11 + 0x10) + 100) = 1;
      *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x68) = 0xc69d9f5;
      *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x70) = 1;
      *(undefined1 *)(*(int *)(iVar11 + 0x10) + 0x65) = 7;
      aiStack_60[0] = FUN_0ca41974(uStack_6c);
      aiStack_60[8] = 0x28;
      aiStack_60[1] = FUN_0c6a58f8();
      aiStack_60[9] = 0x2d;
      aiStack_60[2] = FUN_0c6a58f8();
      aiStack_60[10] = 0x32;
      aiStack_60[3] = FUN_0c6a58f8();
      uStack_6c = func_0x0c596428(*(undefined4 *)(iRam20108b60 + 0x24));
      if (3 < uStack_6c) {
        uStack_6c = 0;
      }
      iStack_70 = *(int *)(iRam20108b60 + 0x10);
      uVar4 = FUN_0ca41974(0x2cc65a88);
      *(undefined4 *)(iStack_70 + 0x78) = uVar4;
      iVar11 = iRam20108b60;
      iVar8 = aiStack_60[uStack_6c];
      *(int *)(*(int *)(iRam20108b60 + 0x10) + 0x88) = aiStack_60[uStack_6c + 7];
      *(undefined1 *)(*(int *)(iVar11 + 0x10) + 0x8c) = 1;
      *(int *)(*(int *)(iVar11 + 0x10) + 0x84) = iVar8;
      *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x90) = 0xc69d9f5;
      *(undefined4 *)(*(int *)(iVar11 + 0x10) + 0x98) = 2;
      *(undefined1 *)(*(int *)(iVar11 + 0x10) + 0x8d) = 7;
      uVar4 = 5;
      iVar8 = 0xa0;
    }
    else {
      iVar8 = 0x50;
    }
    iVar11 = *(int *)(iVar11 + 0x10);
    uStack_6c = uVar4;
    uVar4 = FUN_0ca41974(0x2cc65df0);
    *(undefined4 *)(iVar11 + iVar8) = uVar4;
    iVar1 = iRam20108b60;
    *(undefined4 *)(*(int *)(iRam20108b60 + 0x10) + iVar8 + 0xc) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar8 + 0x18) = 0xc69d9f5;
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar8 + 0x20) = 4;
    *(undefined1 *)(*(int *)(iVar1 + 0x10) + iVar8 + 0x15) = 7;
    *(uint *)(iVar1 + 0xc) = uStack_6c;
    if (*(int *)(iVar1 + 0x28) == 0) {
      uVar3 = 0;
      iVar11 = iVar1;
    }
    else {
      pcVar6 = (char *)func_0x0c595db0();
      if (pcVar6 != (char *)0x0) {
        if (*pcVar6 == '\x01') {
          pcVar6 = (char *)(uint)((byte)pcVar6[1] - 1 < 3);
        }
        else {
          pcVar6 = (char *)0x0;
        }
      }
      uVar3 = SUB41(pcVar6,0);
      iVar11 = iRam20108b60;
    }
    iVar11 = iVar11 + 0xc;
    *(undefined1 *)(iVar1 + 0x2c) = uVar3;
    *(int *)(iVar5 + 0x18) = iVar11;
  }
  FUN_0c65efc8(*(undefined4 *)(param_2 + 8),iVar11);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x8c) = 0xc69fe91;
  FUN_0c8a0828(*(undefined4 *)(param_2 + 8));
  iVar5 = *(int *)(param_2 + 8);
  *(undefined1 *)(iVar5 + 0x3c) = 1;
  if (*(int *)(iVar5 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar5 + 0x44) = 0;
  }
  *(byte *)(iVar5 + 0x48) = *(byte *)(iVar5 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  aiStack_60[0] = 0x437f0000;
  aiStack_60[1] = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  aiStack_60[3] = 100;
  aiStack_60[2] = 0;
  puStack_78 = &UNK_0c89d7cd;
  aiStack_60[4] = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = iVar5;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(iVar5);
  return;
}


