// FUN_0cb6b964 @ 0xcb6b964  (thumb)

void FUN_0cb6b964(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2014f51c + 0x14);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if ((int)((uint)*(ushort *)(*(int *)(iVar1 + 4) + 0x50) << 0x17) < 0) break;
    iVar1 = *(int *)(iVar1 + -4);
  }
  FUN_0cb609a0(piRam2014f51c,&UNK_0cb6fe85,&UNK_0cb6fe85,iVar1,1);
  return;
}


