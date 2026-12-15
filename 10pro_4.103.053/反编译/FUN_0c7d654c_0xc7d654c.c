// FUN_0c7d654c @ 0xc7d654c  (thumb)

void FUN_0c7d654c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597210(param_2,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca222c,0x2cc946f0,0x2cde6b40);
    return;
  }
  func_0x0c5963e8(iVar1,0x2cca225c);
  if (cRam201121a4 == '\0') {
    func_0x0c5960a0(0x201121a8);
    func_0x0c596de0(0x201121a8,0);
    func_0x0c597218(0x201121a8,0);
    func_0x0c597088(0x201121a8,0);
    func_0x0c595e90(0x201121a8,0);
    func_0x0c596448(0x201121a8,0);
    func_0x0c5970a0(0x201121a8,0);
    func_0x0c596990(0x201121a8,0);
    func_0x0c5968a0(0x201121a8,0);
    func_0x0c5977d8(0x201121a8,0);
    func_0x0c596fc0(0x201121a8,0xffffff);
    cRam201121a4 = '\x01';
  }
  iVar1 = func_0x0c5968e8(param_2);
  if (iVar1 != 0x2cde6bcc) {
    iVar1 = func_0x0c5968e8(param_2);
    if (iVar1 != 0x2cde6ba8) {
      return;
    }
  }
  func_0x0c596930(param_2,0x201121a8,0);
  if (cRam20119c01 == '\0') {
    cRam20119c01 = '\x01';
    func_0x0c5960a0(0x20119c20);
    func_0x0c596fc0(0x20119c20,0xffffff);
    func_0x0c5969c0(0x20119c20,0xff);
    func_0x0c5960a0(0x20119c74);
    func_0x0c5969c0(0x20119c74,0xe5);
    func_0x0c5960a0(0x20119c68);
    func_0x0c5969c0(0x20119c68,0x99);
    func_0x0c5960a0(0x20119c5c);
    func_0x0c5969c0(0x20119c5c,0x66);
    func_0x0c5960a0(0x20119c50);
    func_0x0c596fc0(0x20119c50,0xe5e5e5);
    func_0x0c5960a0(0x20119c44);
    func_0x0c596fc0(0x20119c44,0x999999);
    func_0x0c5960a0(0x20119c38);
    func_0x0c596fc0(0x20119c38,0x666666);
    func_0x0c5960a0(0x20119c2c);
    func_0x0c596fc0(0x20119c2c,0x333333);
  }
  func_0x0c597018(param_2,0x20119c20,0);
  func_0x0c596930(param_2,0x20119c20,0);
  func_0x0c597018(param_2,0x2011a0b8,0);
  func_0x0c596930(param_2,0x2011a0b8,0);
  (*(code *)0x2c5be1)(param_2,0xff,0);
  return;
}


