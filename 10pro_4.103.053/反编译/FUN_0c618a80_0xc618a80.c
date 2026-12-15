// FUN_0c618a80 @ 0xc618a80  (thumb)

undefined4 FUN_0c618a80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c597140(param_1,0x2cc4b6bc);
  if (iVar1 == 0) {
    FUN_0cb23ac4();
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc4b6cc);
    if (iVar1 != 0) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cc4b6e8,0x2cc4a27c,0x2cdc6a8c);
    iVar1 = FUN_0c618a38();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4b75c,0x2cc4a27c,0x2cdc6a8c);
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0xa8))(iVar1,0);
      FUN_0ca4ef40(6,0,0x2cc4b720,0x2cc4a27c,0x2cdc6a8c,uVar2);
    }
  }
  return 1;
}


