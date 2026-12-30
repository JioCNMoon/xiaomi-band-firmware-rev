// FUN_0c0c36b8 @ 0xc0c36b8  (FUN_0c3a2658)

void FUN_0c0c36b8(int param_1)

{
  int iVar1;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  func_0x0c0c35cc(param_1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48),&iStack_20
                 );
  if (iStack_20 < 0) {
    func_0x0c07aca0(param_1,-iStack_20,0,1);
  }
  else {
    iVar1 = func_0x0c077b80(param_1);
    if (iVar1 < iStack_18) {
      iVar1 = func_0x0c077b80(param_1);
      func_0x0c07aca0(param_1,iVar1 - iStack_18,0,1);
    }
  }
  if (-1 < iStack_1c) {
    iVar1 = func_0x0c077b94(param_1);
    if (iStack_14 <= iVar1) {
      return;
    }
    iVar1 = func_0x0c077b94(param_1);
    func_0x0c07aca0(param_1,0,iVar1 - iStack_14,1);
    return;
  }
  func_0x0c07aca0(param_1,0,-iStack_1c,1);
  return;
}


