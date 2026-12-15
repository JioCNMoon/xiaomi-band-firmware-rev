// uncheckedTrackColor @ 0xc66a214  (thumb)

void uncheckedTrackColor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam20107028 != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iRam20107028 + 0x32) = (char)iVar1;
  }
  return;
}


