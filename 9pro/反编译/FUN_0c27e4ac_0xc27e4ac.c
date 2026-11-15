//  @ 0xc27e4ac  (thumb)

char FUN_0c27e4ac(char *param_1)

{
  char cVar1;
  
  if (((*param_1 == '\0') &&
      (func_0x0c06b0e8(6,0x2c6be6f7,0x2c6be6e3,0x2c6c0453), cVar1 = cRam200cdee4, iRam200cde04 != 0)
      ) && (iRam200cdfb4 == 0)) {
    if ((cRam200cdee4 != '\0') && (cRam200cdee5 == '\0')) {
      if (iRam200cde18 == 0) {
        iRam200cdfb4 = 1;
        FUN_0c27e294();
      }
      func_0x0c06b0e8(6,0x2c6be6c9,0x2c6be5d5,0x2c6c0453,iRam200cdfb4);
      return cVar1;
    }
    if (iRam200cde18 == 0) {
      iRam200cdfb4 = 1;
      FUN_0c27e38c();
    }
    func_0x0c06b0e8(6,0x2c6be6c9,0x2c6be5d5,0x2c6c0453,iRam200cdfb4);
    return '\x01';
  }
  return '\0';
}


