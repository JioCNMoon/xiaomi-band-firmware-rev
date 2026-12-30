// FUN_0c64aa3c @ 0xc64aa3c  (thumb)

undefined4 FUN_0c64aa3c(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (iRam200df400 == 0x200df3fc) {
    return 0;
  }
  iVar1 = 0;
  iVar2 = iRam200df400;
  do {
    if (*(ushort *)(iVar2 + 0x54) == param_1) {
      iVar1 = iVar2;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != 0x200df3fc);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x5b) = 1;
    return 1;
  }
  return 0;
}


