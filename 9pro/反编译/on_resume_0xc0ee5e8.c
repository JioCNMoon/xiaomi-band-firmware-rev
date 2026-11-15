// on_resume @ 0xc0ee5e8  (thumb)

char on_resume(void)

{
  int iVar1;
  char cVar2;
  
  func_0x0c3451e0();
  func_0x0c06b0e8(6,0x2c64392c,0x2c7439c5,0x2c64619a);
  func_0x0c3451e0(0x200ba4b6);
  func_0x0c06b0e8(6,0x2c64394b,0x2c7439c5,0x2c64619a);
  iVar1 = FUN_0c0e8f18();
  cVar2 = cRam200ba4cb;
  if ((iVar1 == 0) && (cRam200ba4cb != '\0')) {
    cRam200ba4cb = '\0';
    paycode_refresh_timer_cb();
    func_0x0c47cf88(1);
  }
  else {
    func_0x0c4cfcc4(uRam200ba4c8,2);
    cVar2 = '\x01';
  }
  return cVar2;
}


