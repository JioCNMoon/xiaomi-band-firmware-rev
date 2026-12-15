// FUN_0c7eb7ac @ 0xc7eb7ac  (thumb)

void FUN_0c7eb7ac(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c5971f8();
  iVar3 = func_0x0c597298();
  iVar4 = func_0x0c596e28(iVar3,0x2cdc4534);
  if (iVar4 != 0) {
    iVar2 = iVar3;
  }
  func_0x0c5976f0(param_1);
  puVar5 = *(undefined4 **)(iVar2 + 0x18);
  iVar3 = func_0x0c597408(param_1);
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  bVar1 = iVar3 - 1U < 5;
  uStack_34 = FUN_0c79f528(puVar5[1]);
  uStack_30 = *puVar5;
  uStack_20 = CONCAT31(uStack_20._1_3_,bVar1);
  uStack_40 = *puVar5;
  uStack_3c = bVar1;
  uStack_38 = FUN_0c79f528(puVar5[1]);
  (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_40);
  iStack_2c = iVar3;
  (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_34);
  iVar2 = FUN_0c5f7a38(iVar2);
  if (iVar2 != 0) {
    FUN_0c88e5a8(iVar2,bVar1);
  }
  return;
}


