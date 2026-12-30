// on_receive_WearPacket @ 0xc41b218  (thumb)

void on_receive_WearPacket(void)

{
  FUN_0c130d20(4,0x2cb90d34,0x2cb8e884,0x2cd1cc20,cRam2010e731);
  if (cRam2010e731 != '\0') {
    FUN_0c675220();
    cRam2010e731 = '\0';
  }
  if (iRam2010e708 != 0) {
    func_0x0c4c8c08();
    iRam2010e708 = 0;
  }
  if (iRam2010e6ec != 0) {
    FUN_0c9b39e0(0x2cb905e8);
    FUN_0c9b2e74(iRam2010e6ec,2);
    FUN_0c9b2cbc(iRam2010e6ec,1);
    FUN_0c9b2bfc(iRam2010e6ec);
  }
  if (iRam2010e678 != 0) {
    FUN_0c419aec();
  }
  return;
}


