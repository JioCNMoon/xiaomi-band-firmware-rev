// btn_open @ 0xc002a30  (thumb)

undefined4 btn_open(void)

{
  int iVar1;
  
  iVar1 = func_0x0c0029fc();
  iVar1 = *(int *)(iVar1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfdffffff;
  return 0;
}


