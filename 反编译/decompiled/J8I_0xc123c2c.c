/* J8I @ 0xc123c2c */

undefined4 J8I(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 uVar1;
  
  if (in_r3 == 0) {
    func_0x0c114424(0xffffffea);
  }
  else {
    if (*(int *)(unaff_r4 + 0xe8) == 0) {
      func_0x0c114c44();
      func_0x0c11f894();
      uVar1 = 0;
      goto code_r0x0c123c42;
    }
    func_0x0c114424(0xffffffe2);
  }
  uVar1 = 0xffffffff;
code_r0x0c123c42:
  func_0x0c114408();
  return uVar1;
}

