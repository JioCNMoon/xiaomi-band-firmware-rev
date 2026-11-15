//  @ 0xc362240  (thumb)

undefined4 * FUN_0c362240(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0x2c6ef9b0;
  func_0x0c364320(param_1 + 2);
  func_0x0c094f0c(param_1 + 0x32);
  func_0x0c094f0c(param_1 + 0x4b);
  func_0x0c094f0c(param_1 + 100);
  iVar2 = param_1[0x61];
  if (iVar2 != 0) {
    iVar1 = param_1[0x62];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x10;
      func_0x0c0761d8(iVar1);
    }
    param_1[0x62] = iVar2;
    func_0x0c4908d4(param_1[0x61],param_1[99] - param_1[0x61]);
  }
  iVar2 = param_1[0x48];
  if (iVar2 != 0) {
    iVar1 = param_1[0x49];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x20;
      func_0x0c4697da(iVar1);
    }
    param_1[0x49] = iVar2;
    func_0x0c4908d4(param_1[0x48],param_1[0x4a] - param_1[0x48]);
  }
  iVar2 = param_1[0x2f];
  if (iVar2 != 0) {
    iVar1 = param_1[0x30];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x18;
      func_0x0c4697f6(iVar1);
    }
    param_1[0x30] = iVar2;
    func_0x0c4908d4(param_1[0x2f],param_1[0x31] - param_1[0x2f]);
  }
  func_0x0c187518(param_1 + 0x17);
  func_0x0c03cd1c(param_1 + 0x11);
  func_0x0c0761d8(param_1 + 0xe);
  func_0x0c46978e(param_1 + 0xc);
  func_0x0c0761d8(param_1 + 6);
  func_0x0c1812d2(param_1 + 3);
  func_0x0c37148c(param_1);
  return param_1;
}


