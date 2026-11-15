// FUN_0c8b3198 @ 0xc8b3198  (FUN_0c3a2658)

void FUN_0c8b3198(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
    iVar1 = param_1[0x99];
  }
  else {
    iVar1 = (int)param_1 + 0x25d;
  }
  iVar1 = func_0x0c4c9518(iVar1,param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c8b2d3c(param_1,0xb1);
    if ((iVar1 == 0) || (iVar1 = func_0x0c8b2d3c(param_1,0x46), iVar1 == 0)) {
      (**(code **)(*param_1 + 0xdc))(param_1,0x28);
    }
    func_0x0c15d974(param_1 + 0x97,param_2);
    if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
      iVar1 = param_1[0x99];
    }
    else {
      iVar1 = (int)param_1 + 0x25d;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
      iVar2 = param_1[0xa2];
    }
    else {
      iVar2 = (int)param_1 + 0x281;
    }
    iVar2 = func_0x0c4c9518(iVar2,iVar1);
    if ((iVar2 != 0) && (func_0x0c15d974(param_1 + 0xa0,iVar1), param_1[0xa9] != 0)) {
      func_0x0c8b2f70(param_1,iVar1);
    }
  }
  return;
}


