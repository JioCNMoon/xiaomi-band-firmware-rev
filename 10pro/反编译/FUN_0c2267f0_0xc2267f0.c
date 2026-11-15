// FUN_0c2267f0 @ 0xc2267f0  (FUN_0c3a2658)

void FUN_0c2267f0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x58;
  if (*(int *)(param_1 + 4) != 0) {
    getElementById(iVar1);
    func_0x0c12aea0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    insertBefore(iVar1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c2415d8();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c25fd7c();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x0c242e7c();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    ssh();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    ssh();
  }
  func_0x0c21cd8c(iVar1);
  ssh(param_1);
  return;
}


