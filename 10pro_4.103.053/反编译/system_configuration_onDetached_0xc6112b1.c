// system_configuration_onDetached @ 0xc6112b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_configuration_onDetached(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596b58();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c596428(param_2);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(bool *)(*(int *)(param_1 + 0xc) + 0x1a) = 1 < iVar2;
  }
  if (iVar2 < 2) {
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5964bc)(iVar1,1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)();
  return;
}


