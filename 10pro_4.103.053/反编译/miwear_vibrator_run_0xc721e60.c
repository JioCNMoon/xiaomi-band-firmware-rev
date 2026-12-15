// miwear_vibrator_run @ 0xc721e60  (thumb)

void miwear_vibrator_run(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c72309c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c721e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x48))(param_1);
    return;
  }
  return;
}


