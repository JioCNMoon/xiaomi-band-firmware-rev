// nx_mount @ 0xc1fb110  (thumb)

void nx_mount(void)

{
  int iVar1;
  
  func_0x0c06b0e8(4,0x2c68f1d5,0x2c68a8b2,0x2c69129d);
  if ((puRam200c9974 == (undefined4 *)0x0) ||
     (iVar1 = func_0x0c474846(*puRam200c9974,0x2c6917a8), iVar1 == 0)) {
    func_0x0c06b0e8(3,0x2c68f1b5,0x2c68f1a5,0x2c69129d);
  }
  else {
    func_0x0c06b0e8(4,0x2c68f0ff,0x2c68a8b2,0x2c69129d,uRam200c9b62);
    uRam200c9b62 = 1;
    func_0x0c3bfd68(puRam200c9974);
  }
  return;
}


