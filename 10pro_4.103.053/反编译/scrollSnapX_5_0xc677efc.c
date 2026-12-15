// scrollSnapX_5 @ 0xc677efc  (thumb)

void scrollSnapX_5(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_6d4;
  int aiStack_6d0 [3];
  undefined1 auStack_6c4 [32];
  undefined1 auStack_6a4 [4];
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined1 auStack_678 [64];
  undefined1 auStack_638 [64];
  undefined1 auStack_5f8 [1440];
  int iStack_58;
  char cStack_51;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    uStack_20 = 0x2cdccefc;
    FUN_0ca4ef40(3,0,0x2cc5dbd4,0x2cc5eb3c);
    return;
  }
  if ((iRam20107c04 == 0) && (iRam20107c04 = func_0x0c596910(), iRam20107c04 == 0)) {
    uStack_20 = 0x2cdccefc;
    FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c);
    return;
  }
  iVar5 = FUN_0c67bca4();
  if (iVar5 == 0) {
    if (iRam20107c04 != 0) {
      func_0x0c596b38();
    }
    iRam20107c04 = 0;
    return;
  }
  if (iRam20107c04 == 0) {
    return;
  }
  iVar5 = FUN_0c67bca4();
  if (iVar5 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar5 = *param_2;
  if (iVar5 == 0) {
    return;
  }
  if (*(short *)(iVar5 + 0x1e) == 0) {
LAB_0c677de0:
    FUN_0ca4ef40(3,0,0x2cc5da54,0x2cc5eb3c,0x2cdccf24);
    return;
  }
  uVar1 = FUN_0ca41974(0x2cc5da74);
  uVar1 = FUN_0c5f96d8(param_1,uVar1,0,0,0);
  func_0x0c596670(uVar1,0x38);
  func_0x0c596f60(uVar1,0,0);
  uVar1 = FUN_0c682e84(param_1);
  func_0x0c596248(uVar1,0x11f,0x89);
  func_0x0c596f00(uVar1,0x11,0);
  func_0x0c597238(uVar1,4,0x80000);
  func_0x0c596f60(uVar1,0xb2,0x90000);
  func_0x0c597238(uVar1,4,0x90000);
  func_0x0c5975c0(uVar1,2,0x90000);
  func_0x0c595bc8(uVar1,2,0x90000);
  func_0x0c596568(uVar1,2,0x90000);
  func_0x0c595d88(uVar1,2,0x90000);
  func_0x0c597290(uVar1,2,0,0x6e);
  FUN_0c673d3c(auStack_5f8,iVar5);
  if ((cStack_51 == '\0') || (iStack_58 == 0)) goto LAB_0c677de0;
  FUN_0c682ea0(uVar1,auStack_5f8);
  iVar2 = FUN_0c683bb0();
  uVar1 = func_0x0c5965a8(param_1);
  if (iVar2 == 3) {
    uVar3 = 0x2cc5dab4;
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 == 2) {
        func_0x0c5963e8(uVar1,0x2cc5da80);
        func_0x0c597290(uVar1,2,0,0x66);
      }
      goto LAB_0c677c02;
    }
    uVar3 = 0x2cc5dae8;
  }
  func_0x0c5963e8(uVar1,uVar3);
  func_0x0c597290(uVar1,2,0,0x66);
LAB_0c677c02:
  func_0x0c596e18(auStack_6a4,0,0x2c);
  func_0x0c596e18(auStack_678,0,0x40);
  aiStack_6d0[0] = *(char *)(iVar5 + 0x13) * 900 + *(int *)(iVar5 + 8);
  aiStack_6d0[1] = 0;
  FUN_0ca53124(aiStack_6d0,auStack_6a4);
  FUN_0ca46938(auStack_678,0x40,0x2cc651a8,uStack_69c,uStack_6a0);
  uVar1 = func_0x0c597170(param_1);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar1,uVar3,0);
  func_0x0c5966a0(uVar1,0x999999,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c595c20(uVar1,auStack_678);
  func_0x0c597290(uVar1,1,0x1a,0x101);
  func_0x0c596e18(auStack_638,0,0x40);
  aiStack_6d0[0] = *(char *)(iVar5 + 0x13) * 900 + *(int *)(iVar5 + 0xc);
  aiStack_6d0[1] = 0;
  FUN_0ca53124(aiStack_6d0,auStack_6a4);
  FUN_0ca46938(auStack_638,0x40,0x2cc651a8,uStack_69c,uStack_6a0);
  uVar1 = func_0x0c597170(param_1);
  func_0x0c595b38(uVar1,2,0);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar1,uVar3,0);
  func_0x0c5966a0(uVar1,0x999999,0);
  func_0x0c595c20(uVar1,auStack_638);
  func_0x0c597290(uVar1,3,0xffffffe6,0x101);
  uVar6 = *(uint *)(iVar5 + 4);
  uVar1 = FUN_0c909348(0x2011a004);
  uVar3 = FUN_0c909348(0x20119f5c);
  uVar1 = FUN_0c673a48(param_1,1,uVar6 / 0x3c,uVar1,uVar3);
  func_0x0c597290(uVar1,2,0,0x134);
  iVar5 = FUN_0c67bc74();
  func_0x0c596e18(auStack_6c4,0,0x20);
  FUN_0c673a7c(auStack_6c4,0x20,*(undefined4 *)(iVar5 + 8),0,0,0);
  uVar3 = FUN_0c89d658(param_1);
  uVar4 = FUN_0c909348(0x20119f50);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_6d4 = CONCAT13(uStack_6d4._3_1_,0x660000);
  uStack_6d4 = CONCAT22(uStack_6d4._2_2_,0x6666);
  func_0x0c5966a0(uVar3,uStack_6d4,0);
  uVar4 = FUN_0ca41974(0x2cc5db1c);
  func_0x0c5973b8(uVar3,uVar4,auStack_6c4);
  func_0x0c596ac8(uVar3,uVar1,0xe,0,0);
  FUN_0c89d674(uVar3);
  return;
}


