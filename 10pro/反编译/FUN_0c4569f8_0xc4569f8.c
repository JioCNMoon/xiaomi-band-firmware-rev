// FUN_0c4569f8 @ 0xc4569f8  (thumb)

void FUN_0c4569f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c9578();
  iVar2 = func_0x0c4c9578(param_2);
  iVar3 = func_0x0c4c7a60(param_1);
  iVar4 = func_0x0c4c7a60(param_2);
  func_0x0c4c8870(iVar2,0x27,param_2);
  func_0x0c4c8870(iVar1,0x27,param_1);
  *(int *)(**(int **)(iVar1 + 8) + iVar3 * 4) = param_2;
  *(int *)(param_2 + 4) = iVar1;
  *(int *)(**(int **)(iVar2 + 8) + iVar4 * 4) = param_1;
  *(int *)(param_1 + 4) = iVar2;
  func_0x0c4c8870(iVar1,0x25,param_2);
  func_0x0c4c8870(iVar1,0x26,param_2);
  func_0x0c4c8870(iVar2,0x25,param_1);
  func_0x0c4c8870(iVar2,0x26,param_1);
  func_0x0c4c7ab8(iVar1);
  if (iVar1 != iVar2) {
    func_0x0c4c7ab8(iVar2);
  }
  func_0x0c4c7e48(param_1,param_2);
  return;
}


