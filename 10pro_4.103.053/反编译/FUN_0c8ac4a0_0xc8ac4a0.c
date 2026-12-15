// FUN_0c8ac4a0 @ 0xc8ac4a0  (thumb)

void FUN_0c8ac4a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c8fc750(*(undefined1 *)(param_1 + 0x40));
  if (cRam20116f70 == '\0') {
    cRam20116f70 = '\x01';
    func_0x0c5960a0(0x20116f64);
    func_0x0c597088(0x20116f64,0xff);
    func_0x0c596de0(0x20116f64,0x2e2e2e);
  }
  func_0x0c596930(param_1,0x20116f64,0);
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  func_0x0c596f00(param_1,0);
  func_0x0c597180(param_1,0);
  func_0x0c597288(param_1,0);
  (*(code *)0x2c5c6d)(param_1,uVar1,0);
  return;
}


