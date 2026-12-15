// miwear_vibrator_start_play @ 0xc721e98  (thumb)

void miwear_vibrator_start_play(void)

{
  int iVar1;
  
  iVar1 = FUN_0c72309c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c721eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x40))();
    return;
  }
  return;
}


