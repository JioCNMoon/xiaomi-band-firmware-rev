//  @ 0xc09fa98  (thumb)

int FUN_0c09fa98(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c484d6a(param_2,param_3,param_4,param_4,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(param_1 + 100) == 0) {
    iVar1 = func_0x0c485398(param_2,param_2,param_1 + 4);
    return iVar1;
  }
  if (((-1 < *param_2) || (iVar1 = func_0x0c484b22(param_2,0), iVar1 == 0)) &&
     (uVar2 = func_0x0c4848d8(param_2), uVar2 <= (uint)(*(int *)(param_1 + 0x58) * 2))) {
    iVar1 = (**(code **)(param_1 + 100))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1 = param_1 + 4;
    while ((*param_2 < 0 && (iVar1 = func_0x0c484b22(param_2,0), iVar1 != 0))) {
      iVar1 = func_0x0c484cf4(param_2,param_2,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    do {
      iVar1 = func_0x0c484a9e(param_2,param_1);
      if (iVar1 < 0) {
        return 0;
      }
      iVar1 = func_0x0c484bf0(param_2,param_2,param_1);
    } while (iVar1 == 0);
    return iVar1;
  }
  return -0x4f80;
}


