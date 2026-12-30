// FUN_0c002b04 @ 0xc002b04  (thumb)

void FUN_0c002b04(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0029fc();
  iVar1 = *(int *)(iVar1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}


