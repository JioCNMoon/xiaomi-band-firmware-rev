// FUN_0c3c66f8 @ 0xc3c66f8  (thumb)

int FUN_0c3c66f8(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200d110c;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = *piVar2;
    if (iVar1 == 0) break;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    piVar2 = *(int **)((int)piVar2 + iRam200d1104);
  }
  return 0;
}


