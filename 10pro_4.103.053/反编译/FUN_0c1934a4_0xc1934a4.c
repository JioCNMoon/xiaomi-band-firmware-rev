// FUN_0c1934a4 @ 0xc1934a4  (thumb)

void FUN_0c1934a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  int iStack_1c;
  
  FUN_0c188b24(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x5c),&uStack_20);
  iVar1 = func_0x0c195d2c(param_1,0,0x5c);
  iVar2 = func_0x0c195d2c(param_1,0,0x5a);
  uStack_20 = *(undefined4 *)(param_1 + 0x58);
  iStack_1c = iStack_1c - (iVar1 + *(int *)(iVar2 + 0xc) + -1);
  uVar3 = FUN_0c188e10(*(undefined4 *)(param_1 + 0x34),&uStack_20,1);
  uVar4 = *(undefined4 *)(param_1 + 0x58);
  FUN_0c19296c(param_1,uVar3);
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  return;
}


