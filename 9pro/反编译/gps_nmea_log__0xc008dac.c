// gps_nmea_log_ @ 0xc008dac  (thumb)

void gps_nmea_log_(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  w11xx_i2c_write_bits();
  FUN_0c006504(0x3022,0x7ffe);
  if (cRam20082c8c != '\0') {
    uStack_10 = 0x1f0c0000;
    uStack_c = 7;
    FUN_0c008bd0(&uStack_10);
  }
  return;
}


