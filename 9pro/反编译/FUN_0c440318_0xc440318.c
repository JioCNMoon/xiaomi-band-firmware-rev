// FUN_0c440318 @ 0xc440318  (thumb)

int FUN_0c440318(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 1;
  do {
    if (*(ushort *)(param_1 + iVar1 * 2) < *(ushort *)(param_1 + iVar2 * 2)) {
      iVar1 = iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  return iVar1;
}


