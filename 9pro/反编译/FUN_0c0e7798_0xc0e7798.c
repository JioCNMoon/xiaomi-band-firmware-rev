//  @ 0xc0e7798  (thumb)

undefined4 FUN_0c0e7798(void)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_21;
  undefined1 uStack_20;
  
  if (cRam200ba518 == '\0') {
    iVar1 = func_0x0c41d7c0(0x2c7af0fc,auStack_30,0x2c62996e);
    if (iVar1 < 0x11) {
      func_0x0c068350(0x200ba4dc,0x1f,0x2c64bb12,0x2c640ecf);
    }
    else {
      func_0x0c068350(0x200ba4dc,0x1f,0x2c640ee7,0x2c640ecf,uStack_24,uStack_23,uStack_21,uStack_20)
      ;
    }
    func_0x0c06b0e8(6,0x2c640ef3,0x2c640109,0x2c64123e,0x200ba4dc);
    cRam200ba518 = '\x01';
  }
  return 0x200ba4dc;
}


