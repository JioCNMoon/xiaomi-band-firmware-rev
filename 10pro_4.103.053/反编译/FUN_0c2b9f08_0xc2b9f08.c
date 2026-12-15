// FUN_0c2b9f08 @ 0xc2b9f08  (thumb)

undefined4 FUN_0c2b9f08(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  iVar1 = FUN_0c2be414(param_1,0x2cbf0fcc,param_3,param_4,param_4);
  if (iVar1 == 0) {
    *param_2 = 0;
    while (iVar1 = FUN_0ca4edf8(param_1,0x2c), iVar1 != 0) {
      if (iVar1 != param_1) {
        iVar2 = FUN_0c2c23b0(param_1);
        if (iVar2 == 0) {
          return 1;
        }
        *param_2 = *param_2 | *(uint *)(iVar2 + 0x44);
      }
      param_1 = iVar1 + 1;
    }
    iVar1 = func_0x0c5975d8(param_1);
    if (iVar1 == 0) {
      uVar3 = *param_2;
    }
    else {
      iVar1 = FUN_0c2c23b0(param_1,iVar1);
      if (iVar1 == 0) {
        return 1;
      }
      uVar3 = *param_2 | *(uint *)(iVar1 + 0x44);
      *param_2 = uVar3;
    }
    if (uVar3 == 0) {
      return 0x2b;
    }
  }
  else {
    *param_2 = 0xffffffff;
  }
  return 0;
}


