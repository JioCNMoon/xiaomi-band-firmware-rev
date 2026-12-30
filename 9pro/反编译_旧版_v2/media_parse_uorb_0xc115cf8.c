// media_parse_uorb @ 0xc115cf8  (thumb)

void media_parse_uorb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  
  if ((cRam200bc878 != '\a') && (param_2 != 0)) {
    on_pause();
    puVar1 = (undefined2 *)app_home_slient_back(param_1 + 0x12U & 0xffff);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x4000;
      puVar1[1] = (short)param_1;
      puVar1[2] = 10;
      func_0x0c4349f0(puVar1 + 9,param_2,param_1,10,param_4);
      func_0x0c44e55c(0,puVar1);
    }
    app_flashlight_show_warning();
  }
  return;
}


