// data_manager_refresh_data @ 0xc98491c  (FUN_0c3a2658)

undefined4 data_manager_refresh_data(void)

{
  int iVar1;
  
  if (cRam2013e93c != '\0') {
    iVar1 = func_0x0c405040(1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2ccaa82c,0x2ccaa634,0x2cdb9a88,iVar1);
      return 0;
    }
    func_0x0c130d20(6,0x2ccaa854,0x2ccaa634,0x2cdb9a88);
    cRam2013e93c = '\0';
    if (cRam2013e93d != '\0') {
      cRam2013e93d = '\0';
      func_0x0c981584(0x13,0x2013e93d,0);
      if (cRam2013e93d == '\0') {
        func_0x0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a88,0x2ccaa878);
      }
      else {
        func_0x0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a88,0x2ccaa878);
      }
    }
    deal_json_parse_watchface_config();
    func_0x0c981584(0x12,0);
  }
  return 1;
}


