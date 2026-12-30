// watchface_widget_refresh_rainbow @ 0xc005964  (FUN_0c3a2658)

void watchface_widget_refresh_rainbow
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xb28) = 0xc47a0000;
  *(undefined4 *)(param_1 + 0xb2c) = 0xc47a0000;
  *(undefined4 *)(param_1 + 0xb30) = 0xc47a0000;
  *(undefined2 *)(param_1 + 0xb34) = 0;
  *(undefined1 *)(param_1 + 0xb36) = 0;
  *(undefined4 *)(param_1 + 0xcfa) = 0;
  *(undefined2 *)(param_1 + 0xcfe) = 0;
  func_0x0c002550(param_1 + 0xb38,0,0x1c2,0xc47a0000,param_4);
  *(undefined1 *)(param_1 + 0xd00) = 0;
  *(undefined4 *)(param_1 + 0xd04) = 0;
  return;
}


