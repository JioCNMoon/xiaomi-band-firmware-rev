// generate_slot_group @ 0xc980ed4  (FUN_0c3a2658)

undefined4 generate_slot_group(undefined4 param_1)

{
  int iVar1;
  
  iRam2013dbe4 = func_0x0c2ef1a8();
  if (iRam2013dbe4 != 0) {
    func_0x0c2ef26c(iRam2013dbe4,param_1);
    func_0x0c2ef3e8(iRam2013dbe4,0x2cdb9504);
    iVar1 = func_0x0c2ef4f4(iRam2013dbe4);
    if ((iVar1 == 4) && (cRam2013dbe8 != '\x04')) {
      func_0x0c130d20(6,0x2cca9b5c,0x2cca9b04,0x2cdb9480);
      uRam2013dbe0 = func_0x0c9e5048(0x2cdc3088,0xca40de5,0);
    }
    cRam2013dbe8 = (char)iVar1;
    return 0;
  }
  func_0x0c130d20(3,0x2cca9b6c,0x2cca9b04,0x2cdb94e8);
  return 0xffffffff;
}


