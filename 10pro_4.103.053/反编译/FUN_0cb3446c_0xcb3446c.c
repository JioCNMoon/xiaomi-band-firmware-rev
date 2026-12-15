// FUN_0cb3446c @ 0xcb3446c  (thumb)

undefined4 FUN_0cb3446c(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  (*(code *)((undefined4 *)param_2[2])[1])
            (*(undefined4 *)param_2[2],0,0x2ce98f94,0x2cd1a330,*param_1,param_1[1],param_2[6],
             param_2[7]);
  piVar2 = (int *)param_2[1];
  *(int **)(*param_2 + 4) = piVar2;
  *piVar2 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  iVar1 = param_2[6];
  iVar3 = *param_1;
  if (iVar1 == iVar3 || iVar1 < iVar3) {
    if (iVar1 == iVar3) {
      if (param_1[1] < param_2[7]) goto LAB_0cb344be;
    }
    (*(code *)param_2[4])(param_2[3],param_1);
  }
  else {
LAB_0cb344be:
    FUN_0cb3443c(param_2);
  }
  return 1;
}


