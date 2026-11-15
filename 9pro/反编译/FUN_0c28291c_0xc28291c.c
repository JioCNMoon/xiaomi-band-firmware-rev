//  @ 0xc28291c  (thumb)

void FUN_0c28291c(void)

{
  undefined4 in_r3;
  
  if (iRam200cdcc4 != 0) {
    func_0x0c1d8698();
    iRam200cdcc4 = 0;
  }
  if (cRam200cde9c == '\0') {
    func_0x0c06b0e8(6,0x2c6a2054,0x2c6bf787,0x2c6c37ca,in_r3);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a2069,0x2c6bf787,0x2c6c37ca,in_r3);
    __lookupSetter__(0);
  }
  return;
}


