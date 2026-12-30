// isSealed @ 0xc40aa64  (FUN_0c3a2658)

void isSealed(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  if (0 < *(int *)(param_1 + 100)) {
    iVar3 = iVar3 + *(int *)(param_1 + 100);
  }
  iVar1 = func_0x0c4c8000(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 < *(int *)(param_1 + 0x50)) {
    iVar1 = func_0x0c4c8000(*(undefined4 *)(param_1 + 0x34));
    if (iVar3 < iVar1) {
      func_0x0c4c8960(*(undefined4 *)(param_1 + 0x44),1);
      func_0x0c4c8960(*(undefined4 *)(param_1 + 0x48),1);
      iVar3 = *(int *)(param_1 + 0x5c);
      goto joined_r0x0c40aab6;
    }
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x44),1);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x48),1);
  }
  else {
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x44),1);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x48),1);
  }
  iVar3 = *(int *)(param_1 + 0x5c);
joined_r0x0c40aab6:
  if (iVar3 != 0) {
    return;
  }
  iVar3 = func_0x0c4c8000(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x54) < iVar3) {
    uVar2 = 0x2cb8bb84;
  }
  else {
    uVar2 = 0x2cb8bba8;
  }
  func_0x0c990c88(*(undefined4 *)(param_1 + 0x38),uVar2);
  return;
}


