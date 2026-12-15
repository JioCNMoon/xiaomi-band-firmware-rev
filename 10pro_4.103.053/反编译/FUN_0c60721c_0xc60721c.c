// FUN_0c60721c @ 0xc60721c  (thumb)

void FUN_0c60721c(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc478d8,0x2cc454b0,0x2cdc5a0c);
  if (param_2 != 0) {
    iVar1 = func_0x0c597210(param_2,1);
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


