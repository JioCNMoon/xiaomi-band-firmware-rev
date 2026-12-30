// FUN_0c0042ec @ 0xc0042ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c002c3a) */

void FUN_0c0042ec(int param_1)

{
  int iVar1;
  
  bchlib_flushsector();
  FUN_0c002a8c(param_1,0xb7,0);
  FUN_0c002b04(param_1);
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 8;
  return;
}


