// FUN_0c7fbc80 @ 0xc7fbc80  (thumb)

void FUN_0c7fbc80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam20113eac != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iRam20113eac + 0x2e) = (char)iVar1;
  }
  return;
}


