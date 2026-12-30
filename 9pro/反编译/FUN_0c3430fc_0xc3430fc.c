// FUN_0c3430fc @ 0xc3430fc  (thumb)

int FUN_0c3430fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (iRam200d5600 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6ff029);
    }
    iVar1 = -5;
  }
  else if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6ff047);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(iRam200d5600 + 0x1c))(*(undefined1 *)(param_1 + 0x10));
    if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c6ff065,iVar1,param_4,param_5);
    }
  }
  return iVar1;
}


