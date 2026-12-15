// FUN_0c88ca48 @ 0xc88ca48  (thumb)

void FUN_0c88ca48(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x80) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  param_2 = param_2 + 0x50;
  while (iVar1 = func_0x0c5967e8(param_2), iVar1 == 0) {
    iVar1 = func_0x0c597308(param_2);
    func_0x0c597188(param_2,iVar1);
    FUN_0c88ebc8(*(undefined4 *)(iVar1 + 4));
    func_0x0c596b38(iVar1);
  }
  return;
}


