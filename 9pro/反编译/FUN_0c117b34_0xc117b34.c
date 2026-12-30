// FUN_0c117b34 @ 0xc117b34  (thumb)

void FUN_0c117b34(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (cRam200bc878 == '\x01') {
      if (param_2 == 0) {
        FUN_0c10e5b0();
        FUN_0c44e55c(0x100,0);
        app_flashlight_show_warning();
      }
      else {
        FUN_0c115c68();
      }
    }
  }
  else if (param_1 - 1U < 6) {
    lb_app_name();
  }
  return;
}


