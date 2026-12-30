// FUN_0c53c1d0 @ 0xc53c1d0  (thumb)

void FUN_0c53c1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam20119b58 != 0) {
    FUN_0c53b648(iRam20119b58,uRam20119b28,param_3,0x20119b28,param_4);
    if (((*(char *)(iRam20119b58 + 0xc) == '\x06') || (*(char *)(iRam20119b58 + 0xc) == '\x01')) &&
       (*(int *)(iRam20119b58 + 4) != 0)) {
      FUN_0c531b54();
      return;
    }
  }
  return;
}


