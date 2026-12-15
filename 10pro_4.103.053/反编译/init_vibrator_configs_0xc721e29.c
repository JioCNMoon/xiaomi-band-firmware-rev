// init_vibrator_configs @ 0xc721e29  (thumb)

void init_vibrator_configs(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c72309c();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c721e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x50))(param_1);
  return;
}


