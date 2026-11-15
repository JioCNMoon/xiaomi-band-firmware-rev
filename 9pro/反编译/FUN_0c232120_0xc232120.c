//  @ 0xc232120  (thumb)

void FUN_0c232120(void)

{
  char acStack_18 [12];
  
  func_0x0c2ea340(acStack_18,2);
  if (cRam200a42e0 != acStack_18[0]) {
    cRam200a42e0 = acStack_18[0];
    func_0x0c06b0e8(6,0x2c6a2da5,0x2c6a2d1d,0x2c6a4b8c,acStack_18[0]);
    if (cRam200a42e0 == '\x01') {
      FUN_0c2318e8(2,0);
    }
  }
  return;
}


