// FUN_0c6cfd08 @ 0xc6cfd08  (thumb)

void FUN_0c6cfd08(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c597298();
  iVar2 = func_0x0c597298(param_2);
  iVar3 = func_0x0c597550(param_1);
  iVar4 = func_0x0c597550(param_2);
  func_0x0c596a48(iVar2,0x2a,param_2);
  func_0x0c596a48(iVar1,0x2a,param_1);
  *(int *)(**(int **)(iVar1 + 8) + iVar3 * 4) = param_2;
  *(int *)(param_2 + 4) = iVar1;
  *(int *)(**(int **)(iVar2 + 8) + iVar4 * 4) = param_1;
  *(int *)(param_1 + 4) = iVar2;
  func_0x0c596a48(iVar1,0x28,param_2);
  func_0x0c596a48(iVar1,0x29,param_2);
  func_0x0c596a48(iVar2,0x28,param_1);
  func_0x0c596a48(iVar2,0x29,param_1);
  func_0x0c596820(iVar1);
  if (iVar1 != iVar2) {
    func_0x0c596820(iVar2);
  }
  (*(code *)0x1c028025)(param_1,param_2);
  return;
}


