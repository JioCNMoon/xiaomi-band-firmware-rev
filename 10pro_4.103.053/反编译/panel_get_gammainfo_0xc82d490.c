// panel_get_gammainfo @ 0xc82d490  (thumb)

void panel_get_gammainfo(void)

{
  int iVar1;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 == 2) {
    if (iRam201157a0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82d4b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,uRam20115834,1);
      return;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccb2568,0x2ccb1358,0x2cded1d0);
  }
  return;
}


