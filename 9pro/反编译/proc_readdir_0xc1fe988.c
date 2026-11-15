// proc_readdir @ 0xc1fe988  (thumb)

void proc_readdir(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(4,0x2c6903be,0x2c68a8b2,0x2c690feb,in_r3);
  if (iRam200c9b48 != 0) {
    FUN_0c1fe404();
  }
  if (iRam200c9aa8 != 0) {
    FUN_0c1fe600(uRam200c9a54);
  }
  if (iRam200c9d44 != 0) {
    func_0x0c1d8698();
    iRam200c9d44 = 0;
  }
  return;
}


