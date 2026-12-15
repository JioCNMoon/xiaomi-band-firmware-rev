// FUN_0ca77d6c @ 0xca77d6c  (thumb)

int FUN_0ca77d6c(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2ce34da4;
  if (iRam2ce34da4 != 0) {
    iVar2 = 0x2ce34da8;
    do {
      if (*(byte *)(iVar2 + -8) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar2 + 4);
      iVar2 = iVar2 + 8;
    } while (iVar1 != 0);
  }
  return iVar1;
}


