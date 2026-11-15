// test_smp_request_callback @ 0xc22810c  (thumb)

void test_smp_request_callback(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = **(char **)(param_1 + 0xc);
  if (cVar1 == '\0') {
    uVar2 = 5;
  }
  else if (cVar1 == '\x01') {
    uVar2 = 6;
  }
  else if (cVar1 == '\x02') {
    uVar2 = 3;
  }
  else {
    if (cVar1 != '\x03') goto LAB_0c228120;
    uVar2 = 2;
  }
  FUN_0c228050(uVar2,0);
LAB_0c228120:
  func_0x0c06b0e8(3,0x2c69f1cb,0x2c69cd8a,0x2c6a11b6,cVar1);
  if (iRam200cb8e4 != 0) {
    func_0x0c1d8698();
    iRam200cb8e4 = 0;
  }
  return;
}


