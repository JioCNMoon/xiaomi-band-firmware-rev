// FUN_0c21a118 @ 0xc21a118  (thumb)

undefined4 FUN_0c21a118(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 <= (uint)param_1[2]) {
    return 0;
  }
  if (param_1[3] == 0) {
    uVar2 = (uint)(param_1[2] * 3) >> 1;
    if (uVar2 < param_2) {
      uVar2 = param_2;
    }
    iVar1 = (*(code *)param_1[4])(param_1[5],*param_1,uVar2);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      param_1[2] = uVar2;
      return 0;
    }
    param_1[3] = 1;
  }
  return 0xffffffff;
}


