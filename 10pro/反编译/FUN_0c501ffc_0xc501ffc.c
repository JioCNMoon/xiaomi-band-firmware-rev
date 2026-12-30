// FUN_0c501ffc @ 0xc501ffc  (thumb)

void FUN_0c501ffc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  uVar7 = **(undefined4 **)(iVar1 + 0x18);
  puVar5 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x18))[1];
  uVar6 = puVar5[7];
  FUN_0c4f7738(uVar6,uVar7);
  uVar4 = func_0x0c4c9578(iVar1);
  iVar2 = FUN_0c99b5c0(uVar4,iVar1);
  if (iVar2 < 2) {
    FUN_0c4f8750(*puVar5,uVar6,uVar7,*(undefined2 *)(iVar2 * 2 + 0x2cd2c0ec));
    Set_Connectionless_Slave_Broadcast_Receive(*puVar5);
    iVar1 = FUN_0c408c60(iVar1);
    if (iVar1 != 0) {
      FUN_0c99f54c(iVar1,1);
      return;
    }
  }
  return;
}


