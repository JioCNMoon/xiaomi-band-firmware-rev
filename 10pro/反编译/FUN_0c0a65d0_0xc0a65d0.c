// FUN_0c0a65d0 @ 0xc0a65d0  (thumb)

undefined4 FUN_0c0a65d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,0,param_3);
  if (iVar1 == 1) {
    FUN_0c0a9fa0(3,0x2cb3926c,0x150,0x2cce5768,0x2cb392b4,param_2,param_1[2]);
  }
  else {
    while( true ) {
      if (iVar1 != 2) {
        uVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
        return uVar2;
      }
      iVar1 = LcE(param_1,param_3);
      if (iVar1 == 0) break;
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,0,param_3);
    }
  }
  return 0;
}


