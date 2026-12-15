// FUN_0c607ea0 @ 0xc607ea0  (thumb)

void FUN_0c607ea0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c597210(param_2,10);
    if ((iVar1 != 0) && (iVar1 = func_0x0c597210(iVar1,0), iVar1 != 0)) {
      func_0x0c597748();
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(param_2 + 0x18) = 0;
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


