// system_sensor_wrap_subscribeHumidity @ 0xc4de0d0  (FUN_0c3a2658)

void system_sensor_wrap_subscribeHumidity(void)

{
  func_0x0c130d20(6,0x2cbb9cd4,0x2cb7aa24,0x2cd29f0c);
  if (iRam20114bac == 0) {
    func_0x0c130d20(6,0x2cbb9070,0x2cb7aa24,0x2cd2a354);
    iRam20114bac = func_0x0c9a7244(uRam20114bd4);
    func_0x0c3ff6c0();
    func_0x0c4c9188(iRam20114bac,9,0,0);
    func_0x0c4c83f8(iRam20114bac,0,0);
    func_0x0c4c8960(iRam20114bac,2);
    func_0x0c4c83f0(iRam20114bac,&UNK_0c598129,7,0);
  }
  func_0x0c4c91b0(iRam20114bac,1);
  uRam20114bc8 = 1;
  func_0x0c981584(0xf000b,0);
  return;
}


