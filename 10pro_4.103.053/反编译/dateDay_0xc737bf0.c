// dateDay @ 0xc737bf0  (thumb)

void dateDay(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c72ea80();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c737c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x30))(param_2);
      return;
    }
    FUN_0c737b10();
                    /* WARNING: Could not recover jumptable at 0x0c737c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x30))(param_2);
    return;
  }
  return;
}


