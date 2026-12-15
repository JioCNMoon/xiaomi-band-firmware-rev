// FUN_0c88facc @ 0xc88facc  (thumb)

void FUN_0c88facc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    func_0x0c595e08();
    FUN_0c88ebc8(*(undefined4 *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar1 = FUN_0c88eb6c(param_2,0xf);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 != 0) {
    (*(code *)0x1c0737f9)(param_1,iVar1);
    return;
  }
  return;
}


