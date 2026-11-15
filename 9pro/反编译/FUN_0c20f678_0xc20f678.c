//  @ 0xc20f678  (thumb)

void FUN_0c20f678(undefined4 param_1)

{
  func_0x0c1ba638();
  if (cRam200cab6f == '\0') {
    func_0x0c1d920c(0x200ca9f0);
    FUN_0c1d9e5e(0x200ca9f0,0xff);
    func_0x0c1d9e50(0x200ca9f0,0xff222222);
    FUN_0c1d9e96(0x200ca9f0,0);
    FUN_0c1d9f22(0x200ca9f0,0x18);
    func_0x0c1d289e(0x200ca9f0,0);
    func_0x0c1d284c(0x200ca9f0,0);
    func_0x0c1d9e0a(0x200ca9f0,0x10);
    cRam200cab6f = '\x01';
  }
  func_0x0c1c2d28(param_1,0x200ca9f0,0);
  board_bmi220_initialize(param_1);
  return;
}


