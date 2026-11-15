//  @ 0xc10a7a0  (thumb)

undefined4 FUN_0c10a7a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  
  func_0x0c44e9c0();
  FUN_0c109120(param_1,0,0x1b);
  FUN_0c1009cc(param_1,0x2c64ca8c,0);
  uVar1 = calendar_destroy(param_1,extraout_r1,0x54442d18,0x400921fb,param_4);
  control_btn_click_handler(uVar1,0xfffffffe,0x2c65c8b5);
  uVar1 = calendar_destroy(param_1,extraout_r1_00,0,0x7ff00000);
  control_btn_click_handler(uVar1,0xfffffffe,0x2c64c1a0);
  uVar1 = FUN_0c107540(param_1,extraout_r1_01,0xffffffff,0x7fffffff);
  control_btn_click_handler(uVar1,0xfffffffe,0x2c64c1a5);
  uVar1 = FUN_0c107540(param_1,extraout_r1_02,0,0x80000000);
  control_btn_click_handler(uVar1,0xfffffffe,0x2c64c1b0);
  uVar1 = pause_btn_click_handler(param_1,0x20,0);
  control_btn_click_handler(param_1,uVar1);
  FUN_0c0ffd16(param_1,0xfffffffd);
  FUN_0c1009cc(param_1,0x2c64cca0,1);
  return 1;
}


