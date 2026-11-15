// FUN_0c8b337c @ 0xc8b337c  (FUN_0c3a2658)

void FUN_0c8b337c(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c863248();
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*piVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c978edc(*piVar1,param_3);
  if (iVar2 == 0) {
    func_0x0c9089b4(1,0x2cca6e14,0x2cca6de4,param_3);
    return;
  }
  if (param_3[0xb3] != 0) {
    if ((int)((uint)*(byte *)(param_3 + 0x9a) << 0x1f) < 0) {
      if (param_3[0x9b] == 0) goto LAB_0c8b33ec;
      iVar2 = param_3[1];
      iVar3 = param_3[0x9c];
    }
    else {
      if (*(byte *)(param_3 + 0x9a) >> 1 == 0) goto LAB_0c8b33ec;
      iVar2 = param_3[1];
      iVar3 = (int)param_3 + 0x269;
    }
    func_0x0c979184(iVar2,iVar3,param_3,param_3[0xb3],1);
    param_3[0xb3] = 0;
    func_0x0c15d974(param_3 + 0x9a,0x2cb31d9c);
  }
LAB_0c8b33ec:
  if (param_1 == 0) {
    (**(code **)(*param_3 + 0xdc))(param_3,0x12);
    if ((int)((uint)*(byte *)(param_3 + 0xa0) << 0x1f) < 0) {
      iVar2 = param_3[0xa2];
    }
    else {
      iVar2 = (int)param_3 + 0x281;
    }
    iVar2 = func_0x0c4c9518(iVar2,param_2);
    if ((iVar2 != 0) && (func_0x0c15d974(param_3 + 0xa0,param_2), param_3[0xa9] != 0)) {
      func_0x0c8b2f70(param_3,param_2);
    }
  }
  else {
    func_0x0c8b3228(param_3,0,0);
  }
  return;
}


