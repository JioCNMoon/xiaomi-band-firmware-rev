/* booting_completed_cb @ 0xc139024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int booting_completed_cb
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c137cd0(*_DAT_0c139048,param_4,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  *puVar2 = 0xc;
  return 0;
}

