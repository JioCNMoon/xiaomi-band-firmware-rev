// FUN_0c9dec80 @ 0xc9dec80  (thumb)

void FUN_0c9dec80(int param_1,int param_2)

{
  func_0x0cbbaf48(0x30);
  func_0x0cbbb050(0x60);
  func_0x0cbbb370();
  uRam402001a8 = 1;
  if (param_2 == 3) {
    uRam402001f8 = 0xb;
  }
  else if (param_2 == 2) {
    uRam402001f8 = 7;
  }
  else {
    uRam402001f8 = 0x43;
  }
  if (param_1 == 2) {
    uRam40200180 = 0x2000f89;
  }
  else {
    uRam40200180 = 0x2001789;
  }
  uRam402002a8 = 0x9f01;
  if (param_2 - 2U < 2) {
    uRam4020022c = 0x6002c00;
  }
  else {
    if (param_1 == 2) {
      uRam4020022c = 0x80000000;
    }
    else if (param_1 == 1) {
      uRam4020022c = 0x20000000;
    }
    else {
      uRam4020022c = 0x10000000;
    }
    uRam4020022c = uRam4020022c | 0x6002c00;
  }
  uRam40200194 = 0x81;
  if (param_1 == 2) {
    uRam40200188 = 0x2501;
    uRam40200264 = 1;
  }
  else if (param_1 == 1) {
    uRam40200188 = 0x2401;
    uRam40200264 = 0x201;
  }
  else {
    uRam40200188 = 0x2301;
    uRam40200264 = 0x401;
  }
  uRam20128461 = (char)param_1;
  return;
}


