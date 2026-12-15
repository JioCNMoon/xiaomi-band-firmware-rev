// FUN_0c7c130c @ 0xc7c130c  (thumb)

void FUN_0c7c130c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam201120cc != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iRam201120cc + 0x92) = (char)iVar1;
  }
  return;
}


