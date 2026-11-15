// FUN_0c7f4054 @ 0xc7f4054  (FUN_0c3a2658)

void FUN_0c7f4054(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 != (int *)0x0) {
    auStack_18[0] = 7;
    iStack_14 = iVar2;
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cb493a0,auStack_18);
    iVar2 = *(int *)(param_1 + 8);
  }
  if (*(int *)(iVar2 + 4) != 0) {
    func_0x0c688868();
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) {
      return;
    }
  }
  func_0x0c688864(iVar2,0xc);
  return;
}


