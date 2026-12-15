// dateWeek @ 0xc737ab1  (thumb)

void dateWeek(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c72ea80();
  if ((iVar1 == 0) || (param_2 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c737aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x2c))(param_2);
  return;
}


