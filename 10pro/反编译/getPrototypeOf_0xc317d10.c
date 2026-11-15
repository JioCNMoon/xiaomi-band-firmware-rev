// getPrototypeOf @ 0xc317d10  (FUN_0c3a2658)

void getPrototypeOf(int param_1)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c135784(param_1 + 0x110,0);
  if (iVar1 != 0) {
    FUN_0c317334(param_1);
    return;
  }
  iVar1 = func_0x0c313440(param_1 + 0x110,&uStack_14);
  if (iVar1 != 0) {
    func_0x0c4c8db0(param_1 + 0xe10,uStack_14,iVar1);
  }
  func_0x0c138ff8(uStack_14);
  FUN_0c317334(param_1);
  return;
}


