// FUN_0c08b290 @ 0xc08b290  (thumb)

void FUN_0c08b290(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_3[1] == 1) {
    iVar1 = (*(code *)param_3[3])(param_1,param_2,param_3[4]);
  }
  else if (param_3[1] == 6) {
    iVar1 = FUN_0c08b180(param_3[3],param_1,param_2);
  }
  else {
    iVar1 = -10;
  }
  param_3[2] = iVar1;
  *param_3 = *param_3 + param_2;
  return;
}


