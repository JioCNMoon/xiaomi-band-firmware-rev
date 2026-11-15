/* screen_init @ 0xc1390bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int screen_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c138554(*_DAT_0c1390e0,param_4,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  *puVar2 = 0xc;
  return 0;
}

