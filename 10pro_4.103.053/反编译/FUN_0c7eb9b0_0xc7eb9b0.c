// FUN_0c7eb9b0 @ 0xc7eb9b0  (thumb)

void FUN_0c7eb9b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c5976f0(param_1);
  (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x58))
            (*(int *)(iRam20112310 + 0x14),**(undefined4 **)(iVar1 + 0x18));
  iVar2 = func_0x0c5971f8();
  iVar1 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar1,0x2cdc4534);
  if (iVar3 == 0) {
    iVar1 = iVar2;
  }
  iVar3 = func_0x0c5976f0(param_1);
  iVar4 = *(int *)(iVar1 + 0x18);
  uStack_2c = func_0x0c597408(param_1);
  uStack_28 = 1;
  uStack_24 = FUN_0c79f528(*(undefined4 *)(iVar4 + 4));
  (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
  iVar1 = FUN_0c5f7a38(iVar1);
  if (iVar1 != 0) {
    FUN_0c88e5a8(iVar1,1);
  }
  if (iVar3 != iVar2) {
    return;
  }
  if (iRam20112310 != 0) {
    *(undefined1 *)(iRam20112310 + 0x1a) = 1;
  }
  FUN_0c7ee628(9,param_1,0);
  return;
}


