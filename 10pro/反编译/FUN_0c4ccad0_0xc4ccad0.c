// FUN_0c4ccad0 @ 0xc4ccad0  (FUN_0c3a2658)

void FUN_0c4ccad0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2cb90a10,0x2cb7aa24,0x2cd28160,param_4);
    return;
  }
  func_0x0c130d20(6,0x2cbb5278,0x2cb7aa24,0x2cd28160,param_4);
  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  else {
    iVar1 = func_0x0c4cb3a8(param_3);
    *(int *)(param_1 + 0x3c) = iVar1;
  }
  if (iVar1 != 0) {
    FUN_unresolved();
    func_0x0c4cc604(param_2,iVar1);
    iVar1 = func_0x0c4cd81c(1);
    if (iVar1 != 0) {
      func_0x0c130d20(6,0x2cbb52c8,0x2cb7aa24,0x2cd28160);
      func_0x0c4c2db0(1);
      return;
    }
    return;
  }
  func_0x0c130d20(3,0x2cbb52a4,0x2cb7aa24,0x2cd28160,param_4);
  return;
}


