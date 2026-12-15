// FUN_0cb3262e @ 0xcb3262e  (thumb)

undefined4 FUN_0cb3262e(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((*param_2 == 0) ||
     ((iVar4 = param_2[1], iVar1 = param_4, iVar4 == 0 &&
      ((param_4 == 0 || (iVar4 = (*(code *)param_1[6])(*param_1), iVar4 == 0)))))) {
    *param_3 = 0;
    param_3[1] = 0;
    uVar2 = 1;
  }
  else {
    iVar3 = iVar4;
    if (param_4 != 0) {
      iVar3 = iVar4 + 1;
    }
    iVar1 = (*(code *)param_1[2])(*param_1,0,0,iVar3,iVar1);
    *param_3 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0;
      param_3[1] = 0;
    }
    else {
      (*(code *)param_1[4])(*param_1,iVar1,*param_2,iVar4);
      if (param_4 != 0) {
        *(undefined1 *)(*param_3 + iVar4) = 0;
      }
      param_3[1] = iVar4;
      uVar2 = 1;
    }
  }
  return uVar2;
}


