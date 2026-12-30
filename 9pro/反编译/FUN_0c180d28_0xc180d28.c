// FUN_0c180d28 @ 0xc180d28  (thumb)

undefined4 FUN_0c180d28(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((uint)param_1[2] < param_2) {
    if (param_1[3] == 0) {
      uVar2 = (uint)(param_1[2] * 3) >> 1;
      if (uVar2 < param_2) {
        uVar2 = param_2;
      }
      iVar1 = (*(code *)param_1[4])(param_1[5],*param_1,uVar2,(code *)param_1[4],param_4);
      if (iVar1 != 0) {
        *param_1 = iVar1;
        param_1[2] = uVar2;
        return 0;
      }
      param_1[3] = 1;
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


