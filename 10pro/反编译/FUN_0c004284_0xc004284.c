// FUN_0c004284 @ 0xc004284  (thumb)

undefined4 FUN_0c004284(void)

{
  int iVar1;
  
  iVar1 = FUN_0c004250();
  iVar1 = *(int *)(iVar1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfdffffff;
  return 0;
}


