// FUN_0c81e284 @ 0xc81e284  (thumb)

void FUN_0c81e284(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iVar2 + 0x18) = (char)iVar1;
  }
  return;
}


