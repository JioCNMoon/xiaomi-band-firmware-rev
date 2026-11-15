// backgroundColor @ 0xc230588  (thumb)

void backgroundColor(void)

{
  undefined4 in_r3;
  
  if (iRam200cb944 != 0) {
    func_0x0c1d8698();
    iRam200cb944 = 0;
  }
  if (cRam200cba76 == '\0') {
    func_0x0c06b0e8(6,0x2c6a2054,0x2c6b6236,0x2c6a4787,in_r3);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a2069,0x2c6b6236,0x2c6a4787,in_r3);
    FUN_0c230310(0);
  }
  return;
}


