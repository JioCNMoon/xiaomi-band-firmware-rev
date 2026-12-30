// FUN_0c093fa4 @ 0xc093fa4  (thumb)

uint FUN_0c093fa4(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((char)param_1[2] == '\0') {
    param_2 = FUN_0c093e64(param_1,param_3,param_4,param_5);
  }
  else if ((param_3 == 0) || (iVar3 = *param_1, iVar3 == 0)) {
    param_2 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x98);
    if (param_2 == 0) {
      for (; iVar4 != iVar3 + 0x94; iVar4 = *(int *)(iVar4 + 4)) {
        uVar1 = FUN_0c093ddc(iVar4,param_3,param_4,param_5);
        param_2 = param_2 | uVar1;
      }
      if (param_2 != 0) {
        param_2 = 1;
      }
    }
    else {
      for (; iVar4 != iVar3 + 0x94; iVar4 = *(int *)(iVar4 + 4)) {
        iVar2 = func_0x0c434c78(param_2,iVar4 + 0x9c);
        if (iVar2 == 0) {
          uVar1 = FUN_0c093ddc(iVar4,param_3,param_4,param_5);
          return uVar1;
        }
      }
      param_2 = 0xfffffffa;
    }
  }
  return param_2;
}


