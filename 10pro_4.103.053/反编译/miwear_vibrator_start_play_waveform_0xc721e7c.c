// miwear_vibrator_start_play_waveform @ 0xc721e7c  (thumb)

void miwear_vibrator_start_play_waveform(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c72309c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c721e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x44))(param_1);
    return;
  }
  return;
}


