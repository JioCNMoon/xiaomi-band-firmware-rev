// test_local_address_callback @ 0xc2287c8  (thumb)

void test_local_address_callback(int param_1)

{
  int iVar1;
  
  if (iRam200cb790 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a0f6b,0x2c69f345);
  }
  else if (*(char *)(param_1 + 8) == '\n') {
    iVar1 = func_0x0c1c1260();
    if (iVar1 != 0) {
      func_0x0c1bbaba(iRam200cb790,1);
      if (cRam200cb8e0 != '\0') {
        func_0x0c099b6a(0x200c95b8);
      }
    }
  }
  else if ((*(char *)(param_1 + 8) == '\t') && (-1 < *(int *)(iRam200cb790 + 0x1c) << 0x1f)) {
    func_0x0c1bba44(iRam200cb790,1);
  }
  return;
}


