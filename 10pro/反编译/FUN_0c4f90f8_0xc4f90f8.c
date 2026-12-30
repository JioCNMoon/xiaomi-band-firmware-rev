// FUN_0c4f90f8 @ 0xc4f90f8  (thumb)

void FUN_0c4f90f8(int param_1)

{
  iRam201170f4 = param_1;
  if (param_1 == 6) {
    if (cRam20117104 != '\x01') {
      FUN_0c4f8f84();
      if (iRam20117100 == 0) {
        FUN_0c4f5ec8(0x2cbbe938,0x2cc03adc,&UNK_0c5b8ff5);
      }
      else {
        hal_gpio_pin_get_out_val(iRam20117100,0x2cbbe938);
      }
      cRam20117104 = '\x01';
    }
  }
  else if (param_1 == 7) {
    if (cRam20117104 != '\x01') {
      FUN_0c4f8f84();
      if (iRam20117100 == 0) {
        FUN_0c4f5ec8(0x2cbbe938,0x2cc03adc,&UNK_0c5b8ff5);
      }
      else {
        hal_gpio_pin_get_out_val(iRam20117100,0x2cbbe938);
      }
      cRam20117104 = '\x01';
    }
  }
  else if (param_1 == 5) {
    CURLOPT_USERPWD(0x15);
  }
  return;
}


