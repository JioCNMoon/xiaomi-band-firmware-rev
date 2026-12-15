// link_update_timeout @ 0xc721498  (thumb)

void link_update_timeout(void)

{
  FUN_0ca4ef40(6,0,0x2cc7fe88,0x2cc7e328,0x2cdd7574);
  if (iRam2010bed8 != 0) {
    func_0x0c596ec8();
    iRam2010bed8 = 0;
  }
  if (cRam2010bed4 == '\0') {
    cRam2010bed4 = '\x01';
    FUN_0c8a9ea4(0x2cc7e328);
  }
  if (iRam2010bee8 != 0) {
    (**(code **)(iRam2010bee8 + 0x18))();
    FUN_0c71e07c(iRam2010bee8);
  }
  uRam2010bee0 = 0;
  if (iRam2010beec != 0) {
    func_0x0c596b38();
    iRam2010beec = 0;
  }
  if (iRam2010bee4 != 0) {
    func_0x0c596b38();
    iRam2010bee4 = 0;
  }
  iRam2010bee8 = 0;
  return;
}


