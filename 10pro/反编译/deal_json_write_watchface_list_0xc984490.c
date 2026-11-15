// deal_json_write_watchface_list @ 0xc984490  (FUN_0c3a2658)

void deal_json_write_watchface_list(void)

{
  int iVar1;
  
  if ((((cRam2013e93c != '\0') && (iVar1 = func_0x0c981288(), iVar1 != 2)) && (cRam2013e93c != '\0')
      ) && ((char)uRam2013e93d == '\0')) {
    uRam2013e93d = 1;
    func_0x0c981584(0x13,0x2013e93d);
    if ((char)uRam2013e93d == '\0') {
      func_0x0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a70,0x2cbaad64);
    }
    else {
      func_0x0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a70,0x2cbaad64);
    }
  }
  return;
}


