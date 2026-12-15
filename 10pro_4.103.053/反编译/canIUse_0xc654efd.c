// canIUse @ 0xc654efd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void canIUse(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (((param_3 == 0) || (*_LAB_0c654f20 == 0)) ||
     (iVar1 = *(int *)(*_LAB_0c654f20 + 4), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c654f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))();
  return;
}


