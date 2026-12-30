// FUN_0c002a4c @ 0xc002a4c  (thumb)

undefined4 FUN_0c002a4c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0029fc();
  iVar1 = *(int *)(iVar1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x2000000;
  return 0;
}


