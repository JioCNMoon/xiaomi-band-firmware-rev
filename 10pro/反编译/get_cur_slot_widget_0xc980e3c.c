// get_cur_slot_widget @ 0xc980e3c  (FUN_0c3a2658)

void get_cur_slot_widget(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  func_0x0c130d20(6,0x2cca9b44,0x2cca9b04,0x2cdb94ac,param_2);
  if (param_2 == 4) {
    if (cRam2013dbe8 != '\x04') {
      func_0x0c130d20(6,0x2cca9b5c,0x2cca9b04,0x2cdb9480,iVar1);
      iRam2013dbe0 = func_0x0c9e5048(0x2cdc3088,0xca40de5,0);
      cRam2013dbe8 = (char)param_2;
      return;
    }
  }
  else if ((param_2 == 0) && (cRam2013dbe8 != '\0')) {
    func_0x0c130d20(6,0x2cca9b5c,0x2cca9b04,0x2cdb9494,iVar1);
    if (iRam2013dbe0 != 0) {
      func_0x0c9e5108();
      iRam2013dbe0 = 0;
    }
  }
  cRam2013dbe8 = (char)param_2;
  return;
}


