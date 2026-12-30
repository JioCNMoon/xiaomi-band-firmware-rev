// FUN_0c2dff0c @ 0xc2dff0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2dff0c(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined **ppuVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  int aiStack_68 [4];
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  aiStack_68[1] = ((uint)*(byte *)(param_2 + 0x40) << 0x19) >> 0x1f;
  aiStack_68[0] = *(int *)(param_2 + 8);
  FUN_0c06b0e8(6,0x2c6e5c3f,0x2c68b4ac,0x2c6e830d);
  uVar2 = resource_manager_free_resource(param_1,param_2);
  FUN_0c1baf58(uVar2,0x150,0x1e0);
  FUN_0c1c2efa(uVar2,4,0);
  uVar3 = FUN_0c0645e0(0x2c6bbd2a);
  iVar7 = *(int *)(param_2 + 8);
  uVar10 = _FUN_0c2e0188;
  if (iVar7 == 7) {
LAB_0c2dff80:
    uVar4 = FUN_0c0645e0(uVar10);
    if (uVar4 == 0) {
      uVar10 = 0x2d;
      puVar13 = (undefined1 *)0x0;
      uVar6 = 0;
    }
    else {
      iVar7 = func_0x0c434888();
      iVar5 = func_0x0c434888(param_2 + 0x18);
      uVar6 = iVar7 + iVar5 + 1U & 0xffff;
      puVar13 = (undefined1 *)0x0;
      uVar10 = 0x2d;
    }
  }
  else {
    if (iVar7 == 8) {
      puVar13 = (undefined1 *)FUN_0c0645e0(0x2c6e5c60);
      uVar10 = 0x82;
    }
    else {
      if (iVar7 == 1) {
        uVar10 = 0x2c6e5c93;
        goto LAB_0c2dff80;
      }
      puVar13 = (undefined1 *)FUN_0c0645e0(0x2c6e5cad);
      uVar10 = 0x18;
    }
    uVar6 = 0;
    uVar4 = uVar6;
  }
  iVar7 = -(uVar6 + 7 & 0xfffffff8);
  puVar12 = auStack_58 + iVar7;
  if (uVar4 != 0) {
    FUN_0c068350(puVar12,uVar6,uVar4,param_2 + 0x18);
    puVar13 = puVar12;
  }
  bVar14 = *(int *)(param_2 + 8) != 8;
  if (bVar14) {
    puVar12 = (undefined1 *)0x1;
  }
  puVar1 = puVar12;
  if (!bVar14) {
    uVar10 = 0x82;
    puVar12 = (undefined1 *)0x0;
    puVar1 = (undefined1 *)0x3;
  }
  func_0x0c4349c0(&uStack_4c,0,0x24);
  puStack_50 = &UNK_0c35db35;
  uStack_4c = FUN_0c0645e0(0x2c6e5cc2);
  puStack_3c = &UNK_0c35db09;
  iStack_48 = param_2;
  uStack_38 = FUN_0c0645e0(0x2c6bbf3d);
  iStack_34 = param_2;
  iVar5 = FUN_0c2d5234(param_2 + 0x10,0);
  if (iVar5 != 0) {
    uVar3 = FUN_0c0645e0(0x2c6e5cd5);
    puVar13 = (undefined1 *)FUN_0c0645e0(0x2c6e5cec);
    uStack_38 = FUN_0c0645e0(0x2c6b7a65);
    uVar10 = 8;
    puStack_3c = &UNK_0c35d795;
  }
  iVar5 = FUN_0c1f1d6c(uVar2,0);
  if (puVar12 == (undefined1 *)0x0) {
    uVar2 = 0;
    ppuVar8 = (undefined **)0x0;
  }
  else {
    uVar2 = 2;
    ppuVar8 = &puStack_50;
  }
  *(undefined ***)((int)aiStack_68 + iVar7 + 4) = ppuVar8;
  *(undefined4 *)((int)aiStack_68 + iVar7 + 8) = uVar2;
  *(undefined1 **)((int)aiStack_68 + iVar7) = puVar13;
  wrist_wear_status_init(iVar5,puVar1,0x2c699b6b,uVar3);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(iVar5,uVar2,0xa0000);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(iVar5,uVar2,0xb0000);
  iVar11 = *(int *)(iVar5 + 0x38);
  FUN_0c1b913a(iVar11,0x130);
  FUN_0c43401c(iVar11,0);
  FUN_0c1bafe2(iVar11,1,0x10,uVar10);
  uVar2 = *(undefined4 *)(iVar5 + 0x44);
  *(undefined4 *)((int)aiStack_68 + iVar7) = 0x10;
  watch_sport_swim_outdoor(uVar2,*(undefined4 *)(iVar5 + 0x3c),0xd,0xffffffa0);
  FUN_0c1c308a(uVar2,2,0);
  uVar10 = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)((int)aiStack_68 + iVar7) = 4;
  uStack_54 = uVar10;
  watch_sport_swim_outdoor(uVar10,uVar2,0xd,0);
  FUN_0c1b913a(uStack_54,0x130);
  FUN_0c1c308a(uStack_54,2,0);
  if (puVar12 != (undefined1 *)0x0) {
    iVar9 = *(int *)(iVar5 + 0x58);
    FUN_0c1baf58(iVar9,0x144,0x50);
    *(undefined4 *)((int)aiStack_68 + iVar7) = 0x68;
    watch_sport_swim_outdoor(iVar9,iVar11,0xe,0);
    if (0x1df < (short)(((*(short *)(iVar11 + 0x1a) + 0x21) - *(short *)(iVar11 + 0x16)) +
                       ((*(short *)(iVar9 + 0x1a) + 1) - *(short *)(iVar9 + 0x16)) * 2)) {
      *(undefined4 *)((int)aiStack_68 + iVar7) = 0x68;
      watch_sport_swim_outdoor(iVar9,iVar11,0xe,0);
    }
    uStack_54 = *(undefined4 *)(iVar5 + 0x54);
    FUN_0c1baf58(uStack_54,0x144,0x50);
    *(undefined4 *)((int)aiStack_68 + iVar7) = 0xfffffff8;
    watch_sport_swim_outdoor(uStack_54,iVar9,10,0);
  }
  return;
}


