// logLevel @ 0xc654f25  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void logLevel(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (((param_3 == 0) || (*_LAB_0c654f48 == 0)) ||
     (iVar1 = *(int *)(*_LAB_0c654f48 + 4), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c654f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x14))();
  return;
}


