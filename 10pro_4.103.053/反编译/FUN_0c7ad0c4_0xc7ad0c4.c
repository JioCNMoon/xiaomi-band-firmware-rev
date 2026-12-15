// FUN_0c7ad0c4 @ 0xc7ad0c4  (thumb)

void FUN_0c7ad0c4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    if ((*(int *)(param_1 + 0x40) != 0) && (FUN_0c87ee40(), iVar1 != 0)) {
      func_0x0c5964b8(iVar1,1);
    }
  }
  (*(code *)0x1c029299)(param_1,1);
  return;
}


