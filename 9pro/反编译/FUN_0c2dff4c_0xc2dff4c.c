//  @ 0xc2dff4c  (thumb)

void FUN_0c2dff4c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  
  func_0x0c1c2efa();
  uVar2 = func_0x0c0645e0(0x2c6bbd2a);
  iVar8 = *(int *)(unaff_r6 + 8);
  if (iVar8 == 7) {
    uVar3 = 0x2c6e5c7a;
LAB_0c2dff80:
    uVar4 = func_0x0c0645e0(uVar3);
    if (uVar4 == 0) {
      uVar3 = 0x2d;
      puVar12 = (undefined1 *)0x0;
      uVar7 = 0;
    }
    else {
      iVar8 = func_0x0c434888();
      iVar5 = func_0x0c434888(unaff_r6 + 0x18);
      uVar7 = iVar8 + iVar5 + 1U & 0xffff;
      puVar12 = (undefined1 *)0x0;
      uVar3 = 0x2d;
    }
  }
  else {
    if (iVar8 == 8) {
      puVar12 = (undefined1 *)func_0x0c0645e0(0x2c6e5c60);
      uVar3 = 0x82;
    }
    else {
      if (iVar8 == 1) {
        uVar3 = 0x2c6e5c93;
        goto LAB_0c2dff80;
      }
      puVar12 = (undefined1 *)func_0x0c0645e0(0x2c6e5cad);
      uVar3 = 0x18;
    }
    uVar7 = 0;
    uVar4 = uVar7;
  }
  iVar8 = -(uVar7 + 7 & 0xfffffff8);
  puVar11 = &stack0x00000010 + iVar8;
  if (uVar4 != 0) {
    func_0x0c068350(puVar11,uVar7,uVar4,unaff_r6 + 0x18);
    puVar12 = puVar11;
  }
  bVar13 = *(int *)(unaff_r6 + 8) != 8;
  if (bVar13) {
    puVar11 = (undefined1 *)0x1;
  }
  puVar1 = puVar11;
  if (!bVar13) {
    uVar3 = 0x82;
    puVar11 = (undefined1 *)0x0;
    puVar1 = (undefined1 *)0x3;
  }
  func_0x0c4349c0(unaff_r7 + 0xc,0,0x24);
  *(undefined **)(unaff_r7 + 8) = &UNK_0c35db35;
  uVar6 = func_0x0c0645e0(0x2c6e5cc2);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
  *(int *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c35db09;
  uVar6 = func_0x0c0645e0(0x2c6bbf3d);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  iVar5 = FUN_0c2d5234(unaff_r6 + 0x10,0);
  if (iVar5 != 0) {
    uVar2 = func_0x0c0645e0(0x2c6e5cd5);
    puVar12 = (undefined1 *)func_0x0c0645e0(0x2c6e5cec);
    uVar6 = func_0x0c0645e0(0x2c6b7a65);
    uVar3 = 8;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c35d795;
  }
  iVar5 = func_0x0c1f1d6c();
  if (puVar11 == (undefined1 *)0x0) {
    uVar6 = 0;
    iVar10 = 0;
  }
  else {
    uVar6 = 2;
    iVar10 = unaff_r7 + 8;
  }
  *(int *)(&stack0x00000004 + iVar8) = iVar10;
  *(undefined4 *)(&stack0x00000008 + iVar8) = uVar6;
  *(undefined1 **)(&stack0x00000000 + iVar8) = puVar12;
  func_0x0c1f4f60(iVar5,puVar1,0x2c699b6b,uVar2);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(iVar5,uVar2,0xa0000);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(iVar5,uVar2,0xb0000);
  iVar10 = *(int *)(iVar5 + 0x38);
  func_0x0c1b913a(iVar10,0x130);
  func_0x0c43401c(iVar10,0);
  func_0x0c1bafe2(iVar10,1,0x10,uVar3);
  uVar3 = *(undefined4 *)(iVar5 + 0x44);
  *(undefined4 *)(&stack0x00000000 + iVar8) = 0x10;
  func_0x0c1bc8b8(uVar3,*(undefined4 *)(iVar5 + 0x3c),0xd,0xffffffa0);
  func_0x0c1c308a(uVar3,2,0);
  uVar2 = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)(&stack0x00000000 + iVar8) = 4;
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c1bc8b8(uVar2,uVar3,0xd,0);
  func_0x0c1b913a(*(undefined4 *)(unaff_r7 + 4),0x130);
  func_0x0c1c308a(*(undefined4 *)(unaff_r7 + 4),2,0);
  if (puVar11 != (undefined1 *)0x0) {
    iVar9 = *(int *)(iVar5 + 0x58);
    func_0x0c1baf58(iVar9,0x144,0x50);
    *(undefined4 *)(&stack0x00000000 + iVar8) = 0x68;
    func_0x0c1bc8b8(iVar9,iVar10,0xe,0);
    if (0x1df < (short)(((*(short *)(iVar10 + 0x1a) + 0x21) - *(short *)(iVar10 + 0x16)) +
                       ((*(short *)(iVar9 + 0x1a) + 1) - *(short *)(iVar9 + 0x16)) * 2)) {
      *(undefined4 *)(&stack0x00000000 + iVar8) = 0x68;
      func_0x0c1bc8b8(iVar9,iVar10,0xe,0);
    }
    uVar2 = *(undefined4 *)(iVar5 + 0x54);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    func_0x0c1baf58(uVar2,0x144,0x50);
    *(undefined4 *)(&stack0x00000000 + iVar8) = 0xfffffff8;
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r7 + 4),iVar9,10,0);
  }
  return;
}


