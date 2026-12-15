// FUN_0c7c4324 @ 0xc7c4324  (thumb)

void FUN_0c7c4324(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc9dc24);
  func_0x0c597290(uVar1,2,0,0x36);
  uVar1 = FUN_0ca41974(0x2cc9dc60);
  iVar2 = FUN_0c795e44(param_1,uVar1,0);
  if (iVar2 != 0) {
    uVar1 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(iVar2,uVar1,0);
  }
  func_0x0c597290(iVar2,2,0,0xbe);
  uVar1 = FUN_0ca41974(uRam2cdc3e34);
  uVar1 = FUN_0c7947d8(param_1,uVar1,0);
  func_0x0c597290(uVar1,2,0,0x124);
  func_0x0c595e50(uVar1,&UNK_0c795085,4,0);
  func_0x0c596e18(auStack_60,0,0x40);
  uVar3 = FUN_0ca41990(uRam2cddd2f4,uRam2cddd2f8,10);
  FUN_0ca46938(auStack_60,0x40,uVar3,10);
  uVar3 = FUN_0c7947d8(param_1,auStack_60,0);
  func_0x0c596ac8(uVar3,uVar1,0xe,0,8);
  func_0x0c595e50(uVar3,0xc794fc1,4,0);
  iVar2 = FUN_0c8753fc(uVar3);
  uStack_64 = 0;
  uStack_78 = 1;
  uStack_74 = 0;
  uStack_68 = 1;
  uStack_6c = 0xc7c39b1;
  iStack_70 = iVar2;
  uRam200e6810 = FUN_0c8ed49c(&uStack_78);
  *(undefined4 *)(iVar2 + 0x18) = 10;
  func_0x0c595e50(iVar2,0xc7c3991,0x27);
  return;
}


