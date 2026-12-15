// FUN_0cb0e43c @ 0xcb0e43c  (thumb)

int FUN_0cb0e43c(void)

{
  int iVar1;
  
  iVar1 = DoneHandle(1,0x1e8);
  FUN_0c561498(iVar1,0,0x1e8);
  FUN_0c561498(iVar1 + 0x20,0,0x80);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1e0) = 0;
    *(undefined1 *)(iVar1 + 0x1e4) = 0;
    FUN_0c561498(iVar1,0,0x20);
    FUN_0c561498(iVar1 + 0xe0,0,0xc0);
    FUN_0c561498(iVar1 + 0x1a0,0,0x40);
    FUN_0c561498(iVar1 + 0xa0,0,0x40);
    return iVar1;
  }
  FUN_0c561638(4,0x2cd115e0,0x2cd115c4,(int)cRam2ce47c6c,0x2cd115e0);
  return 0;
}


