// FUN_0c09e170 @ 0xc09e170  (thumb)

void FUN_0c09e170(void)

{
  undefined4 uVar1;
  undefined1 auStack_44 [52];
  
  if (cRam200b8d18 == '\0') {
    func_0x0c457808();
  }
  else if (cRam200b8d26 == '\x1e') {
    cRam200b8d18 = '\0';
    func_0x0c457808();
    func_0x0c2fdba4(uRam200b8cc0);
    func_0x0c068350(auStack_44,0x32,0x2c626598,iRam200b8d20);
    uVar1 = func_0x0c434888(auStack_44);
    FUN_0c09e138(auStack_44,uVar1);
    uVar1 = func_0x0c434888(0x2c6448ab);
    FUN_0c09e138(0x2c6448ab,uVar1);
    if (pcRam200b8d40 != (code *)0x0) {
      (*pcRam200b8d40)(uRam200b8d25,uRam200b8d24,1);
    }
    iRam200b8d1c = 0;
    iRam200b8d20 = 0;
    cRam200b8d26 = '\0';
    if (iRam200b8d48 != 0) {
      func_0x0c070790();
      iRam200b8d48 = 0;
    }
  }
  else {
    iRam200b8d20 = iRam200b8d20 - iRam200b8d1c;
    cRam200b8d26 = cRam200b8d26 + '\x01';
    iRam200b8d1c = 0;
    func_0x0c06b0e8(6,0x2c6265c0);
    uVar1 = func_0x0c434888(0x2c62660f);
    FUN_0c09e138(0x2c62660f,uVar1);
  }
  return;
}


