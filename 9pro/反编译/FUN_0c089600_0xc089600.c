// FUN_0c089600 @ 0xc089600  (thumb)

undefined4 FUN_0c089600(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_3 < param_3[1]) {
    iVar1 = (*(code *)param_3[2])(*param_3,param_1,param_2,(code *)param_3[2],param_4);
    if (iVar1 == 0) {
      *param_3 = *param_3 + param_2;
      return 0;
    }
  }
  else if (param_2 == 0) {
    return 0;
  }
  return 0xfffffff6;
}


