// FUN_0c4d9684 @ 0xc4d9684  (thumb)

undefined4 FUN_0c4d9684(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    FUN_0c130d20(6,0x2cbb8e80,0x2cb7aa24,0x2cd2a3e0);
    func_0x0c4c9578(param_1);
    uVar3 = func_0x0c4c9578();
    uVar1 = func_0x0c4c81e0();
    *unaff_r6 = uVar1;
    Calendar();
    func_0x0c4c8628(*unaff_r6,0x150,0x38);
    uVar1 = *unaff_r6;
    func_0x0c4c89c0(uVar1);
    func_0x0c4c7c60(uVar1);
    func_0x0c4c80a0(uVar1);
    func_0x0c4c93c0(uVar1);
    func_0x0c4c91b0(*unaff_r6,0x10);
    uVar1 = *unaff_r6;
    iVar2 = func_0x0c4c9578(uVar1);
    if (iVar2 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2a3c8);
    }
    else {
      iVar2 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar1,iVar2 + -1);
    }
    func_0x0c4c83f0(*unaff_r6,&UNK_0c597d11,0x24,0);
    iVar2 = FUN_0c4b9ec0();
    if (iVar2 != 0) {
      FUN_0c4defdc();
      FUN_0c4df690(uVar3);
    }
  }
  switch(unaff_r4) {
  case 1:
    uVar3 = FUN_0c512f40(*unaff_r6);
    return uVar3;
  case 3:
    uVar3 = FUN_0c9a5590(*unaff_r6,0);
    FUN_0c9a55ac(uVar3,0x2cb8bb7c);
    func_0x0c4c9160(uVar3,0);
    return uVar3;
  case 4:
    FUN_0c130d20(6,0x2cbb8e9c,0x2cb7aa24,0x2cd2a3e0);
  case 2:
    uVar3 = func_0x0c4c8d58(*unaff_r6,0);
    break;
  default:
    uVar3 = func_0x0c4c8f30(*unaff_r6);
  }
  return uVar3;
}


