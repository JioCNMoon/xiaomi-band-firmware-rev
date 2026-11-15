//  @ 0xc2180b8  (thumb)

int FUN_0c2180b8(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200cac90;
  if (iRam200cac90 != 0) {
    do {
      if (*(byte *)(iVar1 + 0xc) == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x38;
    } while (iVar1 != iRam200cac90 + 0x1c0);
    func_0x0c06b0e8(3,0x2c699ca0,0x2c698af6,0x2c69b89b);
    iVar1 = 0;
  }
  return iVar1;
}


