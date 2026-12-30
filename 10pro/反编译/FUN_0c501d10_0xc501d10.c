// FUN_0c501d10 @ 0xc501d10  (thumb)

void FUN_0c501d10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 == 0) {
    iVar2 = iVar1;
  }
  iVar3 = func_0x0c4c79e0(param_1);
  puVar5 = (undefined4 *)(*(undefined4 **)(iVar2 + 0x18))[1];
  uVar6 = puVar5[7];
  FUN_0c4f7738(uVar6,**(undefined4 **)(iVar2 + 0x18));
  uVar4 = func_0x0c4c8310(param_1);
  if (iVar3 == iVar1) {
    FUN_0c4f8640(*puVar5,uVar6,uVar4,1);
    iVar2 = FUN_0c408c60(iVar2);
    if (iVar2 != 0) {
      FUN_0c99f54c(iVar2,1);
    }
    iVar2 = func_0x0c4c86d8(iVar1,0x2cd1ac18);
    if (iVar2 != 0) {
      FUN_0c4ffbd0(0xc,param_1,0);
      return;
    }
  }
  else {
    FUN_0c4f8640(*puVar5,uVar6,uVar4,1);
    iVar2 = FUN_0c408c60(iVar2);
    if (iVar2 != 0) {
      FUN_0c99f54c(iVar2,1);
    }
  }
  return;
}


