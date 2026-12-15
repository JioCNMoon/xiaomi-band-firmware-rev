// get_battery_present @ 0xc831749  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_battery_present(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (((iVar2 == 0) || (iVar1 = func_0x0c597068(iVar2), iVar1 == 0)) ||
     (iVar1 = func_0x0c596100(iVar2,0,0x6a), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5976e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5976ec)(iVar2,0);
  return;
}


