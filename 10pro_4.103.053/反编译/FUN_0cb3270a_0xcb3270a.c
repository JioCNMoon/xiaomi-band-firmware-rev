// FUN_0cb3270a @ 0xcb3270a  (thumb)

undefined4 FUN_0cb3270a(undefined4 *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 < (uint)param_2[1]) {
    if (param_3 == 0) {
      uVar2 = 1;
    }
    else {
      iVar3 = param_2[1] - param_3;
      (*(code *)param_1[5])(*param_1,*param_2,param_3 + *param_2,iVar3,param_4);
      iVar1 = (*(code *)param_1[2])(*param_1,*param_2,param_2[1],iVar3);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *param_2 = iVar1;
        param_2[1] = iVar3;
        uVar2 = 1;
      }
    }
  }
  else {
    FUN_0cb326f2();
    uVar2 = 1;
  }
  return uVar2;
}


