// scrollElastic_5 @ 0xc677e7c  (thumb)

void scrollElastic_5(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5db5c,0x2cc5eb3c);
    return;
  }
  func_0x0c5972e8();
  if (iRam20107c04 == 0) {
    return;
  }
  iVar1 = FUN_0c67bca4();
  if (iVar1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    return;
  }
  if (*(short *)(iVar1 + 0x1e) == 0) {
LAB_0c677de0:
    FUN_0ca4ef40(3,0,0x2cc5da54,0x2cc5eb3c,0x2cdccf24);
    return;
  }
  uVar2 = FUN_0ca41974(0x2cc5da74);
  uVar2 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
  func_0x0c596670(uVar2,0x38);
  func_0x0c596f60(uVar2,0,0);
  uVar2 = FUN_0c682e84(param_1);
  func_0x0c596248(uVar2,0x11f,0x89);
  func_0x0c596f00(uVar2,0x11,0);
  func_0x0c597238(uVar2,4,0x80000);
  func_0x0c596f60(uVar2,0xb2,0x90000);
  func_0x0c597238(uVar2,4,0x90000);
  func_0x0c5975c0(uVar2,2,0x90000);
  func_0x0c595bc8(uVar2,2,0x90000);
  func_0x0c596568(uVar2,2,0x90000);
  func_0x0c595d88(uVar2,2,0x90000);
  func_0x0c597290(uVar2,2,0,0x6e);
  FUN_0c673d3c(auStack_5f8,iVar1);
  if ((cStack_51 == '\0') || (iStack_58 == 0)) goto LAB_0c677de0;
  FUN_0c682ea0(uVar2,auStack_5f8);
  iVar3 = FUN_0c683bb0();
  uVar2 = func_0x0c5965a8(param_1);
  if (iVar3 == 3) {
    uVar4 = 0x2cc5dab4;
  }
  else {
    if (iVar3 != 4) {
      if (iVar3 == 2) {
        func_0x0c5963e8(uVar2,0x2cc5da80);
        func_0x0c597290(uVar2,2,0,0x66);
      }
      goto LAB_0c677c02;
    }
    uVar4 = 0x2cc5dae8;
  }
  func_0x0c5963e8(uVar2,uVar4);
  func_0x0c597290(uVar2,2,0,0x66);
LAB_0c677c02:
  func_0x0c596e18(auStack_6a4,0,0x2c);
  func_0x0c596e18(auStack_678,0,0x40);
  aiStack_6d0[0] = *(char *)(iVar1 + 0x13) * 900 + *(int *)(iVar1 + 8);
  aiStack_6d0[1] = 0;
  FUN_0ca53124(aiStack_6d0,auStack_6a4);
  FUN_0ca46938(auStack_678,0x40,0x2cc651a8,uStack_69c,uStack_6a0);
  uVar2 = func_0x0c597170(param_1);
  uVar4 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar2,uVar4,0);
  func_0x0c5966a0(uVar2,0x999999,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c595c20(uVar2,auStack_678);
  func_0x0c597290(uVar2,1,0x1a,0x101);
  func_0x0c596e18(auStack_638,0,0x40);
  aiStack_6d0[0] = *(char *)(iVar1 + 0x13) * 900 + *(int *)(iVar1 + 0xc);
  aiStack_6d0[1] = 0;
  FUN_0ca53124(aiStack_6d0,auStack_6a4);
  FUN_0ca46938(auStack_638,0x40,0x2cc651a8,uStack_69c,uStack_6a0);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c595b38(uVar2,2,0);
  uVar4 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar2,uVar4,0);
  func_0x0c5966a0(uVar2,0x999999,0);
  func_0x0c595c20(uVar2,auStack_638);
  func_0x0c597290(uVar2,3,0xffffffe6,0x101);
  uVar6 = *(uint *)(iVar1 + 4);
  uVar2 = FUN_0c909348(0x2011a004);
  uVar4 = FUN_0c909348(0x20119f5c);
  uVar2 = FUN_0c673a48(param_1,1,uVar6 / 0x3c,uVar2,uVar4);
  func_0x0c597290(uVar2,2,0,0x134);
  iVar1 = FUN_0c67bc74();
  func_0x0c596e18(auStack_6c4,0,0x20);
  FUN_0c673a7c(auStack_6c4,0x20,*(undefined4 *)(iVar1 + 8),0,0,0);
  uVar4 = FUN_0c89d658(param_1);
  uVar5 = FUN_0c909348(0x20119f50);
  func_0x0c595d58(uVar4,uVar5,0);
  uStack_6d4 = CONCAT13(uStack_6d4._3_1_,0x660000);
  uStack_6d4 = CONCAT22(uStack_6d4._2_2_,0x6666);
  func_0x0c5966a0(uVar4,uStack_6d4,0);
  uVar5 = FUN_0ca41974(0x2cc5db1c);
  func_0x0c5973b8(uVar4,uVar5,auStack_6c4);
  func_0x0c596ac8(uVar4,uVar2,0xe,0,0);
  FUN_0c89d674(uVar4);
  return;
}


