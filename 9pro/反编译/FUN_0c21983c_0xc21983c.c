//  @ 0xc21983c  (thumb)

void FUN_0c21983c(int param_1)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c1c1260();
    func_0x0c1b9fb8();
    if (iRam200cad6c != 0) {
      func_0x0c06b0e8(6,0x2c69a5e7,0x2c6c9139,0x2c69c05a);
      func_0x0c1d8698(iRam200cad6c);
      iRam200cad6c = 0;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x100002;
    func_0x0c3ca7b4(auStack_3c);
  }
  return;
}


