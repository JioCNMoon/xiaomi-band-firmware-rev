// FUN_0ca82bf0 @ 0xca82bf0  (thumb)

int FUN_0ca82bf0(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar2 = param_4;
  uVar1 = FUN_0ca83168(*param_1);
  if (0x400 < param_3) {
    return -3;
  }
  if (0x100 < param_5) {
    return -5;
  }
  if ((param_1[0x17] == 0) || ((param_1[0x15] != 1 && ((int)param_1[0x13] <= (int)param_1[0x16]))))
  {
    if (param_4 == 0) goto LAB_0ca82c38;
    if (param_5 != 0) {
      iVar2 = FUN_0ca829bc(param_1,param_4,param_5,param_5,iVar2);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_0ca82c38;
    }
  }
  else {
    iVar2 = FUN_0ca82af4(param_1,param_4,param_5,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  param_5 = 0;
LAB_0ca82c38:
  if (param_3 != 0) {
    puVar4 = param_1 + 3;
    do {
      uVar3 = param_3;
      if (uVar1 <= param_3) {
        uVar3 = uVar1;
      }
      iVar2 = FUN_0ca83660(param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca83524(param_1,puVar4,uVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca83598(param_1,puVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      func_0x0cbbb388(param_2,puVar4,uVar3);
      param_3 = param_3 - uVar3;
      param_2 = param_2 + uVar3;
    } while (param_3 != 0);
  }
  iVar2 = FUN_0ca829bc(param_1,param_4,param_5);
  if (iVar2 != 0) {
    return iVar2;
  }
  param_1[0x13] = param_1[0x13] + 1;
  return 0;
}


