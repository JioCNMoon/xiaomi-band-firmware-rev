// activities_reminder @ 0xc21a122  (FUN_0c3a2658)

undefined4 activities_reminder(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[3] == 0) {
    uVar2 = (uint)(param_4 * 3) >> 1;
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


