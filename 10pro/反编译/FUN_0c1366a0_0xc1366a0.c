// FUN_0c1366a0 @ 0xc1366a0  (thumb)

void FUN_0c1366a0(void)

{
  int iVar1;
  
  if (*(int *)(iRam200b24d4 + 8) == 0) {
    return;
  }
  iVar1 = FUN_0c126ba0(*(int *)(iRam200b24d4 + 8) + 0x3ec);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c124180(0x2cb2a6fc,100,0);
  uRam0000000b = 0;
  uRam0000000f = 0;
  FUN_0c1269d8(0x17);
  uRam00000013 = 0;
  return;
}


