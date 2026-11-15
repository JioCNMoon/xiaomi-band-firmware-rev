/* EJ @ 0xc03faac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EJ(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = _DAT_0c03fabc;
  *(undefined4 *)(_DAT_0c03fabc + 0x744) = param_1;
  *(undefined4 *)(iVar1 + 0x748) = param_1;
  *(undefined4 *)(iVar1 + 0x740) = param_3;
  return;
}

