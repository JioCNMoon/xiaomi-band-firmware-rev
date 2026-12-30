// FUN_0c599cbc @ 0xc599cbc  (thumb)

void FUN_0c599cbc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_0c125c38(uRam2cd1a604);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  func_0x0c4c8960(uVar1,0x40000);
  uVar2 = FUN_0c408514(param_1);
  uVar3 = FUN_0c125c38(0x2cbe3f00);
  FUN_0c408560(uVar2,0,uVar3,0,0,0,0);
  uVar3 = FUN_0c408ae0(uVar2);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c83f0(uVar2,&UNK_0c659589,7,0);
  func_0x0c4c9188(uVar2,2,0,0x6c);
  uVar2 = FUN_0c408514(param_1);
  uVar3 = FUN_0c125c38(0x2cbe28e4);
  FUN_0c408560(uVar2,0,uVar3,0,0,0,0);
  uVar3 = FUN_0c408ae0(uVar2);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c83f0(uVar2,&UNK_0c659589,7,1);
  func_0x0c4c9188(uVar2,2,0,0xec);
  iVar4 = func_0x0c4c9578(uVar1);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar1,iVar4 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c828,0x2cb349dc);
  return;
}


