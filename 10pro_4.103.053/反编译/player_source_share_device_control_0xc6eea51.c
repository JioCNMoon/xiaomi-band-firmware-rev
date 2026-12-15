// player_source_share_device_control @ 0xc6eea51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void player_source_share_device_control
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  uVar1 = func_0x0c6ee788();
  func_0x0c6ee7b4(uVar1,param_1);
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x2c,extraout_r1,extraout_r2,param_4);
  return;
}


