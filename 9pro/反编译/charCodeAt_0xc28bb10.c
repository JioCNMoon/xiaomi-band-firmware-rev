// charCodeAt @ 0xc28bb10  (thumb)

undefined4 charCodeAt(int param_1)

{
  int unaff_r4;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6c4456,0x2c69dc67,0x2c6c5e34);
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(unaff_r4 + 8) == '\x04') {
    uVar1 = 0;
    func_0x0c429c98();
  }
  else {
    func_0x0c429c98();
    uVar1 = 0;
  }
  return uVar1;
}


