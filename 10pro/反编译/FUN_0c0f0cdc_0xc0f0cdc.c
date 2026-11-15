// FUN_0c0f0cdc @ 0xc0f0cdc  (FUN_0c3a2658)

int FUN_0c0f0cdc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18) + 0x8064;
  iVar1 = func_0x0c12693c(iVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = func_0x0c0f67f4(param_2 + 8);
  if (iVar1 == 0) {
    func_0x0c12697c(iVar2);
  }
  else {
    iVar1 = func_0x0c0f073c();
    func_0x0c12697c(iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  func_0x0c138ff8(param_2);
  return 0;
}


