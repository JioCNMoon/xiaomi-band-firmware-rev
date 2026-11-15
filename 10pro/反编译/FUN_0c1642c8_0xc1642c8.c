// FUN_0c1642c8 @ 0xc1642c8  (FUN_0c3a2658)

undefined4 FUN_0c1642c8(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((uint)param_1[3] < param_3) {
    return 1;
  }
  uVar3 = param_1[2];
  param_1[3] = param_1[3] - param_3;
  if (param_2 == 0) {
    iVar2 = 0;
    if ((int)uVar3 < 1) goto LAB_0c1642f4;
    iVar2 = (param_3 + *param_1) - uVar3 * ((param_3 + *param_1) / uVar3);
  }
  else {
    uVar3 = uVar3 - *param_1;
    iVar2 = param_1[4] + *param_1;
    if (param_3 < uVar3) {
      func_0x0c4c8db0(param_2,iVar2);
      iVar2 = *param_1 + param_3;
LAB_0c1642f4:
      *param_1 = iVar2;
      return 0;
    }
    iVar1 = func_0x0c4c8db0(param_2,iVar2,uVar3);
    iVar2 = param_3 - uVar3;
    func_0x0c4c8db0(iVar1 + uVar3,param_1[4],iVar2);
  }
  *param_1 = iVar2;
  return 0;
}


