// FUN_0c7eb864 @ 0xc7eb864  (thumb)

void FUN_0c7eb864(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c5976f0(param_1);
  iVar2 = *(int *)(iVar1 + 0x18);
  uVar4 = func_0x0c597408(param_1);
  if (uVar4 < 3) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_34 = FUN_0c79f528(*(undefined4 *)(iVar2 + 4));
    uStack_2c = (uint)*(byte *)(uVar4 + 0x2cde7bf4);
    uStack_30 = 0x18;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_34);
    iVar1 = FUN_0c5f7a38(iVar1);
    if (iVar1 != 0) {
      FUN_0c88e5a8(iVar1,1);
      return;
    }
  }
  return;
}


