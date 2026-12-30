// FUN_0c4d9670 @ 0xc4d9670  (thumb)

undefined4 FUN_0c4d9670(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam20114bc0 == 0) {
    FUN_0c130d20(6,0x2cbb8e80,0x2cb7aa24,0x2cd2a3e0);
    func_0x0c4c9578(param_1);
    uVar3 = func_0x0c4c9578();
    iRam20114bc0 = func_0x0c4c81e0(uVar3,0);
    Calendar();
    func_0x0c4c8628(iRam20114bc0,0x150,0x38);
    iVar2 = iRam20114bc0;
    func_0x0c4c89c0(iRam20114bc0,0,0);
    func_0x0c4c7c60(iVar2,0,0);
    func_0x0c4c80a0(iVar2,0,0);
    func_0x0c4c93c0(iVar2,0,0);
    func_0x0c4c91b0(iRam20114bc0,0x10);
    iVar2 = iRam20114bc0;
    iVar1 = func_0x0c4c9578(iRam20114bc0);
    if (iVar1 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2a3c8,0x2cb349dc);
    }
    else {
      iVar1 = func_0x0c4c81d8();
      func_0x0c4c9550(iVar2,iVar1 + -1);
    }
    func_0x0c4c83f0(iRam20114bc0,&UNK_0c597d11,0x24,0);
    iVar2 = FUN_0c4b9ec0();
    if (iVar2 != 0) {
      FUN_0c4defdc();
      FUN_0c4df690(uVar3);
    }
  }
  switch(param_2) {
  case 1:
    uVar3 = FUN_0c512f40(iRam20114bc0);
    return uVar3;
  case 3:
    uVar3 = FUN_0c9a5590(iRam20114bc0,0);
    FUN_0c9a55ac(uVar3,0x2cb8bb7c);
    func_0x0c4c9160(uVar3,0);
    return uVar3;
  case 4:
    FUN_0c130d20(6,0x2cbb8e9c,0x2cb7aa24,0x2cd2a3e0);
  case 2:
    uVar3 = func_0x0c4c8d58(iRam20114bc0,0);
    break;
  default:
    uVar3 = func_0x0c4c8f30(iRam20114bc0);
  }
  return uVar3;
}


