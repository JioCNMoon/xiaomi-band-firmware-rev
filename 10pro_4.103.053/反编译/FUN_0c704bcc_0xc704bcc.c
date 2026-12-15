// FUN_0c704bcc @ 0xc704bcc  (thumb)

void FUN_0c704bcc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_f8 [20];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  int iStack_bc;
  undefined1 auStack_a8 [132];
  
  FUN_0ca4ef40(6,0,0x2cc79b24,0x2cc797a8,0x2cdd5734);
  FUN_0ca4ef40(6,0,0x2cc79b3c,0x2cc797a8,0x2cdd5724);
  FUN_0ca61a5c(1,auStack_f8);
  FUN_0ca52f8c(auStack_f8,auStack_d4);
  uVar1 = func_0x0c595bb0(0);
  iVar2 = func_0x0c5965a8();
  func_0x0c5963e8(iVar2,0x2cc79b58);
  func_0x0c596248(iVar2,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48));
  uVar3 = func_0x0c597170(iVar2);
  uVar4 = func_0x0c597170(iVar2);
  func_0x0c596e18(auStack_a8,0,0x80);
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uVar5 = FUN_0ca41974(*(undefined4 *)(iStack_bc * 4 + 0x2cdc3fec));
  FUN_0ca46938(auStack_a8,0x80,0x2cbe8de4,uVar5);
  FUN_0ca46938(&uStack_e4,0x10,0x2ccb3144,uStack_c8);
  func_0x0c595c20(uVar4,&uStack_e4);
  func_0x0c595c20(uVar3,auStack_a8);
  func_0x0c5966a0(uVar4,0x1a1a1a,0);
  func_0x0c595b38(uVar4,2,0);
  uVar5 = FUN_0c909348(0x20119fbc);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c597290(uVar4,5,0,0xfffffff5);
  func_0x0c5966a0(uVar3,0x3482ff,0);
  func_0x0c595b38(uVar3,2,0);
  uVar4 = FUN_0c909348(0x20119f14);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c597290(uVar3,2,0);
  if (iRam20109d04 == 0) {
    uVar4 = *(undefined4 *)(iVar2 + 0x44);
    uVar5 = *(undefined4 *)(iVar2 + 0x48);
    uVar3 = FUN_0c874aec();
    iRam20109d04 = func_0x0c596fd0(uVar4,uVar5,uVar3);
  }
  uVar3 = FUN_0c874aec();
  iVar6 = FUN_0c88eb94(iVar2,uVar3,iRam20109d04);
  func_0x0c597748(uVar1);
  iVar2 = iRam20109d04;
  if (iVar6 != 1) {
    iVar2 = 0x2cc79850;
  }
  *(int *)(param_1 + 0x10) = iVar2;
  return;
}


