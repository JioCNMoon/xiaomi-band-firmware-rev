// FUN_0c717e94 @ 0xc717e94  (thumb)

int FUN_0c717e94(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200e16e0;
  if (iRam200e16e0 != 0x200e16dc) {
    do {
      if (*(ushort *)(iVar1 + 0xe) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200e16dc);
  }
  return 0;
}


