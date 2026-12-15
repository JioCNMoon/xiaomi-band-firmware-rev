// uncheckedThumbColor @ 0xc66a238  (thumb)

void uncheckedThumbColor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam20107028 != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iRam20107028 + 0x31) = (char)iVar1;
  }
  return;
}


