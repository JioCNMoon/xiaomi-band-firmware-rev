// FUN_0c35d044 @ 0xc35d044  (thumb)

undefined4 FUN_0c35d044(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
      if (param_1[4] == 0) {
        param_1[4] = (int)&UNK_0c3db68d;
      }
      iVar1 = (*(code *)param_1[4])(param_1[5],*param_1,uVar2,(code *)param_1[4],param_4);
      if (iVar1 == 0) {
        uVar3 = 0xffffffff;
        param_1[3] = -1;
      }
      else {
        *param_1 = iVar1;
        param_1[2] = uVar2;
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


