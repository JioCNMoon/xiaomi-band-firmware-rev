//  @ 0xc3e3fd4  (thumb)

void FUN_0c3e3fd4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  func_0x0c06b0e8(6,0x2c757e67,0x2c6d53ef,0x2c7583c3,uVar2);
  if ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1b) < 0) {
    func_0x0c1d7f1e(0x200a2ff4,0x200a3028,param_1,0);
    if ((param_1[1] != 0) && (iRam200d1768 != 0)) {
      func_0x0c1c2840();
    }
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 4;
    FUN_0c3e3eb8(param_1);
    if ((code *)param_1[0x1d] == (code *)0x0) {
      func_0x0c06b0e8(6,0x2c757ea7,0x2c6d53ef,0x2c758fef,uVar2);
    }
    else {
      (*(code *)param_1[0x1d])(param_1,param_1[0x1c],param_1[2]);
      func_0x0c06b0e8(6,0x2c757ec2,0x2c6d53ef,0x2c758fef,*param_1);
    }
    uVar2 = *param_1;
    func_0x0c06b0e8(6,0x2c757ee9,0x2c6d53ef,0x2c758f2e,uVar2);
    FUN_0c3dc76c();
    iVar1 = func_0x0c44f1dc();
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c757910,0x2c6d53ef,0x2c758f2e,uVar2);
      func_0x0c3c9098();
      FUN_0c3db204();
      uRam200d6df8 = 0;
    }
  }
  else {
    func_0x0c06b0e8(4,0x2c757e89,0x2c6d53ef,0x2c7583c3,uVar2);
  }
  return;
}


