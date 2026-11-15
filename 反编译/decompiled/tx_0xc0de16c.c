/* tx @ 0xc0de16c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tx(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = _DAT_0c0de180 + param_1 * 0x10;
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined1 *)(iVar1 + 0xc) = param_3;
  return;
}

