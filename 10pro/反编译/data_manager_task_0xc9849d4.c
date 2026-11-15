// data_manager_task @ 0xc9849d4  (FUN_0c3a2658)

char data_manager_task(int param_1)

{
  char cVar1;
  
  cVar1 = cRam2013e93c;
  if ((cRam2013e93c != '\0') && ((char)uRam2013e93d == '\0')) {
    uRam2013e93d = 1;
    func_0x0c981584(0x13,0x2013e93d);
    if ((char)uRam2013e93d != '\0') {
      if (param_1 == 0) {
        param_1 = 0x2cb5078c;
      }
      func_0x0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a70,param_1);
      return cVar1;
    }
    if (param_1 == 0) {
      param_1 = 0x2cb5078c;
    }
    func_0x0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a70,param_1);
    return cVar1;
  }
  return cRam2013e93c;
}


