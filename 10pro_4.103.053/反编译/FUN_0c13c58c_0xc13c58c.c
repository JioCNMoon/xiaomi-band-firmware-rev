// FUN_0c13c58c @ 0xc13c58c  (thumb)

void FUN_0c13c58c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c13be4c(param_1,0x1c0618c5,0x1c0618e9);
  if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c13c5aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x14))(param_1,0);
    return;
  }
  return;
}


