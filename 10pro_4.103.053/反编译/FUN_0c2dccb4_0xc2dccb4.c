// FUN_0c2dccb4 @ 0xc2dccb4  (thumb)

undefined4 FUN_0c2dccb4(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  iVar3 = *param_1;
  if ((param_4 == (undefined4 *)0x0) || (iVar3 == 0)) {
    return 6;
  }
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  if ((int)param_3 < 0) {
    return 6;
  }
  if (param_2 < param_3) {
    return 6;
  }
  if (0x7fff < param_2) {
    return 10;
  }
  if (param_2 == 0) {
LAB_0c2dcd2c:
    if (param_3 == 0) {
      iVar3 = 0;
LAB_0c2dcd4c:
      param_4[3] = iVar3;
      *(short *)((int)param_4 + 2) = (short)param_2;
      *(short *)param_4 = (short)param_3;
      param_4[4] = param_4[4] | 1;
      return 0;
    }
    if ((int)param_3 < 0x40000000) {
      iVar3 = (**(code **)(iVar3 + 4))(iVar3,param_3 << 1);
      if (iVar3 != 0) {
        func_0x0c596e18(iVar3,0,param_3 << 1);
        goto LAB_0c2dcd4c;
      }
      uVar2 = 0x40;
    }
    else {
      uVar2 = 10;
    }
    param_4[3] = 0;
  }
  else {
    iVar1 = (**(code **)(iVar3 + 4))(iVar3,param_2 << 3);
    if (iVar1 == 0) {
      param_4[1] = 0;
    }
    else {
      func_0x0c596e18(iVar1,0,param_2 << 3);
      param_4[1] = iVar1;
      iVar1 = (**(code **)(iVar3 + 4))(iVar3,param_2);
      if (iVar1 != 0) {
        func_0x0c596e18(iVar1,0,param_2);
        param_4[2] = iVar1;
        goto LAB_0c2dcd2c;
      }
      param_4[2] = 0;
    }
    uVar2 = 0x40;
  }
  param_4[4] = param_4[4] | 1;
  FUN_0c2dcc5c(param_1,param_4);
  return uVar2;
}


