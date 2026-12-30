// FUN_0c64ac38 @ 0xc64ac38  (thumb)

int FUN_0c64ac38(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam200df400 == 0x200df3fc) {
    return 0;
  }
  iVar2 = 0;
  iVar3 = iRam200df400;
  do {
    iVar1 = iVar2 << 7;
    while (iVar3 != 0) {
      iVar2 = iVar2 + 1;
      func_0x0c4c8db0(param_1 + iVar1,iVar3,0x80);
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0x200df3fc) {
        return iVar2;
      }
      iVar1 = iVar2 * 0x80;
    }
    iVar3 = iRam00000004;
  } while (iRam00000004 != 0x200df3fc);
  return iVar2;
}


