// FUN_0cb326a2 @ 0xcb326a2  (thumb)

undefined4 FUN_0cb326a2(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*param_2 != 0) {
    if (param_2[1] == 0) {
      uVar2 = 1;
    }
    else {
      iVar3 = param_2[1] + param_3[1];
      iVar1 = (*(code *)param_1[2])(*param_1,*param_3,param_3[1],iVar3);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        (*(code *)param_1[4])(*param_1,param_3[1] + iVar1,*param_2,param_2[1]);
        *param_3 = iVar1;
        param_3[1] = iVar3;
        uVar2 = 1;
      }
    }
    return uVar2;
  }
  return 1;
}


