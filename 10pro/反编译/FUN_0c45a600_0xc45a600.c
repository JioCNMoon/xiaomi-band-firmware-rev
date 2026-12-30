// FUN_0c45a600 @ 0xc45a600  (thumb)

undefined4 FUN_0c45a600(void)

{
  undefined4 in_r3;
  
  if (uRam2011060c < 0x3d) {
    if (iRam201108ec != 0) {
      FUN_0c130d20(3,0x2cb9ac74,0x2cb9886c,0x2cd20628,in_r3);
      aod_alarm_cb(iRam201108ec);
    }
    iRam201108ec = async_complete_screen_state_change(1,0x108);
    if (iRam201108ec != 0) {
      return 1;
    }
    FUN_0c130d20(3,0x2cb9ac90,0x2cb9886c,0x2cd20628,in_r3);
  }
  else {
    FUN_0c130d20(3,0x2cb9ac54,0x2cb9886c,0x2cd20628,in_r3);
  }
  return 0;
}


