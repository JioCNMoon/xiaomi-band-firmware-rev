// FUN_0ca77d98 @ 0xca77d98  (thumb)

int FUN_0ca77d98(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2ce34da4;
  if (iRam2ce34da4 != 0) {
    iVar2 = 0x2ce34da0;
    do {
      if (((**(byte **)(iVar1 + 0x18) == param_1) && (*(int *)(iVar1 + 4) == param_2)) &&
         (*(byte *)(iVar1 + 1) == param_3)) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
      iVar2 = iVar2 + 8;
    } while (iVar1 != 0);
  }
  return iVar1;
}


