// stop_button_cb @ 0xc1097fc  (thumb)

void stop_button_cb(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_0c1097dc(param_1,0x2c64c0d7,param_2[5],0x76c);
  FUN_0c1097dc(param_1,0x2c79cfdf,param_2[4],1);
  FUN_0c1097dc(param_1,0x2c6af31f,param_2[3],0);
  FUN_0c1097dc(param_1,0x2c6a2e48,param_2[2],0);
  FUN_0c1097dc(param_1,0x2c684922,param_2[1],0);
  FUN_0c1097dc(param_1,0x2c64c0dc,*param_2,0);
  FUN_0c1097dc(param_1,0x2c64c0e0,param_2[7],1);
  FUN_0c1097dc(param_1,0x2c64c0e5,param_2[6],1);
  if (-1 < (int)param_2[8]) {
    uVar1 = on_signal(param_1);
    control_btn_click_handler(uVar1,0xfffffffe,0x2c64c0ea);
  }
  return;
}


