// FUN_0c13c560 @ 0xc13c560  (thumb)

void FUN_0c13c560(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c13be4c(param_1,0x1c0618b5,0x1c0618d5);
  if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c13c57e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x14))(param_1,1);
    return;
  }
  return;
}


