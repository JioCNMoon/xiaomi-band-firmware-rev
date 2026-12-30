// FUN_0c37c2f2 @ 0xc37c2f2  (thumb)

undefined4 FUN_0c37c2f2(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x43) {
    if (param_1[0x95] == 0) {
      param_1[0x95] = (int)param_2;
      (**(code **)(*param_1 + 0x128))(param_1,param_2);
      piVar2 = (int *)param_1[0x95];
LAB_0c37c324:
      (**(code **)(*piVar2 + 0xbc))(piVar2,param_1);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(*param_2 + 8))(param_2);
    if (iVar1 != 0x42) {
      uVar3 = FUN_0c3860f0(param_1,param_2);
      return uVar3;
    }
    if (param_1[0x96] == 0) {
      param_1[0x96] = (int)param_2;
      (**(code **)(*param_1 + 0x128))(param_1,param_2,param_3,*(code **)(*param_1 + 0x128),param_4);
      piVar2 = (int *)param_1[0x96];
      goto LAB_0c37c324;
    }
  }
  return 2;
}


