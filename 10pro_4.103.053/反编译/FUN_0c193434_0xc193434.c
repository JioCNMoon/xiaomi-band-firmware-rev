// FUN_0c193434 @ 0xc193434  (thumb)

void FUN_0c193434(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  int iStack_14;
  
  FUN_0c188b24(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x5c),&uStack_18);
  iVar1 = func_0x0c195d2c(param_1,0,0x5c);
  iVar2 = func_0x0c195d2c(param_1,0,0x5a);
  uStack_18 = *(undefined4 *)(param_1 + 0x58);
  iVar2 = iVar1 + *(int *)(iVar2 + 0xc) + 1 + iStack_14;
  iStack_14 = iVar2;
  iVar1 = FUN_0c13f4dc(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 <= iVar2) {
    return;
  }
  uVar3 = FUN_0c188e10(*(undefined4 *)(param_1 + 0x34),&uStack_18,1);
  uVar4 = *(undefined4 *)(param_1 + 0x58);
  FUN_0c19296c(param_1,uVar3);
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  return;
}


