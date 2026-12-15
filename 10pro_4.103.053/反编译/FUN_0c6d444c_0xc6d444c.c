// FUN_0c6d444c @ 0xc6d444c  (thumb)

void FUN_0c6d444c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c596428(param_2);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(char *)(iVar1 + 0xac) != '\0') {
      func_0x0c5966b0(*(undefined4 *)(iVar1 + 0x14),0xc6d3e45,param_3,*(char *)(iVar1 + 0xac),
                      param_4);
      *(undefined1 *)(iVar1 + 0xac) = 0;
      return;
    }
  }
  return;
}


