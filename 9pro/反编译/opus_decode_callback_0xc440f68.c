// opus_decode_callback @ 0xc440f68  (thumb)

int opus_decode_callback(int param_1)

{
  if (param_1 < 7) {
    if (param_1 != 0) {
      switch(param_1) {
      case 2:
        param_1 = 0x1c;
        break;
      case 3:
        param_1 = 0x14;
        break;
      case 4:
      case 5:
      case 6:
        param_1 = 0x15c;
        break;
      default:
        param_1 = 0x318;
      }
    }
  }
  else if (param_1 == 0x51) {
    param_1 = 0x618;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


