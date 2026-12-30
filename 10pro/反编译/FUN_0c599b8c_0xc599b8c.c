// FUN_0c599b8c @ 0xc599b8c  (thumb)

void FUN_0c599b8c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar3 = uRam2cd1a604;
  uVar1 = FUN_0c125c38(uRam2cd1a604);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  func_0x0c4c8960(uVar1,0x40000);
  uVar2 = FUN_0c408514(param_1);
  uVar3 = FUN_0c125c38(uVar3);
  uVar4 = FUN_0c125c38(0x2cbe3eec);
  FUN_0c408560(uVar2,0,uVar3,uVar4,0,0,0);
  uVar3 = FUN_0c408ae0(uVar2);
  func_0x0c4c8830(uVar3,1,0);
  uVar3 = FUN_0c408b30(uVar2);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c83f0(uVar2,&UNK_0c659589,7,2);
  func_0x0c4c9188(uVar2,2,0,0x6c);
  uVar3 = FUN_0c408514(param_1);
  uVar4 = FUN_0c125c38(uRam2cd1a620);
  FUN_0c408560(uVar3,0,uVar4,0,0,0,0);
  uVar4 = FUN_0c408ae0(uVar3);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c83f0(uVar3,&UNK_0c659589,7,3);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  iVar5 = func_0x0c4c9578(uVar1);
  if (iVar5 != 0) {
    iVar5 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar1,iVar5 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c828,0x2cb349dc);
  return;
}


