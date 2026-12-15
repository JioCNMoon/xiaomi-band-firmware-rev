// miwear_vibrator_start_play @ 0xc721e99  (thumb)

void miwear_vibrator_start_play(void)

{
  int iVar1;
  
  iVar1 = func_0x0c72309c();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c721eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x40))();
  return;
}


