// FUN_0c1cbdec @ 0xc1cbdec  (thumb)

int * FUN_0c1cbdec(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  
  if (param_4 != -8) {
    uVar2 = param_4 + 1;
    if (((uVar2 == 0) && (uVar2 = (uint)*(ushort *)((int)param_3 + 6), uVar2 == 7)) &&
       (piVar1 = (int *)param_3[8], param_3[9] == -8)) {
      *piVar1 = *piVar1 + 1;
    }
    else {
      piVar1 = (int *)ActResBP(param_1,0x2cb3ab70,param_3,uVar2,param_4);
    }
    return piVar1;
  }
  *param_3 = *param_3 + 1;
  return param_3;
}


