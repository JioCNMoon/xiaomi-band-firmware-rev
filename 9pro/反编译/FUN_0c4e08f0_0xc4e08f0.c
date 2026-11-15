//  @ 0xc4e08f0  (thumb)

undefined4 FUN_0c4e08f0(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4e09c8();
  *param_1 = iVar1;
  func_0x0c4e4dc0(0x2c7bb3c0,0x2c7bb370,0x2c7bb361,0x2c7bb438,0x15,*param_1);
  iVar1 = *param_1;
  if (iVar1 == 0xa5) {
    *param_1 = 0xa5;
    func_0x0c4e0d4c();
    return 0;
  }
  if (iVar1 < 0xa6) {
    if (iVar1 == 2) {
      *param_1 = 0xff;
      return 0;
    }
    if ((1 < iVar1) && (iVar1 - 3U < 5)) {
      *param_1 = 2;
      return 0;
    }
  }
  *param_1 = 0;
  func_0x0c4e0d4c();
  return 0;
}


