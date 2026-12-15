// FUN_0c6bf810 @ 0xc6bf810  (thumb)

void FUN_0c6bf810(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam20108e08 != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iRam20108e08 + 0x10) = (char)iVar1;
  }
  return;
}


