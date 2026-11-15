//  @ 0xc2c8d00  (thumb)

void FUN_0c2c8d00(void)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78();
  if (iVar1 == 0) {
    func_0x0c42c238();
  }
  else {
    if (cRam200cffbc != '\0') {
      if (iRam200cff18 != 0) {
        func_0x0c070790();
        iRam200cff18 = 0;
      }
      formatPrimitive(0x200cff18);
    }
    if ((iRam200cff18 == 0) || (cRam200ab890 == '\0')) {
      FUN_0c2c81d4();
    }
    else {
      func_0x0c42c238();
    }
    cRam200ab890 = '\0';
    func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcd1a);
  }
  return;
}


