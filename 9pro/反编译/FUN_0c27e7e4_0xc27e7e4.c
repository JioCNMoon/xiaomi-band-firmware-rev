//  @ 0xc27e7e4  (thumb)

void FUN_0c27e7e4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if ((cRam200c932e == '\x01') && (cRam200c9ab5 != '\0')) {
    func_0x0c06b0e8(6,0x2c6be836,0x2c624167,0x2c6c02aa,in_r3);
    func_0x0c3c903c();
    func_0x0c2273f4(0);
    iVar1 = (**(code **)(iRam200a1d40 + 8))();
    if (iVar1 == 0) {
      func_0x0c435c48();
      func_0x0c3c6b18(0);
    }
  }
  return;
}


