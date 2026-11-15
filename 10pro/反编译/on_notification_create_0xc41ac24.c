// on_notification_create @ 0xc41ac24  (FUN_0c3a2658)

void on_notification_create(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)bRam2010e713;
  func_0x0c130d20(4,0x2cb90aec,0x2cb8e884,0x2cd1cb64,uVar1);
  if (bRam2010e713 != 0) {
    bRam2010e713 = 0;
  }
  if (((param_3 != 0) && (cRam2010e711 != '\0')) && (iRam2010e748 != 0)) {
    change_status_btn_cb();
    cRam2010e711 = '\0';
  }
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb8f82c,0x2cb8e884,0x2cd1cb64,uVar1);
  }
  return;
}


