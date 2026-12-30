// FUN_0c501be0 @ 0xc501be0  (thumb)

void FUN_0c501be0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  puVar4 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x18))[1];
  uVar5 = puVar4[7];
  FUN_0c4f7738(uVar5,**(undefined4 **)(iVar1 + 0x18));
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    if (iVar2 == 0x16) {
      FUN_0c4f8640(*puVar4,uVar5,0x16,1);
      FUN_0c4f8640(*puVar4,uVar5,0x17,0);
      iVar1 = FUN_0c408c60(iVar1);
    }
    else if (iVar2 == 0x17) {
      FUN_0c4f8640(*puVar4,uVar5,0x17,1);
      FUN_0c4f8640(*puVar4,uVar5,0x16,0);
      iVar1 = FUN_0c408c60(iVar1);
    }
    else {
      iVar1 = FUN_0c408c60(iVar1);
    }
    if (iVar1 != 0) {
      FUN_0c99f54c(iVar1,1);
    }
  }
  return;
}


