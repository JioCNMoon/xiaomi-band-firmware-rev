//  @ 0xc27db60  (thumb)

void FUN_0c27db60(void)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (iRam200cdfb8 != 0) {
    func_0x0c1bba44(iRam200cdfb8,1);
    func_0x0c1c2cf2(iRam200cdfb8);
    func_0x0c3c8b5c(iRam200cdfb8,0);
  }
  func_0x0c3b6078(0x2c6be589);
  uStack_28 = uRam2c6bfd10;
  uStack_24 = uRam2c6bfd14;
  uStack_20 = uRam2c6bfd18;
  auStack_1c[0] = 1;
  uStack_14 = 3;
  puStack_18 = (undefined1 *)&uStack_28;
  func_0x0c3b5fbc(0x2c6be589,auStack_1c);
  func_0x0c06b0e8(6,0x2c6be5b7,0x2c6be566,0x2c6bfeda);
  if (iRam200cde08 != 0) {
    func_0x0c1d8698();
    iRam200cde08 = 0;
  }
  uRam200cde14 = 0;
  uRam200cde18 = 0;
  uRam200cde04 = 0;
  uRam200cdfb4 = 0;
  func_0x0c06b0e8(6,0x2c6be5e1,0x2c6be5d5,0x2c6bfeda);
  return;
}


