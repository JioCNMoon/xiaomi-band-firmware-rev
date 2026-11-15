//  @ 0xc26b09c  (thumb)

void FUN_0c26b09c(void)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (cRam200cd950 == '\0') {
    func_0x0c06b0e8(6,0x2c69ef6b,0x2c6923b3,0x2c6b8bb6);
    if (cRam200cb404 != '\0') {
      cRam200cb404 = cRam200cb404 + -1;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x150002;
    func_0x0c3cd6a8(auStack_3c);
    if (puRam200cb400 != (undefined1 *)0x0) {
      *puRam200cb400 = 0;
    }
    if (iRam200cb4e0 != 0) {
      func_0x0c1d8498();
      puRam200cb400 = (undefined1 *)0x0;
      iRam200cb4e0 = 0;
    }
    func_0x0c225624();
    uRam200cb418 = 0;
  }
  else {
    func_0x0c06b0e8(3,0x2c6b77ea,0x2c6bf31a,0x2c6b92f5);
  }
  return;
}


