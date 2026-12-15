// FUN_0c1579f0 @ 0xc1579f0  (thumb)

void FUN_0c1579f0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x20101308;
  do {
    while( true ) {
      iVar1 = iVar2 + 0x16c;
      if (*(int *)(iVar2 + 0x16c) != 0) break;
      iVar2 = iVar2 + 0x1c;
      FUN_0c17a1f8(iVar1,0,0x1c);
      if (iVar2 == 0x20101378) {
        return;
      }
    }
    FUN_0c17a334(*(int *)(iVar2 + 0x16c));
    iVar1 = iVar2 + 0x16c;
    iVar2 = iVar2 + 0x1c;
    FUN_0c17a1f8(iVar1,0,0x1c);
  } while (iVar2 != 0x20101378);
  return;
}


