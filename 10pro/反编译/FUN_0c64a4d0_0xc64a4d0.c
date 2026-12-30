// FUN_0c64a4d0 @ 0xc64a4d0  (thumb)

int FUN_0c64a4d0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (iRam200df400 != 0x200df3fc) {
    iVar1 = 0;
    iVar2 = iRam200df400;
    do {
      if (*(ushort *)(iVar2 + 0x54) == param_1) {
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x6c);
    }
    return iVar1;
  }
  return 0;
}


