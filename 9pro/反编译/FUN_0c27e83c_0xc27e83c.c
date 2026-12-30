// FUN_0c27e83c @ 0xc27e83c  (thumb)

void FUN_0c27e83c(int param_1)

{
  FUN_0c06b0e8(6,0x2c6be875,0x2c6be865,0x2c6c0137,param_1);
  if (param_1 - 0xbU < 10) {
    cRam200cdeac = '\x01';
  }
  else if (param_1 - 6U < 5) {
    cRam200cdeac = '\x02';
  }
  else {
    cRam200cdeac = (param_1 - 1U < 5) << 2;
  }
  return;
}


