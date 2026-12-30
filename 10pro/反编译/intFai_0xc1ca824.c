// intFai @ 0xc1ca824  (thumb)

int * intFai(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  
  if (param_4 == -7) {
    *param_3 = *param_3 + 1;
    return param_3;
  }
  uVar2 = param_4 + 1;
  if ((uVar2 == 0) && (uVar2 = (uint)*(ushort *)((int)param_3 + 6), uVar2 == 5)) {
    piVar1 = (int *)param_3[8];
    uVar2 = param_3[9] + 7;
    if (uVar2 == 0) {
      *piVar1 = *piVar1 + 1;
      return piVar1;
    }
  }
  piVar1 = (int *)ActResBP(param_1,0x2cc04920,param_3,uVar2,param_4);
  return piVar1;
}


