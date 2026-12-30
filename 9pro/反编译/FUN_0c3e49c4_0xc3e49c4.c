// FUN_0c3e49c4 @ 0xc3e49c4  (thumb)

bool FUN_0c3e49c4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 5) {
    FUN_0c10889c(param_1,0xffffffff,0x2c759433);
    iVar2 = FUN_0c1006a4(param_1,0xffffffff,0);
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c10889c(param_1,0xffffffff,0x2c759439);
    uVar3 = FUN_0c1006a4(param_1,0xffffffff,0);
    FUN_0c0ffd16(param_1,0xfffffffe);
    uVar4 = (**(code **)(iRam200a1d40 + 0x30))(iVar2 << 0x10 | uVar3 & 0xffff,1);
    FUN_0c108770(param_1,uVar4);
  }
  else {
    FUN_0c105334(param_1,0xffffffff,0x2c759422);
  }
  return iVar1 == 5;
}


