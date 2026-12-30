// FUN_0c2dff4c @ 0xc2dff4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2dff4c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  
  FUN_0c1c2efa();
  uVar2 = FUN_0c0645e0(0x2c6bbd2a);
  iVar7 = *(int *)(unaff_r6 + 8);
  uVar9 = _FUN_0c2e0188;
  if (iVar7 == 7) {
LAB_0c2dff80:
    uVar3 = FUN_0c0645e0(uVar9);
    if (uVar3 == 0) {
      uVar9 = 0x2d;
      puVar12 = (undefined1 *)0x0;
      uVar6 = 0;
    }
    else {
      iVar7 = func_0x0c434888();
      iVar4 = func_0x0c434888(unaff_r6 + 0x18);
      uVar6 = iVar7 + iVar4 + 1U & 0xffff;
      puVar12 = (undefined1 *)0x0;
      uVar9 = 0x2d;
    }
  }
  else {
    if (iVar7 == 8) {
      puVar12 = (undefined1 *)FUN_0c0645e0(0x2c6e5c60);
      uVar9 = 0x82;
    }
    else {
      if (iVar7 == 1) {
        uVar9 = 0x2c6e5c93;
        goto LAB_0c2dff80;
      }
      puVar12 = (undefined1 *)FUN_0c0645e0(0x2c6e5cad);
      uVar9 = 0x18;
    }
    uVar6 = 0;
    uVar3 = uVar6;
  }
  iVar7 = -(uVar6 + 7 & 0xfffffff8);
  puVar11 = &stack0x00000010 + iVar7;
  if (uVar3 != 0) {
    FUN_0c068350(puVar11,uVar6,uVar3,unaff_r6 + 0x18);
    puVar12 = puVar11;
  }
  bVar13 = *(int *)(unaff_r6 + 8) != 8;
  if (bVar13) {
    puVar11 = (undefined1 *)0x1;
  }
  puVar1 = puVar11;
  if (!bVar13) {
    uVar9 = 0x82;
    puVar11 = (undefined1 *)0x0;
    puVar1 = (undefined1 *)0x3;
  }
  func_0x0c4349c0(unaff_r7 + 0xc,0,0x24);
  *(undefined **)(unaff_r7 + 8) = &UNK_0c35db35;
  uVar5 = FUN_0c0645e0(0x2c6e5cc2);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  *(int *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c35db09;
  uVar5 = FUN_0c0645e0(0x2c6bbf3d);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  iVar4 = FUN_0c2d5234(unaff_r6 + 0x10,0);
  if (iVar4 != 0) {
    uVar2 = FUN_0c0645e0(0x2c6e5cd5);
    puVar12 = (undefined1 *)FUN_0c0645e0(0x2c6e5cec);
    uVar5 = FUN_0c0645e0(0x2c6b7a65);
    uVar9 = 8;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c35d795;
  }
  iVar4 = FUN_0c1f1d6c();
  if (puVar11 == (undefined1 *)0x0) {
    uVar5 = 0;
    iVar10 = 0;
  }
  else {
    uVar5 = 2;
    iVar10 = unaff_r7 + 8;
  }
  *(int *)(&stack0x00000004 + iVar7) = iVar10;
  *(undefined4 *)(&stack0x00000008 + iVar7) = uVar5;
  *(undefined1 **)(&stack0x00000000 + iVar7) = puVar12;
  wrist_wear_status_init(iVar4,puVar1,0x2c699b6b,uVar2);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(iVar4,uVar2,0xa0000);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(iVar4,uVar2,0xb0000);
  iVar10 = *(int *)(iVar4 + 0x38);
  FUN_0c1b913a(iVar10,0x130);
  FUN_0c43401c(iVar10,0);
  FUN_0c1bafe2(iVar10,1,0x10,uVar9);
  uVar2 = *(undefined4 *)(iVar4 + 0x44);
  *(undefined4 *)(&stack0x00000000 + iVar7) = 0x10;
  watch_sport_swim_outdoor(uVar2,*(undefined4 *)(iVar4 + 0x3c),0xd,0xffffffa0);
  FUN_0c1c308a(uVar2,2,0);
  uVar9 = *(undefined4 *)(iVar4 + 0x48);
  *(undefined4 *)(&stack0x00000000 + iVar7) = 4;
  *(undefined4 *)(unaff_r7 + 4) = uVar9;
  watch_sport_swim_outdoor(uVar9,uVar2,0xd,0);
  FUN_0c1b913a(*(undefined4 *)(unaff_r7 + 4),0x130);
  FUN_0c1c308a(*(undefined4 *)(unaff_r7 + 4),2,0);
  if (puVar11 != (undefined1 *)0x0) {
    iVar8 = *(int *)(iVar4 + 0x58);
    FUN_0c1baf58(iVar8,0x144,0x50);
    *(undefined4 *)(&stack0x00000000 + iVar7) = 0x68;
    watch_sport_swim_outdoor(iVar8,iVar10,0xe,0);
    if (0x1df < (short)(((*(short *)(iVar10 + 0x1a) + 0x21) - *(short *)(iVar10 + 0x16)) +
                       ((*(short *)(iVar8 + 0x1a) + 1) - *(short *)(iVar8 + 0x16)) * 2)) {
      *(undefined4 *)(&stack0x00000000 + iVar7) = 0x68;
      watch_sport_swim_outdoor(iVar8,iVar10,0xe,0);
    }
    uVar9 = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(unaff_r7 + 4) = uVar9;
    FUN_0c1baf58(uVar9,0x144,0x50);
    *(undefined4 *)(&stack0x00000000 + iVar7) = 0xfffffff8;
    watch_sport_swim_outdoor(*(undefined4 *)(unaff_r7 + 4),iVar8,10,0);
  }
  return;
}


