// FUN_0c501c80 @ 0xc501c80  (thumb)

void FUN_0c501c80(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = func_0x0c4c8ce8();
  iVar3 = func_0x0c4c9578();
  iVar4 = func_0x0c4c86d8(iVar3,0x2cd1ac18);
  if (iVar4 != 0) {
    iVar2 = iVar3;
  }
  func_0x0c4c79e0(param_1);
  uVar7 = **(undefined4 **)(iVar2 + 0x18);
  puVar5 = (undefined4 *)(*(undefined4 **)(iVar2 + 0x18))[1];
  uVar6 = puVar5[7];
  FUN_0c4f7738(uVar6,uVar7);
  iVar3 = func_0x0c4c8310(param_1);
  bVar1 = iVar3 - 1U < 5;
  FUN_0c4f8640(*puVar5,uVar6,uVar7,bVar1);
  FUN_0c4f8750(*puVar5,uVar6,uVar7,iVar3);
  iVar2 = FUN_0c408c60(iVar2);
  if (iVar2 != 0) {
    FUN_0c99f54c(iVar2,bVar1);
  }
  return;
}


