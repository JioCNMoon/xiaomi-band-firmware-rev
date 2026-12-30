// bchlib_flushsector @ 0xc002b6c  (thumb)

void bchlib_flushsector(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0029fc();
  *(undefined4 *)(*(int *)(iVar1 * 4 + 0x2007fa20) + 0x18) = 2;
  do {
  } while (*(int *)(*(int *)(iVar1 * 4 + 0x2007fa20) + 0xc) << 0x1f < 0);
  return;
}


