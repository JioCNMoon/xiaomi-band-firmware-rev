// FUN_0c171a3c @ 0xc171a3c  (thumb)

undefined4 FUN_0c171a3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,0,param_3);
  if (iVar1 == 1) {
    FUN_0c175ce8(3,0x2cbe01c0,0x160,0x2cd86574,0x2cbe0208,param_2,param_1[2]);
  }
  else {
    while( true ) {
      if (iVar1 != 2) {
        uVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
        uVar3 = param_1[4];
        if ((uint)param_1[4] < (uint)param_1[3]) {
          uVar3 = param_1[3];
        }
        param_1[4] = uVar3;
        return uVar2;
      }
      iVar1 = FUN_0c1719e0(param_1,param_3);
      if (iVar1 == 0) break;
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,0,param_3);
    }
  }
  return 0;
}


