//  @ 0xc3a1ea6  (thumb)

int FUN_0c3a1ea6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = param_1 + 0x20;
    func_0x0c06b56e(iVar2);
    func_0x0c09ba60(*(undefined4 *)(param_1 + 0xb4));
    iVar1 = func_0x0c03d79c(param_1 + 0x10,iVar2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 2;
    func_0x0c03cc28(iVar2);
  }
  return iVar1;
}


