// update_app @ 0xc6eed40  (thumb)

void update_app(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c6ee788();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6eed66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x5c))(iVar1,param_2,param_3,param_4);
    return;
  }
  return;
}


