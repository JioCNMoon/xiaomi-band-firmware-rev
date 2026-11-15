//  @ 0xc2dff0c  (thumb)

void FUN_0c2dff0c(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined **ppuVar9;
  int iVar10;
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
  func_0x0c06b0e8(6,0x2c6e5c3f,0x2c68b4ac,0x2c6e830d);
  uVar2 = func_0x0c428dcc(param_1,param_2);
  func_0x0c1baf58(uVar2,0x150,0x1e0);
  func_0x0c1c2efa(uVar2,4,0);
  uVar3 = func_0x0c0645e0(0x2c6bbd2a);
  iVar8 = *(int *)(param_2 + 8);
  if (iVar8 == 7) {
    uVar4 = 0x2c6e5c7a;
LAB_0c2dff80:
    uVar5 = func_0x0c0645e0(uVar4);
    if (uVar5 == 0) {
      uVar4 = 0x2d;
      puVar13 = (undefined1 *)0x0;
      uVar7 = 0;
    }
    else {
      iVar8 = func_0x0c434888();
      iVar6 = func_0x0c434888(param_2 + 0x18);
      uVar7 = iVar8 + iVar6 + 1U & 0xffff;
      puVar13 = (undefined1 *)0x0;
      uVar4 = 0x2d;
    }
  }
  else {
    if (iVar8 == 8) {
      puVar13 = (undefined1 *)func_0x0c0645e0(0x2c6e5c60);
      uVar4 = 0x82;
    }
    else {
      if (iVar8 == 1) {
        uVar4 = 0x2c6e5c93;
        goto LAB_0c2dff80;
      }
      puVar13 = (undefined1 *)func_0x0c0645e0(0x2c6e5cad);
      uVar4 = 0x18;
    }
    uVar7 = 0;
    uVar5 = uVar7;
  }
  iVar8 = -(uVar7 + 7 & 0xfffffff8);
  puVar12 = auStack_58 + iVar8;
  if (uVar5 != 0) {
    func_0x0c068350(puVar12,uVar7,uVar5,param_2 + 0x18);
    puVar13 = puVar12;
  }
  bVar14 = *(int *)(param_2 + 8) != 8;
  if (bVar14) {
    puVar12 = (undefined1 *)0x1;
  }
  puVar1 = puVar12;
  if (!bVar14) {
    uVar4 = 0x82;
    puVar12 = (undefined1 *)0x0;
    puVar1 = (undefined1 *)0x3;
  }
  func_0x0c4349c0(&uStack_4c,0,0x24);
  puStack_50 = &UNK_0c35db35;
  uStack_4c = func_0x0c0645e0(0x2c6e5cc2);
  puStack_3c = &UNK_0c35db09;
  iStack_48 = param_2;
  uStack_38 = func_0x0c0645e0(0x2c6bbf3d);
  iStack_34 = param_2;
  iVar6 = FUN_0c2d5234(param_2 + 0x10,0);
  if (iVar6 != 0) {
    uVar3 = func_0x0c0645e0(0x2c6e5cd5);
    puVar13 = (undefined1 *)func_0x0c0645e0(0x2c6e5cec);
    uStack_38 = func_0x0c0645e0(0x2c6b7a65);
    uVar4 = 8;
    puStack_3c = &UNK_0c35d795;
  }
  iVar6 = func_0x0c1f1d6c(uVar2,0);
  if (puVar12 == (undefined1 *)0x0) {
    uVar2 = 0;
    ppuVar9 = (undefined **)0x0;
  }
  else {
    uVar2 = 2;
    ppuVar9 = &puStack_50;
  }
  *(undefined ***)((int)aiStack_68 + iVar8 + 4) = ppuVar9;
  *(undefined4 *)((int)aiStack_68 + iVar8 + 8) = uVar2;
  *(undefined1 **)((int)aiStack_68 + iVar8) = puVar13;
  func_0x0c1f4f60(iVar6,puVar1,0x2c699b6b,uVar3);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(iVar6,uVar2,0xa0000);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(iVar6,uVar2,0xb0000);
  iVar11 = *(int *)(iVar6 + 0x38);
  func_0x0c1b913a(iVar11,0x130);
  func_0x0c43401c(iVar11,0);
  func_0x0c1bafe2(iVar11,1,0x10,uVar4);
  uVar3 = *(undefined4 *)(iVar6 + 0x44);
  *(undefined4 *)((int)aiStack_68 + iVar8) = 0x10;
  func_0x0c1bc8b8(uVar3,*(undefined4 *)(iVar6 + 0x3c),0xd,0xffffffa0);
  func_0x0c1c308a(uVar3,2,0);
  uVar2 = *(undefined4 *)(iVar6 + 0x48);
  *(undefined4 *)((int)aiStack_68 + iVar8) = 4;
  uStack_54 = uVar2;
  func_0x0c1bc8b8(uVar2,uVar3,0xd,0);
  func_0x0c1b913a(uStack_54,0x130);
  func_0x0c1c308a(uStack_54,2,0);
  if (puVar12 != (undefined1 *)0x0) {
    iVar10 = *(int *)(iVar6 + 0x58);
    func_0x0c1baf58(iVar10,0x144,0x50);
    *(undefined4 *)((int)aiStack_68 + iVar8) = 0x68;
    func_0x0c1bc8b8(iVar10,iVar11,0xe,0);
    if (0x1df < (short)(((*(short *)(iVar11 + 0x1a) + 0x21) - *(short *)(iVar11 + 0x16)) +
                       ((*(short *)(iVar10 + 0x1a) + 1) - *(short *)(iVar10 + 0x16)) * 2)) {
      *(undefined4 *)((int)aiStack_68 + iVar8) = 0x68;
      func_0x0c1bc8b8(iVar10,iVar11,0xe,0);
    }
    uStack_54 = *(undefined4 *)(iVar6 + 0x54);
    func_0x0c1baf58(uStack_54,0x144,0x50);
    *(undefined4 *)((int)aiStack_68 + iVar8) = 0xfffffff8;
    func_0x0c1bc8b8(uStack_54,iVar10,10,0);
  }
  return;
}


