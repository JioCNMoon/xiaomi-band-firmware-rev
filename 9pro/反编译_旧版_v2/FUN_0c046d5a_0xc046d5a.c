// FUN_0c046d5a @ 0xc046d5a  (thumb)

void FUN_0c046d5a(int param_1)

{
  int iVar1;
  
  func_0x0c069e40(param_1 + 0x4c);
  for (iVar1 = *(int *)(param_1 + 100); iVar1 != param_1 + 0x60; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(short *)(iVar1 + 0x10) < 1) {
      FUN_0c03caf8(iVar1 + 0x10);
    }
    func_0x0c2fa58c(iVar1 + 8,1);
  }
  func_0x0c069ed4(param_1 + 0x4c);
  return;
}


