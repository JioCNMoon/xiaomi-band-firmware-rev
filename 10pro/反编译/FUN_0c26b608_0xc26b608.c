// FUN_0c26b608 @ 0xc26b608  (thumb)

void FUN_0c26b608(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200c9c74;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  iVar1 = (**(code **)(iVar1 + 0x24))();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),param_2);
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar2;
  return;
}


