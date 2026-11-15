// netprocfs_open @ 0xc004284  (FUN_0c3a2658)

undefined4 netprocfs_open(void)

{
  int iVar1;
  
  iVar1 = func_0x0c004250();
  iVar1 = *(int *)(iVar1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfdffffff;
  return 0;
}


