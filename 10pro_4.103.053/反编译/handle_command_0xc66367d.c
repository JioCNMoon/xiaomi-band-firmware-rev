// handle_command @ 0xc66367d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    return;
  }
  if (((param_3 < 4) && (iVar1 = func_0x0c5f78a4(param_2), iVar1 != 0)) &&
     (*(int *)(param_4 + (param_3 + 10) * 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c595c24)();
    return;
  }
  return;
}


