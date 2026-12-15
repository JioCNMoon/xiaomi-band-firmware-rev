// FUN_0c35f7b0 @ 0xc35f7b0  (thumb)

void FUN_0c35f7b0(undefined4 *param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_14 = *(undefined2 *)(param_1 + 1);
  uStack_18 = *param_1;
  uVar1 = *param_2;
  if ((*(uint *)(param_2 + 0xc) & 0x30) != 0) {
    uVar2 = FUN_0c35f614(param_3);
    iVar3 = *(int *)(param_2 + 0xe);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    FUN_0c3626cc(&uStack_18,uVar1,uVar2,iVar3);
    return;
  }
  uVar2 = FUN_0c35f614(param_3);
  FUN_0c3626a0(&uStack_18,uVar1,uVar2);
  return;
}


