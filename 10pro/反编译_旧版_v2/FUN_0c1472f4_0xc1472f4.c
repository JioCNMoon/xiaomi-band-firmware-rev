// FUN_0c1472f4 @ 0xc1472f4  (FUN_0c3a2658)

void FUN_0c1472f4(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c12693c();
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = func_0x0c1496e0();
  if (iVar2 != iVar1) {
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar1 = *(int *)(param_1 + 0x20);
      do {
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        func_0x0c12697c(param_1);
        func_0x0c146944(param_1 + 0x10);
        func_0x0c12693c(param_1);
        iVar1 = *(int *)(param_1 + 0x20) + -1;
        *(int *)(param_1 + 0x20) = iVar1;
      } while (0 < *(int *)(param_1 + 0x24));
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    func_0x0c12697c(param_1);
    return;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  func_0x0c12697c(param_1);
  return;
}


