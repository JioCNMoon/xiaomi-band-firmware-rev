//  @ 0xc29eaec  (thumb)

void FUN_0c29eaec(void)

{
  undefined4 uStack_c;
  
  func_0x0c06b0e8(6,0x2c6cd1a0,0x2c6923b3,0x2c6cf672);
  FUN_0c29eaa0();
  if (iRam200ceef0 == 0) {
    func_0x0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6cf2c2);
  }
  else if (cRam200cef07 != '\0') {
    cRam200cef07 = '\0';
    uStack_c = 3;
    func_0x0c1f15e4(iRam200ceef0,&uStack_c,1);
  }
  return;
}


