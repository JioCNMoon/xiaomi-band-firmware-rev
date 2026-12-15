// FUN_0c99fa5c @ 0xc99fa5c  (thumb)

int FUN_0c99fa5c(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (cRam2011e7d0 == '\0') {
    iVar2 = 0;
  }
  else {
    if (cRam2011e7e4 != '\0') {
      return 0xffff;
    }
    iVar2 = 1;
  }
  iVar1 = iVar2 * 0x14;
  *(undefined4 *)(iVar1 + 0x2011e7dc) = param_1;
  *(undefined1 *)(iVar1 + 0x2011e7da) = param_2;
  *(undefined4 *)(iVar1 + 0x2011e7d4) = param_3;
  *(undefined1 *)(iVar1 + 0x2011e7d0) = 1;
  *(undefined2 *)(iVar1 + 0x2011e7d8) = 0x10;
  return iVar2;
}


