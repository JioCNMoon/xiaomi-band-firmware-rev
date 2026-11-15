/* async_apply_pm_operation @ 0xc1390e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int async_apply_pm_operation
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c138780(*_DAT_0c13910c,param_1,param_2,param_1,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  *puVar2 = 0xc;
  return 0;
}

