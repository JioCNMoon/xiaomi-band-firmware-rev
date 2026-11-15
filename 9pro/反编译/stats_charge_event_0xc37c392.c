// stats_charge_event @ 0xc37c392  (thumb)

undefined4 stats_charge_event(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x43) {
    if (param_1[0x95] == 0) {
      param_1[0x95] = (int)param_2;
      (**(code **)(*param_1 + 0x130))(param_1,param_2);
      piVar2 = (int *)param_1[0x95];
LAB_0c37c3ce:
      (**(code **)(*piVar2 + 0xbc))(piVar2,param_1);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(*param_2 + 8))(param_2);
    if (iVar1 != 0x42) {
      uVar3 = func_0x0c382fc4(param_1,param_2,param_3);
      return uVar3;
    }
    if (param_1[0x96] == 0) {
      param_1[0x96] = (int)param_2;
      (**(code **)(*param_1 + 0x130))(param_1,param_2);
      piVar2 = (int *)param_1[0x96];
      goto LAB_0c37c3ce;
    }
  }
  return 2;
}


