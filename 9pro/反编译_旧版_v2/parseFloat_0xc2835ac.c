// parseFloat @ 0xc2835ac  (thumb)

void parseFloat(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c06b0e8(6,0x2c6c12c7,0x2c6c1225,0x2c6c3c53);
  if (cRam200ce158 == '\x01') {
    if (cRam200ce7f8 == '\x02') {
      func_0x0c46d620(0);
      func_0x0c06b0e8(6,0x2c6c12ea,0x2c6c1225,0x2c6c3c53);
    }
    if (iRam200ce7f4 == -1) {
      uStack_18 = 0;
      uStack_1c = 0xc;
      uStack_14 = 1;
      iRam200ce7f4 = func_0x0c3ddc68(&uStack_1c);
    }
  }
  cRam200ce158 = 1;
  return;
}


