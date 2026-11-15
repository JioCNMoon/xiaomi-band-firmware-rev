//  @ 0xc3a78d0  (thumb)

undefined4 * FUN_0c3a78d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x95];
  *param_1 = 0x2c74a688;
  if (iVar2 != 0) {
    iVar1 = param_1[0x96];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x1c;
      func_0x0c0761d8(iVar1);
    }
    param_1[0x96] = iVar2;
    func_0x0c4908d4(param_1[0x95],param_1[0x97] - param_1[0x95]);
  }
  func_0x0c38a1f4(param_1);
  return param_1;
}


