//  @ 0xc2c1c6c  (thumb)

void FUN_0c2c1c6c(int param_1)

{
  char cVar1;
  
  if (iRam200cfd34 == 0) {
    func_0x0c06b0e8(6,0x2c6d89a4,0x2c6d8999,0x2c6d9b93);
  }
  else if (param_1 == 0) {
    cVar1 = cRam200cfdfc;
    if (cRam200cfdfc == '\0') {
      func_0x0c3ce970();
      cRam200cfdfc = '\x01';
      cRam200cf7e4 = cVar1;
    }
  }
  else {
    cVar1 = cRam200cf7e4;
    if (cRam200cf7e4 == '\0') {
      func_0x0c3ce890();
      cRam200cf7e4 = '\x01';
      cRam200cfdfc = cVar1;
    }
  }
  return;
}


