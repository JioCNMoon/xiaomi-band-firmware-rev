//  @ 0xc380978  (thumb)

undefined4 * FUN_0c380978(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0x2c743300;
  func_0x0c1812d2(param_1 + 0x11);
  func_0x0c187518(param_1 + 0xe);
  iVar2 = param_1[0xb];
  if (iVar2 != 0) {
    iVar1 = param_1[0xc];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x18;
      func_0x0c4698b2(iVar1);
    }
    param_1[0xc] = iVar2;
    func_0x0c4908d4(param_1[0xb],param_1[0xd] - param_1[0xb]);
  }
  func_0x0c187518(param_1 + 8);
  func_0x0c187518(param_1 + 5);
  func_0x0c06f082(param_1 + 2);
  FUN_0c374800(param_1);
  return param_1;
}


