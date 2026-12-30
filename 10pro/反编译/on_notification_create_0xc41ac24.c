// on_notification_create @ 0xc41ac24  (thumb)

void on_notification_create(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)bRam2010e713;
  FUN_0c130d20(4,0x2cb90aec,0x2cb8e884,0x2cd1cb64,uVar1);
  if (bRam2010e713 != 0) {
    bRam2010e713 = 0;
  }
  if (((param_3 != 0) && (cRam2010e711 != '\0')) && (iRam2010e748 != 0)) {
    FUN_0c41aa88();
    cRam2010e711 = '\0';
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8f82c,0x2cb8e884,0x2cd1cb64,uVar1);
  }
  return;
}


