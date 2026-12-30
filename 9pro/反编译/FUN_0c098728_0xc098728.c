// FUN_0c098728 @ 0xc098728  (thumb)

uint FUN_0c098728(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  if (uVar2 <= param_3) {
    param_3 = uVar2;
  }
  if (param_3 == 0) {
    return 0;
  }
  param_1[1] = uVar2 - param_3;
  func_0x0c4349f0(param_2,*param_1,param_3,uVar2 - param_3,param_4);
  if (*(int *)(param_1[7] + 0x18) == 1) {
    iVar1 = FUN_0c09708e(param_1[0xc],param_2,param_3);
  }
  else {
    if (*(int *)(param_1[7] + 0x18) != 2) goto LAB_0c09875c;
    iVar1 = FUN_0c097464(param_1[0xc],param_2,param_3);
  }
  param_1[0xc] = iVar1;
LAB_0c09875c:
  *param_1 = *param_1 + param_3;
  param_1[2] = param_1[2] + param_3;
  return param_3;
}


