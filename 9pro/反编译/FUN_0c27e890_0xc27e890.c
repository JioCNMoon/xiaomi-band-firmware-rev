// FUN_0c27e890 @ 0xc27e890  (thumb)

bool FUN_0c27e890(int param_1)

{
  bool bVar1;
  
  FUN_0c06b0e8(6,0x2c6be890,0x2c6be865,0x2c6c01a7,param_1,cRam200cdeac);
  if (param_1 - 0xbU < 10) {
    bVar1 = cRam200cdeac == '\x01';
  }
  else if (param_1 - 6U < 5) {
    bVar1 = cRam200cdeac == '\x02';
  }
  else {
    if (4 < param_1 - 1U) {
      return true;
    }
    bVar1 = cRam200cdeac == '\x04';
  }
  return bVar1;
}


