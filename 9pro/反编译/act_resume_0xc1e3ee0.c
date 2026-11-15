// act_resume @ 0xc1e3ee0  (thumb)

void act_resume(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_2 + 0x3c) = param_4;
  *(undefined4 *)(param_2 + 0x44) = 1;
  *(byte *)(param_2 + 0x54) = *(byte *)(param_2 + 0x54) & 0xfc | 3;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) & 0xf1;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined2 *)(param_2 + 0x40) = 0;
  uVar1 = FUN_0c1debbc(param_2);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  func_0x0c1b913a(uVar1,0x2064);
  vibrate_custom_timer_cb(*(undefined4 *)(param_2 + 0x24),0x2c62996e);
  func_0x0c1c1158(*(undefined4 *)(param_2 + 0x24),&UNK_0c263f61,0,0);
  func_0x0c1bba44(param_2,0x400);
  save_app_icon_file_bin(param_2,0);
  FUN_0c1df100(param_2);
  return;
}


