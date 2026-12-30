// FUN_0c48b480 @ 0xc48b480  (thumb)

void FUN_0c48b480(void)

{
  char cVar1;
  
  if (((iRam20111bf0 != 0) && (iRam20111be4 != 0)) && (iRam20111bec != 0)) {
    cVar1 = cRam20111bdc + -1;
    switch(cRam20111bdc) {
    case '\x01':
      uRam20111bcd = 0;
      func_0x0c4c8960(iRam20111be4,1);
      FUN_0c48b360();
      func_0x0c4c8c08(iRam20111bd8);
      iRam20111bd8 = 0;
      return;
    case '\x02':
      func_0x0c4c7fa0(iRam20111be4,0x2cba898c);
      cRam20111bdc = cRam20111bdc + -1;
      break;
    case '\x03':
      func_0x0c4c7fa0(iRam20111be4,0x2cba8960);
      cRam20111bdc = cRam20111bdc + -1;
      break;
    case '\x04':
      func_0x0c4c7fa0(iRam20111be4,0x2cba8934);
      cRam20111bdc = cRam20111bdc + -1;
      break;
    case '\x05':
      func_0x0c4c7fa0(iRam20111be4,0x2cba8908);
      cVar1 = cRam20111bdc + -1;
    default:
      cRam20111bdc = cVar1;
    }
    return;
  }
  if (iRam20111bd8 != 0) {
    func_0x0c4c8c08();
  }
  iRam20111bd8 = 0;
  return;
}


