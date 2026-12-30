// FUN_0c2fa9bc @ 0xc2fa9bc  (thumb)

int FUN_0c2fa9bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c303714(0,param_1,param_2,param_4,param_4);
  if (iRam20103e24 != 0) {
    (**(code **)(iRam20103e24 + 8))(param_1,param_2);
  }
  if (param_2 != 0) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0c112640(uRam200c9eac,param_1 + iVar3,param_2 - iVar3);
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0c1245bc();
        if (*piVar2 != 0xb) {
          return iVar1;
        }
        FUN_0c135d0c(1000);
      }
      else {
        iVar3 = iVar3 + iVar1;
      }
    } while (param_2 != iVar3);
  }
  return param_2;
}


