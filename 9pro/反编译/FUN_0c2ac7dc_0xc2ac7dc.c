// FUN_0c2ac7dc @ 0xc2ac7dc  (thumb)

int FUN_0c2ac7dc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = iRam200cf5c4;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return iVar1;
    }
    iVar1 = iVar2 * 0x1c + iRam200cf5c8;
  } while ((iVar1 == 0) || (*(uint *)(iVar1 + 4) < 0x2a30));
  return iVar1;
}


