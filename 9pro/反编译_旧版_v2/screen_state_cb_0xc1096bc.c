// screen_state_cb @ 0xc1096bc  (thumb)

undefined4
screen_state_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c10541c(param_1,1,param_3,param_4,param_4);
  iVar1 = draw_status_bar(param_1,1);
  if (iVar1 == 0) {
    FUN_0c106ea8(param_1);
  }
  else {
    FUN_0c0ffdda(param_1,1,0x2c64bbdf);
  }
  return 1;
}


