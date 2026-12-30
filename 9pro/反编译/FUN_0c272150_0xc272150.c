// FUN_0c272150 @ 0xc272150  (thumb)

void FUN_0c272150(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c68f4b5,0x2c63f68f,0x2c6bc4bb,param_4);
  }
  else {
    btdrv_reg_op_play_trig_mode_set();
    iRam200ba29c = param_2;
  }
  return;
}


