//  @ 0xc441c94  (thumb)

undefined4 FUN_0c441c94(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_1[4] == -0x7d) && (param_1[10] == 0)) &&
     ((-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) ||
      ((param_1[8] != 0x3c && (param_1[8] != 0x4f)))))) {
    uVar1 = func_0x0c14ae6c(*param_1);
    if (((param_2 == 0) || (iVar2 = func_0x0c159358(param_1), iVar2 == 0)) &&
       (iVar2 = func_0x0c157794(param_1), iVar2 == 0)) {
      return uVar1;
    }
    func_0x0c14ae90(*param_1);
  }
  else {
    func_0x0c1572ea(param_1,0x2c661f78);
  }
  return 0;
}


